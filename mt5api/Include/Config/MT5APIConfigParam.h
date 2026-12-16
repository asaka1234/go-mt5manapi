//+------------------------------------------------------------------+
//|                                                 MetaTrader 5 API |
//|                             Copyright 2000-2026, MetaQuotes Ltd. |
//|                                               www.metaquotes.net |
//+------------------------------------------------------------------+
#pragma once
//+------------------------------------------------------------------+
//| Country set interface                                            |
//+------------------------------------------------------------------+
class IMTCountryArray
  {
public:
   //--- constants
   static constexpr uint32_t MAX_TEXT_LENGTH=2034; // maximum text representation buffer size including the terminating zero

public:
   //--- common methods
   virtual void      Release(void)=0;
   virtual MTAPIRES  Assign(const IMTCountryArray *countries)=0;
   virtual MTAPIRES  Clear(void)=0;
   //--- country set operations
   virtual MTAPIRES  Add(LPCWSTR country)=0;
   virtual MTAPIRES  Delete(LPCWSTR country)=0;
   virtual bool      Contains(LPCWSTR country) const=0;
   virtual bool      Empty(void) const=0;
   //--- enumeration
   virtual uint32_t  Total(void) const=0;
   virtual MTAPIRES  Next(uint32_t pos,LPCWSTR &value,uint64_t &length) const=0;
   //--- text representation
   virtual MTAPIRES  Format(LPWSTR value,uint64_t capacity) const=0;
   virtual MTAPIRES  Parse(LPCWSTR value)=0;
   //--- explicit destructor is prohibited
protected:
                    ~IMTCountryArray(void) {}
  };
//+------------------------------------------------------------------+
//| Name-value parameter interface                                   |
//+------------------------------------------------------------------+
class IMTConParam
  {
public:
   //--- parameter types
   enum EnParamType
     {
      TYPE_STRING                  =0,   // string
      TYPE_INT                     =1,   // integer
      TYPE_FLOAT                   =2,   // floating
      TYPE_TIME                    =3,   // time only
      TYPE_DATE                    =4,   // date only
      TYPE_DATETIME                =5,   // date & time
      TYPE_GROUPS                  =6,   // groups list
      TYPE_SYMBOLS                 =7,   // symbols list
      TYPE_BOOL                    =8,   // bool
      TYPE_COLOR                   =9,   // color
      TYPE_GATEWAY                 =10,  // gateway
      TYPE_ULTENCY_MATCHING_ENGINE =11,  // Ultency matching engine server
      TYPE_ULTENCY_PROVIDER        =12,  // Ultency liquidity provider
      TYPE_ULTENCY_SYMBOLS         =13,  // Ultency aggregated symbols list
      TYPE_PERIOD                  =14,  // period
      TYPE_ENUM                    =15,  // enumerated string value
      TYPE_ENUM_SET                =16,  // set of enumerated string values
      TYPE_COUNTRIES               =17,  // set of country codes
      //--- enumeration borders
      TYPE_FIRST                   =TYPE_STRING,
      TYPE_LAST                    =TYPE_COUNTRIES
     };
   //--- common methods
   virtual void      Release(void)=0;
   virtual MTAPIRES  Assign(const IMTConParam* param)=0;
   virtual MTAPIRES  Clear(void)=0;
   //--- parameter name
   virtual LPCWSTR   Name(void) const=0;
   virtual MTAPIRES  Name(LPCWSTR name)=0;
   //--- parameter type
   virtual uint32_t  Type(void) const=0;
   virtual MTAPIRES  Type(uint32_t type)=0;
   //--- parameter value (raw string)
   virtual LPCWSTR   Value(void) const=0;
   virtual MTAPIRES  Value(LPCWSTR value)=0;
   //--- parameter value string
   virtual LPCWSTR   ValueString(void) const=0;
   virtual MTAPIRES  ValueString(LPCWSTR value)=0;
   //--- parameter value integer
   virtual int64_t   ValueInt(void) const=0;
   virtual MTAPIRES  ValueInt(int64_t value)=0;
   //--- parameter value float
   virtual double    ValueFloat(void) const=0;
   virtual MTAPIRES  ValueFloat(double value)=0;
   //--- parameter value time
   virtual int64_t   ValueTime(void) const=0;
   virtual MTAPIRES  ValueTime(int64_t value)=0;
   //--- parameter value datetime
   virtual int64_t   ValueDatetime(void) const=0;
   virtual MTAPIRES  ValueDatetime(int64_t value)=0;
   //--- parameter value groups
   virtual LPCWSTR   ValueGroups(void) const=0;
   virtual MTAPIRES  ValueGroups(LPCWSTR value)=0;
   //--- parameter value symbols
   virtual LPCWSTR   ValueSymbols(void) const=0;
   virtual MTAPIRES  ValueSymbols(LPCWSTR value)=0;
   //--- parameter value bool
   virtual bool      ValueBool(void) const=0;
   virtual MTAPIRES  ValueBool(bool value)=0;
   //--- parameter value color
   virtual COLORREF  ValueColor(void) const=0;
   virtual MTAPIRES  ValueColor(COLORREF value)=0;
   //--- parameter value gateway
   virtual uint64_t  ValueGateway(void) const=0;
   virtual MTAPIRES  ValueGateway(uint64_t value)=0;
   //--- parameter value Ultency matching engine server
   virtual uint64_t  ValueUltencyMatchingEngine(void) const=0;
   virtual MTAPIRES  ValueUltencyMatchingEngine(uint64_t value)=0;
   //--- parameter value Ultency liquidity provider
   virtual uint64_t  ValueUltencyProvider(void) const=0;
   virtual MTAPIRES  ValueUltencyProvider(uint64_t value)=0;
   //--- parameter value Ultency aggregated symbols list
   virtual LPCWSTR   ValueUltencySymbols(void) const=0;
   virtual MTAPIRES  ValueUltencySymbols(LPCWSTR value)=0;
   //--- parameter value period
   virtual MTPERIOD  ValuePeriod(void) const=0;
   virtual MTAPIRES  ValuePeriod(MTPERIOD value)=0;
   //--- parameter value enum
   virtual MTAPIRES  ValueEnum(LPCWSTR &value,uint64_t &length) const=0;
   virtual MTAPIRES  ValueEnum(LPCWSTR value)=0;
   //--- possible enum and enum set values
   virtual uint32_t  ValueEnumPossibleTotal(void) const=0;
   virtual MTAPIRES  ValueEnumPossibleNext(uint32_t pos,LPCWSTR &value,uint64_t &length) const=0;
   //--- parameter value enum set
   virtual MTAPIRES  ValueEnumSetAdd(LPCWSTR value)=0;
   virtual MTAPIRES  ValueEnumSetDelete(LPCWSTR value)=0;
   virtual bool      ValueEnumSetContains(LPCWSTR value) const=0;
   virtual uint32_t  ValueEnumSetTotal(void) const=0;
   virtual MTAPIRES  ValueEnumSetNext(uint32_t pos,LPCWSTR &value,uint64_t &length) const=0;
   virtual MTAPIRES  ValueEnumSetClear(void)=0;
   //--- country set creation
   virtual IMTCountryArray* ValueCountriesCreate(void)=0;
   virtual MTAPIRES  ValueCountriesGet(IMTCountryArray *countries) const=0;
   virtual MTAPIRES  ValueCountriesSet(const IMTCountryArray *countries)=0;
   //--- explicit destructor is prohibited
protected:
                    ~IMTConParam(void) {}
  };
//+------------------------------------------------------------------+
//| Name-value parameter array interface                             |
//+------------------------------------------------------------------+
class IMTConParamArray
  {
public:
   //--- common methods
   virtual void      Release(void)=0;
   virtual MTAPIRES  Assign(const IMTConParamArray* array)=0;
   virtual MTAPIRES  Clear(void)=0;
   //--- add
   virtual MTAPIRES  Add(IMTConParam* param)=0;
   virtual MTAPIRES  AddCopy(const IMTConParam* param)=0;
   virtual MTAPIRES  Add(IMTConParamArray* array)=0;
   virtual MTAPIRES  AddCopy(const IMTConParamArray* array)=0;
   //--- delete & detach
   virtual MTAPIRES  Delete(uint32_t pos)=0;
   virtual IMTConParam* Detach(uint32_t pos)=0;
   //--- update
   virtual MTAPIRES  Update(uint32_t pos,IMTConParam* param)=0;
   virtual MTAPIRES  UpdateCopy(uint32_t pos,const IMTConParam* param)=0;
   virtual MTAPIRES  Shift(uint32_t pos,int32_t shift)=0;
   //--- data access
   virtual uint32_t  Total(void) const=0;
   virtual IMTConParam* Next(uint32_t index) const=0;
   //--- sorting and search
   virtual MTAPIRES  Sort(MTSortFunctionPtr sort_function)=0;
   virtual int32_t   Search(const void *key,MTSortFunctionPtr sort_function) const=0;
   virtual int32_t   SearchGreatOrEq(const void *key,MTSortFunctionPtr sort_function) const=0;
   virtual int32_t   SearchGreater(const void *key,MTSortFunctionPtr sort_function) const=0;
   virtual int32_t   SearchLessOrEq(const void *key,MTSortFunctionPtr sort_function) const=0;
   virtual int32_t   SearchLess(const void *key,MTSortFunctionPtr sort_function) const=0;
   virtual int32_t   SearchLeft(const void *key,MTSortFunctionPtr sort_function) const=0;
   virtual int32_t   SearchRight(const void *key,MTSortFunctionPtr sort_function) const=0;
   //--- explicit destructor is prohibited
protected:
                    ~IMTConParamArray(void) {}
  };
//+------------------------------------------------------------------+
