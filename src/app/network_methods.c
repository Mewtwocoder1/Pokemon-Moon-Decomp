#include "runtime/original_text.h"
#include <stdint.h>

extern uintptr_t call_3f6ec8(void) __asm__("text_sub_3f6ec8");
extern uintptr_t call_407ab0(void) __asm__("text_gflnet2_p2p_netgame_ismaster_407ab0");
extern uintptr_t call_4a2da8(uintptr_t) __asm__("text_sub_4a2da8");
extern uintptr_t gflnet2_p2p_netgame_ismaster_407ab0(void) __asm__("text_gflnet2_p2p_netgame_ismaster_407ab0");
extern void invoke_4070e4(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5,uint32_t param_6) __asm__("text_sub_4070e4");

/* VA 0x003cf2c0, file offset 0x2cf2c0. NetApp::NBR::NBRNet::UnregistRecvListener(). */
ORIGINAL_TEXT(text_netapp_nbr_nbrnet_unregistrecvlistener_3cf2c0)
void * text_netapp_nbr_nbrnet_unregistrecvlistener_3cf2c0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x003d0c84, file offset 0x2d0c84. NetLib::Validation::PokemonValidation::SetPokemonValidationListener(NetLib::Validation::PokemonValidationListener*). */
ORIGINAL_TEXT(text_netlib_validation_pokemonvalidation_setpokemonvalidationlistener_3d0c84)
uintptr_t text_netlib_validation_pokemonvalidation_setpokemonvalidationlistener_3d0c84(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)((base + 0x1000) + 0x3e0) = value;
    return base + 0x1000;
}

/* VA 0x003d25c8, file offset 0x2d25c8. NetLib::NijiNetworkSystem::IsWLANSwitchEnable(). */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_iswlanswitchenable_3d25c8)
uintptr_t text_netlib_nijinetworksystem_iswlanswitchenable_3d25c8(void)
{
    return call_3f6ec8();
}

/* VA 0x003d6ecc, file offset 0x2d6ecc. NetLib::P2P::P2pConnectionManager::UnregistMigrationListener(). */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_unregistmigrationlistener_3d6ecc)
void * text_netlib_p2p_p2pconnectionmanager_unregistmigrationlistener_3d6ecc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x88) = stored_value;
    return object;
}

/* VA 0x003d8f30, file offset 0x2d8f30. NetLib::Pgl::PGLConnector::RemovePGLConnectorListener(). */
ORIGINAL_TEXT(text_netlib_pgl_pglconnector_removepglconnectorlistener_3d8f30)
void * text_netlib_pgl_pglconnector_removepglconnectorlistener_3d8f30(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xb54) = stored_value;
    return object;
}

/* VA 0x003df43c, file offset 0x2df43c. NetLib::Error::NijiNetworkErrorManager::NotNotifySpanOn(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_notnotifyspanon_3df43c)
void * text_netlib_error_nijinetworkerrormanager_notnotifyspanon_3df43c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x2e) = stored_value;
    return object;
}

/* VA 0x003df4f8, file offset 0x2df4f8. NetLib::Error::NijiNetworkErrorManager::NotNotifySpanOff(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_notnotifyspanoff_3df4f8)
void * text_netlib_error_nijinetworkerrormanager_notnotifyspanoff_3df4f8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x2e) = stored_value;
    return object;
}

/* VA 0x003df544, file offset 0x2df544. NetLib::Error::NijiNetworkErrorManager::SaveCriticalSpanOn(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_savecriticalspanon_3df544)
void * text_netlib_error_nijinetworkerrormanager_savecriticalspanon_3df544(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x2d) = stored_value;
    return object;
}

/* VA 0x003df550, file offset 0x2df550. NetLib::Error::NijiNetworkErrorManager::P2pDisconnectSpanOn(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_p2pdisconnectspanon_3df550)
void * text_netlib_error_nijinetworkerrormanager_p2pdisconnectspanon_3df550(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x2c) = stored_value;
    return object;
}

/* VA 0x003df55c, file offset 0x2df55c. NetLib::Error::NijiNetworkErrorManager::SaveCriticalSpanOff(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_savecriticalspanoff_3df55c)
void * text_netlib_error_nijinetworkerrormanager_savecriticalspanoff_3df55c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x2d) = stored_value;
    return object;
}

/* VA 0x003df580, file offset 0x2df580. NetLib::Error::NijiNetworkErrorManager::P2pDisconnectSpanOff(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_p2pdisconnectspanoff_3df580)
void * text_netlib_error_nijinetworkerrormanager_p2pdisconnectspanoff_3df580(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x2c) = stored_value;
    return object;
}

/* VA 0x003df5e0, file offset 0x2df5e0. NetLib::Error::NijiNetworkErrorManager::UnregistForceDisconnectListener(). */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_unregistforcedisconnectlistener_3df5e0)
void * text_netlib_error_nijinetworkerrormanager_unregistforcedisconnectlistener_3df5e0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x28) = stored_value;
    return object;
}

/* VA 0x003e0794, file offset 0x2e0794. NetLib::Delivery::DeliveryManager::IsCompretePrepareFinalize(). */
ORIGINAL_TEXT(text_netlib_delivery_deliverymanager_iscompretepreparefinalize_3e0794)
uintptr_t text_netlib_delivery_deliverymanager_iscompretepreparefinalize_3e0794(uintptr_t base)
{
    return (call_4a2da8(base) ^ 1);
}

/* VA 0x004072d4, file offset 0x3072d4. gflnet2::p2p::NetGame::SendDataCommand(char*, int, unsigned char). */
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_senddatacommand_4072d4)
void text_gflnet2_p2p_netgame_senddatacommand_4072d4(uint32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    invoke_4070e4(arg_1, 1, 0, arg_4, arg_2, arg_3);
}

/* VA 0x0045dfe4, file offset 0x35dfe4. NetAppLib::Util::NetAppPokemonValidationUtility::GetSignature(). */
ORIGINAL_TEXT(text_netapplib_util_netapppokemonvalidationutility_getsignature_45dfe4)
uintptr_t text_netapplib_util_netapppokemonvalidationutility_getsignature_45dfe4(uintptr_t base)
{
    return base + 0x19;
}

/* VA 0x0045e7d8, file offset 0x35e7d8. NetAppLib::Util::PackFile::~PackFile(). */
ORIGINAL_TEXT(text_netapplib_util_packfile_packfile_45e7d8)
uintptr_t text_netapplib_util_packfile_packfile_45e7d8(uintptr_t value)
{
    return value;
}

/* VA 0x0045ebb0, file offset 0x35ebb0. NetAppLib::System::NetAppFrameBase::DrawFunc(gfl2::gfx::CtrDisplayNo). */
ORIGINAL_TEXT(text_netapplib_system_netappframebase_drawfunc_45ebb0)
void text_netapplib_system_netappframebase_drawfunc_45ebb0(void)
{
}

/* VA 0x0045ffd4, file offset 0x35ffd4. NetAppLib::System::ApplicationSystemBase::NonUseFadeRequest(). */
ORIGINAL_TEXT(text_netapplib_system_applicationsystembase_nonusefaderequest_45ffd4)
void * text_netapplib_system_applicationsystembase_nonusefaderequest_45ffd4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x49) = stored_value;
    return object;
}

/* VA 0x00464d10, file offset 0x364d10. NetAppLib::P2PTrade::P2PTradeRequestClient::GetLastRecvPokemonParam(). */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_getlastrecvpokemonparam_464d10)
uintptr_t text_netapplib_p2ptrade_p2ptraderequestclient_getlastrecvpokemonparam_464d10(uintptr_t base)
{
    return base + 0x2180;
}

/* VA 0x00464d8c, file offset 0x364d8c. NetAppLib::P2PTrade::P2PTradeRequestClient::SetP2PTradeResponseListener(NetAppLib::P2PTrade::P2PTradeResponseListener*). */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_setp2ptraderesponselistener_464d8c)
void * text_netapplib_p2ptrade_p2ptraderequestclient_setp2ptraderesponselistener_464d8c(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 8) = value;
    return object;
}

/* VA 0x00464da0, file offset 0x364da0. NetAppLib::P2PTrade::P2PTradeRequestClient::RemoveP2PTradeResponseListener(). */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_removep2ptraderesponselistener_464da0)
void * text_netapplib_p2ptrade_p2ptraderequestclient_removep2ptraderesponselistener_464da0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x004a2a64, file offset 0x3a2a64. NetApp::Live::LiveNet::GetClientID_Mine() const. */
ORIGINAL_TEXT(text_netapp_live_livenet_getclientid_mine_4a2a64)
uintptr_t text_netapp_live_livenet_getclientid_mine_4a2a64(void)
{
    return (call_407ab0() ^ 1);
}

/* VA 0x004a2a74, file offset 0x3a2a74. NetApp::Live::LiveNet::GetClientID_Opponent() const. */
ORIGINAL_TEXT(text_netapp_live_livenet_getclientid_opponent_4a2a74)
uintptr_t text_netapp_live_livenet_getclientid_opponent_4a2a74(void)
{
    return gflnet2_p2p_netgame_ismaster_407ab0();
}

/* VA 0x004a2cc8, file offset 0x3a2cc8. NetLib::Wifi::WifiConnectRunner::IsNeedDisconnectProcess() const. */
ORIGINAL_TEXT(text_netlib_wifi_wificonnectrunner_isneeddisconnectprocess_4a2cc8)
uintptr_t text_netlib_wifi_wificonnectrunner_isneeddisconnectprocess_4a2cc8(const uint8_t *object)
{
    return *(int8_t *)(object + 0x13);
}

/* VA 0x004a2da0, file offset 0x3a2da0. NetLib::Delivery::DeliveryManager::IsInitialized() const. */
ORIGINAL_TEXT(text_netlib_delivery_deliverymanager_isinitialized_4a2da0)
uintptr_t text_netlib_delivery_deliverymanager_isinitialized_4a2da0(const uint8_t *object)
{
    return *(int8_t *)(object + 4);
}
