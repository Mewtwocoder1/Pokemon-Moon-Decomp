#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xc4843a19, 0x09ef5a48, 0xa1650980, 0x605bf9d8
    .word 0xf45e0e07, 0x524c5bec, 0x91826ee3, 0x74eb12ae
    .word 0xb82c09af, 0xa0c1ee72, 0x529a9631, 0x265cd6c5
    .word 0x2ba1d055, 0xd2660edf, 0xd94a3bf3, 0x631031b1
    .word 0x09466522, 0x58bdccb8, 0xb25e9a4e, 0xf7b01b15
    .word 0xee5ce3fe, 0xc7b51da2, 0x5802e9af, 0x253039e7
    .word 0x78abfdb5, 0xac7e94d8, 0xeebf64c8, 0x00214dcb
    .word 0xfe5a0e78, 0xafefd81c, 0x798824b1, 0xfa49ac13

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x20, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x007064, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x007078, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008650, 0x0  @ indexed_imports
    .word 0x008650, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00b1e4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00b1e4, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb (VA 0x00468348 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketBattleInviteEv (VA 0x004aaef8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestRecieveBattleERK18nnfriendsFriendKeyjbbh (VA 0x004684d8 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN7gflnet23nex18NexMatchMakingRuleC1EjjjjNS1_10VALUE_TYPEE (VA 0x003fc4d4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN2nw2ut8internal12LinkListImpl6insertENS2_8iteratorEPNS0_12LinkListNodeE (VA 0x00287f9c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE (VA 0x003d5f1c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN6NetLib3P2P20P2pConnectionManager28SetupMigrationCallBackEnableEv (VA 0x003d70d8 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN6NetLib3P2P20P2pConnectionManager16ConnectStartWifiEN7gflnet23p2p12CONNECT_TYPEEPN2nw2ut8LinkListINS2_3nex18NexMatchMakingRuleELl20EEE (VA 0x003d6790 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN6NetLib17NijiNetworkSystem25InitializeLocalP2PNetworkEv (VA 0x003d28e0 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetPacketDataSizeEv (VA 0x004aac88 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16OutputPacketDataEPNS0_19JoinFestaPacketDataE (VA 0x004aac34 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN6NetLib3P2P20P2pConnectionManager23SetLocalP2PMasterBeaconEPKvj (VA 0x003d6e74 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy (VA 0x003d62b4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25IsEnablePacketTradeInviteEv (VA 0x004ab2c4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv (VA 0x004aadc8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketBattleInviteEv (VA 0x004ab2fc ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey (VA 0x004aaa60 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN6NetLib17NijiNetworkSystem15SetTempBeaconIDEh (VA 0x003d18d4 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK8Savedata17JoinFestaDataSave11IsBlackListE18nnfriendsFriendKey (VA 0x004a72c8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey (VA 0x00472550 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetRequestCommandEv (VA 0x004aac90 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17GetInviteTicketIdEv (VA 0x004ab478 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData27IsEnablePacketBattleRecieveEv (VA 0x004ab348 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData22GetPacketBattleRecieveEv (VA 0x004aaf28 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketTradeRecieveEv (VA 0x004ab320 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketTradeRecieveEv (VA 0x004aaf00 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN6NetLib3P2P20P2pConnectionManager26IsMatchmakingCreateSuccessEv (VA 0x003d6ed8 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20ResetInviteFriendKeyEv (VA 0x00473148 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager14RemoveListenerEy (VA 0x003f4a28 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData25SetRequestCancelingBattleEv (VA 0x00468774 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestCancelingTradeEv (VA 0x00468538 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11GetRelationEv (VA 0x004aa6a0 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData26SetBattleRequestTargetUserEbPK18nnfriendsFriendKeyPNS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONEjb (VA 0x004687f0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestInvitingBattleEN10Regulation11BATTLE_RULEEb (VA 0x0046854c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData25SetTradeRequestTargetUserERK18nnfriendsFriendKeyNS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONEj (VA 0x004687c8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestInvitingTradeEv (VA 0x00468430 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv (VA 0x004ab434 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv (VA 0x004ab3fc ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager13CancelRequestEy (VA 0x003f49d0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetDressUpIconEv (VA 0x004aaa28 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ File offset 0x590.
.type sub_000590, %function
sub_000590:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x598.
.type sub_000598, %function
sub_000598:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5a0.
.type sub_0005a0, %function
sub_0005a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5a8.
.type sub_0005a8, %function
sub_0005a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5ac.
.type sub_0005ac, %function
sub_0005ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5b0.
.type sub_0005b0, %function
sub_0005b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5b4.
.type sub_0005b4, %function
sub_0005b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5b8.
.type sub_0005b8, %function
sub_0005b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5bc.
.type sub_0005bc, %function
sub_0005bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5c0.
.type sub_0005c0, %function
sub_0005c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5c4.
.type sub_0005c4, %function
sub_0005c4:
    mov r2, #0
    mov r1, #4
    strb r2, [r0]
    mov r3, #16
    str r1, [r0, #8]
    mov ip, #32
    str r3, [r0, #12]
    str ip, [r0, #4]
    str r1, [r0, #16]
    str r1, [r0, #20]
    strb r2, [r0, #24]
    bx lr

@ File offset 0x5f4.
.type sub_0005f4, %function
sub_0005f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5f8.
.type sub_0005f8, %function
sub_0005f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5fc.
.type sub_0005fc, %function
sub_0005fc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000630
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000624
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x624.
.Lloc_000624:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x630.
.Lloc_000630:
    .fill 0x4, 1, 0x00

@ File offset 0x634.
.type sub_000634, %function
sub_000634:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000664
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00065c
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x65c.
.Lloc_00065c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x664.
.Lloc_000664:
    .fill 0x4, 1, 0x00

@ File offset 0x668.
.type sub_000668, %function
sub_000668:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_indirect_dispatch_value_at_000668, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x688.
.type sub_000688, %function
sub_000688:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_indirect_dispatch_value_at_000688, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x698.
.type sub_000698, %function
sub_000698:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0006f8
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0006d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x6d8.
.Lloc_0006d8:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0006f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x6f4.
.Lloc_0006f4:
    mov r5, #1

@ File offset 0x6f8.
.Lloc_0006f8:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x700.
.type sub_000700, %function
sub_000700:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_indirect_dispatch_value_at_000700, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x714.
.type sub_000714, %function
sub_000714:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00073c
    cmp r0, #1
    bne .Lloc_0007cc
    b .Lloc_0007b4

@ File offset 0x73c.
.Lloc_00073c:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #76
    bl import_veneer_000198
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne sub_0031f4
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_0033f4
    ldr r1, [r6, #8]
    mov r0, #100
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_00373c
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_0036f4
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0007cc

@ File offset 0x7b4.
.Lloc_0007b4:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x7cc.
.Lloc_0007cc:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_write_fields_return_at_0007d8, 0x2c
    .set .Lloc_000800, sub_0007d8 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_000800
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x800.
.Lloc_000800:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x804.
.type sub_000804, %function
sub_000804:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000838
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00082c
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x82c.
.Lloc_00082c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x838.
.Lloc_000838:
    .fill 0x4, 1, 0x00

@ File offset 0x83c.
.type sub_00083c, %function
sub_00083c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00086c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000864
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x864.
.Lloc_000864:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x86c.
.Lloc_00086c:
    .fill 0x4, 1, 0x00

@ File offset 0x870.
.type sub_000870, %function
sub_000870:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    sub sp, sp, #44
    cmp r0, #0
    movne r1, #1
    blne import_veneer_0001a8
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0008a4
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x8a4.
.Lloc_0008a4:
    ldrb r0, [r4, #53]
    cmp r0, #0
    beq .Lloc_0008ec
    ldr r1, [r4, #44]
    add r0, sp, #16
    bl import_veneer_0001b0
    add r5, sp, #16
    ldm r5, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    ldr r2, [r4, #48]
    mov r3, #0
    mov r1, sp
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_00093c

@ File offset 0x8ec.
.Lloc_0008ec:
    ldr r0, [r4, #44]
    bl import_veneer_0001c8
    ldr r0, [r0, #28]
    ldr r1, [r4, #44]
    lsl r0, r0, #18
    lsr r5, r0, #24
    add r0, sp, #24
    bl import_veneer_0001b0
    add ip, sp, #24
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #8
    stm ip, {r0, r1, r2, r3}
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    mov r1, #1
    stm sp, {r1, r5}
    ldr r2, [r4, #48]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_0001d0

@ File offset 0x93c.
.Lloc_00093c:
    ldr r0, [r4, #32]
    mov r1, #0
    bl import_veneer_0001d8
    add sp, sp, #44
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_18_at_000954, 12
#else
    mov r1, #0
    str r1, [r0, #24]
    bx lr
#endif

@ File offset 0x960.
.type sub_000960, %function
sub_000960:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_copy_words_at_000960, 12
#else
    ldr r1, [r1]
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x96c.
.type sub_00096c, %function
sub_00096c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #164
    mov r8, #1
    ldr r0, [r0, #28]
    bl sub_002fac
    ldr r1, [r4, #136]
    mov r7, r0
    ldrb r0, [r4, #140]
    mov r9, #0
    add r1, r4, r1, lsl #3
    add r1, r1, #64
    cmp r0, #0
    ldrb r0, [r4, #52]
    ldm r1, {r5, r6}
    movne r8, #0
    cmp r0, #0
    beq .Lloc_000a28
    add r6, sp, #12
    mov r3, r5
    str r6, [sp, #12]
    str r9, [sp, #8]
    str r6, [sp, #16]
    mov r2, r5
    mov r1, #0
    add r0, sp, #20
    stm sp, {r3, r9}
    bl import_veneer_0001e0
    add r0, sp, #8
    add r2, sp, #40
    mov r1, r6
    bl import_veneer_0001e8
    ldr r0, [r4, #40]
    mov r1, r7
    bl import_veneer_0001f0
    ldr r0, [r4, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #4
    ldreq r0, [r4, #40]
    bleq import_veneer_0001f8
    ldr r0, [r4, #40]
    add r2, sp, #8
    mov r1, r8
    bl import_veneer_000200
    add sp, sp, #164
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa28.
.Lloc_000a28:
    nop {0}
    bl import_veneer_000208
    ldr r0, [r4, #40]
    mov r1, r7
    bl import_veneer_0001f0
    ldrb r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_000ad4
    mov r1, #7
    strb r1, [sp]
    strb r9, [sp, #1]
    strb r9, [sp, #2]
    add r0, sp, #68
    str r9, [sp, #4]
    strb r9, [sp, #3]
    bl import_veneer_000210
    sub r7, r0, #60
    mov r1, #104
    mov r0, r7
    bl import_veneer_000218
    mov r1, #160
    mov r0, sp
    str r9, [r7, #28]
    bl import_veneer_000218
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000220
    mov r7, r0
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    mov r1, sp
    nop {0}
    bl import_veneer_000228
    ldr r0, [r4, #40]
    mov r2, r7
    mov r1, sp
    bl import_veneer_000230
    add r0, sp, #68
    nop {0}
    bl import_veneer_000238

@ File offset 0xad4.
.Lloc_000ad4:
    ldr r0, [r4, #40]
    add sp, sp, #164
    mov r2, r5
    mov r3, r6
    mov r1, r8
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000240

@ File offset 0xaf0.
.type sub_000af0, %function
sub_000af0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, #0
    ldr r0, [r0, #28]
    mov r7, r6
    mov r5, r6
    ldr r1, [r0, #60]
    ldr r1, [r1, #16]
    str r1, [r4, #44]
    ldr r1, [r0, #60]
    ldr r1, [r1, #4]
    cmp r1, #0
    moveq r1, #1
    movne r1, #0
    strb r1, [r4, #53]
    ldr r0, [r0, #60]
    ldr r0, [r0, #8]
    cmp r0, #0
    movhi r8, #0
    str r0, [r4, #56]
    bls .Lloc_000c4c

@ File offset 0xb44.
.Lloc_000b44:
    ldrb r0, [r4, #53]
    cmp r0, #0
    ldr r0, [r4, #44]
    beq .Lloc_000bac
    bl import_veneer_000248
    cmp r0, #0
    nop {0}
    beq .Lloc_000bdc
    ldrb r0, [r4, #52]
    cmp r0, #0
    ldr r0, [r4, #44]
    beq .Lloc_000b8c
    bl import_veneer_000250
    ldr r0, [r0, #4]
    add r2, r4, r5, lsl #3
    mov r1, #0
    strd r0, [r2, #64]
    b .Lloc_000bdc

@ File offset 0xb8c.
.Lloc_000b8c:
    nop {0}
    bl import_veneer_000250
    ldr r1, [r0, #8]
    add r2, r4, r5, lsl #3
    ldr r0, [r0, #12]
    str r1, [r2, #64]!
    str r0, [r2, #4]
    b .Lloc_000bdc

@ File offset 0xbac.
.Lloc_000bac:
    nop {0}
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_000bdc
    ldr r0, [r4, #44]
    bl import_veneer_0001c8
    add r1, r0, r5, lsl #3
    ldm r1, {r0, r2}
    add r1, r4, r5, lsl #3
    add r1, r1, #64
    stm r1, {r0, r2}

@ File offset 0xbdc.
.Lloc_000bdc:
    ldrb r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_000c08
    add r1, r4, r5, lsl #3
    add r0, r4, r5, lsl #4
    ldr r1, [r1, #64]
    mov r2, #0
    mov r3, r2
    str r1, [r0, #88]
    strd r2, [r0, #96]
    b .Lloc_000c1c

@ File offset 0xc08.
.Lloc_000c08:
    add r1, r4, r5, lsl #3
    add r2, r4, r5, lsl #4
    ldrd r0, [r1, #64]
    str r8, [r2, #88]
    strd r0, [r2, #96]

@ File offset 0xc1c.
.Lloc_000c1c:
    add r1, r4, r5, lsl #3
    ldrd r0, [r1, #64]
    subs r2, r6, r0
    sbcs r2, r7, r1
    bcs .Lloc_000c3c
    mov r6, r0
    mov r7, r1
    str r5, [r4, #136]

@ File offset 0xc3c.
.Lloc_000c3c:
    ldr r0, [r4, #56]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_000b44

@ File offset 0xc4c.
.Lloc_000c4c:
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    ldr r1, [r4, #136]
    add r1, r4, r1, lsl #4
    add r1, r1, #88
    bl import_veneer_000260
    strb r0, [r4, #140]
    ldr r0, [r4, #28]
    bl sub_002fac
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_000268

@ File offset 0xc7c.
.type sub_000c7c, %function
sub_000c7c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #44
    mov r4, r0
    bl import_veneer_000270
    cmp r0, #0
    beq .Lloc_000cbc
    ldr r0, [r4, #20]
    mov r7, #1
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00124c

@ File offset 0xca8.
.Lloc_000ca8:
    .fill 0x4, 1, 0x00

@ File offset 0xcac.
.Lloc_000cac:
    .fill 0x4, 1, 0x00

@ File offset 0xcb0.
.Lloc_000cb0:
    .fill 0x4, 1, 0x00

@ File offset 0xcb4.
.Lloc_000cb4:
    .fill 0x4, 1, 0x00

@ File offset 0xcb8.
.Lloc_000cb8:
    .fill 0x4, 1, 0x00

@ File offset 0xcbc.
.Lloc_000cbc:
    ldr r0, [r4, #24]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_000cd4

@ File offset 0xcd0.
.Lloc_000cd0:
    blx r1

@ File offset 0xcd4.
.Lloc_000cd4:
    add sp, sp, #44
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xce0.
.type sub_000ce0, %function
sub_000ce0:
    mov r0, r4
    bl sub_000af0

@ File offset 0xce8.
.type sub_000ce8, %function
sub_000ce8:
    ldrb r0, [r4, #53]
    cmp r0, #0
    ldr r0, [r4, #44]
    beq .Lloc_000d54
    bl import_veneer_000248
    cmp r0, #0
    nop {0}
    beq .Lloc_000dc8
    ldr r0, [r4, #44]
    bl import_veneer_000250
    ldr r0, [r0]
    str r0, [r4, #48]
    ldr r1, [r4, #44]
    add r0, sp, #16
    bl import_veneer_0001b0
    add r5, sp, #16
    ldm r5, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    ldr r2, [r4, #48]
    mov r3, #1
    mov r1, sp
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_000dc8

@ File offset 0xd54.
.Lloc_000d54:
    nop {0}
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_000dc8
    ldr r0, [r4, #44]
    bl import_veneer_0001c8
    ldr r0, [r0, #24]
    str r0, [r4, #48]
    ldr r0, [r4, #44]
    bl import_veneer_0001c8
    ldr r0, [r0, #28]
    ldr r1, [r4, #44]
    lsl r0, r0, #18
    lsr r5, r0, #24
    add r0, sp, #24
    bl import_veneer_0001b0
    add r6, sp, #24
    ldm r6, {r0, r1, r2, r3}
    add r6, sp, #8
    stm r6, {r0, r1, r2, r3}
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    str r5, [sp, #4]
    str r7, [sp]
    ldr r2, [r4, #48]
    mov r3, #1
    add r1, sp, #8
    bl import_veneer_0001d0

@ File offset 0xdc8.
.Lloc_000dc8:
    ldr r0, [r4, #56]
    mov r6, #0
    mov r5, r6
    cmp r0, #0
    bls .Lloc_000ef4

@ File offset 0xddc.
.Lloc_000ddc:
    nop {0}
    bl import_veneer_000278
    ldr r0, [r0, #36]
    add r1, r4, r5, lsl #4
    ldr r0, [r0, #4]
    ldrd r2, [r1, #96]
    add r0, r0, #319488
    strd r2, [sp]
    ldrd r2, [r1, #88]
    add r0, r0, #3872
    bl import_veneer_000280
    cmp r0, #0
    ldr r0, [r4, #56]
    movne r6, #1
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_000ddc
    cmp r6, #0
    beq .Lloc_000ef4
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000e44
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, #0
    blx r2

@ File offset 0xe44.
.Lloc_000e44:
    ldrb r0, [r4, #53]
    cmp r0, #0
    beq .Lloc_000e8c
    ldr r1, [r4, #44]
    add r0, sp, #16
    bl import_veneer_0001b0
    add r5, sp, #16
    ldm r5, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    ldr r2, [r4, #48]
    mov r3, #0
    mov r1, sp
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_000edc

@ File offset 0xe8c.
.Lloc_000e8c:
    ldr r0, [r4, #44]
    bl import_veneer_0001c8
    ldr r0, [r0, #28]
    ldr r1, [r4, #44]
    lsl r0, r0, #18
    lsr r5, r0, #24
    add r0, sp, #24
    bl import_veneer_0001b0
    add r6, sp, #24
    ldm r6, {r0, r1, r2, r3}
    add r6, sp, #8
    stm r6, {r0, r1, r2, r3}
    ldr r0, [r4, #36]
    bl import_veneer_0001b8
    str r5, [sp, #4]
    str r7, [sp]
    ldr r2, [r4, #48]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_0001d0

@ File offset 0xedc.
.Lloc_000edc:
    ldr r0, [r4, #32]
    mov r1, #0
    bl import_veneer_0001d8
    add sp, sp, #44
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xef4.
.Lloc_000ef4:
    ldrb r0, [r4, #140]
    cmp r0, #0
    bne .Lloc_000f0c
    ldr r0, [r4, #32]
    mov r1, #0
    bl import_veneer_0001d8

@ File offset 0xf0c.
.Lloc_000f0c:
    mov r0, #2
    b .Lloc_001218

@ File offset 0xf14.
.type sub_000f14, %function
sub_000f14:
    ldr r1, [r4, #44]
    add r0, sp, #16
    bl import_veneer_0001b0
    add r5, sp, #16
    ldm r5, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r1, sp
    ldr r0, [r4, #36]
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000f94
    ldrb r1, [r4, #53]
    mov r5, #16
    cmp r1, #0
    movne r5, #23
    bl import_veneer_000290
    cmp r0, r5
    nop {0}
    bne .Lloc_000f94
    ldr r0, [r4, #36]
    bl import_veneer_000298
    ldr r1, [r4, #48]
    cmp r0, r1
    bne .Lloc_000f94
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #56]
    mov r5, #0
    cmp r0, #0
    bhi .Lloc_000fb4
    b .Lloc_0011c8

@ File offset 0xf94.
.Lloc_000f94:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000cd4

@ File offset 0xfa0.
.Lloc_000fa0:
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, #0
    blx r2
    b .Lloc_000cd4

@ File offset 0xfb4.
.Lloc_000fb4:
    add r1, r4, r5, lsl #4
    ldr r0, [r4, #36]
    add r1, r1, #88
    bl import_veneer_000288
    movs sl, r0
    nop {0}
    beq .Lloc_0011ac
    mov r7, #19
    mov r6, #0
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    beq .Lloc_000ff4
    mov r0, sl
    bl import_veneer_0002a8
    ldr r6, [r0]

@ File offset 0xff4.
.Lloc_000ff4:
    ldrb r0, [r4, #53]
    cmp r0, #0
    beq .Lloc_001024
    mov r7, #26
    mov r0, sl
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001024
    mov r0, sl
    bl import_veneer_0002b8
    ldr r6, [r0]

@ File offset 0x1024.
.Lloc_001024:
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #2
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #12
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #13
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #24
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #17
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #27
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #20
    nop {0}
    beq .Lloc_0010c4
    mov r0, sl
    bl import_veneer_000290
    cmp r0, r7
    movne r8, #1
    bne .Lloc_0010c8

@ File offset 0x10c4.
.Lloc_0010c4:
    mov r8, #0

@ File offset 0x10c8.
.Lloc_0010c8:
    mov r0, sl
    bl import_veneer_000290
    cmp r0, r7
    nop {0}
    bne .Lloc_0010ec
    ldr r0, [r4, #48]
    cmp r0, r6
    movne r9, #1
    bne .Lloc_0010f0

@ File offset 0x10ec.
.Lloc_0010ec:
    mov r9, #0

@ File offset 0x10f0.
.Lloc_0010f0:
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #27
    nop {0}
    beq .Lloc_001118
    mov r0, sl
    bl import_veneer_000290
    cmp r0, #20
    nop {0}
    bne .Lloc_001128

@ File offset 0x1118.
.Lloc_001118:
    ldr r0, [r4, #48]
    cmp r0, r6
    moveq fp, #1
    beq .Lloc_00112c

@ File offset 0x1128.
.Lloc_001128:
    mov fp, #0

@ File offset 0x112c.
.Lloc_00112c:
    nop {0}
    bl import_veneer_0002c0
    cmp r0, #2
    moveq r8, #0
    moveq r9, r8
    orr r0, r8, r9
    orrs r0, r0, fp
    beq .Lloc_00115c
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000cd4
    b .Lloc_000fa0

@ File offset 0x115c.
.Lloc_00115c:
    mov r0, sl
    bl import_veneer_000290
    cmp r0, r7
    ldreq r0, [r4, #48]
    ldrb r1, [r4, #140]
    cmpeq r0, r6
    movne r0, #1
    moveq r0, #0
    cmp r1, #0
    beq .Lloc_001198
    cmp r0, #0
    beq .Lloc_0011ac

@ File offset 0x118c.
.Lloc_00118c:
    mov r0, #0
    str r0, [sp]
    b .Lloc_0011ac

@ File offset 0x1198.
.Lloc_001198:
    ldr r1, [r4, #136]
    cmp r1, r5
    bne .Lloc_0011ac
    cmp r0, #0
    bne .Lloc_00118c

@ File offset 0x11ac.
.Lloc_0011ac:
    ldr r0, [r4, #56]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_000fb4
    ldr r0, [sp]
    cmp r0, #0
    beq .Lloc_00124c

@ File offset 0x11c8.
.Lloc_0011c8:
    mov r0, r4
    bl sub_00096c
    ldrb r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_0011ec
    bl import_veneer_0002c0
    cmp r0, #2
    moveq r0, #3
    beq .Lloc_001218

@ File offset 0x11ec.
.Lloc_0011ec:
    mov r0, #4
    b .Lloc_001218

@ File offset 0x11f4.
.type sub_0011f4, %function
sub_0011f4:
    ldr r0, [r4, #40]
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00124c
    ldr r0, [r4, #32]
    mov r1, #0
    bl import_veneer_0001d8
    mov r0, #4

@ File offset 0x1218.
.Lloc_001218:
    str r0, [r4, #20]
    b .Lloc_00124c

@ File offset 0x1220.
.type sub_001220, %function
sub_001220:
    ldr r0, [r4, #40]
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00124c
    ldr r0, [r4, #24]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #8]
    beq .Lloc_000cd4
    b .Lloc_000cd0

@ File offset 0x124c.
.Lloc_00124c:
    add sp, sp, #44
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1258.
.type sub_001258, %function
sub_001258:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #0
    mov r1, r0
    strd r0, [r4, #8]
    strb r0, [r4, #16]
    mov r5, r0
    str r0, [r4, #20]
    ldr r0, .Lloc_00131c
    str r0, [r4]
    str r5, [r4, #24]
    str r5, [r4, #28]
    bl import_veneer_0002d8
    str r0, [r4, #32]
    bl import_veneer_0002e0
    str r0, [r4, #36]
    bl import_veneer_0002e8
    str r0, [r4, #40]
    str r5, [r4, #48]
    bl import_veneer_0002c0
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    strb r0, [r4, #52]
    str r5, [r4, #64]
    str r5, [r4, #68]
    str r5, [r4, #72]
    str r5, [r4, #76]
    str r5, [r4, #80]
    str r5, [r4, #84]
    str r5, [r4, #88]
    str r5, [r4, #92]
    str r5, [r4, #96]
    str r5, [r4, #100]
    str r5, [r4, #104]
    str r5, [r4, #108]
    str r5, [r4, #112]
    str r5, [r4, #116]
    str r5, [r4, #120]
    str r5, [r4, #124]
    str r5, [r4, #128]
    str r5, [r4, #132]
    str r5, [r4, #136]
    str r5, [r4, #44]
    strb r5, [r4, #53]
    str r5, [r4, #56]
    mov r0, r4
    strb r5, [r4, #140]
    pop {r4, r5, r6, pc}

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.type sub_001320, %function
sub_001320:
    ldr r1, .Lloc_00134c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #36]
    bl import_veneer_0002f0
    mov r0, #0
    bl import_veneer_000268
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x134c.
.Lloc_00134c:
    .fill 0x4, 1, 0x00

@ File offset 0x1350.
.type sub_001350, %function
sub_001350:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_sequence_at_001350_uint32, 0x2c
    .set .Lloc_001378, sub_001350 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_001378
    str r0, [r4]
    ldr r0, [r4, #36]
    bl import_veneer_0002f0
    mov r0, #0
    bl import_veneer_000268
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1378.
.Lloc_001378:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x137c.
.type sub_00137c, %function
sub_00137c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r8, [r0, #16]
    bl import_veneer_0002f8
    movs r7, r0
    beq .Lloc_0013ec
    bl import_veneer_000300
    movs r1, r0
    beq .Lloc_0013ec
    mov r0, #144
    bl import_veneer_000198
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0013c0
    bl sub_001258
    mov r5, r0

@ File offset 0x13c0.
.Lloc_0013c0:
    mov r1, r8
    mov r0, r5
    str r1, [r0, #24]
    mov r1, r6
    mov r0, r5
    bl sub_000960
    mov r1, r5
    mov r0, r7
    bl import_veneer_000308

@ File offset 0x13e4.
.Lloc_0013e4:
    strd r0, [r4, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x13ec.
.Lloc_0013ec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310
    mov r0, #0
    mov r1, r0
    b .Lloc_0013e4

@ File offset 0x140c.
.type sub_00140c, %function
sub_00140c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r8, [r0, #16]
    bl import_veneer_0002f8
    movs r7, r0
    beq .Lloc_00147c
    bl import_veneer_000300
    movs r1, r0
    beq .Lloc_00147c
    mov r0, #80
    bl import_veneer_000198
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_001450
    bl sub_001c78
    mov r5, r0

@ File offset 0x1450.
.Lloc_001450:
    mov r1, r8
    mov r0, r5
    str r1, [r0, #24]
    mov r1, r6
    mov r0, r5
    bl sub_001578
    mov r1, r5
    mov r0, r7
    bl import_veneer_000308

@ File offset 0x1474.
.Lloc_001474:
    strd r0, [r4, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x147c.
.Lloc_00147c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310
    mov r0, #0
    mov r1, r0
    b .Lloc_001474

@ File offset 0x149c.
.type sub_00149c, %function
sub_00149c:
    ldr r1, .Lloc_0014c8
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r2, [r0, #8]!
    ldr r1, [r0, #4]
    mov r0, r2
    bl import_veneer_000318
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x14c8.
.Lloc_0014c8:
    .fill 0x4, 1, 0x00

@ File offset 0x14cc.
.type sub_0014cc, %function
sub_0014cc:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0002e8
    mov r1, #1
    bl import_veneer_0001a8
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0014f8
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1

@ File offset 0x14f8.
.Lloc_0014f8:
    nop {0}
    bl import_veneer_0002e0
    mov r5, r0
    nop {0}
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r4, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #0
    mov r0, r5
    beq .Lloc_00154c
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000320

@ File offset 0x1538.
.Lloc_001538:
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001d8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x154c.
.Lloc_00154c:
    nop {0}
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000328
    nop {0}
    nop {0}
    b .Lloc_001538

@ File offset 0x156c.
.type sub_00156c, %function
sub_00156c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_18_at_00156c, 12
#else
    mov r1, #0
    str r1, [r0, #24]
    bx lr
#endif

@ File offset 0x1578.
.type sub_001578, %function
sub_001578:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_copy_words_at_000960, 12
#else
    ldr r1, [r1]
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x1584.
.type sub_001584, %function
sub_001584:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #116
    mov r5, r0
    bl import_veneer_000270
    cmp r0, #0
    beq .Lloc_0016b4
    bl import_veneer_0002d8
    str r0, [sp, #92]
    bl import_veneer_0002e0
    str r0, [sp, #60]
    bl import_veneer_0002e8
    str r0, [sp, #64]
    bl import_veneer_0002c0
    ldr r1, [r5, #28]
    mov r9, #0
    str r9, [sp, #68]
    cmp r0, #2
    ldr r1, [r1, #60]
    moveq fp, #1
    movne fp, #0
    mov sl, r9
    ldr r8, [r1, #8]
    str r9, [sp, #12]
    str r9, [sp, #8]
    str r9, [sp, #32]
    str r9, [sp, #16]
    str r9, [sp, #20]
    str r9, [sp, #24]
    str r9, [sp, #28]
    str r9, [sp, #52]
    cmp r8, #0
    mov r4, #0
    str r9, [sp, #36]
    str r9, [sp, #40]
    str r9, [sp, #44]
    str r9, [sp, #48]
    str r9, [sp, #72]
    bls .Lloc_001694

@ File offset 0x161c.
.Lloc_00161c:
    ldr r1, [r5, #28]
    mov r0, #16
    add r7, r0, r4, lsl #2
    add r0, sp, #96
    ldr r1, [r1, #60]
    ldr r1, [r1, r7]
    bl import_veneer_0001b0
    add r0, sp, #96
    ldm r0, {r1, r2, r3, ip}
    add r0, sp, #8
    add r6, r0, r4, lsl #4
    stm r6, {r1, r2, r3, ip}
    ldr r0, [r5, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, r7]
    bl import_veneer_000330
    add r1, sp, #72
    cmp fp, #0
    strb r0, [r1, r4]
    beq .Lloc_0016d8
    ldr r0, [r6]
    subs r2, r9, r0
    sbcs r1, sl, #0
    movcc sl, #0
    movcc r9, r0
    bcs .Lloc_001688

@ File offset 0x1684.
.Lloc_001684:
    str r4, [sp, #68]

@ File offset 0x1688.
.Lloc_001688:
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_00161c

@ File offset 0x1694.
.Lloc_001694:
    ldr r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_0016f8
    cmp r0, #1
    beq .Lloc_0017b8
    cmp r0, #2
    bne .Lloc_001c6c
    b .Lloc_001c40

@ File offset 0x16b4.
.Lloc_0016b4:
    ldr r0, [r5, #24]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_0016cc

@ File offset 0x16c8.
.Lloc_0016c8:
    blx r1

@ File offset 0x16cc.
.Lloc_0016cc:
    add sp, sp, #116
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x16d8.
.Lloc_0016d8:
    ldr r1, [r6, #8]!
    ldr r0, [r6, #4]
    subs r2, r9, r1
    sbcs r2, sl, r0
    movcc r9, r1
    movcc sl, r0
    bcs .Lloc_001688
    b .Lloc_001684

@ File offset 0x16f8.
.Lloc_0016f8:
    ldr r0, [r5, #28]
    bl sub_002fac
    nop {0}
    nop {0}
    bl import_veneer_000268
    ldr r0, [r5, #28]
    mov r6, #1
    ldr r1, [r0, #60]
    ldr r1, [r1, #4]
    cmp r1, #0
    beq .Lloc_00177c
    bl sub_003158
    mov r4, r0
    ldr r0, [sp, #60]
    bl import_veneer_0001b8
    add r3, sp, #72
    add r2, sp, #8
    mov r1, fp
    str r6, [sp, #4]
    str r8, [sp]
    bl import_veneer_000338
    ldr r0, [sp, #60]
    nop {0}
    bl import_veneer_0001b8
    mov r2, fp
    mov r1, r4
    bl import_veneer_000340

@ File offset 0x1764.
.Lloc_001764:
    ldr r0, [sp, #92]
    mov r1, #0
    bl import_veneer_0001d8
    str r6, [r5, #20]
    nop {0}
    b .Lloc_001c6c

@ File offset 0x177c.
.Lloc_00177c:
    ldr r0, [sp, #60]
    bl import_veneer_0001b8
    ldrb r2, [sp, #72]
    mov r3, #1
    add r1, sp, #8
    bl import_veneer_000348
    ldr r0, [sp, #60]
    nop {0}
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_001764

@ File offset 0x17b8.
.Lloc_0017b8:
    cmp r8, #0
    mov r6, #0
    bls .Lloc_001c6c

@ File offset 0x17c4.
.Lloc_0017c4:
    add r0, sp, #8
    add r1, r0, r6, lsl #4
    ldr r0, [sp, #60]
    bl import_veneer_000288
    cmp r0, #0
    str r0, [sp, #84]
    beq .Lloc_001858
    mov r7, #19
    mov r9, #0
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001804
    ldr r0, [sp, #84]
    bl import_veneer_0002a8
    ldr r9, [r0]

@ File offset 0x1804.
.Lloc_001804:
    ldr r0, [sp, #60]
    mov sl, #0
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_001840
    ldr r0, [sp, #60]
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_0001c8
    ldr sl, [r0, #24]

@ File offset 0x1840.
.Lloc_001840:
    ldr r0, [r5, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0018ec
    b .Lloc_001948

@ File offset 0x1858.
.Lloc_001858:
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_001874
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r6
    blx r2

@ File offset 0x1874.
.Lloc_001874:
    nop {0}
    bl import_veneer_0002e0
    mov r4, r0
    nop {0}
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r5, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_0018c0

@ File offset 0x18a0.
.Lloc_0018a0:
    mov r0, r4
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000328
    nop {0}
    nop {0}
    b .Lloc_0018d4

@ File offset 0x18c0.
.Lloc_0018c0:
    mov r0, r4
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000320

@ File offset 0x18d4.
.Lloc_0018d4:
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001d8
    add sp, sp, #116
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x18ec.
.Lloc_0018ec:
    ldr r0, [sp, #84]
    mov r7, #26
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001910
    ldr r0, [sp, #84]
    bl import_veneer_0002b8
    ldr r9, [r0]

@ File offset 0x1910.
.Lloc_001910:
    ldr r0, [sp, #60]
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000248
    cmp r0, #0
    nop {0}
    beq .Lloc_001948
    ldr r0, [sp, #60]
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000250
    ldr sl, [r0]

@ File offset 0x1948.
.Lloc_001948:
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #2
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #12
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #13
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #24
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #17
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #27
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #20
    nop {0}
    beq .Lloc_0019e8
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, r7
    movne r4, #1
    bne .Lloc_0019ec

@ File offset 0x19e8.
.Lloc_0019e8:
    mov r4, #0

@ File offset 0x19ec.
.Lloc_0019ec:
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, r7
    nop {0}
    bne .Lloc_001a0c
    cmp r9, sl
    movne r0, #1
    bne .Lloc_001a10

@ File offset 0x1a0c.
.Lloc_001a0c:
    mov r0, #0

@ File offset 0x1a10.
.Lloc_001a10:
    str r0, [sp, #92]
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #27
    nop {0}
    beq .Lloc_001a3c
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, #20
    nop {0}
    bne .Lloc_001a48

@ File offset 0x1a3c.
.Lloc_001a3c:
    cmp r9, sl
    moveq r0, #1
    beq .Lloc_001a4c

@ File offset 0x1a48.
.Lloc_001a48:
    mov r0, #0

@ File offset 0x1a4c.
.Lloc_001a4c:
    str r0, [sp, #100]
    bl import_veneer_0002c0
    cmp r0, #2
    ldrne r0, [sp, #92]
    moveq r4, #0
    moveq r0, r4
    orr r1, r4, r0
    ldr r0, [sp, #100]
    streq r4, [sp, #92]
    orrs r0, r0, r1
    beq .Lloc_001ac4
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_001a94
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r6
    blx r2

@ File offset 0x1a94.
.Lloc_001a94:
    nop {0}
    bl import_veneer_0002e0
    mov r4, r0
    nop {0}
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r5, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_0018c0
    b .Lloc_0018a0

@ File offset 0x1ac4.
.Lloc_001ac4:
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, r7
    nop {0}
    beq .Lloc_001b3c
    mov r1, #0
    add r0, r5, #32
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_001b3c
    ldr r0, [r5, #24]
    cmp r0, #0
    beq .Lloc_001b0c
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r6
    blx r2

@ File offset 0x1b0c.
.Lloc_001b0c:
    nop {0}
    bl import_veneer_0002e0
    mov r4, r0
    nop {0}
    bl import_veneer_0002d8
    mov r6, r0
    ldr r0, [r5, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_0018c0
    b .Lloc_0018a0

@ File offset 0x1b3c.
.Lloc_001b3c:
    ldr r0, [sp, #84]
    bl import_veneer_000290
    cmp r0, r7
    ldreq r0, [sp, #68]
    cmpeq r6, r0
    cmpeq r9, sl
    bne .Lloc_001c30
    ldr r0, [r5, #28]
    bl sub_002fac
    cmp fp, #0
    mov r6, r0
    beq .Lloc_001bf4
    ldr r3, [sp, #68]
    add r2, sp, #8
    add r1, sp, #76
    mov r0, #0
    ldr r2, [r2, r3, lsl #4]
    add r4, sp, #80
    stm r1, {r0, r4}
    mov r1, r0
    str r0, [sp, #4]
    mov r3, r2
    add r0, sp, #88
    str r2, [sp]
    str r4, [sp, #84]
    bl import_veneer_0001e0
    add r0, sp, #76
    add r2, sp, #108
    mov r1, r4
    bl import_veneer_0001e8
    ldr r0, [sp, #64]
    mov r1, r6
    bl import_veneer_0001f0
    ldr r0, [r5, #28]
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #4
    ldreq r0, [sp, #64]
    bleq import_veneer_0001f8
    ldr r0, [sp, #64]
    add r2, sp, #76
    mov r1, #1
    bl import_veneer_000200
    nop {0}
    nop {0}
    b .Lloc_001c24

@ File offset 0x1bf4.
.Lloc_001bf4:
    nop {0}
    bl import_veneer_000208
    ldr r0, [sp, #64]
    mov r1, r6
    bl import_veneer_0001f0
    ldr r1, [sp, #68]
    add r0, sp, #8
    add r0, r0, r1, lsl #4
    mov r1, #1
    ldrd r2, [r0, #8]
    ldr r0, [sp, #64]
    bl import_veneer_000240

@ File offset 0x1c24.
.Lloc_001c24:
    mov r0, #2
    str r0, [r5, #20]
    b .Lloc_001c6c

@ File offset 0x1c30.
.Lloc_001c30:
    add r6, r6, #1
    cmp r6, r8
    bcc .Lloc_0017c4
    b .Lloc_001c6c

@ File offset 0x1c40.
.Lloc_001c40:
    ldr r0, [sp, #64]
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001c6c
    ldr r0, [r5, #24]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #8]
    beq .Lloc_0016cc
    b .Lloc_0016c8

@ File offset 0x1c6c.
.Lloc_001c6c:
    add sp, sp, #116
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1c78.
.type sub_001c78, %function
sub_001c78:
    push {r4, r5, r6, lr}
    mov r1, #0
    add r3, r0, #8
    mov r2, r1
    stm r3, {r1, r2}
    mov r5, r1
    strb r1, [r0, #16]
    str r1, [r0, #20]
    ldr r1, .Lloc_001cc0
    str r1, [r0], #24
    str r5, [r0], #8
    bl import_veneer_000360
    ldr r1, .Lliteral_001cc4
    sub r4, r0, #32
    str r5, [r0, #-4]
    bl import_veneer_000368
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1cc0.
.Lloc_001cc0:
    .fill 0x4, 1, 0x00

@ File offset 0x1cc4.
.Lliteral_001cc4:
    .word 0x0000afc8

@ File offset 0x1cc8.
.type sub_001cc8, %function
sub_001cc8:
    ldr r1, .Lloc_001cf4
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    mov r0, #0
    bl import_veneer_000268
    add r0, r4, #32
    bl import_veneer_000370
    pop {r4, lr}
    sub r0, r0, #32
    b import_veneer_000188

@ File offset 0x1cf4.
.Lloc_001cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x1cf8.
.type sub_001cf8, %function
sub_001cf8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_sequence_at_001cf8_uint32, 0x2c
    .set .Lloc_001d20, sub_001cf8 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_001d20
    str r0, [r4]
    mov r0, #0
    bl import_veneer_000268
    add r0, r4, #32
    bl import_veneer_000370
    sub r0, r0, #32
    pop {r4, pc}

@ File offset 0x1d20.
.Lloc_001d20:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1d24.
.type sub_001d24, %function
sub_001d24:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_001d78
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000378
    cmp r0, #0
    beq .Lloc_001d78
    mov r0, r4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_000388
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1d78.
.Lloc_001d78:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1d80.
.type sub_001d80, %function
sub_001d80:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    bl import_veneer_000390
    ldr r0, [r5, #136]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000398
    mov r4, r0
    mov r0, r5
    bl import_veneer_000390
    mov r7, r0
    mov r1, #0
    bl import_veneer_0003a0
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0003a8
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_001e68
    ldr r1, [r0]
    mov r0, r6
    bl import_veneer_0003b0
    ldr r2, .Lloc_001e6c
    mov r1, r0
    add r3, r2, #8
    vldr s0, [r2]
    vldmia r3, {s1-s6}
    add r3, r4, #8
    vstr s0, [r4]
    vstmia r3, {s1-s5}
    vstr s6, [r4, #28]
    ldrd r2, [r2, #32]
    str r0, [r4, #4]
    ldr r0, .Lloc_001e70
    strd r2, [r4, #32]
    mov r3, sp
    ldr r2, [r0]
    mov r0, r6
    bl import_veneer_0003b8
    str r0, [r4, #8]
    mov r0, sp
    str r6, [r4, #12]
    bl import_veneer_0003c0
    ldr r1, [r5, #136]
    mov r3, #1
    mov r2, r4
    mov r0, r5
    bl import_veneer_0003c8
    mov r0, r4
    bl import_veneer_0003d0
    mov r0, r5
    bl import_veneer_000380
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    ldr r2, .Lliteral_001e74
    b import_veneer_0003d8

@ File offset 0x1e68.
.Lloc_001e68:
    .fill 0x4, 1, 0x00

@ File offset 0x1e6c.
.Lloc_001e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x1e70.
.Lloc_001e70:
    .fill 0x4, 1, 0x00

@ File offset 0x1e74.
.Lliteral_001e74:
    .word 0x00050007

@ File offset 0x1e78.
.type sub_001e78, %function
sub_001e78:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r7, .Lloc_001f84
    add r3, sp, #56
    add r0, r7, #8
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    mov r1, #0
    ldr r0, [r4, #152]
    ldr r6, [r0, #40]
    mov r0, r6
    bl import_veneer_0003e0
    mov r5, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003e0
    str r5, [sp, #56]
    ldr r3, [r7, #36]
    add r7, r7, #20
    mov r6, r0
    ldm r7, {r0, r1, r2}
    add r7, sp, #36
    str r3, [sp, #52]
    stm r7, {r0, r1, r2, r5}
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001f04
    ldr r1, [r4, #136]
    ldr r2, [r1, #8]
    mov r1, r6
    bl import_veneer_0003e8

@ File offset 0x1f04.
.Lloc_001f04:
    str r0, [r4, #140]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001f30
    ldr r1, [r4, #136]
    ldr r1, [r1, #8]
    bl import_veneer_0003f0

@ File offset 0x1f30.
.Lloc_001f30:
    mov r1, #0
    str r0, [r4, #144]
    add r3, sp, #28
    strd r0, [sp, #20]
    mov r2, #8
    stm r3, {r1, r2}
    add r3, sp, #4
    ldr r1, [r4, #140]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003f8
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1f84.
.Lloc_001f84:
    .fill 0x4, 1, 0x00

@ File offset 0x1f88.
.type sub_001f88, %function
sub_001f88:
    cmp r1, #0
    moveq r1, #4
    strbeq r1, [r0, #160]
    moveq r0, #0
    movne r0, #1
    bx lr

@ File offset 0x1fa0.
.type sub_001fa0, %function
sub_001fa0:
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x1fa8.
.type sub_001fa8, %function
sub_001fa8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x1fac.
.Lloc_001fac:
    .fill 0x4, 1, 0x00

@ File offset 0x1fb0.
.Lloc_001fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x1fb4.
.Lloc_001fb4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fb8.
.Lloc_001fb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1fbc.
.Lloc_001fbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fc0.
.type sub_001fc0, %function
sub_001fc0:
    mov r1, #3
    b .Lloc_001fdc

@ File offset 0x1fc8.
.type sub_001fc8, %function
sub_001fc8:
    mov r1, #1
    b .Lloc_001fdc

@ File offset 0x1fd0.
.type sub_001fd0, %function
sub_001fd0:
    mov r1, #2
    b .Lloc_001fdc

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
    mov r1, #5

@ File offset 0x1fdc.
.Lloc_001fdc:
    strb r1, [r0, #160]
    bx lr

@ File offset 0x1fe4.
.type sub_001fe4, %function
sub_001fe4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x1fe8.
.type sub_001fe8, %function
sub_001fe8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000390
    ldr r1, [r4, #152]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000400
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2020.
.type sub_002020, %function
sub_002020:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_forward_at_002020, 0x4
#else
    b import_veneer_000408
#endif

@ File offset 0x2024.
.type sub_002024, %function
sub_002024:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r3
    mov r7, r2
    mov r6, r1
    vpush {d8}
    sub sp, sp, #8
    ldr r2, [r3, #20]
    vldr s16, [sp, #40]
    mov r1, r5
    mov r3, r2
    bl import_veneer_000410
    ldr r3, .Lloc_00211c
    mov r1, #0
    add ip, r0, #132
    str r3, [r0]
    add r3, r3, #108
    str r3, [r0, #128]
    str r1, [r0, #140]
    add r3, r3, #36
    str r1, [r0, #144]
    stm ip, {r3, r5}
    mov r4, r0
    mov r8, #1
    strb r8, [r0, #148]
    strd r6, [r4, #152]
    strb r1, [r0, #160]
    vstr s16, [r0, #164]
    mvn r2, #0
    strb r1, [r4, #168]
    str r2, [r4, #172]
    bl sub_001e78
    mov r0, r4
    bl sub_001d80
    ldr r1, [r4, #156]
    add r0, r4, #132
    str r0, [r1, #144]
    ldr r1, [r4, #156]
    mov r0, r4
    bl import_veneer_000418
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0003a0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0003a8
    ldr r0, [r0]
    str r0, [sp]
    mov r0, sp
    bl import_veneer_0003c0
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #146
    mov r1, r3
    bl import_veneer_000420
    mov r0, r4
    add r1, r4, #128
    strb r8, [r4, #168]
    bl import_veneer_000428
    add sp, sp, #8
    mov r0, r4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x211c.
.Lloc_00211c:
    .fill 0x4, 1, 0x00

@ File offset 0x2120.
.type sub_002120, %function
sub_002120:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_release_result_at_002120, 0x10
#else
    push {r4, lr}
    bl sub_002f20
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2130.
.type sub_002130, %function
sub_002130:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2138.
.type sub_002138, %function
sub_002138:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r7, .Lloc_002244
    add r3, sp, #56
    add r0, r7, #12
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    mov r1, #0
    ldr r0, [r4, #144]
    ldr r6, [r0, #40]
    mov r0, r6
    bl import_veneer_0003e0
    mov r5, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003e0
    str r5, [sp, #56]
    ldr r3, [r7, #40]
    add r7, r7, #24
    mov r6, r0
    ldm r7, {r0, r1, r2}
    add r7, sp, #36
    str r3, [sp, #52]
    stm r7, {r0, r1, r2, r5}
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0021c4
    ldr r1, [r4, #132]
    ldr r2, [r1, #8]
    mov r1, r6
    bl import_veneer_0003e8

@ File offset 0x21c4.
.Lloc_0021c4:
    str r0, [r4, #136]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0021f0
    ldr r1, [r4, #132]
    ldr r1, [r1, #8]
    bl import_veneer_0003f0

@ File offset 0x21f0.
.Lloc_0021f0:
    mov r1, #0
    str r0, [r4, #140]
    add r3, sp, #28
    strd r0, [sp, #20]
    mov r2, #8
    stm r3, {r1, r2}
    add r3, sp, #4
    ldr r1, [r4, #136]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0003f8
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2244.
.Lloc_002244:
    .fill 0x4, 1, 0x00

@ File offset 0x2248.
.type sub_002248, %function
sub_002248:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2250.
.type sub_002250, %function
sub_002250:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2254.
.type sub_002254, %function
sub_002254:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000390
    ldr r1, [r4, #144]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000400
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x228c.
.type sub_00228c, %function
sub_00228c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_forward_at_00228c, 0x4
#else
    b import_veneer_000408
#endif

@ File offset 0x2290.
.type sub_002290, %function
sub_002290:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r2, #20]
    mov r6, r1
    mov r1, r5
    mov r3, r2
    bl import_veneer_000410
    ldr r2, .Lloc_002324
    mov r1, #0
    str r1, [r0, #136]
    add r3, r2, #104
    str r2, [r0]
    add r2, r0, #128
    str r1, [r0, #140]
    stm r2, {r3, r5}
    mov r4, r0
    str r6, [r0, #144]
    strh r1, [r0, #148]
    strb r1, [r0, #150]
    bl sub_002138
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #155
    mov r1, r3
    bl import_veneer_000420
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #153
    mov r1, r3
    bl import_veneer_000420
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #154
    mov r1, r3
    bl import_veneer_000420
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2324.
.Lloc_002324:
    .fill 0x4, 1, 0x00

@ File offset 0x2328.
.type sub_002328, %function
sub_002328:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002394
    add r1, r0, #104
    str r0, [r4]
    mov r0, r4
    str r1, [r4, #128]
    bl import_veneer_000430
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002364
    bl import_veneer_000438
    bl import_veneer_000188
    str r5, [r4, #140]

@ File offset 0x2364.
.Lloc_002364:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_002380
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x2380.
.Lloc_002380:
    mov r0, r4
    bl import_veneer_000440
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2394.
.Lloc_002394:
    .fill 0x4, 1, 0x00

@ File offset 0x2398.
.type sub_002398, %function
sub_002398:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0023fc
    add r1, r0, #104
    str r0, [r4]
    mov r0, r4
    str r1, [r4, #128]
    bl import_veneer_000430
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0023d4
    bl import_veneer_000438
    bl import_veneer_000188
    str r5, [r4, #140]

@ File offset 0x23d4.
.Lloc_0023d4:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_0023f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x23f0.
.Lloc_0023f0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000440

@ File offset 0x23fc.
.Lloc_0023fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2400.
.type sub_002400, %function
sub_002400:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2404.
.type sub_002404, %function
sub_002404:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2408.
.type sub_002408, %function
sub_002408:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x240c.
.type sub_00240c, %function
sub_00240c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #72]
    ldrb r0, [r0, #160]
    ldr r1, [r4, #44]
    mov r5, #0
    cmp r1, #9
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x2430.
.type sub_002430, %function
sub_002430:
    pop {r4, r5, r6, pc}

@ File offset 0x2434.
.Lloc_002434:
    .fill 0x4, 1, 0x00

@ File offset 0x2438.
.Lloc_002438:
    .fill 0x4, 1, 0x00

@ File offset 0x243c.
.Lloc_00243c:
    .fill 0x4, 1, 0x00

@ File offset 0x2440.
.Lloc_002440:
    .fill 0x4, 1, 0x00

@ File offset 0x2444.
.Lloc_002444:
    .fill 0x4, 1, 0x00

@ File offset 0x2448.
.Lloc_002448:
    .fill 0x4, 1, 0x00

@ File offset 0x244c.
.Lloc_00244c:
    .fill 0x4, 1, 0x00

@ File offset 0x2450.
.Lloc_002450:
    .fill 0x4, 1, 0x00

@ File offset 0x2454.
.Lloc_002454:
    .fill 0x4, 1, 0x00

@ File offset 0x2458.
.type sub_002458, %function
sub_002458:
    cmp r0, #4
    beq .Lloc_002488
    cmp r0, #1
    beq .Lloc_00249c
    cmp r0, #2
    bne sub_002430
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    ldr r1, [r4, #84]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b sub_002c6c

@ File offset 0x2488.
.Lloc_002488:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    pop {r4, r5, r6, lr}
    nop {0}
    b .Lloc_002bec

@ File offset 0x249c.
.Lloc_00249c:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    mov r2, #0
    mov r1, #50
    bl sub_002c6c
    add r0, r4, #56
    nop {0}
    bl sub_002bdc
    ldr r0, [r4, #40]
    nop {0}
    ldr r0, [r0, #72]
    nop {0}
    nop {0}
    bl sub_002bc8
    add r4, r4, #44
    mov r0, #4
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x24e4.
.type sub_0024e4, %function
sub_0024e4:
    ldr r0, [r4, #40]
    ldr r1, [r0, #60]
    ldr r1, [r1, #4]
    cmp r1, #3
    cmpne r1, #4
    beq .Lloc_002524
    ldr r0, [r0, #72]
    mov r1, #0
    nop {0}
    bl sub_002b2c
    ldr r0, [r4, #40]
    nop {0}
    ldr r0, [r0, #72]
    mov r2, #0
    mov r1, #44
    b .Lloc_002534

@ File offset 0x2524.
.Lloc_002524:
    nop {0}
    ldr r0, [r0, #72]
    mov r2, #0
    mov r1, #43

@ File offset 0x2534.
.Lloc_002534:
    bl sub_002c6c
    add r4, r4, #44
    mov r0, #5
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x2548.
.type sub_002548, %function
sub_002548:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    ldr r1, [r4, #80]
    nop {0}
    bl sub_002b2c
    ldr r0, [r4, #40]
    nop {0}
    ldr r0, [r0, #72]
    mov r1, #45
    nop {0}
    bl sub_002ac0
    add r4, r4, #44
    mov r0, #6
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x2584.
.type sub_002584, %function
sub_002584:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    mov r1, #55
    nop {0}
    bl sub_002ac0
    add r4, r4, #44
    mov r0, #6
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x25a8.
.type sub_0025a8, %function
sub_0025a8:
    ldr r0, [r4, #88]
    add r1, r0, #1
    cmp r0, #45
    str r1, [r4, #88]
    bcc sub_002430
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #60]
    strb r1, [r0, #1]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x25e4.
.type sub_0025e4, %function
sub_0025e4:
    cmp r0, #5
    bne sub_002430
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x2604.
.type sub_002604, %function
sub_002604:
    cmp r0, #3
    bne sub_002430
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x2624.
.type sub_002624, %function
sub_002624:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x263c.
.type sub_00263c, %function
sub_00263c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_00263c, 12
#else
    mov r1, #7
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x2648.
.type sub_002648, %function
sub_002648:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_002648, 12
#else
    mov r1, #3
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x2654.
.type sub_002654, %function
sub_002654:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_and_return_value_at_002654, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #72]
    bl sub_002bc8
    mov r0, #1
    str r0, [r4, #44]
    pop {r4, pc}
#endif

@ File offset 0x2674.
.type sub_002674, %function
sub_002674:
    mov r2, #2
    str r2, [r0, #44]!
    str r1, [r0, #36]
    bx lr

@ File offset 0x2684.
.type sub_002684, %function
sub_002684:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_002684, 12
#else
    mov r1, #8
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x2690.
.type sub_002690, %function
sub_002690:
    ldr r0, [r0, #40]
    ldr r0, [r0, #60]
    ldrb r1, [r0, #1]
    cmp r1, #0
    moveq r1, #1
    movne r1, #0
    strb r1, [r0]
    mov r0, #1
    bx lr

@ File offset 0x26b4.
.type sub_0026b4, %function
sub_0026b4:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #68]
    bl sub_0029f8
    mov r0, #64
    str r0, [r4, #84]
    ldr r0, [r4, #40]
    ldr r1, [r0, #60]
    ldr r1, [r1, #4]
    cmp r1, #0
    beq .Lloc_002718
    cmp r1, #1
    moveq r1, #39
    beq .Lloc_002714
    cmp r1, #2
    moveq r1, #40
    beq .Lloc_002714
    cmp r1, #3
    moveq r1, #41
    beq .Lloc_002714
    cmp r1, #4
    moveq r1, #42
    bne .Lloc_002718

@ File offset 0x2714.
.Lloc_002714:
    str r1, [r4, #84]

@ File offset 0x2718.
.Lloc_002718:
    nop {0}
    ldr r0, [r0, #72]
    ldr r1, [r4, #84]
    mov r2, #0
    bl sub_002c6c
    ldr r0, [r4, #40]
    mov r1, sp
    str r0, [sp]
    add r0, r4, #56
    bl sub_00140c
    mov r0, #1
    pop {r3, r4, r5, pc}

@ File offset 0x2748.
.Lloc_002748:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000448
    ldr r1, .Lloc_002790
    add r3, r0, #36
    mov r5, #0
    str r1, [r0]
    add r2, r1, #100
    stm r3, {r2, r4, r5}
    add r1, r0, #36
    str r5, [r0, #48]
    add r0, r0, #56
    bl sub_0029b0
    sub r0, r0, #56
    str r5, [r0, #80]
    str r5, [r0, #84]
    str r5, [r0, #88]
    pop {r4, r5, r6, pc}

@ File offset 0x2790.
.Lloc_002790:
    .fill 0x4, 1, 0x00

@ File offset 0x2794.
.type sub_002794, %function
sub_002794:
    ldr r1, .Lloc_0027bc
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #100
    str r2, [r0], #20
    bl sub_00298c
    sub r0, r0, #56
    bl import_veneer_000450
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x27bc.
.Lloc_0027bc:
    .fill 0x4, 1, 0x00

@ File offset 0x27c0.
.type sub_0027c0, %function
sub_0027c0:
    ldr r1, .Lloc_0027e4
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #100
    str r2, [r0], #20
    bl sub_00298c
    pop {r4, lr}
    sub r0, r0, #56
    b import_veneer_000450

@ File offset 0x27e4.
.Lloc_0027e4:
    .fill 0x4, 1, 0x00

@ File offset 0x27e8.
.type sub_0027e8, %function
sub_0027e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x27ec.
.type sub_0027ec, %function
sub_0027ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x27f0.
.type sub_0027f0, %function
sub_0027f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x27f4.
.type sub_0027f4, %function
sub_0027f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #72]
    ldrb r0, [r0, #160]
    ldr r1, [r4, #44]
    mov r5, #0
    cmp r1, #9
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x2818.
.type sub_002818, %function
sub_002818:
    pop {r4, r5, r6, pc}

@ File offset 0x281c.
.Lloc_00281c:
    .fill 0x4, 1, 0x00

@ File offset 0x2820.
.Lloc_002820:
    .fill 0x4, 1, 0x00

@ File offset 0x2824.
.Lloc_002824:
    .fill 0x4, 1, 0x00

@ File offset 0x2828.
.Lloc_002828:
    .fill 0x4, 1, 0x00

@ File offset 0x282c.
.Lloc_00282c:
    .fill 0x4, 1, 0x00

@ File offset 0x2830.
.Lloc_002830:
    .fill 0x4, 1, 0x00

@ File offset 0x2834.
.Lloc_002834:
    .fill 0x4, 1, 0x00

@ File offset 0x2838.
.Lloc_002838:
    .fill 0x4, 1, 0x00

@ File offset 0x283c.
.Lloc_00283c:
    .fill 0x4, 1, 0x00

@ File offset 0x2840.
.type sub_002840, %function
sub_002840:
    cmp r0, #4
    beq .Lloc_002870
    cmp r0, #1
    beq .Lloc_002884
    cmp r0, #2
    bne sub_002818
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #57
    b sub_002c6c

@ File offset 0x2870.
.Lloc_002870:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    pop {r4, r5, r6, lr}
    nop {0}
    b .Lloc_002bec

@ File offset 0x2884.
.Lloc_002884:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    mov r2, #0
    mov r1, #50
    bl sub_002c6c
    add r0, r4, #56
    nop {0}
    bl sub_002bdc
    ldr r0, [r4, #40]
    nop {0}
    ldr r0, [r0, #72]
    nop {0}
    nop {0}
    bl sub_002bc8
    add r4, r4, #44
    mov r0, #4
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x28cc.
.type sub_0028cc, %function
sub_0028cc:
    add r4, r4, #44
    mov r0, #5
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x28dc.
.type sub_0028dc, %function
sub_0028dc:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    mov r1, #58
    nop {0}
    bl sub_002ac0
    add r4, r4, #44
    mov r0, #6
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x2900.
.type sub_002900, %function
sub_002900:
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    mov r1, #55
    nop {0}
    bl sub_002ac0
    add r4, r4, #44
    mov r0, #6
    stm r4, {r0, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x2924.
.type sub_002924, %function
sub_002924:
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #60]
    strb r1, [r0, #1]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x294c.
.type sub_00294c, %function
sub_00294c:
    cmp r0, #5
    bne sub_002818

@ File offset 0x2954.
.type sub_002954, %function
sub_002954:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
    cmp r0, #3
    bne sub_002818
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x298c.
.type sub_00298c, %function
sub_00298c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_and_return_at_00298c_uint32, 0x24
    .set .Lloc_0029ac, sub_00298c + 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0029ac
    str r0, [r4]
    ldrd r0, [r4, #8]
    bl import_veneer_000318
    mov r0, r4
    pop {r4, pc}

@ File offset 0x29ac.
.Lloc_0029ac:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x29b0.
.type sub_0029b0, %function
sub_0029b0:
    push {r4, lr}
    ldr r3, .Lloc_0029f4
    mov r4, r0
    mov r2, #0
    str r2, [r4, #8]
    mov r0, r2
    str r3, [r4]
    cmp r1, #0
    strd r0, [r4, #12]
    bne .Lloc_0029ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310

@ File offset 0x29ec.
.Lloc_0029ec:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x29f4.
.Lloc_0029f4:
    .fill 0x4, 1, 0x00

@ File offset 0x29f8.
.type sub_0029f8, %function
sub_0029f8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r9, #1
    ldr r0, [r0, #144]
    ldr r5, [r0, #60]
    ldr r0, [r5, #8]
    cmp r0, #1
    ldrne r1, [r5, #12]
    cmpne r1, #1
    beq .Lloc_002a40
    cmp r0, #0
    mov r4, #0
    bls .Lloc_002a74

@ File offset 0x2a2c.
.Lloc_002a2c:
    add r7, r6, r4
    ldrb r0, [r7, #148]
    cmp r0, #0
    bne .Lloc_002aac
    b .Lloc_002a78

@ File offset 0x2a40.
.Lloc_002a40:
    ldrb r0, [r6, #148]
    cmp r0, #0
    bne .Lloc_002a74
    ldr r0, [r5, #16]
    bl import_veneer_000458
    cmp r0, #0
    nop {0}
    beq .Lloc_002a74
    ldr r2, [r5, #16]
    mov r1, #1
    mov r0, r6
    bl sub_002cdc
    strb r9, [r6, #148]

@ File offset 0x2a74.
.Lloc_002a74:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2a78.
.Lloc_002a78:
    add r8, r5, r4, lsl #2
    ldr r0, [r8, #16]
    cmp r0, #0
    beq .Lloc_002aac
    bl import_veneer_000458
    cmp r0, #0
    nop {0}
    beq .Lloc_002aac
    ldr r2, [r8, #16]
    mov r1, r4
    mov r0, r6
    bl sub_002cdc
    strb r9, [r7, #148]

@ File offset 0x2aac.
.Lloc_002aac:
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_002a2c
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2ac0.
.type sub_002ac0, %function
sub_002ac0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, #0
    strb r7, [r0, #160]
    ldr r0, [r0, #156]
    mov r5, r1
    strb r7, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000460
    mov r6, r5
    ldr r0, [r4, #156]
    mov r5, #1
    bl import_veneer_000468
    ldr r0, [r4, #152]
    mov r2, r6
    mov r1, #40
    ldr r0, [r0, #48]
    bl import_veneer_000470
    str r5, [sp]
    ldr ip, [r4, #156]
    mov r3, r7
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000478
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2b2c.
.type sub_002b2c, %function
sub_002b2c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    mov r2, #16
    add r1, r2, r1, lsl #2
    sub sp, sp, #24
    ldr r0, [r0, #60]
    ldr r6, [r0, r1]
    mov r0, r6
    bl import_veneer_000480
    ldr r2, [r4, #136]
    mov r1, r0
    add r0, sp, #8
    ldr r2, [r2, #8]
    bl import_veneer_000488
    ldr r0, [r4, #152]
    ldr r5, [r0, #48]
    mov r0, r6
    bl import_veneer_000490
    and r4, r0, #255
    cmp r4, #2
    bls .Lloc_002b98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310

@ File offset 0x2b98.
.Lloc_002b98:
    mov r0, #0
    mov r1, r0
    str r0, [sp]
    mov r3, r4
    add r2, sp, #8
    add r0, r5, #52
    bl import_veneer_000498
    add r0, sp, #8
    nop {0}
    bl import_veneer_0004a0
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x2bc8.
.type sub_002bc8, %function
sub_002bc8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_forward_loaded_at_002bc8, 0x14
#else
    mov r3, #0
    ldr r0, [r0, #96]
    mov r2, #144
    mov r1, r3
    b import_veneer_000420
#endif

@ File offset 0x2bdc.
.type sub_002bdc, %function
sub_002bdc:
    ldr r2, [r0, #8]!
    ldr r1, [r0, #4]
    mov r0, r2
    b import_veneer_0004a8

@ File offset 0x2bec.
.Lloc_002bec:
    push {r4, r5, lr}
    sub sp, sp, #28
    mov r5, #0
    mov r4, r0
    mov r2, #1
    strb r5, [r0, #160]
    ldr r0, [r0, #156]
    mov r1, r2
    bl import_veneer_0004b0
    ldr r0, [r4, #156]
    strb r5, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000460
    mvn r0, #0
    mov r1, #22
    mov r2, #21
    mov r3, #40
    str r0, [sp, #20]
    str r0, [sp, #24]
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #12]
    str r0, [sp, #16]
    ldr r0, [r4, #156]
    mov r3, #0
    mov r2, #49
    mov r1, #40
    bl import_veneer_0004b8
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x2c6c.
.type sub_002c6c, %function
sub_002c6c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, #0
    strb r0, [r4, #160]
    ldr r0, [r4, #156]
    mov r7, #1
    mov r6, r1
    mov r5, r2
    strb r7, [r0, #166]
    ldr r0, [r0, #148]
    mov r1, #45
    add r0, r0, #140
    bl import_veneer_0004c0
    ldr r0, [r4, #156]
    bl import_veneer_000468
    ldr r0, [r4, #152]
    mov r2, r6
    mov r1, #40
    ldr r0, [r0, #48]
    bl import_veneer_000470
    str r5, [sp]
    ldr ip, [r4, #156]
    mov r3, r7
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000478
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2cdc.
.type sub_002cdc, %function
sub_002cdc:
    cmp r1, #3
    bxcs lr
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r7, r2
    mov r5, r1
    sub sp, sp, #180
    ldr r2, .Lloc_002f10
    add r3, sp, #132
    ldm r2, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    mov r1, #0
    ldr r0, [r4, #96]
    bl import_veneer_0003a0
    mov fp, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0003a8
    ldr r0, [r0]
    add r9, sp, #132
    mov r3, #1
    str r0, [sp, #168]
    ldr r2, [r9, r5, lsl #2]
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_000420
    mov r0, r7
    bl import_veneer_000480
    ldr r1, [r4, #132]
    ldr r2, [r1, #8]
    mov r1, r0
    add r0, sp, #152
    bl import_veneer_000488
    mov r0, r7
    bl import_veneer_000490
    and r6, r0, #255
    cmp r6, #2
    bls .Lloc_002d88
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310

@ File offset 0x2d88.
.Lloc_002d88:
    mov r8, #0
    str r8, [sp]
    ldr r0, [r4, #96]
    mov r3, r6
    add r2, sp, #152
    mov r1, r8
    bl import_veneer_0004c8
    ldr r1, [r9, r5, lsl #2]
    mov r0, fp
    bl import_veneer_0003b0
    mov r1, r0
    add r3, sp, #168
    mov r2, #89
    mov r0, fp
    bl import_veneer_0004d0
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #97
    bl import_veneer_0004d8
    ldr r1, [r9, r5, lsl #2]
    mov r0, fp
    bl import_veneer_0003b0
    mov r6, r0
    mov r1, r0
    add r3, sp, #168
    mov r2, #87
    mov r0, fp
    bl import_veneer_0004e0
    movs ip, r0
    nop {0}
    beq .Lloc_002ef4
    ldr r0, [r4, #144]
    mvn r1, #0
    mov r3, #0
    mov r2, r3
    ldr r4, [r0, #64]
    strh r1, [sp, #20]
    strh r1, [sp, #24]
    add r0, sp, #20
    strh r1, [sp, #22]
    strh r1, [sp, #26]
    strh r1, [sp, #28]

@ File offset 0x2e30.
.Lloc_002e30:
    add r9, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add sl, r0, r3, lsl #1
    strh r1, [r9, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [sl, #10]
    bcc .Lloc_002e30
    strb r8, [r0, #38]
    vldr s0, .Lliteral_002f14
    strb r8, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r8, [r0, #44]
    str r8, [r0, #48]
    vstr s0, [r0, #68]
    strb r8, [r0, #52]
    strb r8, [r0, #40]
    str r8, [r0, #-4]
    str r8, [r0, #-20]
    str r8, [r0, #-16]
    str r8, [r0, #-12]
    str r8, [r0, #-8]
    add r3, sp, #168
    mov r2, #95
    mov r1, r6
    mov r0, fp
    str r6, [sp, #12]
    str ip, [sp]
    bl import_veneer_0004e0
    str r0, [sp, #8]
    mov r0, r7
    bl import_veneer_0004e8
    mov r1, r0
    mov r0, sp
    bl import_veneer_0004f0
    mov r3, #1
    mov r2, sp
    mov r1, r5
    mov r0, r4
    bl import_veneer_0004f8

@ File offset 0x2ef4.
.Lloc_002ef4:
    add r0, sp, #152
    bl import_veneer_0004a0
    add r0, sp, #168
    nop {0}
    bl import_veneer_0003c0
    add sp, sp, #180
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2f10.
.Lloc_002f10:
    .fill 0x4, 1, 0x00

@ File offset 0x2f14.
.Lliteral_002f14:
    .fill 0x4, 1, 0x00

@ File offset 0x2f18.
.type sub_002f18, %function
sub_002f18:
    sub r0, r0, #132
    mov r0, r0

@ File offset 0x2f20.
.type sub_002f20, %function
sub_002f20:
    ldr r1, .Lloc_002fa8
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r1, #108
    add r2, r1, #144
    add r3, r4, #128
    str r1, [r4]
    stm r3, {r0, r2}
    mov r1, #0
    mov r0, r4
    bl import_veneer_000428
    ldr r0, [r4, #156]
    bl import_veneer_000500
    ldr r0, [r4, #156]
    mov r5, #0
    str r5, [r0, #144]
    mov r0, r4
    bl import_veneer_000430
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_002f80
    bl import_veneer_000438
    bl import_veneer_000188
    str r5, [r4, #144]

@ File offset 0x2f80.
.Lloc_002f80:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_002f9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]

@ File offset 0x2f9c.
.Lloc_002f9c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000440

@ File offset 0x2fa8.
.Lloc_002fa8:
    .fill 0x4, 1, 0x00

@ File offset 0x2fac.
.type sub_002fac, %function
sub_002fac:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002c0
    ldr r1, [r4, #60]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    ldr r1, [r1, #4]
    mov r4, #7
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00301c

@ File offset 0x2fdc.
.Lloc_002fdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2fe0.
.Lloc_002fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x2fe4.
.Lloc_002fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fe8.
.Lloc_002fe8:
    .fill 0x4, 1, 0x00

@ File offset 0x2fec.
.Lloc_002fec:
    .fill 0x4, 1, 0x00

@ File offset 0x2ff0.
.type sub_002ff0, %function
sub_002ff0:
    cmp r0, #0
    movne r4, #8
    b .Lloc_003030

@ File offset 0x2ffc.
.type sub_002ffc, %function
sub_002ffc:
    cmp r0, #0
    movne r4, #4
    moveq r4, #3
    b .Lloc_003030

@ File offset 0x300c.
.type sub_00300c, %function
sub_00300c:
    cmp r0, #0
    movne r4, #6
    moveq r4, #5
    b .Lloc_003030

@ File offset 0x301c.
.Lloc_00301c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310

@ File offset 0x3030.
.Lloc_003030:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3038.
.type sub_003038, %function
sub_003038:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_003038, 12
#else
    mov r1, #7
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x3044.
.type sub_003044, %function
sub_003044:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_003044, 12
#else
    mov r1, #3
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x3050.
.type sub_003050, %function
sub_003050:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_003050, 12
#else
    mov r1, #1
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x305c.
.type sub_00305c, %function
sub_00305c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_00305c, 12
#else
    mov r1, #2
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x3068.
.type sub_003068, %function
sub_003068:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_2c_at_002684, 12
#else
    mov r1, #8
    str r1, [r0, #44]
    bx lr
#endif

@ File offset 0x3074.
.type sub_003074, %function
sub_003074:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x307c.
.type sub_00307c, %function
sub_00307c:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #68]
    bl sub_0029f8
    ldr r0, [r4, #40]
    ldr r0, [r0, #72]
    mov r2, #0
    mov r1, #57
    bl sub_002c6c
    ldr r0, [r4, #40]
    mov r1, sp
    str r0, [sp]
    add r0, r4, #56
    bl sub_00137c
    mov r0, #1
    pop {r3, r4, r5, pc}

@ File offset 0x30c0.
.Lloc_0030c0:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000448
    ldr r2, .Lloc_003100
    mov r1, #0
    str r1, [r0, #44]
    str r2, [r0]
    add r3, r2, #100
    str r1, [r0, #48]
    add r2, r0, #36
    add r1, r0, #36
    add r0, r0, #56
    stm r2, {r3, r4}
    bl sub_0029b0
    sub r0, r0, #56
    pop {r4, pc}

@ File offset 0x3100.
.Lloc_003100:
    .fill 0x4, 1, 0x00

@ File offset 0x3104.
.type sub_003104, %function
sub_003104:
    ldr r1, .Lloc_00312c
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #100
    str r2, [r0], #20
    bl sub_00298c
    sub r0, r0, #56
    bl import_veneer_000450
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x312c.
.Lloc_00312c:
    .fill 0x4, 1, 0x00

@ File offset 0x3130.
.type sub_003130, %function
sub_003130:
    ldr r1, .Lloc_003154
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #100
    str r2, [r0], #20
    bl sub_00298c
    pop {r4, lr}
    sub r0, r0, #56
    b import_veneer_000450

@ File offset 0x3154.
.Lloc_003154:
    .fill 0x4, 1, 0x00

@ File offset 0x3158.
.type sub_003158, %function
sub_003158:
    push {r4, lr}
    ldr r0, [r0, #60]
    ldr r0, [r0, #4]
    cmp r0, #1
    moveq r0, #0
    beq .Lloc_0031a4
    cmp r0, #2
    moveq r0, #1
    cmpne r0, #3
    beq .Lloc_0031a4
    cmp r0, #4
    moveq r0, #2
    beq .Lloc_0031a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310
    mov r0, #0

@ File offset 0x31a4.
.Lloc_0031a4:
    pop {r4, pc}

@ File offset 0x31a8.
.type sub_0031a8, %function
sub_0031a8:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r6, r0
    mov r5, r2
    bne .Lloc_0031d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310

@ File offset 0x31d0.
.Lloc_0031d0:
    cmp r5, #0
    bne .Lloc_0031ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310

@ File offset 0x31ec.
.Lloc_0031ec:
    strd r4, [r6, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x31f4.
.type sub_0031f4, %function
sub_0031f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_and_return_at_0031f4_uint32, 0x38
    .set .Lloc_003228, sub_0031f4 + 0x34
#else
    push {r4, lr}
    mov r4, r1
    mov r2, #10485760
    mov r1, #4194304
    bl import_veneer_000508
    ldr r2, .Lloc_003228
    mov r1, #0
    str r1, [r0, #64]
    str r2, [r0]
    str r4, [r0, #60]
    str r1, [r0, #68]
    str r1, [r0, #72]
    pop {r4, pc}

@ File offset 0x3228.
.Lloc_003228:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x322c.
.type sub_00322c, %function
sub_00322c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_release_result_at_00322c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000510
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x323c.
.type sub_00323c, %function
sub_00323c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_forward_at_00323c, 0x4
#else
    b import_veneer_000510
#endif

@ File offset 0x3240.
.type sub_003240, %function
sub_003240:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_3_at_003240, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x3248.
.type sub_003248, %function
sub_003248:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x3250.
.type sub_003250, %function
sub_003250:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3258.
.type sub_003258, %function
sub_003258:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3260.
.type sub_003260, %function
sub_003260:
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003290
    ldr r0, [r0, #60]
    ldr r1, [r0, #4]
    cmp r1, #4
    bhi .Lloc_003290
    ldr r0, [r0, #12]
    cmp r0, #0
    cmpne r0, #1
    beq .Lloc_0032a8

@ File offset 0x3290.
.Lloc_003290:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000310
    mov r0, #0

@ File offset 0x32a8.
.Lloc_0032a8:
    pop {r4, pc}

@ File offset 0x32ac.
.type sub_0032ac, %function
sub_0032ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_3_at_003240, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x32b4.
.type sub_0032b4, %function
sub_0032b4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0032e4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00347c

@ File offset 0x32e4.
.Lloc_0032e4:
    pop {r4, pc}

@ File offset 0x32e8.
.type sub_0032e8, %function
sub_0032e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x32f0.
.type sub_0032f0, %function
sub_0032f0:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_003318
    ldr r1, .Lloc_00331c
    str r1, [r0]

@ File offset 0x3318.
.Lloc_003318:
    pop {r4, pc}

@ File offset 0x331c.
.Lloc_00331c:
    .fill 0x4, 1, 0x00

@ File offset 0x3320.
.type sub_003320, %function
sub_003320:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3328.
.type sub_003328, %function
sub_003328:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000198
    cmp r0, #0
    mov r8, #1
    mov r6, #0
    beq .Lloc_0033d0
    ldr r1, .Lloc_0033f0
    mov r3, #3
    mov r2, #28
    bl import_veneer_000518
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r7, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x3390.
.Lloc_003390:
    add r0, sp, #8
    strb r6, [sp]
    str r9, [sp, #4]
    stm r0, {r7, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r7, [sp, #16]
    str r7, [sp, #20]
    strb r6, [sp, #24]
    bl import_veneer_000520
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_003390
    mov r0, r5

@ File offset 0x33d0.
.Lloc_0033d0:
    mov r2, #3
    strb r2, [r0]
    mov r1, #2
    strb r8, [r0, #28]
    strb r1, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x33f0.
.Lloc_0033f0:
    .fill 0x4, 1, 0x00

@ File offset 0x33f4.
.type sub_0033f4, %function
sub_0033f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_write_fields_return_at_0033f4, 0x14
    .set .Lloc_003404, sub_0033f4 + 0x10
#else
    ldr r2, .Lloc_003404
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x3404.
.Lloc_003404:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3408.
.type sub_003408, %function
sub_003408:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_forward_at_003408, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x340c.
.type sub_00340c, %function
sub_00340c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x3410.
.type sub_003410, %function
sub_003410:
    push {r4, lr}
    ldr r2, [r0, #4]
    mov r4, r0
    cmp r1, #0
    mov r0, #0
    ldr r2, [r2, #8]
    beq .Lloc_003454
    cmp r1, #1
    bne .Lloc_003478
    ldr r1, [r2, #8]
    mov r0, #80
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_003478
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0030c0

@ File offset 0x3454.
.Lloc_003454:
    ldr r1, [r2, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_003478
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002748

@ File offset 0x3478.
.Lloc_003478:
    pop {r4, pc}

@ File offset 0x347c.
.Lloc_00347c:
    ldr r2, .Lloc_00348c
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x348c.
.Lloc_00348c:
    .fill 0x4, 1, 0x00

@ File offset 0x3490.
.type sub_003490, %function
sub_003490:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_forward_at_003490, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x3494.
.type sub_003494, %function
sub_003494:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x3498.
.type sub_003498, %function
sub_003498:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_minus_1_at_003498, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x34a0.
.type sub_0034a0, %function
sub_0034a0:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r1, [r4, #40]
    ldr r5, [r0, #8]
    str r1, [r0, #64]
    mov r0, #152
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0034d8
    ldr r1, [r4, #80]
    mov r2, r5
    bl sub_002290

@ File offset 0x34d8.
.Lloc_0034d8:
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #176
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00350c
    ldr r1, [r4, #84]
    mov r3, r5
    str r1, [sp]
    ldr r1, [r4, #80]
    ldr r2, [r4, #36]
    bl sub_002024

@ File offset 0x350c.
.Lloc_00350c:
    str r0, [r4, #88]
    ldr r3, [r4, #80]
    mov r2, r0
    ldr r1, [r4, #84]
    mov r0, r3
    bl sub_0031a8
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_003548
    ldr r1, [r4, #80]
    mov r2, #1
    bl import_veneer_000528

@ File offset 0x3548.
.Lloc_003548:
    str r0, [r4, #92]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_003570
    ldr r1, [r4, #80]
    mov r2, #1
    bl import_veneer_000530

@ File offset 0x3570.
.Lloc_003570:
    str r0, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x3578.
.type sub_003578, %function
sub_003578:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #84]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0035a4
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0

@ File offset 0x35a4.
.Lloc_0035a4:
    ldr r0, [r5, #88]
    cmp r0, #0
    beq .Lloc_0035c4
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0

@ File offset 0x35c4.
.Lloc_0035c4:
    ldr r0, [r5, #92]
    cmp r0, #0
    beq .Lloc_0035e4
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0

@ File offset 0x35e4.
.Lloc_0035e4:
    ldr r0, [r5, #96]
    cmp r0, #0
    beq .Lloc_003604
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0

@ File offset 0x3604.
.Lloc_003604:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x360c.
.type sub_00360c, %function
sub_00360c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_sequence_at_00360c_uint32, 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    bl import_veneer_000538
    ldr r0, [r4, #96]
    bl import_veneer_000538
    ldr r0, [r4, #84]
    bl import_veneer_000538
    ldr r0, [r4, #88]
    pop {r4, lr}
    b import_veneer_000538
#endif

@ File offset 0x3638.
.type sub_003638, %function
sub_003638:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #2
    bl import_veneer_0003e0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #40
    mov r0, r3
    bl import_veneer_000540
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x3670.
.type sub_003670, %function
sub_003670:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r5, #1
    add r0, sp, #4
    mov r6, #255
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #226
    mov r1, r3
    bl import_veneer_000548
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #228
    mov r1, #1
    bl import_veneer_000548
    mov r0, #10
    bl import_veneer_000550
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #40
    mov r1, #2
    mov r0, ip
    bl import_veneer_000548
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x36f4.
.type sub_0036f4, %function
sub_0036f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_bound_reference_at_0036f4_uint32, 0xc
#else
    str r1, [r0, #80]
    mov r1, r2
    b import_veneer_000558
#endif

@ File offset 0x3700.
.type sub_003700, %function
sub_003700:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_sequence_at_003700_uint32, 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    mov r5, r1
    bl import_veneer_000560
    ldr r0, [r4, #96]
    mov r1, r5
    bl import_veneer_000560
    ldr r0, [r4, #84]
    mov r1, r5
    bl import_veneer_000560
    ldr r0, [r4, #88]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000560
#endif

@ File offset 0x373c.
.type sub_00373c, %function
sub_00373c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_write_fields_return_at_00373c, 0x30
    .set .Lloc_003768, sub_00373c + 0x2c
#else
    push {r4, lr}
    bl import_veneer_000568
    ldr r2, .Lloc_003768
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    pop {r4, pc}

@ File offset 0x3768.
.Lloc_003768:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x376c.
.type sub_00376c, %function
sub_00376c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_003808
    ldr r1, [r0, #92]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0037a0
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #92]

@ File offset 0x37a0.
.Lloc_0037a0:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0037bc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0x37bc.
.Lloc_0037bc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0037d8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #84]

@ File offset 0x37d8.
.Lloc_0037d8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0037f4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x37f4.
.Lloc_0037f4:
    mov r0, r4
    bl import_veneer_000570
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x3808.
.Lloc_003808:
    .fill 0x4, 1, 0x00

@ File offset 0x380c.
.type sub_00380c, %function
sub_00380c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    ldr r1, .Lloc_00389c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00383c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #92]

@ File offset 0x383c.
.Lloc_00383c:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_003858
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0x3858.
.Lloc_003858:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003874
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3874.
.Lloc_003874:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003890
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3890.
.Lloc_003890:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000570

@ File offset 0x389c.
.Lloc_00389c:
    .fill 0x4, 1, 0x00

@ File offset 0x38a0.
.type sub_0038a0, %function
sub_0038a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x38a8.
.type sub_0038a8, %function
sub_0038a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38ac.
.type sub_0038ac, %function
sub_0038ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38b0.
.type sub_0038b0, %function
sub_0038b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38b4.
.type sub_0038b4, %function
sub_0038b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38b8.
.type sub_0038b8, %function
sub_0038b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38bc.
.type sub_0038bc, %function
sub_0038bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38c0.
.type sub_0038c0, %function
sub_0038c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38c4.
.type sub_0038c4, %function
sub_0038c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x38cc.
.type sub_0038cc, %function
sub_0038cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x38d4.
.type sub_0038d4, %function
sub_0038d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38d8.
.type sub_0038d8, %function
sub_0038d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38dc.
.type sub_0038dc, %function
sub_0038dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x38e0.
.type sub_0038e0, %function
sub_0038e0:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x3904.
.type sub_003904, %function
sub_003904:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x390c.
.type sub_00390c, %function
sub_00390c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3914.
.type sub_003914, %function
sub_003914:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x391c.
.type sub_00391c, %function
sub_00391c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3924.
.type sub_003924, %function
sub_003924:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x392c.
.type sub_00392c, %function
sub_00392c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3934.
.type sub_003934, %function
sub_003934:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_0_at_0032e8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x393c.
.type sub_00393c, %function
sub_00393c:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldr r0, [r0, #-128]
    mov r5, r1
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003968

@ File offset 0x3960.
.Lloc_003960:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x3968.
.Lloc_003968:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_003960
    mov r0, r4
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_000388
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x39a0.
.type sub_0039a0, %function
sub_0039a0:
    cmp r1, #0
    sub r2, r0, #128
    moveq r1, #4
    moveq r0, #0
    movne r0, #1
    strbeq r1, [r2, #160]
    bx lr

@ File offset 0x39bc.
.type sub_0039bc, %function
sub_0039bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x39c0.
.type sub_0039c0, %function
sub_0039c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x39c8.
.type sub_0039c8, %function
sub_0039c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_return_1_at_000598, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x39d0.
.type sub_0039d0, %function
sub_0039d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x39d4.
.type sub_0039d4, %function
sub_0039d4:
    cmp r1, #5
    sub r0, r0, #132
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x39e0.
.type sub_0039e0, %function
sub_0039e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x39e4.
.Lloc_0039e4:
    .fill 0x4, 1, 0x00

@ File offset 0x39e8.
.Lloc_0039e8:
    .fill 0x4, 1, 0x00

@ File offset 0x39ec.
.Lloc_0039ec:
    .fill 0x4, 1, 0x00

@ File offset 0x39f0.
.Lloc_0039f0:
    .fill 0x4, 1, 0x00

@ File offset 0x39f4.
.Lloc_0039f4:
    .fill 0x4, 1, 0x00

@ File offset 0x39f8.
.type sub_0039f8, %function
sub_0039f8:
    mov r1, #3
    b .Lloc_003a14

@ File offset 0x3a00.
.type sub_003a00, %function
sub_003a00:
    mov r1, #1
    b .Lloc_003a14

@ File offset 0x3a08.
.type sub_003a08, %function
sub_003a08:
    mov r1, #2
    b .Lloc_003a14

@ File offset 0x3a10.
.type sub_003a10, %function
sub_003a10:
    mov r1, #5

@ File offset 0x3a14.
.Lloc_003a14:
    strb r1, [r0, #160]
    bx lr

@ File offset 0x3a1c.
.type sub_003a1c, %function
sub_003a1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_call_and_return_at_003a1c_uint32, 0x14
#else
    sub r0, r0, #132
    push {r4, lr}
    bl sub_002f20
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3a30.
.type sub_003a30, %function
sub_003a30:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x3a34.
.type sub_003a34, %function
sub_003a34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003a34, 12
#else
    mov r1, #7
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3a40.
.type sub_003a40, %function
sub_003a40:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003a40, 12
#else
    mov r1, #3
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3a4c.
.type sub_003a4c, %function
sub_003a4c:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #4]
    ldr r0, [r0, #72]
    bl sub_002bc8
    mov r0, #1
    str r0, [r4, #44]
    pop {r4, pc}

@ File offset 0x3a6c.
.type sub_003a6c, %function
sub_003a6c:
    mov r2, #2
    str r2, [r0, #8]!
    str r1, [r0, #36]
    bx lr

@ File offset 0x3a7c.
.type sub_003a7c, %function
sub_003a7c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003a7c, 12
#else
    mov r1, #8
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3a88.
.type sub_003a88, %function
sub_003a88:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x3a8c.
.type sub_003a8c, %function
sub_003a8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003a34, 12
#else
    mov r1, #7
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3a98.
.type sub_003a98, %function
sub_003a98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003a40, 12
#else
    mov r1, #3
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3aa4.
.type sub_003aa4, %function
sub_003aa4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003aa4, 12
#else
    mov r1, #1
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3ab0.
.type sub_003ab0, %function
sub_003ab0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003ab0, 12
#else
    mov r1, #2
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3abc.
.type sub_003abc, %function
sub_003abc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_set_word_8_at_003a7c, 12
#else
    mov r1, #8
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x3ac8.
.type sub_003ac8, %function
sub_003ac8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_003ac8, 0x2c0
    .set .Lloc_003b2c, sub_003ac8 + 0x64
    .set .Lloc_003b5c, sub_003ac8 + 0x94
    .set .Lloc_003b84, sub_003ac8 + 0xbc
    .set .Lloc_003bd8, sub_003ac8 + 0x110
    .set .Lloc_003c08, sub_003ac8 + 0x140
    .set .Lloc_003c30, sub_003ac8 + 0x168
    .set .Lloc_003c84, sub_003ac8 + 0x1bc
    .set .Lloc_003cb4, sub_003ac8 + 0x1ec
    .set .Lloc_003ce4, sub_003ac8 + 0x21c
    .set .Lliteral_003cec, sub_003ac8 + 0x224
    .set .Lliteral_003cf0, sub_003ac8 + 0x228
    .set .Lloc_003cf4, sub_003ac8 + 0x22c
    .set .Lloc_003cf8, sub_003ac8 + 0x230
    .set .Lloc_003cfc, sub_003ac8 + 0x234
    .set .Lloc_003d00, sub_003ac8 + 0x238
    .set .Ldata_003d04, sub_003ac8 + 0x23c
    .set .Lloc_003d14, sub_003ac8 + 0x24c
    .set .Lloc_003d18, sub_003ac8 + 0x250
    .set .Lloc_003d1c, sub_003ac8 + 0x254
    .set .Lloc_003d20, sub_003ac8 + 0x258
    .set .Ldata_003d24, sub_003ac8 + 0x25c
    .set .Lloc_003d40, sub_003ac8 + 0x278
    .set .Lloc_003d44, sub_003ac8 + 0x27c
    .set .Lloc_003d48, sub_003ac8 + 0x280
    .set .Lloc_003d4c, sub_003ac8 + 0x284
    .set .Ldata_003d50, sub_003ac8 + 0x288
    .set .Lloc_003d84, sub_003ac8 + 0x2bc
#else
    ldr r0, .Lloc_003cf4
    vldr s0, .Lliteral_003cec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003cf8
    ldr r4, .Lliteral_003cf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b84
    ldr r0, .Lloc_003cf8
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_003b84
    ldr r0, .Lloc_003cfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b5c
    ldr r0, .Lloc_003cfc
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_003b5c
    ldr r1, .Lloc_003d00
    add r0, pc, #472  @ .Ldata_003d04
    str r4, [r1]

@ File offset 0x3b2c.
.Lloc_003b2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cf0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b2c
    ldr r0, .Lloc_003cfc
    bl import_veneer_000580

@ File offset 0x3b5c.
.Lloc_003b5c:
    ldr r0, .Lloc_003d00
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_003d14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003cf8
    bl import_veneer_000580

@ File offset 0x3b84.
.Lloc_003b84:
    ldr r0, .Lloc_003d18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c30
    ldr r0, .Lloc_003d18
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003c30
    ldr r0, .Lloc_003d1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c08
    ldr r0, .Lloc_003d1c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003c08
    ldr r1, .Lloc_003d20
    add r0, pc, #332  @ .Ldata_003d24
    str r4, [r1]

@ File offset 0x3bd8.
.Lloc_003bd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cf0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bd8
    ldr r0, .Lloc_003d1c
    bl import_veneer_000580

@ File offset 0x3c08.
.Lloc_003c08:
    ldr r0, .Lloc_003d20
    ldr r1, .Lloc_003d14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_003d40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d18
    bl import_veneer_000580

@ File offset 0x3c30.
.Lloc_003c30:
    ldr r0, .Lloc_003d44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ce4
    ldr r0, .Lloc_003d44
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003ce4
    ldr r0, .Lloc_003d48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cb4
    ldr r0, .Lloc_003d48
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003cb4
    ldr r1, .Lloc_003d4c
    add r0, pc, #204  @ .Ldata_003d50
    str r4, [r1]

@ File offset 0x3c84.
.Lloc_003c84:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cf0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c84
    ldr r0, .Lloc_003d48
    bl import_veneer_000580

@ File offset 0x3cb4.
.Lloc_003cb4:
    ldr r0, .Lloc_003d4c
    ldr r1, .Lloc_003d40
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_003d84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003d44
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x3ce4.
.Lloc_003ce4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3cec.
.Lliteral_003cec:
    .word 0x3f32b8c3

@ File offset 0x3cf0.
.Lliteral_003cf0:
    .word 0x01000193

@ File offset 0x3cf4.
.Lloc_003cf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3cf8.
.Lloc_003cf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3cfc.
.Lloc_003cfc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3d00.
.Lloc_003d00:
    .fill 0x4, 1, 0x00

@ File offset 0x3d04.
.Ldata_003d04:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3d14.
.Lloc_003d14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3d18.
.Lloc_003d18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3d1c.
.Lloc_003d1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3d20.
.Lloc_003d20:
    .fill 0x4, 1, 0x00

@ File offset 0x3d24.
.Ldata_003d24:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3d40.
.Lloc_003d40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3d44.
.Lloc_003d44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3d48.
.Lloc_003d48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3d4c.
.Lloc_003d4c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d50.
.Ldata_003d50:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3d84.
.Lloc_003d84:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3d88.
.type sub_003d88, %function
sub_003d88:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_003d88, 0x2c0
    .set .Lloc_003dec, sub_003d88 + 0x64
    .set .Lloc_003e1c, sub_003d88 + 0x94
    .set .Lloc_003e44, sub_003d88 + 0xbc
    .set .Lloc_003e98, sub_003d88 + 0x110
    .set .Lloc_003ec8, sub_003d88 + 0x140
    .set .Lloc_003ef0, sub_003d88 + 0x168
    .set .Lloc_003f44, sub_003d88 + 0x1bc
    .set .Lloc_003f74, sub_003d88 + 0x1ec
    .set .Lloc_003fa4, sub_003d88 + 0x21c
    .set .Lliteral_003fac, sub_003d88 + 0x224
    .set .Lliteral_003fb0, sub_003d88 + 0x228
    .set .Lloc_003fb4, sub_003d88 + 0x22c
    .set .Lloc_003fb8, sub_003d88 + 0x230
    .set .Lloc_003fbc, sub_003d88 + 0x234
    .set .Lloc_003fc0, sub_003d88 + 0x238
    .set .Ldata_003fc4, sub_003d88 + 0x23c
    .set .Lloc_003fd4, sub_003d88 + 0x24c
    .set .Lloc_003fd8, sub_003d88 + 0x250
    .set .Lloc_003fdc, sub_003d88 + 0x254
    .set .Lloc_003fe0, sub_003d88 + 0x258
    .set .Ldata_003fe4, sub_003d88 + 0x25c
    .set .Lloc_004000, sub_003d88 + 0x278
    .set .Lloc_004004, sub_003d88 + 0x27c
    .set .Lloc_004008, sub_003d88 + 0x280
    .set .Lloc_00400c, sub_003d88 + 0x284
    .set .Ldata_004010, sub_003d88 + 0x288
    .set .Lloc_004044, sub_003d88 + 0x2bc
#else
    ldr r0, .Lloc_003fb4
    vldr s0, .Lliteral_003fac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003fb8
    ldr r4, .Lliteral_003fb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e44
    ldr r0, .Lloc_003fb8
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_003e44
    ldr r0, .Lloc_003fbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e1c
    ldr r0, .Lloc_003fbc
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_003e1c
    ldr r1, .Lloc_003fc0
    add r0, pc, #472  @ .Ldata_003fc4
    str r4, [r1]

@ File offset 0x3dec.
.Lloc_003dec:
    ldr r2, [r1]
    ldr r3, .Lliteral_003fb0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003dec
    ldr r0, .Lloc_003fbc
    bl import_veneer_000580

@ File offset 0x3e1c.
.Lloc_003e1c:
    ldr r0, .Lloc_003fc0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_003fd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003fb8
    bl import_veneer_000580

@ File offset 0x3e44.
.Lloc_003e44:
    ldr r0, .Lloc_003fd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ef0
    ldr r0, .Lloc_003fd8
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003ef0
    ldr r0, .Lloc_003fdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ec8
    ldr r0, .Lloc_003fdc
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003ec8
    ldr r1, .Lloc_003fe0
    add r0, pc, #332  @ .Ldata_003fe4
    str r4, [r1]

@ File offset 0x3e98.
.Lloc_003e98:
    ldr r2, [r1]
    ldr r3, .Lliteral_003fb0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e98
    ldr r0, .Lloc_003fdc
    bl import_veneer_000580

@ File offset 0x3ec8.
.Lloc_003ec8:
    ldr r0, .Lloc_003fe0
    ldr r1, .Lloc_003fd4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004000
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003fd8
    bl import_veneer_000580

@ File offset 0x3ef0.
.Lloc_003ef0:
    ldr r0, .Lloc_004004
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fa4
    ldr r0, .Lloc_004004
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003fa4
    ldr r0, .Lloc_004008
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f74
    ldr r0, .Lloc_004008
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_003f74
    ldr r1, .Lloc_00400c
    add r0, pc, #204  @ .Ldata_004010
    str r4, [r1]

@ File offset 0x3f44.
.Lloc_003f44:
    ldr r2, [r1]
    ldr r3, .Lliteral_003fb0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f44
    ldr r0, .Lloc_004008
    bl import_veneer_000580

@ File offset 0x3f74.
.Lloc_003f74:
    ldr r0, .Lloc_00400c
    ldr r1, .Lloc_004000
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004044
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004004
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x3fa4.
.Lloc_003fa4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3fac.
.Lliteral_003fac:
    .word 0x3f32b8c3

@ File offset 0x3fb0.
.Lliteral_003fb0:
    .word 0x01000193

@ File offset 0x3fb4.
.Lloc_003fb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3fb8.
.Lloc_003fb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3fbc.
.Lloc_003fbc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3fc0.
.Lloc_003fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fc4.
.Ldata_003fc4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3fd4.
.Lloc_003fd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3fd8.
.Lloc_003fd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3fdc.
.Lloc_003fdc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3fe0.
.Lloc_003fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fe4.
.Ldata_003fe4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4000.
.Lloc_004000:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4004.
.Lloc_004004:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4008.
.Lloc_004008:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x400c.
.Lloc_00400c:
    .fill 0x4, 1, 0x00

@ File offset 0x4010.
.Ldata_004010:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4044.
.Lloc_004044:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4048.
.type sub_004048, %function
sub_004048:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_004048, 0x2c0
    .set .Lloc_0040ac, sub_004048 + 0x64
    .set .Lloc_0040dc, sub_004048 + 0x94
    .set .Lloc_004104, sub_004048 + 0xbc
    .set .Lloc_004158, sub_004048 + 0x110
    .set .Lloc_004188, sub_004048 + 0x140
    .set .Lloc_0041b0, sub_004048 + 0x168
    .set .Lloc_004204, sub_004048 + 0x1bc
    .set .Lloc_004234, sub_004048 + 0x1ec
    .set .Lloc_004264, sub_004048 + 0x21c
    .set .Lliteral_00426c, sub_004048 + 0x224
    .set .Lliteral_004270, sub_004048 + 0x228
    .set .Lloc_004274, sub_004048 + 0x22c
    .set .Lloc_004278, sub_004048 + 0x230
    .set .Lloc_00427c, sub_004048 + 0x234
    .set .Lloc_004280, sub_004048 + 0x238
    .set .Ldata_004284, sub_004048 + 0x23c
    .set .Lloc_004294, sub_004048 + 0x24c
    .set .Lloc_004298, sub_004048 + 0x250
    .set .Lloc_00429c, sub_004048 + 0x254
    .set .Lloc_0042a0, sub_004048 + 0x258
    .set .Ldata_0042a4, sub_004048 + 0x25c
    .set .Lloc_0042c0, sub_004048 + 0x278
    .set .Lloc_0042c4, sub_004048 + 0x27c
    .set .Lloc_0042c8, sub_004048 + 0x280
    .set .Lloc_0042cc, sub_004048 + 0x284
    .set .Ldata_0042d0, sub_004048 + 0x288
    .set .Lloc_004304, sub_004048 + 0x2bc
#else
    ldr r0, .Lloc_004274
    vldr s0, .Lliteral_00426c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004278
    ldr r4, .Lliteral_004270
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004104
    ldr r0, .Lloc_004278
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004104
    ldr r0, .Lloc_00427c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040dc
    ldr r0, .Lloc_00427c
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_0040dc
    ldr r1, .Lloc_004280
    add r0, pc, #472  @ .Ldata_004284
    str r4, [r1]

@ File offset 0x40ac.
.Lloc_0040ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_004270
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0040ac
    ldr r0, .Lloc_00427c
    bl import_veneer_000580

@ File offset 0x40dc.
.Lloc_0040dc:
    ldr r0, .Lloc_004280
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004294
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004278
    bl import_veneer_000580

@ File offset 0x4104.
.Lloc_004104:
    ldr r0, .Lloc_004298
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041b0
    ldr r0, .Lloc_004298
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0041b0
    ldr r0, .Lloc_00429c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004188
    ldr r0, .Lloc_00429c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004188
    ldr r1, .Lloc_0042a0
    add r0, pc, #332  @ .Ldata_0042a4
    str r4, [r1]

@ File offset 0x4158.
.Lloc_004158:
    ldr r2, [r1]
    ldr r3, .Lliteral_004270
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004158
    ldr r0, .Lloc_00429c
    bl import_veneer_000580

@ File offset 0x4188.
.Lloc_004188:
    ldr r0, .Lloc_0042a0
    ldr r1, .Lloc_004294
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_0042c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004298
    bl import_veneer_000580

@ File offset 0x41b0.
.Lloc_0041b0:
    ldr r0, .Lloc_0042c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004264
    ldr r0, .Lloc_0042c4
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004264
    ldr r0, .Lloc_0042c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004234
    ldr r0, .Lloc_0042c8
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004234
    ldr r1, .Lloc_0042cc
    add r0, pc, #204  @ .Ldata_0042d0
    str r4, [r1]

@ File offset 0x4204.
.Lloc_004204:
    ldr r2, [r1]
    ldr r3, .Lliteral_004270
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004204
    ldr r0, .Lloc_0042c8
    bl import_veneer_000580

@ File offset 0x4234.
.Lloc_004234:
    ldr r0, .Lloc_0042cc
    ldr r1, .Lloc_0042c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004304
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0042c4
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x4264.
.Lloc_004264:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x426c.
.Lliteral_00426c:
    .word 0x3f32b8c3

@ File offset 0x4270.
.Lliteral_004270:
    .word 0x01000193

@ File offset 0x4274.
.Lloc_004274:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4278.
.Lloc_004278:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x427c.
.Lloc_00427c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4280.
.Lloc_004280:
    .fill 0x4, 1, 0x00

@ File offset 0x4284.
.Ldata_004284:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4294.
.Lloc_004294:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4298.
.Lloc_004298:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x429c.
.Lloc_00429c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x42a0.
.Lloc_0042a0:
    .fill 0x4, 1, 0x00

@ File offset 0x42a4.
.Ldata_0042a4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x42c0.
.Lloc_0042c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x42c4.
.Lloc_0042c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x42c8.
.Lloc_0042c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x42cc.
.Lloc_0042cc:
    .fill 0x4, 1, 0x00

@ File offset 0x42d0.
.Ldata_0042d0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4304.
.Lloc_004304:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4308.
.type sub_004308, %function
sub_004308:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_004308, 0x2c0
    .set .Lloc_00436c, sub_004308 + 0x64
    .set .Lloc_00439c, sub_004308 + 0x94
    .set .Lloc_0043c4, sub_004308 + 0xbc
    .set .Lloc_004418, sub_004308 + 0x110
    .set .Lloc_004448, sub_004308 + 0x140
    .set .Lloc_004470, sub_004308 + 0x168
    .set .Lloc_0044c4, sub_004308 + 0x1bc
    .set .Lloc_0044f4, sub_004308 + 0x1ec
    .set .Lloc_004524, sub_004308 + 0x21c
    .set .Lliteral_00452c, sub_004308 + 0x224
    .set .Lliteral_004530, sub_004308 + 0x228
    .set .Lloc_004534, sub_004308 + 0x22c
    .set .Lloc_004538, sub_004308 + 0x230
    .set .Lloc_00453c, sub_004308 + 0x234
    .set .Lloc_004540, sub_004308 + 0x238
    .set .Ldata_004544, sub_004308 + 0x23c
    .set .Lloc_004554, sub_004308 + 0x24c
    .set .Lloc_004558, sub_004308 + 0x250
    .set .Lloc_00455c, sub_004308 + 0x254
    .set .Lloc_004560, sub_004308 + 0x258
    .set .Ldata_004564, sub_004308 + 0x25c
    .set .Lloc_004580, sub_004308 + 0x278
    .set .Lloc_004584, sub_004308 + 0x27c
    .set .Lloc_004588, sub_004308 + 0x280
    .set .Lloc_00458c, sub_004308 + 0x284
    .set .Ldata_004590, sub_004308 + 0x288
    .set .Lloc_0045c4, sub_004308 + 0x2bc
#else
    ldr r0, .Lloc_004534
    vldr s0, .Lliteral_00452c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004538
    ldr r4, .Lliteral_004530
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043c4
    ldr r0, .Lloc_004538
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_0043c4
    ldr r0, .Lloc_00453c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00439c
    ldr r0, .Lloc_00453c
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00439c
    ldr r1, .Lloc_004540
    add r0, pc, #472  @ .Ldata_004544
    str r4, [r1]

@ File offset 0x436c.
.Lloc_00436c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004530
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00436c
    ldr r0, .Lloc_00453c
    bl import_veneer_000580

@ File offset 0x439c.
.Lloc_00439c:
    ldr r0, .Lloc_004540
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004554
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004538
    bl import_veneer_000580

@ File offset 0x43c4.
.Lloc_0043c4:
    ldr r0, .Lloc_004558
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004470
    ldr r0, .Lloc_004558
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004470
    ldr r0, .Lloc_00455c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004448
    ldr r0, .Lloc_00455c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004448
    ldr r1, .Lloc_004560
    add r0, pc, #332  @ .Ldata_004564
    str r4, [r1]

@ File offset 0x4418.
.Lloc_004418:
    ldr r2, [r1]
    ldr r3, .Lliteral_004530
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004418
    ldr r0, .Lloc_00455c
    bl import_veneer_000580

@ File offset 0x4448.
.Lloc_004448:
    ldr r0, .Lloc_004560
    ldr r1, .Lloc_004554
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004580
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004558
    bl import_veneer_000580

@ File offset 0x4470.
.Lloc_004470:
    ldr r0, .Lloc_004584
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004524
    ldr r0, .Lloc_004584
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004524
    ldr r0, .Lloc_004588
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044f4
    ldr r0, .Lloc_004588
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0044f4
    ldr r1, .Lloc_00458c
    add r0, pc, #204  @ .Ldata_004590
    str r4, [r1]

@ File offset 0x44c4.
.Lloc_0044c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004530
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044c4
    ldr r0, .Lloc_004588
    bl import_veneer_000580

@ File offset 0x44f4.
.Lloc_0044f4:
    ldr r0, .Lloc_00458c
    ldr r1, .Lloc_004580
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_0045c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004584
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x4524.
.Lloc_004524:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x452c.
.Lliteral_00452c:
    .word 0x3f32b8c3

@ File offset 0x4530.
.Lliteral_004530:
    .word 0x01000193

@ File offset 0x4534.
.Lloc_004534:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4538.
.Lloc_004538:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x453c.
.Lloc_00453c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4540.
.Lloc_004540:
    .fill 0x4, 1, 0x00

@ File offset 0x4544.
.Ldata_004544:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4554.
.Lloc_004554:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4558.
.Lloc_004558:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x455c.
.Lloc_00455c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4560.
.Lloc_004560:
    .fill 0x4, 1, 0x00

@ File offset 0x4564.
.Ldata_004564:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4580.
.Lloc_004580:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4584.
.Lloc_004584:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4588.
.Lloc_004588:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x458c.
.Lloc_00458c:
    .fill 0x4, 1, 0x00

@ File offset 0x4590.
.Ldata_004590:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x45c4.
.Lloc_0045c4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x45c8.
.type sub_0045c8, %function
sub_0045c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_0045c8, 0x2c0
    .set .Lloc_00462c, sub_0045c8 + 0x64
    .set .Lloc_00465c, sub_0045c8 + 0x94
    .set .Lloc_004684, sub_0045c8 + 0xbc
    .set .Lloc_0046d8, sub_0045c8 + 0x110
    .set .Lloc_004708, sub_0045c8 + 0x140
    .set .Lloc_004730, sub_0045c8 + 0x168
    .set .Lloc_004784, sub_0045c8 + 0x1bc
    .set .Lloc_0047b4, sub_0045c8 + 0x1ec
    .set .Lloc_0047e4, sub_0045c8 + 0x21c
    .set .Lliteral_0047ec, sub_0045c8 + 0x224
    .set .Lliteral_0047f0, sub_0045c8 + 0x228
    .set .Lloc_0047f4, sub_0045c8 + 0x22c
    .set .Lloc_0047f8, sub_0045c8 + 0x230
    .set .Lloc_0047fc, sub_0045c8 + 0x234
    .set .Lloc_004800, sub_0045c8 + 0x238
    .set .Ldata_004804, sub_0045c8 + 0x23c
    .set .Lloc_004814, sub_0045c8 + 0x24c
    .set .Lloc_004818, sub_0045c8 + 0x250
    .set .Lloc_00481c, sub_0045c8 + 0x254
    .set .Lloc_004820, sub_0045c8 + 0x258
    .set .Ldata_004824, sub_0045c8 + 0x25c
    .set .Lloc_004840, sub_0045c8 + 0x278
    .set .Lloc_004844, sub_0045c8 + 0x27c
    .set .Lloc_004848, sub_0045c8 + 0x280
    .set .Lloc_00484c, sub_0045c8 + 0x284
    .set .Ldata_004850, sub_0045c8 + 0x288
    .set .Lloc_004884, sub_0045c8 + 0x2bc
#else
    ldr r0, .Lloc_0047f4
    vldr s0, .Lliteral_0047ec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0047f8
    ldr r4, .Lliteral_0047f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004684
    ldr r0, .Lloc_0047f8
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004684
    ldr r0, .Lloc_0047fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00465c
    ldr r0, .Lloc_0047fc
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00465c
    ldr r1, .Lloc_004800
    add r0, pc, #472  @ .Ldata_004804
    str r4, [r1]

@ File offset 0x462c.
.Lloc_00462c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00462c
    ldr r0, .Lloc_0047fc
    bl import_veneer_000580

@ File offset 0x465c.
.Lloc_00465c:
    ldr r0, .Lloc_004800
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004814
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047f8
    bl import_veneer_000580

@ File offset 0x4684.
.Lloc_004684:
    ldr r0, .Lloc_004818
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004730
    ldr r0, .Lloc_004818
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004730
    ldr r0, .Lloc_00481c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004708
    ldr r0, .Lloc_00481c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004708
    ldr r1, .Lloc_004820
    add r0, pc, #332  @ .Ldata_004824
    str r4, [r1]

@ File offset 0x46d8.
.Lloc_0046d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046d8
    ldr r0, .Lloc_00481c
    bl import_veneer_000580

@ File offset 0x4708.
.Lloc_004708:
    ldr r0, .Lloc_004820
    ldr r1, .Lloc_004814
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004840
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004818
    bl import_veneer_000580

@ File offset 0x4730.
.Lloc_004730:
    ldr r0, .Lloc_004844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047e4
    ldr r0, .Lloc_004844
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0047e4
    ldr r0, .Lloc_004848
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047b4
    ldr r0, .Lloc_004848
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0047b4
    ldr r1, .Lloc_00484c
    add r0, pc, #204  @ .Ldata_004850
    str r4, [r1]

@ File offset 0x4784.
.Lloc_004784:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004784
    ldr r0, .Lloc_004848
    bl import_veneer_000580

@ File offset 0x47b4.
.Lloc_0047b4:
    ldr r0, .Lloc_00484c
    ldr r1, .Lloc_004840
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004884
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004844
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x47e4.
.Lloc_0047e4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x47ec.
.Lliteral_0047ec:
    .word 0x3f32b8c3

@ File offset 0x47f0.
.Lliteral_0047f0:
    .word 0x01000193

@ File offset 0x47f4.
.Lloc_0047f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x47f8.
.Lloc_0047f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x47fc.
.Lloc_0047fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4800.
.Lloc_004800:
    .fill 0x4, 1, 0x00

@ File offset 0x4804.
.Ldata_004804:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4814.
.Lloc_004814:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4818.
.Lloc_004818:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x481c.
.Lloc_00481c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4820.
.Lloc_004820:
    .fill 0x4, 1, 0x00

@ File offset 0x4824.
.Ldata_004824:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4840.
.Lloc_004840:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4844.
.Lloc_004844:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4848.
.Lloc_004848:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x484c.
.Lloc_00484c:
    .fill 0x4, 1, 0x00

@ File offset 0x4850.
.Ldata_004850:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4884.
.Lloc_004884:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4888.
.type sub_004888, %function
sub_004888:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_004888, 0x2c0
    .set .Lloc_0048ec, sub_004888 + 0x64
    .set .Lloc_00491c, sub_004888 + 0x94
    .set .Lloc_004944, sub_004888 + 0xbc
    .set .Lloc_004998, sub_004888 + 0x110
    .set .Lloc_0049c8, sub_004888 + 0x140
    .set .Lloc_0049f0, sub_004888 + 0x168
    .set .Lloc_004a44, sub_004888 + 0x1bc
    .set .Lloc_004a74, sub_004888 + 0x1ec
    .set .Lloc_004aa4, sub_004888 + 0x21c
    .set .Lliteral_004aac, sub_004888 + 0x224
    .set .Lliteral_004ab0, sub_004888 + 0x228
    .set .Lloc_004ab4, sub_004888 + 0x22c
    .set .Lloc_004ab8, sub_004888 + 0x230
    .set .Lloc_004abc, sub_004888 + 0x234
    .set .Lloc_004ac0, sub_004888 + 0x238
    .set .Ldata_004ac4, sub_004888 + 0x23c
    .set .Lloc_004ad4, sub_004888 + 0x24c
    .set .Lloc_004ad8, sub_004888 + 0x250
    .set .Lloc_004adc, sub_004888 + 0x254
    .set .Lloc_004ae0, sub_004888 + 0x258
    .set .Ldata_004ae4, sub_004888 + 0x25c
    .set .Lloc_004b00, sub_004888 + 0x278
    .set .Lloc_004b04, sub_004888 + 0x27c
    .set .Lloc_004b08, sub_004888 + 0x280
    .set .Lloc_004b0c, sub_004888 + 0x284
    .set .Ldata_004b10, sub_004888 + 0x288
    .set .Lloc_004b44, sub_004888 + 0x2bc
#else
    ldr r0, .Lloc_004ab4
    vldr s0, .Lliteral_004aac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004ab8
    ldr r4, .Lliteral_004ab0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004944
    ldr r0, .Lloc_004ab8
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004944
    ldr r0, .Lloc_004abc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00491c
    ldr r0, .Lloc_004abc
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00491c
    ldr r1, .Lloc_004ac0
    add r0, pc, #472  @ .Ldata_004ac4
    str r4, [r1]

@ File offset 0x48ec.
.Lloc_0048ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ab0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0048ec
    ldr r0, .Lloc_004abc
    bl import_veneer_000580

@ File offset 0x491c.
.Lloc_00491c:
    ldr r0, .Lloc_004ac0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004ad4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ab8
    bl import_veneer_000580

@ File offset 0x4944.
.Lloc_004944:
    ldr r0, .Lloc_004ad8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049f0
    ldr r0, .Lloc_004ad8
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0049f0
    ldr r0, .Lloc_004adc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049c8
    ldr r0, .Lloc_004adc
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0049c8
    ldr r1, .Lloc_004ae0
    add r0, pc, #332  @ .Ldata_004ae4
    str r4, [r1]

@ File offset 0x4998.
.Lloc_004998:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ab0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004998
    ldr r0, .Lloc_004adc
    bl import_veneer_000580

@ File offset 0x49c8.
.Lloc_0049c8:
    ldr r0, .Lloc_004ae0
    ldr r1, .Lloc_004ad4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004b00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ad8
    bl import_veneer_000580

@ File offset 0x49f0.
.Lloc_0049f0:
    ldr r0, .Lloc_004b04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004aa4
    ldr r0, .Lloc_004b04
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004aa4
    ldr r0, .Lloc_004b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a74
    ldr r0, .Lloc_004b08
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004a74
    ldr r1, .Lloc_004b0c
    add r0, pc, #204  @ .Ldata_004b10
    str r4, [r1]

@ File offset 0x4a44.
.Lloc_004a44:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ab0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a44
    ldr r0, .Lloc_004b08
    bl import_veneer_000580

@ File offset 0x4a74.
.Lloc_004a74:
    ldr r0, .Lloc_004b0c
    ldr r1, .Lloc_004b00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004b44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004b04
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x4aa4.
.Lloc_004aa4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4aac.
.Lliteral_004aac:
    .word 0x3f32b8c3

@ File offset 0x4ab0.
.Lliteral_004ab0:
    .word 0x01000193

@ File offset 0x4ab4.
.Lloc_004ab4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4ab8.
.Lloc_004ab8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4abc.
.Lloc_004abc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4ac0.
.Lloc_004ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ac4.
.Ldata_004ac4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ad4.
.Lloc_004ad4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4ad8.
.Lloc_004ad8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4adc.
.Lloc_004adc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4ae0.
.Lloc_004ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ae4.
.Ldata_004ae4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4b00.
.Lloc_004b00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4b04.
.Lloc_004b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4b08.
.Lloc_004b08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4b0c.
.Lloc_004b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x4b10.
.Ldata_004b10:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4b44.
.Lloc_004b44:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4b48.
.type sub_004b48, %function
sub_004b48:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_004b48, 0x2c0
    .set .Lloc_004bac, sub_004b48 + 0x64
    .set .Lloc_004bdc, sub_004b48 + 0x94
    .set .Lloc_004c04, sub_004b48 + 0xbc
    .set .Lloc_004c58, sub_004b48 + 0x110
    .set .Lloc_004c88, sub_004b48 + 0x140
    .set .Lloc_004cb0, sub_004b48 + 0x168
    .set .Lloc_004d04, sub_004b48 + 0x1bc
    .set .Lloc_004d34, sub_004b48 + 0x1ec
    .set .Lloc_004d64, sub_004b48 + 0x21c
    .set .Lliteral_004d6c, sub_004b48 + 0x224
    .set .Lliteral_004d70, sub_004b48 + 0x228
    .set .Lloc_004d74, sub_004b48 + 0x22c
    .set .Lloc_004d78, sub_004b48 + 0x230
    .set .Lloc_004d7c, sub_004b48 + 0x234
    .set .Lloc_004d80, sub_004b48 + 0x238
    .set .Ldata_004d84, sub_004b48 + 0x23c
    .set .Lloc_004d94, sub_004b48 + 0x24c
    .set .Lloc_004d98, sub_004b48 + 0x250
    .set .Lloc_004d9c, sub_004b48 + 0x254
    .set .Lloc_004da0, sub_004b48 + 0x258
    .set .Ldata_004da4, sub_004b48 + 0x25c
    .set .Lloc_004dc0, sub_004b48 + 0x278
    .set .Lloc_004dc4, sub_004b48 + 0x27c
    .set .Lloc_004dc8, sub_004b48 + 0x280
    .set .Lloc_004dcc, sub_004b48 + 0x284
    .set .Ldata_004dd0, sub_004b48 + 0x288
    .set .Lloc_004e04, sub_004b48 + 0x2bc
#else
    ldr r0, .Lloc_004d74
    vldr s0, .Lliteral_004d6c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004d78
    ldr r4, .Lliteral_004d70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c04
    ldr r0, .Lloc_004d78
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004c04
    ldr r0, .Lloc_004d7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bdc
    ldr r0, .Lloc_004d7c
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004bdc
    ldr r1, .Lloc_004d80
    add r0, pc, #472  @ .Ldata_004d84
    str r4, [r1]

@ File offset 0x4bac.
.Lloc_004bac:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004bac
    ldr r0, .Lloc_004d7c
    bl import_veneer_000580

@ File offset 0x4bdc.
.Lloc_004bdc:
    ldr r0, .Lloc_004d80
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004d94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d78
    bl import_veneer_000580

@ File offset 0x4c04.
.Lloc_004c04:
    ldr r0, .Lloc_004d98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cb0
    ldr r0, .Lloc_004d98
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004cb0
    ldr r0, .Lloc_004d9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c88
    ldr r0, .Lloc_004d9c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004c88
    ldr r1, .Lloc_004da0
    add r0, pc, #332  @ .Ldata_004da4
    str r4, [r1]

@ File offset 0x4c58.
.Lloc_004c58:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c58
    ldr r0, .Lloc_004d9c
    bl import_veneer_000580

@ File offset 0x4c88.
.Lloc_004c88:
    ldr r0, .Lloc_004da0
    ldr r1, .Lloc_004d94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004dc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d98
    bl import_veneer_000580

@ File offset 0x4cb0.
.Lloc_004cb0:
    ldr r0, .Lloc_004dc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d64
    ldr r0, .Lloc_004dc4
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004d64
    ldr r0, .Lloc_004dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d34
    ldr r0, .Lloc_004dc8
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004d34
    ldr r1, .Lloc_004dcc
    add r0, pc, #204  @ .Ldata_004dd0
    str r4, [r1]

@ File offset 0x4d04.
.Lloc_004d04:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d04
    ldr r0, .Lloc_004dc8
    bl import_veneer_000580

@ File offset 0x4d34.
.Lloc_004d34:
    ldr r0, .Lloc_004dcc
    ldr r1, .Lloc_004dc0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_004e04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004dc4
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x4d64.
.Lloc_004d64:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4d6c.
.Lliteral_004d6c:
    .word 0x3f32b8c3

@ File offset 0x4d70.
.Lliteral_004d70:
    .word 0x01000193

@ File offset 0x4d74.
.Lloc_004d74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4d78.
.Lloc_004d78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4d7c.
.Lloc_004d7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4d80.
.Lloc_004d80:
    .fill 0x4, 1, 0x00

@ File offset 0x4d84.
.Ldata_004d84:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4d94.
.Lloc_004d94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4d98.
.Lloc_004d98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4d9c.
.Lloc_004d9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4da0.
.Lloc_004da0:
    .fill 0x4, 1, 0x00

@ File offset 0x4da4.
.Ldata_004da4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4dc0.
.Lloc_004dc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4dc4.
.Lloc_004dc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4dc8.
.Lloc_004dc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4dcc.
.Lloc_004dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x4dd0.
.Ldata_004dd0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4e04.
.Lloc_004e04:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4e08.
.type sub_004e08, %function
sub_004e08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_004e08, 0x2c0
    .set .Lloc_004e6c, sub_004e08 + 0x64
    .set .Lloc_004e9c, sub_004e08 + 0x94
    .set .Lloc_004ec4, sub_004e08 + 0xbc
    .set .Lloc_004f18, sub_004e08 + 0x110
    .set .Lloc_004f48, sub_004e08 + 0x140
    .set .Lloc_004f70, sub_004e08 + 0x168
    .set .Lloc_004fc4, sub_004e08 + 0x1bc
    .set .Lloc_004ff4, sub_004e08 + 0x1ec
    .set .Lloc_005024, sub_004e08 + 0x21c
    .set .Lliteral_00502c, sub_004e08 + 0x224
    .set .Lliteral_005030, sub_004e08 + 0x228
    .set .Lloc_005034, sub_004e08 + 0x22c
    .set .Lloc_005038, sub_004e08 + 0x230
    .set .Lloc_00503c, sub_004e08 + 0x234
    .set .Lloc_005040, sub_004e08 + 0x238
    .set .Ldata_005044, sub_004e08 + 0x23c
    .set .Lloc_005054, sub_004e08 + 0x24c
    .set .Lloc_005058, sub_004e08 + 0x250
    .set .Lloc_00505c, sub_004e08 + 0x254
    .set .Lloc_005060, sub_004e08 + 0x258
    .set .Ldata_005064, sub_004e08 + 0x25c
    .set .Lloc_005080, sub_004e08 + 0x278
    .set .Lloc_005084, sub_004e08 + 0x27c
    .set .Lloc_005088, sub_004e08 + 0x280
    .set .Lloc_00508c, sub_004e08 + 0x284
    .set .Ldata_005090, sub_004e08 + 0x288
    .set .Lloc_0050c4, sub_004e08 + 0x2bc
#else
    ldr r0, .Lloc_005034
    vldr s0, .Lliteral_00502c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005038
    ldr r4, .Lliteral_005030
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ec4
    ldr r0, .Lloc_005038
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004ec4
    ldr r0, .Lloc_00503c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e9c
    ldr r0, .Lloc_00503c
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004e9c
    ldr r1, .Lloc_005040
    add r0, pc, #472  @ .Ldata_005044
    str r4, [r1]

@ File offset 0x4e6c.
.Lloc_004e6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005030
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e6c
    ldr r0, .Lloc_00503c
    bl import_veneer_000580

@ File offset 0x4e9c.
.Lloc_004e9c:
    ldr r0, .Lloc_005040
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005054
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005038
    bl import_veneer_000580

@ File offset 0x4ec4.
.Lloc_004ec4:
    ldr r0, .Lloc_005058
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f70
    ldr r0, .Lloc_005058
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004f70
    ldr r0, .Lloc_00505c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f48
    ldr r0, .Lloc_00505c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004f48
    ldr r1, .Lloc_005060
    add r0, pc, #332  @ .Ldata_005064
    str r4, [r1]

@ File offset 0x4f18.
.Lloc_004f18:
    ldr r2, [r1]
    ldr r3, .Lliteral_005030
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f18
    ldr r0, .Lloc_00505c
    bl import_veneer_000580

@ File offset 0x4f48.
.Lloc_004f48:
    ldr r0, .Lloc_005060
    ldr r1, .Lloc_005054
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005080
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005058
    bl import_veneer_000580

@ File offset 0x4f70.
.Lloc_004f70:
    ldr r0, .Lloc_005084
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005024
    ldr r0, .Lloc_005084
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005024
    ldr r0, .Lloc_005088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ff4
    ldr r0, .Lloc_005088
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004ff4
    ldr r1, .Lloc_00508c
    add r0, pc, #204  @ .Ldata_005090
    str r4, [r1]

@ File offset 0x4fc4.
.Lloc_004fc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005030
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fc4
    ldr r0, .Lloc_005088
    bl import_veneer_000580

@ File offset 0x4ff4.
.Lloc_004ff4:
    ldr r0, .Lloc_00508c
    ldr r1, .Lloc_005080
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_0050c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005084
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x5024.
.Lloc_005024:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x502c.
.Lliteral_00502c:
    .word 0x3f32b8c3

@ File offset 0x5030.
.Lliteral_005030:
    .word 0x01000193

@ File offset 0x5034.
.Lloc_005034:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5038.
.Lloc_005038:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x503c.
.Lloc_00503c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5040.
.Lloc_005040:
    .fill 0x4, 1, 0x00

@ File offset 0x5044.
.Ldata_005044:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5054.
.Lloc_005054:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5058.
.Lloc_005058:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x505c.
.Lloc_00505c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5060.
.Lloc_005060:
    .fill 0x4, 1, 0x00

@ File offset 0x5064.
.Ldata_005064:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5080.
.Lloc_005080:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5084.
.Lloc_005084:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5088.
.Lloc_005088:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x508c.
.Lloc_00508c:
    .fill 0x4, 1, 0x00

@ File offset 0x5090.
.Ldata_005090:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x50c4.
.Lloc_0050c4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x50c8.
.type sub_0050c8, %function
sub_0050c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_0050c8, 0x2c0
    .set .Lloc_00512c, sub_0050c8 + 0x64
    .set .Lloc_00515c, sub_0050c8 + 0x94
    .set .Lloc_005184, sub_0050c8 + 0xbc
    .set .Lloc_0051d8, sub_0050c8 + 0x110
    .set .Lloc_005208, sub_0050c8 + 0x140
    .set .Lloc_005230, sub_0050c8 + 0x168
    .set .Lloc_005284, sub_0050c8 + 0x1bc
    .set .Lloc_0052b4, sub_0050c8 + 0x1ec
    .set .Lloc_0052e4, sub_0050c8 + 0x21c
    .set .Lliteral_0052ec, sub_0050c8 + 0x224
    .set .Lliteral_0052f0, sub_0050c8 + 0x228
    .set .Lloc_0052f4, sub_0050c8 + 0x22c
    .set .Lloc_0052f8, sub_0050c8 + 0x230
    .set .Lloc_0052fc, sub_0050c8 + 0x234
    .set .Lloc_005300, sub_0050c8 + 0x238
    .set .Ldata_005304, sub_0050c8 + 0x23c
    .set .Lloc_005314, sub_0050c8 + 0x24c
    .set .Lloc_005318, sub_0050c8 + 0x250
    .set .Lloc_00531c, sub_0050c8 + 0x254
    .set .Lloc_005320, sub_0050c8 + 0x258
    .set .Ldata_005324, sub_0050c8 + 0x25c
    .set .Lloc_005340, sub_0050c8 + 0x278
    .set .Lloc_005344, sub_0050c8 + 0x27c
    .set .Lloc_005348, sub_0050c8 + 0x280
    .set .Lloc_00534c, sub_0050c8 + 0x284
    .set .Ldata_005350, sub_0050c8 + 0x288
    .set .Lloc_005384, sub_0050c8 + 0x2bc
#else
    ldr r0, .Lloc_0052f4
    vldr s0, .Lliteral_0052ec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0052f8
    ldr r4, .Lliteral_0052f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005184
    ldr r0, .Lloc_0052f8
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_005184
    ldr r0, .Lloc_0052fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00515c
    ldr r0, .Lloc_0052fc
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00515c
    ldr r1, .Lloc_005300
    add r0, pc, #472  @ .Ldata_005304
    str r4, [r1]

@ File offset 0x512c.
.Lloc_00512c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0052f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00512c
    ldr r0, .Lloc_0052fc
    bl import_veneer_000580

@ File offset 0x515c.
.Lloc_00515c:
    ldr r0, .Lloc_005300
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005314
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0052f8
    bl import_veneer_000580

@ File offset 0x5184.
.Lloc_005184:
    ldr r0, .Lloc_005318
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005230
    ldr r0, .Lloc_005318
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005230
    ldr r0, .Lloc_00531c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005208
    ldr r0, .Lloc_00531c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005208
    ldr r1, .Lloc_005320
    add r0, pc, #332  @ .Ldata_005324
    str r4, [r1]

@ File offset 0x51d8.
.Lloc_0051d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0052f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051d8
    ldr r0, .Lloc_00531c
    bl import_veneer_000580

@ File offset 0x5208.
.Lloc_005208:
    ldr r0, .Lloc_005320
    ldr r1, .Lloc_005314
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005340
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005318
    bl import_veneer_000580

@ File offset 0x5230.
.Lloc_005230:
    ldr r0, .Lloc_005344
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052e4
    ldr r0, .Lloc_005344
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0052e4
    ldr r0, .Lloc_005348
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052b4
    ldr r0, .Lloc_005348
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0052b4
    ldr r1, .Lloc_00534c
    add r0, pc, #204  @ .Ldata_005350
    str r4, [r1]

@ File offset 0x5284.
.Lloc_005284:
    ldr r2, [r1]
    ldr r3, .Lliteral_0052f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005284
    ldr r0, .Lloc_005348
    bl import_veneer_000580

@ File offset 0x52b4.
.Lloc_0052b4:
    ldr r0, .Lloc_00534c
    ldr r1, .Lloc_005340
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005384
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005344
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x52e4.
.Lloc_0052e4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x52ec.
.Lliteral_0052ec:
    .word 0x3f32b8c3

@ File offset 0x52f0.
.Lliteral_0052f0:
    .word 0x01000193

@ File offset 0x52f4.
.Lloc_0052f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x52f8.
.Lloc_0052f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x52fc.
.Lloc_0052fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5300.
.Lloc_005300:
    .fill 0x4, 1, 0x00

@ File offset 0x5304.
.Ldata_005304:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5314.
.Lloc_005314:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5318.
.Lloc_005318:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x531c.
.Lloc_00531c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5320.
.Lloc_005320:
    .fill 0x4, 1, 0x00

@ File offset 0x5324.
.Ldata_005324:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5340.
.Lloc_005340:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5344.
.Lloc_005344:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5348.
.Lloc_005348:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x534c.
.Lloc_00534c:
    .fill 0x4, 1, 0x00

@ File offset 0x5350.
.Ldata_005350:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5384.
.Lloc_005384:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5388.
.type sub_005388, %function
sub_005388:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_005388, 0x2c0
    .set .Lloc_0053ec, sub_005388 + 0x64
    .set .Lloc_00541c, sub_005388 + 0x94
    .set .Lloc_005444, sub_005388 + 0xbc
    .set .Lloc_005498, sub_005388 + 0x110
    .set .Lloc_0054c8, sub_005388 + 0x140
    .set .Lloc_0054f0, sub_005388 + 0x168
    .set .Lloc_005544, sub_005388 + 0x1bc
    .set .Lloc_005574, sub_005388 + 0x1ec
    .set .Lloc_0055a4, sub_005388 + 0x21c
    .set .Lliteral_0055ac, sub_005388 + 0x224
    .set .Lliteral_0055b0, sub_005388 + 0x228
    .set .Lloc_0055b4, sub_005388 + 0x22c
    .set .Lloc_0055b8, sub_005388 + 0x230
    .set .Lloc_0055bc, sub_005388 + 0x234
    .set .Lloc_0055c0, sub_005388 + 0x238
    .set .Ldata_0055c4, sub_005388 + 0x23c
    .set .Lloc_0055d4, sub_005388 + 0x24c
    .set .Lloc_0055d8, sub_005388 + 0x250
    .set .Lloc_0055dc, sub_005388 + 0x254
    .set .Lloc_0055e0, sub_005388 + 0x258
    .set .Ldata_0055e4, sub_005388 + 0x25c
    .set .Lloc_005600, sub_005388 + 0x278
    .set .Lloc_005604, sub_005388 + 0x27c
    .set .Lloc_005608, sub_005388 + 0x280
    .set .Lloc_00560c, sub_005388 + 0x284
    .set .Ldata_005610, sub_005388 + 0x288
    .set .Lloc_005644, sub_005388 + 0x2bc
#else
    ldr r0, .Lloc_0055b4
    vldr s0, .Lliteral_0055ac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0055b8
    ldr r4, .Lliteral_0055b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005444
    ldr r0, .Lloc_0055b8
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_005444
    ldr r0, .Lloc_0055bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00541c
    ldr r0, .Lloc_0055bc
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00541c
    ldr r1, .Lloc_0055c0
    add r0, pc, #472  @ .Ldata_0055c4
    str r4, [r1]

@ File offset 0x53ec.
.Lloc_0053ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_0055b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0053ec
    ldr r0, .Lloc_0055bc
    bl import_veneer_000580

@ File offset 0x541c.
.Lloc_00541c:
    ldr r0, .Lloc_0055c0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_0055d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0055b8
    bl import_veneer_000580

@ File offset 0x5444.
.Lloc_005444:
    ldr r0, .Lloc_0055d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054f0
    ldr r0, .Lloc_0055d8
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0054f0
    ldr r0, .Lloc_0055dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054c8
    ldr r0, .Lloc_0055dc
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0054c8
    ldr r1, .Lloc_0055e0
    add r0, pc, #332  @ .Ldata_0055e4
    str r4, [r1]

@ File offset 0x5498.
.Lloc_005498:
    ldr r2, [r1]
    ldr r3, .Lliteral_0055b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005498
    ldr r0, .Lloc_0055dc
    bl import_veneer_000580

@ File offset 0x54c8.
.Lloc_0054c8:
    ldr r0, .Lloc_0055e0
    ldr r1, .Lloc_0055d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005600
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0055d8
    bl import_veneer_000580

@ File offset 0x54f0.
.Lloc_0054f0:
    ldr r0, .Lloc_005604
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0055a4
    ldr r0, .Lloc_005604
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0055a4
    ldr r0, .Lloc_005608
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005574
    ldr r0, .Lloc_005608
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005574
    ldr r1, .Lloc_00560c
    add r0, pc, #204  @ .Ldata_005610
    str r4, [r1]

@ File offset 0x5544.
.Lloc_005544:
    ldr r2, [r1]
    ldr r3, .Lliteral_0055b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005544
    ldr r0, .Lloc_005608
    bl import_veneer_000580

@ File offset 0x5574.
.Lloc_005574:
    ldr r0, .Lloc_00560c
    ldr r1, .Lloc_005600
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005644
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005604
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x55a4.
.Lloc_0055a4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x55ac.
.Lliteral_0055ac:
    .word 0x3f32b8c3

@ File offset 0x55b0.
.Lliteral_0055b0:
    .word 0x01000193

@ File offset 0x55b4.
.Lloc_0055b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x55b8.
.Lloc_0055b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x55bc.
.Lloc_0055bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x55c0.
.Lloc_0055c0:
    .fill 0x4, 1, 0x00

@ File offset 0x55c4.
.Ldata_0055c4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x55d4.
.Lloc_0055d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x55d8.
.Lloc_0055d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x55dc.
.Lloc_0055dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x55e0.
.Lloc_0055e0:
    .fill 0x4, 1, 0x00

@ File offset 0x55e4.
.Ldata_0055e4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5600.
.Lloc_005600:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5604.
.Lloc_005604:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5608.
.Lloc_005608:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x560c.
.Lloc_00560c:
    .fill 0x4, 1, 0x00

@ File offset 0x5610.
.Ldata_005610:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5644.
.Lloc_005644:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5648.
.type sub_005648, %function
sub_005648:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_005648, 0x2c0
    .set .Lloc_0056ac, sub_005648 + 0x64
    .set .Lloc_0056dc, sub_005648 + 0x94
    .set .Lloc_005704, sub_005648 + 0xbc
    .set .Lloc_005758, sub_005648 + 0x110
    .set .Lloc_005788, sub_005648 + 0x140
    .set .Lloc_0057b0, sub_005648 + 0x168
    .set .Lloc_005804, sub_005648 + 0x1bc
    .set .Lloc_005834, sub_005648 + 0x1ec
    .set .Lloc_005864, sub_005648 + 0x21c
    .set .Lliteral_00586c, sub_005648 + 0x224
    .set .Lliteral_005870, sub_005648 + 0x228
    .set .Lloc_005874, sub_005648 + 0x22c
    .set .Lloc_005878, sub_005648 + 0x230
    .set .Lloc_00587c, sub_005648 + 0x234
    .set .Lloc_005880, sub_005648 + 0x238
    .set .Ldata_005884, sub_005648 + 0x23c
    .set .Lloc_005894, sub_005648 + 0x24c
    .set .Lloc_005898, sub_005648 + 0x250
    .set .Lloc_00589c, sub_005648 + 0x254
    .set .Lloc_0058a0, sub_005648 + 0x258
    .set .Ldata_0058a4, sub_005648 + 0x25c
    .set .Lloc_0058c0, sub_005648 + 0x278
    .set .Lloc_0058c4, sub_005648 + 0x27c
    .set .Lloc_0058c8, sub_005648 + 0x280
    .set .Lloc_0058cc, sub_005648 + 0x284
    .set .Ldata_0058d0, sub_005648 + 0x288
    .set .Lloc_005904, sub_005648 + 0x2bc
#else
    ldr r0, .Lloc_005874
    vldr s0, .Lliteral_00586c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005878
    ldr r4, .Lliteral_005870
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005704
    ldr r0, .Lloc_005878
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_005704
    ldr r0, .Lloc_00587c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056dc
    ldr r0, .Lloc_00587c
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_0056dc
    ldr r1, .Lloc_005880
    add r0, pc, #472  @ .Ldata_005884
    str r4, [r1]

@ File offset 0x56ac.
.Lloc_0056ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_005870
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0056ac
    ldr r0, .Lloc_00587c
    bl import_veneer_000580

@ File offset 0x56dc.
.Lloc_0056dc:
    ldr r0, .Lloc_005880
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005894
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005878
    bl import_veneer_000580

@ File offset 0x5704.
.Lloc_005704:
    ldr r0, .Lloc_005898
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057b0
    ldr r0, .Lloc_005898
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0057b0
    ldr r0, .Lloc_00589c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005788
    ldr r0, .Lloc_00589c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005788
    ldr r1, .Lloc_0058a0
    add r0, pc, #332  @ .Ldata_0058a4
    str r4, [r1]

@ File offset 0x5758.
.Lloc_005758:
    ldr r2, [r1]
    ldr r3, .Lliteral_005870
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005758
    ldr r0, .Lloc_00589c
    bl import_veneer_000580

@ File offset 0x5788.
.Lloc_005788:
    ldr r0, .Lloc_0058a0
    ldr r1, .Lloc_005894
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_0058c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005898
    bl import_veneer_000580

@ File offset 0x57b0.
.Lloc_0057b0:
    ldr r0, .Lloc_0058c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005864
    ldr r0, .Lloc_0058c4
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005864
    ldr r0, .Lloc_0058c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005834
    ldr r0, .Lloc_0058c8
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005834
    ldr r1, .Lloc_0058cc
    add r0, pc, #204  @ .Ldata_0058d0
    str r4, [r1]

@ File offset 0x5804.
.Lloc_005804:
    ldr r2, [r1]
    ldr r3, .Lliteral_005870
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005804
    ldr r0, .Lloc_0058c8
    bl import_veneer_000580

@ File offset 0x5834.
.Lloc_005834:
    ldr r0, .Lloc_0058cc
    ldr r1, .Lloc_0058c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005904
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0058c4
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x5864.
.Lloc_005864:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x586c.
.Lliteral_00586c:
    .word 0x3f32b8c3

@ File offset 0x5870.
.Lliteral_005870:
    .word 0x01000193

@ File offset 0x5874.
.Lloc_005874:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5878.
.Lloc_005878:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x587c.
.Lloc_00587c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5880.
.Lloc_005880:
    .fill 0x4, 1, 0x00

@ File offset 0x5884.
.Ldata_005884:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5894.
.Lloc_005894:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5898.
.Lloc_005898:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x589c.
.Lloc_00589c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x58a0.
.Lloc_0058a0:
    .fill 0x4, 1, 0x00

@ File offset 0x58a4.
.Ldata_0058a4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x58c0.
.Lloc_0058c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x58c4.
.Lloc_0058c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x58c8.
.Lloc_0058c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x58cc.
.Lloc_0058cc:
    .fill 0x4, 1, 0x00

@ File offset 0x58d0.
.Ldata_0058d0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5904.
.Lloc_005904:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5908.
.type sub_005908, %function
sub_005908:
#ifdef CRO_USE_CPP
    cpp_body join_festa_beacon_initialize_scenegraph_at_005908, 0x2c0
    .set .Lloc_00596c, sub_005908 + 0x64
    .set .Lloc_00599c, sub_005908 + 0x94
    .set .Lloc_0059c4, sub_005908 + 0xbc
    .set .Lloc_005a18, sub_005908 + 0x110
    .set .Lloc_005a48, sub_005908 + 0x140
    .set .Lloc_005a70, sub_005908 + 0x168
    .set .Lloc_005ac4, sub_005908 + 0x1bc
    .set .Lloc_005af4, sub_005908 + 0x1ec
    .set .Lloc_005b24, sub_005908 + 0x21c
    .set .Lliteral_005b2c, sub_005908 + 0x224
    .set .Lliteral_005b30, sub_005908 + 0x228
    .set .Lloc_005b34, sub_005908 + 0x22c
    .set .Lloc_005b38, sub_005908 + 0x230
    .set .Lloc_005b3c, sub_005908 + 0x234
    .set .Lloc_005b40, sub_005908 + 0x238
    .set .Ldata_005b44, sub_005908 + 0x23c
    .set .Lloc_005b54, sub_005908 + 0x24c
    .set .Lloc_005b58, sub_005908 + 0x250
    .set .Lloc_005b5c, sub_005908 + 0x254
    .set .Lloc_005b60, sub_005908 + 0x258
    .set .Ldata_005b64, sub_005908 + 0x25c
    .set .Lloc_005b80, sub_005908 + 0x278
    .set .Lloc_005b84, sub_005908 + 0x27c
    .set .Lloc_005b88, sub_005908 + 0x280
    .set .Lloc_005b8c, sub_005908 + 0x284
    .set .Ldata_005b90, sub_005908 + 0x288
    .set .Lloc_005bc4, sub_005908 + 0x2bc
#else
    ldr r0, .Lloc_005b34
    vldr s0, .Lliteral_005b2c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005b38
    ldr r4, .Lliteral_005b30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0059c4
    ldr r0, .Lloc_005b38
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_0059c4
    ldr r0, .Lloc_005b3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00599c
    ldr r0, .Lloc_005b3c
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00599c
    ldr r1, .Lloc_005b40
    add r0, pc, #472  @ .Ldata_005b44
    str r4, [r1]

@ File offset 0x596c.
.Lloc_00596c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b30
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00596c
    ldr r0, .Lloc_005b3c
    bl import_veneer_000580

@ File offset 0x599c.
.Lloc_00599c:
    ldr r0, .Lloc_005b40
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005b54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005b38
    bl import_veneer_000580

@ File offset 0x59c4.
.Lloc_0059c4:
    ldr r0, .Lloc_005b58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a70
    ldr r0, .Lloc_005b58
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005a70
    ldr r0, .Lloc_005b5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a48
    ldr r0, .Lloc_005b5c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005a48
    ldr r1, .Lloc_005b60
    add r0, pc, #332  @ .Ldata_005b64
    str r4, [r1]

@ File offset 0x5a18.
.Lloc_005a18:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b30
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a18
    ldr r0, .Lloc_005b5c
    bl import_veneer_000580

@ File offset 0x5a48.
.Lloc_005a48:
    ldr r0, .Lloc_005b60
    ldr r1, .Lloc_005b54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005b80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005b58
    bl import_veneer_000580

@ File offset 0x5a70.
.Lloc_005a70:
    ldr r0, .Lloc_005b84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b24
    ldr r0, .Lloc_005b84
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005b24
    ldr r0, .Lloc_005b88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005af4
    ldr r0, .Lloc_005b88
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005af4
    ldr r1, .Lloc_005b8c
    add r0, pc, #204  @ .Ldata_005b90
    str r4, [r1]

@ File offset 0x5ac4.
.Lloc_005ac4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b30
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ac4
    ldr r0, .Lloc_005b88
    bl import_veneer_000580

@ File offset 0x5af4.
.Lloc_005af4:
    ldr r0, .Lloc_005b8c
    ldr r1, .Lloc_005b80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000588
    ldr r0, .Lloc_005bc4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005b84
    pop {r4, lr}
    b import_veneer_000580

@ File offset 0x5b24.
.Lloc_005b24:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5b2c.
.Lliteral_005b2c:
    .word 0x3f32b8c3

@ File offset 0x5b30.
.Lliteral_005b30:
    .word 0x01000193

@ File offset 0x5b34.
.Lloc_005b34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5b38.
.Lloc_005b38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5b3c.
.Lloc_005b3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5b40.
.Lloc_005b40:
    .fill 0x4, 1, 0x00

@ File offset 0x5b44.
.Ldata_005b44:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5b54.
.Lloc_005b54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5b58.
.Lloc_005b58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5b5c.
.Lloc_005b5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5b60.
.Lloc_005b60:
    .fill 0x4, 1, 0x00

@ File offset 0x5b64.
.Ldata_005b64:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5b80.
.Lloc_005b80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5b84.
.Lloc_005b84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5b88.
.Lloc_005b88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5b8c.
.Lloc_005b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x5b90.
.Ldata_005b90:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5bc4.
.Lloc_005bc4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5bc8.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5c78.
.Lloc_005c78:
    .fill 0x4, 1, 0x00

@ File offset 0x5c7c.
.Lloc_005c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x5c80.
.Lloc_005c80:
    .fill 0x4, 1, 0x00

@ File offset 0x5c84.
.Lloc_005c84:
    .fill 0x4, 1, 0x00

@ File offset 0x5c88.
.Lloc_005c88:
    .fill 0x4, 1, 0x00

@ File offset 0x5c8c.
.Lloc_005c8c:
    .fill 0x4, 1, 0x00

@ File offset 0x5c90.
.Lloc_005c90:
    .fill 0x4, 1, 0x00

@ File offset 0x5c94.
.Lloc_005c94:
    .fill 0x4, 1, 0x00

@ File offset 0x5c98.
.Lloc_005c98:
    .fill 0x4, 1, 0x00

@ File offset 0x5c9c.
.Lloc_005c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x5ca0.
.Lloc_005ca0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ca4.
text_end:
    .fill 0x35c, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x00000090, 0x00000001, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000045, 0x00000014
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x01, 0x00
    .fill 0x14, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x0000009b, 0x00000099, 0x0000009a
    .fill 0x8, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000046, 0x00000000
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x6c666734, 0x72703432
    .word 0x3131636f, 0x65736142, 0x636f7250, 0x45737365
    .word 0x4e364e00, 0x70417465, 0x4a353170, 0x466e696f
    .word 0x61747365, 0x63616542, 0x39316e6f, 0x6e696f4a
    .word 0x74736546, 0x61654261, 0x506e6f63, 0x45636f72
    .word 0x4e364e00, 0x70417465, 0x4a353170, 0x466e696f
    .word 0x61747365, 0x63616542, 0x37326e6f, 0x6e696f4a
    .word 0x74736546, 0x61654261, 0x4a6e6f63, 0x536e696f
    .word 0x65757165, 0x4565636e, 0x4e364e00, 0x70417465
    .word 0x4a353170, 0x466e696f, 0x61747365, 0x63616542
    .word 0x38326e6f, 0x6e696f4a, 0x74736546, 0x61654261
    .word 0x526e6f63, 0x65757165, 0x6c437473, 0x746e6569
    .word 0x364e0045, 0x4174654e, 0x35317070, 0x6e696f4a
    .word 0x74736546, 0x61654261, 0x326e6f63, 0x696f4a39
    .word 0x7365466e, 0x65426174, 0x6e6f6361, 0x69766e49
    .word 0x65536574, 0x6e657571, 0x00456563, 0x654e364e
    .word 0x70704174, 0x6f4a3531, 0x65466e69, 0x42617473
    .word 0x6f636165, 0x4a31336e, 0x466e696f, 0x61747365
    .word 0x63616542, 0x65526e6f, 0x6e6f7073, 0x694c6573
    .word 0x6e657473, 0x00457265, 0x654e364e, 0x70704174
    .word 0x6f4a3531, 0x65466e69, 0x42617473, 0x6f636165
    .word 0x6956346e, 0x34327765, 0x6e696f4a, 0x74736546
    .word 0x61654261, 0x4c6e6f63, 0x7265776f, 0x77656956
    .word 0x364e0045, 0x4174654e, 0x35317070, 0x6e696f4a
    .word 0x74736546, 0x61654261, 0x346e6f63, 0x77656956
    .word 0x6f4a3432, 0x65466e69, 0x42617473, 0x6f636165
    .word 0x7070556e, 0x69567265, 0x00457765, 0x654e364e
    .word 0x70704174, 0x6f4a3531, 0x65466e69, 0x42617473
    .word 0x6f636165, 0x7246356e, 0x32656d61, 0x696f4a36
    .word 0x7365466e, 0x65426174, 0x6e6f6361, 0x69766e49
    .word 0x72466574, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x4a353170, 0x466e696f, 0x61747365, 0x63616542
    .word 0x46356e6f, 0x656d6172, 0x6f4a3133, 0x65466e69
    .word 0x42617473, 0x6f636165, 0x6961576e, 0x766e4974
    .word 0x64657469, 0x6d617246, 0x4e004565, 0x74654e36
    .word 0x31707041, 0x696f4a35, 0x7365466e, 0x65426174
    .word 0x6e6f6361, 0x73795336, 0x316d6574, 0x696f4a39
    .word 0x7365466e, 0x65426174, 0x6e6f6361, 0x6b726f57
    .word 0x364e0045, 0x4174654e, 0x35317070, 0x6e696f4a
    .word 0x74736546, 0x61654261, 0x366e6f63, 0x74737953
    .word 0x32326d65, 0x6e696f4a, 0x74736546, 0x61654261
    .word 0x426e6f63, 0x646c6975, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6f4a3531, 0x65466e69, 0x42617473
    .word 0x6f636165, 0x7953366e, 0x6d657473, 0x6f4a3732
    .word 0x65466e69, 0x42617473, 0x6f636165, 0x6172466e
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x74654e36
    .word 0x31707041, 0x696f4a35, 0x7365466e, 0x65426174
    .word 0x6e6f6361, 0x73795336, 0x326d6574, 0x696f4a38
    .word 0x7365466e, 0x65426174, 0x6e6f6361, 0x6d617246
    .word 0x69775365, 0x65686374, 0x4e004572, 0x74654e36
    .word 0x31707041, 0x696f4a35, 0x7365466e, 0x65426174
    .word 0x6e6f6361, 0x73795336, 0x336d6574, 0x696f4a32
    .word 0x7365466e, 0x65426174, 0x6e6f6361, 0x6c707041
    .word 0x74616369, 0x536e6f69, 0x65747379, 0x4e00456d
    .word 0x6c666737, 0x3274656e, 0x65533231, 0x72657672
    .word 0x65696c43, 0x3931746e, 0x75716552, 0x53747365
    .word 0x65757165, 0x4265636e, 0x45657361, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414934, 0x63696c70, 0x6f697461, 0x6172466e
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x74654e39
    .word 0x4c707041, 0x53366269, 0x65747379, 0x4935326d
    .word 0x6c707041, 0x74616369, 0x466e6f69, 0x656d6172
    .word 0x74697753, 0x72656863, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x79533662, 0x6d657473, 0x41493532
    .word 0x696c7070, 0x69746163, 0x79536e6f, 0x6d657473
    .word 0x6c697542, 0x45726564, 0xffffff00, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x54, 1, 0x00

@ Import _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .fill 0x1c, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .fill 0x1c, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x10, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0xa8, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x66c, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "JoinFestaBeacon"

@ File offset 0x7010.
module_name_end:
segments:
    .word 0x000180, 0x5b24, 0  @ segment 0
    .word 0x006000, 0x9d0, 1  @ segment 1
    .word 0x00c0d8, 0x70, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x704c.
segments_end:
named_exports:
    .word 0x007064, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x7054.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x7064.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x7077.
export_strings_end:
    .byte 0x00

@ File offset 0x7078.
import_patches:
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006181, 2, 0, 0, 0, 0x0
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005038 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005318 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005898 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b58 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005344 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003cfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00427c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00453c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00503c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00587c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00429c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00455c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00481c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00505c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00531c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00589c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004008 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005348 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005608 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b88 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x0
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007541, 2, 1, 0, 0, 0x0
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007601, 2, 1, 0, 0, 0x0
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x0
    cro_patch 0x000075c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x0
    cro_patch 0x000078c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x0
    cro_patch 0x000079c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005894 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004044 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004304 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005384 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005904 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006581, 2, 1, 0, 0, 0x0
    cro_patch 0x00006541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x0
    cro_patch 0x000086c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008741, 2, 1, 0, 0, 0x0
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008701, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008681, 2, 1, 0, 0, 0x0
    cro_patch 0x00008001, 2, 0, 0, 0, 0x0
    cro_patch 0x00008841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009881, 2, 1, 0, 0, 0x0
    cro_patch 0x00009841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009741, 2, 1, 0, 0, 0x0
    cro_patch 0x00009901, 2, 1, 0, 0, 0x0
    cro_patch 0x000097c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009941, 2, 1, 0, 0, 0x0
    cro_patch 0x00009781, 2, 1, 0, 0, 0x0
    cro_patch 0x00009801, 2, 1, 0, 0, 0x0
    cro_patch 0x000098c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007941, 2, 1, 0, 0, 0x0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00001001, 2, 1, 0, 0, 0x0
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001201, 2, 0, 0, 0, 0x0
    cro_patch 0x00001401, 2, 1, 0, 0, 0x0
    cro_patch 0x00001581, 2, 1, 0, 0, 0x0
    cro_patch 0x00001881, 2, 1, 0, 0, 0x0
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000841, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001941, 2, 0, 0, 0, 0x8
    cro_patch 0x000019c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x8
    cro_patch 0x00000941, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001501, 2, 0, 0, 0, 0x8
    cro_patch 0x000015c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001681, 2, 0, 0, 0, 0x8
    cro_patch 0x00001741, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 1, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001101, 2, 0, 0, 0, 0x8
    cro_patch 0x00001301, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_003d00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004280 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ac0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005040 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005300 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b40 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003fe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b60 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00400c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00458c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00484c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00508c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00534c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00560c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b8c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x80c8.
import_patches_end:
named_imports:
    .word 0x008650, 0x007078  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x008660, 0x007084  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x008670, 0x007090  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x008691, 0x00709c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0086a5, 0x0070a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0086b9, 0x0070b4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0086cc, 0x0070d8  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0086d3, 0x0070e4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0086da, 0x0070f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00873c, 0x007180  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0087b0, 0x007210  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008833, 0x0072a0  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x008879, 0x007330  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0088ce, 0x0073c0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00892c, 0x007450  @ _ZN2nw2ut8internal12LinkListImpl6insertENS2_8iteratorEPNS0_12LinkListNodeE (VA 0x00287f9c ARM)
    .word 0x008977, 0x00745c  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0089a3, 0x007468  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0089e5, 0x007474  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x008a12, 0x00748c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
    .word 0x008a68, 0x007498  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x008aa0, 0x0074b0  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008adb, 0x0074c8  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008b17, 0x0074e0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x008b5a, 0x0074f8  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x008b7d, 0x007504  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008b9d, 0x00751c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008bbd, 0x007528  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008c30, 0x007540  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008c53, 0x007558  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008c7c, 0x007564  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008c97, 0x007570  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x008d2a, 0x00757c  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x008d47, 0x007588  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008d7c, 0x007594  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x008dbd, 0x0075a0  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x008dd3, 0x0075ac  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x008e03, 0x0075b8  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008e35, 0x0075c4  @ _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
    .word 0x008e62, 0x0075d0  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x008ea5, 0x0075dc  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x008ed5, 0x0075e8  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
    .word 0x008f4c, 0x0075f4  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x008f8f, 0x007600  @ _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
    .word 0x008fd3, 0x00760c  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x008ffc, 0x007618  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x00905a, 0x007624  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x009086, 0x007630  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x0090cb, 0x00763c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x009135, 0x007648  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x009188, 0x007654  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0091e8, 0x0076e4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00925a, 0x007774  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0092db, 0x007804  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x0092fb, 0x007810  @ _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
    .word 0x00932c, 0x00781c  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x009344, 0x007828  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x009376, 0x007834  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x0093cb, 0x007840  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x009414, 0x00784c  @ _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
    .word 0x00947a, 0x007858  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x0094da, 0x007864  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x009540, 0x007870  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009569, 0x00787c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x009592, 0x007888  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0095b4, 0x007894  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0095e3, 0x0078a0  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x009630, 0x0078ac  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x00965f, 0x0078b8  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x009675, 0x0078c4  @ _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
    .word 0x0096a5, 0x0078d0  @ _ZN6NetLib17NijiNetworkSystem15SetTempBeaconIDEh (VA 0x003d18d4 ARM)
    .word 0x0096d6, 0x0078dc  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x00970a, 0x0078e8  @ _ZN6NetLib17NijiNetworkSystem25InitializeLocalP2PNetworkEv (VA 0x003d28e0 ARM)
    .word 0x009745, 0x0078f4  @ _ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE (VA 0x003d5f1c ARM)
    .word 0x00978e, 0x007900  @ _ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy (VA 0x003d62b4 ARM)
    .word 0x0097df, 0x00790c  @ _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
    .word 0x009817, 0x007918  @ _ZN6NetLib3P2P20P2pConnectionManager16ConnectStartWifiEN7gflnet23p2p12CONNECT_TYPEEPN2nw2ut8LinkListINS2_3nex18NexMatchMakingRuleELl20EEE (VA 0x003d6790 ARM)
    .word 0x0098a1, 0x007924  @ _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
    .word 0x0098da, 0x007930  @ _ZN6NetLib3P2P20P2pConnectionManager23SetLocalP2PMasterBeaconEPKvj (VA 0x003d6e74 ARM)
    .word 0x00991d, 0x00793c  @ _ZN6NetLib3P2P20P2pConnectionManager26IsMatchmakingCreateSuccessEv (VA 0x003d6ed8 ARM)
    .word 0x009960, 0x007948  @ _ZN6NetLib3P2P20P2pConnectionManager28SetupMigrationCallBackEnableEv (VA 0x003d70d8 ARM)
    .word 0x0099a5, 0x007954  @ _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
    .word 0x0099ca, 0x007960  @ _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
    .word 0x0099ef, 0x00796c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009a27, 0x007978  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009a65, 0x007984  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009a7e, 0x007990  @ _ZN7gflnet212ServerClient26ServerClientRequestManager13CancelRequestEy (VA 0x003f49d0 ARM)
    .word 0x009ac5, 0x00799c  @ _ZN7gflnet212ServerClient26ServerClientRequestManager14RemoveListenerEy (VA 0x003f4a28 ARM)
    .word 0x009b0d, 0x0079a8  @ _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
    .word 0x009b56, 0x0079b4  @ _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
    .word 0x009bc4, 0x0079c0  @ _ZN7gflnet23nex18NexMatchMakingRuleC1EjjjjNS1_10VALUE_TYPEE (VA 0x003fc4d4 ARM)
    .word 0x009c00, 0x0079cc  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x009c60, 0x0079d8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x009cc0, 0x0079e4  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x009d08, 0x0079f0  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x009d3a, 0x0079fc  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x009d69, 0x007a08  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x009d8f, 0x007a14  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x009db5, 0x007a20  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x009e34, 0x007a2c  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x009e68, 0x007a44  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x009e98, 0x007a5c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x009ee1, 0x007a74  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x009f12, 0x007a8c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x009f44, 0x007aa4  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x009f88, 0x007ab0  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x009fb2, 0x007abc  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00a015, 0x007ac8  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00a050, 0x007ad4  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x00a07f, 0x007ae0  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00a0ad, 0x007aec  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00a0df, 0x007af8  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00a12a, 0x007b04  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00a17e, 0x007b1c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00a1b3, 0x007b28  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00a1e8, 0x007b34  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00a21e, 0x007b40  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00a254, 0x007b4c  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00a28a, 0x007b58  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00a2c0, 0x007b64  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00a2f0, 0x007b70  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00a320, 0x007b7c  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00a35b, 0x007b88  @ _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
    .word 0x00a397, 0x007b94  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb (VA 0x00468348 ARM)
    .word 0x00a3f7, 0x007ba0  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestInvitingTradeEv (VA 0x00468430 ARM)
    .word 0x00a441, 0x007bac  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestRecieveBattleERK18nnfriendsFriendKeyjbbh (VA 0x004684d8 ARM)
    .word 0x00a4a4, 0x007bb8  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestCancelingTradeEv (VA 0x00468538 ARM)
    .word 0x00a4ef, 0x007bc4  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestInvitingBattleEN10Regulation11BATTLE_RULEEb (VA 0x0046854c ARM)
    .word 0x00a555, 0x007bd0  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData25SetRequestCancelingBattleEv (VA 0x00468774 ARM)
    .word 0x00a5a1, 0x007bdc  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData25SetTradeRequestTargetUserERK18nnfriendsFriendKeyNS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONEj (VA 0x004687c8 ARM)
    .word 0x00a630, 0x007be8  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData26SetBattleRequestTargetUserEbPK18nnfriendsFriendKeyPNS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONEjb (VA 0x004687f0 ARM)
    .word 0x00a6c3, 0x007bf4  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
    .word 0x00a701, 0x007c00  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey (VA 0x00472550 ARM)
    .word 0x00a75f, 0x007c0c  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20ResetInviteFriendKeyEv (VA 0x00473148 ARM)
    .word 0x00a7ad, 0x007c18  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
    .word 0x00a7ef, 0x007c24  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00a810, 0x007c30  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00a83e, 0x007c48  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00a85f, 0x007c54  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00a87e, 0x007c6c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00a89d, 0x007c84  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00a8c4, 0x007c90  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a8f7, 0x007c9c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a91b, 0x007ca8  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00a967, 0x007cb4  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a9b3, 0x007cc0  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00aa00, 0x007ccc  @ _ZNK8Savedata17JoinFestaDataSave11IsBlackListE18nnfriendsFriendKey (VA 0x004a72c8 ARM)
    .word 0x00aa43, 0x007cd8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11GetRelationEv (VA 0x004aa6a0 ARM)
    .word 0x00aa82, 0x007ce4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetDressUpIconEv (VA 0x004aaa28 ARM)
    .word 0x00aac4, 0x007cf0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey (VA 0x004aaa60 ARM)
    .word 0x00ab1c, 0x007cfc  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16OutputPacketDataEPNS0_19JoinFestaPacketDataE (VA 0x004aac34 ARM)
    .word 0x00ab7a, 0x007d08  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetPacketDataSizeEv (VA 0x004aac88 ARM)
    .word 0x00abbf, 0x007d14  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetRequestCommandEv (VA 0x004aac90 ARM)
    .word 0x00ac04, 0x007d20  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv (VA 0x004aadc8 ARM)
    .word 0x00ac4c, 0x007d2c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
    .word 0x00ac95, 0x007d38  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketBattleInviteEv (VA 0x004aaef8 ARM)
    .word 0x00acde, 0x007d44  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketTradeRecieveEv (VA 0x004aaf00 ARM)
    .word 0x00ad27, 0x007d50  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData22GetPacketBattleRecieveEv (VA 0x004aaf28 ARM)
    .word 0x00ad71, 0x007d5c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25IsEnablePacketTradeInviteEv (VA 0x004ab2c4 ARM)
    .word 0x00adbe, 0x007d68  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketBattleInviteEv (VA 0x004ab2fc ARM)
    .word 0x00ae0c, 0x007d74  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketTradeRecieveEv (VA 0x004ab320 ARM)
    .word 0x00ae5a, 0x007d80  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData27IsEnablePacketBattleRecieveEv (VA 0x004ab348 ARM)
    .word 0x00aea9, 0x007d8c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv (VA 0x004ab3fc ARM)
    .word 0x00aee2, 0x007d98  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x00af1c, 0x007da4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv (VA 0x004ab434 ARM)
    .word 0x00af57, 0x007db0  @ _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17GetInviteTicketIdEv (VA 0x004ab478 ARM)
    .word 0x00afa3, 0x007dbc  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00afc3, 0x007dc8  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00afd8, 0x007de0  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00aff0, 0x007dec  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00b019, 0x007e04  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00b046, 0x007e10  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00b075, 0x007e1c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00b09b, 0x007e88  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00b0c4, 0x007ee8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00b0ee, 0x007f18  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00b132, 0x007fa8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00b185, 0x008038  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8650.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nw2ut8internal12LinkListImpl6insertENS2_8iteratorEPNS0_12LinkListNodeE"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10AddSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView11HideMessageEv"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem15SetTempBeaconIDEh"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem25InitializeLocalP2PNetworkEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager16ConnectStartWifiEN7gflnet23p2p12CONNECT_TYPEEPN2nw2ut8LinkListINS2_3nex18NexMatchMakingRuleELl20EEE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager23SetLocalP2PMasterBeaconEPKvj"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager26IsMatchmakingCreateSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager28SetupMigrationCallBackEnableEv"
    .asciz "_ZN6System20DressUpParamSaveDataC1Ev"
    .asciz "_ZN6System20DressUpParamSaveDataD1Ev"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager13CancelRequestEy"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager14RemoveListenerEy"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE"
    .asciz "_ZN7gflnet23nex18NexMatchMakingRuleC1EjjjjNS1_10VALUE_TYPEE"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseD1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase3EndEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBaseC1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBaseD1Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestInvitingTradeEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestRecieveBattleERK18nnfriendsFriendKeyjbbh"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestCancelingTradeEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestInvitingBattleEN10Regulation11BATTLE_RULEEb"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData25SetRequestCancelingBattleEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData25SetTradeRequestTargetUserERK18nnfriendsFriendKeyNS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONEj"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData26SetBattleRequestTargetUserEbPK18nnfriendsFriendKeyPNS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONEjb"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20ResetInviteFriendKeyEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave11IsBlackListE18nnfriendsFriendKey"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11GetRelationEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetDressUpIconEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16OutputPacketDataEPNS0_19JoinFestaPacketDataE"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetPacketDataSizeEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetRequestCommandEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketBattleInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketTradeRecieveEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData22GetPacketBattleRecieveEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25IsEnablePacketTradeInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketBattleInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketTradeRecieveEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData27IsEnablePacketBattleRecieveEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv"
    .asciz "_ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17GetInviteTicketIdEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xb1e1.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xb1e4.
internal_patches:
    cro_patch ((.Lloc_001e68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001e6c - text_start) << 4), 2, 1, 0, 0, 0x28
    cro_patch ((.Lloc_001e70 - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_001f84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002244 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_002f10 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_003cf4 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_003fb4 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_004274 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004534 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0047f4 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004ab4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004d74 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_005034 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_0052f4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0055b4 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_005874 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_005b34 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_005c7c - text_start) << 4), 2, 0, 0, 0, 0x3948
    cro_patch ((.Lloc_005c98 - text_start) << 4), 2, 0, 0, 0, 0x3c08
    cro_patch ((.Lloc_005c90 - text_start) << 4), 2, 0, 0, 0, 0x3ec8
    cro_patch ((.Lloc_005c9c - text_start) << 4), 2, 0, 0, 0, 0x4188
    cro_patch ((.Lloc_005ca0 - text_start) << 4), 2, 0, 0, 0, 0x4448
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x4708
    cro_patch ((.Lloc_005c94 - text_start) << 4), 2, 0, 0, 0, 0x49c8
    cro_patch ((.Lloc_005c88 - text_start) << 4), 2, 0, 0, 0, 0x4c88
    cro_patch ((.Lloc_005c80 - text_start) << 4), 2, 0, 0, 0, 0x4f48
    cro_patch ((.Lloc_005c84 - text_start) << 4), 2, 0, 0, 0, 0x5208
    cro_patch ((.Lloc_005c78 - text_start) << 4), 2, 0, 0, 0, 0x54c8
    cro_patch ((.Lloc_005c8c - text_start) << 4), 2, 0, 0, 0, 0x5788
    cro_patch ((.Lloc_000ca8 - text_start) << 4), 2, 0, 0, 0, 0xb60
    cro_patch ((.Lloc_000cac - text_start) << 4), 2, 0, 0, 0, 0xb68
    cro_patch ((.Lloc_000cb0 - text_start) << 4), 2, 0, 0, 0, 0xd94
    cro_patch ((.Lloc_000cb4 - text_start) << 4), 2, 0, 0, 0, 0x1074
    cro_patch ((.Lloc_000cb8 - text_start) << 4), 2, 0, 0, 0, 0x10a0
    cro_patch ((.Lloc_001fac - text_start) << 4), 2, 0, 0, 0, 0x1e58
    cro_patch ((.Lloc_001fb0 - text_start) << 4), 2, 0, 0, 0, 0x1e40
    cro_patch ((.Lloc_001fb4 - text_start) << 4), 2, 0, 0, 0, 0x1e28
    cro_patch ((.Lloc_001fb8 - text_start) << 4), 2, 0, 0, 0, 0x1e48
    cro_patch ((.Lloc_001fbc - text_start) << 4), 2, 0, 0, 0, 0x1e50
    cro_patch ((.Lloc_002434 - text_start) << 4), 2, 0, 0, 0, 0x22d8
    cro_patch ((.Lloc_002438 - text_start) << 4), 2, 0, 0, 0, 0x2364
    cro_patch ((.Lloc_00243c - text_start) << 4), 2, 0, 0, 0, 0x23c8
    cro_patch ((.Lloc_002440 - text_start) << 4), 2, 0, 0, 0, 0x2404
    cro_patch ((.Lloc_002444 - text_start) << 4), 2, 0, 0, 0, 0x22b0
    cro_patch ((.Lloc_002448 - text_start) << 4), 2, 0, 0, 0, 0x2428
    cro_patch ((.Lloc_00244c - text_start) << 4), 2, 0, 0, 0, 0x2464
    cro_patch ((.Lloc_002450 - text_start) << 4), 2, 0, 0, 0, 0x2484
    cro_patch ((.Lloc_002454 - text_start) << 4), 2, 0, 0, 0, 0x24a4
    cro_patch ((.Lloc_00281c - text_start) << 4), 2, 0, 0, 0, 0x26c0
    cro_patch ((.Lloc_002820 - text_start) << 4), 2, 0, 0, 0, 0x274c
    cro_patch ((.Lloc_002824 - text_start) << 4), 2, 0, 0, 0, 0x275c
    cro_patch ((.Lloc_002828 - text_start) << 4), 2, 0, 0, 0, 0x2780
    cro_patch ((.Lloc_00282c - text_start) << 4), 2, 0, 0, 0, 0x2698
    cro_patch ((.Lloc_002830 - text_start) << 4), 2, 0, 0, 0, 0x27a4
    cro_patch ((.Lloc_002834 - text_start) << 4), 2, 0, 0, 0, 0x27cc
    cro_patch ((.Lloc_002838 - text_start) << 4), 2, 0, 0, 0, 0x27ec
    cro_patch ((.Lloc_00283c - text_start) << 4), 2, 0, 0, 0, 0x27d4
    cro_patch ((.Lloc_002fdc - text_start) << 4), 2, 0, 0, 0, 0x2e70
    cro_patch ((.Lloc_002fe0 - text_start) << 4), 2, 0, 0, 0, 0x2e7c
    cro_patch ((.Lloc_002fe4 - text_start) << 4), 2, 0, 0, 0, 0x2e7c
    cro_patch ((.Lloc_002fe8 - text_start) << 4), 2, 0, 0, 0, 0x2e8c
    cro_patch ((.Lloc_002fec - text_start) << 4), 2, 0, 0, 0, 0x2e8c
    cro_patch ((.Lloc_0039e4 - text_start) << 4), 2, 0, 0, 0, 0x3890
    cro_patch ((.Lloc_0039e8 - text_start) << 4), 2, 0, 0, 0, 0x3878
    cro_patch ((.Lloc_0039ec - text_start) << 4), 2, 0, 0, 0, 0x3860
    cro_patch ((.Lloc_0039f0 - text_start) << 4), 2, 0, 0, 0, 0x3880
    cro_patch ((.Lloc_0039f4 - text_start) << 4), 2, 0, 0, 0, 0x3888
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5a70
    cro_patch 0x0005a600, 2, 0, 0, 0, 0x5a78
    cro_patch 0x0005a640, 2, 0, 0, 0, 0x5a80
    cro_patch 0x0005a680, 2, 0, 0, 0, 0x5a8c
    cro_patch 0x0005a6c0, 2, 0, 0, 0, 0x5a9c
    cro_patch 0x00007181, 2, 0, 0, 0, 0x410
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x410
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x418
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x418
    cro_patch 0x00007241, 2, 0, 0, 0, 0x420
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x420
    cro_patch 0x00007281, 2, 0, 0, 0, 0x428
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x428
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x42c
    cro_patch 0x00007741, 2, 0, 0, 0, 0x42c
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x430
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x430
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x434
    cro_patch 0x00007781, 2, 0, 0, 0, 0x434
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x438
    cro_patch 0x00007981, 2, 0, 0, 0, 0x438
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x43c
    cro_patch 0x00007801, 2, 0, 0, 0, 0x43c
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x440
    cro_patch 0x00007581, 2, 0, 0, 0, 0x440
    cro_patch ((.Lloc_0033f0 - text_start) << 4), 2, 0, 0, 0, 0x444
    cro_patch 0x00006201, 2, 0, 0, 0, 0x474
    cro_patch 0x00006241, 2, 0, 0, 0, 0x478
    cro_patch 0x00006141, 2, 0, 0, 0, 0x47c
    cro_patch 0x00006101, 2, 0, 0, 0, 0x4b4
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x3720
    cro_patch 0x00008781, 2, 0, 0, 0, 0x3720
    cro_patch 0x00006401, 2, 0, 0, 0, 0x4e8
    cro_patch 0x00006441, 2, 0, 0, 0, 0x508
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x518
    cro_patch 0x00006481, 2, 0, 0, 0, 0x580
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x594
    cro_patch 0x00006381, 2, 0, 0, 0, 0x684
    cro_patch 0x00006341, 2, 0, 0, 0, 0x6bc
    cro_patch 0x00006701, 2, 0, 0, 0, 0x6f0
    cro_patch 0x00006741, 2, 0, 0, 0, 0x7d4
    cro_patch 0x000066c1, 2, 0, 0, 0, 0xafc
    cro_patch 0x00006681, 2, 0, 0, 0, 0x11a0
    cro_patch 0x00006641, 2, 0, 0, 0, 0x11d0
    cro_patch 0x00006841, 2, 0, 0, 0, 0x131c
    cro_patch 0x00006801, 2, 0, 0, 0, 0x280c
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x134c
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x13ec
    cro_patch 0x00006981, 2, 0, 0, 0, 0x1404
    cro_patch 0x00006941, 2, 0, 0, 0, 0x1b48
    cro_patch 0x00006901, 2, 0, 0, 0, 0x1b78
    cro_patch 0x00007081, 2, 0, 0, 0, 0x1ba4
    cro_patch 0x00007001, 2, 0, 0, 0, 0x1e08
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x1e20
    cro_patch 0x00007041, 2, 0, 0, 0, 0x1e64
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x1e68
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x1ea0
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x1fa0
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x2da0
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x1fb0
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x20c8
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x20d0
    cro_patch 0x00007881, 2, 0, 0, 0, 0x20d4
    cro_patch 0x00007841, 2, 0, 0, 0, 0x210c
    cro_patch 0x00007681, 2, 0, 0, 0, 0x21a8
    cro_patch 0x00007641, 2, 0, 0, 0, 0x2218
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x2280
    cro_patch 0x00008341, 2, 0, 0, 0, 0x2284
    cro_patch 0x00008101, 2, 0, 0, 0, 0x2288
    cro_patch 0x00008141, 2, 0, 0, 0, 0x228c
    cro_patch 0x00008301, 2, 0, 0, 0, 0x24bc
    cro_patch 0x00008241, 2, 0, 0, 0, 0x24c8
    cro_patch 0x00008281, 2, 0, 0, 0, 0x24d4
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x24f4
    cro_patch 0x00008081, 2, 0, 0, 0, 0x2510
    cro_patch 0x00008201, 2, 0, 0, 0, 0x2504
    cro_patch 0x00008041, 2, 0, 0, 0, 0x2534
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x2614
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x2640
    cro_patch 0x00008901, 2, 0, 0, 0, 0x2668
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x266c
    cro_patch 0x00008941, 2, 0, 0, 0, 0x2670
    cro_patch 0x00008981, 2, 0, 0, 0, 0x2674
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x2eb8
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x2ec4
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x2ed0
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x2edc
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x2ef4
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x2ee8
    cro_patch 0x00008881, 2, 0, 0, 0, 0x2efc
    cro_patch 0x00008641, 2, 0, 0, 0, 0x2f84
    cro_patch 0x00008601, 2, 0, 0, 0, 0x2fb0
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x30ac
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x30bc
    cro_patch 0x00009281, 2, 0, 0, 0, 0x30c0
    cro_patch 0x00009081, 2, 0, 0, 0, 0x30c8
    cro_patch 0x00009141, 2, 0, 0, 0, 0x30d0
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x30d8
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x30e0
    cro_patch 0x00009101, 2, 0, 0, 0, 0x312c
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x3134
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x3168
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x3170
    cro_patch 0x00009201, 2, 0, 0, 0, 0x31a0
    cro_patch 0x00009001, 2, 0, 0, 0, 0x31a8
    cro_patch 0x00009401, 2, 0, 0, 0, 0x3288
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x328c
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x3290
    cro_patch 0x00009541, 2, 0, 0, 0, 0x3310
    cro_patch 0x00009501, 2, 0, 0, 0, 0x3314
    cro_patch 0x00009601, 2, 0, 0, 0, 0x3318
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x3320
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x33f8
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x348c
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x34b8
    cro_patch 0x00009981, 2, 0, 0, 0, 0x34f0
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x3580
    cro_patch 0x00009701, 2, 0, 0, 0, 0x35ec
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x368c
    cro_patch 0x00008181, 2, 0, 0, 0, 0x3728
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x3728
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x372c
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x372c
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x3730
    cro_patch 0x00008801, 2, 0, 0, 0, 0x3730
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x3734
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x3734
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x3738
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x373c
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x3740
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x3744
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x374c
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x3754
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x3758
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x375c
    cro_patch 0x00009181, 2, 0, 0, 0, 0x3760
    cro_patch 0x00009381, 2, 0, 0, 0, 0x3784
    cro_patch 0x00009341, 2, 0, 0, 0, 0x378c
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x3794
    cro_patch 0x00009301, 2, 0, 0, 0, 0x379c
    cro_patch 0x00009041, 2, 0, 0, 0, 0x37a4
    cro_patch 0x00006501, 2, 0, 0, 0, 0x37ac
    cro_patch 0x00009241, 2, 0, 0, 0, 0x37b4
    cro_patch 0x00007301, 2, 0, 0, 0, 0x37bc
    cro_patch 0x00007201, 2, 0, 0, 0, 0x3820
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x383c
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x3840
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x3848
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x3850
    cro_patch 0x00007441, 2, 0, 0, 0, 0x3854
    cro_patch 0x00007401, 2, 0, 0, 0, 0x389c
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x2d98
    cro_patch 0x00008541, 2, 0, 0, 0, 0x38b0
    cro_patch 0x00008501, 2, 0, 0, 0, 0x38b4
    cro_patch 0x00008441, 2, 0, 0, 0, 0x38c0
    cro_patch 0x00008481, 2, 0, 0, 0, 0x38cc
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x38ec
    cro_patch 0x00008401, 2, 0, 0, 0, 0x38fc
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x3908
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x390c
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x3918
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x3924
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x3930
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x393c
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x84
    cro_patch 0x00001081, 2, 1, 0, 0, 0x84
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x7c
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x8c
    cro_patch 0x00006301, 2, 1, 0, 0, 0x94
    cro_patch 0x00006601, 2, 1, 0, 0, 0xa0
    cro_patch 0x000067c1, 2, 1, 0, 0, 0xac
    cro_patch 0x000068c1, 2, 1, 0, 0, 0xb4
    cro_patch 0x00001281, 2, 1, 0, 0, 0xc0
    cro_patch 0x00001481, 2, 1, 0, 0, 0xc0
    cro_patch 0x00006a81, 2, 1, 0, 0, 0xc8
    cro_patch 0x00007141, 2, 1, 0, 0, 0xc8
    cro_patch 0x00007381, 2, 1, 0, 0, 0xc8
    cro_patch 0x000074c1, 2, 1, 0, 0, 0xf0
    cro_patch 0x00007b41, 2, 1, 0, 0, 0xf0
    cro_patch 0x00007d81, 2, 1, 0, 0, 0x110
    cro_patch 0x000083c1, 2, 1, 0, 0, 0x110
    cro_patch 0x000085c1, 2, 1, 0, 0, 0x130
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x130
    cro_patch 0x00008e01, 2, 1, 0, 0, 0x150
    cro_patch 0x00008f01, 2, 1, 0, 0, 0x15c
    cro_patch 0x00009481, 2, 1, 0, 0, 0x168
    cro_patch 0x000095c1, 2, 1, 0, 0, 0x174
    cro_patch 0x00009681, 2, 1, 0, 0, 0x180
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x18c
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x18c
    cro_patch 0x00001701, 2, 1, 0, 0, 0x194
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x19c
    cro_patch 0x00001641, 2, 1, 0, 0, 0x1a4
    cro_patch 0x00000881, 2, 1, 0, 0, 0x1d8
    cro_patch 0x00000801, 2, 1, 0, 0, 0x1ac
    cro_patch 0x00000901, 2, 1, 0, 0, 0x1f3
    cro_patch 0x00000981, 2, 1, 0, 0, 0x20d
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x23d
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x275
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x2ae
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x2e8
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x324
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x35e
    cro_patch 0x00001141, 2, 1, 0, 0, 0x398
    cro_patch 0x00001341, 2, 1, 0, 0, 0x3d5
    cro_patch 0x00001541, 2, 1, 0, 0, 0x417
    cro_patch 0x00001601, 2, 1, 0, 0, 0x44e
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x488
    cro_patch 0x00001781, 2, 1, 0, 0, 0x4c7
    cro_patch 0x00001841, 2, 1, 0, 0, 0x507
    cro_patch 0x00001901, 2, 1, 0, 0, 0x54b
    cro_patch 0x00001981, 2, 1, 0, 0, 0x579
    cro_patch 0x00001a01, 2, 1, 0, 0, 0x5a7
    cro_patch 0x00001a81, 2, 1, 0, 0, 0x5d6
    cro_patch ((.Lloc_000630 - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_000838 - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((.Lloc_000800 - text_start) << 4), 2, 1, 0, 0, 0x634
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_00134c - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_001378 - text_start) << 4), 2, 1, 0, 0, 0x664
    cro_patch ((.Lloc_0014c8 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_0029ac - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_0029f4 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_001cc0 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_001cf4 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_001d20 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_00211c - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_002fa8 - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_002324 - text_start) << 4), 2, 1, 0, 0, 0x750
    cro_patch ((.Lloc_002394 - text_start) << 4), 2, 1, 0, 0, 0x750
    cro_patch ((.Lloc_0023fc - text_start) << 4), 2, 1, 0, 0, 0x750
    cro_patch ((.Lloc_002790 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_0027bc - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_0027e4 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_003100 - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_00312c - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_003154 - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_003228 - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_003404 - text_start) << 4), 2, 1, 0, 0, 0x8f4
    cro_patch ((.Lloc_00348c - text_start) << 4), 2, 1, 0, 0, 0x94c
    cro_patch ((.Lloc_00331c - text_start) << 4), 2, 1, 0, 0, 0x960
    cro_patch ((.Lloc_003768 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_003808 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_00389c - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5af4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5b24
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x9d0

@ File offset 0xc0d8.
data:
internal_patches_end:
data_start:
    .fill 0x70, 1, 0x00

@ File offset 0xc148.
data_end:
    .fill 0xeb8, 1, 0xcc

cro_end:
