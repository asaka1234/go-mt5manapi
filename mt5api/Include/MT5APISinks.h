//+------------------------------------------------------------------+
//|                                                 MetaTrader 5 API |
//|                             Copyright 2000-2026, MetaQuotes Ltd. |
//|                                               www.metaquotes.net |
//+------------------------------------------------------------------+
#pragma once
#include "Config\MT5APIConfigPlugin.h"
#include "Config\MT5APIConfigCommon.h"
#include "Config\MT5APIConfigNetwork.h"
#include "Config\MT5APIConfigTime.h"
#include "Config\MT5APIConfigHoliday.h"
#include "Config\MT5APIConfigSymbol.h"
#include "Config\MT5APIConfigSpread.h"
#include "Config\MT5APIConfigGroup.h"
#include "Config\MT5APIConfigManager.h"
#include "Config\MT5APIConfigHistory.h"
#include "Config\MT5APIConfigFirewall.h"
#include "Config\MT5APIConfigFeeder.h"
#include "Config\MT5APIConfigGateway.h"
#include "Config\MT5APIConfigReport.h"
#include "Config\MT5APIConfigRoute.h"
#include "Config\MT5APIConfigEmail.h"
#include "Config\MT5APIConfigMessenger.h"
#include "Config\MT5APIConfigAutomation.h"
#include "Config\MT5APIConfigSubscription.h"
#include "Config\MT5APIConfigVPS.h"
#include "Config\MT5APIConfigKYC.h"
#include "Config\MT5APIConfigLeverage.h"
#include "Bases\MT5APIUser.h"
#include "Bases\MT5APIDeal.h"
#include "Bases\MT5APIPosition.h"
#include "Bases\MT5APIOrder.h"
#include "Bases\MT5APIDaily.h"
#include "Bases\MT5APIRequest.h"
#include "Bases\MT5APITick.h"
#include "Bases\MT5APIMail.h"
#include "Bases\MT5APIClient.h"
#include "Bases\MT5APIDocument.h"
#include "Bases\MT5APIComment.h"
#include "Bases\MT5APISubscription.h"
#include "Bases\MT5APIServerSink.h"
#include "Classes\MT5APISink.h"
//+------------------------------------------------------------------+
//| IMTServerSink virtual table map                                  |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTServerSink)
   MT5_SINK_EVENT(OnServerLog)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConPluginSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConPluginSink)
   MT5_SINK_EVENT(OnPluginAdd)
   MT5_SINK_EVENT(OnPluginUpdate)
   MT5_SINK_EVENT(OnPluginDelete)
   MT5_SINK_EVENT(OnPluginSync)
   MT5_SINK_EVENT(OnPluginShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConCommonSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConCommonSink)
   MT5_SINK_EVENT(OnCommonUpdate)
   MT5_SINK_EVENT(OnCommonSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConServerSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConServerSink)
   MT5_SINK_EVENT(OnConServerAdd)
   MT5_SINK_EVENT(OnConServerUpdate)
   MT5_SINK_EVENT(OnConServerDelete)
   MT5_SINK_EVENT(OnConServerSync)
   MT5_SINK_EVENT(OnConServerShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConTimeSink virtual table map                                 |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConTimeSink)
   MT5_SINK_EVENT(OnTimeUpdate)
   MT5_SINK_EVENT(OnTimeSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConHolidaySink virtual table map                              |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConHolidaySink)
   MT5_SINK_EVENT(OnHolidayAdd)
   MT5_SINK_EVENT(OnHolidayUpdate)
   MT5_SINK_EVENT(OnHolidayDelete)
   MT5_SINK_EVENT(OnHolidaySync)
   MT5_SINK_EVENT(OnHolidayShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConSymbolSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConSymbolSink)
   MT5_SINK_EVENT(OnSymbolAdd)
   MT5_SINK_EVENT(OnSymbolUpdate)
   MT5_SINK_EVENT(OnSymbolDelete)
   MT5_SINK_EVENT(OnSymbolSync)
   MT5_SINK_EVENT(HookSymbolAdd)
   MT5_SINK_EVENT(HookSymbolUpdate)
   MT5_SINK_EVENT(HookSymbolDelete)
   MT5_SINK_EVENT(OnSymbolShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConSpreadSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConSpreadSink)
   MT5_SINK_EVENT(OnSpreadAdd)
   MT5_SINK_EVENT(OnSpreadUpdate)
   MT5_SINK_EVENT(OnSpreadDelete)
   MT5_SINK_EVENT(OnSpreadSync)
   MT5_SINK_EVENT(OnSpreadShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConGroupSink virtual table map                                |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConGroupSink)
   MT5_SINK_EVENT(OnGroupAdd)
   MT5_SINK_EVENT(OnGroupUpdate)
   MT5_SINK_EVENT(OnGroupDelete)
   MT5_SINK_EVENT(OnGroupSync)
   MT5_SINK_EVENT(HookGroupAdd)
   MT5_SINK_EVENT(HookGroupUpdate)
   MT5_SINK_EVENT(HookGroupDelete)
   MT5_SINK_EVENT(OnGroupShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConManagerSink virtual table map                              |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConManagerSink)
   MT5_SINK_EVENT(OnManagerAdd)
   MT5_SINK_EVENT(OnManagerUpdate)
   MT5_SINK_EVENT(OnManagerDelete)
   MT5_SINK_EVENT(OnManagerSync)
   MT5_SINK_EVENT(HookManagerAdd)
   MT5_SINK_EVENT(HookManagerUpdate)
   MT5_SINK_EVENT(HookManagerDelete)
   MT5_SINK_EVENT(OnManagerShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConHistorySyncSink virtual table map                          |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConHistorySyncSink)
   MT5_SINK_EVENT(OnHistorySyncAdd)
   MT5_SINK_EVENT(OnHistorySyncUpdate)
   MT5_SINK_EVENT(OnHistorySyncDelete)
   MT5_SINK_EVENT(OnHistorySyncSync)
   MT5_SINK_EVENT(OnHistorySyncShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConFirewallSink virtual table map                             |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConFirewallSink)
   MT5_SINK_EVENT(OnFirewallAdd)
   MT5_SINK_EVENT(OnFirewallUpdate)
   MT5_SINK_EVENT(OnFirewallDelete)
   MT5_SINK_EVENT(OnFirewallSync)
   MT5_SINK_EVENT(OnFirewallShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConFeederSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConFeederSink)
   MT5_SINK_EVENT(OnFeederAdd)
   MT5_SINK_EVENT(OnFeederUpdate)
   MT5_SINK_EVENT(OnFeederDelete)
   MT5_SINK_EVENT(OnFeederSync)
   MT5_SINK_EVENT(OnFeederShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConGatewaySink virtual table map                              |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConGatewaySink)
   MT5_SINK_EVENT(OnGatewayAdd)
   MT5_SINK_EVENT(OnGatewayUpdate)
   MT5_SINK_EVENT(OnGatewayDelete)
   MT5_SINK_EVENT(OnGatewaySync)
   MT5_SINK_EVENT(OnGatewayShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConReportSink virtual table map                               |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConReportSink)
   MT5_SINK_EVENT(OnReportAdd)
   MT5_SINK_EVENT(OnReportUpdate)
   MT5_SINK_EVENT(OnReportDelete)
   MT5_SINK_EVENT(OnReportSync)
   MT5_SINK_EVENT(OnReportShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConRouteSink virtual table map                                |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConRouteSink)
   MT5_SINK_EVENT(OnRouteAdd)
   MT5_SINK_EVENT(OnRouteUpdate)
   MT5_SINK_EVENT(OnRouteDelete)
   MT5_SINK_EVENT(OnRouteSync)
   MT5_SINK_EVENT(OnRouteShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConEmailSink virtual table map                                |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConEmailSink)
   MT5_SINK_EVENT(OnEmailAdd)
   MT5_SINK_EVENT(OnEmailUpdate)
   MT5_SINK_EVENT(OnEmailDelete)
   MT5_SINK_EVENT(OnEmailSync)
   MT5_SINK_EVENT(OnEmailShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConMessengerSink virtual table map                            |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConMessengerSink)
   MT5_SINK_EVENT(OnMessengerAdd)
   MT5_SINK_EVENT(OnMessengerUpdate)
   MT5_SINK_EVENT(OnMessengerDelete)
   MT5_SINK_EVENT(OnMessengerSync)
   MT5_SINK_EVENT(OnMessengerShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConAutomationSink virtual table map                           |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConAutomationSink)
   MT5_SINK_EVENT(OnAutomationAdd)
   MT5_SINK_EVENT(OnAutomationUpdate)
   MT5_SINK_EVENT(OnAutomationDelete)
   MT5_SINK_EVENT(OnAutomationSync)
   MT5_SINK_EVENT(OnAutomationShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConSubscriptionSink virtual table map                         |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConSubscriptionSink)
   MT5_SINK_EVENT(OnSubscriptionCfgAdd)
   MT5_SINK_EVENT(OnSubscriptionCfgUpdate)
   MT5_SINK_EVENT(OnSubscriptionCfgDelete)
   MT5_SINK_EVENT(OnSubscriptionCfgSync)
   MT5_SINK_EVENT(OnSubscriptionCfgShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConVPSSink virtual table map                                  |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConVPSSink)
   MT5_SINK_EVENT(OnVPSUpdate)
   MT5_SINK_EVENT(OnVPSSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConKYCSink virtual table map                                  |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConKYCSink)
   MT5_SINK_EVENT(OnKYCAdd)
   MT5_SINK_EVENT(OnKYCUpdate)
   MT5_SINK_EVENT(OnKYCDelete)
   MT5_SINK_EVENT(OnKYCSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTConLeverageSink virtual table map                             |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTConLeverageSink)
   MT5_SINK_EVENT(OnLeverageAdd)
   MT5_SINK_EVENT(OnLeverageUpdate)
   MT5_SINK_EVENT(OnLeverageDelete)
   MT5_SINK_EVENT(OnLeverageSync)
   MT5_SINK_EVENT(HookLeverageAdd)
   MT5_SINK_EVENT(HookLeverageUpdate)
   MT5_SINK_EVENT(HookLeverageDelete)
   MT5_SINK_EVENT(OnLeverageShift)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTUserSink virtual table map                                    |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTUserSink)
   MT5_SINK_EVENT(OnUserAdd)
   MT5_SINK_EVENT(OnUserUpdate)
   MT5_SINK_EVENT(OnUserDelete)
   MT5_SINK_EVENT(OnUserClean)
   MT5_SINK_EVENT(OnUserLogin)
   MT5_SINK_EVENT(OnUserSync)
   MT5_SINK_EVENT(HookUserAdd)
   MT5_SINK_EVENT(HookUserUpdate)
   MT5_SINK_EVENT(HookUserDelete)
   MT5_SINK_EVENT(HookUserLogin)
   MT5_SINK_EVENT(OnUserLogout)
   MT5_SINK_EVENT(OnUserArchive)
   MT5_SINK_EVENT(OnUserRestore)
   MT5_SINK_EVENT(HookUserArchive)
   MT5_SINK_EVENT(HookUserLoginExt)
   MT5_SINK_EVENT(OnUserLoginExt)
   MT5_SINK_EVENT(OnUserLogoutExt)
   MT5_SINK_EVENT(OnUserAddExt)
   MT5_SINK_EVENT(OnUserChangePassword)
   MT5_SINK_EVENT(HookUserAddExt)
   MT5_SINK_EVENT(HookUserChangePassword)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTDealSink virtual table map                                    |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTDealSink)
   MT5_SINK_EVENT(OnDealAdd)
   MT5_SINK_EVENT(OnDealUpdate)
   MT5_SINK_EVENT(OnDealDelete)
   MT5_SINK_EVENT(OnDealClean)
   MT5_SINK_EVENT(OnDealSync)
   MT5_SINK_EVENT(OnDealPerform)
   MT5_SINK_EVENT(OnDealPerformCloseBy)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTPositionSink virtual table map                                |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTPositionSink)
   MT5_SINK_EVENT(OnPositionAdd)
   MT5_SINK_EVENT(OnPositionUpdate)
   MT5_SINK_EVENT(OnPositionDelete)
   MT5_SINK_EVENT(OnPositionClean)
   MT5_SINK_EVENT(OnPositionSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTOrderSink virtual table map                                   |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTOrderSink)
   MT5_SINK_EVENT(OnOrderAdd)
   MT5_SINK_EVENT(OnOrderUpdate)
   MT5_SINK_EVENT(OnOrderDelete)
   MT5_SINK_EVENT(OnOrderClean)
   MT5_SINK_EVENT(OnOrderSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTHistorySink virtual table map                                 |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTHistorySink)
   MT5_SINK_EVENT(OnHistoryAdd)
   MT5_SINK_EVENT(OnHistoryUpdate)
   MT5_SINK_EVENT(OnHistoryDelete)
   MT5_SINK_EVENT(OnHistoryClean)
   MT5_SINK_EVENT(OnHistorySync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTDailySink virtual table map                                   |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTDailySink)
   MT5_SINK_EVENT(OnDailyAdd)
   MT5_SINK_EVENT(OnDailyUpdate)
   MT5_SINK_EVENT(OnDailyDelete)
   MT5_SINK_EVENT(OnDailyClean)
   MT5_SINK_EVENT(OnDailySync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTRequestSink virtual table map                                 |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTRequestSink)
   MT5_SINK_EVENT(OnRequestAdd)
   MT5_SINK_EVENT(OnRequestUpdate)
   MT5_SINK_EVENT(OnRequestDelete)
   MT5_SINK_EVENT(OnRequestSync)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTTickSink virtual table map                                    |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTTickSink)
   MT5_SINK_EVENT(OnTick,OnTick,int32_t)
   MT5_SINK_EVENT(OnTickShort,OnTick,LPCWSTR)
   MT5_SINK_EVENT(OnTickStat,OnTickStat,int32_t)
   MT5_SINK_EVENT(OnTickStatShort,OnTickStat,const MTTickStat&)
   MT5_SINK_EVENT(HookTick)
   MT5_SINK_EVENT(HookTickStat)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTMailSink virtual table map                                    |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTMailSink)
   MT5_SINK_EVENT(OnMail)
   MT5_SINK_EVENT(HookMail)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTCustomSink virtual table map                                  |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTCustomSink)
   MT5_SINK_EVENT(HookManagerCommandStream,HookManagerCommand,uint64_t)
   MT5_SINK_EVENT(HookManagerCommandRaw,HookManagerCommand,LPCWSTR)
   MT5_SINK_EVENT(HookWebAPICommand)
   MT5_SINK_EVENT(HookPluginCommand)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTTradeSink virtual table map                                   |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTTradeSink)
   MT5_SINK_EVENT(OnTradeRequestAdd)
   MT5_SINK_EVENT(OnTradeRequestUpdate)
   MT5_SINK_EVENT(OnTradeRequestDelete)
   MT5_SINK_EVENT(OnTradeRequestProcess)
   MT5_SINK_EVENT(HookTradeRequestAdd)
   MT5_SINK_EVENT(HookTradeRequestRoute)
   MT5_SINK_EVENT(HookTradeRequestProcess)
   MT5_SINK_EVENT(HookTradeRollover)
   MT5_SINK_EVENT(HookTradeInterest)
   MT5_SINK_EVENT(HookTradeInterestCharge)
   MT5_SINK_EVENT(HookTradeCommissionOrder)
   MT5_SINK_EVENT(HookTradeCommissionCharge)
   MT5_SINK_EVENT(HookTradeCommissionDeal)
   MT5_SINK_EVENT(OnTradeExecution)
   MT5_SINK_EVENT(HookTradeExecution)
   MT5_SINK_EVENT(OnTradeRequestRefuse)
   MT5_SINK_EVENT(OnTradeRequestProcessCloseBy)
   MT5_SINK_EVENT(HookTradeRequestProcessCloseBy)
   MT5_SINK_EVENT(HookTradeInterestChargeDeal)
   MT5_SINK_EVENT(HookTradeRequestRuleFilter)
   MT5_SINK_EVENT(HookTradeRequestRuleApply)
   MT5_SINK_EVENT(OnTradeExecutionCloseBy)
   MT5_SINK_EVENT(HookTradeExecutionCloseBy)
   MT5_SINK_EVENT(OnTradeSplit)
   MT5_SINK_EVENT(HookTradeSplit)
   MT5_SINK_EVENT(OnTradeRequestProcessClose)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTEndOfDaySink virtual table map                                |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTEndOfDaySink)
   MT5_SINK_EVENT(OnEODStart)
   MT5_SINK_EVENT(OnEODGroupStart)
   MT5_SINK_EVENT(OnEODGroupCommissions)
   MT5_SINK_EVENT(OnEODGroupInterest)
   MT5_SINK_EVENT(OnEODGroupStatements)
   MT5_SINK_EVENT(OnEODGroupRollovers)
   MT5_SINK_EVENT(OnEODGroupFinish)
   MT5_SINK_EVENT(OnEODFinish)
   MT5_SINK_EVENT(OnEOMStart)
   MT5_SINK_EVENT(OnEOMGroupStart)
   MT5_SINK_EVENT(OnEOMGroupCommissions)
   MT5_SINK_EVENT(OnEOMGroupInterest)
   MT5_SINK_EVENT(OnEOMGroupStatements)
   MT5_SINK_EVENT(OnEOMGroupFinish)
   MT5_SINK_EVENT(OnEOMFinish)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTClientSink virtual table map                                  |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTClientSink)
   MT5_SINK_EVENT(OnClientAdd)
   MT5_SINK_EVENT(OnClientUpdate)
   MT5_SINK_EVENT(OnClientDelete)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTDocumentSink virtual table map                                |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTDocumentSink)
   MT5_SINK_EVENT(OnDocumentAdd)
   MT5_SINK_EVENT(OnDocumentUpdate)
   MT5_SINK_EVENT(OnDocumentDelete)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTCommentSink virtual table map                                 |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTCommentSink)
   MT5_SINK_EVENT(OnCommentAdd)
   MT5_SINK_EVENT(OnCommentUpdate)
   MT5_SINK_EVENT(OnCommentDelete)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTSubscriptionSink virtual table map                            |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTSubscriptionSink)
   MT5_SINK_EVENT(OnSubscriptionAdd)
   MT5_SINK_EVENT(OnSubscriptionUpdate)
   MT5_SINK_EVENT(OnSubscriptionDelete)
   MT5_SINK_EVENT(OnSubscriptionJoin)
   MT5_SINK_EVENT(OnSubscriptionCancel)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| IMTSubscriptionHistorySink virtual table map                     |
//+------------------------------------------------------------------+
MT5_BEGIN_SINK_MAP(IMTSubscriptionHistorySink)
   MT5_SINK_EVENT(OnSubscriptionHistoryAdd)
   MT5_SINK_EVENT(OnSubscriptionHistoryUpdate)
   MT5_SINK_EVENT(OnSubscriptionHistoryDelete)
MT5_END_SINK_MAP()
//+------------------------------------------------------------------+
//| Sink maps facade                                                 |
//+------------------------------------------------------------------+
class CMTSinks
  {
public:
   enum EnSinkType
     {
      SINK_USER      =1,
      SINK_POSITION  =2,
      SINK_DEAL      =3,
      SINK_ORDER     =4,
      SINK_HISTORY   =5,
      SINK_DAILY     =6,
      SINK_TICK      =7,
      SINK_TRADE     =8,
      SINK_END_OF_DAY=9
     };

   //--- return potentially active methods of the specified Sink object
   static uint32_t Methods(const void *sink,const uint32_t type)
     {
      switch(type)
        {
         case SINK_USER:       return(IMTUserSinkMap::Methods(sink));
         case SINK_POSITION:   return(IMTPositionSinkMap::Methods(sink));
         case SINK_DEAL:       return(IMTDealSinkMap::Methods(sink));
         case SINK_ORDER:      return(IMTOrderSinkMap::Methods(sink));
         case SINK_HISTORY:    return(IMTHistorySinkMap::Methods(sink));
         case SINK_DAILY:      return(IMTDailySinkMap::Methods(sink));
         case SINK_TICK:       return(IMTTickSinkMap::Methods(sink));
         case SINK_TRADE:      return(IMTTradeSinkMap::Methods(sink));
         case SINK_END_OF_DAY: return(IMTEndOfDaySinkMap::Methods(sink));
        }
      //--- unknown Sink type: no method can be safely excluded
      return(UINT32_MAX);
     }
   //--- return the specified Sink interface name
   static LPCWSTR SinkName(const uint32_t type)
     {
      switch(type)
        {
         case SINK_USER:       return(IMTUserSinkMap::SinkName());
         case SINK_POSITION:   return(IMTPositionSinkMap::SinkName());
         case SINK_DEAL:       return(IMTDealSinkMap::SinkName());
         case SINK_ORDER:      return(IMTOrderSinkMap::SinkName());
         case SINK_HISTORY:    return(IMTHistorySinkMap::SinkName());
         case SINK_DAILY:      return(IMTDailySinkMap::SinkName());
         case SINK_TICK:       return(IMTTickSinkMap::SinkName());
         case SINK_TRADE:      return(IMTTradeSinkMap::SinkName());
         case SINK_END_OF_DAY: return(IMTEndOfDaySinkMap::SinkName());
        }
      return(NULL);
     }
   //--- return mapped method name by its virtual table slot
   static LPCWSTR MethodName(const uint32_t type,const uint32_t slot)
     {
      switch(type)
        {
         case SINK_USER:       return(IMTUserSinkMap::MethodName(slot));
         case SINK_POSITION:   return(IMTPositionSinkMap::MethodName(slot));
         case SINK_DEAL:       return(IMTDealSinkMap::MethodName(slot));
         case SINK_ORDER:      return(IMTOrderSinkMap::MethodName(slot));
         case SINK_HISTORY:    return(IMTHistorySinkMap::MethodName(slot));
         case SINK_DAILY:      return(IMTDailySinkMap::MethodName(slot));
         case SINK_TICK:       return(IMTTickSinkMap::MethodName(slot));
         case SINK_TRADE:      return(IMTTradeSinkMap::MethodName(slot));
         case SINK_END_OF_DAY: return(IMTEndOfDaySinkMap::MethodName(slot));
        }
      return(NULL);
     }
  };
//+------------------------------------------------------------------+
