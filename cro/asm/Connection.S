#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xa1a69161, 0xc239f432, 0x3e1386a3, 0xd2ebab1c
    .word 0xee26cf8a, 0x9b3aa659, 0xb52ddbe8, 0xb02f4578
    .word 0x6b1ae224, 0xf87ca118, 0xdf711e2a, 0x5d612178
    .word 0xf03e91d7, 0x45598734, 0x687b6963, 0xda941683
    .word 0xbb0cb046, 0xcc264d1f, 0xce6dd2a8, 0x15e0340e
    .word 0x1c4528c7, 0xf709ded0, 0xb880b334, 0x1563efc3
    .word 0x152407b7, 0x2646a345, 0xfb1fab5a, 0xb564ff32
    .word 0xdcf8f85b, 0x6ea4561b, 0xd1e33cf3, 0x331db15d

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
    .word 0x008060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x008074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x009a1c, 0x0  @ indexed_imports
    .word 0x009a1c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00bfec, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00bfec, 0x0  @ unknown_130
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

@ Import _ZN6NetLib4Wifi17WifiConnectRunner8FinalizeEv (VA 0x003dab98 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN6NetLib4Wifi19ForceDisconnectWifiEv (VA 0x003dad64 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv (VA 0x003d1978 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK8Savedata8MyStatus18IsValidNexUniqueIDEv (VA 0x004a861c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN6NetLib4Wifi17WifiConnectRunnerC1ENS1_11E_EXEC_MODEEb (VA 0x003dabe4 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6NetLib4Wifi17WifiConnectRunner6UpdateEv (VA 0x003da760 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK6NetLib4Wifi17WifiConnectRunner14GetNexUniqueIdEv (VA 0x004a2cb8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN8Savedata8MyStatus14SetNexUniqueIDEy (VA 0x004439ac ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil30SetOfflineJoinFestaPersonalAllEv (VA 0x00465fec ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager14UnlockListenerEv (VA 0x00469b1c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager34RequestAllUpdatingWithSubscriptionEv (VA 0x0046ad6c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb (VA 0x002f3104 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev (VA 0x0045b0a4 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev (VA 0x002d275c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtility4SaveEb (VA 0x0045d0dc ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN6NetLib17NijiNetworkSystem21InitializeWifiNetworkEv (VA 0x003d277c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib16GlobalAttraction29GlobalAttractionRequestFacade19AddOpenCheckRequestEPNS0_41GlobalAttractionOpenCheckResponseListenerEPNS_6System19ApplicationWorkBaseE (VA 0x00455e08 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade24AddCreateSaveDataRequestEPNS0_38GameSyncCreateSaveDataResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x00461830 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK8Savedata12GameSyncSave25GetGameSyncFirstConnectedEv (VA 0x004a6cac ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv (VA 0x004a6cb4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv (VA 0x0043a400 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN6NetLib17NijiNetworkSystem26IsParentalModeOnlyInternetEv (VA 0x00172ff8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade27AddConfirmPlayStatusRequestEPNS0_41GameSyncConfirmPlayStatusResponseListenerEPNS0_19GETPLAYSTATUS_PARAME (VA 0x004618b8 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN8Savedata12GameSyncSave25SetGameSyncFirstConnectedEb (VA 0x0043a300 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x004617a4 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Eijj (VA 0x0045f560 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body connection_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4d8.
.type sub_0004d8, %function
sub_0004d8:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4dc.
.type sub_0004dc, %function
sub_0004dc:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4e0.
.type sub_0004e0, %function
sub_0004e0:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4e4.
.type sub_0004e4, %function
sub_0004e4:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4e8.
.type sub_0004e8, %function
sub_0004e8:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4ec.
.type sub_0004ec, %function
sub_0004ec:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4f0.
.type sub_0004f0, %function
sub_0004f0:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4f4.
.type sub_0004f4, %function
sub_0004f4:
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

@ File offset 0x524.
.type sub_000524, %function
sub_000524:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x528.
.type sub_000528, %function
sub_000528:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x52c.
.type sub_00052c, %function
sub_00052c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000560
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000554
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x554.
.Lloc_000554:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x560.
.Lloc_000560:
    .fill 0x4, 1, 0x00

@ File offset 0x564.
.type sub_000564, %function
sub_000564:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000594
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00058c
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x58c.
.Lloc_00058c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x594.
.Lloc_000594:
    .fill 0x4, 1, 0x00

@ File offset 0x598.
.type sub_000598, %function
sub_000598:
#ifdef CRO_USE_CPP
    cpp_body connection_indirect_dispatch_value_at_000598, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x5b8.
.type sub_0005b8, %function
sub_0005b8:
#ifdef CRO_USE_CPP
    cpp_body connection_indirect_dispatch_value_at_0005b8, 0x10
#else
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x5c8.
.type sub_0005c8, %function
sub_0005c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000644
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000604
    ldr r1, [r4, #40]
    ldrb r1, [r1, #61]
    strb r1, [r0]

@ File offset 0x604.
.Lloc_000604:
    ldr r0, [r4, #44]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000624
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x624.
.Lloc_000624:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000640
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x640.
.Lloc_000640:
    mov r5, #1

@ File offset 0x644.
.Lloc_000644:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x64c.
.type sub_00064c, %function
sub_00064c:
#ifdef CRO_USE_CPP
    cpp_body connection_indirect_dispatch_value_at_00064c, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x660.
.type sub_000660, %function
sub_000660:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #4]
    mov r8, #0
    cmp r0, #0
    beq .Lloc_000688
    cmp r0, #1
    bne .Lloc_000768
    b .Lloc_000750

@ File offset 0x688.
.Lloc_000688:
    ldr r0, [r4, #32]
    mov r5, #11
    mov r6, #24576
    cmp r0, #2
    mov r7, #2097152
    beq .Lloc_0006a8
    cmp r0, #0
    bne .Lloc_0006b4

@ File offset 0x6a8.
.Lloc_0006a8:
    mov r5, #5
    mov r6, #1048576
    mov r7, #20971520

@ File offset 0x6b4.
.Lloc_0006b4:
    mov r0, r5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #68
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0006e4
    mov r3, r7
    mov r2, r6
    mov r1, r5
    bl sub_002224

@ File offset 0x6e4.
.Lloc_0006e4:
    str r0, [r4, #40]
    ldr r1, [r4, #32]
    strb r1, [r0, #60]
    ldr r0, [r4, #40]
    ldrb r1, [r4, #48]
    strb r1, [r0, #62]
    ldr r1, [r4, #40]
    mov r0, sp
    ldr r5, [r1, #8]
    bl sub_002528
    ldr r1, [r5, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_002a7c
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    mov r2, sp
    bl sub_0029fc
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000768

@ File offset 0x750.
.Lloc_000750:
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r8, #1

@ File offset 0x768.
.Lloc_000768:
    add sp, sp, #16
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x774.
.type sub_000774, %function
sub_000774:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_0007a8
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    str r1, [r0, #44]
    strb r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x7a8.
.Lloc_0007a8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ac.
.type sub_0007ac, %function
sub_0007ac:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007e0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007d4
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7d4.
.Lloc_0007d4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7e0.
.Lloc_0007e0:
    .fill 0x4, 1, 0x00

@ File offset 0x7e4.
.type sub_0007e4, %function
sub_0007e4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000814
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00080c
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x80c.
.Lloc_00080c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x814.
.Lloc_000814:
    .fill 0x4, 1, 0x00

@ File offset 0x818.
.type sub_000818, %function
sub_000818:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_000850
    bl import_veneer_0001a8
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000850
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0x850.
.Lloc_000850:
    nop {0}
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    bl import_veneer_0001b8
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_00087c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x87c.
.Lloc_00087c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x884.
.type sub_000884, %function
sub_000884:
#ifdef CRO_USE_CPP
    cpp_body connection_set_word_20_at_000884, 12
#else
    mov r1, #0
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #4
    ldr r0, [r0, #20]
    mov r6, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000a40

@ File offset 0x8b0.
.Lloc_0008b0:
    .fill 0x4, 1, 0x00

@ File offset 0x8b4.
.Lloc_0008b4:
    .fill 0x4, 1, 0x00

@ File offset 0x8b8.
.Lloc_0008b8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc.
.Lloc_0008bc:
    .fill 0x4, 1, 0x00

@ File offset 0x8c0.
.Lloc_0008c0:
    .fill 0x4, 1, 0x00

@ File offset 0x8c4.
.type sub_0008c4, %function
sub_0008c4:
    mov r5, #0
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_0001c8
    teq r0, #1
    ldr r0, [r4, #28]
    movne r5, #1
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #80
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000910
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001d0

@ File offset 0x910.
.Lloc_000910:
    mov r1, #1
    str r1, [r4, #20]!
    str r0, [r4, #4]
    b .Lloc_000a40

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
    ldr r0, [r4, #24]
    bl import_veneer_0001d8
    cmp r0, #1
    moveq r0, #2
    beq .Lloc_000940
    cmp r0, #2
    moveq r0, #3
    bne .Lloc_000a40

@ File offset 0x940.
.Lloc_000940:
    str r0, [r4, #20]
    b .Lloc_000a40

@ File offset 0x948.
.type sub_000948, %function
sub_000948:
    nop {0}
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #3744
    mov r0, r5
    bl import_veneer_0001c8
    teq r0, #1
    nop {0}
    beq .Lloc_000988
    ldr r0, [r4, #24]
    bl import_veneer_0001e0
    mov r2, r0
    mov r3, r1
    mov r0, r5
    bl import_veneer_0001e8

@ File offset 0x988.
.Lloc_000988:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_0009a0
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x9a0.
.Lloc_0009a0:
    nop {0}
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_000200
    nop {0}
    nop {0}
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_0001f8
    mov r1, #0
    nop {0}
    bl import_veneer_000210
    str r7, [r4, #20]
    nop {0}
    b .Lloc_000a40

@ File offset 0x9fc.
.type sub_0009fc, %function
sub_0009fc:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_000a14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa14.
.Lloc_000a14:
    str r7, [r4, #20]
    b .Lloc_000a40

@ File offset 0xa1c.
.type sub_000a1c, %function
sub_000a1c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000a3c
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0xa3c.
.Lloc_000a3c:
    mov r6, #1

@ File offset 0xa40.
.Lloc_000a40:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa48.
.type sub_000a48, %function
sub_000a48:
    mov r2, #0
    mov r3, r2
    strd r2, [r0, #8]
    strb r2, [r0, #16]
    mov r1, r2
    str r2, [r0, #20]
    ldr r2, .Lloc_000a78
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    str r1, [r0, #32]
    bx lr

@ File offset 0xa78.
.Lloc_000a78:
    .fill 0x4, 1, 0x00

@ File offset 0xa7c.
.type sub_000a7c, %function
sub_000a7c:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_000a7c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xa80.
.type sub_000a80, %function
sub_000a80:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0xa84.
.type sub_000a84, %function
sub_000a84:
#ifdef CRO_USE_CPP
    cpp_body connection_indirect_dispatch_value_at_000a84, 0xc
#else
    ldr r1, [r0]
    ldr r1, [r1, #8]
    bx r1
#endif

@ File offset 0xa90.
.type sub_000a90, %function
sub_000a90:
#ifdef CRO_USE_CPP
    cpp_body connection_set_word_20_at_000a90, 12
#else
    mov r1, #0
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0xa9c.
.type sub_000a9c, %function
sub_000a9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    mov r6, #4
    mov r5, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000b98

@ File offset 0xabc.
.Lloc_000abc:
    .fill 0x4, 1, 0x00

@ File offset 0xac0.
.Lloc_000ac0:
    .fill 0x4, 1, 0x00

@ File offset 0xac4.
.Lloc_000ac4:
    .fill 0x4, 1, 0x00

@ File offset 0xac8.
.Lloc_000ac8:
    .fill 0x4, 1, 0x00

@ File offset 0xacc.
.Lloc_000acc:
    .fill 0x4, 1, 0x00

@ File offset 0xad0.
.type sub_000ad0, %function
sub_000ad0:
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #80
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000afc
    mov r2, #0
    mov r1, #2
    bl import_veneer_0001d0

@ File offset 0xafc.
.Lloc_000afc:
    mov r1, #1
    str r1, [r4, #20]!
    str r0, [r4, #4]
    b .Lloc_000b98

@ File offset 0xb0c.
.type sub_000b0c, %function
sub_000b0c:
    ldr r0, [r4, #24]
    bl import_veneer_0001d8
    cmp r0, #1
    moveq r0, #2
    beq .Lloc_000b2c
    cmp r0, #2
    moveq r0, #3
    bne .Lloc_000b98

@ File offset 0xb2c.
.Lloc_000b2c:
    str r0, [r4, #20]
    b .Lloc_000b98

@ File offset 0xb34.
.type sub_000b34, %function
sub_000b34:
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq .Lloc_000b4c

@ File offset 0xb48.
.Lloc_000b48:
    blx r1

@ File offset 0xb4c.
.Lloc_000b4c:
    str r6, [r4, #20]
    b .Lloc_000b98

@ File offset 0xb54.
.type sub_000b54, %function
sub_000b54:
    ldr r0, [r4, #32]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_000b4c
    b .Lloc_000b48

@ File offset 0xb6c.
.type sub_000b6c, %function
sub_000b6c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_000b8c
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0xb8c.
.Lloc_000b8c:
    nop {0}
    bl import_veneer_0001f0
    mov r5, #1

@ File offset 0xb98.
.Lloc_000b98:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xba0.
.type sub_000ba0, %function
sub_000ba0:
    mov r2, #0
    mov r3, r2
    strd r2, [r0, #8]
    strb r2, [r0, #16]
    mov r1, r2
    str r2, [r0, #20]
    ldr r2, .Lloc_000bd0
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    str r1, [r0, #32]
    bx lr

@ File offset 0xbd0.
.Lloc_000bd0:
    .fill 0x4, 1, 0x00

@ File offset 0xbd4.
.type sub_000bd4, %function
sub_000bd4:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_000bd4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xbd8.
.type sub_000bd8, %function
sub_000bd8:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0xbdc.
.type sub_000bdc, %function
sub_000bdc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #421]
    mov r6, r2
    mov r7, r3
    cmp r0, #0
    beq .Lloc_000c18
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000218
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #422]

@ File offset 0xc18.
.Lloc_000c18:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000220

@ File offset 0xc30.
.type sub_000c30, %function
sub_000c30:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #421]
    mov r5, #1
    cmp r0, #0
    beq .Lloc_000c64
    mov r0, r1
    bl import_veneer_000228
    cmp r0, #0
    beq .Lloc_000c64
    mov r0, #1
    mov r5, #0
    strb r0, [r4, #422]

@ File offset 0xc64.
.Lloc_000c64:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xc6c.
.type sub_000c6c, %function
sub_000c6c:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r2, #1
    vpush {d8}
    beq .Lloc_000c8c
    cmp r1, #1
    bne .Lloc_000cfc
    b .Lloc_000cb8

@ File offset 0xc8c.
.Lloc_000c8c:
    ldr r4, [r0, #328]
    cmp r4, #0
    beq .Lloc_000cf8
    vldr s16, [r0, #416]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    bne .Lloc_000cd8

@ File offset 0xcac.
.Lloc_000cac:
    str r5, [r4, #4]
    vstr s16, [r4, #8]
    b .Lloc_000cf8

@ File offset 0xcb8.
.Lloc_000cb8:
    ldr r4, [r0, #328]
    cmp r4, #0
    beq .Lloc_000cf8
    vldr s16, [r0, #416]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_000cac

@ File offset 0xcd8.
.Lloc_000cd8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_000cac

@ File offset 0xcf8.
.Lloc_000cf8:
    mov r2, #0

@ File offset 0xcfc.
.Lloc_000cfc:
    vpop {d8}
    mov r0, r2
    pop {r4, r5, r6, pc}

@ File offset 0xd08.
.type sub_000d08, %function
sub_000d08:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r9, r1
    ldr r0, [r0, #324]
    ldr r8, [r0, #48]
    mov r0, r4
    bl import_veneer_000238
    mov fp, r0
    mov r1, #0
    bl import_veneer_000240
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    mov r0, fp
    bl import_veneer_000248
    mov sl, r0
    mov r1, #79
    bl import_veneer_000250
    mov r6, r0
    mov r1, #80
    mov r0, sl
    bl import_veneer_000250
    mov r7, r0
    mov r1, #81
    mov r0, sl
    bl import_veneer_000250
    mov r5, r0
    mov r1, r0
    mov r3, sp
    mov r2, #70
    mov r0, sl
    bl import_veneer_000258
    mov sl, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000260
    ldrb r1, [r6, #68]
    mov r2, r9
    mov r0, r8
    and r1, r1, #254
    strb r1, [r6, #68]
    ldrb r1, [r7, #68]
    and r1, r1, #254
    strb r1, [r7, #68]
    ldrb r1, [r5, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r5, #68]
    mov r1, #53
    bl import_veneer_000268
    mov r2, r0
    mov r1, sl
    mov r0, fp
    bl import_veneer_000270
    mov r0, sp
    bl import_veneer_000278
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
    cmp r1, #0
    bxne lr
    push {r4, r5, r6, lr}
    vpush {d8}
    ldrb r1, [r0, #420]
    cmp r1, #0
    beq .Lloc_000e20
    vpop {d8}
    mov r3, #20
    pop {r4, r5, r6, lr}
    mov r2, #19
    mov r1, #1
    b sub_003438

@ File offset 0xe20.
.Lloc_000e20:
    ldr r4, [r0, #328]
    cmp r4, #0
    beq .Lloc_000e5c
    vldr s16, [r0, #416]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_000e54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0xe54.
.Lloc_000e54:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0xe5c.
.Lloc_000e5c:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xe64.
.type sub_000e64, %function
sub_000e64:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000238
    ldr r1, [r4, #324]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000280
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b import_veneer_000288

@ File offset 0xea8.
.type sub_000ea8, %function
sub_000ea8:
#ifdef CRO_USE_CPP
    cpp_body connection_call_and_return_at_000ea8_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000290
    add r0, r4, #332
    pop {r4, lr}
    b import_veneer_000298
#endif

@ File offset 0xec0.
.type sub_000ec0, %function
sub_000ec0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #88
    mov r5, r1
    bl import_veneer_0002a0
    ldr ip, .Lloc_001134
    add r4, r0, #320
    mov r7, #0
    add r1, ip, #176
    str ip, [r0]
    stm r4, {r1, r5, r7}
    add r2, ip, #120
    add r3, ip, #156
    strd r2, [r0, #160]
    add r0, r0, #332
    bl import_veneer_0002a8
    mvn r8, #0
    str r8, [r0, #84]
    strb r7, [r0, #88]
    strb r7, [r0, #89]
    sub r4, r0, #332
    strb r7, [r0, #90]
    ldr r0, [r5, #48]
    mov r6, #1
    mov r2, #26
    stm sp, {r2, r6}
    mov r1, #62
    strd r0, [sp, #8]
    mov r3, #39
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl import_veneer_0002b0
    add r2, sp, #4
    str r7, [sp]
    stm r2, {r7, r8}
    add r2, sp, #12
    rsb r0, r6, r6, lsl #16
    stm r2, {r7, r8}
    mov r1, #7
    str r8, [sp, #20]
    str r8, [sp, #24]
    str r0, [sp, #32]
    str r8, [sp, #28]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    ldr r0, [r4, #324]
    mov r5, #4
    mov r3, #5
    mov ip, #6
    ldr r2, [r0, #8]
    add r0, r4, #320
    add r8, sp, #40
    stm sp, {r2, r4}
    str r7, [sp, #8]
    str r1, [sp, #16]
    str r5, [sp, #28]
    mov r5, #63
    str r0, [sp, #12]
    str r3, [sp, #20]
    str ip, [sp, #24]
    mov r0, #58
    mov r1, #54
    mov r3, #56
    mov ip, #64
    str r5, [sp, #56]
    stm r8, {r0, r1, r3, ip}
    add r3, sp, #32
    mov r2, #78
    mov r7, #51
    mov r1, sp
    add r0, r4, #332
    stm r3, {r2, r7}
    bl import_veneer_0002b8
    ldr r1, .Lloc_001138
    ldr r3, .Lloc_00113c
    add r8, sp, #8
    mov r7, #2
    ldrd r0, [r1, #16]
    sub ip, r3, #8
    str r3, [sp, #4]
    add r2, sp, #80
    str ip, [sp]
    stm r8, {r2, r7}
    mov r3, #0
    strd r0, [sp, #80]
    mov r2, r3
    mov r1, #3
    mov r0, r4
    bl import_veneer_0002c0
    ldr r1, .Lloc_001140
    mov r2, #72
    add r0, sp, #8
    bl import_veneer_0002c8
    mov r0, r4
    bl import_veneer_000238
    mov r5, r0
    mov r1, #0
    bl import_veneer_000240
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000248
    mov r5, r0
    mov r1, #79
    bl import_veneer_000250
    mov r1, r0
    str r0, [sp, #12]
    add r3, sp, #4
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002d0
    str r0, [sp, #16]
    mov r1, #80
    mov r0, r5
    bl import_veneer_000250
    mov r1, r0
    str r0, [sp, #48]
    add r3, sp, #4
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002d0
    str r0, [sp, #52]
    ldr r0, [r4, #324]
    add r3, sp, #8
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r7, [sp]
    bl import_veneer_0002d8
    mov r0, r4
    bl import_veneer_0002e0
    ldr r2, .Lliteral_001144
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002e8
    ldr r2, .Lliteral_001148
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002e8
    add r0, sp, #4
    str r6, [r4, #292]
    bl import_veneer_000278
    mov r2, #25
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002f0
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_0002f8
    add sp, sp, #88
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1134.
.Lloc_001134:
    .fill 0x4, 1, 0x00

@ File offset 0x1138.
.Lloc_001138:
    .fill 0x4, 1, 0x00

@ File offset 0x113c.
.Lloc_00113c:
    .fill 0x4, 1, 0x00

@ File offset 0x1140.
.Lloc_001140:
    .fill 0x4, 1, 0x00

@ File offset 0x1144.
.Lliteral_001144:
    .word 0x00050006

@ File offset 0x1148.
.Lliteral_001148:
    .word 0x00050007

@ File offset 0x114c.
.type sub_00114c, %function
sub_00114c:
    ldr r2, .Lloc_001198
    push {r4, lr}
    add lr, r0, #160
    add r3, r2, #156
    add ip, r3, #20
    str r2, [r0]
    add r1, r2, #120
    str ip, [r0, #320]
    mov r4, r0
    stm lr, {r1, r3}
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000308
    add r0, r4, #332
    bl import_veneer_000310
    sub r0, r0, #332
    bl import_veneer_000318
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1198.
.Lloc_001198:
    .fill 0x4, 1, 0x00

@ File offset 0x119c.
.type sub_00119c, %function
sub_00119c:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0011e8
    add r2, r0, #120
    str r0, [r4]
    add r1, r2, #36
    str r1, [r4, #164]
    add r3, r2, #56
    str r2, [r4, #160]
    mov r0, r4
    str r3, [r4, #320]
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000308
    add r0, r4, #332
    bl import_veneer_000310
    pop {r4, lr}
    sub r0, r0, #332
    b import_veneer_000318

@ File offset 0x11e8.
.Lloc_0011e8:
    .fill 0x4, 1, 0x00

@ File offset 0x11ec.
.type sub_0011ec, %function
sub_0011ec:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000238
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000280
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1224.
.type sub_001224, %function
sub_001224:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #62
    mov r2, #0
    mov r1, #1
    stm sp, {r1, r2, r3, ip}
    mov r3, #40
    mov r1, r5
    bl import_veneer_000320
    ldr r1, .Lloc_001278
    mov r2, #0
    mov r4, r0
    str r1, [r0]
    mov r1, r2
    str r5, [r0, #160]
    bl import_veneer_0002f0
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x1278.
.Lloc_001278:
    .fill 0x4, 1, 0x00

@ File offset 0x127c.
.type sub_00127c, %function
sub_00127c:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_at_00127c_uint32, 0x2c
    .set .Lloc_0012a4, sub_00127c + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0012a4
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000328
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x12a4.
.Lloc_0012a4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x12a8.
.type sub_0012a8, %function
sub_0012a8:
#ifdef CRO_USE_CPP
    cpp_body connection_call_and_return_at_0012a8_uint32, 0x28
    .set .Lloc_0012cc, sub_0012a8 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0012cc
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000300
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x12cc.
.Lloc_0012cc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x12d0.
.type sub_0012d0, %function
sub_0012d0:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_0012d0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x12d4.
.type sub_0012d4, %function
sub_0012d4:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x12d8.
.type sub_0012d8, %function
sub_0012d8:
#ifdef CRO_USE_CPP
    cpp_body connection_release_result_at_0012d8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000330
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x12e8.
.type sub_0012e8, %function
sub_0012e8:
    ldr r1, [r0, #44]
    add r2, r0, #48
    ldr r1, [r1, #8]
    str r2, [r1, #328]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    b import_veneer_000338

@ File offset 0x1308.
.type sub_001308, %function
sub_001308:
#ifdef CRO_USE_CPP
    cpp_body connection_field_access_at_001308_void, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #8]
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x131c.
.type sub_00131c, %function
sub_00131c:
#ifdef CRO_USE_CPP
    cpp_body connection_set_word_34, 12
#else
    mvn r1, #0
    str r1, [r0, #52]
    bx lr
#endif

@ File offset 0x1328.
.type sub_001328, %function
sub_001328:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_003414
    ldr r0, [r4, #40]
    bl sub_0033d8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0033bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0033a0
    ldr r0, [r4, #36]
    mov r1, #43
    ldrb r0, [r0, #62]
    cmp r0, #0
    beq .Lloc_00137c
    cmp r0, #1
    moveq r1, #44

@ File offset 0x137c.
.Lloc_00137c:
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl sub_000d08
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1390.
.type sub_001390, %function
sub_001390:
    mov r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    cmp r2, #5
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x13b4.
.Lloc_0013b4:
    pop {r4, pc}

@ File offset 0x13b8.
.Lloc_0013b8:
    .fill 0x4, 1, 0x00

@ File offset 0x13bc.
.Lloc_0013bc:
    .fill 0x4, 1, 0x00

@ File offset 0x13c0.
.Lloc_0013c0:
    .fill 0x4, 1, 0x00

@ File offset 0x13c4.
.Lloc_0013c4:
    .fill 0x4, 1, 0x00

@ File offset 0x13c8.
.Lloc_0013c8:
    .fill 0x4, 1, 0x00

@ File offset 0x13cc.
.type sub_0013cc, %function
sub_0013cc:
    mov r0, #60
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0013b4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001724

@ File offset 0x13f0.
.type sub_0013f0, %function
sub_0013f0:
    mov r0, #68
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0013b4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001694

@ File offset 0x1414.
.type sub_001414, %function
sub_001414:
    mov r0, #200
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0013b4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001f1c

@ File offset 0x1438.
.type sub_001438, %function
sub_001438:
    mov r0, #120
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0013b4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002184

@ File offset 0x145c.
.type sub_00145c, %function
sub_00145c:
    mov r0, #60
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0013b4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    mov r0, r0
    push {r4, lr}
    bl sub_00336c
    ldr r1, .Lloc_0014a8
    ldr r3, .Lloc_0014ac
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #52]
    str r3, [r0, #48]
    str r2, [r0, #56]
    pop {r4, pc}

@ File offset 0x14a8.
.Lloc_0014a8:
    .fill 0x4, 1, 0x00

@ File offset 0x14ac.
.Lloc_0014ac:
    .fill 0x4, 1, 0x00

@ File offset 0x14b0.
.type sub_0014b0, %function
sub_0014b0:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_and_forward_write_at_0014b0, 0x1c
    .set .Lloc_0014c8, sub_0014b0 + 0x18
#else
    ldr r1, .Lloc_0014c8
    push {r4, lr}
    str r1, [r0]
    bl sub_003368
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x14c8.
.Lloc_0014c8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x14cc.
.type sub_0014cc, %function
sub_0014cc:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_and_forward_write_at_0014cc, 0x10
    .set .Lloc_0014d8, sub_0014cc + 0xc
#else
    ldr r1, .Lloc_0014d8
    str r1, [r0]
    b sub_003368

@ File offset 0x14d8.
.Lloc_0014d8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
    ldr r1, [r0, #44]
    add r2, r0, #52
    ldr r1, [r1, #8]
    str r2, [r1, #328]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    b import_veneer_000338

@ File offset 0x14fc.
.type sub_0014fc, %function
sub_0014fc:
#ifdef CRO_USE_CPP
    cpp_body connection_field_access_at_0014fc_void, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #8]
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x1510.
.type sub_001510, %function
sub_001510:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #56
    ldm r0, {r0, r3}
    cmp r0, #1
    moveq r1, #1
    beq .Lloc_00153c
    cmp r0, #2
    mov r1, #0
    moveq r2, #1
    beq .Lloc_00154c

@ File offset 0x153c.
.Lloc_00153c:
    cmp r0, #0
    mov r2, #0
    moveq r0, #1
    beq .Lloc_001550

@ File offset 0x154c.
.Lloc_00154c:
    mov r0, #0

@ File offset 0x1550.
.Lloc_001550:
    cmp r3, #3
    beq .Lloc_0015a8
    cmp r3, #9
    bne .Lloc_0015c4
    cmp r1, #0
    beq .Lloc_001590
    ldr r0, [r4, #44]
    mov r1, #2
    ldr r0, [r0, #8]
    bl sub_003320
    ldr r1, [r4, #36]
    add r0, r4, #48
    bl sub_0032b4
    nop {0}
    nop {0}
    b .Lloc_0015c4

@ File offset 0x1590.
.Lloc_001590:
    cmp r2, #0
    beq .Lloc_0015c4
    ldr r0, [r4, #36]
    mov r1, #1
    strb r1, [r0, #61]
    b .Lloc_0015b0

@ File offset 0x15a8.
.Lloc_0015a8:
    cmp r0, #0
    beq .Lloc_0015c4

@ File offset 0x15b0.
.Lloc_0015b0:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x15c4.
.Lloc_0015c4:
    mvn r0, #0
    str r0, [r4, #56]
    pop {r4, pc}

@ File offset 0x15d0.
.type sub_0015d0, %function
sub_0015d0:
    mov r1, #1
    strb r1, [r0, #64]
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2

@ File offset 0x15e8.
.type sub_0015e8, %function
sub_0015e8:
    mov r1, #1
    push {r4, lr}
    strb r1, [r0, #64]
    ldr r0, [r0, #44]
    mov r1, #3
    ldr r0, [r0, #8]
    bl sub_00326c
    mov r3, #0
    ldr r0, .Lliteral_00161c
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000340

@ File offset 0x161c.
.Lliteral_00161c:
    .word 0x0005001c

@ File offset 0x1620.
.type sub_001620, %function
sub_001620:
    push {r4, lr}
    ldrb r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_00163c
    bl import_veneer_000348
    cmp r0, #2
    bleq import_veneer_0001b8

@ File offset 0x163c.
.Lloc_00163c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1644.
.type sub_001644, %function
sub_001644:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_003414
    ldr r0, [r4, #40]
    bl sub_0033d8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0033bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0033a0
    ldr r0, [r4, #44]
    mov r1, #9
    ldr r0, [r0, #8]
    bl sub_003214
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1694.
.Lloc_001694:
    push {r4, lr}
    bl sub_00336c
    ldr r2, .Lloc_0016cc
    ldr r3, .Lloc_0016d0
    add r1, r2, #84
    str r2, [r0]
    str r1, [r0, #48]
    mvn r2, #0
    str r3, [r0, #52]
    str r2, [r0, #56]
    mov r1, #0
    str r2, [r0, #60]
    strb r1, [r0, #64]
    pop {r4, pc}

@ File offset 0x16cc.
.Lloc_0016cc:
    .fill 0x4, 1, 0x00

@ File offset 0x16d0.
.Lloc_0016d0:
    .fill 0x4, 1, 0x00

@ File offset 0x16d4.
.type sub_0016d4, %function
sub_0016d4:
    ldr r1, .Lloc_0016f4
    push {r4, lr}
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #48]
    bl sub_003368
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x16f4.
.Lloc_0016f4:
    .fill 0x4, 1, 0x00

@ File offset 0x16f8.
.type sub_0016f8, %function
sub_0016f8:
    ldr r1, .Lloc_00170c
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #48]
    b sub_003368

@ File offset 0x170c.
.Lloc_00170c:
    .fill 0x4, 1, 0x00

@ File offset 0x1710.
.type sub_001710, %function
sub_001710:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x1714.
.type sub_001714, %function
sub_001714:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x1718.
.type sub_001718, %function
sub_001718:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x171c.
.type sub_00171c, %function
sub_00171c:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1724.
.Lloc_001724:
    push {r4, lr}
    bl sub_00336c
    ldr r1, .Lloc_00174c
    ldr r3, .Lloc_001750
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #52]
    str r3, [r0, #48]
    str r2, [r0, #56]
    pop {r4, pc}

@ File offset 0x174c.
.Lloc_00174c:
    .fill 0x4, 1, 0x00

@ File offset 0x1750.
.Lloc_001750:
    .fill 0x4, 1, 0x00

@ File offset 0x1754.
.type sub_001754, %function
sub_001754:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_and_forward_write_at_001754, 0x1c
    .set .Lloc_00176c, sub_001754 + 0x18
#else
    ldr r1, .Lloc_00176c
    push {r4, lr}
    str r1, [r0]
    bl sub_003368
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x176c.
.Lloc_00176c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1770.
.type sub_001770, %function
sub_001770:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_and_forward_write_at_001770, 0x10
    .set .Lloc_00177c, sub_001770 + 0xc
#else
    ldr r1, .Lloc_00177c
    str r1, [r0]
    b sub_003368

@ File offset 0x177c.
.Lloc_00177c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1780.
.type sub_001780, %function
sub_001780:
    ldr r1, [r0, #44]
    add r2, r0, #68
    ldr r1, [r1, #8]
    str r2, [r1, #328]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    b import_veneer_000338

@ File offset 0x17a0.
.type sub_0017a0, %function
sub_0017a0:
#ifdef CRO_USE_CPP
    cpp_body connection_field_access_at_0017a0_void, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #8]
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x17b4.
.type sub_0017b4, %function
sub_0017b4:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #20
    cmp r0, #10
    ldrcc pc, [pc, r0, lsl #2]
    b sub_0019cc

@ File offset 0x17d0.
.Lloc_0017d0:
    .fill 0x4, 1, 0x00

@ File offset 0x17d4.
.Lloc_0017d4:
    .fill 0x4, 1, 0x00

@ File offset 0x17d8.
.Lloc_0017d8:
    .fill 0x4, 1, 0x00

@ File offset 0x17dc.
.Lloc_0017dc:
    .fill 0x4, 1, 0x00

@ File offset 0x17e0.
.Lloc_0017e0:
    .fill 0x4, 1, 0x00

@ File offset 0x17e4.
.Lloc_0017e4:
    .fill 0x4, 1, 0x00

@ File offset 0x17e8.
.Lloc_0017e8:
    .fill 0x4, 1, 0x00

@ File offset 0x17ec.
.Lloc_0017ec:
    .fill 0x4, 1, 0x00

@ File offset 0x17f0.
.Lloc_0017f0:
    .fill 0x4, 1, 0x00

@ File offset 0x17f4.
.Lloc_0017f4:
    .fill 0x4, 1, 0x00

@ File offset 0x17f8.
.type sub_0017f8, %function
sub_0017f8:
    mov r0, r4
    bl sub_0019f4
    nop {0}
    nop {0}
    b sub_0019cc

@ File offset 0x180c.
.type sub_00180c, %function
sub_00180c:
    mov r1, #1
    add r0, r4, #80
    bl import_veneer_000350
    cmp r0, #0
    nop {0}
    beq sub_0019cc
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    bl sub_003320
    nop {0}
    nop {0}
    bl import_veneer_000348
    cmp r0, #2
    nop {0}
    beq .Lloc_001868
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_00187c

@ File offset 0x1868.
.Lloc_001868:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x187c.
.Lloc_00187c:
    ldr r1, [r4, #36]
    add r0, r4, #48
    bl sub_0031a8
    mov r0, #2
    nop {0}
    b .Lloc_0019ac

@ File offset 0x1894.
.type sub_001894, %function
sub_001894:
    ldr r0, [r4, #44]
    mov r1, #8
    ldr r0, [r0, #8]
    bl sub_00326c
    mov r3, #0
    ldr r0, .Lliteral_0019dc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000340
    mov r0, #0
    nop {0}
    b .Lloc_0019ac

@ File offset 0x18c4.
.type sub_0018c4, %function
sub_0018c4:
    mov r1, #1
    add r0, r4, #80
    bl import_veneer_000350
    cmp r0, #0
    movne r0, #3
    beq sub_0019cc
    b .Lloc_0019ac

@ File offset 0x18e0.
.type sub_0018e0, %function
sub_0018e0:
    ldr r0, [r4, #44]
    mov r1, #24
    ldr r0, [r0, #8]
    bl sub_003320
    ldr r1, [r4, #36]
    add r0, r4, #64
    bl import_veneer_000360
    mov r0, #6
    nop {0}
    b .Lloc_0019ac

@ File offset 0x1908.
.type sub_001908, %function
sub_001908:
    ldr r1, [r4, #44]
    ldr r5, .Lliteral_0019e0
    ldrb r0, [r4, #193]
    ldr r1, [r1, #8]
    cmp r0, #0
    mov r0, #0
    ldrsb r5, [r1, r5]
    beq .Lloc_001934
    mov r1, #0
    add r0, r4, #144
    bl import_veneer_000368

@ File offset 0x1934.
.Lloc_001934:
    orrs r0, r0, r5
    beq sub_0019cc
    ldr r2, [r4]
    mov r0, r4
    mov r1, #0
    ldr r2, [r2, #36]
    blx r2
    b sub_0019cc

@ File offset 0x1954.
.type sub_001954, %function
sub_001954:
    ldr r0, [r4, #44]
    mov r1, #22
    ldr r0, [r0, #8]
    bl sub_003320
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r0, #64]
    str r0, [sp, #8]
    ldr r0, [r4, #44]
    ldr r0, [r0, #4]
    bl sub_00318c
    mov r1, #1
    str r0, [sp, #4]
    strb r1, [sp, #12]
    mov r1, sp
    add r0, r4, #60
    bl import_veneer_000370
    mov r0, #8

@ File offset 0x19ac.
.Lloc_0019ac:
    str r0, [r4, #4]
    b sub_0019cc

@ File offset 0x19b4.
.type sub_0019b4, %function
sub_0019b4:
    mov r1, #1
    add r0, r4, #80
    bl import_veneer_000350
    cmp r0, #0
    movne r0, #5
    bne .Lloc_0019ac

@ File offset 0x19cc.
.type sub_0019cc, %function
sub_0019cc:
    mvn r0, #0
    str r0, [r4, #72]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x19dc.
.Lliteral_0019dc:
    .word 0x0005001c

@ File offset 0x19e0.
.Lliteral_0019e0:
    .word 0x000001a6

@ File offset 0x19e4.
.type sub_0019e4, %function
sub_0019e4:
    ldr r2, [r0]
    mov r1, #0
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x19f4.
.type sub_0019f4, %function
sub_0019f4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r3, [r0, #72]!
    ldr r1, [r0, #4]
    cmp r3, #1
    moveq r2, #1
    beq .Lloc_001a24
    cmp r3, #2
    mov r2, #0
    moveq r0, #1
    beq .Lloc_001a34

@ File offset 0x1a24.
.Lloc_001a24:
    cmp r3, #0
    mov r0, #0
    moveq r3, #1
    beq .Lloc_001a38

@ File offset 0x1a34.
.Lloc_001a34:
    mov r3, #0

@ File offset 0x1a38.
.Lloc_001a38:
    cmp r1, #13
    mov r6, #0
    mov r7, #1
    mov r8, #5
    beq .Lloc_001cb4
    bge .Lloc_001ac4
    cmp r1, #0
    beq .Lloc_001b10
    cmp r1, #4
    beq .Lloc_001bd0
    cmp r1, #6
    beq .Lloc_001c8c
    cmp r1, #8
    bne .Lloc_001b94
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001cc8
    ldr r0, [r0, #4]
    add r5, r0, r1
    mov r0, r5
    bl import_veneer_000378
    cmp r0, #0
    moveq r0, #7
    beq .Lloc_001ca8
    mov r0, r5
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_001cbc
    mov r0, r5
    bl import_veneer_000388
    cmp r0, #0
    nop {0}
    beq .Lloc_001c54
    b .Lloc_001cbc

@ File offset 0x1ac4.
.Lloc_001ac4:
    cmp r1, #15
    beq .Lloc_001cb4
    cmp r1, #16
    beq .Lloc_001b9c
    cmp r1, #23
    beq .Lloc_001cb4
    cmp r1, #25
    bne .Lloc_001b94
    cmp r3, #0
    beq .Lloc_001b94

@ File offset 0x1aec.
.Lloc_001aec:
    ldr r1, [r4, #36]
    mov r0, r4
    strb r7, [r1, #61]
    ldr r2, [r4]
    mov r1, r6
    ldr r2, [r2, #36]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x1b10.
.Lloc_001b10:
    cmp r2, #0
    beq .Lloc_001b8c
    bl import_veneer_000390
    cmp r0, #0
    nop {0}
    beq .Lloc_001b40
    ldr r0, [r4, #44]
    mov r1, #25
    ldr r0, [r0, #8]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, lr}
    b sub_00326c

@ File offset 0x1b40.
.Lloc_001b40:
    nop {0}
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_0001c8
    cmp r0, #0
    strb r0, [r4, #192]
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    beq .Lloc_001b7c
    add sp, sp, #16
    mov r1, #16
    pop {r4, r5, r6, r7, r8, lr}
    b sub_003214

@ File offset 0x1b7c.
.Lloc_001b7c:
    add sp, sp, #16
    mov r1, #4
    pop {r4, r5, r6, r7, r8, lr}
    b sub_003214

@ File offset 0x1b8c.
.Lloc_001b8c:
    cmp r0, #0
    bne .Lloc_001aec

@ File offset 0x1b94.
.Lloc_001b94:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1b9c.
.Lloc_001b9c:
    cmp r2, #0
    beq .Lloc_001bc0
    ldr r0, [r4, #44]
    mov r1, #17
    ldr r0, [r0, #8]
    bl sub_003320
    str r7, [r4, #4]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1bc0.
.Lloc_001bc0:
    cmp r0, #0
    bne .Lloc_001aec
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1bd0.
.Lloc_001bd0:
    cmp r2, #0
    beq .Lloc_001c44
    ldr r0, [r4, #44]
    mov r1, #5
    ldr r0, [r0, #8]
    bl sub_003320
    nop {0}
    nop {0}
    bl import_veneer_000348
    cmp r0, #2
    nop {0}
    beq .Lloc_001c1c
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_001c30

@ File offset 0x1c1c.
.Lloc_001c1c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x1c30.
.Lloc_001c30:
    ldr r1, [r4, #36]
    add sp, sp, #16
    add r0, r4, #48
    pop {r4, r5, r6, r7, r8, lr}
    b sub_0031a8

@ File offset 0x1c44.
.Lloc_001c44:
    cmp r0, #0
    bne .Lloc_001aec
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c54.
.Lloc_001c54:
    ldr r0, [r4, #44]
    mov r1, #12
    ldr r0, [r0, #8]
    bl sub_003320
    str r6, [sp, #4]
    str r6, [sp, #8]
    ldr r0, [r4, #36]
    mov r1, sp
    strb r7, [sp, #8]
    str r0, [sp]
    add r0, r4, #52
    bl import_veneer_000398
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c8c.
.Lloc_001c8c:
    cmp r3, #0
    beq .Lloc_001b94
    ldr r0, [r4, #44]
    mov r1, #17
    ldr r0, [r0, #8]
    bl sub_003320
    mov r0, #4

@ File offset 0x1ca8.
.Lloc_001ca8:
    str r0, [r4, #4]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1cb4.
.Lloc_001cb4:
    cmp r3, #0
    beq .Lloc_001b94

@ File offset 0x1cbc.
.Lloc_001cbc:
    str r8, [r4, #4]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1cc8.
.Lliteral_001cc8:
    .word 0x00068798

@ File offset 0x1ccc.
.type sub_001ccc, %function
sub_001ccc:
    ldr r1, [r0, #36]
    mov r2, #1
    strb r2, [r1, #61]
    ldr r2, [r0]
    mov r1, #0
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x1ce8.
.type sub_001ce8, %function
sub_001ce8:
    ldr r2, [r0]
    mov r1, #0
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x1cf8.
.type sub_001cf8, %function
sub_001cf8:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_001d34
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #21
    ldr r0, [r0, #8]
    bl sub_00302c
    ldr r1, .Lliteral_001d48
    add r0, r4, #144
    bl import_veneer_0003a0
    mov r0, #1
    strb r0, [r4, #193]
    pop {r4, pc}

@ File offset 0x1d34.
.Lloc_001d34:
    ldr r2, [r0]
    mov r1, #0
    ldr r2, [r2, #36]
    pop {r4, lr}
    bx r2

@ File offset 0x1d48.
.Lliteral_001d48:
    .word 0x00001388

@ File offset 0x1d4c.
.type sub_001d4c, %function
sub_001d4c:
    ldr r1, [r0, #36]
    mov r2, #1
    strb r2, [r1, #63]
    ldrb r1, [r0, #192]
    cmp r1, #0
    movne r1, #3
    strne r1, [r0, #4]
    bne .Lloc_001d7c
    ldr r0, [r0, #44]
    mov r1, #6
    ldr r0, [r0, #8]
    b sub_00326c

@ File offset 0x1d7c.
.Lloc_001d7c:
    bx lr

@ File offset 0x1d80.
.type sub_001d80, %function
sub_001d80:
    ldr r1, [r0, #44]
    sub r0, r2, #2816
    subs r0, r0, #183
    ldr r0, [r1, #8]
    bne .Lloc_001d9c
    mov r1, #15
    b sub_00326c

@ File offset 0x1d9c.
.Lloc_001d9c:
    mov r1, #23
    b sub_00326c

@ File offset 0x1da4.
.type sub_001da4, %function
sub_001da4:
#ifdef CRO_USE_CPP
    cpp_body connection_set_word_4, 12
#else
    mov r1, #5
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0x1db0.
.type sub_001db0, %function
sub_001db0:
#ifdef CRO_USE_CPP
    cpp_body connection_set_word_4_at_001db0, 12
#else
    mov r1, #5
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0x1dbc.
.type sub_001dbc, %function
sub_001dbc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001dec
    ldr r0, [r0, #4]
    add r0, r0, r1
    mov r1, #1
    bl import_veneer_0003a8
    mov r0, #9
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x1dec.
.Lliteral_001dec:
    .word 0x00068798

@ File offset 0x1df0.
.type sub_001df0, %function
sub_001df0:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_loaded_at_001df0, 0x10
#else
    ldr r0, [r0, #44]
    mov r1, #23
    ldr r0, [r0, #8]
    b sub_00326c
#endif

@ File offset 0x1e00.
.type sub_001e00, %function
sub_001e00:
    ldr r1, [r0, #44]
    sub r0, r2, #2816
    subs r0, r0, #183
    ldr r0, [r1, #8]
    bne .Lloc_001e1c
    mov r1, #15
    b sub_00326c

@ File offset 0x1e1c.
.Lloc_001e1c:
    mov r1, #23
    b sub_00326c

@ File offset 0x1e24.
.type sub_001e24, %function
sub_001e24:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001ebc
    ldr r0, [r0, #4]
    add r0, r0, r1
    ldrb r0, [r0, #4]
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    beq .Lloc_001eac
    mov r1, #18
    bl sub_003320
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r0, #64]
    str r0, [sp, #8]
    ldr r0, [r4, #44]
    ldr r0, [r0, #4]
    bl sub_00318c
    mov r1, #1
    str r0, [sp, #4]
    strb r1, [sp, #12]
    mov r1, sp
    add r0, r4, #56
    bl import_veneer_0003b0
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x1eac.
.Lloc_001eac:
    add sp, sp, #16
    mov r1, #13
    pop {r4, lr}
    b sub_00326c

@ File offset 0x1ebc.
.Lliteral_001ebc:
    .word 0x00068798

@ File offset 0x1ec0.
.type sub_001ec0, %function
sub_001ec0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_003414
    ldr r0, [r4, #40]
    bl sub_0033d8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0033bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0033a0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #8]
    bl sub_003214
    ldr r0, [r4, #36]
    mov r1, #0
    strb r1, [r0, #63]
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1f1c.
.Lloc_001f1c:
    push {r4, r5, r6, lr}
    bl sub_00336c
    ldr ip, .Lloc_001f88
    add r6, r0, #48
    add r1, ip, #128
    add r3, ip, #144
    add r5, ip, #164
    str ip, [r0]
    stm r6, {r1, r3, r5}
    add r3, r0, #60
    add r2, ip, #184
    add r4, ip, #200
    stm r3, {r2, r4}
    mvn r2, #0
    ldr r3, .Lloc_001f8c
    str r2, [r0, #72]
    str r3, [r0, #68]
    str r2, [r0, #76]!
    add r0, r0, #4
    bl import_veneer_0003b8
    add r0, r0, #64
    bl import_veneer_0003c0
    sub r0, r0, #144
    mov r1, #0
    strb r1, [r0, #192]
    strb r1, [r0, #193]
    pop {r4, r5, r6, pc}

@ File offset 0x1f88.
.Lloc_001f88:
    .fill 0x4, 1, 0x00

@ File offset 0x1f8c.
.Lloc_001f8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
    ldr r1, .Lloc_001fe4
    push {r4, r5, r6, lr}
    add ip, r1, #128
    str r1, [r0]
    add r1, r0, #60
    add r2, ip, #56
    add r4, ip, #72
    str ip, [r0, #48]
    stm r1, {r2, r4}
    add r1, r0, #52
    add r3, ip, #16
    add r5, ip, #36
    add r0, r0, #144
    stm r1, {r3, r5}
    bl import_veneer_0003c8
    sub r0, r0, #64
    bl import_veneer_0003d0
    sub r0, r0, #80
    bl sub_003368
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1fe4.
.Lloc_001fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fe8.
.type sub_001fe8, %function
sub_001fe8:
    push {r4, r5, r6, lr}
    add r6, r0, #60
    ldr r4, .Lloc_002038
    add ip, r4, #144
    add r3, ip, #20
    str r3, [r0, #56]
    add r1, ip, #40
    add r5, ip, #56
    str r4, [r0]
    stm r6, {r1, r5}
    add r1, r0, #48
    add r2, r4, #128
    add r0, r0, #144
    stm r1, {r2, ip}
    bl import_veneer_0003c8
    sub r0, r0, #64
    bl import_veneer_0003d0
    pop {r4, r5, r6, lr}
    sub r0, r0, #80
    b sub_003368

@ File offset 0x2038.
.Lloc_002038:
    .fill 0x4, 1, 0x00

@ File offset 0x203c.
.type sub_00203c, %function
sub_00203c:
    ldr r1, [r0, #44]
    add r2, r0, #52
    ldr r1, [r1, #8]
    str r2, [r1, #328]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #8]
    b import_veneer_000338

@ File offset 0x205c.
.type sub_00205c, %function
sub_00205c:
#ifdef CRO_USE_CPP
    cpp_body connection_field_access_at_00205c_void, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #8]
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x2070.
.type sub_002070, %function
sub_002070:
    push {r4, lr}
    mov r4, r0
    mov r1, #0
    add r0, r0, #64
    bl import_veneer_000368
    cmp r0, #0
    ldrbne r0, [r4, #112]
    cmpne r0, #0
    beq .Lloc_0020a8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x20a8.
.Lloc_0020a8:
    mvn r0, #0
    str r0, [r4, #56]
    pop {r4, pc}

@ File offset 0x20b4.
.type sub_0020b4, %function
sub_0020b4:
#ifdef CRO_USE_CPP
    cpp_body connection_set_byte_70_at_0020b4, 12
#else
    mov r1, #1
    strb r1, [r0, #112]
    bx lr
#endif

@ File offset 0x20c0.
.type sub_0020c0, %function
sub_0020c0:
#ifdef CRO_USE_CPP
    cpp_body connection_set_byte_70_at_0020b4, 12
#else
    mov r1, #1
    strb r1, [r0, #112]
    bx lr
#endif

@ File offset 0x20cc.
.type sub_0020cc, %function
sub_0020cc:
    push {r4, lr}
    ldrb r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_0020fc
    bl import_veneer_000348
    cmp r0, #2
    beq .Lloc_002104
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x20fc.
.Lloc_0020fc:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2104.
.Lloc_002104:
    nop {0}
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    b .Lloc_0020fc

@ File offset 0x2118.
.type sub_002118, %function
sub_002118:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_003414
    ldr r0, [r4, #40]
    bl sub_0033d8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0033bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0033a0
    ldr r0, [r4, #44]
    mov r1, #7
    ldr r0, [r0, #8]
    bl sub_003320
    ldr r1, [r4, #36]
    add r0, r4, #48
    bl sub_0032b4
    ldr r1, .Lliteral_002180
    add r0, r4, #64
    bl import_veneer_0003a0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2180.
.Lliteral_002180:
    .word 0x000005dc

@ File offset 0x2184.
.Lloc_002184:
    push {r4, lr}
    bl sub_00336c
    ldr r2, .Lloc_0021c8
    ldr r3, .Lloc_0021cc
    add r1, r2, #84
    str r2, [r0]
    str r1, [r0, #48]
    mvn r2, #0
    str r3, [r0, #52]
    str r2, [r0, #56]
    str r2, [r0, #60]!
    add r0, r0, #4
    bl import_veneer_0003c0
    sub r0, r0, #64
    mov r1, #0
    strb r1, [r0, #112]
    pop {r4, pc}

@ File offset 0x21c8.
.Lloc_0021c8:
    .fill 0x4, 1, 0x00

@ File offset 0x21cc.
.Lloc_0021cc:
    .fill 0x4, 1, 0x00

@ File offset 0x21d0.
.type sub_0021d0, %function
sub_0021d0:
    ldr r1, .Lloc_0021f8
    push {r4, lr}
    str r1, [r0], #48
    add r2, r1, #84
    str r2, [r0], #16
    bl import_veneer_0003c8
    sub r0, r0, #64
    bl sub_003368
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x21f8.
.Lloc_0021f8:
    .fill 0x4, 1, 0x00

@ File offset 0x21fc.
.type sub_0021fc, %function
sub_0021fc:
    ldr r1, .Lloc_002220
    push {r4, lr}
    str r1, [r0], #48
    add r2, r1, #84
    str r2, [r0], #16
    bl import_veneer_0003c8
    pop {r4, lr}
    sub r0, r0, #64
    b sub_003368

@ File offset 0x2220.
.Lloc_002220:
    .fill 0x4, 1, 0x00

@ File offset 0x2224.
.type sub_002224, %function
sub_002224:
    push {r4, lr}
    bl import_veneer_0003d8
    ldr r3, .Lloc_002258
    mov ip, #2
    mov r1, #0
    strb ip, [r0, #60]
    strb r1, [r0, #61]
    mov r2, #1
    str r3, [r0]
    strb r2, [r0, #62]
    strb r1, [r0, #63]
    str r1, [r0, #64]
    pop {r4, pc}

@ File offset 0x2258.
.Lloc_002258:
    .fill 0x4, 1, 0x00

@ File offset 0x225c.
.type sub_00225c, %function
sub_00225c:
#ifdef CRO_USE_CPP
    cpp_body connection_release_result_at_00225c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x226c.
.type sub_00226c, %function
sub_00226c:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_00226c, 0x4
#else
    b import_veneer_0003e0
#endif

@ File offset 0x2270.
.type sub_002270, %function
sub_002270:
    ldr r0, [r0, #4]
    ldrb r0, [r0, #60]
    cmp r0, #0
    cmpne r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x228c.
.type sub_00228c, %function
sub_00228c:
#ifdef CRO_USE_CPP
    cpp_body connection_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2294.
.type sub_002294, %function
sub_002294:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x229c.
.type sub_00229c, %function
sub_00229c:
    ldr r1, [r0, #4]
    mov r0, #0
    ldrb r1, [r1, #60]
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    bx lr

@ File offset 0x22b4.
.Lloc_0022b4:
    .fill 0x4, 1, 0x00

@ File offset 0x22b8.
.Lloc_0022b8:
    .fill 0x4, 1, 0x00

@ File offset 0x22bc.
.Lloc_0022bc:
    .fill 0x4, 1, 0x00

@ File offset 0x22c0.
.Lloc_0022c0:
    .fill 0x4, 1, 0x00

@ File offset 0x22c4.
.Lloc_0022c4:
    .fill 0x4, 1, 0x00

@ File offset 0x22c8.
.type sub_0022c8, %function
sub_0022c8:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x22d0.
.type sub_0022d0, %function
sub_0022d0:
#ifdef CRO_USE_CPP
    cpp_body connection_return_2_at_0022d0, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x22d8.
.type sub_0022d8, %function
sub_0022d8:
#ifdef CRO_USE_CPP
    cpp_body connection_return_3_at_0022d8, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x22e0.
.type sub_0022e0, %function
sub_0022e0:
#ifdef CRO_USE_CPP
    cpp_body connection_return_4_at_0022e0, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x22e8.
.type sub_0022e8, %function
sub_0022e8:
#ifdef CRO_USE_CPP
    cpp_body connection_return_4_at_0022e0, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x22f0.
.type sub_0022f0, %function
sub_0022f0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002324
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002878

@ File offset 0x2324.
.Lloc_002324:
    pop {r4, pc}

@ File offset 0x2328.
.type sub_002328, %function
sub_002328:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2330.
.type sub_002330, %function
sub_002330:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002358
    ldr r1, .Lloc_00235c
    str r1, [r0]

@ File offset 0x2358.
.Lloc_002358:
    pop {r4, pc}

@ File offset 0x235c.
.Lloc_00235c:
    .fill 0x4, 1, 0x00

@ File offset 0x2360.
.type sub_002360, %function
sub_002360:
    ldr r0, [r0, #4]
    ldrb r0, [r0, #60]
    cmp r0, #0
    cmpne r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x237c.
.type sub_00237c, %function
sub_00237c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    mov r8, #1
    mov r6, #0
    ldr r0, [r0, #4]
    mov r9, #32
    mov r7, #4
    mov sl, #16
    ldr r1, [r0, #8]
    ldrb r2, [r0, #60]
    ldr r0, [r1, #8]
    cmp r2, #0
    cmpne r2, #2
    ldr r1, [r0]
    ldr r1, [r1, #52]
    beq .Lloc_00248c
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002434
    ldr r1, .Lloc_002524
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003e8
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    strb r6, [r0, #84]

@ File offset 0x23f4.
.Lloc_0023f4:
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
    bl import_veneer_0002c8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0023f4
    mov r0, r5

@ File offset 0x2434.
.Lloc_002434:
    add r2, r0, #4
    mov r1, #8
    strb r8, [r0]
    stm r2, {r1, r6}
    add r2, r0, #32
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #20]
    strb r8, [r0, #28]
    stm r2, {r1, r6}
    add r2, r0, #60
    str r6, [r0, #40]
    str r6, [r0, #44]
    str r6, [r0, #48]
    strb r8, [r0, #56]
    stm r2, {r1, r6}
    str r6, [r0, #68]
    str r6, [r0, #72]
    str r6, [r0, #76]

@ File offset 0x2480.
.Lloc_002480:
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x248c.
.Lloc_00248c:
    nop {0}
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00250c
    ldr r1, .Lloc_002524
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003e8
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    strb r6, [r0, #84]

@ File offset 0x24cc.
.Lloc_0024cc:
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
    bl import_veneer_0002c8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0024cc
    mov r0, r5

@ File offset 0x250c.
.Lloc_00250c:
    mov r2, #3
    strb r2, [r0]
    mov r1, #2
    strb r8, [r0, #28]
    strb r1, [r0, #56]
    b .Lloc_002480

@ File offset 0x2524.
.Lloc_002524:
    .fill 0x4, 1, 0x00

@ File offset 0x2528.
.type sub_002528, %function
sub_002528:
    ldr r2, .Lloc_002540
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x2540.
.Lloc_002540:
    .fill 0x4, 1, 0x00

@ File offset 0x2544.
.type sub_002544, %function
sub_002544:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_002544, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2548.
.type sub_002548, %function
sub_002548:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x254c.
.type sub_00254c, %function
sub_00254c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0003f0
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0003f0

@ File offset 0x2578.
.type sub_002578, %function
sub_002578:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0003f8
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x259c.
.type sub_00259c, %function
sub_00259c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_002628
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    ldr r6, .Lloc_00262c
    cmp r0, #0
    beq .Lloc_0025e8
    mov r1, r5
    bl import_veneer_000400
    str r6, [r0]

@ File offset 0x25e8.
.Lloc_0025e8:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002610
    mov r1, r5
    bl import_veneer_000400
    str r6, [r0]

@ File offset 0x2610.
.Lloc_002610:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x2628.
.Lloc_002628:
    .fill 0x4, 1, 0x00

@ File offset 0x262c.
.Lloc_00262c:
    .fill 0x4, 1, 0x00

@ File offset 0x2630.
.type sub_002630, %function
sub_002630:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_00268c
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002664
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x2664.
.Lloc_002664:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002680
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2680.
.Lloc_002680:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x268c.
.Lloc_00268c:
    .fill 0x4, 1, 0x00

@ File offset 0x2690.
.type sub_002690, %function
sub_002690:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_0026e4
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0026c0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0026dc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x26dc.
.Lloc_0026dc:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x26e4.
.Lloc_0026e4:
    .fill 0x4, 1, 0x00

@ File offset 0x26e8.
.type sub_0026e8, %function
sub_0026e8:
    ldr r1, [r0, #80]
    ldr r2, [r0, #40]
    str r2, [r1, #64]
    ldr r1, [r0, #80]
    ldr r0, [r0, #88]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    mov r6, r1
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_001224
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #424
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000ec0
    str r0, [r4, #8]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000408
    ldr r0, [r4, #8]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000408

@ File offset 0x2764.
.type sub_002764, %function
sub_002764:
#ifdef CRO_USE_CPP
    cpp_body connection_indirect_dispatch_at_002764_uint32, 0x40
    .set .Lloc_00279c, sub_002764 + 0x38
    .set .Lloc_0027a0, sub_002764 + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_00279c
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0027a0

@ File offset 0x279c.
.Lloc_00279c:
    mov r0, #1

@ File offset 0x27a0.
.Lloc_0027a0:
    pop {r4, pc}
#endif

@ File offset 0x27a4.
.type sub_0027a4, %function
sub_0027a4:
#ifdef CRO_USE_CPP
    cpp_body connection_write_fields_return_at_0027a4, 0x1c
    .set .Lloc_0027bc, sub_0027a4 + 0x18
#else
    ldr r2, .Lloc_0027bc
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    bx lr

@ File offset 0x27bc.
.Lloc_0027bc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x27c0.
.type sub_0027c0, %function
sub_0027c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_00281c
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0027f4
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x27f4.
.Lloc_0027f4:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002810
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2810.
.Lloc_002810:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x281c.
.Lloc_00281c:
    .fill 0x4, 1, 0x00

@ File offset 0x2820.
.type sub_002820, %function
sub_002820:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_002874
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002850
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2850.
.Lloc_002850:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00286c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x286c.
.Lloc_00286c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2874.
.Lloc_002874:
    .fill 0x4, 1, 0x00

@ File offset 0x2878.
.Lloc_002878:
    ldr r3, .Lloc_00288c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x288c.
.Lloc_00288c:
    .fill 0x4, 1, 0x00

@ File offset 0x2890.
.type sub_002890, %function
sub_002890:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_002890, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2894.
.type sub_002894, %function
sub_002894:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2898.
.type sub_002898, %function
sub_002898:
    cmp r1, #0
    cmpne r1, #1
    mvn r0, #0
    beq .Lloc_0028c0
    cmp r1, #2
    bne .Lloc_0028c0
    cmp r2, #0
    beq .Lloc_0028c0
    cmp r2, #1
    moveq r0, #0

@ File offset 0x28c0.
.Lloc_0028c0:
    bx lr

@ File offset 0x28c4.
.type sub_0028c4, %function
sub_0028c4:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0028e4
    bl sub_002764
    cmp r0, #0
    movne r4, #0

@ File offset 0x28e4.
.Lloc_0028e4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x28ec.
.type sub_0028ec, %function
sub_0028ec:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000410
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #62
    mov r0, r3
    bl import_veneer_000418
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_000410
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #53
    mov r0, r3
    bl import_veneer_000418
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2944.
.type sub_002944, %function
sub_002944:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, #1
    add r0, sp, #4
    mov r6, #255
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #157
    mov r1, r3
    bl import_veneer_000420
    mov r0, #10
    bl import_veneer_000428
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #62
    mov r1, #1
    mov r0, ip
    bl import_veneer_000420
    mov r0, #10
    bl import_veneer_000428
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #53
    mov r1, #2
    mov r0, ip
    bl import_veneer_000420
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000420
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x29fc.
.type sub_0029fc, %function
sub_0029fc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne sub_00259c
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    blne sub_0027a4
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002a64
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_002ba4

@ File offset 0x2a64.
.Lloc_002a64:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000430

@ File offset 0x2a7c.
.type sub_002a7c, %function
sub_002a7c:
#ifdef CRO_USE_CPP
    cpp_body connection_write_fields_return_at_002a7c, 0x2c
    .set .Lloc_002aa4, sub_002a7c + 0x28
#else
    push {r4, lr}
    bl import_veneer_000438
    ldr r2, .Lloc_002aa4
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x2aa4.
.Lloc_002aa4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2aa8.
.type sub_002aa8, %function
sub_002aa8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002b28
    ldr r1, [r0, #92]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002adc
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #92]

@ File offset 0x2adc.
.Lloc_002adc:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002af8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2af8.
.Lloc_002af8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002b14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2b14.
.Lloc_002b14:
    mov r0, r4
    bl import_veneer_000440
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2b28.
.Lloc_002b28:
    .fill 0x4, 1, 0x00

@ File offset 0x2b2c.
.type sub_002b2c, %function
sub_002b2c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    ldr r1, .Lloc_002ba0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002b5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2b5c.
.Lloc_002b5c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002b78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2b78.
.Lloc_002b78:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002b94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2b94.
.Lloc_002b94:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000440

@ File offset 0x2ba0.
.Lloc_002ba0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba4.
.type sub_002ba4, %function
sub_002ba4:
    ldr r3, .Lloc_002bb8
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2bb8.
.Lloc_002bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bbc.
.type sub_002bbc, %function
sub_002bbc:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_002bbc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2bc0.
.type sub_002bc0, %function
sub_002bc0:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2bc4.
.type sub_002bc4, %function
sub_002bc4:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2bcc.
.type sub_002bcc, %function
sub_002bcc:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2bd0.
.type sub_002bd0, %function
sub_002bd0:
#ifdef CRO_USE_CPP
    cpp_body connection_release_result_at_002bd0, 0x10
#else
    push {r4, lr}
    bl import_veneer_000328
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2be0.
.type sub_002be0, %function
sub_002be0:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_002be0, 0x4
#else
    b import_veneer_000328
#endif

@ File offset 0x2be4.
.type sub_002be4, %function
sub_002be4:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2be8.
.type sub_002be8, %function
sub_002be8:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2bec.
.type sub_002bec, %function
sub_002bec:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2bf0.
.type sub_002bf0, %function
sub_002bf0:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2bf4.
.type sub_002bf4, %function
sub_002bf4:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2bf8.
.type sub_002bf8, %function
sub_002bf8:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c00.
.type sub_002c00, %function
sub_002c00:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c08.
.type sub_002c08, %function
sub_002c08:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c0c.
.type sub_002c0c, %function
sub_002c0c:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c10.
.type sub_002c10, %function
sub_002c10:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c14.
.type sub_002c14, %function
sub_002c14:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c18.
.type sub_002c18, %function
sub_002c18:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c1c.
.type sub_002c1c, %function
sub_002c1c:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c24.
.type sub_002c24, %function
sub_002c24:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c2c.
.type sub_002c2c, %function
sub_002c2c:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c30.
.type sub_002c30, %function
sub_002c30:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c34.
.type sub_002c34, %function
sub_002c34:
#ifdef CRO_USE_CPP
    cpp_body connection_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2c38.
.type sub_002c38, %function
sub_002c38:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c40.
.type sub_002c40, %function
sub_002c40:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2c64.
.type sub_002c64, %function
sub_002c64:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c6c.
.type sub_002c6c, %function
sub_002c6c:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c74.
.type sub_002c74, %function
sub_002c74:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c7c.
.type sub_002c7c, %function
sub_002c7c:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c84.
.type sub_002c84, %function
sub_002c84:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c8c.
.type sub_002c8c, %function
sub_002c8c:
#ifdef CRO_USE_CPP
    cpp_body connection_return_1_at_0004d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c94.
.type sub_002c94, %function
sub_002c94:
#ifdef CRO_USE_CPP
    cpp_body connection_return_0_at_002328, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c9c.
.type sub_002c9c, %function
sub_002c9c:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #160
    mov r5, r1
    ldrb r0, [r0, #261]
    mov r7, r2
    mov r6, r3
    cmp r0, #0
    beq .Lloc_002cd8
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000218
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #422]

@ File offset 0x2cd8.
.Lloc_002cd8:
    mov r3, r6
    mov r2, r7
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000220

@ File offset 0x2cf0.
.type sub_002cf0, %function
sub_002cf0:
    push {r4, r5, r6, lr}
    sub r4, r0, #160
    mov r0, r1
    ldrb r1, [r4, #421]
    mov r5, #1
    cmp r1, #0
    beq .Lloc_002d24
    bl import_veneer_000228
    cmp r0, #0
    beq .Lloc_002d24
    mov r0, #1
    mov r5, #0
    strb r0, [r4, #422]

@ File offset 0x2d24.
.Lloc_002d24:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x2d2c.
.type sub_002d2c, %function
sub_002d2c:
    push {r4, r5, r6, lr}
    sub r2, r0, #160
    cmp r1, #0
    vpush {d8}
    mov r0, #1
    beq .Lloc_002d70
    cmp r1, #1
    bne .Lloc_002db0
    ldr r4, [r2, #328]
    cmp r4, #0
    beq .Lloc_002dac
    ldr r0, [r4, #4]
    vldr s16, [r2, #416]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_002da4
    b .Lloc_002d90

@ File offset 0x2d70.
.Lloc_002d70:
    ldr r4, [r2, #328]
    cmp r4, #0
    beq .Lloc_002dac
    ldr r0, [r4, #4]
    vldr s16, [r2, #416]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_002da4

@ File offset 0x2d90.
.Lloc_002d90:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x2da4.
.Lloc_002da4:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x2dac.
.Lloc_002dac:
    mov r0, #0

@ File offset 0x2db0.
.Lloc_002db0:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x2db8.
.type sub_002db8, %function
sub_002db8:
    ldr r1, .Lloc_002e08
    push {r4, lr}
    sub r4, r0, #164
    add r3, r1, #120
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    mov r0, r4
    str ip, [r4, #320]
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000308
    add r0, r4, #332
    bl import_veneer_000310
    sub r0, r0, #332
    bl import_veneer_000318
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2e08.
.Lloc_002e08:
    .fill 0x4, 1, 0x00

@ File offset 0x2e0c.
.type sub_002e0c, %function
sub_002e0c:
    ldr r2, .Lloc_002e58
    sub r0, r0, #164
    push {r4, lr}
    add r3, r2, #156
    add ip, r3, #20
    add lr, r0, #160
    str r2, [r0]
    add r1, r2, #120
    str ip, [r0, #320]
    mov r4, r0
    stm lr, {r1, r3}
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000308
    add r0, r4, #332
    bl import_veneer_000310
    pop {r4, lr}
    sub r0, r0, #332
    b import_veneer_000318

@ File offset 0x2e58.
.Lloc_002e58:
    .fill 0x4, 1, 0x00

@ File offset 0x2e5c.
.type sub_002e5c, %function
sub_002e5c:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r0, r0, #320
    vpush {d8}
    bne .Lloc_002ed0
    ldrb r1, [r0, #420]
    cmp r1, #0
    beq .Lloc_002e94
    vpop {d8}
    mov r3, #20
    pop {r4, r5, r6, lr}
    mov r2, #19
    mov r1, #1
    b sub_003438

@ File offset 0x2e94.
.Lloc_002e94:
    ldr r4, [r0, #328]
    cmp r4, #0
    beq .Lloc_002ed0
    vldr s16, [r0, #416]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_002ec8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230

@ File offset 0x2ec8.
.Lloc_002ec8:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x2ed0.
.Lloc_002ed0:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x2ed8.
.type sub_002ed8, %function
sub_002ed8:
    ldr r1, .Lloc_002f28
    push {r4, lr}
    sub r4, r0, #320
    add r3, r1, #120
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    mov r0, r4
    str ip, [r4, #320]
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000308
    add r0, r4, #332
    bl import_veneer_000310
    sub r0, r0, #332
    bl import_veneer_000318
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2f28.
.Lloc_002f28:
    .fill 0x4, 1, 0x00

@ File offset 0x2f2c.
.type sub_002f2c, %function
sub_002f2c:
    ldr r2, .Lloc_002f78
    sub r0, r0, #320
    push {r4, lr}
    add r3, r2, #156
    add ip, r3, #20
    add lr, r0, #160
    str r2, [r0]
    add r1, r2, #120
    str ip, [r0, #320]
    mov r4, r0
    stm lr, {r1, r3}
    bl import_veneer_000300
    mov r0, r4
    bl import_veneer_000308
    add r0, r4, #332
    bl import_veneer_000310
    pop {r4, lr}
    sub r0, r0, #332
    b import_veneer_000318

@ File offset 0x2f78.
.Lloc_002f78:
    .fill 0x4, 1, 0x00

@ File offset 0x2f7c.
.type sub_002f7c, %function
sub_002f7c:
    mov r1, #1
    strb r1, [r0, #16]
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2

@ File offset 0x2f94.
.type sub_002f94, %function
sub_002f94:
    mov r1, #1
    push {r4, lr}
    strb r1, [r0, #16]
    ldr r0, [r0, #-4]
    mov r1, #3
    ldr r0, [r0, #8]
    bl sub_00326c
    mov r3, #0
    ldr r0, .Lliteral_002fc8
    pop {r4, lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000340

@ File offset 0x2fc8.
.Lliteral_002fc8:
    .word 0x0005001c

@ File offset 0x2fcc.
.type sub_002fcc, %function
sub_002fcc:
    ldr r1, [r0, #-12]
    mov r2, #1
    strb r2, [r1, #61]
    ldr r2, [r0, #-48]!
    mov r1, #0
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x2fe8.
.type sub_002fe8, %function
sub_002fe8:
    sub r0, r0, #48
    mov r2, #1
    ldr r1, [r0, #36]
    strb r2, [r1, #63]
    ldrb r1, [r0, #192]
    cmp r1, #0
    movne r1, #3
    strne r1, [r0, #4]
    bne .Lloc_00301c
    ldr r0, [r0, #44]
    mov r1, #6
    ldr r0, [r0, #8]
    b sub_00326c

@ File offset 0x301c.
.Lloc_00301c:
    bx lr

@ File offset 0x3020.
.type sub_003020, %function
sub_003020:
#ifdef CRO_USE_CPP
    cpp_body connection_set_byte_40_at_003020, 12
#else
    mov r1, #1
    strb r1, [r0, #64]
    bx lr
#endif

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r5, r2
    mov sl, r1
    mov r4, r0
    bl import_veneer_000238
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_000240
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #16]
    ldr r0, [sp, #4]
    bl import_veneer_000248
    mov r1, #79
    str r0, [sp]
    bl import_veneer_000250
    mov r7, r0
    ldr r0, [sp]
    mov r1, #80
    bl import_veneer_000250
    mov r8, r0
    ldr r0, [sp]
    mov r1, #78
    bl import_veneer_000250
    mov r9, r0
    ldr r0, [sp]
    mov r1, #81
    bl import_veneer_000250
    mov r6, r0
    mov r1, r0
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #70
    bl import_veneer_000258
    str r0, [sp, #12]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000260
    ldrb r1, [r7, #68]
    add r0, r7, #68
    mov fp, #1
    and r1, r1, #254
    strb r1, [r0]
    ldrb r1, [r8, #68]
    mov r7, #0
    mov r2, sl
    and r1, r1, #254
    strb r1, [r8, #68]
    ldrb r1, [r9, #68]
    and r1, r1, #254
    strb r1, [r9, #68]
    ldrb r1, [r6, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r6, #68]
    ldr r0, [sp, #4]
    ldr r1, [sp, #12]
    bl import_veneer_000448
    strb fp, [r4, #421]
    cmp r5, #0
    strb r7, [r4, #422]
    beq .Lloc_00317c
    ldr r0, [sp]
    add r3, sp, #16
    mov r2, #72
    mov r1, r6
    bl import_veneer_000450
    ldrb r1, [r0, #68]
    mov r3, #1
    mov r2, #22
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [sp, #4]
    mov r1, #0
    str fp, [sp]
    bl import_veneer_000458
    ldr r0, [sp, #4]
    mov r3, #1
    mov r2, #24
    mov r1, #0
    str fp, [sp]
    bl import_veneer_000458

@ File offset 0x317c.
.Lloc_00317c:
    add r0, sp, #16
    bl import_veneer_000278
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x318c.
.type sub_00318c, %function
sub_00318c:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_at_00318c_uint32, 0x1c
#else
    push {r4, lr}
    bl import_veneer_000238
    mov r1, #0
    bl import_veneer_000248
    pop {r4, lr}
    mov r1, #91
    b import_veneer_000460
#endif

@ File offset 0x31a8.
.type sub_0031a8, %function
sub_0031a8:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000468
    movs r6, r0
    beq .Lloc_0031f4
    bl import_veneer_000470
    movs r1, r0
    beq .Lloc_0031f4
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    blne sub_000a48
    str r4, [r0, #32]
    mov r1, r0
    str r5, [r0, #28]
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000478

@ File offset 0x31f4.
.Lloc_0031f4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230
    mov r0, #0
    mov r1, r0
    pop {r4, r5, r6, pc}

@ File offset 0x3214.
.type sub_003214, %function
sub_003214:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_at_003214_uint32, 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #332
    bl import_veneer_000480
    mov r3, #0
    mov r2, r3
    mov r1, r5
    mov r0, r4
    bl sub_003518
    mvn r3, #0
    mov r2, r3
    mov r1, #0
    mov r0, r4
    bl sub_003438
    mov r0, #1
    strb r0, [r4, #420]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x325c.
.type sub_00325c, %function
sub_00325c:
    ldr r0, [r0, #44]
    mov r1, #23
    ldr r0, [r0, #8]
    mov r0, r0

@ File offset 0x326c.
.type sub_00326c, %function
sub_00326c:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_at_00326c_uint32, 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #332
    bl import_veneer_000480
    mov r3, #0
    mov r2, r3
    mov r1, r5
    mov r0, r4
    bl sub_003518
    mvn r3, #0
    mov r2, r3
    mov r1, #0
    mov r0, r4
    bl sub_003438
    mov r0, #0
    strb r0, [r4, #420]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x32b4.
.type sub_0032b4, %function
sub_0032b4:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000468
    movs r6, r0
    beq .Lloc_003300
    bl import_veneer_000470
    movs r1, r0
    beq .Lloc_003300
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    blne sub_000ba0
    str r4, [r0, #32]
    mov r1, r0
    str r5, [r0, #28]
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000478

@ File offset 0x3300.
.Lloc_003300:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000230
    mov r0, #0
    mov r1, r0
    pop {r4, r5, r6, pc}

@ File offset 0x3320.
.type sub_003320, %function
sub_003320:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_at_003320_uint32, 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #332
    bl import_veneer_000480
    mov r3, #1
    mov r2, r3
    mov r1, r5
    mov r0, r4
    bl sub_003518
    mvn r3, #0
    mov r2, r3
    mov r1, #0
    mov r0, r4
    bl sub_003438
    mov r0, #0
    strb r0, [r4, #420]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3368.
.type sub_003368, %function
sub_003368:
#ifdef CRO_USE_CPP
    cpp_body connection_forward_at_003368, 0x4
#else
    b import_veneer_000330
#endif

@ File offset 0x336c.
.type sub_00336c, %function
sub_00336c:
#ifdef CRO_USE_CPP
    cpp_body connection_call_and_return_at_00336c_uint32, 0x34
    .set .Lloc_00339c, sub_00336c + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000488
    ldr r1, .Lloc_00339c
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x339c.
.Lloc_00339c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x33a0.
.type sub_0033a0, %function
sub_0033a0:
#ifdef CRO_USE_CPP
    cpp_body connection_call_and_return_value_at_0033a0, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000490
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x33bc.
.type sub_0033bc, %function
sub_0033bc:
#ifdef CRO_USE_CPP
    cpp_body connection_call_and_return_value_at_0033bc, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000490
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x33d8.
.type sub_0033d8, %function
sub_0033d8:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_value_at_0033d8, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000498
    ldr r0, [r4, #8]
    bl import_veneer_000498
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x33fc.
.type sub_0033fc, %function
sub_0033fc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0004a0
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x3414.
.type sub_003414, %function
sub_003414:
#ifdef CRO_USE_CPP
    cpp_body connection_call_and_return_at_003414_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000338
    ldr r0, [r4, #8]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000338
#endif

@ File offset 0x3438.
.type sub_003438, %function
sub_003438:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r1
    mov r7, r3
    mov r9, r2
    mov r8, r0
    bl import_veneer_000238
    mov fp, r0
    mov r1, #0
    bl import_veneer_000248
    mov sl, r0
    mov r1, #79
    bl import_veneer_000250
    mov r5, r0
    mov r1, #80
    mov r0, sl
    bl import_veneer_000250
    ldrb r1, [r5, #68]
    mov r6, r0
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r5, #68]
    ldrb r1, [r0, #68]!
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0]
    mov r1, r4
    mov r0, r8
    bl import_veneer_000260
    cmp r4, #0
    beq .Lloc_003514
    mov r1, #0
    mov r0, fp
    bl import_veneer_000240
    ldr r0, [r0]
    mov r3, sp
    mov r2, #19
    str r0, [sp]
    mov r1, r5
    mov r0, sl
    bl import_veneer_000258
    mov r1, r0
    mov r2, r9
    mov r0, fp
    bl import_veneer_000448
    mov r3, sp
    mov r2, #19
    mov r1, r6
    mov r0, sl
    bl import_veneer_000258
    mov r1, r0
    mov r2, r7
    mov r0, fp
    bl import_veneer_000448
    mov r0, sp
    bl import_veneer_000278

@ File offset 0x3514.
.Lloc_003514:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3518.
.type sub_003518, %function
sub_003518:
#ifdef CRO_USE_CPP
    cpp_body connection_call_sequence_at_003518_uint32, 0x6c
#else
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r2
    ldr r0, [r0, #324]
    mov r5, r1
    mov r2, r1
    mov r7, r3
    ldr r0, [r0, #48]
    mov r1, #62
    bl import_veneer_000268
    mov r1, r0
    mov r3, r7
    mov r2, r6
    add r0, r4, #332
    bl import_veneer_0004a8
    mov r0, r4
    str r5, [r4, #416]
    bl import_veneer_000238
    mov r1, #0
    bl import_veneer_000248
    mov r1, #78
    bl import_veneer_000250
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}
#endif

@ File offset 0x3584.
.type sub_003584, %function
sub_003584:
#ifdef CRO_USE_CPP
    cpp_body connection_set_byte_40_at_003020, 12
#else
    mov r1, #1
    strb r1, [r0, #64]
    bx lr
#endif

@ File offset 0x3590.
.type sub_003590, %function
sub_003590:
#ifdef CRO_USE_CPP
    cpp_body connection_bound_reference_at_003590_uint32, 0x10
#else
    ldr r0, [r0, #-8]
    mov r1, #23
    ldr r0, [r0, #8]
    b sub_00326c
#endif

@ File offset 0x35a0.
.type sub_0035a0, %function
sub_0035a0:
    ldr r0, [r0, #-8]
    sub r1, r2, #2816
    subs r1, r1, #183
    ldr r0, [r0, #8]
    bne .Lloc_0035bc
    mov r1, #15
    b sub_00326c

@ File offset 0x35bc.
.Lloc_0035bc:
    mov r1, #23
    b sub_00326c

@ File offset 0x35c4.
.type sub_0035c4, %function
sub_0035c4:
    push {r4, lr}
    sub sp, sp, #16
    sub r4, r0, #52
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_00365c
    ldr r0, [r0, #4]
    add r0, r0, r1
    ldrb r0, [r0, #4]
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    beq .Lloc_00364c
    mov r1, #18
    bl sub_003320
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r0, #64]
    str r0, [sp, #8]
    ldr r0, [r4, #44]
    ldr r0, [r0, #4]
    bl sub_00318c
    mov r1, #1
    str r0, [sp, #4]
    strb r1, [sp, #12]
    mov r1, sp
    add r0, r4, #56
    bl import_veneer_0003b0
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x364c.
.Lloc_00364c:
    add sp, sp, #16
    mov r1, #13
    pop {r4, lr}
    b sub_00326c

@ File offset 0x365c.
.Lliteral_00365c:
    .word 0x00068798

@ File offset 0x3660.
.type sub_003660, %function
sub_003660:
#ifdef CRO_USE_CPP
    cpp_body connection_bound_reference_at_003660_uint32, 0x10
#else
    ldr r0, [r0, #-12]
    mov r1, #23
    ldr r0, [r0, #8]
    b sub_00326c
#endif

@ File offset 0x3670.
.type sub_003670, %function
sub_003670:
    ldr r0, [r0, #-12]
    sub r1, r2, #2816
    subs r1, r1, #183
    ldr r0, [r0, #8]
    bne .Lloc_00368c
    mov r1, #15
    b sub_00326c

@ File offset 0x368c.
.Lloc_00368c:
    mov r1, #23
    b sub_00326c

@ File offset 0x3694.
.type sub_003694, %function
sub_003694:
#ifdef CRO_USE_CPP
    cpp_body connection_field_access_at_003694_void, 0xc
#else
    mov r1, #5
    str r1, [r0, #-52]
    bx lr
#endif

@ File offset 0x36a0.
.type sub_0036a0, %function
sub_0036a0:
#ifdef CRO_USE_CPP
    cpp_body connection_field_access_at_0036a0_void, 0xc
#else
    mov r1, #5
    str r1, [r0, #-56]
    bx lr
#endif

@ File offset 0x36ac.
.type sub_0036ac, %function
sub_0036ac:
    push {r4, lr}
    sub r4, r0, #60
    bl import_veneer_0001c0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_0036dc
    ldr r0, [r0, #4]
    add r0, r0, r1
    mov r1, #1
    bl import_veneer_0003a8
    mov r0, #9
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x36dc.
.Lliteral_0036dc:
    .word 0x00068798

@ File offset 0x36e0.
.type sub_0036e0, %function
sub_0036e0:
    ldr r2, [r0, #-64]!
    mov r1, #0
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x36f0.
.type sub_0036f0, %function
sub_0036f0:
    ldr r2, [r0, #-64]!
    mov r1, #0
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x3700.
.type sub_003700, %function
sub_003700:
    push {r4, lr}
    cmp r1, #0
    sub r4, r0, #64
    beq .Lloc_00373c
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #21
    ldr r0, [r0, #8]
    bl sub_00302c
    ldr r1, .Lliteral_003754
    add r0, r4, #144
    bl import_veneer_0003a0
    mov r0, #1
    strb r0, [r4, #193]
    pop {r4, pc}

@ File offset 0x373c.
.Lloc_00373c:
    ldr r2, [r4]
    mov r0, r4
    mov r1, #0
    ldr r2, [r2, #36]
    pop {r4, lr}
    bx r2

@ File offset 0x3754.
.Lliteral_003754:
    .word 0x00001388

@ File offset 0x3758.
.type sub_003758, %function
sub_003758:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_003758, 0x2c0
    .set .Lloc_0037bc, sub_003758 + 0x64
    .set .Lloc_0037ec, sub_003758 + 0x94
    .set .Lloc_003814, sub_003758 + 0xbc
    .set .Lloc_003868, sub_003758 + 0x110
    .set .Lloc_003898, sub_003758 + 0x140
    .set .Lloc_0038c0, sub_003758 + 0x168
    .set .Lloc_003914, sub_003758 + 0x1bc
    .set .Lloc_003944, sub_003758 + 0x1ec
    .set .Lloc_003974, sub_003758 + 0x21c
    .set .Lliteral_00397c, sub_003758 + 0x224
    .set .Lliteral_003980, sub_003758 + 0x228
    .set .Lloc_003984, sub_003758 + 0x22c
    .set .Lloc_003988, sub_003758 + 0x230
    .set .Lloc_00398c, sub_003758 + 0x234
    .set .Lloc_003990, sub_003758 + 0x238
    .set .Ldata_003994, sub_003758 + 0x23c
    .set .Lloc_0039a4, sub_003758 + 0x24c
    .set .Lloc_0039a8, sub_003758 + 0x250
    .set .Lloc_0039ac, sub_003758 + 0x254
    .set .Lloc_0039b0, sub_003758 + 0x258
    .set .Ldata_0039b4, sub_003758 + 0x25c
    .set .Lloc_0039d0, sub_003758 + 0x278
    .set .Lloc_0039d4, sub_003758 + 0x27c
    .set .Lloc_0039d8, sub_003758 + 0x280
    .set .Lloc_0039dc, sub_003758 + 0x284
    .set .Ldata_0039e0, sub_003758 + 0x288
    .set .Lloc_003a14, sub_003758 + 0x2bc
#else
    ldr r0, .Lloc_003984
    vldr s0, .Lliteral_00397c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003988
    ldr r4, .Lliteral_003980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003814
    ldr r0, .Lloc_003988
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_003814
    ldr r0, .Lloc_00398c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037ec
    ldr r0, .Lloc_00398c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0037ec
    ldr r1, .Lloc_003990
    add r0, pc, #472  @ .Ldata_003994
    str r4, [r1]

@ File offset 0x37bc.
.Lloc_0037bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003980
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037bc
    ldr r0, .Lloc_00398c
    bl import_veneer_0004b8

@ File offset 0x37ec.
.Lloc_0037ec:
    ldr r0, .Lloc_003990
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0039a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003988
    bl import_veneer_0004b8

@ File offset 0x3814.
.Lloc_003814:
    ldr r0, .Lloc_0039a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038c0
    ldr r0, .Lloc_0039a8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0038c0
    ldr r0, .Lloc_0039ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003898
    ldr r0, .Lloc_0039ac
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003898
    ldr r1, .Lloc_0039b0
    add r0, pc, #332  @ .Ldata_0039b4
    str r4, [r1]

@ File offset 0x3868.
.Lloc_003868:
    ldr r2, [r1]
    ldr r3, .Lliteral_003980
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003868
    ldr r0, .Lloc_0039ac
    bl import_veneer_0004b8

@ File offset 0x3898.
.Lloc_003898:
    ldr r0, .Lloc_0039b0
    ldr r1, .Lloc_0039a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0039d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0039a8
    bl import_veneer_0004b8

@ File offset 0x38c0.
.Lloc_0038c0:
    ldr r0, .Lloc_0039d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003974
    ldr r0, .Lloc_0039d4
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003974
    ldr r0, .Lloc_0039d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003944
    ldr r0, .Lloc_0039d8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003944
    ldr r1, .Lloc_0039dc
    add r0, pc, #204  @ .Ldata_0039e0
    str r4, [r1]

@ File offset 0x3914.
.Lloc_003914:
    ldr r2, [r1]
    ldr r3, .Lliteral_003980
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003914
    ldr r0, .Lloc_0039d8
    bl import_veneer_0004b8

@ File offset 0x3944.
.Lloc_003944:
    ldr r0, .Lloc_0039dc
    ldr r1, .Lloc_0039d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003a14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0039d4
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x3974.
.Lloc_003974:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x397c.
.Lliteral_00397c:
    .word 0x3f32b8c3

@ File offset 0x3980.
.Lliteral_003980:
    .word 0x01000193

@ File offset 0x3984.
.Lloc_003984:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3988.
.Lloc_003988:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x398c.
.Lloc_00398c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3990.
.Lloc_003990:
    .fill 0x4, 1, 0x00

@ File offset 0x3994.
.Ldata_003994:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x39a4.
.Lloc_0039a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x39a8.
.Lloc_0039a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x39ac.
.Lloc_0039ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x39b0.
.Lloc_0039b0:
    .fill 0x4, 1, 0x00

@ File offset 0x39b4.
.Ldata_0039b4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x39d0.
.Lloc_0039d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x39d4.
.Lloc_0039d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x39d8.
.Lloc_0039d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x39dc.
.Lloc_0039dc:
    .fill 0x4, 1, 0x00

@ File offset 0x39e0.
.Ldata_0039e0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3a14.
.Lloc_003a14:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3a18.
.type sub_003a18, %function
sub_003a18:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_003a18, 0x2c0
    .set .Lloc_003a7c, sub_003a18 + 0x64
    .set .Lloc_003aac, sub_003a18 + 0x94
    .set .Lloc_003ad4, sub_003a18 + 0xbc
    .set .Lloc_003b28, sub_003a18 + 0x110
    .set .Lloc_003b58, sub_003a18 + 0x140
    .set .Lloc_003b80, sub_003a18 + 0x168
    .set .Lloc_003bd4, sub_003a18 + 0x1bc
    .set .Lloc_003c04, sub_003a18 + 0x1ec
    .set .Lloc_003c34, sub_003a18 + 0x21c
    .set .Lliteral_003c3c, sub_003a18 + 0x224
    .set .Lliteral_003c40, sub_003a18 + 0x228
    .set .Lloc_003c44, sub_003a18 + 0x22c
    .set .Lloc_003c48, sub_003a18 + 0x230
    .set .Lloc_003c4c, sub_003a18 + 0x234
    .set .Lloc_003c50, sub_003a18 + 0x238
    .set .Ldata_003c54, sub_003a18 + 0x23c
    .set .Lloc_003c64, sub_003a18 + 0x24c
    .set .Lloc_003c68, sub_003a18 + 0x250
    .set .Lloc_003c6c, sub_003a18 + 0x254
    .set .Lloc_003c70, sub_003a18 + 0x258
    .set .Ldata_003c74, sub_003a18 + 0x25c
    .set .Lloc_003c90, sub_003a18 + 0x278
    .set .Lloc_003c94, sub_003a18 + 0x27c
    .set .Lloc_003c98, sub_003a18 + 0x280
    .set .Lloc_003c9c, sub_003a18 + 0x284
    .set .Ldata_003ca0, sub_003a18 + 0x288
    .set .Lloc_003cd4, sub_003a18 + 0x2bc
#else
    ldr r0, .Lloc_003c44
    vldr s0, .Lliteral_003c3c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003c48
    ldr r4, .Lliteral_003c40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ad4
    ldr r0, .Lloc_003c48
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_003ad4
    ldr r0, .Lloc_003c4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003aac
    ldr r0, .Lloc_003c4c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_003aac
    ldr r1, .Lloc_003c50
    add r0, pc, #472  @ .Ldata_003c54
    str r4, [r1]

@ File offset 0x3a7c.
.Lloc_003a7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a7c
    ldr r0, .Lloc_003c4c
    bl import_veneer_0004b8

@ File offset 0x3aac.
.Lloc_003aac:
    ldr r0, .Lloc_003c50
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003c64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003c48
    bl import_veneer_0004b8

@ File offset 0x3ad4.
.Lloc_003ad4:
    ldr r0, .Lloc_003c68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b80
    ldr r0, .Lloc_003c68
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003b80
    ldr r0, .Lloc_003c6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b58
    ldr r0, .Lloc_003c6c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003b58
    ldr r1, .Lloc_003c70
    add r0, pc, #332  @ .Ldata_003c74
    str r4, [r1]

@ File offset 0x3b28.
.Lloc_003b28:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b28
    ldr r0, .Lloc_003c6c
    bl import_veneer_0004b8

@ File offset 0x3b58.
.Lloc_003b58:
    ldr r0, .Lloc_003c70
    ldr r1, .Lloc_003c64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003c90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003c68
    bl import_veneer_0004b8

@ File offset 0x3b80.
.Lloc_003b80:
    ldr r0, .Lloc_003c94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c34
    ldr r0, .Lloc_003c94
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003c34
    ldr r0, .Lloc_003c98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c04
    ldr r0, .Lloc_003c98
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003c04
    ldr r1, .Lloc_003c9c
    add r0, pc, #204  @ .Ldata_003ca0
    str r4, [r1]

@ File offset 0x3bd4.
.Lloc_003bd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bd4
    ldr r0, .Lloc_003c98
    bl import_veneer_0004b8

@ File offset 0x3c04.
.Lloc_003c04:
    ldr r0, .Lloc_003c9c
    ldr r1, .Lloc_003c90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003cd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003c94
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x3c34.
.Lloc_003c34:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3c3c.
.Lliteral_003c3c:
    .word 0x3f32b8c3

@ File offset 0x3c40.
.Lliteral_003c40:
    .word 0x01000193

@ File offset 0x3c44.
.Lloc_003c44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3c48.
.Lloc_003c48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3c4c.
.Lloc_003c4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3c50.
.Lloc_003c50:
    .fill 0x4, 1, 0x00

@ File offset 0x3c54.
.Ldata_003c54:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3c64.
.Lloc_003c64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3c68.
.Lloc_003c68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3c6c.
.Lloc_003c6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3c70.
.Lloc_003c70:
    .fill 0x4, 1, 0x00

@ File offset 0x3c74.
.Ldata_003c74:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3c90.
.Lloc_003c90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3c94.
.Lloc_003c94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3c98.
.Lloc_003c98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3c9c.
.Lloc_003c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x3ca0.
.Ldata_003ca0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3cd4.
.Lloc_003cd4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3cd8.
.type sub_003cd8, %function
sub_003cd8:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_003cd8, 0x2c0
    .set .Lloc_003d3c, sub_003cd8 + 0x64
    .set .Lloc_003d6c, sub_003cd8 + 0x94
    .set .Lloc_003d94, sub_003cd8 + 0xbc
    .set .Lloc_003de8, sub_003cd8 + 0x110
    .set .Lloc_003e18, sub_003cd8 + 0x140
    .set .Lloc_003e40, sub_003cd8 + 0x168
    .set .Lloc_003e94, sub_003cd8 + 0x1bc
    .set .Lloc_003ec4, sub_003cd8 + 0x1ec
    .set .Lloc_003ef4, sub_003cd8 + 0x21c
    .set .Lliteral_003efc, sub_003cd8 + 0x224
    .set .Lliteral_003f00, sub_003cd8 + 0x228
    .set .Lloc_003f04, sub_003cd8 + 0x22c
    .set .Lloc_003f08, sub_003cd8 + 0x230
    .set .Lloc_003f0c, sub_003cd8 + 0x234
    .set .Lloc_003f10, sub_003cd8 + 0x238
    .set .Ldata_003f14, sub_003cd8 + 0x23c
    .set .Lloc_003f24, sub_003cd8 + 0x24c
    .set .Lloc_003f28, sub_003cd8 + 0x250
    .set .Lloc_003f2c, sub_003cd8 + 0x254
    .set .Lloc_003f30, sub_003cd8 + 0x258
    .set .Ldata_003f34, sub_003cd8 + 0x25c
    .set .Lloc_003f50, sub_003cd8 + 0x278
    .set .Lloc_003f54, sub_003cd8 + 0x27c
    .set .Lloc_003f58, sub_003cd8 + 0x280
    .set .Lloc_003f5c, sub_003cd8 + 0x284
    .set .Ldata_003f60, sub_003cd8 + 0x288
    .set .Lloc_003f94, sub_003cd8 + 0x2bc
#else
    ldr r0, .Lloc_003f04
    vldr s0, .Lliteral_003efc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003f08
    ldr r4, .Lliteral_003f00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d94
    ldr r0, .Lloc_003f08
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_003d94
    ldr r0, .Lloc_003f0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d6c
    ldr r0, .Lloc_003f0c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_003d6c
    ldr r1, .Lloc_003f10
    add r0, pc, #472  @ .Ldata_003f14
    str r4, [r1]

@ File offset 0x3d3c.
.Lloc_003d3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003f00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d3c
    ldr r0, .Lloc_003f0c
    bl import_veneer_0004b8

@ File offset 0x3d6c.
.Lloc_003d6c:
    ldr r0, .Lloc_003f10
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003f24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003f08
    bl import_veneer_0004b8

@ File offset 0x3d94.
.Lloc_003d94:
    ldr r0, .Lloc_003f28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e40
    ldr r0, .Lloc_003f28
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003e40
    ldr r0, .Lloc_003f2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e18
    ldr r0, .Lloc_003f2c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003e18
    ldr r1, .Lloc_003f30
    add r0, pc, #332  @ .Ldata_003f34
    str r4, [r1]

@ File offset 0x3de8.
.Lloc_003de8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003f00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003de8
    ldr r0, .Lloc_003f2c
    bl import_veneer_0004b8

@ File offset 0x3e18.
.Lloc_003e18:
    ldr r0, .Lloc_003f30
    ldr r1, .Lloc_003f24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003f50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003f28
    bl import_veneer_0004b8

@ File offset 0x3e40.
.Lloc_003e40:
    ldr r0, .Lloc_003f54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ef4
    ldr r0, .Lloc_003f54
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ef4
    ldr r0, .Lloc_003f58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ec4
    ldr r0, .Lloc_003f58
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ec4
    ldr r1, .Lloc_003f5c
    add r0, pc, #204  @ .Ldata_003f60
    str r4, [r1]

@ File offset 0x3e94.
.Lloc_003e94:
    ldr r2, [r1]
    ldr r3, .Lliteral_003f00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e94
    ldr r0, .Lloc_003f58
    bl import_veneer_0004b8

@ File offset 0x3ec4.
.Lloc_003ec4:
    ldr r0, .Lloc_003f5c
    ldr r1, .Lloc_003f50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_003f94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003f54
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x3ef4.
.Lloc_003ef4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3efc.
.Lliteral_003efc:
    .word 0x3f32b8c3

@ File offset 0x3f00.
.Lliteral_003f00:
    .word 0x01000193

@ File offset 0x3f04.
.Lloc_003f04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3f08.
.Lloc_003f08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3f0c.
.Lloc_003f0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3f10.
.Lloc_003f10:
    .fill 0x4, 1, 0x00

@ File offset 0x3f14.
.Ldata_003f14:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3f24.
.Lloc_003f24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3f28.
.Lloc_003f28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3f2c.
.Lloc_003f2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3f30.
.Lloc_003f30:
    .fill 0x4, 1, 0x00

@ File offset 0x3f34.
.Ldata_003f34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3f50.
.Lloc_003f50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3f54.
.Lloc_003f54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3f58.
.Lloc_003f58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3f5c.
.Lloc_003f5c:
    .fill 0x4, 1, 0x00

@ File offset 0x3f60.
.Ldata_003f60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3f94.
.Lloc_003f94:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3f98.
.type sub_003f98, %function
sub_003f98:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_003f98, 0x2c0
    .set .Lloc_003ffc, sub_003f98 + 0x64
    .set .Lloc_00402c, sub_003f98 + 0x94
    .set .Lloc_004054, sub_003f98 + 0xbc
    .set .Lloc_0040a8, sub_003f98 + 0x110
    .set .Lloc_0040d8, sub_003f98 + 0x140
    .set .Lloc_004100, sub_003f98 + 0x168
    .set .Lloc_004154, sub_003f98 + 0x1bc
    .set .Lloc_004184, sub_003f98 + 0x1ec
    .set .Lloc_0041b4, sub_003f98 + 0x21c
    .set .Lliteral_0041bc, sub_003f98 + 0x224
    .set .Lliteral_0041c0, sub_003f98 + 0x228
    .set .Lloc_0041c4, sub_003f98 + 0x22c
    .set .Lloc_0041c8, sub_003f98 + 0x230
    .set .Lloc_0041cc, sub_003f98 + 0x234
    .set .Lloc_0041d0, sub_003f98 + 0x238
    .set .Ldata_0041d4, sub_003f98 + 0x23c
    .set .Lloc_0041e4, sub_003f98 + 0x24c
    .set .Lloc_0041e8, sub_003f98 + 0x250
    .set .Lloc_0041ec, sub_003f98 + 0x254
    .set .Lloc_0041f0, sub_003f98 + 0x258
    .set .Ldata_0041f4, sub_003f98 + 0x25c
    .set .Lloc_004210, sub_003f98 + 0x278
    .set .Lloc_004214, sub_003f98 + 0x27c
    .set .Lloc_004218, sub_003f98 + 0x280
    .set .Lloc_00421c, sub_003f98 + 0x284
    .set .Ldata_004220, sub_003f98 + 0x288
    .set .Lloc_004254, sub_003f98 + 0x2bc
#else
    ldr r0, .Lloc_0041c4
    vldr s0, .Lliteral_0041bc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0041c8
    ldr r4, .Lliteral_0041c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004054
    ldr r0, .Lloc_0041c8
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004054
    ldr r0, .Lloc_0041cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00402c
    ldr r0, .Lloc_0041cc
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_00402c
    ldr r1, .Lloc_0041d0
    add r0, pc, #472  @ .Ldata_0041d4
    str r4, [r1]

@ File offset 0x3ffc.
.Lloc_003ffc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0041c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ffc
    ldr r0, .Lloc_0041cc
    bl import_veneer_0004b8

@ File offset 0x402c.
.Lloc_00402c:
    ldr r0, .Lloc_0041d0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0041e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0041c8
    bl import_veneer_0004b8

@ File offset 0x4054.
.Lloc_004054:
    ldr r0, .Lloc_0041e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004100
    ldr r0, .Lloc_0041e8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004100
    ldr r0, .Lloc_0041ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040d8
    ldr r0, .Lloc_0041ec
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0040d8
    ldr r1, .Lloc_0041f0
    add r0, pc, #332  @ .Ldata_0041f4
    str r4, [r1]

@ File offset 0x40a8.
.Lloc_0040a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0041c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0040a8
    ldr r0, .Lloc_0041ec
    bl import_veneer_0004b8

@ File offset 0x40d8.
.Lloc_0040d8:
    ldr r0, .Lloc_0041f0
    ldr r1, .Lloc_0041e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004210
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0041e8
    bl import_veneer_0004b8

@ File offset 0x4100.
.Lloc_004100:
    ldr r0, .Lloc_004214
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041b4
    ldr r0, .Lloc_004214
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0041b4
    ldr r0, .Lloc_004218
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004184
    ldr r0, .Lloc_004218
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004184
    ldr r1, .Lloc_00421c
    add r0, pc, #204  @ .Ldata_004220
    str r4, [r1]

@ File offset 0x4154.
.Lloc_004154:
    ldr r2, [r1]
    ldr r3, .Lliteral_0041c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004154
    ldr r0, .Lloc_004218
    bl import_veneer_0004b8

@ File offset 0x4184.
.Lloc_004184:
    ldr r0, .Lloc_00421c
    ldr r1, .Lloc_004210
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004254
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004214
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x41b4.
.Lloc_0041b4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x41bc.
.Lliteral_0041bc:
    .word 0x3f32b8c3

@ File offset 0x41c0.
.Lliteral_0041c0:
    .word 0x01000193

@ File offset 0x41c4.
.Lloc_0041c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x41c8.
.Lloc_0041c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x41cc.
.Lloc_0041cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x41d0.
.Lloc_0041d0:
    .fill 0x4, 1, 0x00

@ File offset 0x41d4.
.Ldata_0041d4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x41e4.
.Lloc_0041e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x41e8.
.Lloc_0041e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x41ec.
.Lloc_0041ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x41f0.
.Lloc_0041f0:
    .fill 0x4, 1, 0x00

@ File offset 0x41f4.
.Ldata_0041f4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4210.
.Lloc_004210:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4214.
.Lloc_004214:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4218.
.Lloc_004218:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x421c.
.Lloc_00421c:
    .fill 0x4, 1, 0x00

@ File offset 0x4220.
.Ldata_004220:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4254.
.Lloc_004254:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4258.
.type sub_004258, %function
sub_004258:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_004258, 0x2c0
    .set .Lloc_0042bc, sub_004258 + 0x64
    .set .Lloc_0042ec, sub_004258 + 0x94
    .set .Lloc_004314, sub_004258 + 0xbc
    .set .Lloc_004368, sub_004258 + 0x110
    .set .Lloc_004398, sub_004258 + 0x140
    .set .Lloc_0043c0, sub_004258 + 0x168
    .set .Lloc_004414, sub_004258 + 0x1bc
    .set .Lloc_004444, sub_004258 + 0x1ec
    .set .Lloc_004474, sub_004258 + 0x21c
    .set .Lliteral_00447c, sub_004258 + 0x224
    .set .Lliteral_004480, sub_004258 + 0x228
    .set .Lloc_004484, sub_004258 + 0x22c
    .set .Lloc_004488, sub_004258 + 0x230
    .set .Lloc_00448c, sub_004258 + 0x234
    .set .Lloc_004490, sub_004258 + 0x238
    .set .Ldata_004494, sub_004258 + 0x23c
    .set .Lloc_0044a4, sub_004258 + 0x24c
    .set .Lloc_0044a8, sub_004258 + 0x250
    .set .Lloc_0044ac, sub_004258 + 0x254
    .set .Lloc_0044b0, sub_004258 + 0x258
    .set .Ldata_0044b4, sub_004258 + 0x25c
    .set .Lloc_0044d0, sub_004258 + 0x278
    .set .Lloc_0044d4, sub_004258 + 0x27c
    .set .Lloc_0044d8, sub_004258 + 0x280
    .set .Lloc_0044dc, sub_004258 + 0x284
    .set .Ldata_0044e0, sub_004258 + 0x288
    .set .Lloc_004514, sub_004258 + 0x2bc
#else
    ldr r0, .Lloc_004484
    vldr s0, .Lliteral_00447c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004488
    ldr r4, .Lliteral_004480
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004314
    ldr r0, .Lloc_004488
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004314
    ldr r0, .Lloc_00448c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042ec
    ldr r0, .Lloc_00448c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0042ec
    ldr r1, .Lloc_004490
    add r0, pc, #472  @ .Ldata_004494
    str r4, [r1]

@ File offset 0x42bc.
.Lloc_0042bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004480
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042bc
    ldr r0, .Lloc_00448c
    bl import_veneer_0004b8

@ File offset 0x42ec.
.Lloc_0042ec:
    ldr r0, .Lloc_004490
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0044a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004488
    bl import_veneer_0004b8

@ File offset 0x4314.
.Lloc_004314:
    ldr r0, .Lloc_0044a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043c0
    ldr r0, .Lloc_0044a8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0043c0
    ldr r0, .Lloc_0044ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004398
    ldr r0, .Lloc_0044ac
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004398
    ldr r1, .Lloc_0044b0
    add r0, pc, #332  @ .Ldata_0044b4
    str r4, [r1]

@ File offset 0x4368.
.Lloc_004368:
    ldr r2, [r1]
    ldr r3, .Lliteral_004480
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004368
    ldr r0, .Lloc_0044ac
    bl import_veneer_0004b8

@ File offset 0x4398.
.Lloc_004398:
    ldr r0, .Lloc_0044b0
    ldr r1, .Lloc_0044a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0044d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0044a8
    bl import_veneer_0004b8

@ File offset 0x43c0.
.Lloc_0043c0:
    ldr r0, .Lloc_0044d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004474
    ldr r0, .Lloc_0044d4
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004474
    ldr r0, .Lloc_0044d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004444
    ldr r0, .Lloc_0044d8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004444
    ldr r1, .Lloc_0044dc
    add r0, pc, #204  @ .Ldata_0044e0
    str r4, [r1]

@ File offset 0x4414.
.Lloc_004414:
    ldr r2, [r1]
    ldr r3, .Lliteral_004480
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004414
    ldr r0, .Lloc_0044d8
    bl import_veneer_0004b8

@ File offset 0x4444.
.Lloc_004444:
    ldr r0, .Lloc_0044dc
    ldr r1, .Lloc_0044d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004514
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0044d4
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x4474.
.Lloc_004474:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x447c.
.Lliteral_00447c:
    .word 0x3f32b8c3

@ File offset 0x4480.
.Lliteral_004480:
    .word 0x01000193

@ File offset 0x4484.
.Lloc_004484:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4488.
.Lloc_004488:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x448c.
.Lloc_00448c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4490.
.Lloc_004490:
    .fill 0x4, 1, 0x00

@ File offset 0x4494.
.Ldata_004494:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x44a4.
.Lloc_0044a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x44a8.
.Lloc_0044a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x44ac.
.Lloc_0044ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x44b0.
.Lloc_0044b0:
    .fill 0x4, 1, 0x00

@ File offset 0x44b4.
.Ldata_0044b4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x44d0.
.Lloc_0044d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x44d4.
.Lloc_0044d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x44d8.
.Lloc_0044d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x44dc.
.Lloc_0044dc:
    .fill 0x4, 1, 0x00

@ File offset 0x44e0.
.Ldata_0044e0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4514.
.Lloc_004514:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4518.
.type sub_004518, %function
sub_004518:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_004518, 0x2c0
    .set .Lloc_00457c, sub_004518 + 0x64
    .set .Lloc_0045ac, sub_004518 + 0x94
    .set .Lloc_0045d4, sub_004518 + 0xbc
    .set .Lloc_004628, sub_004518 + 0x110
    .set .Lloc_004658, sub_004518 + 0x140
    .set .Lloc_004680, sub_004518 + 0x168
    .set .Lloc_0046d4, sub_004518 + 0x1bc
    .set .Lloc_004704, sub_004518 + 0x1ec
    .set .Lloc_004734, sub_004518 + 0x21c
    .set .Lliteral_00473c, sub_004518 + 0x224
    .set .Lliteral_004740, sub_004518 + 0x228
    .set .Lloc_004744, sub_004518 + 0x22c
    .set .Lloc_004748, sub_004518 + 0x230
    .set .Lloc_00474c, sub_004518 + 0x234
    .set .Lloc_004750, sub_004518 + 0x238
    .set .Ldata_004754, sub_004518 + 0x23c
    .set .Lloc_004764, sub_004518 + 0x24c
    .set .Lloc_004768, sub_004518 + 0x250
    .set .Lloc_00476c, sub_004518 + 0x254
    .set .Lloc_004770, sub_004518 + 0x258
    .set .Ldata_004774, sub_004518 + 0x25c
    .set .Lloc_004790, sub_004518 + 0x278
    .set .Lloc_004794, sub_004518 + 0x27c
    .set .Lloc_004798, sub_004518 + 0x280
    .set .Lloc_00479c, sub_004518 + 0x284
    .set .Ldata_0047a0, sub_004518 + 0x288
    .set .Lloc_0047d4, sub_004518 + 0x2bc
#else
    ldr r0, .Lloc_004744
    vldr s0, .Lliteral_00473c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004748
    ldr r4, .Lliteral_004740
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045d4
    ldr r0, .Lloc_004748
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0045d4
    ldr r0, .Lloc_00474c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045ac
    ldr r0, .Lloc_00474c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0045ac
    ldr r1, .Lloc_004750
    add r0, pc, #472  @ .Ldata_004754
    str r4, [r1]

@ File offset 0x457c.
.Lloc_00457c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004740
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00457c
    ldr r0, .Lloc_00474c
    bl import_veneer_0004b8

@ File offset 0x45ac.
.Lloc_0045ac:
    ldr r0, .Lloc_004750
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004764
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004748
    bl import_veneer_0004b8

@ File offset 0x45d4.
.Lloc_0045d4:
    ldr r0, .Lloc_004768
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004680
    ldr r0, .Lloc_004768
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004680
    ldr r0, .Lloc_00476c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004658
    ldr r0, .Lloc_00476c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004658
    ldr r1, .Lloc_004770
    add r0, pc, #332  @ .Ldata_004774
    str r4, [r1]

@ File offset 0x4628.
.Lloc_004628:
    ldr r2, [r1]
    ldr r3, .Lliteral_004740
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004628
    ldr r0, .Lloc_00476c
    bl import_veneer_0004b8

@ File offset 0x4658.
.Lloc_004658:
    ldr r0, .Lloc_004770
    ldr r1, .Lloc_004764
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004790
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004768
    bl import_veneer_0004b8

@ File offset 0x4680.
.Lloc_004680:
    ldr r0, .Lloc_004794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004734
    ldr r0, .Lloc_004794
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004734
    ldr r0, .Lloc_004798
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004704
    ldr r0, .Lloc_004798
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004704
    ldr r1, .Lloc_00479c
    add r0, pc, #204  @ .Ldata_0047a0
    str r4, [r1]

@ File offset 0x46d4.
.Lloc_0046d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004740
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046d4
    ldr r0, .Lloc_004798
    bl import_veneer_0004b8

@ File offset 0x4704.
.Lloc_004704:
    ldr r0, .Lloc_00479c
    ldr r1, .Lloc_004790
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0047d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004794
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x4734.
.Lloc_004734:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x473c.
.Lliteral_00473c:
    .word 0x3f32b8c3

@ File offset 0x4740.
.Lliteral_004740:
    .word 0x01000193

@ File offset 0x4744.
.Lloc_004744:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4748.
.Lloc_004748:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x474c.
.Lloc_00474c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4750.
.Lloc_004750:
    .fill 0x4, 1, 0x00

@ File offset 0x4754.
.Ldata_004754:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4764.
.Lloc_004764:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4768.
.Lloc_004768:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x476c.
.Lloc_00476c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4770.
.Lloc_004770:
    .fill 0x4, 1, 0x00

@ File offset 0x4774.
.Ldata_004774:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4790.
.Lloc_004790:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4794.
.Lloc_004794:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4798.
.Lloc_004798:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x479c.
.Lloc_00479c:
    .fill 0x4, 1, 0x00

@ File offset 0x47a0.
.Ldata_0047a0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x47d4.
.Lloc_0047d4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x47d8.
.type sub_0047d8, %function
sub_0047d8:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_0047d8, 0x2c0
    .set .Lloc_00483c, sub_0047d8 + 0x64
    .set .Lloc_00486c, sub_0047d8 + 0x94
    .set .Lloc_004894, sub_0047d8 + 0xbc
    .set .Lloc_0048e8, sub_0047d8 + 0x110
    .set .Lloc_004918, sub_0047d8 + 0x140
    .set .Lloc_004940, sub_0047d8 + 0x168
    .set .Lloc_004994, sub_0047d8 + 0x1bc
    .set .Lloc_0049c4, sub_0047d8 + 0x1ec
    .set .Lloc_0049f4, sub_0047d8 + 0x21c
    .set .Lliteral_0049fc, sub_0047d8 + 0x224
    .set .Lliteral_004a00, sub_0047d8 + 0x228
    .set .Lloc_004a04, sub_0047d8 + 0x22c
    .set .Lloc_004a08, sub_0047d8 + 0x230
    .set .Lloc_004a0c, sub_0047d8 + 0x234
    .set .Lloc_004a10, sub_0047d8 + 0x238
    .set .Ldata_004a14, sub_0047d8 + 0x23c
    .set .Lloc_004a24, sub_0047d8 + 0x24c
    .set .Lloc_004a28, sub_0047d8 + 0x250
    .set .Lloc_004a2c, sub_0047d8 + 0x254
    .set .Lloc_004a30, sub_0047d8 + 0x258
    .set .Ldata_004a34, sub_0047d8 + 0x25c
    .set .Lloc_004a50, sub_0047d8 + 0x278
    .set .Lloc_004a54, sub_0047d8 + 0x27c
    .set .Lloc_004a58, sub_0047d8 + 0x280
    .set .Lloc_004a5c, sub_0047d8 + 0x284
    .set .Ldata_004a60, sub_0047d8 + 0x288
    .set .Lloc_004a94, sub_0047d8 + 0x2bc
#else
    ldr r0, .Lloc_004a04
    vldr s0, .Lliteral_0049fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004a08
    ldr r4, .Lliteral_004a00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004894
    ldr r0, .Lloc_004a08
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004894
    ldr r0, .Lloc_004a0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00486c
    ldr r0, .Lloc_004a0c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_00486c
    ldr r1, .Lloc_004a10
    add r0, pc, #472  @ .Ldata_004a14
    str r4, [r1]

@ File offset 0x483c.
.Lloc_00483c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00483c
    ldr r0, .Lloc_004a0c
    bl import_veneer_0004b8

@ File offset 0x486c.
.Lloc_00486c:
    ldr r0, .Lloc_004a10
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004a24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a08
    bl import_veneer_0004b8

@ File offset 0x4894.
.Lloc_004894:
    ldr r0, .Lloc_004a28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004940
    ldr r0, .Lloc_004a28
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004940
    ldr r0, .Lloc_004a2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004918
    ldr r0, .Lloc_004a2c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004918
    ldr r1, .Lloc_004a30
    add r0, pc, #332  @ .Ldata_004a34
    str r4, [r1]

@ File offset 0x48e8.
.Lloc_0048e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0048e8
    ldr r0, .Lloc_004a2c
    bl import_veneer_0004b8

@ File offset 0x4918.
.Lloc_004918:
    ldr r0, .Lloc_004a30
    ldr r1, .Lloc_004a24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004a50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a28
    bl import_veneer_0004b8

@ File offset 0x4940.
.Lloc_004940:
    ldr r0, .Lloc_004a54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049f4
    ldr r0, .Lloc_004a54
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049f4
    ldr r0, .Lloc_004a58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049c4
    ldr r0, .Lloc_004a58
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049c4
    ldr r1, .Lloc_004a5c
    add r0, pc, #204  @ .Ldata_004a60
    str r4, [r1]

@ File offset 0x4994.
.Lloc_004994:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004994
    ldr r0, .Lloc_004a58
    bl import_veneer_0004b8

@ File offset 0x49c4.
.Lloc_0049c4:
    ldr r0, .Lloc_004a5c
    ldr r1, .Lloc_004a50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004a94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004a54
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x49f4.
.Lloc_0049f4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x49fc.
.Lliteral_0049fc:
    .word 0x3f32b8c3

@ File offset 0x4a00.
.Lliteral_004a00:
    .word 0x01000193

@ File offset 0x4a04.
.Lloc_004a04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4a08.
.Lloc_004a08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4a0c.
.Lloc_004a0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4a10.
.Lloc_004a10:
    .fill 0x4, 1, 0x00

@ File offset 0x4a14.
.Ldata_004a14:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4a24.
.Lloc_004a24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4a28.
.Lloc_004a28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4a2c.
.Lloc_004a2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4a30.
.Lloc_004a30:
    .fill 0x4, 1, 0x00

@ File offset 0x4a34.
.Ldata_004a34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4a50.
.Lloc_004a50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4a54.
.Lloc_004a54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4a58.
.Lloc_004a58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4a5c.
.Lloc_004a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x4a60.
.Ldata_004a60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4a94.
.Lloc_004a94:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4a98.
.type sub_004a98, %function
sub_004a98:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_004a98, 0x2c0
    .set .Lloc_004afc, sub_004a98 + 0x64
    .set .Lloc_004b2c, sub_004a98 + 0x94
    .set .Lloc_004b54, sub_004a98 + 0xbc
    .set .Lloc_004ba8, sub_004a98 + 0x110
    .set .Lloc_004bd8, sub_004a98 + 0x140
    .set .Lloc_004c00, sub_004a98 + 0x168
    .set .Lloc_004c54, sub_004a98 + 0x1bc
    .set .Lloc_004c84, sub_004a98 + 0x1ec
    .set .Lloc_004cb4, sub_004a98 + 0x21c
    .set .Lliteral_004cbc, sub_004a98 + 0x224
    .set .Lliteral_004cc0, sub_004a98 + 0x228
    .set .Lloc_004cc4, sub_004a98 + 0x22c
    .set .Lloc_004cc8, sub_004a98 + 0x230
    .set .Lloc_004ccc, sub_004a98 + 0x234
    .set .Lloc_004cd0, sub_004a98 + 0x238
    .set .Ldata_004cd4, sub_004a98 + 0x23c
    .set .Lloc_004ce4, sub_004a98 + 0x24c
    .set .Lloc_004ce8, sub_004a98 + 0x250
    .set .Lloc_004cec, sub_004a98 + 0x254
    .set .Lloc_004cf0, sub_004a98 + 0x258
    .set .Ldata_004cf4, sub_004a98 + 0x25c
    .set .Lloc_004d10, sub_004a98 + 0x278
    .set .Lloc_004d14, sub_004a98 + 0x27c
    .set .Lloc_004d18, sub_004a98 + 0x280
    .set .Lloc_004d1c, sub_004a98 + 0x284
    .set .Ldata_004d20, sub_004a98 + 0x288
    .set .Lloc_004d54, sub_004a98 + 0x2bc
#else
    ldr r0, .Lloc_004cc4
    vldr s0, .Lliteral_004cbc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004cc8
    ldr r4, .Lliteral_004cc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b54
    ldr r0, .Lloc_004cc8
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004b54
    ldr r0, .Lloc_004ccc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b2c
    ldr r0, .Lloc_004ccc
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004b2c
    ldr r1, .Lloc_004cd0
    add r0, pc, #472  @ .Ldata_004cd4
    str r4, [r1]

@ File offset 0x4afc.
.Lloc_004afc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004cc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004afc
    ldr r0, .Lloc_004ccc
    bl import_veneer_0004b8

@ File offset 0x4b2c.
.Lloc_004b2c:
    ldr r0, .Lloc_004cd0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004ce4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004cc8
    bl import_veneer_0004b8

@ File offset 0x4b54.
.Lloc_004b54:
    ldr r0, .Lloc_004ce8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c00
    ldr r0, .Lloc_004ce8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004c00
    ldr r0, .Lloc_004cec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bd8
    ldr r0, .Lloc_004cec
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004bd8
    ldr r1, .Lloc_004cf0
    add r0, pc, #332  @ .Ldata_004cf4
    str r4, [r1]

@ File offset 0x4ba8.
.Lloc_004ba8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004cc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ba8
    ldr r0, .Lloc_004cec
    bl import_veneer_0004b8

@ File offset 0x4bd8.
.Lloc_004bd8:
    ldr r0, .Lloc_004cf0
    ldr r1, .Lloc_004ce4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004d10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ce8
    bl import_veneer_0004b8

@ File offset 0x4c00.
.Lloc_004c00:
    ldr r0, .Lloc_004d14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cb4
    ldr r0, .Lloc_004d14
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004cb4
    ldr r0, .Lloc_004d18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c84
    ldr r0, .Lloc_004d18
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004c84
    ldr r1, .Lloc_004d1c
    add r0, pc, #204  @ .Ldata_004d20
    str r4, [r1]

@ File offset 0x4c54.
.Lloc_004c54:
    ldr r2, [r1]
    ldr r3, .Lliteral_004cc0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c54
    ldr r0, .Lloc_004d18
    bl import_veneer_0004b8

@ File offset 0x4c84.
.Lloc_004c84:
    ldr r0, .Lloc_004d1c
    ldr r1, .Lloc_004d10
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004d54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004d14
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x4cb4.
.Lloc_004cb4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4cbc.
.Lliteral_004cbc:
    .word 0x3f32b8c3

@ File offset 0x4cc0.
.Lliteral_004cc0:
    .word 0x01000193

@ File offset 0x4cc4.
.Lloc_004cc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4cc8.
.Lloc_004cc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4ccc.
.Lloc_004ccc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4cd0.
.Lloc_004cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x4cd4.
.Ldata_004cd4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ce4.
.Lloc_004ce4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4ce8.
.Lloc_004ce8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4cec.
.Lloc_004cec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4cf0.
.Lloc_004cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x4cf4.
.Ldata_004cf4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4d10.
.Lloc_004d10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4d14.
.Lloc_004d14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4d18.
.Lloc_004d18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4d1c.
.Lloc_004d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d20.
.Ldata_004d20:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4d54.
.Lloc_004d54:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4d58.
.type sub_004d58, %function
sub_004d58:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_004d58, 0x2c0
    .set .Lloc_004dbc, sub_004d58 + 0x64
    .set .Lloc_004dec, sub_004d58 + 0x94
    .set .Lloc_004e14, sub_004d58 + 0xbc
    .set .Lloc_004e68, sub_004d58 + 0x110
    .set .Lloc_004e98, sub_004d58 + 0x140
    .set .Lloc_004ec0, sub_004d58 + 0x168
    .set .Lloc_004f14, sub_004d58 + 0x1bc
    .set .Lloc_004f44, sub_004d58 + 0x1ec
    .set .Lloc_004f74, sub_004d58 + 0x21c
    .set .Lliteral_004f7c, sub_004d58 + 0x224
    .set .Lliteral_004f80, sub_004d58 + 0x228
    .set .Lloc_004f84, sub_004d58 + 0x22c
    .set .Lloc_004f88, sub_004d58 + 0x230
    .set .Lloc_004f8c, sub_004d58 + 0x234
    .set .Lloc_004f90, sub_004d58 + 0x238
    .set .Ldata_004f94, sub_004d58 + 0x23c
    .set .Lloc_004fa4, sub_004d58 + 0x24c
    .set .Lloc_004fa8, sub_004d58 + 0x250
    .set .Lloc_004fac, sub_004d58 + 0x254
    .set .Lloc_004fb0, sub_004d58 + 0x258
    .set .Ldata_004fb4, sub_004d58 + 0x25c
    .set .Lloc_004fd0, sub_004d58 + 0x278
    .set .Lloc_004fd4, sub_004d58 + 0x27c
    .set .Lloc_004fd8, sub_004d58 + 0x280
    .set .Lloc_004fdc, sub_004d58 + 0x284
    .set .Ldata_004fe0, sub_004d58 + 0x288
    .set .Lloc_005014, sub_004d58 + 0x2bc
#else
    ldr r0, .Lloc_004f84
    vldr s0, .Lliteral_004f7c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004f88
    ldr r4, .Lliteral_004f80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e14
    ldr r0, .Lloc_004f88
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004e14
    ldr r0, .Lloc_004f8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dec
    ldr r0, .Lloc_004f8c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004dec
    ldr r1, .Lloc_004f90
    add r0, pc, #472  @ .Ldata_004f94
    str r4, [r1]

@ File offset 0x4dbc.
.Lloc_004dbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004dbc
    ldr r0, .Lloc_004f8c
    bl import_veneer_0004b8

@ File offset 0x4dec.
.Lloc_004dec:
    ldr r0, .Lloc_004f90
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004fa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f88
    bl import_veneer_0004b8

@ File offset 0x4e14.
.Lloc_004e14:
    ldr r0, .Lloc_004fa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ec0
    ldr r0, .Lloc_004fa8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004ec0
    ldr r0, .Lloc_004fac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e98
    ldr r0, .Lloc_004fac
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004e98
    ldr r1, .Lloc_004fb0
    add r0, pc, #332  @ .Ldata_004fb4
    str r4, [r1]

@ File offset 0x4e68.
.Lloc_004e68:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e68
    ldr r0, .Lloc_004fac
    bl import_veneer_0004b8

@ File offset 0x4e98.
.Lloc_004e98:
    ldr r0, .Lloc_004fb0
    ldr r1, .Lloc_004fa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_004fd0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004fa8
    bl import_veneer_0004b8

@ File offset 0x4ec0.
.Lloc_004ec0:
    ldr r0, .Lloc_004fd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f74
    ldr r0, .Lloc_004fd4
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004f74
    ldr r0, .Lloc_004fd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f44
    ldr r0, .Lloc_004fd8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004f44
    ldr r1, .Lloc_004fdc
    add r0, pc, #204  @ .Ldata_004fe0
    str r4, [r1]

@ File offset 0x4f14.
.Lloc_004f14:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f14
    ldr r0, .Lloc_004fd8
    bl import_veneer_0004b8

@ File offset 0x4f44.
.Lloc_004f44:
    ldr r0, .Lloc_004fdc
    ldr r1, .Lloc_004fd0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005014
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004fd4
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x4f74.
.Lloc_004f74:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4f7c.
.Lliteral_004f7c:
    .word 0x3f32b8c3

@ File offset 0x4f80.
.Lliteral_004f80:
    .word 0x01000193

@ File offset 0x4f84.
.Lloc_004f84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4f88.
.Lloc_004f88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4f8c.
.Lloc_004f8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4f90.
.Lloc_004f90:
    .fill 0x4, 1, 0x00

@ File offset 0x4f94.
.Ldata_004f94:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4fa4.
.Lloc_004fa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4fa8.
.Lloc_004fa8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4fac.
.Lloc_004fac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4fb0.
.Lloc_004fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4fb4.
.Ldata_004fb4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4fd0.
.Lloc_004fd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4fd4.
.Lloc_004fd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4fd8.
.Lloc_004fd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4fdc.
.Lloc_004fdc:
    .fill 0x4, 1, 0x00

@ File offset 0x4fe0.
.Ldata_004fe0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5014.
.Lloc_005014:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5018.
.type sub_005018, %function
sub_005018:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_005018, 0x2c0
    .set .Lloc_00507c, sub_005018 + 0x64
    .set .Lloc_0050ac, sub_005018 + 0x94
    .set .Lloc_0050d4, sub_005018 + 0xbc
    .set .Lloc_005128, sub_005018 + 0x110
    .set .Lloc_005158, sub_005018 + 0x140
    .set .Lloc_005180, sub_005018 + 0x168
    .set .Lloc_0051d4, sub_005018 + 0x1bc
    .set .Lloc_005204, sub_005018 + 0x1ec
    .set .Lloc_005234, sub_005018 + 0x21c
    .set .Lliteral_00523c, sub_005018 + 0x224
    .set .Lliteral_005240, sub_005018 + 0x228
    .set .Lloc_005244, sub_005018 + 0x22c
    .set .Lloc_005248, sub_005018 + 0x230
    .set .Lloc_00524c, sub_005018 + 0x234
    .set .Lloc_005250, sub_005018 + 0x238
    .set .Ldata_005254, sub_005018 + 0x23c
    .set .Lloc_005264, sub_005018 + 0x24c
    .set .Lloc_005268, sub_005018 + 0x250
    .set .Lloc_00526c, sub_005018 + 0x254
    .set .Lloc_005270, sub_005018 + 0x258
    .set .Ldata_005274, sub_005018 + 0x25c
    .set .Lloc_005290, sub_005018 + 0x278
    .set .Lloc_005294, sub_005018 + 0x27c
    .set .Lloc_005298, sub_005018 + 0x280
    .set .Lloc_00529c, sub_005018 + 0x284
    .set .Ldata_0052a0, sub_005018 + 0x288
    .set .Lloc_0052d4, sub_005018 + 0x2bc
#else
    ldr r0, .Lloc_005244
    vldr s0, .Lliteral_00523c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005248
    ldr r4, .Lliteral_005240
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050d4
    ldr r0, .Lloc_005248
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0050d4
    ldr r0, .Lloc_00524c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050ac
    ldr r0, .Lloc_00524c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0050ac
    ldr r1, .Lloc_005250
    add r0, pc, #472  @ .Ldata_005254
    str r4, [r1]

@ File offset 0x507c.
.Lloc_00507c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005240
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00507c
    ldr r0, .Lloc_00524c
    bl import_veneer_0004b8

@ File offset 0x50ac.
.Lloc_0050ac:
    ldr r0, .Lloc_005250
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005264
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005248
    bl import_veneer_0004b8

@ File offset 0x50d4.
.Lloc_0050d4:
    ldr r0, .Lloc_005268
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005180
    ldr r0, .Lloc_005268
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005180
    ldr r0, .Lloc_00526c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005158
    ldr r0, .Lloc_00526c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005158
    ldr r1, .Lloc_005270
    add r0, pc, #332  @ .Ldata_005274
    str r4, [r1]

@ File offset 0x5128.
.Lloc_005128:
    ldr r2, [r1]
    ldr r3, .Lliteral_005240
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005128
    ldr r0, .Lloc_00526c
    bl import_veneer_0004b8

@ File offset 0x5158.
.Lloc_005158:
    ldr r0, .Lloc_005270
    ldr r1, .Lloc_005264
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005290
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005268
    bl import_veneer_0004b8

@ File offset 0x5180.
.Lloc_005180:
    ldr r0, .Lloc_005294
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005234
    ldr r0, .Lloc_005294
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005234
    ldr r0, .Lloc_005298
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005204
    ldr r0, .Lloc_005298
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005204
    ldr r1, .Lloc_00529c
    add r0, pc, #204  @ .Ldata_0052a0
    str r4, [r1]

@ File offset 0x51d4.
.Lloc_0051d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005240
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051d4
    ldr r0, .Lloc_005298
    bl import_veneer_0004b8

@ File offset 0x5204.
.Lloc_005204:
    ldr r0, .Lloc_00529c
    ldr r1, .Lloc_005290
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0052d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005294
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x5234.
.Lloc_005234:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x523c.
.Lliteral_00523c:
    .word 0x3f32b8c3

@ File offset 0x5240.
.Lliteral_005240:
    .word 0x01000193

@ File offset 0x5244.
.Lloc_005244:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5248.
.Lloc_005248:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x524c.
.Lloc_00524c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5250.
.Lloc_005250:
    .fill 0x4, 1, 0x00

@ File offset 0x5254.
.Ldata_005254:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5264.
.Lloc_005264:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5268.
.Lloc_005268:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x526c.
.Lloc_00526c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5270.
.Lloc_005270:
    .fill 0x4, 1, 0x00

@ File offset 0x5274.
.Ldata_005274:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5290.
.Lloc_005290:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5294.
.Lloc_005294:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5298.
.Lloc_005298:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x529c.
.Lloc_00529c:
    .fill 0x4, 1, 0x00

@ File offset 0x52a0.
.Ldata_0052a0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x52d4.
.Lloc_0052d4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x52d8.
.type sub_0052d8, %function
sub_0052d8:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_0052d8, 0x2c0
    .set .Lloc_00533c, sub_0052d8 + 0x64
    .set .Lloc_00536c, sub_0052d8 + 0x94
    .set .Lloc_005394, sub_0052d8 + 0xbc
    .set .Lloc_0053e8, sub_0052d8 + 0x110
    .set .Lloc_005418, sub_0052d8 + 0x140
    .set .Lloc_005440, sub_0052d8 + 0x168
    .set .Lloc_005494, sub_0052d8 + 0x1bc
    .set .Lloc_0054c4, sub_0052d8 + 0x1ec
    .set .Lloc_0054f4, sub_0052d8 + 0x21c
    .set .Lliteral_0054fc, sub_0052d8 + 0x224
    .set .Lliteral_005500, sub_0052d8 + 0x228
    .set .Lloc_005504, sub_0052d8 + 0x22c
    .set .Lloc_005508, sub_0052d8 + 0x230
    .set .Lloc_00550c, sub_0052d8 + 0x234
    .set .Lloc_005510, sub_0052d8 + 0x238
    .set .Ldata_005514, sub_0052d8 + 0x23c
    .set .Lloc_005524, sub_0052d8 + 0x24c
    .set .Lloc_005528, sub_0052d8 + 0x250
    .set .Lloc_00552c, sub_0052d8 + 0x254
    .set .Lloc_005530, sub_0052d8 + 0x258
    .set .Ldata_005534, sub_0052d8 + 0x25c
    .set .Lloc_005550, sub_0052d8 + 0x278
    .set .Lloc_005554, sub_0052d8 + 0x27c
    .set .Lloc_005558, sub_0052d8 + 0x280
    .set .Lloc_00555c, sub_0052d8 + 0x284
    .set .Ldata_005560, sub_0052d8 + 0x288
    .set .Lloc_005594, sub_0052d8 + 0x2bc
#else
    ldr r0, .Lloc_005504
    vldr s0, .Lliteral_0054fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005508
    ldr r4, .Lliteral_005500
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005394
    ldr r0, .Lloc_005508
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005394
    ldr r0, .Lloc_00550c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00536c
    ldr r0, .Lloc_00550c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_00536c
    ldr r1, .Lloc_005510
    add r0, pc, #472  @ .Ldata_005514
    str r4, [r1]

@ File offset 0x533c.
.Lloc_00533c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005500
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00533c
    ldr r0, .Lloc_00550c
    bl import_veneer_0004b8

@ File offset 0x536c.
.Lloc_00536c:
    ldr r0, .Lloc_005510
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005524
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005508
    bl import_veneer_0004b8

@ File offset 0x5394.
.Lloc_005394:
    ldr r0, .Lloc_005528
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005440
    ldr r0, .Lloc_005528
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005440
    ldr r0, .Lloc_00552c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005418
    ldr r0, .Lloc_00552c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005418
    ldr r1, .Lloc_005530
    add r0, pc, #332  @ .Ldata_005534
    str r4, [r1]

@ File offset 0x53e8.
.Lloc_0053e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005500
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0053e8
    ldr r0, .Lloc_00552c
    bl import_veneer_0004b8

@ File offset 0x5418.
.Lloc_005418:
    ldr r0, .Lloc_005530
    ldr r1, .Lloc_005524
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005550
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005528
    bl import_veneer_0004b8

@ File offset 0x5440.
.Lloc_005440:
    ldr r0, .Lloc_005554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054f4
    ldr r0, .Lloc_005554
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0054f4
    ldr r0, .Lloc_005558
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054c4
    ldr r0, .Lloc_005558
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0054c4
    ldr r1, .Lloc_00555c
    add r0, pc, #204  @ .Ldata_005560
    str r4, [r1]

@ File offset 0x5494.
.Lloc_005494:
    ldr r2, [r1]
    ldr r3, .Lliteral_005500
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005494
    ldr r0, .Lloc_005558
    bl import_veneer_0004b8

@ File offset 0x54c4.
.Lloc_0054c4:
    ldr r0, .Lloc_00555c
    ldr r1, .Lloc_005550
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005594
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005554
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x54f4.
.Lloc_0054f4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x54fc.
.Lliteral_0054fc:
    .word 0x3f32b8c3

@ File offset 0x5500.
.Lliteral_005500:
    .word 0x01000193

@ File offset 0x5504.
.Lloc_005504:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5508.
.Lloc_005508:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x550c.
.Lloc_00550c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5510.
.Lloc_005510:
    .fill 0x4, 1, 0x00

@ File offset 0x5514.
.Ldata_005514:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5524.
.Lloc_005524:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5528.
.Lloc_005528:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x552c.
.Lloc_00552c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5530.
.Lloc_005530:
    .fill 0x4, 1, 0x00

@ File offset 0x5534.
.Ldata_005534:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5550.
.Lloc_005550:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5554.
.Lloc_005554:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5558.
.Lloc_005558:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x555c.
.Lloc_00555c:
    .fill 0x4, 1, 0x00

@ File offset 0x5560.
.Ldata_005560:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5594.
.Lloc_005594:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5598.
.type sub_005598, %function
sub_005598:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_005598, 0x2c0
    .set .Lloc_0055fc, sub_005598 + 0x64
    .set .Lloc_00562c, sub_005598 + 0x94
    .set .Lloc_005654, sub_005598 + 0xbc
    .set .Lloc_0056a8, sub_005598 + 0x110
    .set .Lloc_0056d8, sub_005598 + 0x140
    .set .Lloc_005700, sub_005598 + 0x168
    .set .Lloc_005754, sub_005598 + 0x1bc
    .set .Lloc_005784, sub_005598 + 0x1ec
    .set .Lloc_0057b4, sub_005598 + 0x21c
    .set .Lliteral_0057bc, sub_005598 + 0x224
    .set .Lliteral_0057c0, sub_005598 + 0x228
    .set .Lloc_0057c4, sub_005598 + 0x22c
    .set .Lloc_0057c8, sub_005598 + 0x230
    .set .Lloc_0057cc, sub_005598 + 0x234
    .set .Lloc_0057d0, sub_005598 + 0x238
    .set .Ldata_0057d4, sub_005598 + 0x23c
    .set .Lloc_0057e4, sub_005598 + 0x24c
    .set .Lloc_0057e8, sub_005598 + 0x250
    .set .Lloc_0057ec, sub_005598 + 0x254
    .set .Lloc_0057f0, sub_005598 + 0x258
    .set .Ldata_0057f4, sub_005598 + 0x25c
    .set .Lloc_005810, sub_005598 + 0x278
    .set .Lloc_005814, sub_005598 + 0x27c
    .set .Lloc_005818, sub_005598 + 0x280
    .set .Lloc_00581c, sub_005598 + 0x284
    .set .Ldata_005820, sub_005598 + 0x288
    .set .Lloc_005854, sub_005598 + 0x2bc
#else
    ldr r0, .Lloc_0057c4
    vldr s0, .Lliteral_0057bc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0057c8
    ldr r4, .Lliteral_0057c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005654
    ldr r0, .Lloc_0057c8
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005654
    ldr r0, .Lloc_0057cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00562c
    ldr r0, .Lloc_0057cc
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_00562c
    ldr r1, .Lloc_0057d0
    add r0, pc, #472  @ .Ldata_0057d4
    str r4, [r1]

@ File offset 0x55fc.
.Lloc_0055fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0057c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055fc
    ldr r0, .Lloc_0057cc
    bl import_veneer_0004b8

@ File offset 0x562c.
.Lloc_00562c:
    ldr r0, .Lloc_0057d0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0057e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0057c8
    bl import_veneer_0004b8

@ File offset 0x5654.
.Lloc_005654:
    ldr r0, .Lloc_0057e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005700
    ldr r0, .Lloc_0057e8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005700
    ldr r0, .Lloc_0057ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056d8
    ldr r0, .Lloc_0057ec
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0056d8
    ldr r1, .Lloc_0057f0
    add r0, pc, #332  @ .Ldata_0057f4
    str r4, [r1]

@ File offset 0x56a8.
.Lloc_0056a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0057c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0056a8
    ldr r0, .Lloc_0057ec
    bl import_veneer_0004b8

@ File offset 0x56d8.
.Lloc_0056d8:
    ldr r0, .Lloc_0057f0
    ldr r1, .Lloc_0057e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005810
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0057e8
    bl import_veneer_0004b8

@ File offset 0x5700.
.Lloc_005700:
    ldr r0, .Lloc_005814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057b4
    ldr r0, .Lloc_005814
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0057b4
    ldr r0, .Lloc_005818
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005784
    ldr r0, .Lloc_005818
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005784
    ldr r1, .Lloc_00581c
    add r0, pc, #204  @ .Ldata_005820
    str r4, [r1]

@ File offset 0x5754.
.Lloc_005754:
    ldr r2, [r1]
    ldr r3, .Lliteral_0057c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005754
    ldr r0, .Lloc_005818
    bl import_veneer_0004b8

@ File offset 0x5784.
.Lloc_005784:
    ldr r0, .Lloc_00581c
    ldr r1, .Lloc_005810
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005854
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005814
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x57b4.
.Lloc_0057b4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x57bc.
.Lliteral_0057bc:
    .word 0x3f32b8c3

@ File offset 0x57c0.
.Lliteral_0057c0:
    .word 0x01000193

@ File offset 0x57c4.
.Lloc_0057c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x57c8.
.Lloc_0057c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x57cc.
.Lloc_0057cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x57d0.
.Lloc_0057d0:
    .fill 0x4, 1, 0x00

@ File offset 0x57d4.
.Ldata_0057d4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x57e4.
.Lloc_0057e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x57e8.
.Lloc_0057e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x57ec.
.Lloc_0057ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x57f0.
.Lloc_0057f0:
    .fill 0x4, 1, 0x00

@ File offset 0x57f4.
.Ldata_0057f4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5810.
.Lloc_005810:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5814.
.Lloc_005814:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5818.
.Lloc_005818:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x581c.
.Lloc_00581c:
    .fill 0x4, 1, 0x00

@ File offset 0x5820.
.Ldata_005820:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5854.
.Lloc_005854:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5858.
.type sub_005858, %function
sub_005858:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_005858, 0x2c0
    .set .Lloc_0058bc, sub_005858 + 0x64
    .set .Lloc_0058ec, sub_005858 + 0x94
    .set .Lloc_005914, sub_005858 + 0xbc
    .set .Lloc_005968, sub_005858 + 0x110
    .set .Lloc_005998, sub_005858 + 0x140
    .set .Lloc_0059c0, sub_005858 + 0x168
    .set .Lloc_005a14, sub_005858 + 0x1bc
    .set .Lloc_005a44, sub_005858 + 0x1ec
    .set .Lloc_005a74, sub_005858 + 0x21c
    .set .Lliteral_005a7c, sub_005858 + 0x224
    .set .Lliteral_005a80, sub_005858 + 0x228
    .set .Lloc_005a84, sub_005858 + 0x22c
    .set .Lloc_005a88, sub_005858 + 0x230
    .set .Lloc_005a8c, sub_005858 + 0x234
    .set .Lloc_005a90, sub_005858 + 0x238
    .set .Ldata_005a94, sub_005858 + 0x23c
    .set .Lloc_005aa4, sub_005858 + 0x24c
    .set .Lloc_005aa8, sub_005858 + 0x250
    .set .Lloc_005aac, sub_005858 + 0x254
    .set .Lloc_005ab0, sub_005858 + 0x258
    .set .Ldata_005ab4, sub_005858 + 0x25c
    .set .Lloc_005ad0, sub_005858 + 0x278
    .set .Lloc_005ad4, sub_005858 + 0x27c
    .set .Lloc_005ad8, sub_005858 + 0x280
    .set .Lloc_005adc, sub_005858 + 0x284
    .set .Ldata_005ae0, sub_005858 + 0x288
    .set .Lloc_005b14, sub_005858 + 0x2bc
#else
    ldr r0, .Lloc_005a84
    vldr s0, .Lliteral_005a7c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005a88
    ldr r4, .Lliteral_005a80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005914
    ldr r0, .Lloc_005a88
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005914
    ldr r0, .Lloc_005a8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058ec
    ldr r0, .Lloc_005a8c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0058ec
    ldr r1, .Lloc_005a90
    add r0, pc, #472  @ .Ldata_005a94
    str r4, [r1]

@ File offset 0x58bc.
.Lloc_0058bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005a80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0058bc
    ldr r0, .Lloc_005a8c
    bl import_veneer_0004b8

@ File offset 0x58ec.
.Lloc_0058ec:
    ldr r0, .Lloc_005a90
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005aa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005a88
    bl import_veneer_0004b8

@ File offset 0x5914.
.Lloc_005914:
    ldr r0, .Lloc_005aa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0059c0
    ldr r0, .Lloc_005aa8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0059c0
    ldr r0, .Lloc_005aac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005998
    ldr r0, .Lloc_005aac
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005998
    ldr r1, .Lloc_005ab0
    add r0, pc, #332  @ .Ldata_005ab4
    str r4, [r1]

@ File offset 0x5968.
.Lloc_005968:
    ldr r2, [r1]
    ldr r3, .Lliteral_005a80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005968
    ldr r0, .Lloc_005aac
    bl import_veneer_0004b8

@ File offset 0x5998.
.Lloc_005998:
    ldr r0, .Lloc_005ab0
    ldr r1, .Lloc_005aa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005ad0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005aa8
    bl import_veneer_0004b8

@ File offset 0x59c0.
.Lloc_0059c0:
    ldr r0, .Lloc_005ad4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a74
    ldr r0, .Lloc_005ad4
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005a74
    ldr r0, .Lloc_005ad8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a44
    ldr r0, .Lloc_005ad8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005a44
    ldr r1, .Lloc_005adc
    add r0, pc, #204  @ .Ldata_005ae0
    str r4, [r1]

@ File offset 0x5a14.
.Lloc_005a14:
    ldr r2, [r1]
    ldr r3, .Lliteral_005a80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a14
    ldr r0, .Lloc_005ad8
    bl import_veneer_0004b8

@ File offset 0x5a44.
.Lloc_005a44:
    ldr r0, .Lloc_005adc
    ldr r1, .Lloc_005ad0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005b14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005ad4
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x5a74.
.Lloc_005a74:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5a7c.
.Lliteral_005a7c:
    .word 0x3f32b8c3

@ File offset 0x5a80.
.Lliteral_005a80:
    .word 0x01000193

@ File offset 0x5a84.
.Lloc_005a84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5a88.
.Lloc_005a88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5a8c.
.Lloc_005a8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5a90.
.Lloc_005a90:
    .fill 0x4, 1, 0x00

@ File offset 0x5a94.
.Ldata_005a94:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5aa4.
.Lloc_005aa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5aa8.
.Lloc_005aa8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5aac.
.Lloc_005aac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5ab0.
.Lloc_005ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ab4.
.Ldata_005ab4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5ad0.
.Lloc_005ad0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5ad4.
.Lloc_005ad4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5ad8.
.Lloc_005ad8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5adc.
.Lloc_005adc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ae0.
.Ldata_005ae0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5b14.
.Lloc_005b14:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5b18.
.type sub_005b18, %function
sub_005b18:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_005b18, 0x2c0
    .set .Lloc_005b7c, sub_005b18 + 0x64
    .set .Lloc_005bac, sub_005b18 + 0x94
    .set .Lloc_005bd4, sub_005b18 + 0xbc
    .set .Lloc_005c28, sub_005b18 + 0x110
    .set .Lloc_005c58, sub_005b18 + 0x140
    .set .Lloc_005c80, sub_005b18 + 0x168
    .set .Lloc_005cd4, sub_005b18 + 0x1bc
    .set .Lloc_005d04, sub_005b18 + 0x1ec
    .set .Lloc_005d34, sub_005b18 + 0x21c
    .set .Lliteral_005d3c, sub_005b18 + 0x224
    .set .Lliteral_005d40, sub_005b18 + 0x228
    .set .Lloc_005d44, sub_005b18 + 0x22c
    .set .Lloc_005d48, sub_005b18 + 0x230
    .set .Lloc_005d4c, sub_005b18 + 0x234
    .set .Lloc_005d50, sub_005b18 + 0x238
    .set .Ldata_005d54, sub_005b18 + 0x23c
    .set .Lloc_005d64, sub_005b18 + 0x24c
    .set .Lloc_005d68, sub_005b18 + 0x250
    .set .Lloc_005d6c, sub_005b18 + 0x254
    .set .Lloc_005d70, sub_005b18 + 0x258
    .set .Ldata_005d74, sub_005b18 + 0x25c
    .set .Lloc_005d90, sub_005b18 + 0x278
    .set .Lloc_005d94, sub_005b18 + 0x27c
    .set .Lloc_005d98, sub_005b18 + 0x280
    .set .Lloc_005d9c, sub_005b18 + 0x284
    .set .Ldata_005da0, sub_005b18 + 0x288
    .set .Lloc_005dd4, sub_005b18 + 0x2bc
#else
    ldr r0, .Lloc_005d44
    vldr s0, .Lliteral_005d3c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005d48
    ldr r4, .Lliteral_005d40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bd4
    ldr r0, .Lloc_005d48
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005bd4
    ldr r0, .Lloc_005d4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bac
    ldr r0, .Lloc_005d4c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005bac
    ldr r1, .Lloc_005d50
    add r0, pc, #472  @ .Ldata_005d54
    str r4, [r1]

@ File offset 0x5b7c.
.Lloc_005b7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005d40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b7c
    ldr r0, .Lloc_005d4c
    bl import_veneer_0004b8

@ File offset 0x5bac.
.Lloc_005bac:
    ldr r0, .Lloc_005d50
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005d64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005d48
    bl import_veneer_0004b8

@ File offset 0x5bd4.
.Lloc_005bd4:
    ldr r0, .Lloc_005d68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c80
    ldr r0, .Lloc_005d68
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005c80
    ldr r0, .Lloc_005d6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c58
    ldr r0, .Lloc_005d6c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005c58
    ldr r1, .Lloc_005d70
    add r0, pc, #332  @ .Ldata_005d74
    str r4, [r1]

@ File offset 0x5c28.
.Lloc_005c28:
    ldr r2, [r1]
    ldr r3, .Lliteral_005d40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005c28
    ldr r0, .Lloc_005d6c
    bl import_veneer_0004b8

@ File offset 0x5c58.
.Lloc_005c58:
    ldr r0, .Lloc_005d70
    ldr r1, .Lloc_005d64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005d90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005d68
    bl import_veneer_0004b8

@ File offset 0x5c80.
.Lloc_005c80:
    ldr r0, .Lloc_005d94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d34
    ldr r0, .Lloc_005d94
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005d34
    ldr r0, .Lloc_005d98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d04
    ldr r0, .Lloc_005d98
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005d04
    ldr r1, .Lloc_005d9c
    add r0, pc, #204  @ .Ldata_005da0
    str r4, [r1]

@ File offset 0x5cd4.
.Lloc_005cd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005d40
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005cd4
    ldr r0, .Lloc_005d98
    bl import_veneer_0004b8

@ File offset 0x5d04.
.Lloc_005d04:
    ldr r0, .Lloc_005d9c
    ldr r1, .Lloc_005d90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_005dd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005d94
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x5d34.
.Lloc_005d34:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5d3c.
.Lliteral_005d3c:
    .word 0x3f32b8c3

@ File offset 0x5d40.
.Lliteral_005d40:
    .word 0x01000193

@ File offset 0x5d44.
.Lloc_005d44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5d48.
.Lloc_005d48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5d4c.
.Lloc_005d4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5d50.
.Lloc_005d50:
    .fill 0x4, 1, 0x00

@ File offset 0x5d54.
.Ldata_005d54:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5d64.
.Lloc_005d64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5d68.
.Lloc_005d68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5d6c.
.Lloc_005d6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5d70.
.Lloc_005d70:
    .fill 0x4, 1, 0x00

@ File offset 0x5d74.
.Ldata_005d74:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5d90.
.Lloc_005d90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5d94.
.Lloc_005d94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5d98.
.Lloc_005d98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5d9c.
.Lloc_005d9c:
    .fill 0x4, 1, 0x00

@ File offset 0x5da0.
.Ldata_005da0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5dd4.
.Lloc_005dd4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5dd8.
.type sub_005dd8, %function
sub_005dd8:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_005dd8, 0x2c0
    .set .Lloc_005e3c, sub_005dd8 + 0x64
    .set .Lloc_005e6c, sub_005dd8 + 0x94
    .set .Lloc_005e94, sub_005dd8 + 0xbc
    .set .Lloc_005ee8, sub_005dd8 + 0x110
    .set .Lloc_005f18, sub_005dd8 + 0x140
    .set .Lloc_005f40, sub_005dd8 + 0x168
    .set .Lloc_005f94, sub_005dd8 + 0x1bc
    .set .Lloc_005fc4, sub_005dd8 + 0x1ec
    .set .Lloc_005ff4, sub_005dd8 + 0x21c
    .set .Lliteral_005ffc, sub_005dd8 + 0x224
    .set .Lliteral_006000, sub_005dd8 + 0x228
    .set .Lloc_006004, sub_005dd8 + 0x22c
    .set .Lloc_006008, sub_005dd8 + 0x230
    .set .Lloc_00600c, sub_005dd8 + 0x234
    .set .Lloc_006010, sub_005dd8 + 0x238
    .set .Ldata_006014, sub_005dd8 + 0x23c
    .set .Lloc_006024, sub_005dd8 + 0x24c
    .set .Lloc_006028, sub_005dd8 + 0x250
    .set .Lloc_00602c, sub_005dd8 + 0x254
    .set .Lloc_006030, sub_005dd8 + 0x258
    .set .Ldata_006034, sub_005dd8 + 0x25c
    .set .Lloc_006050, sub_005dd8 + 0x278
    .set .Lloc_006054, sub_005dd8 + 0x27c
    .set .Lloc_006058, sub_005dd8 + 0x280
    .set .Lloc_00605c, sub_005dd8 + 0x284
    .set .Ldata_006060, sub_005dd8 + 0x288
    .set .Lloc_006094, sub_005dd8 + 0x2bc
#else
    ldr r0, .Lloc_006004
    vldr s0, .Lliteral_005ffc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006008
    ldr r4, .Lliteral_006000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e94
    ldr r0, .Lloc_006008
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005e94
    ldr r0, .Lloc_00600c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e6c
    ldr r0, .Lloc_00600c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_005e6c
    ldr r1, .Lloc_006010
    add r0, pc, #472  @ .Ldata_006014
    str r4, [r1]

@ File offset 0x5e3c.
.Lloc_005e3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006000
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005e3c
    ldr r0, .Lloc_00600c
    bl import_veneer_0004b8

@ File offset 0x5e6c.
.Lloc_005e6c:
    ldr r0, .Lloc_006010
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006024
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006008
    bl import_veneer_0004b8

@ File offset 0x5e94.
.Lloc_005e94:
    ldr r0, .Lloc_006028
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f40
    ldr r0, .Lloc_006028
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005f40
    ldr r0, .Lloc_00602c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f18
    ldr r0, .Lloc_00602c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005f18
    ldr r1, .Lloc_006030
    add r0, pc, #332  @ .Ldata_006034
    str r4, [r1]

@ File offset 0x5ee8.
.Lloc_005ee8:
    ldr r2, [r1]
    ldr r3, .Lliteral_006000
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ee8
    ldr r0, .Lloc_00602c
    bl import_veneer_0004b8

@ File offset 0x5f18.
.Lloc_005f18:
    ldr r0, .Lloc_006030
    ldr r1, .Lloc_006024
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006050
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006028
    bl import_veneer_0004b8

@ File offset 0x5f40.
.Lloc_005f40:
    ldr r0, .Lloc_006054
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ff4
    ldr r0, .Lloc_006054
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005ff4
    ldr r0, .Lloc_006058
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005fc4
    ldr r0, .Lloc_006058
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_005fc4
    ldr r1, .Lloc_00605c
    add r0, pc, #204  @ .Ldata_006060
    str r4, [r1]

@ File offset 0x5f94.
.Lloc_005f94:
    ldr r2, [r1]
    ldr r3, .Lliteral_006000
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005f94
    ldr r0, .Lloc_006058
    bl import_veneer_0004b8

@ File offset 0x5fc4.
.Lloc_005fc4:
    ldr r0, .Lloc_00605c
    ldr r1, .Lloc_006050
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006094
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006054
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x5ff4.
.Lloc_005ff4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5ffc.
.Lliteral_005ffc:
    .word 0x3f32b8c3

@ File offset 0x6000.
.Lliteral_006000:
    .word 0x01000193

@ File offset 0x6004.
.Lloc_006004:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6008.
.Lloc_006008:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x600c.
.Lloc_00600c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6010.
.Lloc_006010:
    .fill 0x4, 1, 0x00

@ File offset 0x6014.
.Ldata_006014:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6024.
.Lloc_006024:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6028.
.Lloc_006028:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x602c.
.Lloc_00602c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6030.
.Lloc_006030:
    .fill 0x4, 1, 0x00

@ File offset 0x6034.
.Ldata_006034:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6050.
.Lloc_006050:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6054.
.Lloc_006054:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6058.
.Lloc_006058:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x605c.
.Lloc_00605c:
    .fill 0x4, 1, 0x00

@ File offset 0x6060.
.Ldata_006060:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6094.
.Lloc_006094:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6098.
.type sub_006098, %function
sub_006098:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_006098, 0x2c0
    .set .Lloc_0060fc, sub_006098 + 0x64
    .set .Lloc_00612c, sub_006098 + 0x94
    .set .Lloc_006154, sub_006098 + 0xbc
    .set .Lloc_0061a8, sub_006098 + 0x110
    .set .Lloc_0061d8, sub_006098 + 0x140
    .set .Lloc_006200, sub_006098 + 0x168
    .set .Lloc_006254, sub_006098 + 0x1bc
    .set .Lloc_006284, sub_006098 + 0x1ec
    .set .Lloc_0062b4, sub_006098 + 0x21c
    .set .Lliteral_0062bc, sub_006098 + 0x224
    .set .Lliteral_0062c0, sub_006098 + 0x228
    .set .Lloc_0062c4, sub_006098 + 0x22c
    .set .Lloc_0062c8, sub_006098 + 0x230
    .set .Lloc_0062cc, sub_006098 + 0x234
    .set .Lloc_0062d0, sub_006098 + 0x238
    .set .Ldata_0062d4, sub_006098 + 0x23c
    .set .Lloc_0062e4, sub_006098 + 0x24c
    .set .Lloc_0062e8, sub_006098 + 0x250
    .set .Lloc_0062ec, sub_006098 + 0x254
    .set .Lloc_0062f0, sub_006098 + 0x258
    .set .Ldata_0062f4, sub_006098 + 0x25c
    .set .Lloc_006310, sub_006098 + 0x278
    .set .Lloc_006314, sub_006098 + 0x27c
    .set .Lloc_006318, sub_006098 + 0x280
    .set .Lloc_00631c, sub_006098 + 0x284
    .set .Ldata_006320, sub_006098 + 0x288
    .set .Lloc_006354, sub_006098 + 0x2bc
#else
    ldr r0, .Lloc_0062c4
    vldr s0, .Lliteral_0062bc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0062c8
    ldr r4, .Lliteral_0062c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006154
    ldr r0, .Lloc_0062c8
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_006154
    ldr r0, .Lloc_0062cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00612c
    ldr r0, .Lloc_0062cc
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_00612c
    ldr r1, .Lloc_0062d0
    add r0, pc, #472  @ .Ldata_0062d4
    str r4, [r1]

@ File offset 0x60fc.
.Lloc_0060fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0062c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0060fc
    ldr r0, .Lloc_0062cc
    bl import_veneer_0004b8

@ File offset 0x612c.
.Lloc_00612c:
    ldr r0, .Lloc_0062d0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0062e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0062c8
    bl import_veneer_0004b8

@ File offset 0x6154.
.Lloc_006154:
    ldr r0, .Lloc_0062e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006200
    ldr r0, .Lloc_0062e8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006200
    ldr r0, .Lloc_0062ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0061d8
    ldr r0, .Lloc_0062ec
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0061d8
    ldr r1, .Lloc_0062f0
    add r0, pc, #332  @ .Ldata_0062f4
    str r4, [r1]

@ File offset 0x61a8.
.Lloc_0061a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0062c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0061a8
    ldr r0, .Lloc_0062ec
    bl import_veneer_0004b8

@ File offset 0x61d8.
.Lloc_0061d8:
    ldr r0, .Lloc_0062f0
    ldr r1, .Lloc_0062e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006310
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0062e8
    bl import_veneer_0004b8

@ File offset 0x6200.
.Lloc_006200:
    ldr r0, .Lloc_006314
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0062b4
    ldr r0, .Lloc_006314
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0062b4
    ldr r0, .Lloc_006318
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006284
    ldr r0, .Lloc_006318
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006284
    ldr r1, .Lloc_00631c
    add r0, pc, #204  @ .Ldata_006320
    str r4, [r1]

@ File offset 0x6254.
.Lloc_006254:
    ldr r2, [r1]
    ldr r3, .Lliteral_0062c0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006254
    ldr r0, .Lloc_006318
    bl import_veneer_0004b8

@ File offset 0x6284.
.Lloc_006284:
    ldr r0, .Lloc_00631c
    ldr r1, .Lloc_006310
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006354
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006314
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x62b4.
.Lloc_0062b4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x62bc.
.Lliteral_0062bc:
    .word 0x3f32b8c3

@ File offset 0x62c0.
.Lliteral_0062c0:
    .word 0x01000193

@ File offset 0x62c4.
.Lloc_0062c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x62c8.
.Lloc_0062c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x62cc.
.Lloc_0062cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x62d0.
.Lloc_0062d0:
    .fill 0x4, 1, 0x00

@ File offset 0x62d4.
.Ldata_0062d4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x62e4.
.Lloc_0062e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x62e8.
.Lloc_0062e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x62ec.
.Lloc_0062ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x62f0.
.Lloc_0062f0:
    .fill 0x4, 1, 0x00

@ File offset 0x62f4.
.Ldata_0062f4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6310.
.Lloc_006310:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6314.
.Lloc_006314:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6318.
.Lloc_006318:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x631c.
.Lloc_00631c:
    .fill 0x4, 1, 0x00

@ File offset 0x6320.
.Ldata_006320:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6354.
.Lloc_006354:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6358.
.type sub_006358, %function
sub_006358:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_006358, 0x2c0
    .set .Lloc_0063bc, sub_006358 + 0x64
    .set .Lloc_0063ec, sub_006358 + 0x94
    .set .Lloc_006414, sub_006358 + 0xbc
    .set .Lloc_006468, sub_006358 + 0x110
    .set .Lloc_006498, sub_006358 + 0x140
    .set .Lloc_0064c0, sub_006358 + 0x168
    .set .Lloc_006514, sub_006358 + 0x1bc
    .set .Lloc_006544, sub_006358 + 0x1ec
    .set .Lloc_006574, sub_006358 + 0x21c
    .set .Lliteral_00657c, sub_006358 + 0x224
    .set .Lliteral_006580, sub_006358 + 0x228
    .set .Lloc_006584, sub_006358 + 0x22c
    .set .Lloc_006588, sub_006358 + 0x230
    .set .Lloc_00658c, sub_006358 + 0x234
    .set .Lloc_006590, sub_006358 + 0x238
    .set .Ldata_006594, sub_006358 + 0x23c
    .set .Lloc_0065a4, sub_006358 + 0x24c
    .set .Lloc_0065a8, sub_006358 + 0x250
    .set .Lloc_0065ac, sub_006358 + 0x254
    .set .Lloc_0065b0, sub_006358 + 0x258
    .set .Ldata_0065b4, sub_006358 + 0x25c
    .set .Lloc_0065d0, sub_006358 + 0x278
    .set .Lloc_0065d4, sub_006358 + 0x27c
    .set .Lloc_0065d8, sub_006358 + 0x280
    .set .Lloc_0065dc, sub_006358 + 0x284
    .set .Ldata_0065e0, sub_006358 + 0x288
    .set .Lloc_006614, sub_006358 + 0x2bc
#else
    ldr r0, .Lloc_006584
    vldr s0, .Lliteral_00657c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006588
    ldr r4, .Lliteral_006580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006414
    ldr r0, .Lloc_006588
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_006414
    ldr r0, .Lloc_00658c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0063ec
    ldr r0, .Lloc_00658c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0063ec
    ldr r1, .Lloc_006590
    add r0, pc, #472  @ .Ldata_006594
    str r4, [r1]

@ File offset 0x63bc.
.Lloc_0063bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_006580
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0063bc
    ldr r0, .Lloc_00658c
    bl import_veneer_0004b8

@ File offset 0x63ec.
.Lloc_0063ec:
    ldr r0, .Lloc_006590
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0065a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006588
    bl import_veneer_0004b8

@ File offset 0x6414.
.Lloc_006414:
    ldr r0, .Lloc_0065a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0064c0
    ldr r0, .Lloc_0065a8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0064c0
    ldr r0, .Lloc_0065ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006498
    ldr r0, .Lloc_0065ac
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006498
    ldr r1, .Lloc_0065b0
    add r0, pc, #332  @ .Ldata_0065b4
    str r4, [r1]

@ File offset 0x6468.
.Lloc_006468:
    ldr r2, [r1]
    ldr r3, .Lliteral_006580
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006468
    ldr r0, .Lloc_0065ac
    bl import_veneer_0004b8

@ File offset 0x6498.
.Lloc_006498:
    ldr r0, .Lloc_0065b0
    ldr r1, .Lloc_0065a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0065d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0065a8
    bl import_veneer_0004b8

@ File offset 0x64c0.
.Lloc_0064c0:
    ldr r0, .Lloc_0065d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006574
    ldr r0, .Lloc_0065d4
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006574
    ldr r0, .Lloc_0065d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006544
    ldr r0, .Lloc_0065d8
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006544
    ldr r1, .Lloc_0065dc
    add r0, pc, #204  @ .Ldata_0065e0
    str r4, [r1]

@ File offset 0x6514.
.Lloc_006514:
    ldr r2, [r1]
    ldr r3, .Lliteral_006580
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006514
    ldr r0, .Lloc_0065d8
    bl import_veneer_0004b8

@ File offset 0x6544.
.Lloc_006544:
    ldr r0, .Lloc_0065dc
    ldr r1, .Lloc_0065d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006614
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0065d4
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x6574.
.Lloc_006574:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x657c.
.Lliteral_00657c:
    .word 0x3f32b8c3

@ File offset 0x6580.
.Lliteral_006580:
    .word 0x01000193

@ File offset 0x6584.
.Lloc_006584:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6588.
.Lloc_006588:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x658c.
.Lloc_00658c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6590.
.Lloc_006590:
    .fill 0x4, 1, 0x00

@ File offset 0x6594.
.Ldata_006594:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x65a4.
.Lloc_0065a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x65a8.
.Lloc_0065a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x65ac.
.Lloc_0065ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x65b0.
.Lloc_0065b0:
    .fill 0x4, 1, 0x00

@ File offset 0x65b4.
.Ldata_0065b4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x65d0.
.Lloc_0065d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x65d4.
.Lloc_0065d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x65d8.
.Lloc_0065d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x65dc.
.Lloc_0065dc:
    .fill 0x4, 1, 0x00

@ File offset 0x65e0.
.Ldata_0065e0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6614.
.Lloc_006614:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6618.
.type sub_006618, %function
sub_006618:
#ifdef CRO_USE_CPP
    cpp_body connection_initialize_scenegraph_at_006618, 0x2c0
    .set .Lloc_00667c, sub_006618 + 0x64
    .set .Lloc_0066ac, sub_006618 + 0x94
    .set .Lloc_0066d4, sub_006618 + 0xbc
    .set .Lloc_006728, sub_006618 + 0x110
    .set .Lloc_006758, sub_006618 + 0x140
    .set .Lloc_006780, sub_006618 + 0x168
    .set .Lloc_0067d4, sub_006618 + 0x1bc
    .set .Lloc_006804, sub_006618 + 0x1ec
    .set .Lloc_006834, sub_006618 + 0x21c
    .set .Lliteral_00683c, sub_006618 + 0x224
    .set .Lliteral_006840, sub_006618 + 0x228
    .set .Lloc_006844, sub_006618 + 0x22c
    .set .Lloc_006848, sub_006618 + 0x230
    .set .Lloc_00684c, sub_006618 + 0x234
    .set .Lloc_006850, sub_006618 + 0x238
    .set .Ldata_006854, sub_006618 + 0x23c
    .set .Lloc_006864, sub_006618 + 0x24c
    .set .Lloc_006868, sub_006618 + 0x250
    .set .Lloc_00686c, sub_006618 + 0x254
    .set .Lloc_006870, sub_006618 + 0x258
    .set .Ldata_006874, sub_006618 + 0x25c
    .set .Lloc_006890, sub_006618 + 0x278
    .set .Lloc_006894, sub_006618 + 0x27c
    .set .Lloc_006898, sub_006618 + 0x280
    .set .Lloc_00689c, sub_006618 + 0x284
    .set .Ldata_0068a0, sub_006618 + 0x288
    .set .Lloc_0068d4, sub_006618 + 0x2bc
#else
    ldr r0, .Lloc_006844
    vldr s0, .Lliteral_00683c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006848
    ldr r4, .Lliteral_006840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0066d4
    ldr r0, .Lloc_006848
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0066d4
    ldr r0, .Lloc_00684c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0066ac
    ldr r0, .Lloc_00684c
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_0066ac
    ldr r1, .Lloc_006850
    add r0, pc, #472  @ .Ldata_006854
    str r4, [r1]

@ File offset 0x667c.
.Lloc_00667c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006840
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00667c
    ldr r0, .Lloc_00684c
    bl import_veneer_0004b8

@ File offset 0x66ac.
.Lloc_0066ac:
    ldr r0, .Lloc_006850
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006864
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006848
    bl import_veneer_0004b8

@ File offset 0x66d4.
.Lloc_0066d4:
    ldr r0, .Lloc_006868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006780
    ldr r0, .Lloc_006868
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006780
    ldr r0, .Lloc_00686c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006758
    ldr r0, .Lloc_00686c
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006758
    ldr r1, .Lloc_006870
    add r0, pc, #332  @ .Ldata_006874
    str r4, [r1]

@ File offset 0x6728.
.Lloc_006728:
    ldr r2, [r1]
    ldr r3, .Lliteral_006840
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006728
    ldr r0, .Lloc_00686c
    bl import_veneer_0004b8

@ File offset 0x6758.
.Lloc_006758:
    ldr r0, .Lloc_006870
    ldr r1, .Lloc_006864
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_006890
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006868
    bl import_veneer_0004b8

@ File offset 0x6780.
.Lloc_006780:
    ldr r0, .Lloc_006894
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006834
    ldr r0, .Lloc_006894
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006834
    ldr r0, .Lloc_006898
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006804
    ldr r0, .Lloc_006898
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006804
    ldr r1, .Lloc_00689c
    add r0, pc, #204  @ .Ldata_0068a0
    str r4, [r1]

@ File offset 0x67d4.
.Lloc_0067d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_006840
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0067d4
    ldr r0, .Lloc_006898
    bl import_veneer_0004b8

@ File offset 0x6804.
.Lloc_006804:
    ldr r0, .Lloc_00689c
    ldr r1, .Lloc_006890
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004c0
    ldr r0, .Lloc_0068d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006894
    pop {r4, lr}
    b import_veneer_0004b8

@ File offset 0x6834.
.Lloc_006834:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x683c.
.Lliteral_00683c:
    .word 0x3f32b8c3

@ File offset 0x6840.
.Lliteral_006840:
    .word 0x01000193

@ File offset 0x6844.
.Lloc_006844:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6848.
.Lloc_006848:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x684c.
.Lloc_00684c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6850.
.Lloc_006850:
    .fill 0x4, 1, 0x00

@ File offset 0x6854.
.Ldata_006854:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6864.
.Lloc_006864:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6868.
.Lloc_006868:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x686c.
.Lloc_00686c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6870.
.Lloc_006870:
    .fill 0x4, 1, 0x00

@ File offset 0x6874.
.Ldata_006874:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6890.
.Lloc_006890:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6894.
.Lloc_006894:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6898.
.Lloc_006898:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x689c.
.Lloc_00689c:
    .fill 0x4, 1, 0x00

@ File offset 0x68a0.
.Ldata_0068a0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x68d4.
.Lloc_0068d4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x68d8.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x6988.
.Lloc_006988:
    .fill 0x4, 1, 0x00

@ File offset 0x698c.
.Lloc_00698c:
    .fill 0x4, 1, 0x00

@ File offset 0x6990.
.Lloc_006990:
    .fill 0x4, 1, 0x00

@ File offset 0x6994.
.Lloc_006994:
    .fill 0x4, 1, 0x00

@ File offset 0x6998.
.Lloc_006998:
    .fill 0x4, 1, 0x00

@ File offset 0x699c.
.Lloc_00699c:
    .fill 0x4, 1, 0x00

@ File offset 0x69a0.
.Lloc_0069a0:
    .fill 0x4, 1, 0x00

@ File offset 0x69a4.
.Lloc_0069a4:
    .fill 0x4, 1, 0x00

@ File offset 0x69a8.
.Lloc_0069a8:
    .fill 0x4, 1, 0x00

@ File offset 0x69ac.
.Lloc_0069ac:
    .fill 0x4, 1, 0x00

@ File offset 0x69b0.
.Lloc_0069b0:
    .fill 0x4, 1, 0x00

@ File offset 0x69b4.
.Lloc_0069b4:
    .fill 0x4, 1, 0x00

@ File offset 0x69b8.
.Lloc_0069b8:
    .fill 0x4, 1, 0x00

@ File offset 0x69bc.
.Lloc_0069bc:
    .fill 0x4, 1, 0x00

@ File offset 0x69c0.
.Lloc_0069c0:
    .fill 0x4, 1, 0x00

@ File offset 0x69c4.
.Lloc_0069c4:
    .fill 0x4, 1, 0x00

@ File offset 0x69c8.
.Lloc_0069c8:
    .fill 0x4, 1, 0x00

@ File offset 0x69cc.
text_end:
    .fill 0x634, 1, 0x00

@ File offset 0x7000.
rodata_start:
    .word 0x0000004f, 0x00000050, 0x0000001b, 0x0000001b
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000008, 0x00000009, 0x0000000a, 0x0000000d
    .word 0x0000000c, 0x0000000b, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000013
    .word 0x00000012, 0x00000011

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
    .word 0x00000002

@ Import _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00014002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002, 0x00000000, 0x00003402, 0x00000000
    .word 0x00003802, 0x00000000, 0x00003c02, 0x00000000
    .word 0x00004002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x30336c6f, 0x6d6d6f43
    .word 0x654d6e6f, 0x67617373, 0x6e695765, 0x4d776f64
    .word 0x70696e61, 0x74616c75, 0x3331726f, 0x65764549
    .word 0x6148746e, 0x656c646e, 0x4e004572, 0x6c666734
    .word 0x72703432, 0x3131636f, 0x65736142, 0x636f7250
    .word 0x45737365, 0x4e364e00, 0x70417465, 0x43303170
    .word 0x656e6e6f, 0x6f697463, 0x4334316e, 0x656e6e6f
    .word 0x6f697463, 0x6f72506e, 0x4e004563, 0x74654e36
    .word 0x31707041, 0x6e6f4330, 0x7463656e, 0x316e6f69
    .word 0x71655235, 0x74736575, 0x75716553, 0x65636e65
    .word 0x6f433532, 0x63656e6e, 0x6e6f6974, 0x75716552
    .word 0x53747365, 0x65757165, 0x4565636e, 0x4e364e00
    .word 0x70417465, 0x43303170, 0x656e6e6f, 0x6f697463
    .word 0x5235316e, 0x65757165, 0x65537473, 0x6e657571
    .word 0x36326563, 0x6e6e6f43, 0x69746365, 0x65526e6f
    .word 0x6e6f7073, 0x694c6573, 0x6e657473, 0x00457265
    .word 0x654e364e, 0x70704174, 0x6f433031, 0x63656e6e
    .word 0x6e6f6974, 0x65523531, 0x73657571, 0x71655374
    .word 0x636e6575, 0x44383265, 0x6f637369, 0x63656e6e
    .word 0x6e6f6974, 0x75716552, 0x53747365, 0x65757165
    .word 0x4565636e, 0x4e364e00, 0x70417465, 0x43303170
    .word 0x656e6e6f, 0x6f697463, 0x5235316e, 0x65757165
    .word 0x65537473, 0x6e657571, 0x39326563, 0x63736944
    .word 0x656e6e6f, 0x6f697463, 0x7365526e, 0x736e6f70
    .word 0x73694c65, 0x656e6574, 0x4e004572, 0x74654e36
    .word 0x31707041, 0x6e6f4330, 0x7463656e, 0x346e6f69
    .word 0x77656956, 0x6f433931, 0x63656e6e, 0x6e6f6974
    .word 0x65776f4c, 0x65695672, 0x4e004577, 0x74654e36
    .word 0x31707041, 0x6e6f4330, 0x7463656e, 0x346e6f69
    .word 0x77656956, 0x6f433931, 0x63656e6e, 0x6e6f6974
    .word 0x65707055, 0x65695672, 0x4e004577, 0x74654e36
    .word 0x31707041, 0x6e6f4330, 0x7463656e, 0x346e6f69
    .word 0x77656956, 0x6f433732, 0x63656e6e, 0x6e6f6974
    .word 0x65776f4c, 0x65695672, 0x73694c77, 0x656e6574
    .word 0x4e004572, 0x74654e36, 0x31707041, 0x6e6f4330
    .word 0x7463656e, 0x356e6f69, 0x6d617246, 0x43393165
    .word 0x656e6e6f, 0x6f697463, 0x6172466e, 0x6142656d
    .word 0x00456573, 0x654e364e, 0x70704174, 0x6f433031
    .word 0x63656e6e, 0x6e6f6974, 0x61724635, 0x3532656d
    .word 0x6e6e6f43, 0x69746365, 0x61466e6f, 0x456c6174
    .word 0x726f7272, 0x6d617246, 0x4e004565, 0x74654e36
    .word 0x31707041, 0x6e6f4330, 0x7463656e, 0x356e6f69
    .word 0x6d617246, 0x43303365, 0x656e6e6f, 0x6f697463
    .word 0x6168436e, 0x4c65676e, 0x6c61636f, 0x65646f4d
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x31707041
    .word 0x6e6f4330, 0x7463656e, 0x356e6f69, 0x6d617246
    .word 0x43333365, 0x656e6e6f, 0x6f697463, 0x6168436e
    .word 0x4965676e, 0x7265746e, 0x4d74656e, 0x4665646f
    .word 0x656d6172, 0x364e0045, 0x4174654e, 0x30317070
    .word 0x6e6e6f43, 0x69746365, 0x46356e6f, 0x656d6172
    .word 0x6f433333, 0x63656e6e, 0x6e6f6974, 0x65746e49
    .word 0x74656e72, 0x6e6e6f43, 0x69746365, 0x72466e6f
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x43303170
    .word 0x656e6e6f, 0x6f697463, 0x7246356e, 0x33656d61
    .word 0x6e6f4336, 0x7463656e, 0x496e6f69, 0x7265746e
    .word 0x4474656e, 0x6f637369, 0x63656e6e, 0x6e6f6974
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x31707041
    .word 0x6e6f4330, 0x7463656e, 0x366e6f69, 0x74737953
    .word 0x34316d65, 0x6e6e6f43, 0x69746365, 0x6f576e6f
    .word 0x00456b72, 0x654e364e, 0x70704174, 0x6f433031
    .word 0x63656e6e, 0x6e6f6974, 0x73795336, 0x316d6574
    .word 0x6e6f4337, 0x7463656e, 0x426e6f69, 0x646c6975
    .word 0x00457265, 0x654e364e, 0x70704174, 0x6f433031
    .word 0x63656e6e, 0x6e6f6974, 0x73795336, 0x316d6574
    .word 0x6e6f4338, 0x7463656e, 0x566e6f69, 0x4c776569
    .word 0x45747369, 0x4e364e00, 0x70417465, 0x43303170
    .word 0x656e6e6f, 0x6f697463, 0x7953366e, 0x6d657473
    .word 0x6f433132, 0x63656e6e, 0x6e6f6974, 0x77656956
    .word 0x656a624f, 0x45737463, 0x4e364e00, 0x70417465
    .word 0x43303170, 0x656e6e6f, 0x6f697463, 0x7953366e
    .word 0x6d657473, 0x6f433232, 0x63656e6e, 0x6e6f6974
    .word 0x6d617246, 0x63614665, 0x79726f74, 0x364e0045
    .word 0x4174654e, 0x30317070, 0x6e6e6f43, 0x69746365
    .word 0x53366e6f, 0x65747379, 0x4333326d, 0x656e6e6f
    .word 0x6f697463, 0x6172466e, 0x7753656d, 0x68637469
    .word 0x00457265, 0x654e364e, 0x70704174, 0x6f433031
    .word 0x63656e6e, 0x6e6f6974, 0x73795336, 0x326d6574
    .word 0x6e6f4337, 0x7463656e, 0x416e6f69, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x364e0045
    .word 0x4174654e, 0x30317070, 0x6e6e6f43, 0x69746365
    .word 0x53366e6f, 0x65747379, 0x4338326d, 0x656e6e6f
    .word 0x6f697463, 0x6569566e, 0x73795377, 0x416d6574
    .word 0x73656363, 0x45726f73, 0x67374e00, 0x656e6c66
    .word 0x32313274, 0x76726553, 0x6c437265, 0x746e6569
    .word 0x65523931, 0x73657571, 0x71655374, 0x636e6575
    .word 0x73614265, 0x4e004565, 0x74654e39, 0x4c707041
    .word 0x36316269, 0x626f6c47, 0x74416c61, 0x63617274
    .word 0x6e6f6974, 0x6c473134, 0x6c61626f, 0x72747441
    .word 0x69746361, 0x704f6e6f, 0x68436e65, 0x526b6365
    .word 0x6f707365, 0x4c65736e, 0x65747369, 0x4572656e
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x31495532
    .word 0x74654e35, 0x45707041, 0x7974706d, 0x77656956
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x79533662
    .word 0x6d657473, 0x654e3232, 0x70704174, 0x77656956
    .word 0x7473694c, 0x72656e65, 0x65736142, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x79533662, 0x6d657473
    .word 0x41493432, 0x696c7070, 0x69746163, 0x72466e6f
    .word 0x46656d61, 0x6f746361, 0x00457972, 0x654e394e
    .word 0x70704174, 0x3662694c, 0x74737953, 0x35326d65
    .word 0x70704149, 0x6163696c, 0x6e6f6974, 0x6d617246
    .word 0x69775365, 0x65686374, 0x4e004572, 0x74654e39
    .word 0x4c707041, 0x53366269, 0x65747379, 0x4935326d
    .word 0x6c707041, 0x74616369, 0x536e6f69, 0x65747379
    .word 0x6975426d, 0x7265646c, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x61473862, 0x7953656d, 0x3633636e
    .word 0x656d6147, 0x636e7953, 0x65766153, 0x61746144
    .word 0x636e7953, 0x70736552, 0x65736e6f, 0x7473694c
    .word 0x72656e65, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x61473862, 0x7953656d, 0x3833636e, 0x656d6147
    .word 0x636e7953, 0x61657243, 0x61536574, 0x61446576
    .word 0x65526174, 0x6e6f7073, 0x694c6573, 0x6e657473
    .word 0x00457265, 0x654e394e, 0x70704174, 0x3862694c
    .word 0x656d6147, 0x636e7953, 0x61473134, 0x7953656d
    .word 0x6f43636e, 0x7269666e, 0x616c506d, 0x61745379
    .word 0x52737574, 0x6f707365, 0x4c65736e, 0x65747369
    .word 0x4572656e, 0xffffff00, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x44, 1, 0x00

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

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x10, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .fill 0x4, 1, 0x00
    .word 0xfffffec0, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x14, 1, 0x00

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x64, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffcc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffc8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffc4, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffc0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0xb8, 1, 0x00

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
    .fill 0x14, 1, 0x00

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0xd8, 1, 0x00

@ File offset 0x8000.
code_range_end:
module_name:
    .asciz "Connection"

@ File offset 0x800b.
module_name_end:
    .byte 0x00

@ File offset 0x800c.
segments:
    .word 0x000180, 0x684c, 0  @ segment 0
    .word 0x007000, 0xf2c, 1  @ segment 1
    .word 0x00d4c8, 0x88, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x8048.
segments_end:
named_exports:
    .word 0x008060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x8050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x8060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x8073.
export_strings_end:
    .byte 0x00

@ File offset 0x8074.
import_patches:
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009701, 2, 0, 0, 0, 0x0
    cro_patch 0x00009741, 2, 0, 0, 0, 0x0
    cro_patch 0x00009801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004488 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004748 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005248 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005508 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006008 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006848 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004768 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ce8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005268 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005aa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006868 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00398c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00448c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00474c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ccc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00524c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00550c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00600c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00658c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00684c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00476c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00526c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00552c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005aac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00602c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00686c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004218 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006318 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006898 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ef01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed41, 2, 1, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f201, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f241, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ce4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005aa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ad0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006050 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006310 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006890 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005014 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005594 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005dd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006354 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0068d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009ac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a541, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a4c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d601, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bd01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d5c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e741, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000e601, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e7c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e681, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e641, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e6c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ef41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f181, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a981, 2, 1, 0, 0, 0x0
    cro_patch 0x00000781, 2, 1, 0, 0, 0x0
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00001881, 2, 1, 0, 0, 0x0
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x00000881, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001981, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002001, 2, 0, 0, 0, 0x8
    cro_patch 0x00002081, 2, 0, 0, 0, 0x8
    cro_patch 0x00002101, 2, 0, 0, 0, 0x8
    cro_patch 0x00002181, 2, 0, 0, 0, 0x8
    cro_patch 0x00002201, 2, 1, 0, 0, 0x8
    cro_patch 0x00000701, 2, 0, 0, 0, 0x8
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000901, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001141, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001201, 2, 0, 0, 0, 0x8
    cro_patch 0x00001601, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_003990 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004490 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005250 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005510 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006010 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006590 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006850 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0057f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006030 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0062f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006870 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0039dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00421c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00479c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00529c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00555c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00581c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005d9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00605c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00631c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0065dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00689c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x952c.
import_patches_end:
named_imports:
    .word 0x009a1c, 0x008074  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x009a2c, 0x008080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x009a4d, 0x00808c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x009a61, 0x008098  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x009a75, 0x0080a4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x009a88, 0x0080c8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x009a8f, 0x0080d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x009af1, 0x0081ac  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x009b65, 0x008284  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x009be8, 0x00835c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x009c2e, 0x008434  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x009c83, 0x00850c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x009ce1, 0x0085e4  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x009d0c, 0x0085f0  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x009d38, 0x0085fc  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x009d7a, 0x008608  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x009da7, 0x00862c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x009e0c, 0x008638  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x009e44, 0x00865c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x009e7f, 0x008680  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x009ebb, 0x0086a4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x009efe, 0x0086c8  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x009f21, 0x0086d4  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x009f41, 0x0086f8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x009f61, 0x008704  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x009fd4, 0x008728  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x009ff7, 0x00874c  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x00a01d, 0x008758  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00a046, 0x008764  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00a061, 0x00877c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00a096, 0x008788  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x00a0b3, 0x008794  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00a0e5, 0x0087a0  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x00a136, 0x0087ac  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x00a173, 0x0087b8  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x00a1b6, 0x0087c4  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x00a1fe, 0x0087d0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00a224, 0x0087dc  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00a250, 0x0087e8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00a28f, 0x0087f4  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x00a2e0, 0x008800  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00a34a, 0x00880c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00a39d, 0x008818  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00a3fd, 0x0088f0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00a46f, 0x0089c8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00a4f0, 0x008aa0  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00a510, 0x008aac  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00a559, 0x008ab8  @ _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
    .word 0x00a5bf, 0x008ac4  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x00a61f, 0x008ad0  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00a648, 0x008adc  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00a671, 0x008ae8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00a693, 0x008af4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00a6c2, 0x008b00  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00a6d8, 0x008b0c  @ _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
    .word 0x00a708, 0x008b18  @ _ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv (VA 0x003d1978 ARM)
    .word 0x00a73a, 0x008b24  @ _ZN6NetLib17NijiNetworkSystem21InitializeWifiNetworkEv (VA 0x003d277c ARM)
    .word 0x00a771, 0x008b30  @ _ZN6NetLib17NijiNetworkSystem26IsParentalModeOnlyInternetEv (VA 0x00172ff8 ARM)
    .word 0x00a7ad, 0x008b3c  @ _ZN6NetLib4Wifi17WifiConnectRunner6UpdateEv (VA 0x003da760 ARM)
    .word 0x00a7d9, 0x008b48  @ _ZN6NetLib4Wifi17WifiConnectRunner8FinalizeEv (VA 0x003dab98 ARM)
    .word 0x00a807, 0x008b54  @ _ZN6NetLib4Wifi17WifiConnectRunnerC1ENS1_11E_EXEC_MODEEb (VA 0x003dabe4 ARM)
    .word 0x00a840, 0x008b60  @ _ZN6NetLib4Wifi19ForceDisconnectWifiEv (VA 0x003dad64 ARM)
    .word 0x00a867, 0x008b6c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00a89f, 0x008b78  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00a8dd, 0x008b84  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00a8f6, 0x008b90  @ _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
    .word 0x00a93f, 0x008b9c  @ _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
    .word 0x00a9ad, 0x008ba8  @ _ZN8Savedata12GameSyncSave25SetGameSyncFirstConnectedEb (VA 0x0043a300 ARM)
    .word 0x00a9e5, 0x008bb4  @ _ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv (VA 0x0043a400 ARM)
    .word 0x00aa24, 0x008bc0  @ _ZN8Savedata8MyStatus14SetNexUniqueIDEy (VA 0x004439ac ARM)
    .word 0x00aa4c, 0x008bcc  @ _ZN9NetAppLib16GlobalAttraction29GlobalAttractionRequestFacade19AddOpenCheckRequestEPNS0_41GlobalAttractionOpenCheckResponseListenerEPNS_6System19ApplicationWorkBaseE (VA 0x00455e08 ARM)
    .word 0x00aaf3, 0x008bd8  @ _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .word 0x00ab4d, 0x008be4  @ _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
    .word 0x00ab8c, 0x008bf0  @ _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
    .word 0x00abc0, 0x008bfc  @ _ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb (VA 0x002f3104 ARM)
    .word 0x00abf7, 0x008c08  @ _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .word 0x00ac71, 0x008c14  @ _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .word 0x00acb5, 0x008c20  @ _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .word 0x00acf7, 0x008c2c  @ _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .word 0x00ad23, 0x008c38  @ _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
    .word 0x00ad6a, 0x008c44  @ _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
    .word 0x00ad91, 0x008c50  @ _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev (VA 0x0045b0a4 ARM)
    .word 0x00adcc, 0x008c5c  @ _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev (VA 0x002d275c ARM)
    .word 0x00ae07, 0x008c68  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x00ae39, 0x008c74  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x00ae68, 0x008c80  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x00ae8e, 0x008c8c  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x00aeb4, 0x008c98  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtility4SaveEb (VA 0x0045d0dc ARM)
    .word 0x00aee7, 0x008ca4  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
    .word 0x00af17, 0x008cb0  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
    .word 0x00af47, 0x008cbc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00af7b, 0x008d04  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x00afab, 0x008d4c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00aff4, 0x008d94  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00b025, 0x008ddc  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x00b057, 0x008de8  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00b09b, 0x008df4  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00b0c5, 0x008e00  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00b128, 0x008e0c  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00b163, 0x008e18  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Eijj (VA 0x0045f560 ARM)
    .word 0x00b193, 0x008e24  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00b1c1, 0x008e30  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00b1f3, 0x008e3c  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00b23e, 0x008e48  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00b292, 0x008e60  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00b2c7, 0x008e6c  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00b2fc, 0x008e78  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00b332, 0x008e84  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00b368, 0x008e90  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00b39e, 0x008e9c  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00b3d4, 0x008ea8  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00b404, 0x008eb4  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00b434, 0x008ec0  @ _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
    .word 0x00b471, 0x008ecc  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00b515, 0x008efc  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00b556, 0x008f08  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00b5e9, 0x008f14  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00b61a, 0x008f20  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00b655, 0x008f2c  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00b688, 0x008f38  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x004617a4 ARM)
    .word 0x00b711, 0x008f44  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade24AddCreateSaveDataRequestEPNS0_38GameSyncCreateSaveDataResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x00461830 ARM)
    .word 0x00b79e, 0x008f50  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade27AddConfirmPlayStatusRequestEPNS0_41GameSyncConfirmPlayStatusResponseListenerEPNS0_19GETPLAYSTATUS_PARAME (VA 0x004618b8 ARM)
    .word 0x00b836, 0x008f5c  @ _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil30SetOfflineJoinFestaPersonalAllEv (VA 0x00465fec ARM)
    .word 0x00b885, 0x008f68  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
    .word 0x00b8c3, 0x008f74  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager14UnlockListenerEv (VA 0x00469b1c ARM)
    .word 0x00b905, 0x008f80  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager34RequestAllUpdatingWithSubscriptionEv (VA 0x0046ad6c ARM)
    .word 0x00b95b, 0x008f8c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00b989, 0x008fb0  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00b9aa, 0x008fbc  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00b9c9, 0x008fd4  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00b9e8, 0x008ff8  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00ba0f, 0x009004  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x00ba3a, 0x009010  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00ba6d, 0x00901c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00ba91, 0x009028  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00badb, 0x009034  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00bb01, 0x009040  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00bb4d, 0x00904c  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00bb9a, 0x009058  @ _ZNK6NetLib4Wifi17WifiConnectRunner14GetNexUniqueIdEv (VA 0x004a2cb8 ARM)
    .word 0x00bbd0, 0x009064  @ _ZNK8Savedata12GameSyncSave25GetGameSyncFirstConnectedEv (VA 0x004a6cac ARM)
    .word 0x00bc09, 0x009070  @ _ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv (VA 0x004a6cb4 ARM)
    .word 0x00bc42, 0x00907c  @ _ZNK8Savedata8MyStatus18IsValidNexUniqueIDEv (VA 0x004a861c ARM)
    .word 0x00bc6f, 0x009088  @ _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .word 0x00bc9f, 0x009094  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00bcbf, 0x0090a0  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .word 0x00bd0a, 0x0090ac  @ _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .word 0x00bd8b, 0x0090b8  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00bda3, 0x0090c4  @ _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .word 0x00bdc9, 0x0090d0  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00bdf2, 0x0090dc  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00be1f, 0x0090e8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00be4e, 0x0090f4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00be7e, 0x00910c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00bea4, 0x0091cc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00becd, 0x009274  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00bef7, 0x0092a4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00bf3b, 0x00937c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00bf8e, 0x009454  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x9a1c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10AddSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView16RemoveAllSubViewEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem21InitializeWifiNetworkEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem26IsParentalModeOnlyInternetEv"
    .asciz "_ZN6NetLib4Wifi17WifiConnectRunner6UpdateEv"
    .asciz "_ZN6NetLib4Wifi17WifiConnectRunner8FinalizeEv"
    .asciz "_ZN6NetLib4Wifi17WifiConnectRunnerC1ENS1_11E_EXEC_MODEEb"
    .asciz "_ZN6NetLib4Wifi19ForceDisconnectWifiEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE"
    .asciz "_ZN8Savedata12GameSyncSave25SetGameSyncFirstConnectedEb"
    .asciz "_ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv"
    .asciz "_ZN8Savedata8MyStatus14SetNexUniqueIDEy"
    .asciz "_ZN9NetAppLib16GlobalAttraction29GlobalAttractionRequestFacade19AddOpenCheckRequestEPNS0_41GlobalAttractionOpenCheckResponseListenerEPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewD1Ev"
    .asciz "_ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtility4SaveEb"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseC1Eijj"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME"
    .asciz "_ZN9NetAppLib8GameSync21GameSyncRequestFacade24AddCreateSaveDataRequestEPNS0_38GameSyncCreateSaveDataResponseListenerEPNS0_14GAMESYNC_PARAME"
    .asciz "_ZN9NetAppLib8GameSync21GameSyncRequestFacade27AddConfirmPlayStatusRequestEPNS0_41GameSyncConfirmPlayStatusResponseListenerEPNS0_19GETPLAYSTATUS_PARAME"
    .asciz "_ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil30SetOfflineJoinFestaPersonalAllEv"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager14UnlockListenerEv"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager34RequestAllUpdatingWithSubscriptionEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK6NetLib4Wifi17WifiConnectRunner14GetNexUniqueIdEv"
    .asciz "_ZNK8Savedata12GameSyncSave25GetGameSyncFirstConnectedEv"
    .asciz "_ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv"
    .asciz "_ZNK8Savedata8MyStatus18IsValidNexUniqueIDEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib2UI16NetAppCursorViewE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xbfea.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xbfec.
internal_patches:
    cro_patch ((.Lloc_001138 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00113c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001140 - text_start) << 4), 2, 1, 0, 0, 0x18
    cro_patch ((.Lloc_003984 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003c44 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_003f04 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_0041c4 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_004484 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004744 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_004a04 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_004cc4 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_004f84 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_005244 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_005504 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0057c4 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_005a84 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_005d44 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_006004 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0062c4 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_006584 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_006844 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x35d8
    cro_patch ((.Lloc_0069c0 - text_start) << 4), 2, 0, 0, 0, 0x3898
    cro_patch ((.Lloc_0069b0 - text_start) << 4), 2, 0, 0, 0, 0x3b58
    cro_patch ((.Lloc_0069b8 - text_start) << 4), 2, 0, 0, 0, 0x3e18
    cro_patch ((.Lloc_006994 - text_start) << 4), 2, 0, 0, 0, 0x40d8
    cro_patch ((.Lloc_0069c4 - text_start) << 4), 2, 0, 0, 0, 0x4398
    cro_patch ((.Lloc_0069c8 - text_start) << 4), 2, 0, 0, 0, 0x4658
    cro_patch ((.Lloc_0069bc - text_start) << 4), 2, 0, 0, 0, 0x4918
    cro_patch ((.Lloc_0069b4 - text_start) << 4), 2, 0, 0, 0, 0x4bd8
    cro_patch ((.Lloc_0069a0 - text_start) << 4), 2, 0, 0, 0, 0x4e98
    cro_patch ((.Lloc_006990 - text_start) << 4), 2, 0, 0, 0, 0x5158
    cro_patch ((.Lloc_0069a4 - text_start) << 4), 2, 0, 0, 0, 0x5418
    cro_patch ((.Lloc_0069ac - text_start) << 4), 2, 0, 0, 0, 0x56d8
    cro_patch ((.Lloc_0069a8 - text_start) << 4), 2, 0, 0, 0, 0x5998
    cro_patch ((.Lloc_00698c - text_start) << 4), 2, 0, 0, 0, 0x5c58
    cro_patch ((.Lloc_006988 - text_start) << 4), 2, 0, 0, 0, 0x5f18
    cro_patch ((.Lloc_006998 - text_start) << 4), 2, 0, 0, 0, 0x61d8
    cro_patch ((.Lloc_00699c - text_start) << 4), 2, 0, 0, 0, 0x6498
    cro_patch ((.Lloc_0008b0 - text_start) << 4), 2, 0, 0, 0, 0x744
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 0, 0, 0, 0x7a0
    cro_patch ((.Lloc_0008b8 - text_start) << 4), 2, 0, 0, 0, 0x7c8
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 0, 0, 0, 0x87c
    cro_patch ((.Lloc_0008c0 - text_start) << 4), 2, 0, 0, 0, 0x89c
    cro_patch ((.Lloc_000abc - text_start) << 4), 2, 0, 0, 0, 0x950
    cro_patch ((.Lloc_000ac0 - text_start) << 4), 2, 0, 0, 0, 0x98c
    cro_patch ((.Lloc_000ac4 - text_start) << 4), 2, 0, 0, 0, 0x9b4
    cro_patch ((.Lloc_000ac8 - text_start) << 4), 2, 0, 0, 0, 0x9d4
    cro_patch ((.Lloc_000acc - text_start) << 4), 2, 0, 0, 0, 0x9ec
    cro_patch ((.Lloc_0013b8 - text_start) << 4), 2, 0, 0, 0, 0x124c
    cro_patch ((.Lloc_0013bc - text_start) << 4), 2, 0, 0, 0, 0x1270
    cro_patch ((.Lloc_0013c0 - text_start) << 4), 2, 0, 0, 0, 0x1294
    cro_patch ((.Lloc_0013c4 - text_start) << 4), 2, 0, 0, 0, 0x12b8
    cro_patch ((.Lloc_0013c8 - text_start) << 4), 2, 0, 0, 0, 0x12dc
    cro_patch ((.Lloc_0017d0 - text_start) << 4), 2, 0, 0, 0, 0x1678
    cro_patch ((.Lloc_0017d4 - text_start) << 4), 2, 0, 0, 0, 0x168c
    cro_patch ((.Lloc_0017d8 - text_start) << 4), 2, 0, 0, 0, 0x184c
    cro_patch ((.Lloc_0017dc - text_start) << 4), 2, 0, 0, 0, 0x1714
    cro_patch ((.Lloc_0017e0 - text_start) << 4), 2, 0, 0, 0, 0x1744
    cro_patch ((.Lloc_0017e4 - text_start) << 4), 2, 0, 0, 0, 0x1760
    cro_patch ((.Lloc_0017e8 - text_start) << 4), 2, 0, 0, 0, 0x1788
    cro_patch ((.Lloc_0017ec - text_start) << 4), 2, 0, 0, 0, 0x17d4
    cro_patch ((.Lloc_0017f0 - text_start) << 4), 2, 0, 0, 0, 0x184c
    cro_patch ((.Lloc_0017f4 - text_start) << 4), 2, 0, 0, 0, 0x1834
    cro_patch ((.Lloc_0022b4 - text_start) << 4), 2, 0, 0, 0, 0x2150
    cro_patch ((.Lloc_0022b8 - text_start) << 4), 2, 0, 0, 0, 0x2148
    cro_patch ((.Lloc_0022bc - text_start) << 4), 2, 0, 0, 0, 0x2150
    cro_patch ((.Lloc_0022c0 - text_start) << 4), 2, 0, 0, 0, 0x2158
    cro_patch ((.Lloc_0022c4 - text_start) << 4), 2, 0, 0, 0, 0x2160
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x6780
    cro_patch 0x00067700, 2, 0, 0, 0, 0x6788
    cro_patch 0x00067740, 2, 0, 0, 0, 0x6790
    cro_patch 0x00067780, 2, 0, 0, 0, 0x679c
    cro_patch 0x000677c0, 2, 0, 0, 0, 0x67ac
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x348
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x350
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x358
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x35c
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x35c
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x35c
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x360
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x360
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x360
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x364
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x364
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x364
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x368
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x368
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x368
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x36c
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x36c
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x36c
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x370
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x370
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x370
    cro_patch ((.Lloc_002524 - text_start) << 4), 2, 0, 0, 0, 0x374
    cro_patch 0x00009781, 2, 0, 0, 0, 0x3a4
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x3a8
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x3ac
    cro_patch 0x00009681, 2, 0, 0, 0, 0x3e4
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x2a44
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x2a44
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x2a44
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x2a44
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x2a44
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x2a44
    cro_patch 0x00009981, 2, 0, 0, 0, 0x418
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x438
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x448
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x4cc
    cro_patch 0x00009941, 2, 0, 0, 0, 0x4e0
    cro_patch 0x00009901, 2, 0, 0, 0, 0x62c
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x664
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x698
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x704
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x710
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x8fc
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x900
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x904
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x910
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x91c
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0xa54
    cro_patch 0x00009d81, 2, 0, 0, 0, 0xa58
    cro_patch 0x0000a501, 2, 0, 0, 0, 0xa5c
    cro_patch 0x0000a581, 2, 0, 0, 0, 0xab0
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0xaec
    cro_patch 0x0000a601, 2, 0, 0, 0, 0xc6c
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0xce4
    cro_patch 0x0000a281, 2, 0, 0, 0, 0xd28
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0xfcc
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x101c
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x106c
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x10fc
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x1128
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x1150
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x1154
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x327c
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x327c
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x327c
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x327c
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x327c
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x327c
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x1158
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x31e8
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x1168
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x1188
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x119c
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x11a8
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x1330
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x134c
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x135c
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x137c
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x1390
    cro_patch 0x0000c081, 2, 0, 0, 0, 0x1450
    cro_patch 0x0000c041, 2, 0, 0, 0, 0x1468
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x14a0
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x14c4
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x1554
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x1578
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x1590
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x1594
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x1598
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x159c
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x15d4
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x15f0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x1600
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x1620
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x1634
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x1864
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x1b4c
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x1b68
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x1b78
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x1bcc
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x30dc
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x1c00
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x1c24
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x1c30
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x1c3c
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x1c70
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x1c80
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x1ca4
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x1d40
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x1e10
    cro_patch 0x0000c701, 2, 0, 0, 0, 0x1e68
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x1ebc
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x1edc
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x1ef0
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x1f34
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x1f40
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x1f4c
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x1f98
    cro_patch 0x0000d501, 2, 0, 0, 0, 0x2050
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x207c
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x20dc
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x20ec
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x20f0
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x210c
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x2114
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x211c
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x2168
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x2170
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x21a8
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x21b0
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x21e0
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x21fc
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0x23c4
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x23c8
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x24b0
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x2510
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x2640
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x26a0
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x1210
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x2710
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x2714
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x2718
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x2568
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x2744
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x23f8
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x276c
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x27c4
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x23cc
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x2928
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x29ac
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x2a3c
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x2a40
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x2a4c
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x2a50
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x2a60
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x2a64
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x2a68
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x2a6c
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x2a70
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x2a74
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x2a74
    cro_patch 0x0000c001, 2, 0, 0, 0, 0x2a74
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x2a74
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x2a74
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x2a74
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x2a78
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0x2a78
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x2a78
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x2a78
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x2a80
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x2a88
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x2a88
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x2a88
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x2a88
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x2a88
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x2a88
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x2a90
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x2a94
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x2a98
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x2a9c
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x2aa4
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x2aac
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x2ab0
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0x2ab4
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x2ab8
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x2ac0
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x2ae4
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x2aec
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x2af4
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x2afc
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x2b04
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x2b0c
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x2b14
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x2b1c
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x2b70
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x2bac
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x2c38
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x2c8c
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x2cdc
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x2d58
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x2dac
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x2dfc
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x2e14
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x2e4c
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x2e68
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x2ea0
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x3404
    cro_patch 0x0000d041, 2, 0, 0, 0, 0x3410
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x3420
    cro_patch 0x0000d001, 2, 0, 0, 0, 0x3444
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x34e0
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x34f0
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x3514
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x3520
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x352c
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x3560
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x3570
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x3580
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x60
    cro_patch 0x00009641, 2, 1, 0, 0, 0x68
    cro_patch 0x00009881, 2, 1, 0, 0, 0x70
    cro_patch 0x00009b81, 2, 1, 0, 0, 0x7c
    cro_patch 0x00001381, 2, 1, 0, 0, 0x88
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x90
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x9c
    cro_patch 0x00001781, 2, 1, 0, 0, 0x9c
    cro_patch 0x00009f01, 2, 1, 0, 0, 0xa4
    cro_patch 0x0000a681, 2, 1, 0, 0, 0xa4
    cro_patch 0x0000a8c1, 2, 1, 0, 0, 0xa4
    cro_patch 0x0000aa01, 2, 1, 0, 0, 0xa4
    cro_patch 0x0000ab41, 2, 1, 0, 0, 0xc4
    cro_patch 0x0000b141, 2, 1, 0, 0, 0xd0
    cro_patch 0x00000f01, 2, 1, 0, 0, 0xdc
    cro_patch 0x00001041, 2, 1, 0, 0, 0xdc
    cro_patch 0x000011c1, 2, 1, 0, 0, 0xdc
    cro_patch 0x00001301, 2, 1, 0, 0, 0xdc
    cro_patch 0x00001701, 2, 1, 0, 0, 0xdc
    cro_patch 0x0000b241, 2, 1, 0, 0, 0xdc
    cro_patch 0x0000b701, 2, 1, 0, 0, 0xe8
    cro_patch 0x0000bbc1, 2, 1, 0, 0, 0xf4
    cro_patch 0x0000c101, 2, 1, 0, 0, 0xf4
    cro_patch 0x0000c201, 2, 1, 0, 0, 0x114
    cro_patch 0x0000c6c1, 2, 1, 0, 0, 0x120
    cro_patch 0x0000cec1, 2, 1, 0, 0, 0x120
    cro_patch 0x0000cfc1, 2, 1, 0, 0, 0x120
    cro_patch 0x0000d101, 2, 1, 0, 0, 0x120
    cro_patch 0x0000d241, 2, 1, 0, 0, 0x120
    cro_patch 0x0000d341, 2, 1, 0, 0, 0x120
    cro_patch 0x0000d481, 2, 1, 0, 0, 0x160
    cro_patch 0x0000d9c1, 2, 1, 0, 0, 0x160
    cro_patch 0x0000dac1, 2, 1, 0, 0, 0x180
    cro_patch 0x0000dbc1, 2, 1, 0, 0, 0x18c
    cro_patch 0x0000e141, 2, 1, 0, 0, 0x198
    cro_patch 0x0000e241, 2, 1, 0, 0, 0x1a0
    cro_patch 0x0000e341, 2, 1, 0, 0, 0x1a8
    cro_patch 0x0000e481, 2, 1, 0, 0, 0x1b4
    cro_patch 0x0000e541, 2, 1, 0, 0, 0x1c0
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x1cc
    cro_patch 0x00000841, 2, 1, 0, 0, 0x1d4
    cro_patch 0x00000981, 2, 1, 0, 0, 0x1d4
    cro_patch 0x00001581, 2, 1, 0, 0, 0x1dc
    cro_patch 0x0000ed01, 2, 1, 0, 0, 0x1e4
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x1f0
    cro_patch 0x00001b01, 2, 1, 0, 0, 0x1f8
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x200
    cro_patch 0x00001941, 2, 1, 0, 0, 0x208
    cro_patch 0x00001481, 2, 1, 0, 0, 0x210
    cro_patch 0x00001501, 2, 1, 0, 0, 0x218
    cro_patch 0x00001401, 2, 1, 0, 0, 0x220
    cro_patch 0x00000641, 2, 1, 0, 0, 0x228
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x263
    cro_patch 0x00000741, 2, 1, 0, 0, 0x27d
    cro_patch 0x00000801, 2, 1, 0, 0, 0x2a3
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x2e5
    cro_patch 0x00000941, 2, 1, 0, 0, 0x328
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x36d
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x3b3
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x3e3
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x413
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x44b
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x47c
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x4b3
    cro_patch 0x00001181, 2, 1, 0, 0, 0x4ef
    cro_patch 0x00001241, 2, 1, 0, 0, 0x52e
    cro_patch 0x00001641, 2, 1, 0, 0, 0x56d
    cro_patch 0x00001841, 2, 1, 0, 0, 0x5af
    cro_patch 0x00001901, 2, 1, 0, 0, 0x5dc
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x60c
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x63d
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x671
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x6a6
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x6dc
    cro_patch 0x00001d01, 2, 1, 0, 0, 0x716
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x751
    cro_patch 0x00001e01, 2, 1, 0, 0, 0x77f
    cro_patch 0x00001e81, 2, 1, 0, 0, 0x7c9
    cro_patch 0x00001f41, 2, 1, 0, 0, 0x7ea
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x816
    cro_patch 0x00002041, 2, 1, 0, 0, 0x844
    cro_patch 0x000020c1, 2, 1, 0, 0, 0x873
    cro_patch 0x00002141, 2, 1, 0, 0, 0x8a2
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x8de
    cro_patch 0x00002241, 2, 1, 0, 0, 0x91c
    cro_patch ((.Lloc_000560 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_0007e0 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_0007a8 - text_start) << 4), 2, 1, 0, 0, 0x98c
    cro_patch ((.Lloc_000a78 - text_start) << 4), 2, 1, 0, 0, 0x9bc
    cro_patch ((.Lloc_000bd0 - text_start) << 4), 2, 1, 0, 0, 0x9d8
    cro_patch ((.Lloc_001134 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_001198 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_0011e8 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_002e08 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_002e58 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_002f28 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_002f78 - text_start) << 4), 2, 1, 0, 0, 0x9f4
    cro_patch ((.Lloc_001278 - text_start) << 4), 2, 1, 0, 0, 0xab8
    cro_patch ((.Lloc_0012a4 - text_start) << 4), 2, 1, 0, 0, 0xab8
    cro_patch ((.Lloc_0012cc - text_start) << 4), 2, 1, 0, 0, 0xab8
    cro_patch ((.Lloc_0014ac - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_0016d0 - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_001750 - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_001f8c - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_0021cc - text_start) << 4), 2, 1, 0, 0, 0xb18
    cro_patch ((.Lloc_00339c - text_start) << 4), 2, 1, 0, 0, 0xb28
    cro_patch ((.Lloc_0014a8 - text_start) << 4), 2, 1, 0, 0, 0xb74
    cro_patch ((.Lloc_0014c8 - text_start) << 4), 2, 1, 0, 0, 0xb74
    cro_patch ((.Lloc_0014d8 - text_start) << 4), 2, 1, 0, 0, 0xb74
    cro_patch ((.Lloc_0016cc - text_start) << 4), 2, 1, 0, 0, 0xbc0
    cro_patch ((.Lloc_0016f4 - text_start) << 4), 2, 1, 0, 0, 0xbc0
    cro_patch ((.Lloc_00170c - text_start) << 4), 2, 1, 0, 0, 0xbc0
    cro_patch ((.Lloc_00174c - text_start) << 4), 2, 1, 0, 0, 0xc24
    cro_patch ((.Lloc_00176c - text_start) << 4), 2, 1, 0, 0, 0xc24
    cro_patch ((.Lloc_00177c - text_start) << 4), 2, 1, 0, 0, 0xc24
    cro_patch ((.Lloc_001f88 - text_start) << 4), 2, 1, 0, 0, 0xc70
    cro_patch ((.Lloc_001fe4 - text_start) << 4), 2, 1, 0, 0, 0xc70
    cro_patch ((.Lloc_002038 - text_start) << 4), 2, 1, 0, 0, 0xc70
    cro_patch ((.Lloc_0021c8 - text_start) << 4), 2, 1, 0, 0, 0xd4c
    cro_patch ((.Lloc_0021f8 - text_start) << 4), 2, 1, 0, 0, 0xd4c
    cro_patch ((.Lloc_002220 - text_start) << 4), 2, 1, 0, 0, 0xd4c
    cro_patch ((.Lloc_002258 - text_start) << 4), 2, 1, 0, 0, 0xdb0
    cro_patch ((.Lloc_002540 - text_start) << 4), 2, 1, 0, 0, 0xdc0
    cro_patch ((.Lloc_002628 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_00268c - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_0026e4 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_0027bc - text_start) << 4), 2, 1, 0, 0, 0xe28
    cro_patch ((.Lloc_00281c - text_start) << 4), 2, 1, 0, 0, 0xe28
    cro_patch ((.Lloc_002874 - text_start) << 4), 2, 1, 0, 0, 0xe28
    cro_patch ((.Lloc_00288c - text_start) << 4), 2, 1, 0, 0, 0xe38
    cro_patch ((.Lloc_00235c - text_start) << 4), 2, 1, 0, 0, 0xe4c
    cro_patch ((.Lloc_002aa4 - text_start) << 4), 2, 1, 0, 0, 0xe58
    cro_patch ((.Lloc_002b28 - text_start) << 4), 2, 1, 0, 0, 0xe58
    cro_patch ((.Lloc_002ba0 - text_start) << 4), 2, 1, 0, 0, 0xe58
    cro_patch ((.Lloc_002bb8 - text_start) << 4), 2, 1, 0, 0, 0xec4
    cro_patch ((.Lloc_00262c - text_start) << 4), 2, 1, 0, 0, 0xed4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x6804
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x684c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xf2c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xf2c

@ File offset 0xd4c8.
data:
internal_patches_end:
data_start:
    .fill 0x88, 1, 0x00

@ File offset 0xd550.
data_end:
    .fill 0xab0, 1, 0xcc

cro_end:
