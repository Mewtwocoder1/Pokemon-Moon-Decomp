#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x61a7585d, 0xc0037819, 0xbd743d51, 0xc78b8864
    .word 0xdb3f2c77, 0x1c1f1464, 0x26eb931d, 0xc73ebd3d
    .word 0xb7dd9ee7, 0xee07efcc, 0x417ffde8, 0xe53cb4f8
    .word 0xca58e8c5, 0x4dd41c21, 0xb182cfe7, 0x4455d526
    .word 0xdf5d53c5, 0xb13c3cb1, 0x8b51c796, 0x4a81bfb6
    .word 0xe350dc01, 0x8bfc2695, 0xaf1d2c43, 0x23a36bce
    .word 0x2e191ad0, 0x87ac9751, 0xcfe34aca, 0x017b40aa
    .word 0x37ec86af, 0x21721994, 0x9b677e4f, 0xe81c6575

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
    .word 0x00705c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x007070, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008118, 0x0  @ indexed_imports
    .word 0x008118, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a468, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a468, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6System17SetupLangResourceEPN4gfl24heap11CtrHeapBaseE (VA 0x003e5be8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00307528 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN8Savedata10ConfigSave10IsJapaneseEv (VA 0x00437a54 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util19KeyRepeatController9SetMaxPosEjj (VA 0x0030c2fc ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK8Savedata10ConfigSave15GetTalkingSpeedEv (VA 0x004a6c1c ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK8Savedata10ConfigSave11IsKanjiModeEv (VA 0x004a6bd0 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK8Savedata10ConfigSave18GetBattleAnimationEv (VA 0x004a6c28 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZNK8Savedata10ConfigSave13GetBattleRuleEv (VA 0x004a6bfc ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK8Savedata10ConfigSave13GetButtonModeEv (VA 0x004a6c0c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZNK8Savedata10ConfigSave12GetBoxStatusEv (VA 0x004a6bec ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002ced80 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3App4Tool15MessageMenuView5SetupEPvS2_ (VA 0x002cec44 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app2ui6UIView11GetLytSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a3c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZNK3app2ui6UIView15GetLayoutSystemEv (VA 0x0048d398 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN8Savedata10ConfigSave15SetTalkingSpeedENS0_9MSG_SPEEDE (VA 0x00437ae8 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN5print13MessageWindow22SetDefaultMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x003becbc ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN8Savedata10ConfigSave12SetKanjiModeEb (VA 0x00437a8c ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN8Savedata10ConfigSave18SetBattleAnimationENS0_16BATTLE_ANIMATIONE (VA 0x00437b00 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN8Savedata10ConfigSave13SetBattleRuleENS0_11BATTLE_RULEE (VA 0x00437acc ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN8Savedata10ConfigSave13SetButtonModeENS0_11BUTTON_MODEEPN4gfl22ui6ButtonES5_ (VA 0x00346a88 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN8Savedata10ConfigSave12SetBoxStatusENS0_10BOX_STATUSE (VA 0x00437a70 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x002d2344 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3App4Tool15MessageMenuView7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ced08 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x002ce4c8 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import __aeabi_vec_dtor (VA 0x00100f1c Thumb)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ File offset 0x5a8.
.type sub_0005a8, %function
sub_0005a8:
#ifdef CRO_USE_CPP
    cpp_body config_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5b0.
.type sub_0005b0, %function
sub_0005b0:
#ifdef CRO_USE_CPP
    cpp_body config_return_1_at_0005b0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5b8.
.type sub_0005b8, %function
sub_0005b8:
#ifdef CRO_USE_CPP
    cpp_body config_return_1_at_0005b0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5c0.
.type sub_0005c0, %function
sub_0005c0:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x5c4.
.type sub_0005c4, %function
sub_0005c4:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x5c8.
.type sub_0005c8, %function
sub_0005c8:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x5cc.
.type sub_0005cc, %function
sub_0005cc:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x5d0.
.type sub_0005d0, %function
sub_0005d0:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x5d4.
.type sub_0005d4, %function
sub_0005d4:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x5d8.
.type sub_0005d8, %function
sub_0005d8:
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

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_000180
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_000648
    ldr r0, [r4, #108]
    add r0, r0, #4
    ldm r0, {r0, r5}
    bl import_veneer_000188
    mov r0, r5
    bl import_veneer_000188
    ldr r0, [r4, #44]
    bl import_veneer_000190
    mov r0, #0

@ File offset 0x648.
.Lloc_000648:
    pop {r4, r5, r6, pc}

@ File offset 0x64c.
.type sub_00064c, %function
sub_00064c:
#ifdef CRO_USE_CPP
    cpp_body config_forward_loaded_at_00064c, 0x8
#else
    ldr r0, [r0, #44]
    b import_veneer_000198
#endif

@ File offset 0x654.
.type sub_000654, %function
sub_000654:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_000684
    cmp r5, #1
    beq .Lloc_00069c
    cmp r5, #2
    beq .Lloc_0006b0
    cmp r5, #3
    beq .Lloc_0006c4
    b .Lloc_000818

@ File offset 0x684.
.Lloc_000684:
    nop {0}
    bl import_veneer_0001a0
    mov r1, #4
    nop {0}
    bl import_veneer_0001a8
    mov r5, #1

@ File offset 0x69c.
.Lloc_00069c:
    ldr r0, [r4, #48]
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r5, #2
    bne .Lloc_000818

@ File offset 0x6b0.
.Lloc_0006b0:
    ldr r0, [r4, #108]
    bl sub_001954
    cmp r0, #0
    nop {0}
    beq .Lloc_000818

@ File offset 0x6c4.
.Lloc_0006c4:
    ldr r0, [r4, #44]
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    bne .Lloc_0006ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6ec.
.Lloc_0006ec:
    ldr r0, [r4, #44]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00070c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x70c.
.Lloc_00070c:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_00072c
    bl import_veneer_0001c8
    nop {0}
    nop {0}
    bl import_veneer_0001d0
    str r5, [r4, #64]

@ File offset 0x72c.
.Lloc_00072c:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_000748
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #108]

@ File offset 0x748.
.Lloc_000748:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_000764
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #60]

@ File offset 0x764.
.Lloc_000764:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_000780
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #56]

@ File offset 0x780.
.Lloc_000780:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00079c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x79c.
.Lloc_00079c:
    ldrb r0, [r4, #104]
    cmp r0, #1
    bne .Lloc_0007b4
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    bl import_veneer_0001d8

@ File offset 0x7b4.
.Lloc_0007b4:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_0007d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x7d0.
.Lloc_0007d0:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0007ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x7ec.
.Lloc_0007ec:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000800
    bl import_veneer_0001e0
    str r5, [r4, #36]

@ File offset 0x800.
.Lloc_000800:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_000814
    bl import_veneer_0001e0
    str r5, [r4, #32]

@ File offset 0x814.
.Lloc_000814:
    mov r5, #4

@ File offset 0x818.
.Lloc_000818:
    cmp r5, #4
    movne r0, #0
    str r5, [r4, #4]
    bne .Lloc_00083c
    bl import_veneer_0001e8
    ldrsb r1, [r4, #112]
    nop {0}
    bl import_veneer_0001f0
    mov r0, #1

@ File offset 0x83c.
.Lloc_00083c:
    pop {r4, r5, r6, pc}

@ File offset 0x840.
.type sub_000840, %function
sub_000840:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r6, r2
    mov r1, r2
    bl import_veneer_0001f8
    ldr r0, [r4, #108]
    mov r1, r6
    add r0, r0, #4
    ldm r0, {r0, r5}
    bl import_veneer_000200
    mov r1, r6
    mov r0, r5
    bl import_veneer_000200
    ldr r0, [r4, #44]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000208

@ File offset 0x888.
.type sub_000888, %function
sub_000888:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #132
    mov r4, r0
    ldr r7, [r0, #4]
    cmp r7, #0
    bne .Lloc_000bd0
    mov r0, #5
    bl import_veneer_000210
    mov r8, #0
    mov r3, r8
    mov r2, #983040
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000218
    str r0, [r4, #32]
    mov r0, #5
    bl import_veneer_000210
    mov r3, #0
    mov r2, #10485760
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000218
    mov r1, r0
    str r0, [r4, #36]
    mov r0, #36
    bl import_veneer_000220
    cmp r0, #0
    blne import_veneer_000228
    mov r1, #8388608
    str r0, [r4, #40]
    str r1, [sp]
    add r1, r4, #32
    mov r3, #614400
    ldm r1, {r1, r2}
    bl import_veneer_000230
    ldr r1, .Lloc_000ce0
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000238
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r5, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x950.
.Lloc_000950:
    add r0, sp, #8
    strb r8, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r5, r5, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r8, [sp, #24]
    bl import_veneer_000240
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_000950
    mov r6, #1
    strb r6, [sp, #32]
    strb r6, [sp, #60]
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    blne import_veneer_000248
    str r0, [r4, #44]
    nop {0}
    bl import_veneer_000250
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r0, [sp]
    ldr r0, [r4, #44]
    ldr r2, [r4, #40]
    mov r3, #0
    add r1, sp, #32
    bl import_veneer_000260
    ldr r0, [r4, #44]
    nop {0}
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    bne .Lloc_000a10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa10.
.Lloc_000a10:
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_000a38
    ldr r1, [r4, #40]
    ldr r1, [r1, #8]
    bl import_veneer_000270

@ File offset 0xa38.
.Lloc_000a38:
    str r0, [r4, #48]
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000220
    movs r5, r0
    nop {0}
    beq .Lloc_000a7c
    mov r0, #10
    bl import_veneer_000278
    ldr r2, [r4, #40]
    str r6, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #66
    bl import_veneer_000280

@ File offset 0xa7c.
.Lloc_000a7c:
    str r0, [r4, #52]
    mov r0, r4
    bl import_veneer_000288
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #14336
    add r0, r0, #184
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_000b30
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000220
    movs r5, r0
    nop {0}
    beq .Lloc_000ae8
    mov r0, #0
    bl import_veneer_000278
    ldr r2, [r4, #40]
    str r6, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #66
    bl import_veneer_000280

@ File offset 0xae8.
.Lloc_000ae8:
    str r0, [r4, #56]
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000220
    movs r5, r0
    nop {0}
    beq .Lloc_000b2c
    mov r0, #1
    bl import_veneer_000278
    ldr r2, [r4, #40]
    str r6, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #66
    bl import_veneer_000280

@ File offset 0xb2c.
.Lloc_000b2c:
    str r0, [r4, #60]

@ File offset 0xb30.
.Lloc_000b30:
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_000b58
    ldr r1, [r4, #40]
    ldr r1, [r1, #8]
    bl import_veneer_000298

@ File offset 0xb58.
.Lloc_000b58:
    str r0, [r4, #64]
    mov r0, r4
    str r8, [sp]
    str r8, [sp, #4]
    str r8, [sp, #8]
    str r8, [sp, #12]
    str r8, [sp, #16]
    bl import_veneer_000288
    ldr r1, [r4, #52]
    str r1, [sp, #8]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #14336
    add r0, r0, #184
    str r0, [sp, #16]
    ldr r0, [r4, #44]
    str r0, [sp, #4]
    ldr r0, [r4, #40]
    str r0, [sp]
    ldr r0, [r4, #64]
    str r0, [sp, #12]
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #60
    bl import_veneer_000220
    cmp r0, #0
    movne r1, sp
    blne sub_002084
    add r7, r7, #1
    str r0, [r4, #108]

@ File offset 0xbd0.
.Lloc_000bd0:
    cmp r7, #1
    beq .Lloc_000be4
    cmp r7, #2
    beq .Lloc_000bf8
    b .Lloc_000ca4

@ File offset 0xbe4.
.Lloc_000be4:
    ldr r0, [r4, #108]
    bl sub_0019ec
    cmp r0, #0
    nop {0}
    beq .Lloc_000ca4

@ File offset 0xbf8.
.Lloc_000bf8:
    mov r0, r4
    bl import_veneer_000288
    ldr r6, [r4, #48]
    mov r7, r0
    mov r0, #76
    ldr r1, [r6, #4]
    bl import_veneer_000220
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_000c28
    bl sub_0018f0
    mov r5, r0

@ File offset 0xc28.
.Lloc_000c28:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0002a0
    str r6, [r5, #20]
    str r5, [r4, #68]
    ldr r1, [r4, #40]
    add r0, r4, #72
    ldr r1, [r1, #4]
    str r1, [r4, #72]
    ldr r1, [r4, #40]
    ldr r1, [r1, #8]
    str r1, [r4, #76]
    ldr r1, [r4, #44]
    str r1, [r4, #80]
    ldr r1, [r7, #36]
    ldr r1, [r1, #4]
    add r1, r1, #14336
    add r1, r1, #184
    str r1, [r4, #84]
    ldr r1, [r4, #108]
    str r1, [r4, #100]
    ldr r1, [r4, #56]
    str r1, [r4, #92]
    ldr r1, [r4, #60]
    str r1, [r0, #24]
    ldr r1, [r4, #52]
    str r1, [r0, #16]
    ldr r0, [r4, #68]
    add r1, r4, #72
    bl sub_000dc0
    mov r7, #3

@ File offset 0xca4.
.Lloc_000ca4:
    cmp r7, #3
    movne r0, #0
    str r7, [r4, #4]
    bne .Lloc_000cd8
    bl import_veneer_0001e8
    mov r5, r0
    nop {0}
    bl import_veneer_0002a8
    strb r0, [r4, #112]
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001f0
    mov r0, #1

@ File offset 0xcd8.
.Lloc_000cd8:
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xce0.
.Lloc_000ce0:
    .fill 0x4, 1, 0x00

@ File offset 0xce4.
.type sub_000ce4, %function
sub_000ce4:
    push {r4, lr}
    bl import_veneer_0002b0
    ldr r1, .Lloc_000d50
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    strb r1, [r0, #104]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #108]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    strb r1, [r0, #112]
    pop {r4, pc}

@ File offset 0xd50.
.Lloc_000d50:
    .fill 0x4, 1, 0x00

@ File offset 0xd54.
.type sub_000d54, %function
sub_000d54:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000d88
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000d7c
    bl import_veneer_0002b8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xd7c.
.Lloc_000d7c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001d0

@ File offset 0xd88.
.Lloc_000d88:
    .fill 0x4, 1, 0x00

@ File offset 0xd8c.
.type sub_000d8c, %function
sub_000d8c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000dbc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000db4
    bl import_veneer_0002b8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xdb4.
.Lloc_000db4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xdbc.
.Lloc_000dbc:
    .fill 0x4, 1, 0x00

@ File offset 0xdc0.
.type sub_000dc0, %function
sub_000dc0:
    push {r4, r5, lr}
    movs r5, r1
    sub sp, sp, #12
    mov r4, r0
    bne .Lloc_000de8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xde8.
.Lloc_000de8:
    add r1, pc, #148  @ .Ldata_000e84
    mov r0, #0
    str r5, [r4, #32]
    strd r0, [sp]
    ldr r0, [r5, #4]
    mov r3, #0
    mov r2, #4096
    mvn r1, #1
    bl import_veneer_000218
    mov r1, r0
    str r0, [r4, #40]
    mov r0, #36
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    blne import_veneer_000228
    mov r1, #1048576
    str r0, [r4, #36]
    str r1, [sp]
    ldr r1, [r4, #32]
    ldr r3, .Lliteral_000e90
    ldm r1, {r1, r2}
    bl import_veneer_000230
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_000e6c
    mov r2, #0
    mov r1, r2
    bl import_veneer_0002c0

@ File offset 0xe6c.
.Lloc_000e6c:
    str r0, [r4, #68]
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r1, #1
    b sub_00327c

@ File offset 0xe84.
.Ldata_000e84:
    .asciz "ConfigFrame"

@ File offset 0xe90.
.Lliteral_000e90:
    .word 0x00070800

@ File offset 0xe94.
.type sub_000e94, %function
sub_000e94:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #12
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_000eb8
    mov r1, #2
    mov r0, r5
    bl sub_00327c

@ File offset 0xeb8.
.Lloc_000eb8:
    ldr r1, [r5, #32]
    ldrb r0, [r5, #48]
    ldr r7, .Lloc_00127c
    ldr r9, [r1, #28]
    cmp r0, #2
    add r6, r9, #4
    ldm r6, {r6, r8}
    bne .Lloc_000f74
    bl import_veneer_0001a0
    ldrb r2, [r6, #144]
    ldrb r1, [r8, #440]
    cmp r2, #2
    cmpeq r1, #2
    bne .Lloc_000f74
    mov r1, #4
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000f74
    mov r0, r8
    bl sub_00323c
    mov r4, r0
    ldr r0, [r5, #32]
    ldrb r1, [r4]
    mov r2, #3
    ldr r0, [r0, #28]
    cmp r1, #0
    ldr sl, [r0, #4]
    bne .Lloc_000f5c
    ldr r0, [r7]
    str r0, [sp]
    ldr r0, [r4, #16]
    cmp r0, #4
    bcc .Lloc_000f54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xf54.
.Lloc_000f54:
    ldr r0, [r4, #16]
    ldrb r2, [sp, r0]

@ File offset 0xf5c.
.Lloc_000f5c:
    ldr r1, [r4, #4]
    mov r0, sl
    bl sub_00317c
    mov r1, #3
    mov r0, r5
    bl sub_00327c

@ File offset 0xf74.
.Lloc_000f74:
    ldrb r0, [r5, #48]
    mov fp, #0
    cmp r0, #4
    bne .Lloc_0010f8
    ldr r0, [r8]
    ldr r1, [r0, #32]
    mov r0, r8
    blx r1
    cmp r0, #0
    bne .Lloc_0010f8
    add r1, r5, #60
    mov r0, r8
    ldm r1, {r1, r2}
    bl sub_0035e8
    mov r4, r0
    ldrb r0, [r0]
    cmp r0, #1
    beq .Lloc_000fc8
    cmp r0, #0
    beq .Lloc_001028
    b .Lloc_001070

@ File offset 0xfc8.
.Lloc_000fc8:
    ldr r0, [r5, #32]
    ldr r1, [r0, #20]
    str r1, [sp]
    ldr r0, [r0, #24]
    str r0, [sp, #4]
    ldr r0, [r4, #16]
    cmp r0, #2
    bcc .Lloc_000ffc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xffc.
.Lloc_000ffc:
    ldr r0, [r4, #16]
    ldr r4, [sp, r0, lsl #2]
    mov r0, r8
    mov r1, r4
    bl sub_003478
    mov r1, r4
    mov r0, r6
    bl sub_003a4c
    str r4, [r5, #44]
    nop {0}
    b .Lloc_001070

@ File offset 0x1028.
.Lloc_001028:
    ldr r0, [r5, #32]
    ldr r0, [r0, #28]
    ldr r6, [r0, #4]
    ldr r0, [r7]
    str r0, [sp]
    ldr r0, [r4, #16]
    cmp r0, #4
    bcc .Lloc_00105c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x105c.
.Lloc_00105c:
    ldr r0, [r4, #16]
    ldr r1, [r4, #4]
    ldrb r2, [sp, r0]
    mov r0, r6
    bl sub_00317c

@ File offset 0x1070.
.Lloc_001070:
    ldr r0, [r5, #32]
    mov r6, #0
    ldr r0, [r0, #28]
    ldr sl, [r0, #8]
    add r7, sl, #128
    ldr r0, [sl, #436]
    cmp r0, #0
    bls .Lloc_0010e4

@ File offset 0x1090.
.Lloc_001090:
    mov r1, r6
    mov r0, sl
    bl sub_003140
    movs r4, r0
    nop {0}
    bne .Lloc_0010bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x10bc.
.Lloc_0010bc:
    ldr r0, [r4, #8]!
    ldr r1, [r4, #8]
    cmp r0, r1
    beq .Lloc_0010d4
    mov r0, #1
    b .Lloc_0010e8

@ File offset 0x10d4.
.Lloc_0010d4:
    ldr r0, [r7, #308]
    add r6, r6, #1
    cmp r0, r6
    bhi .Lloc_001090

@ File offset 0x10e4.
.Lloc_0010e4:
    mov r0, fp

@ File offset 0x10e8.
.Lloc_0010e8:
    strb r0, [r5, #56]
    mov r1, #3
    mov r0, r5
    bl sub_00327c

@ File offset 0x10f8.
.Lloc_0010f8:
    ldrb r0, [r5, #48]
    cmp r0, #5
    bne .Lloc_00114c
    ldr r0, [r8]
    ldr r1, [r0, #32]
    mov r0, r8
    blx r1
    cmp r0, #0
    bne .Lloc_00114c
    ldrb r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_001140
    mov r1, #7
    mov r0, r5
    bl sub_00327c
    nop {0}
    nop {0}
    b .Lloc_00114c

@ File offset 0x1140.
.Lloc_001140:
    mov r1, #8
    mov r0, r5
    bl sub_00327c

@ File offset 0x114c.
.Lloc_00114c:
    ldrb r0, [r5, #48]
    cmp r0, #6
    bne .Lloc_0011b0
    ldr r0, [r8]
    ldr r1, [r0, #32]
    mov r0, r8
    blx r1
    cmp r0, #0
    bne .Lloc_0011b0
    ldrb r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_0011a4
    mov r0, r5
    bl sub_002f00
    cmp r0, #0
    nop {0}
    bne .Lloc_0011a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x11a4.
.Lloc_0011a4:
    mov r1, #8
    mov r0, r5
    bl sub_00327c

@ File offset 0x11b0.
.Lloc_0011b0:
    ldrb r0, [r5, #48]
    cmp r0, #7
    bne .Lloc_001204
    ldrb r0, [r5, #72]
    cmp r0, #3
    cmpne r0, #4
    bne .Lloc_001270
    ldr r4, [r9, #12]
    mov r0, r4
    bl import_veneer_0002d0
    str fp, [r4, #144]
    ldrb r0, [r5, #72]
    cmp r0, #3
    beq .Lloc_001214
    cmp r0, #4
    beq .Lloc_00123c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1204.
.Lloc_001204:
    ldrb r0, [r5, #48]
    cmp r0, #8
    bne .Lloc_001260
    b .Lloc_001254

@ File offset 0x1214.
.Lloc_001214:
    mov r0, r5
    bl sub_002f00
    cmp r0, #0
    nop {0}
    bne .Lloc_00123c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x123c.
.Lloc_00123c:
    mov r1, #8
    mov r0, r5
    bl sub_00327c
    nop {0}
    nop {0}
    b .Lloc_001204

@ File offset 0x1254.
.Lloc_001254:
    mov r1, #9
    mov r0, r5
    bl sub_00327c

@ File offset 0x1260.
.Lloc_001260:
    ldrb r0, [r5, #48]
    cmp r0, #9
    moveq r0, #2
    beq .Lloc_001274

@ File offset 0x1270.
.Lloc_001270:
    mov r0, #0

@ File offset 0x1274.
.Lloc_001274:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x127c.
.Lloc_00127c:
    .fill 0x4, 1, 0x00

@ File offset 0x1280.
.type sub_001280, %function
sub_001280:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x1288.
.type sub_001288, %function
sub_001288:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r8, r2
    ldrb r0, [r0, #48]
    cmp r0, #3
    bne .Lloc_001394
    ldr r0, [r4, #32]
    mov r2, #0
    mov r1, #32
    ldr r0, [r0, #28]
    ldr r5, [r0, #8]
    mov r0, r6
    bl import_veneer_0002d8
    cmp r0, #0
    beq .Lloc_0012e0
    mov r1, #18
    mov r0, r5
    bl sub_002ee4
    cmp r0, #0
    bne .Lloc_001394
    b .Lloc_0014cc

@ File offset 0x12e0.
.Lloc_0012e0:
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001318
    mov r1, #19
    mov r0, r5
    bl sub_002ee4
    cmp r0, #0
    nop {0}
    bne .Lloc_001394
    b .Lloc_0014cc

@ File offset 0x1318.
.Lloc_001318:
    ldr r0, [r5]
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    bne .Lloc_001394
    mov r1, #1
    mov r0, r8
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001364
    mov r1, #0
    mov r0, r5
    bl sub_002df4
    cmp r0, #0
    nop {0}
    bne .Lloc_001394
    b .Lloc_0014cc

@ File offset 0x1364.
.Lloc_001364:
    mov r1, #2
    mov r0, r8
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00139c
    mov r1, #1
    mov r0, r5
    bl sub_002df4
    cmp r0, #0
    nop {0}
    beq .Lloc_0014cc

@ File offset 0x1394.
.Lloc_001394:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x139c.
.Lloc_00139c:
    ldr r6, [r5, #436]
    ldr r7, [r5, #1604]
    ldr r0, [r4, #68]
    mov r2, #0
    sub r1, r6, #1
    bl import_veneer_0002e8
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #68]
    mov r3, #0
    mov r2, r7
    mov r1, r8
    bl import_veneer_0002f0
    ldr r0, [r4, #68]
    mov r1, #4
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00140c
    sub r1, r7, #1
    cmp r1, #0
    sublt r1, r6, #1
    mov r0, r5
    bl sub_002d68
    cmn r0, #1
    nop {0}
    bne .Lloc_001444
    b .Lloc_0014cc

@ File offset 0x140c.
.Lloc_00140c:
    ldr r0, [r4, #68]
    mov r1, #8
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0014cc
    add r1, r7, #1
    cmp r6, r1
    movle r1, #0
    mov r0, r5
    bl sub_002d68
    cmn r0, #1
    nop {0}
    beq .Lloc_0014cc

@ File offset 0x1444.
.Lloc_001444:
    mov r3, #0
    ldr r0, .Lliteral_0014d4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000300
    mov r0, r5
    nop {0}
    bl sub_00323c
    ldr r2, [r4, #32]
    ldrb r1, [r0]
    mov r5, r0
    ldr r0, [r2, #28]
    cmp r1, #0
    mov r2, #3
    ldr r4, [r0, #4]
    bne .Lloc_0014b8
    ldr r0, .Lloc_0014d8
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, [r5, #16]
    cmp r0, #4
    bcc .Lloc_0014b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x14b0.
.Lloc_0014b0:
    ldr r0, [r5, #16]
    ldrb r2, [sp, r0]

@ File offset 0x14b8.
.Lloc_0014b8:
    ldr r1, [r5, #4]
    mov r0, r4
    bl sub_00317c
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x14cc.
.Lloc_0014cc:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x14d4.
.Lliteral_0014d4:
    .word 0x00050005

@ File offset 0x14d8.
.Lloc_0014d8:
    .fill 0x4, 1, 0x00

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x14e4.
.type sub_0014e4, %function
sub_0014e4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r7, r0
    ldrb r0, [r0, #48]
    cmp r0, #3
    movne r0, #0
    bne .Lloc_00156c
    mov r0, #6
    subs r6, r0, #0
    mov r4, #0
    movhi r8, #1
    bls .Lloc_001548

@ File offset 0x1514.
.Lloc_001514:
    and r0, r4, #255
    bl sub_002d54
    ldr r2, [r0, #8]
    cmp r2, r5
    bne .Lloc_001530
    mvn r8, #0
    b .Lloc_001570

@ File offset 0x1530.
.Lloc_001530:
    ldr r1, [r0, #12]
    cmp r1, r5
    beq .Lloc_001570
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_001514

@ File offset 0x1548.
.Lloc_001548:
    cmp r5, #18
    beq .Lloc_001620
    cmp r5, #19
    movne r0, #1
    bne .Lloc_00156c
    mov r1, #6
    mov r0, r7
    bl sub_00327c
    mov r0, #0

@ File offset 0x156c.
.Lloc_00156c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1570.
.Lloc_001570:
    add r0, r7, #60
    mov r1, r4
    stm r0, {r4, r8}
    mov r5, r7
    ldr r0, [r7, #32]
    ldr r0, [r0, #28]
    ldr r4, [r0, #8]
    ldr r0, [r4, #1604]
    cmp r1, r0
    beq .Lloc_0015ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x15ac.
.Lloc_0015ac:
    ldr r0, [r5, #64]
    cmp r0, #0
    bge .Lloc_0015d4
    ldr r1, [r5, #60]
    mov r2, #0
    mov r0, r4
    bl sub_002ce8
    nop {0}
    nop {0}
    b .Lloc_00160c

@ File offset 0x15d4.
.Lloc_0015d4:
    nop {0}
    ble .Lloc_0015f8
    ldr r1, [r5, #60]
    mov r2, #1
    mov r0, r4
    bl sub_002ce8
    nop {0}
    nop {0}
    b .Lloc_00160c

@ File offset 0x15f8.
.Lloc_0015f8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x160c.
.Lloc_00160c:
    mov r1, #4
    mov r0, r5
    bl sub_00327c
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1620.
.Lloc_001620:
    mov r1, #5
    mov r0, r7
    bl sub_00327c
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1634.
.type sub_001634, %function
sub_001634:
#ifdef CRO_USE_CPP
    cpp_body config_set_byte_48, 8
#else
    strb r1, [r0, #72]
    bx lr
#endif

@ File offset 0x163c.
.type sub_00163c, %function
sub_00163c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    ldrb r0, [r0, #48]
    cmp r0, #3
    bne .Lloc_001724
    ldr r0, [r5, #32]
    ldr r0, [r0, #28]
    ldr r4, [r0, #8]
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_001724
    and r1, r6, #255
    mov r0, r4
    bl sub_002bdc
    cmp r0, #0
    beq .Lloc_001724
    ldr r6, .Lliteral_001728
    mvn r1, #0
    mov r0, r6
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_0016b8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000300

@ File offset 0x16b8.
.Lloc_0016b8:
    mov r0, r4
    bl sub_00323c
    ldr r2, [r5, #32]
    ldrb r1, [r0]
    mov r4, r0
    ldr r0, [r2, #28]
    cmp r1, #0
    mov r2, #3
    ldr r5, [r0, #4]
    bne .Lloc_001714
    ldr r0, .Lloc_00172c
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, [r4, #16]
    cmp r0, #4
    bcc .Lloc_00170c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x170c.
.Lloc_00170c:
    ldr r0, [r4, #16]
    ldrb r2, [sp, r0]

@ File offset 0x1714.
.Lloc_001714:
    ldr r1, [r4, #4]
    mov r0, r5
    pop {r3, r4, r5, r6, r7, lr}
    b sub_00317c

@ File offset 0x1724.
.Lloc_001724:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1728.
.Lliteral_001728:
    .word 0x00050005

@ File offset 0x172c.
.Lloc_00172c:
    .fill 0x4, 1, 0x00

@ File offset 0x1730.
.type sub_001730, %function
sub_001730:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r0, #6
    subs r6, r0, #0
    mov r4, #0
    bls .Lloc_001770

@ File offset 0x1748.
.Lloc_001748:
    and r0, r4, #255
    bl sub_002d54
    ldr r1, [r0, #8]
    cmp r1, r5
    ldrne r0, [r0, #12]
    cmpne r0, r5
    beq .Lloc_001774
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_001748

@ File offset 0x1770.
.Lloc_001770:
    pop {r4, r5, r6, pc}

@ File offset 0x1774.
.Lloc_001774:
    ldr r4, .Lliteral_0017a8
    mvn r1, #0
    mov r0, r4
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_001770
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000300

@ File offset 0x17a8.
.Lliteral_0017a8:
    .word 0x00050005

@ File offset 0x17ac.
.type sub_0017ac, %function
sub_0017ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_0017d8
    cmp r5, #1
    beq .Lloc_0017f0
    cmp r5, #2
    beq .Lloc_001814

@ File offset 0x17d0.
.Lloc_0017d0:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x17d8.
.Lloc_0017d8:
    nop {0}
    bl import_veneer_0001a0
    mov r1, #4
    nop {0}
    bl import_veneer_000310
    mov r5, #1

@ File offset 0x17f0.
.Lloc_0017f0:
    nop {0}
    bl import_veneer_0001a0
    mov r1, #4
    nop {0}
    bl import_veneer_0002c8
    cmp r0, #0
    movne r5, #2
    str r5, [r4, #4]
    beq .Lloc_0017d0

@ File offset 0x1814.
.Lloc_001814:
    ldr r0, [r4, #32]
    mov r1, #0
    ldr r0, [r0, #28]
    ldr r0, [r0, #8]
    bl import_veneer_000318
    ldr r0, [r4, #68]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001848
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x1848.
.Lloc_001848:
    ldr r0, [r4, #36]
    str r5, [r4, #44]
    cmp r0, #0
    beq .Lloc_001868
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x1868.
.Lloc_001868:
    ldr r0, [r4, #40]
    bl import_veneer_0001e0
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x1878.
.type sub_001878, %function
sub_001878:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x187c.
.type sub_00187c, %function
sub_00187c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_0018a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x18a4.
.Lloc_0018a4:
    ldr r0, [r4, #32]
    cmp r0, #0
    bne .Lloc_0018c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x18c4.
.Lloc_0018c4:
    ldr r0, [r4, #32]
    ldr r0, [r0, #8]
    cmp r0, #0
    bne .Lloc_0018e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x18e8.
.Lloc_0018e8:
    mov r0, #2
    pop {r4, pc}

@ File offset 0x18f0.
.type sub_0018f0, %function
sub_0018f0:
    ldr r2, .Lloc_001948
    mov r1, #0
    str r1, [r0, #4]
    add r3, r2, #56
    strb r1, [r0, #8]
    str r2, [r0]
    add ip, r3, #36
    str r3, [r0, #24]
    str ip, [r0, #28]
    strb r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #32]
    str r1, [r0, #44]
    str r1, [r0, #68]
    mov r2, #5
    strb r1, [r0, #56]
    strb r2, [r0, #72]
    str r1, [r0, #60]
    str r1, [r0, #64]
    bx lr

@ File offset 0x1948.
.Lloc_001948:
    .fill 0x4, 1, 0x00

@ File offset 0x194c.
.type sub_00194c, %function
sub_00194c:
#ifdef CRO_USE_CPP
    cpp_body config_forward_at_00194c, 0x4
#else
    b import_veneer_0001d0
#endif

@ File offset 0x1950.
.type sub_001950, %function
sub_001950:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x1954.
.type sub_001954, %function
sub_001954:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    beq .Lloc_001988
    cmp r0, #1
    movne r0, #1
    bne .Lloc_0019e8
    ldr r0, [r4, #8]
    bl sub_00372c
    cmp r0, #0
    bne .Lloc_0019d8
    b .Lloc_0019a8

@ File offset 0x1988.
.Lloc_001988:
    ldr r0, [r4, #8]
    bl sub_003744
    ldr r0, [r4, #4]
    nop {0}
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0019d8

@ File offset 0x19a8.
.Lloc_0019a8:
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0019d8
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0019e4

@ File offset 0x19d8.
.Lloc_0019d8:
    ldr r0, [r4, #56]
    add r0, r0, #1
    str r0, [r4, #56]

@ File offset 0x19e4.
.Lloc_0019e4:
    mov r0, #0

@ File offset 0x19e8.
.Lloc_0019e8:
    pop {r4, pc}

@ File offset 0x19ec.
.type sub_0019ec, %function
sub_0019ec:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #324
    mov r7, r0
    ldr r0, [r0, #52]
    ldr r9, [r7, #32]
    cmp r0, #0
    ldrne r0, [r7, #52]
    bne .Lloc_001ad8
    ldr r1, [r9, #8]
    mov r0, #32
    bl import_veneer_000220
    cmp r0, #0
    mov r4, #255
    mov r5, #128
    beq .Lloc_001a44
    mov r1, #1
    str r4, [sp, #8]
    stm sp, {r1, r5}
    ldr r3, [r9, #8]
    mov r2, #0
    mov r1, #103
    bl import_veneer_000320

@ File offset 0x1a44.
.Lloc_001a44:
    str r0, [r7, #24]
    ldr r1, [r9, #8]
    mov r0, #32
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_001a7c
    mov r1, #1
    str r4, [sp, #8]
    stm sp, {r1, r5}
    ldr r3, [r9, #8]
    mov r2, #0
    mov r1, #69
    bl import_veneer_000320

@ File offset 0x1a7c.
.Lloc_001a7c:
    mov r4, #0
    str r0, [r7, #28]

@ File offset 0x1a84.
.Lloc_001a84:
    add r0, r7, r4, lsl #2
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_001a84
    ldr r1, [r9, #8]
    mov r0, #36
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_001ac8
    add r2, r7, #20
    mov r1, r9
    bl import_veneer_000328

@ File offset 0x1ac8.
.Lloc_001ac8:
    str r0, [r7, #16]
    ldr r0, [r7, #52]
    add r0, r0, #1
    str r0, [r7, #52]

@ File offset 0x1ad8.
.Lloc_001ad8:
    cmp r0, #1
    bne .Lloc_001b40
    mov r8, #1
    mov r6, #2
    mov r4, #0

@ File offset 0x1aec.
.Lloc_001aec:
    add r5, r7, r4, lsl #2
    ldr r0, [r5, #24]
    bl import_veneer_000330
    ldr r0, [r5, #24]
    nop {0}
    bl import_veneer_000338
    cmp r0, #0
    moveq r8, #0
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_001aec
    ldr r0, [r7, #16]
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_001b40
    cmp r8, #0
    beq .Lloc_001b40
    ldr r0, [r7, #52]
    add r0, r0, #1
    str r0, [r7, #52]

@ File offset 0x1b40.
.Lloc_001b40:
    ldr r0, [r7, #52]
    cmp r0, #2
    bne .Lloc_001fe4
    ldr fp, [r7, #24]
    cmp fp, #0
    bne .Lloc_001b6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1b6c.
.Lloc_001b6c:
    ldr r1, .Lloc_002078
    mov r3, #6
    mov r2, #48
    add r0, sp, #20
    bl import_veneer_000238
    mov r1, #0
    str r1, [r0, #-20]
    str r1, [r0, #-16]
    str r1, [r0, #-12]
    str r1, [r0, #-8]
    str r1, [r0, #-4]
    str r1, [r0, #288]
    ldr r0, [fp, #16]
    str r0, [sp, #4]
    ldr r0, [r7, #36]
    str r0, [sp]
    ldr r0, [r7, #40]
    str r0, [sp, #12]
    ldr r0, [r7, #44]
    str r0, [sp, #16]
    ldr r0, [r7, #20]
    str r0, [sp, #8]
    ldr r0, [r7, #48]
    bl import_veneer_000290
    ldr r1, .Lloc_00207c
    cmp r0, #0
    beq .Lloc_001d8c
    ldr r2, [r1, #8]
    ldr r1, [r1, #12]
    mov sl, #6
    mov r8, #0
    str r1, [sp, #316]
    str r2, [sp, #312]

@ File offset 0x1bf0.
.Lloc_001bf0:
    add r1, r8, r8, lsl #1
    mov r0, sp
    add r0, r0, r1, lsl #4
    adds r4, r0, #20
    add r0, sp, #312
    ldrb r6, [r0, r8]
    bne .Lloc_001c20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1c20.
.Lloc_001c20:
    ldr r0, [r7, #48]
    cmp r6, #0
    beq .Lloc_001c74
    cmp r6, #1
    beq .Lloc_001c88
    cmp r6, #2
    beq .Lloc_001d3c
    cmp r6, #3
    beq .Lloc_001d50
    cmp r6, #4
    beq .Lloc_001d64
    cmp r6, #5
    beq .Lloc_001d78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_001d2c

@ File offset 0x1c74.
.Lloc_001c74:
    nop {0}
    bl import_veneer_000348
    str r0, [r4, #8]
    nop {0}
    b .Lloc_001c9c

@ File offset 0x1c88.
.Lloc_001c88:
    nop {0}
    bl import_veneer_000350
    cmp r0, #0
    movne r0, #1

@ File offset 0x1c98.
.Lloc_001c98:
    str r0, [r4, #8]

@ File offset 0x1c9c.
.Lloc_001c9c:
    mov r0, r6
    bl sub_002d54
    mov r5, r0
    ldr r0, [r0]
    str r0, [r4, #12]
    ldr r0, [r4, #8]
    str r0, [r4, #16]
    strb r6, [r4]
    ldr r0, [r5, #4]
    mov r6, #3
    str r0, [r4, #4]
    mov r0, #0
    str r0, [r4, #20]
    mvn r0, #0
    ldr r1, [r4, #20]
    add r1, r5, r1, lsl #2
    ldr r1, [r1, #16]
    cmp r0, r1
    beq .Lloc_001d2c

@ File offset 0x1ce8.
.Lloc_001ce8:
    ldr r0, [r4, #20]
    cmp r6, r0
    bls .Lloc_001d2c
    add r1, r5, r0, lsl #2
    add r2, r4, r0, lsl #2
    ldr r0, [r1, #16]
    str r0, [r2, #24]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]
    mvn r0, #0
    mov r1, r0
    ldr r0, [r4, #20]
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #16]
    cmp r1, r0
    bne .Lloc_001ce8

@ File offset 0x1d2c.
.Lloc_001d2c:
    add r8, r8, #1
    cmp r8, sl
    bcc .Lloc_001bf0
    b .Lloc_001ef0

@ File offset 0x1d3c.
.Lloc_001d3c:
    nop {0}
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_001c98

@ File offset 0x1d50.
.Lloc_001d50:
    nop {0}
    bl import_veneer_000360
    nop {0}
    nop {0}
    b .Lloc_001c98

@ File offset 0x1d64.
.Lloc_001d64:
    nop {0}
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_001c98

@ File offset 0x1d78.
.Lloc_001d78:
    nop {0}
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_001c98

@ File offset 0x1d8c.
.Lloc_001d8c:
    ldr r2, [r1]
    ldr r1, [r1, #4]
    mov sl, #5
    mov r8, #0
    str r1, [sp, #316]
    str r2, [sp, #312]

@ File offset 0x1da4.
.Lloc_001da4:
    add r1, r8, r8, lsl #1
    mov r0, sp
    add r0, r0, r1, lsl #4
    adds r4, r0, #20
    add r0, sp, #312
    ldrb r6, [r0, r8]
    bne .Lloc_001dd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1dd4.
.Lloc_001dd4:
    ldr r0, [r7, #48]
    cmp r6, #0
    beq .Lloc_001e28
    cmp r6, #1
    beq .Lloc_001e3c
    cmp r6, #2
    beq .Lloc_001ff0
    cmp r6, #3
    beq .Lloc_002004
    cmp r6, #4
    beq .Lloc_002018
    cmp r6, #5
    beq .Lloc_00202c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_001ee4

@ File offset 0x1e28.
.Lloc_001e28:
    nop {0}
    bl import_veneer_000348
    str r0, [r4, #8]
    nop {0}
    b .Lloc_001e50

@ File offset 0x1e3c.
.Lloc_001e3c:
    nop {0}
    bl import_veneer_000350
    cmp r0, #0
    movne r0, #1

@ File offset 0x1e4c.
.Lloc_001e4c:
    str r0, [r4, #8]

@ File offset 0x1e50.
.Lloc_001e50:
    mov r0, r6
    bl sub_002d54
    mov r5, r0
    ldr r0, [r0]
    str r0, [r4, #12]
    ldr r0, [r4, #8]
    str r0, [r4, #16]
    strb r6, [r4]
    ldr r0, [r5, #4]
    mov r6, #3
    str r0, [r4, #4]
    mov r0, #0
    str r0, [r4, #20]
    mvn r0, #0
    mov r1, r0
    ldr r0, [r4, #20]
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #16]
    cmp r1, r0
    beq .Lloc_001ee4

@ File offset 0x1ea0.
.Lloc_001ea0:
    ldr r0, [r4, #20]
    cmp r6, r0
    bls .Lloc_001ee4
    add r1, r5, r0, lsl #2
    add r0, r4, r0, lsl #2
    ldr r1, [r1, #16]
    str r1, [r0, #24]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]
    mvn r0, #0
    mov r1, r0
    ldr r0, [r4, #20]
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #16]
    cmp r1, r0
    bne .Lloc_001ea0

@ File offset 0x1ee4.
.Lloc_001ee4:
    add r8, r8, #1
    cmp r8, sl
    bcc .Lloc_001da4

@ File offset 0x1ef0.
.Lloc_001ef0:
    cmp sl, #6
    str sl, [sp, #308]
    bls .Lloc_001f10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1f10.
.Lloc_001f10:
    ldr r1, [r9, #8]
    ldr r0, .Lliteral_002080
    bl import_veneer_000220
    cmp r0, #0
    movne r1, r9
    blne sub_003770
    mov r1, sp
    str r0, [r7, #8]
    bl sub_002228
    ldr r0, [r7, #8]
    mov r1, #0
    bl import_veneer_000378
    ldr r0, [r7, #36]
    str r9, [sp]
    str r0, [sp, #4]
    ldr r1, [r9, #8]
    mov r0, #168
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_001f70
    mov r2, #0
    mov r1, sp
    bl import_veneer_000380

@ File offset 0x1f70.
.Lloc_001f70:
    str r0, [r7, #12]
    ldr r1, [r7, #28]
    ldr r2, [r7, #20]
    ldr r1, [r1, #16]
    bl import_veneer_000388
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [fp, #16]
    str r0, [sp, #4]
    ldr r0, [r7, #36]
    str r0, [sp]
    ldr r0, [r7, #40]
    str r0, [sp, #8]
    ldr r0, [r7, #44]
    str r0, [sp, #12]
    ldr r1, [r9, #8]
    mov r0, #164
    bl import_veneer_000220
    cmp r0, #0
    movne r1, r9
    blne sub_003be8
    mov r1, sp
    str r0, [r7, #4]
    bl sub_0038dc
    ldr r0, [r7, #52]
    add r0, r0, #1
    str r0, [r7, #52]

@ File offset 0x1fe4.
.Lloc_001fe4:
    cmp r0, #3
    bne .Lloc_002060
    b .Lloc_002040

@ File offset 0x1ff0.
.Lloc_001ff0:
    nop {0}
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_001e4c

@ File offset 0x2004.
.Lloc_002004:
    nop {0}
    bl import_veneer_000360
    nop {0}
    nop {0}
    b .Lloc_001e4c

@ File offset 0x2018.
.Lloc_002018:
    nop {0}
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_001e4c

@ File offset 0x202c.
.Lloc_00202c:
    nop {0}
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_001e4c

@ File offset 0x2040.
.Lloc_002040:
    ldr r0, [r7, #12]
    bl import_veneer_000390
    cmp r0, #0
    nop {0}
    beq .Lloc_002060
    ldr r0, [r7, #52]
    add r0, r0, #1
    str r0, [r7, #52]

@ File offset 0x2060.
.Lloc_002060:
    ldr r0, [r7, #52]
    add sp, sp, #324
    cmp r0, #4
    movcs r0, #1
    movcc r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2078.
.Lloc_002078:
    .fill 0x4, 1, 0x00

@ File offset 0x207c.
.Lloc_00207c:
    .fill 0x4, 1, 0x00

@ File offset 0x2080.
.Lliteral_002080:
    .word 0x00000648

@ File offset 0x2084.
.type sub_002084, %function
sub_002084:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002148
    mov r5, r1
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r0, [r4, #4]
    str r0, [r4, #16]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #28]
    str r0, [r4, #52]
    str r0, [r4, #56]
    ldr r0, [r5]
    cmp r0, #0
    bne .Lloc_0020f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x20f4.
.Lloc_0020f4:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_002114
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2114.
.Lloc_002114:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_002134
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2134.
.Lloc_002134:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #32
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2148.
.Lloc_002148:
    .fill 0x4, 1, 0x00

@ File offset 0x214c.
.type sub_00214c, %function
sub_00214c:
#ifdef CRO_USE_CPP
    cpp_body config_release_result_at_00214c, 0x10
#else
    push {r4, lr}
    bl sub_00215c
    pop {r4, lr}
    b import_veneer_0001d0
#endif

@ File offset 0x215c.
.type sub_00215c, %function
sub_00215c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r8, #0
    ldr r0, [r0, #12]
    ldr r1, .Lloc_002224
    cmp r0, #0
    str r1, [r5]
    beq .Lloc_00218c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r8, [r5, #12]

@ File offset 0x218c.
.Lloc_00218c:
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_0021a8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r8, [r5, #4]

@ File offset 0x21a8.
.Lloc_0021a8:
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_0021c4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r8, [r5, #8]

@ File offset 0x21c4.
.Lloc_0021c4:
    ldr r0, [r5, #16]
    bl import_veneer_000398
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_0021e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #16]

@ File offset 0x21e8.
.Lloc_0021e8:
    mov r7, #2
    mov r4, #0

@ File offset 0x21f0.
.Lloc_0021f0:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #24]
    cmp r0, #0
    beq .Lloc_002210
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #24]

@ File offset 0x2210.
.Lloc_002210:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0021f0
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2224.
.Lloc_002224:
    .fill 0x4, 1, 0x00

@ File offset 0x2228.
.type sub_002228, %function
sub_002228:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #732
    mov r2, #312
    add r0, r0, #128
    bl import_veneer_000240
    ldr r1, .Lloc_0028c0
    ldr r0, [r5, #132]
    add r4, sp, #56
    add r3, r1, #188
    mov fp, #0
    ldm r3, {r3, ip}
    mov r2, #8
    stm r4, {r0, r3, ip}
    add r3, r1, #196
    ldr r4, [r1, #204]
    ldr r1, [r1, #212]
    ldm r3, {r3, ip}
    str r4, [sp, #44]
    strd r0, [sp, #48]
    add r0, sp, #36
    add r4, sp, #20
    stm r0, {r3, ip}
    add r3, sp, #36
    ldr r0, [r5, #144]
    stm r4, {r0, fp}
    add r4, sp, #4
    str r2, [sp, #32]
    str fp, [sp, #28]
    ldr r1, [r5, #140]
    mov r0, #1
    stm r4, {r0, r3}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    ldr r1, [r5, #1600]
    mov r3, #32
    mov r2, #0
    mov r0, r5
    bl import_veneer_0003a0
    mov r0, r5
    bl import_veneer_0003a8
    mov r1, #0
    str r0, [sp, #728]
    bl import_veneer_0003b0
    mov r9, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003b8
    ldr r7, .Lloc_0028c4
    mov r6, #6
    mov r4, #0
    str r0, [sp, #4]

@ File offset 0x22fc.
.Lloc_0022fc:
    add r0, r4, r4, lsl #1
    add r1, r7, r4, lsl #7
    add r0, r5, r0, lsl #6
    add r0, r0, #444
    mov r3, #0
    mov r2, r5
    str r9, [sp]
    bl sub_003cec
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0022fc
    mov r1, #720
    add r0, sp, #8
    bl import_veneer_0003c0
    mov r4, #0
    mov r8, #6
    mov r6, r4
    add sl, sp, #8
    b .Lloc_002364

@ File offset 0x2348.
.Lloc_002348:
    cmp r4, #20
    bcc .Lloc_002364
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2364.
.Lloc_002364:
    add r0, r6, r6, lsl #1
    cmp r4, #20
    add r0, r5, r0, lsl #6
    add r7, r0, #448
    bcc .Lloc_00238c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x238c.
.Lloc_00238c:
    add r1, r7, #56
    add r0, r4, r4, lsl #3
    vldmia r1, {s0-s7}
    add r0, sl, r0, lsl #2
    add r4, r4, #1
    cmp r4, #20
    vstmia r0, {s0-s7}
    ldr r1, [r7, #88]
    str r1, [r0, #32]
    bcc .Lloc_0023c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x23c8.
.Lloc_0023c8:
    add r1, r7, #92
    add r0, r4, r4, lsl #3
    vldmia r1, {s0-s7}
    add r0, sl, r0, lsl #2
    add r6, r6, #1
    cmp r6, r8
    add r4, r4, #1
    vstmia r0, {s0-s7}
    ldr r1, [r7, #124]
    str r1, [r0, #32]
    bcc .Lloc_002348
    mov r6, #0

@ File offset 0x23f8.
.Lloc_0023f8:
    cmp r4, #20
    bcc .Lloc_002414
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2414.
.Lloc_002414:
    add r0, r6, r6, lsl #1
    add r1, r4, r4, lsl #3
    add r0, r5, r0, lsl #6
    add r0, r0, #448
    add r2, r0, #20
    add r1, sl, r1, lsl #2
    vldmia r2, {s0-s7}
    add r6, r6, #1
    cmp r8, r6
    add r4, r4, #1
    vstmia r1, {s0-s7}
    ldr r0, [r0, #52]
    str r0, [r1, #32]
    bhi .Lloc_0023f8
    cmp r4, #18
    beq .Lloc_002468
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2468.
.Lloc_002468:
    ldr r7, .Lloc_0028c8
    add r0, r4, r4, lsl #2
    add r1, r4, r4, lsl #3
    add r0, r7, r0, lsl #3
    add r6, sl, r1, lsl #2
    vldmia r0, {s0-s7}
    mov r1, #80
    vstmia r6, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [r6, #32]
    ldr r0, [sp, #4]
    bl import_veneer_0003c8
    movs r8, r0
    nop {0}
    bne .Lloc_0024b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x24b8.
.Lloc_0024b8:
    ldr r0, [sp, #4]
    mov r3, r9
    mov r2, #8
    mov r1, r8
    bl import_veneer_0003d0
    cmp r0, #0
    str r0, [r6, #4]
    bne .Lloc_0024ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x24ec.
.Lloc_0024ec:
    ldr r0, [sp, #4]
    mov r3, r9
    mov r2, #9
    mov r1, r8
    bl import_veneer_0003d8
    cmp r0, #0
    str r0, [r6, #8]
    bne .Lloc_002520
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2520.
.Lloc_002520:
    add r4, r4, #1
    cmp r4, #19
    beq .Lloc_002540
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2540.
.Lloc_002540:
    add r0, r4, r4, lsl #2
    add r1, r4, r4, lsl #3
    add r0, r7, r0, lsl #3
    add r4, sl, r1, lsl #2
    vldmia r0, {s0-s7}
    mov r1, #88
    vstmia r4, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [r4, #32]
    ldr r0, [sp, #4]
    bl import_veneer_0003c8
    movs r6, r0
    nop {0}
    bne .Lloc_00258c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x258c.
.Lloc_00258c:
    ldr r0, [sp, #4]
    mov r3, r9
    mov r2, #63
    mov r1, r6
    bl import_veneer_0003d0
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_0025c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x25c0.
.Lloc_0025c0:
    ldr r0, [sp, #4]
    mov r3, r9
    mov r2, #64
    mov r1, r6
    bl import_veneer_0003d8
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_0025f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x25f4.
.Lloc_0025f4:
    mov r0, #20
    str r0, [sp]
    ldr r1, [r5, #1600]
    ldr r2, [sp, #4]
    add r3, sp, #8
    mov r0, r5
    bl import_veneer_0003e0
    mov r0, r5
    nop {0}
    bl import_veneer_0003e8
    mov r8, r0
    mov r6, #20
    mov r4, #0

@ File offset 0x2628.
.Lloc_002628:
    add r0, r4, r4, lsl #2
    add r0, r7, r0, lsl #3
    ldr r2, [r0, #36]
    cmn r2, #1
    beq .Lloc_002648
    ldr r1, [r0]
    mov r0, r8
    bl import_veneer_0003f0

@ File offset 0x2648.
.Lloc_002648:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_002628
    mov r6, #6
    mov r4, #0

@ File offset 0x265c.
.Lloc_00265c:
    mov r1, #0
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #6
    add r0, r0, #444
    bl sub_002a4c
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_00265c
    ldr r0, [r5, #436]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_0026c0

@ File offset 0x268c.
.Lloc_00268c:
    add r0, r4, r4, lsl #1
    add r1, r5, r0, lsl #4
    add r6, r5, r0, lsl #6
    add r1, r1, #160
    add r0, r6, #444
    bl sub_00400c
    add r0, r6, #444
    mov r1, #1
    bl sub_002a4c
    ldr r0, [r5, #436]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00268c

@ File offset 0x26c0.
.Lloc_0026c0:
    ldr r0, [r5, #1600]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_0026e8
    ldr r1, [r5, #1600]
    add r2, r5, #136
    bl import_veneer_000328

@ File offset 0x26e8.
.Lloc_0026e8:
    add r4, r5, #1024
    str r0, [r5, #1596]
    ldr r0, [sp, #728]
    add r4, r4, #572
    bl import_veneer_0003f8
    mov r7, r0
    mov r1, #1
    mov r0, r5
    bl import_veneer_000400
    mov r6, r0
    mov r0, r5
    bl import_veneer_000408
    str fp, [sp]
    str fp, [sp, #4]
    ldr ip, [r4]
    mov r1, r0
    mov r3, r7
    mov r2, r6
    mov r0, ip
    bl import_veneer_000410
    ldr r4, [r5, #140]
    cmp r4, #0
    bne .Lloc_002758
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2758.
.Lloc_002758:
    mov r0, r5
    bl import_veneer_0003a8
    mov r8, r0
    mov r1, #0
    bl import_veneer_0003b0
    mov r7, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003b8
    mov r6, r0
    ldr r2, [r5, #144]
    mov r1, r4
    mov r0, r8
    bl import_veneer_000418
    mov r1, #88
    mov r0, r6
    str r4, [r5, #140]
    bl import_veneer_0003c8
    movs r4, r0
    nop {0}
    bne .Lloc_0027c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x27c0.
.Lloc_0027c0:
    mov r3, r7
    mov r2, #66
    mov r1, r4
    mov r0, r6
    bl import_veneer_000420
    mov r1, r0
    mov r2, #0
    mov r0, r8
    bl import_veneer_000428
    mov r6, #6
    mov r4, #0

@ File offset 0x27ec.
.Lloc_0027ec:
    add r1, r4, r4, lsl #1
    add r0, r5, r1, lsl #6
    add r0, r0, #444
    bl sub_0029e4
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0027ec
    mov r0, #1
    mov r3, r0
    str r0, [sp]
    ldr r0, [sp, #728]
    mov r2, #120
    mov r1, #0
    bl import_veneer_000430
    ldr r0, [r5, #436]
    mov r6, #0
    cmp r0, #0
    bls .Lloc_0028ac
    mov r0, r5
    mov r1, #0
    str r6, [r5, #1604]
    bl import_veneer_0003b8
    ldr r3, [r5, #1596]
    mov r1, r0
    ldr r2, [r5, #632]
    mov r0, r3
    bl import_veneer_000438
    ldr r0, [r5, #436]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_0028ac
    b .Lloc_002874

@ File offset 0x286c.
.Lloc_00286c:
    cmp r4, r6
    bne .Lloc_002888

@ File offset 0x2874.
.Lloc_002874:
    add r1, r4, r4, lsl #1
    add r0, r5, r1, lsl #6
    add r0, r0, #444
    mov r1, #1
    b .Lloc_002898

@ File offset 0x2888.
.Lloc_002888:
    add r1, r4, r4, lsl #1
    add r0, r5, r1, lsl #6
    add r0, r0, #444
    mov r1, #0

@ File offset 0x2898.
.Lloc_002898:
    bl sub_002964
    ldr r0, [r5, #436]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00286c

@ File offset 0x28ac.
.Lloc_0028ac:
    add sp, sp, #732
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #0
    b import_veneer_000440

@ File offset 0x28c0.
.Lloc_0028c0:
    .fill 0x4, 1, 0x00

@ File offset 0x28c4.
.Lloc_0028c4:
    .fill 0x4, 1, 0x00

@ File offset 0x28c8.
.Lloc_0028c8:
    .fill 0x4, 1, 0x00

@ File offset 0x28cc.
.type sub_0028cc, %function
sub_0028cc:
    mov r0, r0

@ File offset 0x28d0.
.type sub_0028d0, %function
sub_0028d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    bl import_veneer_0003e8
    mov r5, r0
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_002920
    ldr r1, [r4, #140]
    sub r1, r1, #1
    cmp r1, r0
    bhi .Lloc_002940
    ldr r1, [r4, #96]
    mov r0, r5
    bl import_veneer_000458
    ldr r1, [r4, #60]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000460

@ File offset 0x2920.
.Lloc_002920:
    ldr r1, [r4, #60]
    mov r0, r5
    bl import_veneer_000458
    ldr r1, [r4, #96]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000460

@ File offset 0x2940.
.Lloc_002940:
    ldr r1, [r4, #60]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000460
    ldr r1, [r4, #96]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000460

@ File offset 0x2964.
.type sub_002964, %function
sub_002964:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #168]
    bl import_veneer_0003a8
    mov r7, #1
    cmp r5, #0
    mov r6, r0
    str r7, [sp]
    beq .Lloc_0029b8
    ldr r1, [r4, #172]
    ldr r2, [r4, #8]
    mov r3, #1
    bl import_veneer_000430
    str r7, [sp]
    ldr r2, [r4, #12]!
    mov r3, #1
    ldr r1, [r4, #160]
    mov r0, r6
    bl import_veneer_000430
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x29b8.
.Lloc_0029b8:
    ldr r1, [r4, #172]
    ldr r2, [r4, #16]
    mov r3, #1
    bl import_veneer_000430
    str r7, [sp]
    ldr r2, [r4, #20]!
    mov r3, #1
    ldr r1, [r4, #152]
    mov r0, r6
    bl import_veneer_000430
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x29e4.
.type sub_0029e4, %function
sub_0029e4:
    ldr r1, [r0, #140]
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    bl import_veneer_0003a8
    ldr r1, [r4, #180]
    ldr r2, [r4, #132]
    mov r5, r0
    bl import_veneer_000428
    ldrd r0, [r4, #136]
    cmp r0, r1
    bcc .Lloc_002a30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2a30.
.Lloc_002a30:
    ldr r0, [r4, #136]
    ldr r1, [r4, #184]
    add r0, r4, r0, lsl #2
    ldr r2, [r0, #144]
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000428

@ File offset 0x2a4c.
.type sub_002a4c, %function
sub_002a4c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_002a78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2a78.
.Lloc_002a78:
    ldr r0, [r4, #168]
    bl import_veneer_0003a8
    ldr r1, [r4, #176]
    mov r2, r5
    bl import_veneer_000468
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_0003e8
    movs r6, r0
    nop {0}
    beq .Lloc_002b04
    cmp r5, #0
    beq .Lloc_002aec
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_002ac8
    ldr r1, [r4, #60]
    mov r2, #0
    mov r0, r6
    bl import_veneer_000460

@ File offset 0x2ac8.
.Lloc_002ac8:
    ldrd r0, [r4, #136]
    sub r1, r1, #1
    cmp r0, r1
    bcs .Lloc_002b04
    ldr r1, [r4, #96]
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000460

@ File offset 0x2aec.
.Lloc_002aec:
    ldr r1, [r4, #60]
    bl import_veneer_000458
    ldr r1, [r4, #96]
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000458

@ File offset 0x2b04.
.Lloc_002b04:
    pop {r4, r5, r6, pc}

@ File offset 0x2b08.
.type sub_002b08, %function
sub_002b08:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #440]
    mov r5, r1
    cmp r0, r5
    bne .Lloc_002b34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2b34.
.Lloc_002b34:
    cmp r5, #0
    strb r5, [r4, #440]
    beq .Lloc_002bd8
    cmp r5, #1
    beq .Lloc_002b78
    add r6, r4, #1024
    cmp r5, #2
    add r6, r6, #572
    beq .Lloc_002b88
    cmp r5, #3
    beq .Lloc_002bc4
    cmp r5, #4
    bne .Lloc_002bd8
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000440

@ File offset 0x2b78.
.Lloc_002b78:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000440

@ File offset 0x2b88.
.Lloc_002b88:
    ldr r0, [r4, #1604]
    mov r1, #0
    add r0, r0, r0, lsl #1
    add r0, r4, r0, lsl #6
    ldr r5, [r0, #632]
    mov r0, r4
    bl import_veneer_0003b8
    ldr r3, [r4, #1596]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl import_veneer_000470
    ldr r0, [r6]
    pop {r4, r5, r6, lr}
    b import_veneer_000478

@ File offset 0x2bc4.
.Lloc_002bc4:
    ldr r0, [r4, #1596]
    pop {r4, r5, r6, lr}
    mov r2, #3
    mov r1, #0
    b import_veneer_000450

@ File offset 0x2bd8.
.Lloc_002bd8:
    pop {r4, r5, r6, pc}

@ File offset 0x2bdc.
.type sub_002bdc, %function
sub_002bdc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r4, [r0, #436]
    cmp r4, #6
    bls .Lloc_002c08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2c08.
.Lloc_002c08:
    cmp r4, #0
    mov r6, #0
    ble .Lloc_002ce0

@ File offset 0x2c14.
.Lloc_002c14:
    add r0, r6, r6, lsl #1
    add r0, r5, r0, lsl #6
    add r0, r0, #448
    ldr r1, [r0, #20]
    cmp r1, r7
    ldrne r1, [r0, #56]
    cmpne r1, r7
    ldrne r0, [r0, #92]
    cmpne r0, r7
    beq .Lloc_002c4c
    add r6, r6, #1
    cmp r4, r6
    bgt .Lloc_002c14
    b .Lloc_002ce0

@ File offset 0x2c4c.
.Lloc_002c4c:
    cmn r6, #1
    beq .Lloc_002ce0
    ldr r0, [r5, #436]
    ldr r7, [r5, #1604]
    cmp r0, r6
    bls .Lloc_002ce0
    mov r0, r5
    mov r1, #0
    str r6, [r5, #1604]
    bl import_veneer_0003b8
    add r2, r6, r6, lsl #1
    mov r1, r0
    add r0, r5, r2, lsl #6
    ldr r2, [r0, #632]
    ldr r0, [r5, #1596]
    bl import_veneer_000438
    ldr r0, [r5, #436]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_002cc8

@ File offset 0x2c9c.
.Lloc_002c9c:
    add r1, r4, r4, lsl #1
    cmp r4, r6
    add r0, r5, r1, lsl #6
    add r0, r0, #444
    moveq r1, #1
    movne r1, #0
    bl sub_002964
    ldr r0, [r5, #436]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_002c9c

@ File offset 0x2cc8.
.Lloc_002cc8:
    ldr r0, [r5, #1604]
    cmn r0, #1
    ldrne r0, [r5, #1604]
    cmpne r0, r7
    movne r0, #1
    bne .Lloc_002ce4

@ File offset 0x2ce0.
.Lloc_002ce0:
    mov r0, #0

@ File offset 0x2ce4.
.Lloc_002ce4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2ce8.
.type sub_002ce8, %function
sub_002ce8:
    push {r4, r5, r6, lr}
    cmp r1, #6
    mov r6, r0
    mov r4, r1
    mov r5, r2
    bcc .Lloc_002d14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2d14.
.Lloc_002d14:
    add r0, r4, r4, lsl #1
    cmp r5, #0
    cmpne r5, #1
    add r4, r6, r0, lsl #6
    beq .Lloc_002d40
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x2d40.
.Lloc_002d40:
    mov r0, r6
    bl import_veneer_0003e8
    ldr r1, [r4, #468]
    pop {r4, r5, r6, lr}
    b import_veneer_000480

@ File offset 0x2d54.
.type sub_002d54, %function
sub_002d54:
#ifdef CRO_USE_CPP
    cpp_body config_bound_reference_at_002d54_uint32, 0x14
    .set .Lloc_002d64, sub_002d54 + 0x10
#else
    ldr r1, .Lloc_002d64
    rsb r0, r0, r0, lsl #3
    add r0, r1, r0, lsl #2
    bx lr

@ File offset 0x2d64.
.Lloc_002d64:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2d68.
.type sub_002d68, %function
sub_002d68:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #436]
    mov r6, r1
    cmp r0, r6
    mvnls r0, #0
    bls .Lloc_002df0
    mov r1, #0
    mov r0, r5
    str r6, [r5, #1604]
    bl import_veneer_0003b8
    add r1, r6, r6, lsl #1
    ldr r3, [r5, #1596]
    add r1, r5, r1, lsl #6
    ldr r2, [r1, #632]
    mov r1, r0
    mov r0, r3
    bl import_veneer_000438
    ldr r0, [r5, #436]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_002dec

@ File offset 0x2dc0.
.Lloc_002dc0:
    add r0, r4, r4, lsl #1
    cmp r4, r6
    add r0, r5, r0, lsl #6
    add r0, r0, #444
    moveq r1, #1
    movne r1, #0
    bl sub_002964
    ldr r0, [r5, #436]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_002dc0

@ File offset 0x2dec.
.Lloc_002dec:
    ldr r0, [r5, #1604]

@ File offset 0x2df0.
.Lloc_002df0:
    pop {r4, r5, r6, pc}

@ File offset 0x2df4.
.type sub_002df4, %function
sub_002df4:
    push {r4, r5, lr}
    cmp r1, #2
    sub sp, sp, #20
    mov r4, r0
    mov r5, r1
    bcc .Lloc_002e2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, pc}

@ File offset 0x2e2c.
.Lloc_002e2c:
    ldr r0, [r4, #1604]
    cmp r0, #6
    bls .Lloc_002e4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2e4c.
.Lloc_002e4c:
    ldr r0, [r4, #1604]
    ldr r1, [r4, #436]
    cmp r0, r1
    bls .Lloc_002e70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2e70.
.Lloc_002e70:
    ldr r1, .Lloc_002ee0
    ldr ip, [r4, #1604]
    add r0, r1, #172
    ldr r3, [r1, #168]
    ldm r0, {r0, r2}
    add ip, ip, ip, lsl #1
    ldr r1, [r1, #180]
    str r3, [sp]
    add r3, r4, ip, lsl #6
    add ip, sp, #4
    stm ip, {r0, r2}
    str r1, [sp, #12]
    ldr r1, [r3, #504]
    str r1, [sp, #4]
    ldr r0, [r3, #540]
    str r0, [sp, #12]
    mov r0, sp
    add r0, r0, r5, lsl #3
    ldr r1, [r0, #4]
    mov r0, r4
    and r5, r1, #255
    bl import_veneer_0003e8
    mov r1, r5
    nop {0}
    bl import_veneer_000480
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x2ee0.
.Lloc_002ee0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ee4.
.type sub_002ee4, %function
sub_002ee4:
#ifdef CRO_USE_CPP
    cpp_body config_call_sequence_value_at_002ee4, 0x1c
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0003e8
    mov r1, r4
    bl import_veneer_000480
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x2f00.
.type sub_002f00, %function
sub_002f00:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, #0
    mov r9, r0
    mov r5, r7
    ldr r0, [r0, #32]
    ldr r1, [r0, #28]
    ldr fp, [r0, #12]
    ldr r8, [r1, #8]
    ldr r6, [r8, #436]
    cmp r6, #0
    movhi sl, #1
    bls .Lloc_002fc8

@ File offset 0x2f34.
.Lloc_002f34:
    mov r1, r5
    mov r0, r8
    bl sub_003140
    movs r4, r0
    nop {0}
    bne .Lloc_002f60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2f60.
.Lloc_002f60:
    ldr r1, [r4, #16]
    ldr r2, [r4, #8]
    ldrb r0, [r4]
    cmp r2, r1
    beq .Lloc_002fbc
    cmp r0, #0
    mov r7, #1
    beq .Lloc_002fd4
    cmp r0, #1
    beq .Lloc_002ffc
    cmp r0, #2
    beq .Lloc_00304c
    cmp r0, #3
    beq .Lloc_003064
    cmp r0, #4
    beq .Lloc_00307c
    cmp r0, #5
    beq .Lloc_003128
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2fbc.
.Lloc_002fbc:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_002f34

@ File offset 0x2fc8.
.Lloc_002fc8:
    add sp, sp, #12
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2fd4.
.Lloc_002fd4:
    and r4, r1, #255
    mov r1, r4
    mov r0, fp
    bl import_veneer_000488
    mov r0, r4
    nop {0}
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_002fbc

@ File offset 0x2ffc.
.Lloc_002ffc:
    mov r0, fp
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_002fbc
    ldr r0, [r4, #16]
    cmp r0, #1
    moveq r4, #1
    movne r4, #0
    mov r0, fp
    bl import_veneer_000350
    cmp r0, r4
    ldrne r0, [r9, #32]
    mov r1, r4
    strbne sl, [r0, #32]
    mov r0, fp
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_002fbc

@ File offset 0x304c.
.Lloc_00304c:
    and r1, r1, #255
    mov r0, fp
    bl import_veneer_0004a0
    nop {0}
    nop {0}
    b .Lloc_002fbc

@ File offset 0x3064.
.Lloc_003064:
    and r1, r1, #255
    mov r0, fp
    bl import_veneer_0004a8
    nop {0}
    nop {0}
    b .Lloc_002fbc

@ File offset 0x307c.
.Lloc_00307c:
    nop {0}
    bl import_veneer_000250
    nop {0}
    nop {0}
    bl import_veneer_0004b0
    cmp r0, #0
    str r0, [sp, #4]
    bne .Lloc_0030b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x30b0.
.Lloc_0030b0:
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_0004b8
    cmp r0, #0
    str r0, [sp]
    bne .Lloc_0030dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x30dc.
.Lloc_0030dc:
    ldr r0, [sp, #4]
    mov r1, #1
    bl import_veneer_0004b8
    cmp r0, #0
    str r0, [sp, #4]
    bne .Lloc_003108
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3108.
.Lloc_003108:
    ldr r0, [r4, #16]
    ldrd r2, [sp]
    and r1, r0, #255
    mov r0, fp
    bl import_veneer_0004c0
    nop {0}
    nop {0}
    b .Lloc_002fbc

@ File offset 0x3128.
.Lloc_003128:
    and r1, r1, #255
    mov r0, fp
    bl import_veneer_0004c8
    nop {0}
    nop {0}
    b .Lloc_002fbc

@ File offset 0x3140.
.type sub_003140, %function
sub_003140:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #436]
    mov r4, r1
    cmp r0, r4
    bhi .Lloc_00316c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x316c.
.Lloc_00316c:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #4
    add r0, r0, #148
    pop {r4, r5, r6, pc}

@ File offset 0x317c.
.type sub_00317c, %function
sub_00317c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #136]
    mov r5, r2
    cmp r0, #0
    bne .Lloc_0031ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x31ac.
.Lloc_0031ac:
    mov r0, r4
    bl import_veneer_0003a8
    movs r7, r0
    nop {0}
    bne .Lloc_0031d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x31d4.
.Lloc_0031d4:
    ldr r0, [r4, #160]
    mov r1, r5
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0004d8
    mov r7, r0
    ldr r0, [r4, #136]
    mov r2, r7
    mov r1, r6
    bl import_veneer_0004e0
    ldr r0, [r4, #160]
    cmp r5, #3
    mov r3, #0
    beq .Lloc_003224
    mov r2, #0
    mov r1, r7
    bl import_veneer_0004e8

@ File offset 0x321c.
.Lloc_00321c:
    str r6, [r4, #156]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3224.
.Lloc_003224:
    mov r2, #1
    mov r1, r7
    bl import_veneer_0004e8
    nop {0}
    nop {0}
    b .Lloc_00321c

@ File offset 0x323c.
.type sub_00323c, %function
sub_00323c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #1604]
    ldr r1, [r4, #436]
    cmp r0, r1
    bcc .Lloc_003268
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3268.
.Lloc_003268:
    ldr r0, [r4, #1604]
    add r0, r0, r0, lsl #1
    add r0, r4, r0, lsl #4
    add r0, r0, #148
    pop {r4, pc}

@ File offset 0x327c.
.type sub_00327c, %function
sub_00327c:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r8, #0
    strb r1, [r0, #48]
    str r8, [r0, #52]
    mov r4, r0
    str r8, [r0, #4]
    ldr r0, [r0, #32]
    cmp r1, #1
    ldr r5, [r0, #28]
    beq .Lloc_00346c
    cmp r1, #2
    beq .Lloc_0032ec
    cmp r1, #3
    beq .Lloc_003330
    cmp r1, #4
    cmpne r1, #5
    cmpne r1, #6
    beq .Lloc_0032d8
    cmp r1, #7
    beq .Lloc_003354
    cmp r1, #8
    bne .Lloc_00346c

@ File offset 0x32d8.
.Lloc_0032d8:
    ldr r0, [r5, #8]
    add sp, sp, #24
    mov r1, #0
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000378

@ File offset 0x32ec.
.Lloc_0032ec:
    ldr r0, [r0, #16]
    mov r1, #1
    str r0, [r4, #44]
    ldr r0, [r5, #8]
    bl sub_002b08
    ldr r0, [r5, #4]
    mov r1, #1
    bl sub_003b70
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    add sp, sp, #24
    mov r3, #2
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    mov r1, #4
    b import_veneer_0004f0

@ File offset 0x3330.
.Lloc_003330:
    ldr r5, [r5, #8]
    add r1, r4, #24
    mov r0, r5
    bl import_veneer_000318
    add sp, sp, #24
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000378

@ File offset 0x3354.
.Lloc_003354:
    ldr r7, [r5, #8]
    mov r2, #0
    mov r1, #1
    mov r0, r7
    bl sub_003550
    mov r0, r7
    nop {0}
    bl import_veneer_0003a8
    mov r1, #0
    nop {0}
    bl import_veneer_0004d8
    movs r6, r0
    nop {0}
    bne .Lloc_0033a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x33a0.
.Lloc_0033a0:
    ldr r0, [r4, #44]
    mov r2, r6
    mov r1, #26
    bl import_veneer_0004e0
    ldr r5, [r5, #12]
    mov r2, #1
    mov r1, r2
    mov r0, r5
    bl import_veneer_0004f8
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #84]
    mov r0, r5
    blx r2
    mov r1, #1
    mov r0, r5
    bl import_veneer_000500
    ldr r0, .Lliteral_003474
    str r8, [sp]
    mov r3, #0
    str r0, [sp, #4]
    ldr r1, [r4, #44]
    mov r2, #27
    mov r0, r5
    bl import_veneer_000508
    str r8, [sp]
    str r8, [sp, #4]
    ldr r1, [r4, #44]
    mov r3, #1
    mov r2, #28
    mov r0, r5
    bl import_veneer_000508
    mov r3, #0
    mov r2, r3
    mov r1, r6
    mov r0, r5
    str r8, [sp, #4]
    str r8, [sp, #8]
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp]
    bl import_veneer_000510
    add r1, r4, #28
    str r1, [r5, #144]
    mov r0, #5
    strb r0, [r4, #72]
    add sp, sp, #24
    mov r1, r5
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000518

@ File offset 0x346c.
.Lloc_00346c:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3474.
.Lliteral_003474:
    .word 0x0005000f

@ File offset 0x3478.
.type sub_003478, %function
sub_003478:
    push {r4, r5, r6, r7, r8, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_00349c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x349c.
.Lloc_00349c:
    mov r0, r5
    bl import_veneer_0003a8
    mov r8, r0
    mov r1, #0
    bl import_veneer_0003b0
    mov r7, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003b8
    mov r6, r0
    ldr r2, [r5, #144]
    mov r1, r4
    mov r0, r8
    bl import_veneer_000418
    mov r1, #88
    mov r0, r6
    str r4, [r5, #140]
    bl import_veneer_0003c8
    movs r4, r0
    nop {0}
    bne .Lloc_003504
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3504.
.Lloc_003504:
    mov r3, r7
    mov r2, #66
    mov r1, r4
    mov r0, r6
    bl import_veneer_000420
    mov r1, r0
    mov r2, #0
    mov r0, r8
    bl import_veneer_000428
    mov r6, #6
    mov r4, #0

@ File offset 0x3530.
.Lloc_003530:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #6
    add r0, r0, #444
    bl sub_0029e4
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_003530
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3550.
.type sub_003550, %function
sub_003550:
#ifdef CRO_USE_CPP
    cpp_body config_call_sequence_at_003550_uint32, 0x5c
    .set .Lloc_003594, sub_003550 + 0x44
    .set .Lloc_0035a8, sub_003550 + 0x58
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r2
    strb r1, [r0, #441]
    bl import_veneer_0003e8
    mov r1, r5
    bl import_veneer_000448
    ldrb r0, [r4, #441]
    cmp r0, #1
    beq .Lloc_003594
    cmp r0, #0
    bne .Lloc_0035a8
    ldr r0, [r4, #1596]
    pop {r4, r5, r6, lr}
    mov r2, #3
    mov r1, #1
    b import_veneer_000450

@ File offset 0x3594.
.Lloc_003594:
    ldr r0, [r4, #1596]
    pop {r4, r5, r6, lr}
    mov r2, #3
    mov r1, #0
    b import_veneer_000450

@ File offset 0x35a8.
.Lloc_0035a8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x35ac.
.type sub_0035ac, %function
sub_0035ac:
    mov r2, #6
    mov r1, #0
    strb r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #4]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    bx lr

@ File offset 0x35e8.
.type sub_0035e8, %function
sub_0035e8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #436]
    mov r5, r1
    mov r6, r2
    cmp r0, r5
    bhi .Lloc_003618
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3618.
.Lloc_003618:
    add r5, r5, r5, lsl #1
    mov r1, r6
    add r0, r4, r5, lsl #6
    add r0, r0, #444
    bl sub_003f58
    movs r1, r0
    nop {0}
    beq .Lloc_003654
    vldmia r1, {s0-s7}
    add r0, r4, r5, lsl #4
    add r0, r0, #148
    add r2, r0, #12
    vstmia r2, {s0-s7}
    ldr r1, [r1, #32]
    str r1, [r0, #44]

@ File offset 0x3654.
.Lloc_003654:
    pop {r4, r5, r6, pc}

@ File offset 0x3658.
.type sub_003658, %function
sub_003658:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a8
    cmp r0, #0
    beq .Lloc_0036a8
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #128]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000520
    strd r6, [sp]
    ldr r1, [r4, #128]!
    mov r3, #1
    ldr r0, [r4, #1468]
    mov r2, r5
    bl import_veneer_000528

@ File offset 0x36a8.
.Lloc_0036a8:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x36b0.
.type sub_0036b0, %function
sub_0036b0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #440]
    cmp r0, #1
    bne .Lloc_0036d0
    mov r1, #2
    mov r0, r5
    bl sub_002b08

@ File offset 0x36d0.
.Lloc_0036d0:
    ldrb r0, [r5, #440]
    cmp r0, #3
    bne .Lloc_0036e8
    mov r1, #4
    mov r0, r5
    bl sub_002b08

@ File offset 0x36e8.
.Lloc_0036e8:
    ldr r0, [r5, #436]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_003718

@ File offset 0x36f8.
.Lloc_0036f8:
    add r1, r4, r4, lsl #1
    add r0, r5, r1, lsl #6
    add r0, r0, #444
    bl sub_0028cc
    ldr r0, [r5, #436]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_0036f8

@ File offset 0x3718.
.Lloc_003718:
    ldr r0, [r5, #1596]
    bl import_veneer_000530
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000538

@ File offset 0x372c.
.type sub_00372c, %function
sub_00372c:
#ifdef CRO_USE_CPP
    cpp_body config_call_and_return_value_at_00372c, 0x18
#else
    push {r4, lr}
    ldr r0, [r0, #1596]
    bl import_veneer_000540
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3744.
.type sub_003744, %function
sub_003744:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x3750.
.Lloc_003750:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #6
    add r0, r0, #444
    mov r0, r0
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_003750
    pop {r4, r5, r6, pc}

@ File offset 0x3770.
.type sub_003770, %function
sub_003770:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000548
    ldr r1, .Lloc_0037e8
    mov r3, #6
    mov r2, #48
    str r1, [r0], #148
    ldr r1, .Lloc_0037ec
    bl import_veneer_000238
    mov r5, #0
    str r5, [r0, #-20]!
    ldr r1, .Lloc_0037f0
    str r5, [r0, #4]
    str r5, [r0, #8]
    str r5, [r0, #12]
    str r5, [r0, #16]
    str r5, [r0, #308]!
    mov r3, #6
    mov r2, #192
    add r0, r0, #8
    bl import_veneer_000238
    sub r0, r0, #444
    str r5, [r0, #1596]
    str r5, [r0, #1604]
    strb r5, [r0, #441]
    strb r5, [r0, #440]
    str r4, [r0, #1600]
    pop {r4, r5, r6, pc}

@ File offset 0x37e8.
.Lloc_0037e8:
    .fill 0x4, 1, 0x00

@ File offset 0x37ec.
.Lloc_0037ec:
    .fill 0x4, 1, 0x00

@ File offset 0x37f0.
.Lloc_0037f0:
    .fill 0x4, 1, 0x00

@ File offset 0x37f4.
.type sub_0037f4, %function
sub_0037f4:
    push {r4, lr}
    ldr r2, .Lloc_003868
    ldr r1, [r0, #1596]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_003828
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #1596]

@ File offset 0x3828.
.Lloc_003828:
    mov r0, r4
    bl import_veneer_000550
    mov r0, r4
    nop {0}
    bl import_veneer_000558
    ldr r1, .Lloc_00386c
    mov r3, #6
    mov r2, #192
    add r0, r4, #444
    bl import_veneer_000560
    mov r0, r4
    nop {0}
    bl import_veneer_000568
    pop {r4, lr}
    nop {0}
    b import_veneer_0001d0

@ File offset 0x3868.
.Lloc_003868:
    .fill 0x4, 1, 0x00

@ File offset 0x386c.
.Lloc_00386c:
    .fill 0x4, 1, 0x00

@ File offset 0x3870.
.type sub_003870, %function
sub_003870:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #1596]
    ldr r1, .Lloc_0038d4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0038a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #1596]

@ File offset 0x38a0.
.Lloc_0038a0:
    mov r0, r4
    bl import_veneer_000550
    mov r0, r4
    nop {0}
    bl import_veneer_000558
    ldr r1, .Lloc_0038d8
    mov r3, #6
    mov r2, #192
    add r0, r4, #444
    bl import_veneer_000560
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000568

@ File offset 0x38d4.
.Lloc_0038d4:
    .fill 0x4, 1, 0x00

@ File offset 0x38d8.
.Lloc_0038d8:
    .fill 0x4, 1, 0x00

@ File offset 0x38dc.
.type sub_0038dc, %function
sub_0038dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    ldr r2, [r1, #8]
    vldr s0, [r1, #4]
    ldr r1, [r1, #12]
    sub sp, sp, #72
    str r0, [r4, #128]
    vstr s0, [r4, #132]
    str r1, [r4, #140]
    ldr r1, .Lloc_003a48
    str r2, [r4, #136]
    add r6, sp, #36
    mov r5, #0
    ldrd r2, [r1, #4]
    mov r0, r4
    strd r2, [sp, #60]
    vstr s0, [sp, #56]
    add r2, r1, #12
    ldr r1, [r1, #28]
    ldm r2, {r2, r3, ip}
    str r1, [sp, #52]
    stm r6, {r2, r3, ip}
    add r3, sp, #20
    vstr s0, [sp, #48]
    ldr r1, [r4, #140]
    mov r2, #8
    mov r6, #1
    stm r3, {r1, r5}
    add r3, sp, #8
    str r2, [sp, #32]
    str r5, [sp, #28]
    ldr r1, [r0, #136]
    add r2, sp, #36
    str r6, [sp, #4]
    stm r3, {r2, r6}
    add r2, sp, #56
    str r2, [sp]
    str r1, [sp, #16]
    ldr r1, [r0, #152]
    mov r3, #32
    mov r2, #0
    bl import_veneer_0003a0
    ldr r0, [r4, #152]
    ldr r1, [r0, #8]
    mov r0, #84
    bl import_veneer_000220
    cmp r0, #0
    blne import_veneer_000570
    str r0, [r4, #160]
    add r2, sp, #8
    mvn r1, #0
    str r5, [sp, #4]
    stm r2, {r1, r5}
    lsr r0, r1, #16
    str r1, [sp, #16]
    str r1, [sp, #20]
    str r1, [sp, #24]
    str r1, [sp, #28]
    str r0, [sp, #32]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    vldr s0, [r4, #152]
    add lr, sp, #32
    mov r0, #92
    mov r1, #32
    mov r2, #39
    mov r3, #35
    mov ip, #37
    vstr s0, [sp]
    stm lr, {r0, r1, r2, r3, ip}
    mov r1, sp
    strd r4, [sp, #4]
    ldr r0, [r4, #160]
    bl import_veneer_000578
    mov r0, r4
    bl import_veneer_0003a8
    mov r3, #1
    mov r2, #5
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000430
    add sp, sp, #72
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000440

@ File offset 0x3a48.
.Lloc_003a48:
    .fill 0x4, 1, 0x00

@ File offset 0x3a4c.
.type sub_003a4c, %function
sub_003a4c:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    mov r4, r0
    str r1, [r0, #136]
    ldr r5, [r0, #156]
    mov r7, #3
    bne .Lloc_003a7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3a7c.
.Lloc_003a7c:
    mov r0, r4
    bl import_veneer_0003a8
    movs r6, r0
    nop {0}
    bne .Lloc_003aa4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3aa4.
.Lloc_003aa4:
    ldr r0, [r4, #160]
    mov r1, r7
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0004d8
    mov r6, r0
    ldr r0, [r4, #136]
    mov r2, r6
    mov r1, r5
    bl import_veneer_0004e0
    ldr r0, [r4, #160]
    mov r3, #0
    mov r2, #1
    mov r1, r6
    bl import_veneer_0004e8
    str r5, [r4, #156]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3aec.
.type sub_003aec, %function
sub_003aec:
    push {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r6, r1
    mov r4, r0
    bl import_veneer_0003a8
    movs r5, r0
    beq .Lloc_003b2c
    ldr r0, [r4, #160]
    bl import_veneer_000580
    mov r3, #0
    mov r0, #128
    stm sp, {r0, r3}
    ldr r1, [r4, #128]
    mov r2, r6
    mov r0, r5
    bl import_veneer_000520

@ File offset 0x3b2c.
.Lloc_003b2c:
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x3b34.
.type sub_003b34, %function
sub_003b34:
    push {r4, lr}
    ldrb r1, [r0, #144]
    mov r4, r0
    cmp r1, #1
    moveq r1, #2
    strbeq r1, [r4, #144]
    beq .Lloc_003b64
    cmp r1, #3
    moveq r1, #4
    strbeq r1, [r0, #144]
    moveq r1, #0
    bleq import_veneer_000440

@ File offset 0x3b64.
.Lloc_003b64:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000538

@ File offset 0x3b70.
.type sub_003b70, %function
sub_003b70:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #144]
    mov r4, r1
    cmp r0, r4
    bne .Lloc_003b9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3b9c.
.Lloc_003b9c:
    cmp r4, #0
    strb r4, [r5, #144]
    beq .Lloc_003be4
    cmp r4, #1
    beq .Lloc_003bd4
    cmp r4, #2
    cmpne r4, #3
    beq .Lloc_003be4
    cmp r4, #4
    bne .Lloc_003be4
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000440

@ File offset 0x3bd4.
.Lloc_003bd4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000440

@ File offset 0x3be4.
.Lloc_003be4:
    pop {r4, r5, r6, pc}

@ File offset 0x3be8.
.type sub_003be8, %function
sub_003be8:
#ifdef CRO_USE_CPP
    cpp_body config_call_and_return_at_003be8_uint32, 0x4c
    .set .Lloc_003c30, sub_003be8 + 0x48
#else
    push {r4, lr}
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000548
    ldr r1, .Lloc_003c30
    mov r2, #0
    str r1, [r0]
    str r2, [r0, #128]
    str r2, [r0, #132]
    str r2, [r0, #136]
    str r2, [r0, #140]
    str r2, [r0, #148]
    strb r2, [r0, #144]
    str r2, [r0, #156]
    str r2, [r0, #160]
    str r4, [r0, #152]
    pop {r4, pc}

@ File offset 0x3c30.
.Lloc_003c30:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3c34.
.type sub_003c34, %function
sub_003c34:
    push {r4, lr}
    ldr r2, .Lloc_003c94
    ldr r1, [r0, #160]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_003c68
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #160]

@ File offset 0x3c68.
.Lloc_003c68:
    mov r0, r4
    bl import_veneer_000550
    mov r0, r4
    nop {0}
    bl import_veneer_000558
    mov r0, r4
    nop {0}
    bl import_veneer_000568
    pop {r4, lr}
    nop {0}
    b import_veneer_0001d0

@ File offset 0x3c94.
.Lloc_003c94:
    .fill 0x4, 1, 0x00

@ File offset 0x3c98.
.type sub_003c98, %function
sub_003c98:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    ldr r1, .Lloc_003ce8
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003cc8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #160]

@ File offset 0x3cc8.
.Lloc_003cc8:
    mov r0, r4
    bl import_veneer_000550
    mov r0, r4
    nop {0}
    bl import_veneer_000558
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000568

@ File offset 0x3ce8.
.Lloc_003ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cec.
.type sub_003cec, %function
sub_003cec:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    mov r4, r0
    ldr r6, [sp, #24]
    mov r8, r1
    mov r7, r3
    bne .Lloc_003d1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3d1c.
.Lloc_003d1c:
    cmp r6, #0
    bne .Lloc_003d38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3d38.
.Lloc_003d38:
    mov r2, #128
    mov r1, r8
    add r0, r4, #4
    bl import_veneer_000240
    add r0, r4, #168
    mov r1, r7
    stm r0, {r5, r7}
    mov r0, r5
    bl import_veneer_0003b8
    movs r8, r0
    nop {0}
    bne .Lloc_003d7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3d7c.
.Lloc_003d7c:
    ldr r1, [r4, #4]
    mov r0, r8
    bl import_veneer_0003c8
    movs r5, r0
    nop {0}
    bne .Lloc_003da8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3da8.
.Lloc_003da8:
    str r5, [r4, #176]
    str r5, [r4, #28]
    mov r1, r5
    mov r3, r6
    mov r2, #58
    mov r0, r8
    str r5, [r4, #32]
    bl import_veneer_000588
    movs r7, r0
    nop {0}
    bne .Lloc_003de8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3de8.
.Lloc_003de8:
    mov r3, r6
    mov r2, #25
    mov r1, r7
    mov r0, r8
    bl import_veneer_0003d0
    cmp r0, #0
    str r0, [r4, #64]
    bne .Lloc_003e1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3e1c.
.Lloc_003e1c:
    mov r3, r6
    mov r2, #28
    mov r1, r7
    mov r0, r8
    bl import_veneer_0003d8
    str r0, [r4, #68]
    ldr r1, [r4, #176]
    mov r3, r6
    mov r2, #57
    mov r0, r8
    bl import_veneer_000588
    movs r7, r0
    nop {0}
    bne .Lloc_003e68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3e68.
.Lloc_003e68:
    mov r3, r6
    mov r2, #25
    mov r1, r7
    mov r0, r8
    bl import_veneer_0003d0
    cmp r0, #0
    str r0, [r4, #100]
    bne .Lloc_003e9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3e9c.
.Lloc_003e9c:
    mov r3, r6
    mov r2, #28
    mov r1, r7
    mov r0, r8
    bl import_veneer_0003d8
    str r0, [r4, #104]
    mov r3, r6
    mov r2, #53
    mov r1, r5
    mov r0, r8
    bl import_veneer_000420
    cmp r0, #0
    str r0, [r4, #180]
    bne .Lloc_003ee8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3ee8.
.Lloc_003ee8:
    mov r3, r6
    mov r2, #55
    mov r1, r5
    mov r0, r8
    bl import_veneer_000420
    cmp r0, #0
    str r0, [r4, #184]
    bne .Lloc_003f1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3f1c.
.Lloc_003f1c:
    mov r3, r6
    mov r2, #52
    mov r1, r5
    mov r0, r8
    bl import_veneer_0003d0
    cmp r0, #0
    str r0, [r4, #188]
    bne .Lloc_003f54
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x3f54.
.Lloc_003f54:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3f58.
.type sub_003f58, %function
sub_003f58:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #136]
    add r0, r0, r1
    cmp r0, #0
    ldrge r1, [r5, #140]
    cmpge r1, r0
    movle r0, #0
    ble .Lloc_004008
    cmp r0, r1
    str r0, [r5, #136]
    bcc .Lloc_003f9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3f9c.
.Lloc_003f9c:
    mov r0, r5
    bl sub_0028d0
    ldr r0, [r5, #140]
    mov r4, r5
    cmp r0, #0
    beq .Lloc_004004
    ldr r0, [r4, #168]
    bl import_veneer_0003a8
    ldr r1, [r4, #180]
    ldr r2, [r4, #132]
    mov r6, r0
    bl import_veneer_000428
    ldrd r0, [r4, #136]
    cmp r0, r1
    bcc .Lloc_003fec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3fec.
.Lloc_003fec:
    ldr r0, [r4, #136]
    ldr r1, [r4, #184]
    add r0, r4, r0, lsl #2
    ldr r2, [r0, #144]
    mov r0, r6
    bl import_veneer_000428

@ File offset 0x4004.
.Lloc_004004:
    add r0, r5, #132

@ File offset 0x4008.
.Lloc_004008:
    pop {r4, r5, r6, pc}

@ File offset 0x400c.
.type sub_00400c, %function
sub_00400c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #168]
    mov r4, r1
    cmp r0, #0
    bne .Lloc_004038
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4038.
.Lloc_004038:
    add r1, r4, #12
    vldmia r4, {s0-s1}
    ldr r0, [r4, #8]
    vldmia r1, {s2-s6}
    add r1, r5, #132
    cmp r0, #0
    vstmia r1, {s0-s1}
    add r1, r5, #144
    str r0, [r5, #140]
    vstmia r1, {s2-s6}
    ldr r1, [r4, #32]
    mov r4, r5
    str r1, [r5, #164]
    beq .Lloc_0040c0
    ldr r0, [r4, #168]
    bl import_veneer_0003a8
    ldr r1, [r4, #180]
    ldr r2, [r4, #132]
    mov r6, r0
    bl import_veneer_000428
    ldrd r0, [r4, #136]
    cmp r0, r1
    bcc .Lloc_0040a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x40a8.
.Lloc_0040a8:
    ldr r0, [r4, #136]
    ldr r1, [r4, #184]
    add r0, r4, r0, lsl #2
    ldr r2, [r0, #144]
    mov r0, r6
    bl import_veneer_000428

@ File offset 0x40c0.
.Lloc_0040c0:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b sub_0028d0

@ File offset 0x40cc.
.type sub_0040cc, %function
sub_0040cc:
#ifdef CRO_USE_CPP
    cpp_body config_call_and_return_at_0040cc_uint32, 0x68
    .set .Lloc_004130, sub_0040cc + 0x64
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_004130
    mov r1, #128
    str r0, [r4]
    add r0, r4, #4
    bl import_veneer_0003c0
    mov r0, #0
    str r0, [r4, #132]
    str r0, [r4, #136]
    str r0, [r4, #140]
    str r0, [r4, #144]
    str r0, [r4, #148]
    str r0, [r4, #152]
    str r0, [r4, #156]
    str r0, [r4, #160]
    str r0, [r4, #164]
    str r0, [r4, #168]
    str r0, [r4, #180]
    str r0, [r4, #184]
    str r0, [r4, #188]
    str r0, [r4, #176]
    str r0, [r4, #172]
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4130.
.Lloc_004130:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x4134.
.type sub_004134, %function
sub_004134:
#ifdef CRO_USE_CPP
    cpp_body config_forward_at_004134, 0x4
#else
    b import_veneer_0001d0
#endif

@ File offset 0x4138.
.type sub_004138, %function
sub_004138:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x413c.
.type sub_00413c, %function
sub_00413c:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x4140.
.type sub_004140, %function
sub_004140:
#ifdef CRO_USE_CPP
    cpp_body config_empty_callback_at_0005c0, 4
#else
    bx lr
#endif

@ File offset 0x4144.
.type sub_004144, %function
sub_004144:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_004178
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00416c
    bl import_veneer_0002b8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x416c.
.Lloc_00416c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001d0

@ File offset 0x4178.
.Lloc_004178:
    .fill 0x4, 1, 0x00

@ File offset 0x417c.
.type sub_00417c, %function
sub_00417c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0041ac
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0041a4
    bl import_veneer_0002b8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x41a4.
.Lloc_0041a4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x41ac.
.Lloc_0041ac:
    .fill 0x4, 1, 0x00

@ File offset 0x41b0.
.type sub_0041b0, %function
sub_0041b0:
#ifdef CRO_USE_CPP
    cpp_body config_return_0_at_0041b0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x41b8.
.type sub_0041b8, %function
sub_0041b8:
#ifdef CRO_USE_CPP
    cpp_body config_return_1_at_0005b0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x41c0.
.type sub_0041c0, %function
sub_0041c0:
    push {r3, r4, r5, r6, r7, lr}
    sub r5, r0, #24
    mov r6, r1
    ldrb r0, [r0, #24]
    cmp r0, #3
    bne .Lloc_0042a8
    ldr r0, [r5, #32]
    ldr r0, [r0, #28]
    ldr r4, [r0, #8]
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_0042a8
    and r1, r6, #255
    mov r0, r4
    bl sub_002bdc
    cmp r0, #0
    beq .Lloc_0042a8
    ldr r6, .Lliteral_0042ac
    mvn r1, #0
    mov r0, r6
    bl import_veneer_000308
    cmp r0, #0
    beq .Lloc_00423c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000300

@ File offset 0x423c.
.Lloc_00423c:
    mov r0, r4
    bl sub_00323c
    ldr r2, [r5, #32]
    ldrb r1, [r0]
    mov r4, r0
    ldr r0, [r2, #28]
    cmp r1, #0
    mov r2, #3
    ldr r5, [r0, #4]
    bne .Lloc_004298
    ldr r0, .Lloc_0042b0
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, [r4, #16]
    cmp r0, #4
    bcc .Lloc_004290
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4290.
.Lloc_004290:
    ldr r0, [r4, #16]
    ldrb r2, [sp, r0]

@ File offset 0x4298.
.Lloc_004298:
    ldr r1, [r4, #4]
    mov r0, r5
    pop {r3, r4, r5, r6, r7, lr}
    b sub_00317c

@ File offset 0x42a8.
.Lloc_0042a8:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x42ac.
.Lliteral_0042ac:
    .word 0x00050005

@ File offset 0x42b0.
.Lloc_0042b0:
    .fill 0x4, 1, 0x00

@ File offset 0x42b4.
.type sub_0042b4, %function
sub_0042b4:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r0, #6
    subs r6, r0, #0
    mov r4, #0
    bls .Lloc_0042f4

@ File offset 0x42cc.
.Lloc_0042cc:
    and r0, r4, #255
    bl sub_002d54
    ldr r1, [r0, #8]
    cmp r1, r5
    ldrne r0, [r0, #12]
    cmpne r0, r5
    beq .Lloc_0042f8
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_0042cc

@ File offset 0x42f4.
.Lloc_0042f4:
    pop {r4, r5, r6, pc}

@ File offset 0x42f8.
.Lloc_0042f8:
    ldr r4, .Lliteral_00432c
    mvn r1, #0
    mov r0, r4
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_0042f4
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000300

@ File offset 0x432c.
.Lliteral_00432c:
    .word 0x00050005

@ File offset 0x4330.
.type sub_004330, %function
sub_004330:
#ifdef CRO_USE_CPP
    cpp_body config_set_byte_2c, 8
#else
    strb r1, [r0, #44]
    bx lr
#endif

@ File offset 0x4338.
.type sub_004338, %function
sub_004338:
#ifdef CRO_USE_CPP
    cpp_body config_forward_adjusted_at_004338, 0x8
#else
    sub r0, r0, #28
    b import_veneer_0001d0
#endif

@ File offset 0x4340.
.type sub_004340, %function
sub_004340:
#ifdef CRO_USE_CPP
    cpp_body config_sub_constant, 8
#else
    sub r0, r0, #28
    bx lr
#endif

@ File offset 0x4348.
.type sub_004348, %function
sub_004348:
#ifdef CRO_USE_CPP
    cpp_body config_initialize_scenegraph_at_004348, 0x2c0
    .set .Lloc_0043ac, sub_004348 + 0x64
    .set .Lloc_0043dc, sub_004348 + 0x94
    .set .Lloc_004404, sub_004348 + 0xbc
    .set .Lloc_004458, sub_004348 + 0x110
    .set .Lloc_004488, sub_004348 + 0x140
    .set .Lloc_0044b0, sub_004348 + 0x168
    .set .Lloc_004504, sub_004348 + 0x1bc
    .set .Lloc_004534, sub_004348 + 0x1ec
    .set .Lloc_004564, sub_004348 + 0x21c
    .set .Lliteral_00456c, sub_004348 + 0x224
    .set .Lliteral_004570, sub_004348 + 0x228
    .set .Lloc_004574, sub_004348 + 0x22c
    .set .Lloc_004578, sub_004348 + 0x230
    .set .Lloc_00457c, sub_004348 + 0x234
    .set .Lloc_004580, sub_004348 + 0x238
    .set .Ldata_004584, sub_004348 + 0x23c
    .set .Lloc_004594, sub_004348 + 0x24c
    .set .Lloc_004598, sub_004348 + 0x250
    .set .Lloc_00459c, sub_004348 + 0x254
    .set .Lloc_0045a0, sub_004348 + 0x258
    .set .Ldata_0045a4, sub_004348 + 0x25c
    .set .Lloc_0045c0, sub_004348 + 0x278
    .set .Lloc_0045c4, sub_004348 + 0x27c
    .set .Lloc_0045c8, sub_004348 + 0x280
    .set .Lloc_0045cc, sub_004348 + 0x284
    .set .Ldata_0045d0, sub_004348 + 0x288
    .set .Lloc_004604, sub_004348 + 0x2bc
#else
    ldr r0, .Lloc_004574
    vldr s0, .Lliteral_00456c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004578
    ldr r4, .Lliteral_004570
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004404
    ldr r0, .Lloc_004578
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_004404
    ldr r0, .Lloc_00457c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043dc
    ldr r0, .Lloc_00457c
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_0043dc
    ldr r1, .Lloc_004580
    add r0, pc, #472  @ .Ldata_004584
    str r4, [r1]

@ File offset 0x43ac.
.Lloc_0043ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_004570
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043ac
    ldr r0, .Lloc_00457c
    bl import_veneer_000598

@ File offset 0x43dc.
.Lloc_0043dc:
    ldr r0, .Lloc_004580
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004594
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004578
    bl import_veneer_000598

@ File offset 0x4404.
.Lloc_004404:
    ldr r0, .Lloc_004598
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044b0
    ldr r0, .Lloc_004598
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0044b0
    ldr r0, .Lloc_00459c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004488
    ldr r0, .Lloc_00459c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004488
    ldr r1, .Lloc_0045a0
    add r0, pc, #332  @ .Ldata_0045a4
    str r4, [r1]

@ File offset 0x4458.
.Lloc_004458:
    ldr r2, [r1]
    ldr r3, .Lliteral_004570
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004458
    ldr r0, .Lloc_00459c
    bl import_veneer_000598

@ File offset 0x4488.
.Lloc_004488:
    ldr r0, .Lloc_0045a0
    ldr r1, .Lloc_004594
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_0045c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004598
    bl import_veneer_000598

@ File offset 0x44b0.
.Lloc_0044b0:
    ldr r0, .Lloc_0045c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004564
    ldr r0, .Lloc_0045c4
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004564
    ldr r0, .Lloc_0045c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004534
    ldr r0, .Lloc_0045c8
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004534
    ldr r1, .Lloc_0045cc
    add r0, pc, #204  @ .Ldata_0045d0
    str r4, [r1]

@ File offset 0x4504.
.Lloc_004504:
    ldr r2, [r1]
    ldr r3, .Lliteral_004570
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004504
    ldr r0, .Lloc_0045c8
    bl import_veneer_000598

@ File offset 0x4534.
.Lloc_004534:
    ldr r0, .Lloc_0045cc
    ldr r1, .Lloc_0045c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004604
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0045c4
    pop {r4, lr}
    b import_veneer_000598

@ File offset 0x4564.
.Lloc_004564:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x456c.
.Lliteral_00456c:
    .word 0x3f32b8c3

@ File offset 0x4570.
.Lliteral_004570:
    .word 0x01000193

@ File offset 0x4574.
.Lloc_004574:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4578.
.Lloc_004578:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x457c.
.Lloc_00457c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4580.
.Lloc_004580:
    .fill 0x4, 1, 0x00

@ File offset 0x4584.
.Ldata_004584:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4594.
.Lloc_004594:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4598.
.Lloc_004598:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x459c.
.Lloc_00459c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x45a0.
.Lloc_0045a0:
    .fill 0x4, 1, 0x00

@ File offset 0x45a4.
.Ldata_0045a4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x45c0.
.Lloc_0045c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x45c4.
.Lloc_0045c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x45c8.
.Lloc_0045c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x45cc.
.Lloc_0045cc:
    .fill 0x4, 1, 0x00

@ File offset 0x45d0.
.Ldata_0045d0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4604.
.Lloc_004604:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4608.
.type sub_004608, %function
sub_004608:
#ifdef CRO_USE_CPP
    cpp_body config_initialize_scenegraph_at_004608, 0x2c0
    .set .Lloc_00466c, sub_004608 + 0x64
    .set .Lloc_00469c, sub_004608 + 0x94
    .set .Lloc_0046c4, sub_004608 + 0xbc
    .set .Lloc_004718, sub_004608 + 0x110
    .set .Lloc_004748, sub_004608 + 0x140
    .set .Lloc_004770, sub_004608 + 0x168
    .set .Lloc_0047c4, sub_004608 + 0x1bc
    .set .Lloc_0047f4, sub_004608 + 0x1ec
    .set .Lloc_004824, sub_004608 + 0x21c
    .set .Lliteral_00482c, sub_004608 + 0x224
    .set .Lliteral_004830, sub_004608 + 0x228
    .set .Lloc_004834, sub_004608 + 0x22c
    .set .Lloc_004838, sub_004608 + 0x230
    .set .Lloc_00483c, sub_004608 + 0x234
    .set .Lloc_004840, sub_004608 + 0x238
    .set .Ldata_004844, sub_004608 + 0x23c
    .set .Lloc_004854, sub_004608 + 0x24c
    .set .Lloc_004858, sub_004608 + 0x250
    .set .Lloc_00485c, sub_004608 + 0x254
    .set .Lloc_004860, sub_004608 + 0x258
    .set .Ldata_004864, sub_004608 + 0x25c
    .set .Lloc_004880, sub_004608 + 0x278
    .set .Lloc_004884, sub_004608 + 0x27c
    .set .Lloc_004888, sub_004608 + 0x280
    .set .Lloc_00488c, sub_004608 + 0x284
    .set .Ldata_004890, sub_004608 + 0x288
    .set .Lloc_0048c4, sub_004608 + 0x2bc
#else
    ldr r0, .Lloc_004834
    vldr s0, .Lliteral_00482c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004838
    ldr r4, .Lliteral_004830
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046c4
    ldr r0, .Lloc_004838
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_0046c4
    ldr r0, .Lloc_00483c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00469c
    ldr r0, .Lloc_00483c
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_00469c
    ldr r1, .Lloc_004840
    add r0, pc, #472  @ .Ldata_004844
    str r4, [r1]

@ File offset 0x466c.
.Lloc_00466c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004830
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00466c
    ldr r0, .Lloc_00483c
    bl import_veneer_000598

@ File offset 0x469c.
.Lloc_00469c:
    ldr r0, .Lloc_004840
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004854
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004838
    bl import_veneer_000598

@ File offset 0x46c4.
.Lloc_0046c4:
    ldr r0, .Lloc_004858
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004770
    ldr r0, .Lloc_004858
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004770
    ldr r0, .Lloc_00485c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004748
    ldr r0, .Lloc_00485c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004748
    ldr r1, .Lloc_004860
    add r0, pc, #332  @ .Ldata_004864
    str r4, [r1]

@ File offset 0x4718.
.Lloc_004718:
    ldr r2, [r1]
    ldr r3, .Lliteral_004830
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004718
    ldr r0, .Lloc_00485c
    bl import_veneer_000598

@ File offset 0x4748.
.Lloc_004748:
    ldr r0, .Lloc_004860
    ldr r1, .Lloc_004854
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004880
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004858
    bl import_veneer_000598

@ File offset 0x4770.
.Lloc_004770:
    ldr r0, .Lloc_004884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004824
    ldr r0, .Lloc_004884
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004824
    ldr r0, .Lloc_004888
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047f4
    ldr r0, .Lloc_004888
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0047f4
    ldr r1, .Lloc_00488c
    add r0, pc, #204  @ .Ldata_004890
    str r4, [r1]

@ File offset 0x47c4.
.Lloc_0047c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004830
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0047c4
    ldr r0, .Lloc_004888
    bl import_veneer_000598

@ File offset 0x47f4.
.Lloc_0047f4:
    ldr r0, .Lloc_00488c
    ldr r1, .Lloc_004880
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_0048c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004884
    pop {r4, lr}
    b import_veneer_000598

@ File offset 0x4824.
.Lloc_004824:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x482c.
.Lliteral_00482c:
    .word 0x3f32b8c3

@ File offset 0x4830.
.Lliteral_004830:
    .word 0x01000193

@ File offset 0x4834.
.Lloc_004834:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4838.
.Lloc_004838:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x483c.
.Lloc_00483c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4840.
.Lloc_004840:
    .fill 0x4, 1, 0x00

@ File offset 0x4844.
.Ldata_004844:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4854.
.Lloc_004854:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4858.
.Lloc_004858:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x485c.
.Lloc_00485c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4860.
.Lloc_004860:
    .fill 0x4, 1, 0x00

@ File offset 0x4864.
.Ldata_004864:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4880.
.Lloc_004880:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4884.
.Lloc_004884:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4888.
.Lloc_004888:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x488c.
.Lloc_00488c:
    .fill 0x4, 1, 0x00

@ File offset 0x4890.
.Ldata_004890:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x48c4.
.Lloc_0048c4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x48c8.
.type sub_0048c8, %function
sub_0048c8:
#ifdef CRO_USE_CPP
    cpp_body config_initialize_scenegraph_at_0048c8, 0x2c0
    .set .Lloc_00492c, sub_0048c8 + 0x64
    .set .Lloc_00495c, sub_0048c8 + 0x94
    .set .Lloc_004984, sub_0048c8 + 0xbc
    .set .Lloc_0049d8, sub_0048c8 + 0x110
    .set .Lloc_004a08, sub_0048c8 + 0x140
    .set .Lloc_004a30, sub_0048c8 + 0x168
    .set .Lloc_004a84, sub_0048c8 + 0x1bc
    .set .Lloc_004ab4, sub_0048c8 + 0x1ec
    .set .Lloc_004ae4, sub_0048c8 + 0x21c
    .set .Lliteral_004aec, sub_0048c8 + 0x224
    .set .Lliteral_004af0, sub_0048c8 + 0x228
    .set .Lloc_004af4, sub_0048c8 + 0x22c
    .set .Lloc_004af8, sub_0048c8 + 0x230
    .set .Lloc_004afc, sub_0048c8 + 0x234
    .set .Lloc_004b00, sub_0048c8 + 0x238
    .set .Ldata_004b04, sub_0048c8 + 0x23c
    .set .Lloc_004b14, sub_0048c8 + 0x24c
    .set .Lloc_004b18, sub_0048c8 + 0x250
    .set .Lloc_004b1c, sub_0048c8 + 0x254
    .set .Lloc_004b20, sub_0048c8 + 0x258
    .set .Ldata_004b24, sub_0048c8 + 0x25c
    .set .Lloc_004b40, sub_0048c8 + 0x278
    .set .Lloc_004b44, sub_0048c8 + 0x27c
    .set .Lloc_004b48, sub_0048c8 + 0x280
    .set .Lloc_004b4c, sub_0048c8 + 0x284
    .set .Ldata_004b50, sub_0048c8 + 0x288
    .set .Lloc_004b84, sub_0048c8 + 0x2bc
#else
    ldr r0, .Lloc_004af4
    vldr s0, .Lliteral_004aec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004af8
    ldr r4, .Lliteral_004af0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004984
    ldr r0, .Lloc_004af8
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_004984
    ldr r0, .Lloc_004afc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00495c
    ldr r0, .Lloc_004afc
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_00495c
    ldr r1, .Lloc_004b00
    add r0, pc, #472  @ .Ldata_004b04
    str r4, [r1]

@ File offset 0x492c.
.Lloc_00492c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004af0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00492c
    ldr r0, .Lloc_004afc
    bl import_veneer_000598

@ File offset 0x495c.
.Lloc_00495c:
    ldr r0, .Lloc_004b00
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004b14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004af8
    bl import_veneer_000598

@ File offset 0x4984.
.Lloc_004984:
    ldr r0, .Lloc_004b18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a30
    ldr r0, .Lloc_004b18
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004a30
    ldr r0, .Lloc_004b1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a08
    ldr r0, .Lloc_004b1c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004a08
    ldr r1, .Lloc_004b20
    add r0, pc, #332  @ .Ldata_004b24
    str r4, [r1]

@ File offset 0x49d8.
.Lloc_0049d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004af0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0049d8
    ldr r0, .Lloc_004b1c
    bl import_veneer_000598

@ File offset 0x4a08.
.Lloc_004a08:
    ldr r0, .Lloc_004b20
    ldr r1, .Lloc_004b14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004b40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b18
    bl import_veneer_000598

@ File offset 0x4a30.
.Lloc_004a30:
    ldr r0, .Lloc_004b44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ae4
    ldr r0, .Lloc_004b44
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004ae4
    ldr r0, .Lloc_004b48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ab4
    ldr r0, .Lloc_004b48
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004ab4
    ldr r1, .Lloc_004b4c
    add r0, pc, #204  @ .Ldata_004b50
    str r4, [r1]

@ File offset 0x4a84.
.Lloc_004a84:
    ldr r2, [r1]
    ldr r3, .Lliteral_004af0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a84
    ldr r0, .Lloc_004b48
    bl import_veneer_000598

@ File offset 0x4ab4.
.Lloc_004ab4:
    ldr r0, .Lloc_004b4c
    ldr r1, .Lloc_004b40
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004b84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004b44
    pop {r4, lr}
    b import_veneer_000598

@ File offset 0x4ae4.
.Lloc_004ae4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4aec.
.Lliteral_004aec:
    .word 0x3f32b8c3

@ File offset 0x4af0.
.Lliteral_004af0:
    .word 0x01000193

@ File offset 0x4af4.
.Lloc_004af4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4af8.
.Lloc_004af8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4afc.
.Lloc_004afc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b00.
.Lloc_004b00:
    .fill 0x4, 1, 0x00

@ File offset 0x4b04.
.Ldata_004b04:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b14.
.Lloc_004b14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b18.
.Lloc_004b18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b1c.
.Lloc_004b1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b20.
.Lloc_004b20:
    .fill 0x4, 1, 0x00

@ File offset 0x4b24.
.Ldata_004b24:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4b40.
.Lloc_004b40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4b44.
.Lloc_004b44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4b48.
.Lloc_004b48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4b4c.
.Lloc_004b4c:
    .fill 0x4, 1, 0x00

@ File offset 0x4b50.
.Ldata_004b50:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4b84.
.Lloc_004b84:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4b88.
.type sub_004b88, %function
sub_004b88:
    ldr r2, .Lloc_004f4c
    ldr r0, .Lloc_004f50
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    add r1, r2, #772
    vldr s0, .Lliteral_004f48
    vstr s0, [r2]
    ldr r3, [r0]
    str r3, [r1, #492]
    ldr r3, [r0]
    str r3, [r1, #496]
    ldr r3, [r0]
    str r3, [r1, #500]
    ldr r3, [r0]
    str r3, [r1, #504]
    ldr r3, [r0]
    str r3, [r1, #508]
    ldr r3, [r0]
    str r3, [r1, #512]
    ldr r3, [r0]
    str r3, [r1, #532]
    ldr r3, [r0]
    str r3, [r1, #536]
    ldr r3, [r0]
    str r3, [r1, #540]
    ldr r3, [r0]
    str r3, [r1, #544]
    ldr r3, [r0]
    str r3, [r1, #548]
    ldr r3, [r0]
    str r3, [r1, #552]
    ldr r3, [r0]
    str r3, [r1, #572]
    ldr r3, [r0]
    str r3, [r1, #576]
    ldr r3, [r0]
    str r3, [r1, #580]
    ldr r3, [r0]
    str r3, [r1, #584]
    ldr r3, [r0]
    str r3, [r1, #588]
    ldr r3, [r0]
    str r3, [r1, #592]
    ldr r3, [r0]
    str r3, [r1, #612]
    ldr r3, [r0]
    str r3, [r1, #616]
    ldr r3, [r0]
    str r3, [r1, #620]
    ldr r3, [r0]
    str r3, [r1, #624]
    ldr r3, [r0]
    str r3, [r1, #628]
    ldr r3, [r0]
    str r3, [r1, #632]
    ldr r3, [r0]
    str r3, [r1, #652]
    ldr r3, [r0]
    str r3, [r1, #656]
    ldr r3, [r0]
    str r3, [r1, #660]
    ldr r3, [r0]
    str r3, [r1, #664]
    ldr r3, [r0]
    str r3, [r1, #668]
    ldr r3, [r0]
    str r3, [r1, #672]
    ldr r3, [r0]
    str r3, [r1, #692]
    ldr r3, [r0]
    str r3, [r1, #696]
    ldr r3, [r0]
    str r3, [r1, #700]
    ldr r3, [r0]
    str r3, [r1, #704]
    ldr r3, [r0]
    str r3, [r1, #708]
    ldr r3, [r0]
    add r0, r2, #1024
    str r3, [r1, #712]
    add r1, r0, #228
    vldmia r1, {s0-s7}
    add r1, r2, #24
    vstmia r1, {s0-s7}
    ldr r1, [r0, #260]
    str r1, [r2, #56]
    add r1, r2, #772
    vldmia r1, {s0-s7}
    add r1, r2, #60
    vstmia r1, {s0-s7}
    ldr r1, [r2, #804]
    str r1, [r2, #92]
    add r1, r2, #812
    vldmia r1, {s0-s7}
    add r1, r2, #96
    vstmia r1, {s0-s7}
    ldr r1, [r2, #844]
    str r1, [r2, #128]
    add r1, r0, #268
    vldmia r1, {s0-s7}
    add r1, r2, #152
    vstmia r1, {s0-s7}
    ldr r1, [r0, #300]
    str r1, [r2, #184]
    add r1, r2, #852
    vldmia r1, {s0-s7}
    add r1, r2, #188
    vstmia r1, {s0-s7}
    ldr r1, [r2, #884]
    str r1, [r2, #220]
    add r1, r2, #892
    vldmia r1, {s0-s7}
    add r1, r2, #224
    vstmia r1, {s0-s7}
    ldr r1, [r2, #924]
    str r1, [r2, #256]
    add r1, r0, #308
    vldmia r1, {s0-s7}
    add r1, r2, #280
    vstmia r1, {s0-s7}
    ldr r1, [r0, #340]
    str r1, [r2, #312]
    add r1, r2, #932
    vldmia r1, {s0-s7}
    add r1, r2, #316
    vstmia r1, {s0-s7}
    ldr r1, [r2, #964]
    str r1, [r2, #348]
    add r1, r2, #972
    vldmia r1, {s0-s7}
    add r1, r2, #352
    vstmia r1, {s0-s7}
    ldr r1, [r2, #1004]
    str r1, [r2, #384]
    add r1, r0, #348
    vldmia r1, {s0-s7}
    add r1, r2, #408
    vstmia r1, {s0-s7}
    ldr r1, [r0, #380]
    str r1, [r2, #440]
    add r1, r2, #1012
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #444]
    add r1, r2, #448
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r2, #1044]
    str r1, [r2, #476]
    add r1, r0, #28
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #480]
    add r1, r2, #484
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r0, #60]
    str r1, [r2, #512]
    add r1, r0, #388
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #536]
    add r1, r2, #540
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r0, #420]
    str r1, [r2, #568]
    add r1, r0, #68
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #572]
    add r1, r2, #576
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r0, #100]
    str r1, [r2, #604]
    add r1, r0, #108
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #608]
    add r1, r2, #612
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r0, #140]
    str r1, [r2, #640]
    add r1, r0, #428
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #664]
    add r1, r2, #668
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r0, #460]
    str r1, [r2, #696]
    add r1, r0, #148
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #700]
    add r1, r2, #704
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r1, [r0, #180]
    str r1, [r2, #732]
    add r1, r0, #188
    ldm r1, {r1, r3, r4, r5, r6, r7, ip, lr}
    str r1, [r2, #736]
    add r1, r2, #740
    stm r1, {r3, r4, r5, r6, r7, ip, lr}
    ldr r0, [r0, #220]
    ldr r4, .Lliteral_004f58
    str r0, [r2, #768]
    ldr r0, .Lloc_004f54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f40
    ldr r0, .Lloc_004f54
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_004f40
    ldr r0, .Lloc_004f5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f18
    ldr r0, .Lloc_004f5c
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_004f18
    ldr r1, .Lloc_004f60
    add r0, pc, #124  @ .Ldata_004f64
    str r4, [r1]

@ File offset 0x4ee8.
.Lloc_004ee8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ee8
    ldr r0, .Lloc_004f5c
    bl import_veneer_000598

@ File offset 0x4f18.
.Lloc_004f18:
    ldr r0, .Lloc_004f60
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_004f74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f54
    bl import_veneer_000598

@ File offset 0x4f40.
.Lloc_004f40:
    ldr r0, .Lloc_004f78
    b .Lloc_004f7c

@ File offset 0x4f48.
.Lliteral_004f48:
    .word 0x3f32b8c3

@ File offset 0x4f4c.
.Lloc_004f4c:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x4f50.
.Lloc_004f50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4f54.
.Lloc_004f54:
    .fill 0x4, 1, 0x00

@ File offset 0x4f58.
.Lliteral_004f58:
    .word 0x01000193

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4f5c.
.Lloc_004f5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4f60.
.Lloc_004f60:
    .fill 0x4, 1, 0x00

@ File offset 0x4f64.
.Ldata_004f64:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4f74.
.Lloc_004f74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4f78.
.Lloc_004f78:
    .fill 0x4, 1, 0x00

@ File offset 0x4f7c.
.Lloc_004f7c:
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005024
    ldr r0, .Lloc_004f78
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_005024
    ldr r0, .Lloc_0050e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ffc
    ldr r0, .Lloc_0050e0
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_004ffc
    ldr r1, .Lloc_0050e4
    add r0, pc, #284  @ .Ldata_0050e8
    str r4, [r1]

@ File offset 0x4fcc.
.Lloc_004fcc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fcc
    ldr r0, .Lloc_0050e0
    bl import_veneer_000598

@ File offset 0x4ffc.
.Lloc_004ffc:
    ldr r0, .Lloc_0050e4
    ldr r1, .Lloc_004f74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_005104
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f78
    bl import_veneer_000598

@ File offset 0x5024.
.Lloc_005024:
    ldr r0, .Lloc_005108
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050d8
    ldr r0, .Lloc_005108
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0050d8
    ldr r0, .Lloc_00510c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050a8
    ldr r0, .Lloc_00510c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0050a8
    ldr r1, .Lloc_005110
    add r0, pc, #156  @ .Ldata_005114
    str r4, [r1]

@ File offset 0x5078.
.Lloc_005078:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005078
    ldr r0, .Lloc_00510c
    bl import_veneer_000598

@ File offset 0x50a8.
.Lloc_0050a8:
    ldr r0, .Lloc_005110
    ldr r1, .Lloc_005104
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_005148
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #12
    ldr r0, .Lloc_005108
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000598

@ File offset 0x50d8.
.Lloc_0050d8:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x50e0.
.Lloc_0050e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x50e4.
.Lloc_0050e4:
    .fill 0x4, 1, 0x00

@ File offset 0x50e8.
.Ldata_0050e8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5104.
.Lloc_005104:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5108.
.Lloc_005108:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x510c.
.Lloc_00510c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5110.
.Lloc_005110:
    .fill 0x4, 1, 0x00

@ File offset 0x5114.
.Ldata_005114:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5148.
.Lloc_005148:
    .fill 0x4, 1, 0x00

@ File offset 0x514c.
.type sub_00514c, %function
sub_00514c:
#ifdef CRO_USE_CPP
    cpp_body config_initialize_scenegraph_at_00514c, 0x2c0
    .set .Lloc_0051b0, sub_00514c + 0x64
    .set .Lloc_0051e0, sub_00514c + 0x94
    .set .Lloc_005208, sub_00514c + 0xbc
    .set .Lloc_00525c, sub_00514c + 0x110
    .set .Lloc_00528c, sub_00514c + 0x140
    .set .Lloc_0052b4, sub_00514c + 0x168
    .set .Lloc_005308, sub_00514c + 0x1bc
    .set .Lloc_005338, sub_00514c + 0x1ec
    .set .Lloc_005368, sub_00514c + 0x21c
    .set .Lliteral_005370, sub_00514c + 0x224
    .set .Lliteral_005374, sub_00514c + 0x228
    .set .Lloc_005378, sub_00514c + 0x22c
    .set .Lloc_00537c, sub_00514c + 0x230
    .set .Lloc_005380, sub_00514c + 0x234
    .set .Lloc_005384, sub_00514c + 0x238
    .set .Ldata_005388, sub_00514c + 0x23c
    .set .Lloc_005398, sub_00514c + 0x24c
    .set .Lloc_00539c, sub_00514c + 0x250
    .set .Lloc_0053a0, sub_00514c + 0x254
    .set .Lloc_0053a4, sub_00514c + 0x258
    .set .Ldata_0053a8, sub_00514c + 0x25c
    .set .Lloc_0053c4, sub_00514c + 0x278
    .set .Lloc_0053c8, sub_00514c + 0x27c
    .set .Lloc_0053cc, sub_00514c + 0x280
    .set .Lloc_0053d0, sub_00514c + 0x284
    .set .Ldata_0053d4, sub_00514c + 0x288
    .set .Lloc_005408, sub_00514c + 0x2bc
#else
    ldr r0, .Lloc_005378
    vldr s0, .Lliteral_005370
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00537c
    ldr r4, .Lliteral_005374
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005208
    ldr r0, .Lloc_00537c
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_005208
    ldr r0, .Lloc_005380
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051e0
    ldr r0, .Lloc_005380
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_0051e0
    ldr r1, .Lloc_005384
    add r0, pc, #472  @ .Ldata_005388
    str r4, [r1]

@ File offset 0x51b0.
.Lloc_0051b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005374
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051b0
    ldr r0, .Lloc_005380
    bl import_veneer_000598

@ File offset 0x51e0.
.Lloc_0051e0:
    ldr r0, .Lloc_005384
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_005398
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00537c
    bl import_veneer_000598

@ File offset 0x5208.
.Lloc_005208:
    ldr r0, .Lloc_00539c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052b4
    ldr r0, .Lloc_00539c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0052b4
    ldr r0, .Lloc_0053a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00528c
    ldr r0, .Lloc_0053a0
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_00528c
    ldr r1, .Lloc_0053a4
    add r0, pc, #332  @ .Ldata_0053a8
    str r4, [r1]

@ File offset 0x525c.
.Lloc_00525c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005374
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00525c
    ldr r0, .Lloc_0053a0
    bl import_veneer_000598

@ File offset 0x528c.
.Lloc_00528c:
    ldr r0, .Lloc_0053a4
    ldr r1, .Lloc_005398
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_0053c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00539c
    bl import_veneer_000598

@ File offset 0x52b4.
.Lloc_0052b4:
    ldr r0, .Lloc_0053c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005368
    ldr r0, .Lloc_0053c8
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_005368
    ldr r0, .Lloc_0053cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005338
    ldr r0, .Lloc_0053cc
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_005338
    ldr r1, .Lloc_0053d0
    add r0, pc, #204  @ .Ldata_0053d4
    str r4, [r1]

@ File offset 0x5308.
.Lloc_005308:
    ldr r2, [r1]
    ldr r3, .Lliteral_005374
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005308
    ldr r0, .Lloc_0053cc
    bl import_veneer_000598

@ File offset 0x5338.
.Lloc_005338:
    ldr r0, .Lloc_0053d0
    ldr r1, .Lloc_0053c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_005408
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0053c8
    pop {r4, lr}
    b import_veneer_000598

@ File offset 0x5368.
.Lloc_005368:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5370.
.Lliteral_005370:
    .word 0x3f32b8c3

@ File offset 0x5374.
.Lliteral_005374:
    .word 0x01000193

@ File offset 0x5378.
.Lloc_005378:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x537c.
.Lloc_00537c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5380.
.Lloc_005380:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5384.
.Lloc_005384:
    .fill 0x4, 1, 0x00

@ File offset 0x5388.
.Ldata_005388:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5398.
.Lloc_005398:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x539c.
.Lloc_00539c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53a0.
.Lloc_0053a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53a4.
.Lloc_0053a4:
    .fill 0x4, 1, 0x00

@ File offset 0x53a8.
.Ldata_0053a8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53c4.
.Lloc_0053c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x53c8.
.Lloc_0053c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x53cc.
.Lloc_0053cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x53d0.
.Lloc_0053d0:
    .fill 0x4, 1, 0x00

@ File offset 0x53d4.
.Ldata_0053d4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5408.
.Lloc_005408:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x540c.
.type sub_00540c, %function
sub_00540c:
#ifdef CRO_USE_CPP
    cpp_body config_initialize_scenegraph_at_00540c, 0x2c0
    .set .Lloc_005470, sub_00540c + 0x64
    .set .Lloc_0054a0, sub_00540c + 0x94
    .set .Lloc_0054c8, sub_00540c + 0xbc
    .set .Lloc_00551c, sub_00540c + 0x110
    .set .Lloc_00554c, sub_00540c + 0x140
    .set .Lloc_005574, sub_00540c + 0x168
    .set .Lloc_0055c8, sub_00540c + 0x1bc
    .set .Lloc_0055f8, sub_00540c + 0x1ec
    .set .Lloc_005628, sub_00540c + 0x21c
    .set .Lliteral_005630, sub_00540c + 0x224
    .set .Lliteral_005634, sub_00540c + 0x228
    .set .Lloc_005638, sub_00540c + 0x22c
    .set .Lloc_00563c, sub_00540c + 0x230
    .set .Lloc_005640, sub_00540c + 0x234
    .set .Lloc_005644, sub_00540c + 0x238
    .set .Ldata_005648, sub_00540c + 0x23c
    .set .Lloc_005658, sub_00540c + 0x24c
    .set .Lloc_00565c, sub_00540c + 0x250
    .set .Lloc_005660, sub_00540c + 0x254
    .set .Lloc_005664, sub_00540c + 0x258
    .set .Ldata_005668, sub_00540c + 0x25c
    .set .Lloc_005684, sub_00540c + 0x278
    .set .Lloc_005688, sub_00540c + 0x27c
    .set .Lloc_00568c, sub_00540c + 0x280
    .set .Lloc_005690, sub_00540c + 0x284
    .set .Ldata_005694, sub_00540c + 0x288
    .set .Lloc_0056c8, sub_00540c + 0x2bc
#else
    ldr r0, .Lloc_005638
    vldr s0, .Lliteral_005630
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00563c
    ldr r4, .Lliteral_005634
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054c8
    ldr r0, .Lloc_00563c
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_0054c8
    ldr r0, .Lloc_005640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054a0
    ldr r0, .Lloc_005640
    bl import_veneer_000590
    cmp r0, #0
    beq .Lloc_0054a0
    ldr r1, .Lloc_005644
    add r0, pc, #472  @ .Ldata_005648
    str r4, [r1]

@ File offset 0x5470.
.Lloc_005470:
    ldr r2, [r1]
    ldr r3, .Lliteral_005634
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005470
    ldr r0, .Lloc_005640
    bl import_veneer_000598

@ File offset 0x54a0.
.Lloc_0054a0:
    ldr r0, .Lloc_005644
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_005658
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00563c
    bl import_veneer_000598

@ File offset 0x54c8.
.Lloc_0054c8:
    ldr r0, .Lloc_00565c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005574
    ldr r0, .Lloc_00565c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_005574
    ldr r0, .Lloc_005660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00554c
    ldr r0, .Lloc_005660
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_00554c
    ldr r1, .Lloc_005664
    add r0, pc, #332  @ .Ldata_005668
    str r4, [r1]

@ File offset 0x551c.
.Lloc_00551c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005634
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00551c
    ldr r0, .Lloc_005660
    bl import_veneer_000598

@ File offset 0x554c.
.Lloc_00554c:
    ldr r0, .Lloc_005664
    ldr r1, .Lloc_005658
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_005684
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00565c
    bl import_veneer_000598

@ File offset 0x5574.
.Lloc_005574:
    ldr r0, .Lloc_005688
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005628
    ldr r0, .Lloc_005688
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_005628
    ldr r0, .Lloc_00568c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0055f8
    ldr r0, .Lloc_00568c
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0055f8
    ldr r1, .Lloc_005690
    add r0, pc, #204  @ .Ldata_005694
    str r4, [r1]

@ File offset 0x55c8.
.Lloc_0055c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005634
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055c8
    ldr r0, .Lloc_00568c
    bl import_veneer_000598

@ File offset 0x55f8.
.Lloc_0055f8:
    ldr r0, .Lloc_005690
    ldr r1, .Lloc_005684
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005a0
    ldr r0, .Lloc_0056c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005688
    pop {r4, lr}
    b import_veneer_000598

@ File offset 0x5628.
.Lloc_005628:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5630.
.Lliteral_005630:
    .word 0x3f32b8c3

@ File offset 0x5634.
.Lliteral_005634:
    .word 0x01000193

@ File offset 0x5638.
.Lloc_005638:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x563c.
.Lloc_00563c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5640.
.Lloc_005640:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5644.
.Lloc_005644:
    .fill 0x4, 1, 0x00

@ File offset 0x5648.
.Ldata_005648:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5658.
.Lloc_005658:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x565c.
.Lloc_00565c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5660.
.Lloc_005660:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5664.
.Lloc_005664:
    .fill 0x4, 1, 0x00

@ File offset 0x5668.
.Ldata_005668:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5684.
.Lloc_005684:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5688.
.Lloc_005688:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x568c.
.Lloc_00568c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5690.
.Lloc_005690:
    .fill 0x4, 1, 0x00

@ File offset 0x5694.
.Ldata_005694:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x56c8.
.Lloc_0056c8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x56cc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x577c.
.Lloc_00577c:
    .fill 0x4, 1, 0x00

@ File offset 0x5780.
.Lloc_005780:
    .fill 0x4, 1, 0x00

@ File offset 0x5784.
.Lloc_005784:
    .fill 0x4, 1, 0x00

@ File offset 0x5788.
.Lloc_005788:
    .fill 0x4, 1, 0x00

@ File offset 0x578c.
.Lloc_00578c:
    .fill 0x4, 1, 0x00

@ File offset 0x5790.
text_end:
    .fill 0x870, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x00020100, 0x04030200, 0x00000005, 0x03020100
    .word 0xffff0504, 0x00000001, 0x00000005, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x0000000e, 0x00000011, 0x00000002, 0x00000003
    .word 0x0000000f, 0x00000010, 0xffffffff, 0x00000006
    .word 0x00000009, 0x00000004, 0x00000005, 0x00000007
    .word 0x00000008, 0xffffffff, 0x0000000a, 0x0000000d
    .word 0x00000006, 0x00000007, 0x0000000b, 0x0000000c
    .word 0xffffffff, 0x00000012, 0x00000015, 0x00000008
    .word 0x00000009, 0x00000013, 0x00000014, 0xffffffff
    .word 0x00000016, 0x00000019, 0x0000000a, 0x0000000b
    .word 0x00000017, 0x00000018, 0xffffffff, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000020
    .word 0xffffffff, 0x00000000, 0x0000002e, 0x00000079
    .fill 0x4, 1, 0x00
    .word 0x00010101, 0x00000000, 0x00000020, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x0000002f, 0x00000006, 0x00000000, 0x00010001

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001800, 0x00000000, 0x00001c00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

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
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6e6f6336
    .word 0x31676966, 0x6e6f4330, 0x50676966, 0x45636f72
    .word 0x61334e00, 0x63367070, 0x69666e6f, 0x43313167
    .word 0x69666e6f, 0x61724667, 0x0045656d, 0x7061334e
    .word 0x6f633670, 0x6769666e, 0x6f433631, 0x6769666e
    .word 0x69564955, 0x6f507765, 0x00456c6f, 0x7061334e
    .word 0x6f633670, 0x6769666e, 0x6f433731, 0x6769666e
    .word 0x65776f4c, 0x44495572, 0x45776172, 0x61334e00
    .word 0x63367070, 0x69666e6f, 0x43373167, 0x69666e6f
    .word 0x70705567, 0x49557265, 0x77617244, 0x334e0045
    .word 0x36707061, 0x666e6f63, 0x34326769, 0x666e6f43
    .word 0x6f4c6769, 0x55726577, 0x73694c49, 0x65744974
    .word 0x6a624f6d, 0x344e0045, 0x326c6667, 0x6f727034
    .word 0x42313163, 0x50657361, 0x65636f72, 0x00457373
    .word 0x7061364e, 0x62696c70, 0x61726635, 0x4339656d
    .word 0x536c6c65, 0x72657075, 0xffff0045, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x3c, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffffe4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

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
    .fill 0x24, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xba4, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "Config"

@ File offset 0x7007.
module_name_end:
    .byte 0x00

@ File offset 0x7008.
segments:
    .word 0x000180, 0x5610, 0  @ segment 0
    .word 0x006000, 0x460, 1  @ segment 1
    .word 0x00aab0, 0x678, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x7044.
segments_end:
named_exports:
    .word 0x00705c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x704c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x705c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x706f.
export_strings_end:
    .byte 0x00

@ File offset 0x7070.
import_patches:
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004501, 2, 0, 0, 0, 0x0
    cro_patch 0x000045c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004838 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004af8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00537c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00563c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004598 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004858 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00539c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00565c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0045c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005108 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005688 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00457c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00483c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004afc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005380 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005640 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00459c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00485c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005660 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0045c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004888 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00510c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00568c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003981, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00003801, 2, 0, 0, 0, 0x0
    cro_patch 0x00003dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00003881, 2, 0, 0, 0, 0x0
    cro_patch 0x00003e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00003b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00004141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00004241, 2, 1, 0, 0, 0x0
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004f50 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004594 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005398 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005658 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0045c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002ec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x0
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001601, 2, 0, 0, 0, 0x0
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001241, 2, 1, 0, 0, 0x0
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001141, 2, 0, 0, 0, 0x8
    cro_patch 0x00001501, 2, 0, 0, 0, 0x8
    cro_patch 0x00001701, 2, 0, 0, 0, 0x8
    cro_patch 0x00001781, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 1, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001581, 2, 0, 0, 0, 0x8
    cro_patch 0x00001641, 2, 1, 0, 0, 0x8
    cro_patch 0x00001281, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005384 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0045a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0045cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00488c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005110 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005690 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7bf8.
import_patches_end:
named_imports:
    .word 0x008118, 0x007070  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x008128, 0x00707c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x008138, 0x007088  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x008159, 0x007094  @ __aeabi_vec_dtor (VA 0x00100f1c Thumb)
    .word 0x00816a, 0x0070a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00817e, 0x0070ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008192, 0x0070b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0081a5, 0x0070dc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0081ac, 0x0070e8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00820e, 0x007130  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008282, 0x007178  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008305, 0x0071c0  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00834b, 0x007208  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0083a0, 0x007250  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0083fe, 0x007298  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x008429, 0x0072a4  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x008455, 0x0072b0  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x008497, 0x0072bc  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0084c4, 0x0072d4  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x008529, 0x0072e0  @ _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
    .word 0x008559, 0x0072ec  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x008591, 0x007304  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0085cc, 0x00731c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008608, 0x007334  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00864b, 0x00734c  @ _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
    .word 0x00868e, 0x007358  @ _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
    .word 0x0086d1, 0x007364  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0086f4, 0x007370  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008714, 0x007394  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008734, 0x0073a0  @ _ZN3app2ui6UIView11GetLytSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a3c ARM)
    .word 0x00876c, 0x0073ac  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0087df, 0x0073c4  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008802, 0x0073dc  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00882b, 0x0073e8  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008846, 0x0073f4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x0088d9, 0x007400  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x0088f6, 0x00740c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00892b, 0x007418  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x008948, 0x007424  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x008989, 0x007430  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00899f, 0x00743c  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x0089c7, 0x007448  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x0089ee, 0x007454  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x008a17, 0x007460  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x008a61, 0x00746c  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x008a8c, 0x007478  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x008b0a, 0x007484  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x008b37, 0x007490  @ _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
    .word 0x008b76, 0x00749c  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x008be5, 0x0074a8  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x008c07, 0x0074b4  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x008c35, 0x0074c0  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x008c62, 0x0074cc  @ _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
    .word 0x008c90, 0x0074d8  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x008cc1, 0x0074e4  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x008cf1, 0x0074f0  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008d23, 0x0074fc  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x008d55, 0x007508  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x008d85, 0x007514  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x002ce4c8 ARM)
    .word 0x008de4, 0x007520  @ _ZN3App4Tool15MessageMenuView5SetupEPvS2_ (VA 0x002cec44 ARM)
    .word 0x008e0e, 0x00752c  @ _ZN3App4Tool15MessageMenuView7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ced08 ARM)
    .word 0x008e4d, 0x007538  @ _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
    .word 0x008e75, 0x007544  @ _ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002ced80 ARM)
    .word 0x008eb8, 0x007550  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x008f09, 0x00755c  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x008f46, 0x007568  @ _ZN3App4Tool30CommonMessageWindowManipulator15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x002d2344 ARM)
    .word 0x008fa6, 0x007574  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x008fee, 0x007580  @ _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
    .word 0x00901f, 0x00758c  @ _ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00307528 ARM)
    .word 0x0090a3, 0x007598  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x0090e4, 0x0075a4  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00910f, 0x0075b0  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x00913b, 0x0075bc  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x009161, 0x0075c8  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x0091b8, 0x0075d4  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x0091e5, 0x0075e0  @ _ZN3app4util19KeyRepeatController9SetMaxPosEjj (VA 0x0030c2fc ARM)
    .word 0x009214, 0x0075ec  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x00923b, 0x0075f8  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x009269, 0x007604  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x009298, 0x007610  @ _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
    .word 0x009304, 0x00761c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x009347, 0x007628  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00935d, 0x007634  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x009383, 0x007640  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x0093a9, 0x00764c  @ _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
    .word 0x0093f4, 0x007658  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x00942a, 0x007664  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x009454, 0x007670  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x009480, 0x00767c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x0094bf, 0x007688  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x009529, 0x007694  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00957c, 0x0076a0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0095dc, 0x0076e8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00964e, 0x007730  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0096cf, 0x007778  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x0096fd, 0x007784  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x00973c, 0x007790  @ _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
    .word 0x009786, 0x00779c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x0097cf, 0x0077a8  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x009817, 0x0077b4  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x00984e, 0x0077c0  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x009887, 0x0077cc  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x0098b3, 0x0077d8  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x0098f3, 0x0077e4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00991c, 0x0077f0  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x009966, 0x0077fc  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00999c, 0x007808  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0099c5, 0x007814  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0099e7, 0x007820  @ _ZN5print13MessageWindow22SetDefaultMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x003becbc ARM)
    .word 0x009a3a, 0x00782c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x009a69, 0x007838  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x009a98, 0x007844  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x009aae, 0x007850  @ _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
    .word 0x009ac9, 0x00785c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009adf, 0x007868  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x009afe, 0x007874  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x009b36, 0x007880  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x009b56, 0x00788c  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x009b89, 0x007898  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x009bbf, 0x0078a4  @ _ZN6System17SetupLangResourceEPN4gfl24heap11CtrHeapBaseE (VA 0x003e5be8 ARM)
    .word 0x009bf8, 0x0078b0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009c30, 0x0078bc  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x009c57, 0x0078c8  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009c95, 0x0078d4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009cae, 0x0078e0  @ _ZN8Savedata10ConfigSave10IsJapaneseEv (VA 0x00437a54 ARM)
    .word 0x009cd5, 0x0078ec  @ _ZN8Savedata10ConfigSave12SetBoxStatusENS0_10BOX_STATUSE (VA 0x00437a70 ARM)
    .word 0x009d0e, 0x0078f8  @ _ZN8Savedata10ConfigSave12SetKanjiModeEb (VA 0x00437a8c ARM)
    .word 0x009d37, 0x007904  @ _ZN8Savedata10ConfigSave13SetBattleRuleENS0_11BATTLE_RULEE (VA 0x00437acc ARM)
    .word 0x009d72, 0x007910  @ _ZN8Savedata10ConfigSave13SetButtonModeENS0_11BUTTON_MODEEPN4gfl22ui6ButtonES5_ (VA 0x00346a88 ARM)
    .word 0x009dc2, 0x00791c  @ _ZN8Savedata10ConfigSave15SetTalkingSpeedENS0_9MSG_SPEEDE (VA 0x00437ae8 ARM)
    .word 0x009dfc, 0x007928  @ _ZN8Savedata10ConfigSave18SetBattleAnimationENS0_16BATTLE_ANIMATIONE (VA 0x00437b00 ARM)
    .word 0x009e41, 0x007934  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009e6f, 0x00794c  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009e90, 0x007958  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x009eb4, 0x007964  @ _ZNK3app2ui6UIView15GetLayoutSystemEv (VA 0x0048d398 ARM)
    .word 0x009eda, 0x007970  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009ef9, 0x007988  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009f18, 0x0079a0  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x009f49, 0x0079ac  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x009f78, 0x0079b8  @ _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
    .word 0x009f9f, 0x0079c4  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x009fc7, 0x0079d0  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x009ffa, 0x0079dc  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a01e, 0x0079e8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00a068, 0x0079f4  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a0b4, 0x007a00  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00a101, 0x007a0c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00a145, 0x007a18  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00a175, 0x007a24  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00a1a6, 0x007a30  @ _ZNK8Savedata10ConfigSave11IsKanjiModeEv (VA 0x004a6bd0 ARM)
    .word 0x00a1cf, 0x007a3c  @ _ZNK8Savedata10ConfigSave12GetBoxStatusEv (VA 0x004a6bec ARM)
    .word 0x00a1f9, 0x007a48  @ _ZNK8Savedata10ConfigSave13GetBattleRuleEv (VA 0x004a6bfc ARM)
    .word 0x00a224, 0x007a54  @ _ZNK8Savedata10ConfigSave13GetButtonModeEv (VA 0x004a6c0c ARM)
    .word 0x00a24f, 0x007a60  @ _ZNK8Savedata10ConfigSave15GetTalkingSpeedEv (VA 0x004a6c1c ARM)
    .word 0x00a27c, 0x007a6c  @ _ZNK8Savedata10ConfigSave18GetBattleAnimationEv (VA 0x004a6c28 ARM)
    .word 0x00a2ac, 0x007a78  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00a2cc, 0x007a84  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00a2e1, 0x007a9c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00a2f9, 0x007aa8  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a31f, 0x007af0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00a348, 0x007b14  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a372, 0x007b20  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a3b6, 0x007b68  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a409, 0x007bb0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8118.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_dtor"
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
    .asciz "_ZN3app2ui11UIResponder20ReleaseButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv"
    .asciz "_ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb"
    .asciz "_ZN3app2ui6UIView10AddSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11GetLytSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager14SetInputEnableEb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_"
    .asciz "_ZN3App4Tool15MessageMenuView5SetupEPvS2_"
    .asciz "_ZN3App4Tool15MessageMenuView7AddItemEPN4gfl23str7MsgDataEjbbj"
    .asciz "_ZN3App4Tool15MessageMenuView7IsSetupEv"
    .asciz "_ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatController9SetMaxPosEjj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util23AppUtilFileControlState5IsEndEv"
    .asciz "_ZN3app4util23AppUtilFileControlState6UpdateEv"
    .asciz "_ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print13MessageWindow22SetDefaultMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound12IsSEFinishedEji"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System17SetupLangResourceEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata10ConfigSave10IsJapaneseEv"
    .asciz "_ZN8Savedata10ConfigSave12SetBoxStatusENS0_10BOX_STATUSE"
    .asciz "_ZN8Savedata10ConfigSave12SetKanjiModeEb"
    .asciz "_ZN8Savedata10ConfigSave13SetBattleRuleENS0_11BATTLE_RULEE"
    .asciz "_ZN8Savedata10ConfigSave13SetButtonModeENS0_11BUTTON_MODEEPN4gfl22ui6ButtonES5_"
    .asciz "_ZN8Savedata10ConfigSave15SetTalkingSpeedENS0_9MSG_SPEEDE"
    .asciz "_ZN8Savedata10ConfigSave18SetBattleAnimationENS0_16BATTLE_ANIMATIONE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView15GetLayoutSystemEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui12VectorDevice9IsTriggerEj"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata10ConfigSave11IsKanjiModeEv"
    .asciz "_ZNK8Savedata10ConfigSave12GetBoxStatusEv"
    .asciz "_ZNK8Savedata10ConfigSave13GetBattleRuleEv"
    .asciz "_ZNK8Savedata10ConfigSave13GetButtonModeEv"
    .asciz "_ZNK8Savedata10ConfigSave15GetTalkingSpeedEv"
    .asciz "_ZNK8Savedata10ConfigSave18GetBattleAnimationEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xa465.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xa468.
internal_patches:
    cro_patch ((.Lloc_00127c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0014d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00172c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0042b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00207c - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_0028c0 - text_start) << 4), 2, 1, 0, 0, 0x14
    cro_patch ((.Lloc_002d64 - text_start) << 4), 2, 1, 0, 0, 0x14
    cro_patch ((.Lloc_002ee0 - text_start) << 4), 2, 1, 0, 0, 0x14
    cro_patch ((.Lloc_003a48 - text_start) << 4), 2, 1, 0, 0, 0xec
    cro_patch ((.Lloc_0028c4 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0028c8 - text_start) << 4), 2, 2, 0, 0, 0x310
    cro_patch ((.Lloc_004f4c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004574 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004834 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004af4 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_005378 - text_start) << 4), 2, 2, 0, 0, 0x634
    cro_patch ((.Lloc_005638 - text_start) << 4), 2, 2, 0, 0, 0x630
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x638
    cro_patch ((.Lloc_00577c - text_start) << 4), 2, 0, 0, 0, 0x41c8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x4488
    cro_patch ((.Lloc_005780 - text_start) << 4), 2, 0, 0, 0, 0x4748
    cro_patch ((.Lloc_005784 - text_start) << 4), 2, 0, 0, 0, 0x4a08
    cro_patch ((.Lloc_00578c - text_start) << 4), 2, 0, 0, 0, 0x4fcc
    cro_patch ((.Lloc_005788 - text_start) << 4), 2, 0, 0, 0, 0x528c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5574
    cro_patch 0x00055640, 2, 0, 0, 0, 0x557c
    cro_patch 0x00055680, 2, 0, 0, 0, 0x5584
    cro_patch 0x000556c0, 2, 0, 0, 0, 0x5590
    cro_patch 0x00055700, 2, 0, 0, 0, 0x55a0
    cro_patch 0x00003341, 2, 0, 0, 0, 0x428
    cro_patch 0x00003381, 2, 0, 0, 0, 0x430
    cro_patch 0x00003401, 2, 0, 0, 0, 0x438
    cro_patch 0x00003a01, 2, 0, 0, 0, 0x440
    cro_patch 0x00003fc1, 2, 0, 0, 0, 0x440
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x444
    cro_patch 0x00004041, 2, 0, 0, 0, 0x444
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x448
    cro_patch 0x00004001, 2, 0, 0, 0, 0x448
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x44c
    cro_patch 0x00004201, 2, 0, 0, 0, 0x44c
    cro_patch 0x00003ac1, 2, 0, 0, 0, 0x450
    cro_patch 0x00004081, 2, 0, 0, 0, 0x450
    cro_patch 0x00003841, 2, 0, 0, 0, 0x454
    cro_patch 0x00003e01, 2, 0, 0, 0, 0x454
    cro_patch ((.Lloc_000ce0 - text_start) << 4), 2, 0, 0, 0, 0x458
    cro_patch 0x00002d81, 2, 0, 0, 0, 0x488
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x4cc
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x4d4
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x6c0
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x708
    cro_patch 0x00002d01, 2, 0, 0, 0, 0xbd4
    cro_patch 0x00002cc1, 2, 0, 0, 0, 0xc0c
    cro_patch 0x00003081, 2, 0, 0, 0, 0xd14
    cro_patch 0x00003241, 2, 0, 0, 0, 0x1108
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x1364
    cro_patch 0x00003281, 2, 0, 0, 0, 0x14b4
    cro_patch 0x00003201, 2, 0, 0, 0, 0x14bc
    cro_patch 0x00003181, 2, 0, 0, 0, 0x15b0
    cro_patch 0x00003101, 2, 0, 0, 0, 0x162c
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x16f8
    cro_patch 0x00003041, 2, 0, 0, 0, 0x16fc
    cro_patch 0x00003001, 2, 0, 0, 0, 0x17cc
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x17d0
    cro_patch 0x00003701, 2, 0, 0, 0, 0x1fcc
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x1fdc
    cro_patch ((.Lloc_002078 - text_start) << 4), 2, 0, 0, 0, 0x342c
    cro_patch ((.Lloc_0037ec - text_start) << 4), 2, 0, 0, 0, 0x342c
    cro_patch 0x00003b41, 2, 0, 0, 0, 0x34d8
    cro_patch 0x00003b01, 2, 0, 0, 0, 0x3530
    cro_patch 0x00003941, 2, 0, 0, 0, 0x3674
    cro_patch 0x00003901, 2, 0, 0, 0, 0x36f0
    cro_patch 0x00004101, 2, 0, 0, 0, 0x396c
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x39b4
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x3ab4
    cro_patch 0x00003ec1, 2, 0, 0, 0, 0x3b18
    cro_patch ((.Lloc_0037f0 - text_start) << 4), 2, 0, 0, 0, 0x3f4c
    cro_patch 0x00004381, 2, 0, 0, 0, 0x3fb4
    cro_patch ((.Lloc_00386c - text_start) << 4), 2, 0, 0, 0, 0x3fb8
    cro_patch ((.Lloc_0038d8 - text_start) << 4), 2, 0, 0, 0, 0x3fb8
    cro_patch 0x00004341, 2, 0, 0, 0, 0x3fb8
    cro_patch 0x00004541, 2, 0, 0, 0, 0x3fbc
    cro_patch 0x00004581, 2, 0, 0, 0, 0x3fc0
    cro_patch 0x00004481, 2, 0, 0, 0, 0x3fc4
    cro_patch 0x00004441, 2, 0, 0, 0, 0x3ffc
    cro_patch 0x00003141, 2, 0, 0, 0, 0x4030
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x4038
    cro_patch 0x000034c1, 2, 0, 0, 0, 0x1100
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x135c
    cro_patch 0x00003481, 2, 0, 0, 0, 0x4040
    cro_patch 0x00003441, 2, 0, 0, 0, 0x4134
    cro_patch 0x00003601, 2, 0, 0, 0, 0x41b0
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x41b8
    cro_patch 0x00003581, 2, 0, 0, 0, 0x41c0
    cro_patch 0x00001401, 2, 1, 0, 0, 0x114
    cro_patch 0x00001481, 2, 1, 0, 0, 0x10c
    cro_patch 0x00002c81, 2, 1, 0, 0, 0x11c
    cro_patch 0x00002f81, 2, 1, 0, 0, 0x128
    cro_patch 0x00003301, 2, 1, 0, 0, 0x128
    cro_patch 0x00003541, 2, 1, 0, 0, 0x128
    cro_patch 0x00003681, 2, 1, 0, 0, 0x150
    cro_patch 0x00003781, 2, 1, 0, 0, 0x158
    cro_patch 0x00003d41, 2, 1, 0, 0, 0x164
    cro_patch 0x00004301, 2, 1, 0, 0, 0x170
    cro_patch 0x00004401, 2, 1, 0, 0, 0x178
    cro_patch 0x00001381, 2, 1, 0, 0, 0x180
    cro_patch 0x00001181, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00001101, 2, 1, 0, 0, 0x188
    cro_patch 0x00001201, 2, 1, 0, 0, 0x1cf
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x1e9
    cro_patch 0x00001541, 2, 1, 0, 0, 0x204
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x224
    cro_patch 0x00001681, 2, 1, 0, 0, 0x245
    cro_patch 0x00001741, 2, 1, 0, 0, 0x266
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x28e
    cro_patch 0x00001841, 2, 1, 0, 0, 0x2a8
    cro_patch ((.Lloc_000d50 - text_start) << 4), 2, 1, 0, 0, 0x2cc
    cro_patch ((.Lloc_001948 - text_start) << 4), 2, 1, 0, 0, 0x2fc
    cro_patch ((.Lloc_002148 - text_start) << 4), 2, 1, 0, 0, 0x36c
    cro_patch ((.Lloc_002224 - text_start) << 4), 2, 1, 0, 0, 0x36c
    cro_patch ((.Lloc_0037e8 - text_start) << 4), 2, 1, 0, 0, 0x37c
    cro_patch ((.Lloc_003868 - text_start) << 4), 2, 1, 0, 0, 0x37c
    cro_patch ((.Lloc_0038d4 - text_start) << 4), 2, 1, 0, 0, 0x37c
    cro_patch ((.Lloc_003c30 - text_start) << 4), 2, 1, 0, 0, 0x3d8
    cro_patch ((.Lloc_003c94 - text_start) << 4), 2, 1, 0, 0, 0x3d8
    cro_patch ((.Lloc_003ce8 - text_start) << 4), 2, 1, 0, 0, 0x3d8
    cro_patch ((.Lloc_004130 - text_start) << 4), 2, 1, 0, 0, 0x434
    cro_patch ((.Lloc_000d88 - text_start) << 4), 2, 1, 0, 0, 0x444
    cro_patch ((.Lloc_000dbc - text_start) << 4), 2, 1, 0, 0, 0x444
    cro_patch ((.Lloc_004178 - text_start) << 4), 2, 1, 0, 0, 0x444
    cro_patch ((.Lloc_0041ac - text_start) << 4), 2, 1, 0, 0, 0x444
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x55f8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5610
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x460
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x460

@ File offset 0xaab0.
data:
internal_patches_end:
data_start:
    .fill 0x10, 1, 0x00
    .word 0x00000052, 0x00000010, 0x00000007, 0x00000011
    .word 0x00000008, 0x00000000, 0x00000000, 0x00000000
    .fill 0x60, 1, 0x00
    .word 0x00000053, 0x00000022, 0x00000019, 0x00000023
    .word 0x0000001a, 0x00000000, 0x00000000, 0x00000000
    .fill 0x60, 1, 0x00
    .word 0x00000054, 0x00000034, 0x0000002b, 0x00000035
    .word 0x0000002c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x60, 1, 0x00
    .word 0x00000055, 0x00000046, 0x0000003d, 0x00000047
    .word 0x0000003e, 0x00000000, 0x00000000, 0x00000000
    .fill 0x60, 1, 0x00
    .word 0x00000056, 0x00000058, 0x0000004f, 0x00000059
    .word 0x00000050, 0x00000000, 0x00000000, 0x00000000
    .fill 0x60, 1, 0x00
    .word 0x00000057, 0x0000006a, 0x00000061, 0x0000006b
    .word 0x00000062, 0x00000000, 0x00000000, 0x00000000
    .fill 0x6c, 1, 0x00
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000017
    .word 0x00000016, 0x00000015, 0x00000000, 0x00000001
    .fill 0x8, 1, 0x00
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000e
    .word 0x0000000d, 0x0000000c, 0x00000000, 0x00000002
    .fill 0x8, 1, 0x00
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000029
    .word 0x00000028, 0x00000027, 0x00000000, 0x00000003
    .fill 0x8, 1, 0x00
    .word 0x0000001b, 0x0000001c, 0x0000001d, 0x00000020
    .word 0x0000001f, 0x0000001e, 0x00000000, 0x00000004
    .fill 0x8, 1, 0x00
    .word 0x00000036, 0x00000037, 0x00000038, 0x0000003b
    .word 0x0000003a, 0x00000039, 0x00000000, 0x00000005
    .fill 0x8, 1, 0x00
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000032
    .word 0x00000031, 0x00000030, 0x00000000, 0x00000006
    .fill 0x8, 1, 0x00
    .word 0x00000048, 0x00000049, 0x0000004a, 0x0000004d
    .word 0x0000004c, 0x0000004b, 0x00000000, 0x00000007
    .fill 0x8, 1, 0x00
    .word 0x0000003f, 0x00000040, 0x00000041, 0x00000044
    .word 0x00000043, 0x00000042, 0x00000000, 0x00000008
    .fill 0x8, 1, 0x00
    .word 0x0000005a, 0x0000005b, 0x0000005c, 0x0000005f
    .word 0x0000005e, 0x0000005d, 0x00000000, 0x00000009
    .fill 0x8, 1, 0x00
    .word 0x00000051, 0x00000052, 0x00000053, 0x00000056
    .word 0x00000055, 0x00000054, 0x00000000, 0x0000000a
    .fill 0x8, 1, 0x00
    .word 0x0000006c, 0x0000006d, 0x0000006e, 0x00000071
    .word 0x00000070, 0x0000006f, 0x00000000, 0x0000000b
    .fill 0x8, 1, 0x00
    .word 0x00000063, 0x00000064, 0x00000065, 0x00000068
    .word 0x00000067, 0x00000066, 0x00000000, 0x0000000c
    .fill 0x20, 1, 0x00
    .word 0xffffffff, 0x0000000d, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0xffffffff, 0x0000000e, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0xffffffff, 0x0000000f, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0xffffffff, 0x00000010, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0xffffffff, 0x00000011, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00
    .word 0x00000012, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00050007, 0x00000013, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000072, 0x00000073, 0x00000074, 0x00000077
    .word 0x00000076, 0x00000075, 0x0005000f, 0x00000000
    .fill 0x44, 1, 0x00

@ File offset 0xb128.
data_end:
    .fill 0xed8, 1, 0xcc

cro_end:
