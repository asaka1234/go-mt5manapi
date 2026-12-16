//+------------------------------------------------------------------+
//|                                                 MetaTrader 5 API |
//|                             Copyright 2000-2026, MetaQuotes Ltd. |
//|                                               www.metaquotes.net |
//+------------------------------------------------------------------+
#pragma once
//+------------------------------------------------------------------+
//| Base class for Sink virtual table maps                           |
//+------------------------------------------------------------------+
class CMTSinkMapBase
  {
protected:
#if defined(_M_X64)
   //--- Microsoft virtual member thunk names contain the vtable byte offset after "$B"
   //--- encoding: clang/lib/AST/MicrosoftMangle.cpp, mangleVirtualMemPtrThunk
   static constexpr uint32_t VirtualMethodOffset(const char *name)
     {
      //--- __FUNCDNAME__ contains the virtual-call thunk as a template argument, prefixed with "??_9"
      const char *thunk=nullptr;

      for(uint32_t pos=0;name[pos];pos++)
         if(name[pos]=='?' && name[pos+1]=='?' && name[pos+2]=='_' && name[pos+3]=='9')
           {
            thunk=name+pos+4;
            break;
           }
      //--- UINT32_MAX propagates an unrecognized thunk format to the map's compile-time check
      if(!thunk)
         return(UINT32_MAX);
      //--- skip the encoded class name; "$B" introduces the byte offset within its vtable
      for(;*thunk;thunk++)
         if(thunk[0]=='$' && thunk[1]=='B')
            break;
      if(!*thunk)
         return(UINT32_MAX);

      const char *number=thunk+2;
      //--- offsets 1..10 are encoded as '0'..'9'; the following 'A' belongs to the thunk suffix
      if(*number>='0' && *number<='9')
         return(number[1]=='A' ? uint32_t(*number-'0'+1) : UINT32_MAX);

      uint32_t offset=0;
      uint32_t digits=0;

      //--- larger offsets and zero use A..P as hex digits 0..15: "A@" is 0, "BA@" is 16
      for(;*number && *number!='@';number++)
        {
         if(*number<'A' || *number>'P' || offset>UINT32_MAX/16)
            return(UINT32_MAX);
         offset=offset*16+uint32_t(*number-'A');
         digits++;
        }
      //--- '@' must end a nonempty number, followed by the thunk suffix 'A'
      return(*number=='@' && number[1]=='A' && digits ? offset : UINT32_MAX);
     }
   //--- convert a vtable byte offset to the corresponding method bit
   static constexpr uint32_t OffsetMask(const uint32_t offset)
     {
      if(offset==UINT32_MAX || offset%sizeof(uintptr_t)!=0)
         return(0);
      const uint32_t slot=offset/sizeof(uintptr_t);

      if(slot>=sizeof(uint32_t)*8)
         return(0);
      return(uint32_t(1)<<slot);
     }
   //--- the compiler encodes a virtual member template argument using its actual slot
   template<class TMethod,TMethod method> static constexpr uint32_t MethodMask(void)
     {
      static_assert(sizeof(TMethod)==sizeof(uintptr_t),"Sink map requires a single-inheritance member pointer");
      return(OffsetMask(VirtualMethodOffset(__FUNCDNAME__)));
     }
#endif
   //--- read a pointer without violating source object aliasing rules
   static uintptr_t PointerValue(const void *address)
     {
      uintptr_t value=0;

      if(address)
         memcpy(&value,address,sizeof(value));
      return(value);
     }
   //--- compare mapped vtable slots with the SDK default implementation
   template<class TSink,uint32_t total> static uint32_t Analyze(const void *sink)
     {
#if defined(_M_X64)
      static const TSink reference;
      const uintptr_t    sink_table=PointerValue(sink);
      const uintptr_t    reference_table=PointerValue(&reference);
      uint32_t           methods=0;

      //--- incomplete input cannot prove that any method uses the default implementation
      if(!sink_table || !reference_table || total>sizeof(methods)*8)
         return(UINT32_MAX);
      //--- every changed slot is a potentially implemented method of the derived Sink
      for(uint32_t slot=0;slot<total;slot++)
        {
         const uintptr_t sink_method=PointerValue(reinterpret_cast<const void*>(sink_table+sizeof(uintptr_t)*slot));
         const uintptr_t reference_method=PointerValue(reinterpret_cast<const void*>(reference_table+sizeof(uintptr_t)*slot));

         if(sink_method!=reference_method)
            methods|=uint32_t(1)<<slot;
        }
      return(methods);
#else
      //--- unsupported ABI: no Sink method can be safely excluded
      return(UINT32_MAX);
#endif
     }
  };
//+------------------------------------------------------------------+
//| Resolve a Sink overload by its first parameter type              |
//+------------------------------------------------------------------+
template<class TFirstArg>
class TMTSinkMethodOverload
  {
public:
   template<class TResult,class TSink,class... TArgs>
   static auto Select(TResult(TSink::*method)(TFirstArg,TArgs...)) -> decltype(method);
  };
//+------------------------------------------------------------------+
//| Sink map declaration                                             |
//+------------------------------------------------------------------+
template<class TSink>
class TMTSinkMap;
//+------------------------------------------------------------------+
//| Sink method slot                                                 |
//+------------------------------------------------------------------+
template<uint32_t slot>
class TMTSinkMethodSlot
  {
  };
//+------------------------------------------------------------------+
//| Resolve mapped method name by its virtual table slot             |
//+------------------------------------------------------------------+
template<class TMap,uint32_t slot,uint32_t total>
class TMTSinkMethodLookup
  {
public:
   static LPCWSTR Name(const uint32_t index)
     {
      if(index==slot)
         return(TMap::MethodName(TMTSinkMethodSlot<slot>()));
      return(TMTSinkMethodLookup<TMap,slot+1,total>::Name(index));
     }
  };
//+------------------------------------------------------------------+
//| Finish mapped method name lookup                                 |
//+------------------------------------------------------------------+
template<class TMap,uint32_t total>
class TMTSinkMethodLookup<TMap,total,total>
  {
public:
   static LPCWSTR    Name(const uint32_t /*index*/) { return(NULL); }
  };
//+------------------------------------------------------------------+
//| Sink method description                                          |
//+------------------------------------------------------------------+
template<class TSink,uint32_t method_mask>
class TMTSinkMethod
  {
public:
   typedef TSink     Sink;

   constexpr uint32_t Mask(void) const { return(method_mask); }

   template<uint32_t right_mask>
   constexpr uint32_t operator|(const TMTSinkMethod<TSink,right_mask>&) const { return(method_mask|right_mask); }
  };
//+------------------------------------------------------------------+
//| Macro text conversion                                            |
//+------------------------------------------------------------------+
#define MT5_SINK_TEXT_A(text) #text
#define MT5_SINK_TEXT(text)   MT5_SINK_TEXT_A(text)
#define MT5_SINK_WIDE_A(text) L##text
#define MT5_SINK_WIDE(text)   MT5_SINK_WIDE_A(text)
#define MT5_SINK_NAME(text)   MT5_SINK_WIDE(MT5_SINK_TEXT(text))
//+------------------------------------------------------------------+
//| Begin Sink virtual table map                                     |
//+------------------------------------------------------------------+
#define MT5_BEGIN_SINK_MAP(sink_type)\
typedef TMTSinkMap<sink_type> sink_type##Map;\
template<>\
class TMTSinkMap<sink_type> : private CMTSinkMapBase\
  {\
private:\
   template<class,uint32_t,uint32_t> friend class TMTSinkMethodLookup;\
   typedef sink_type Sink;\
   static constexpr LPCWSTR MapName(void) { return(MT5_SINK_NAME(sink_type)); }\
   enum { SLOT_FIRST=__COUNTER__ };
//+------------------------------------------------------------------+
//| Add Sink event to virtual table map                              |
//+------------------------------------------------------------------+
#define MT5_SINK_EVENT_DECLARE(event_id,event_name)\
private:\
   enum { SLOT_##event_id=__COUNTER__-SLOT_FIRST-1 };\
   static constexpr LPCWSTR MethodName(TMTSinkMethodSlot<SLOT_##event_id>) { return(MT5_SINK_NAME(event_name)); }\
public:\
   class TMethod_##event_id : public TMTSinkMethod<Sink,uint32_t(1)<<SLOT_##event_id>\
     {\
   public:\
      constexpr LPCWSTR SinkName(void) const { return(TMTSinkMap::MapName());        }\
      constexpr LPCWSTR Name(void) const     { return(MT5_SINK_NAME(event_name));    }\
      template<class... TArgs>\
      __forceinline auto Invoke(Sink *sink,TArgs&&... args) const -> decltype(sink->event_name(static_cast<TArgs&&>(args)...))\
        {\
         return(sink->event_name(static_cast<TArgs&&>(args)...));\
        }\
     };\
   static constexpr TMethod_##event_id event_id(void) { return(TMethod_##event_id()); }
//+------------------------------------------------------------------+
//| Verify the compiler-generated virtual slot of a mapped method   |
//+------------------------------------------------------------------+
#if defined(_M_X64)
#define MT5_SINK_EVENT_CHECK(event_id,event_name,method_type)\
   static_assert(CMTSinkMapBase::MethodMask<method_type,&Sink::event_name>()==(uint32_t(1)<<SLOT_##event_id),"Sink map/vtable mismatch: " MT5_SINK_TEXT(event_id));
#else
#define MT5_SINK_EVENT_CHECK(event_id,event_name,method_type)
#endif
//+------------------------------------------------------------------+
//| Add Sink event with the same map and method name                 |
//+------------------------------------------------------------------+
#define MT5_SINK_EVENT_DIRECT(event_name)\
   MT5_SINK_EVENT_DECLARE(event_name,event_name)\
   MT5_SINK_EVENT_CHECK(event_name,event_name,decltype(&Sink::event_name))
//+------------------------------------------------------------------+
//| Add Sink event under a different map name                       |
//+------------------------------------------------------------------+
#define MT5_SINK_EVENT_NAMED(event_id,event_name)\
   MT5_SINK_EVENT_DECLARE(event_id,event_name)\
   MT5_SINK_EVENT_CHECK(event_id,event_name,decltype(&Sink::event_name))
//+------------------------------------------------------------------+
//| Add a Sink overload selected by its first parameter type         |
//+------------------------------------------------------------------+
#define MT5_SINK_EVENT_OVERLOAD(event_id,event_name,first_arg_type)\
   MT5_SINK_EVENT_DECLARE(event_id,event_name)\
   MT5_SINK_EVENT_CHECK(event_id,event_name,decltype(TMTSinkMethodOverload<first_arg_type>::Select(&Sink::event_name)))
//+------------------------------------------------------------------+
//| Select a Sink event declaration by argument count               |
//+------------------------------------------------------------------+
#define MT5_SINK_EVENT_SELECT_A(_1,_2,_3,event_macro,...) event_macro
#define MT5_SINK_EVENT_SELECT_I(arguments) MT5_SINK_EVENT_SELECT_A arguments
#define MT5_SINK_EVENT_SELECT(...) MT5_SINK_EVENT_SELECT_I((__VA_ARGS__,MT5_SINK_EVENT_OVERLOAD,MT5_SINK_EVENT_NAMED,MT5_SINK_EVENT_DIRECT))
#define MT5_SINK_EVENT(...) MT5_SINK_EVENT_SELECT(__VA_ARGS__)(__VA_ARGS__)
//+------------------------------------------------------------------+
//| End Sink virtual table map                                       |
//+------------------------------------------------------------------+
#define MT5_END_SINK_MAP()\
private:\
   enum { SLOT_TOTAL=__COUNTER__-SLOT_FIRST-1 };\
public:\
                     static_assert(SLOT_TOTAL<=sizeof(uint32_t)*8,"Sink method mask overflow");\
   static constexpr LPCWSTR SinkName(void) { return(MapName()); }\
   static LPCWSTR MethodName(const uint32_t slot)\
     {\
      return(TMTSinkMethodLookup<TMTSinkMap,0,SLOT_TOTAL>::Name(slot));\
     }\
   static uint32_t Methods(const void *sink)\
     {\
      return(CMTSinkMapBase::Analyze<Sink,SLOT_TOTAL>(sink));\
     }\
  };
//+------------------------------------------------------------------+
