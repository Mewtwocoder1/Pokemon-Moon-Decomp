#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xf76d01cf, 0x6411b9eb, 0x0bba6575, 0xd423e9ef
    .word 0x35c138f3, 0x0fff509f, 0xf50cca67, 0x66320274
    .word 0x784f72fd, 0xdd2d2c96, 0x742b7c46, 0x0170b363
    .word 0x4df81dc2, 0x9ca50f7d, 0x9e2d3dfd, 0xc376c4fa
    .word 0x1f625414, 0xa85c75ae, 0x3e2727da, 0x33a80854
    .word 0x084e7a03, 0xca1055b9, 0x3236de4d, 0x1514c205
    .word 0x6748b162, 0x509de7e4, 0x742f3d67, 0x29523374
    .word 0x8f474cf5, 0x10a9d256, 0x53195e23, 0x0692d2c6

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
    .word 0x007060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x007074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008204, 0x0  @ indexed_imports
    .word 0x008204, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a5d4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a5d4, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ File offset 0x180.
text_start:
    ldr r0, [r0]
    mov r0, r0

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f2874 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE (VA 0x003f27d0 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN7GameSys8GameData20RepairCTRSecureValueEv (VA 0x003f2db0 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN6System6GflUse19SetSoftResetRequestEv (VA 0x003ea2c4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK7GameSys11GameManager20GetNijiExtSaveSystemEv (VA 0x004a3230 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN11ExtSavedata17NijiExtSaveSystem15WaitBootProcessEv (VA 0x0015b624 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK11ExtSavedata17NijiExtSaveSystem13GetBootResultEv (VA 0x00474f24 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN11ExtSavedata17NijiExtSaveSystem16StartBootProcessEPN4gfl24heap11CtrHeapBaseE (VA 0x0015b704 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK8Savedata10ConfigSave11IsKanjiModeEv (VA 0x004a6bd0 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import __aeabi_idivmod (VA 0x002ff960 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK4gfl22ui6Button9IsReleaseEjNS1_12InputStateIDE (VA 0x00498f90 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3App4Tool10TalkWindow23SetMsgCursorUserVisibleEbb (VA 0x003111ac ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3App4Tool10TalkWindow21SetEnableMessageBoostEb (VA 0x002cb3bc ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3App4Tool10TalkWindow15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x002cb150 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN6System7SetLangEhPN4gfl24heap11CtrHeapBaseEb (VA 0x003ed8ec ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN7GameSys8GameData13ClearSaveDataEPN4gfl24heap11CtrHeapBaseE (VA 0x003f2a50 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN8Savedata10ConfigSave12SetKanjiModeEb (VA 0x00437a8c ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4util12FileAccessor12FileOpenSyncEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306a2c ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306944 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4util12FileAccessor13FileCloseSyncEj (VA 0x00306b74 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4tool13ButtonManager12SetInputModeENS1_9InputModeE (VA 0x002ec018 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ File offset 0x5e0.
.type sub_0005e0, %function
sub_0005e0:
#ifdef CRO_USE_CPP
    cpp_body lang_select_call_and_return_at_0005e0_uint32, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r3, r6
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000190
#endif

@ File offset 0x60c.
.type sub_00060c, %function
sub_00060c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #8]
    ldr r6, [sp, #40]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_000660
    ldr r0, [r4]
    mov r9, #0
    ldr r1, [r0, #8]
    str r3, [r4, #28]
    str r6, [r4, #16]
    lsl r0, r3, #2
    strb r9, [r4, #36]
    bl import_veneer_000198
    cmp r0, #0
    str r0, [r4, #12]
    beq .Lloc_00067c
    b .Lloc_000690

@ File offset 0x660.
.Lloc_000660:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x67c.
.Lloc_00067c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x690.
.Lloc_000690:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0006f8
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_0006bc
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x6bc.
.Lloc_0006bc:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_0006f8

@ File offset 0x6c8.
.Lloc_0006c8:
    ldr r3, [r4, #12]
    ldr r2, [r5, r1, lsl #2]
    add r0, r0, #2
    str r2, [r3, r1, lsl #2]
    add r1, r1, #1
    ldr r3, [r4, #12]
    ldr r2, [r5, r1, lsl #2]
    str r2, [r3, r1, lsl #2]
    ldr r2, [r4, #28]
    add r1, r1, #1
    cmp r2, r0
    bhi .Lloc_0006c8

@ File offset 0x6f8.
.Lloc_0006f8:
    mov r0, r7
    bl import_veneer_0001a8
    mov r8, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001b0
    mov r5, r0
    mov r0, r7
    bl import_veneer_0001b8
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r8
    mov r2, r5
    mov r0, ip
    bl import_veneer_0001c0
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001c8

@ File offset 0x74c.
.type sub_00074c, %function
sub_00074c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_000774
    ldr r0, [r4, #8]
    cmp r0, #0
    blne import_veneer_0001d0
    mov r0, #1
    strb r0, [r4, #36]

@ File offset 0x774.
.Lloc_000774:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00078c
    bl import_veneer_0001d8
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x78c.
.Lloc_00078c:
    pop {r4, pc}

@ File offset 0x790.
.type sub_000790, %function
sub_000790:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_0007bc
    cmp r0, #1
    beq .Lloc_000810
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_000840
    b .Lloc_00083c

@ File offset 0x7bc.
.Lloc_0007bc:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0007e4
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_0001e8

@ File offset 0x7e4.
.Lloc_0007e4:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000830
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_000830

@ File offset 0x810.
.Lloc_000810:
    ldr r0, [r4, #8]
    bl import_veneer_0001f0
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00083c

@ File offset 0x830.
.Lloc_000830:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x83c.
.Lloc_00083c:
    mov r0, #0

@ File offset 0x840.
.Lloc_000840:
    pop {r4, pc}

@ File offset 0x844.
.type sub_000844, %function
sub_000844:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0008d8

@ File offset 0x85c.
.Lloc_00085c:
    .fill 0x4, 1, 0x00

@ File offset 0x860.
.Lloc_000860:
    .fill 0x4, 1, 0x00

@ File offset 0x864.
.Lloc_000864:
    .fill 0x4, 1, 0x00

@ File offset 0x868.
.Lloc_000868:
    .fill 0x4, 1, 0x00

@ File offset 0x86c.
.Lloc_00086c:
    .fill 0x4, 1, 0x00

@ File offset 0x870.
.type sub_000870, %function
sub_000870:
    mov r0, #1

@ File offset 0x874.
.Lloc_000874:
    strb r0, [r4, #25]
    b .Lloc_0008d8

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
    ldr r0, [r4, #8]
    bl import_veneer_000200
    nop {0}
    nop {0}
    b .Lloc_0008cc

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
    ldr r0, [r4, #8]
    bl import_veneer_000208
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_0008d8
    b .Lloc_000874

@ File offset 0x8ac.
.type sub_0008ac, %function
sub_0008ac:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0008cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x8cc.
.Lloc_0008cc:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x8d8.
.Lloc_0008d8:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x8e0.
.type sub_0008e0, %function
sub_0008e0:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x8e8.
.Lloc_0008e8:
    ldr ip, [r0, #8]
    cmp ip, #0
    bxeq lr
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r1
    strd r2, [sp]
    ldr r1, [r0, #4]!
    mov r2, r4
    ldr r3, [r0, #12]
    mov r0, ip
    bl import_veneer_000210
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
#ifdef CRO_USE_CPP
    cpp_body lang_select_forward_present_member_at_000920, 0x14
    .set .Lloc_000930, sub_000920 + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000930
    b import_veneer_0001f0

@ File offset 0x930.
.Lloc_000930:
    bx lr
#endif

@ File offset 0x934.
.type sub_000934, %function
sub_000934:
    mov r3, #0
    str r3, [r0, #8]
    mov ip, #1
    str r3, [r0, #12]
    str ip, [r0, #16]
    str r3, [r0, #20]
    strb r3, [r0, #24]
    strb r3, [r0, #25]
    str r3, [r0, #28]
    str r3, [r0, #32]
    strb r3, [r0, #36]
    stm r0, {r1, r2}
    bx lr

@ File offset 0x968.
.type sub_000968, %function
sub_000968:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    cmp r0, #0
    blne import_veneer_000218
    ldr r0, [r4, #4]
    mov r5, #0
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]
    b sub_000c28

@ File offset 0x990.
.Lloc_000990:
    .fill 0x4, 1, 0x00

@ File offset 0x994.
.Lloc_000994:
    .fill 0x4, 1, 0x00

@ File offset 0x998.
.Lloc_000998:
    .fill 0x4, 1, 0x00

@ File offset 0x99c.
.Lloc_00099c:
    .fill 0x4, 1, 0x00

@ File offset 0x9a0.
.Lloc_0009a0:
    .fill 0x4, 1, 0x00

@ File offset 0x9a4.
.Lloc_0009a4:
    .fill 0x4, 1, 0x00

@ File offset 0x9a8.
.Lloc_0009a8:
    .fill 0x4, 1, 0x00

@ File offset 0x9ac.
.Lloc_0009ac:
    .fill 0x4, 1, 0x00

@ File offset 0x9b0.
.Lloc_0009b0:
    .fill 0x4, 1, 0x00

@ File offset 0x9b4.
.Lloc_0009b4:
    .fill 0x4, 1, 0x00

@ File offset 0x9b8.
.Lloc_0009b8:
    .fill 0x4, 1, 0x00

@ File offset 0x9bc.
.Lloc_0009bc:
    .fill 0x4, 1, 0x00

@ File offset 0x9c0.
.type sub_0009c0, %function
sub_0009c0:
    mov r0, #1
    str r0, [r4, #4]

@ File offset 0x9c8.
.type sub_0009c8, %function
sub_0009c8:
    ldr r0, [r4, #84]
    bl sub_0037a0
    cmp r0, #0
    nop {0}
    beq sub_000c28
    ldr r0, [r4, #88]
    bl sub_001970
    cmp r0, #0
    nop {0}
    beq sub_000c28
    ldr r0, [r4, #80]
    ldrb r1, [r0, #1]
    cmp r1, #2
    cmpne r1, #3
    beq .Lloc_000a34
    cmp r1, #4
    beq .Lloc_000a48
    cmp r1, #5
    movne r0, #5
    beq .Lloc_000a20

@ File offset 0xa18.
.Lloc_000a18:
    str r0, [r4, #4]
    b sub_000c28

@ File offset 0xa20.
.Lloc_000a20:
    ldr r0, [r4, #88]
    bl sub_002b3c
    mov r0, #2
    nop {0}
    b .Lloc_000a18

@ File offset 0xa34.
.Lloc_000a34:
    ldr r0, [r4, #88]
    bl sub_002b3c
    mov r0, #3
    nop {0}
    b .Lloc_000a18

@ File offset 0xa48.
.Lloc_000a48:
    ldr r0, [r4, #88]
    bl sub_002b3c
    mov r0, #4
    nop {0}
    b .Lloc_000a18

@ File offset 0xa5c.
.type sub_000a5c, %function
sub_000a5c:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_000a74
    cmp r0, #1
    bne sub_000c28
    b .Lloc_000a94

@ File offset 0xa74.
.Lloc_000a74:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    ldr r0, [r4, #96]
    bl import_veneer_000220
    ldr r0, [r4, #72]
    add r0, r0, #1
    str r0, [r4, #72]
    b sub_000c28

@ File offset 0xa94.
.Lloc_000a94:
    ldr r0, [r4, #96]
    mov r1, sp
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq sub_000c28
    ldrb r0, [sp]
    cmp r0, #0
    beq .Lloc_000ad4
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000230
    nop {0}
    nop {0}
    b sub_000c28

@ File offset 0xad4.
.Lloc_000ad4:
    mov r1, #0
    mov r0, #5
    str r1, [r4, #72]
    b .Lloc_000a18

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    ldrb r0, [r4, #76]
    cmp r0, #0
    beq sub_000c28
    ldr r0, [r4, #80]
    mov r1, #1
    ldrb r2, [r0]
    strb r2, [r0, #3]
    ldr r0, [r4, #80]
    strb r1, [r0, #5]
    ldr r0, [r4, #84]
    cmp r0, #0
    blne sub_002b10
    mov r0, #10
    nop {0}
    b .Lloc_000a18

@ File offset 0xb20.
.type sub_000b20, %function
sub_000b20:
    ldr r0, [r4, #96]
    bl import_veneer_000238
    nop {0}
    nop {0}
    bl import_veneer_000240
    nop {0}
    nop {0}
    b sub_000c28

@ File offset 0xb40.
.type sub_000b40, %function
sub_000b40:
    ldr r0, [r4, #80]
    ldrb r1, [r0, #2]
    cmp r1, #0
    moveq r0, #9
    beq .Lloc_000a18
    cmp r1, #1
    beq .Lloc_000b8c
    cmp r1, #2
    beq .Lloc_000ba0
    cmp r1, #3
    beq .Lloc_000bb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b sub_000c28

@ File offset 0xb8c.
.Lloc_000b8c:
    ldr r0, [r4, #88]
    bl sub_002ad4
    mov r0, #6
    nop {0}
    b .Lloc_000a18

@ File offset 0xba0.
.Lloc_000ba0:
    ldr r0, [r4, #88]
    bl sub_002ad4
    mov r0, #7
    nop {0}
    b .Lloc_000a18

@ File offset 0xbb4.
.Lloc_000bb4:
    ldr r0, [r4, #88]
    bl sub_002ad4
    mov r0, #8
    nop {0}
    b .Lloc_000a18

@ File offset 0xbc8.
.type sub_000bc8, %function
sub_000bc8:
    mov r0, r4
    bl sub_000e30
    nop {0}
    nop {0}
    b sub_000c28

@ File offset 0xbdc.
.type sub_000bdc, %function
sub_000bdc:
    ldrb r0, [r4, #77]
    cmp r0, #0
    beq sub_000c28
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_002ad4
    mov r0, #6
    nop {0}
    b .Lloc_000a18

@ File offset 0xc00.
.type sub_000c00, %function
sub_000c00:
    ldr r0, [r4, #84]
    bl sub_002d44
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #32]
    mov r0, r4
    blx r2
    mov r0, #10
    b .Lloc_000a18

@ File offset 0xc24.
.type sub_000c24, %function
sub_000c24:
    mov r5, #2

@ File offset 0xc28.
.type sub_000c28, %function
sub_000c28:
    mov r0, r5
    pop {r3, r4, r5, pc}

@ File offset 0xc30.
.type sub_000c30, %function
sub_000c30:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_byte_4d, 8
#else
    strb r1, [r0, #77]
    bx lr
#endif

@ File offset 0xc38.
.type sub_000c38, %function
sub_000c38:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000248
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r1, [r4, #67]
    mov r8, #4
    mov r6, #51
    ldr r5, [r0, #8]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000db8

@ File offset 0xc70.
.Lloc_000c70:
    .fill 0x4, 1, 0x00

@ File offset 0xc74.
.Lloc_000c74:
    .fill 0x4, 1, 0x00

@ File offset 0xc78.
.Lloc_000c78:
    .fill 0x4, 1, 0x00

@ File offset 0xc7c.
.Lloc_000c7c:
    .fill 0x4, 1, 0x00

@ File offset 0xc80.
.Lloc_000c80:
    .fill 0x4, 1, 0x00

@ File offset 0xc84.
.Lloc_000c84:
    .fill 0x4, 1, 0x00

@ File offset 0xc88.
.type sub_000c88, %function
sub_000c88:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000250
    mov r0, #1
    strb r0, [r4, #67]

@ File offset 0xca4.
.type sub_000ca4, %function
sub_000ca4:
    mov r0, r7
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_000db8
    mov r0, #0
    mov r1, #255
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r8}
    ldr r3, [r4, #104]
    add r2, r4, #56
    mov r1, r6
    mov r0, r7
    bl import_veneer_000260
    mov r0, #2
    strb r0, [r4, #67]

@ File offset 0xcec.
.type sub_000cec, %function
sub_000cec:
    add r0, r4, #56
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_000db8
    mov r1, r5
    mov r0, r7
    bl import_veneer_000270
    mov r0, #3
    strb r0, [r4, #67]

@ File offset 0xd14.
.type sub_000d14, %function
sub_000d14:
    mov r0, r7
    bl import_veneer_000278
    cmp r0, #0
    strbne r8, [r4, #67]
    beq .Lloc_000db8

@ File offset 0xd28.
.type sub_000d28, %function
sub_000d28:
    ldr r1, [r4, #104]
    mov r0, #48
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_000d4c
    ldr r1, [r4, #56]
    ldr r2, [r4, #104]
    bl import_veneer_000280

@ File offset 0xd4c.
.Lloc_000d4c:
    cmp r0, #0
    str r0, [r4, #44]
    bne .Lloc_000d6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0xd6c.
.Lloc_000d6c:
    ldr r1, [r4, #104]
    mov r0, #40
    bl import_veneer_0001e0
    cmp r0, #0
    ldrne r1, [r4, #104]
    blne import_veneer_000288
    cmp r0, #0
    str r0, [r4, #48]
    bne .Lloc_000da4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0xda4.
.Lloc_000da4:
    mov r0, #5
    strb r0, [r4, #67]

@ File offset 0xdac.
.type sub_000dac, %function
sub_000dac:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdb8.
.Lloc_000db8:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdc4.
.type sub_000dc4, %function
sub_000dc4:
    cmp r1, #0
    beq .Lloc_000de8
    cmp r1, #1
    beq .Lloc_000df0
    cmp r1, #4
    cmpne r1, #5
    beq .Lloc_000df8
    ldr r0, [r0, #88]
    b .Lloc_002aa8

@ File offset 0xde8.
.Lloc_000de8:
    ldr r0, [r0, #88]
    b .Lloc_002a7c

@ File offset 0xdf0.
.Lloc_000df0:
    ldr r0, [r0, #88]
    b .Lloc_002a50

@ File offset 0xdf8.
.Lloc_000df8:
    bx lr

@ File offset 0xdfc.
.type sub_000dfc, %function
sub_000dfc:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_word_4, 12
#else
    mov r1, #11
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0xe08.
.type sub_000e08, %function
sub_000e08:
#ifdef CRO_USE_CPP
    cpp_body lang_select_indirect_dispatch_value_at_000e08, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    bl sub_002a14
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #32]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0xe30.
.type sub_000e30, %function
sub_000e30:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #100]
    bl import_veneer_000290
    mov r5, r0
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_000ea4
    cmp r0, #1
    bne .Lloc_000ec0
    mov r0, r5
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_000ec0
    mov r0, r5
    bl import_veneer_0002a0
    cmp r0, #10
    ldrcc pc, [pc, r0, lsl #2]
    b sub_000ed8

@ File offset 0xe7c.
.Lloc_000e7c:
    .fill 0x4, 1, 0x00

@ File offset 0xe80.
.Lloc_000e80:
    .fill 0x4, 1, 0x00

@ File offset 0xe84.
.Lloc_000e84:
    .fill 0x4, 1, 0x00

@ File offset 0xe88.
.Lloc_000e88:
    .fill 0x4, 1, 0x00

@ File offset 0xe8c.
.Lloc_000e8c:
    .fill 0x4, 1, 0x00

@ File offset 0xe90.
.Lloc_000e90:
    .fill 0x4, 1, 0x00

@ File offset 0xe94.
.Lloc_000e94:
    .fill 0x4, 1, 0x00

@ File offset 0xe98.
.Lloc_000e98:
    .fill 0x4, 1, 0x00

@ File offset 0xe9c.
.Lloc_000e9c:
    .fill 0x4, 1, 0x00

@ File offset 0xea0.
.Lloc_000ea0:
    .fill 0x4, 1, 0x00

@ File offset 0xea4.
.Lloc_000ea4:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, r5
    bl import_veneer_0002a8
    ldr r0, [r4, #72]
    add r0, r0, #1
    str r0, [r4, #72]

@ File offset 0xec0.
.Lloc_000ec0:
    pop {r4, r5, r6, pc}

@ File offset 0xec4.
.type sub_000ec4, %function
sub_000ec4:
    ldr r0, [r4, #88]
    bl sub_0017bc
    mov r0, #8
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xed8.
.type sub_000ed8, %function
sub_000ed8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0xeec.
.type sub_000eec, %function
sub_000eec:
    ldr r0, [r4, #88]
    bl sub_002610
    mov r0, #8
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xf00.
.type sub_000f00, %function
sub_000f00:
    ldr r0, [r4, #80]
    ldrb r0, [r0, #1]
    cmp r0, #0
    movne r0, #9
    bne .Lloc_000f54
    bl import_veneer_0002b0
    ldr r1, [r4, #80]
    strb r0, [r1, #3]
    ldr r0, [r4, #96]
    ldr r0, [r0, #4]
    add r0, r0, #14336
    add r0, r0, #184
    bl import_veneer_0002b8
    ldr r1, [r4, #80]
    strb r0, [r1, #4]
    ldr r0, [r4, #84]
    bl sub_002b10
    ldr r0, [r4, #88]
    nop {0}
    bl sub_0017b0
    mov r0, #10

@ File offset 0xf54.
.Lloc_000f54:
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xf5c.
.type sub_000f5c, %function
sub_000f5c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #69]
    sub sp, sp, #24
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001060

@ File offset 0xf78.
.Lloc_000f78:
    .fill 0x4, 1, 0x00

@ File offset 0xf7c.
.Lloc_000f7c:
    .fill 0x4, 1, 0x00

@ File offset 0xf80.
.Lloc_000f80:
    .fill 0x4, 1, 0x00

@ File offset 0xf84.
.Lloc_000f84:
    .fill 0x4, 1, 0x00

@ File offset 0xf88.
.Lloc_000f88:
    .fill 0x4, 1, 0x00

@ File offset 0xf8c.
.type sub_000f8c, %function
sub_000f8c:
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #74
    bl import_veneer_000250
    ldrb r0, [r4, #69]
    add r0, r0, #1
    strb r0, [r4, #69]

@ File offset 0xfb0.
.type sub_000fb0, %function
sub_000fb0:
    mov r0, #74
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_001060
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #128
    strd r2, [sp, #4]
    mov r1, #0
    mov r2, #1
    str r2, [sp]
    str r1, [sp, #12]
    str r1, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r4, #60
    mov r0, #74
    bl import_veneer_000260
    ldrb r0, [r4, #69]
    add r0, r0, #1
    strb r0, [r4, #69]

@ File offset 0x1004.
.type sub_001004, %function
sub_001004:
    add r0, r4, #60
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_001060
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #74
    bl import_veneer_000270
    ldrb r0, [r4, #69]
    add r0, r0, #1
    strb r0, [r4, #69]

@ File offset 0x1034.
.type sub_001034, %function
sub_001034:
    mov r0, #74
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_001060
    ldrb r0, [r4, #69]
    add r0, r0, #1
    strb r0, [r4, #69]

@ File offset 0x1054.
.type sub_001054, %function
sub_001054:
    add sp, sp, #24
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1060.
.Lloc_001060:
    add sp, sp, #24
    mov r0, #0
    pop {r4, pc}

@ File offset 0x106c.
.type sub_00106c, %function
sub_00106c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_byte_4c, 12
#else
    mov r1, #1
    strb r1, [r0, #76]
    bx lr
#endif

@ File offset 0x1078.
.type sub_001078, %function
sub_001078:
#ifdef CRO_USE_CPP
    cpp_body lang_select_field_access_at_001078_uint32, 0xc
#else
    str r1, [r0, #80]
    strd r2, [r0, #36]
    bx lr
#endif

@ File offset 0x1084.
.type sub_001084, %function
sub_001084:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0010cc
    bl sub_0017e8
    cmp r0, #0
    beq .Lloc_0011a0
    ldr r0, [r4, #88]
    bl import_veneer_0002c0
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0010cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x10cc.
.Lloc_0010cc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001104
    bl sub_0030dc
    cmp r0, #0
    nop {0}
    beq .Lloc_0011a0
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001104
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1104.
.Lloc_001104:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001134
    bl sub_000844
    cmp r0, #0
    nop {0}
    beq .Lloc_0011a0
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001134
    bl import_veneer_0002c8
    str r5, [r4, #92]

@ File offset 0x1134.
.Lloc_001134:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001150
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x1150.
.Lloc_001150:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_001170
    bl import_veneer_0002d0
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r5, [r4, #48]

@ File offset 0x1170.
.Lloc_001170:
    ldr r0, [r4, #60]
    bl import_veneer_0002d8
    ldr r0, [r4, #52]
    nop {0}
    bl import_veneer_0002d8
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0002d8
    ldr r0, [r4, #104]
    nop {0}
    bl import_veneer_0002e0
    mov r0, #2

@ File offset 0x11a0.
.Lloc_0011a0:
    pop {r4, r5, r6, pc}

@ File offset 0x11a4.
.type sub_0011a4, %function
sub_0011a4:
#ifdef CRO_USE_CPP
    cpp_body lang_select_forward_present_member_at_0011a4, 0x14
    .set .Lloc_0011b4, sub_0011a4 + 0x10
#else
    ldr r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_0011b4
    b import_veneer_0002e8

@ File offset 0x11b4.
.Lloc_0011b4:
    bx lr
#endif

@ File offset 0x11b8.
.type sub_0011b8, %function
sub_0011b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldr r0, [r0, #4]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_0011e0
    cmp r0, #1
    bne .Lloc_00148c
    b .Lloc_001238

@ File offset 0x11e0.
.Lloc_0011e0:
    vldr s0, .Lliteral_0014a4
    vldr s1, .Lliteral_0014a8
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r0, sp, #8
    vstmia r0, {s0-s1}
    bl import_veneer_0002f0
    mov r2, sp
    mov r1, #4
    bl import_veneer_0002f8
    ldr r0, [r4, #36]
    mov r3, #0
    mov r2, #1048576
    mvn r1, #1
    ldr r0, [r0, #8]
    str r7, [sp]
    str r7, [sp, #4]
    bl import_veneer_000300
    str r0, [r4, #104]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x1238.
.Lloc_001238:
    ldrb r0, [r4, #64]
    mov r8, #1
    cmp r0, #0
    strbeq r8, [r4, #64]
    cmpne r0, #1
    bne .Lloc_001498
    mov r0, r4
    bl sub_000c38
    cmp r0, #0
    nop {0}
    beq .Lloc_001490
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_001284
    cmp r0, #1
    beq .Lloc_0012d8
    cmp r0, #2
    beq .Lloc_0012fc
    b .Lloc_001498

@ File offset 0x1284.
.Lloc_001284:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012ac
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_000934

@ File offset 0x12ac.
.Lloc_0012ac:
    cmp r0, #0
    str r0, [r4, #92]
    bne .Lloc_0012ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_0012ec

@ File offset 0x12d8.
.Lloc_0012d8:
    ldr r0, [r4, #92]
    bl sub_000790
    cmp r0, #0
    nop {0}
    beq .Lloc_001498

@ File offset 0x12ec.
.Lloc_0012ec:
    ldrb r0, [r4, #68]
    add r0, r0, #1
    strb r0, [r4, #68]
    b .Lloc_001498

@ File offset 0x12fc.
.Lloc_0012fc:
    ldr r0, [r4, #36]
    ldrb r1, [r4, #66]
    mov r6, #143
    ldr r5, [r0, #8]
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001498

@ File offset 0x1318.
.Lloc_001318:
    .fill 0x4, 1, 0x00

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.Lloc_001320:
    .fill 0x4, 1, 0x00

@ File offset 0x1324.
.Lloc_001324:
    .fill 0x4, 1, 0x00

@ File offset 0x1328.
.Lloc_001328:
    .fill 0x4, 1, 0x00

@ File offset 0x132c.
.type sub_00132c, %function
sub_00132c:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, #143
    bl import_veneer_000250
    strb r8, [r4, #66]

@ File offset 0x1344.
.type sub_001344, %function
sub_001344:
    mov r0, #143
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_001498
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r7}
    mov r3, r5
    add r2, r4, #52
    mov r1, #0
    mov r0, #143
    str r7, [sp, #16]
    str r8, [sp]
    bl import_veneer_000260
    mov r1, #2
    strb r1, [r4, #66]

@ File offset 0x1390.
.type sub_001390, %function
sub_001390:
    add r0, r4, #52
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_001498
    mov r1, r5
    mov r0, r6
    bl import_veneer_000270
    mov r1, #3
    strb r1, [r4, #66]

@ File offset 0x13b8.
.type sub_0013b8, %function
sub_0013b8:
    mov r0, r6
    bl import_veneer_000278
    cmp r0, #0
    movne r1, #4
    strbne r1, [r4, #66]
    beq .Lloc_001498

@ File offset 0x13d0.
.type sub_0013d0, %function
sub_0013d0:
    mov r0, r4
    bl sub_000f5c
    cmp r0, #0
    nop {0}
    beq .Lloc_001490
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #328
    mov r1, r5
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001414
    add r1, r4, #36
    ldr r3, [r4, #92]
    ldm r1, {r1, r2}
    bl sub_0037b4

@ File offset 0x1414.
.Lloc_001414:
    add r1, r4, #44
    ldm r1, {r1, r2}
    str r0, [r4, #84]
    stm sp, {r1, r2}
    ldr r1, [r4, #80]
    ldr r2, [r4, #52]
    ldr r3, [r4, #60]
    bl sub_003204
    ldr r0, [r4, #84]
    add r1, r4, #24
    str r1, [r0, #136]
    mov r1, r5
    mov r0, #172
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001464
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_001984

@ File offset 0x1464.
.Lloc_001464:
    ldr r1, [r4, #48]
    str r0, [r4, #88]
    str r1, [sp]
    ldr r1, [r4, #80]
    ldr r2, [r4, #52]
    ldr r3, [r4, #44]
    bl sub_001860
    ldrd r0, [r4, #84]
    nop {0}
    bl import_veneer_000308

@ File offset 0x148c.
.Lloc_00148c:
    mov r0, #2

@ File offset 0x1490.
.Lloc_001490:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1498.
.Lloc_001498:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x14a4.
.Lliteral_0014a4:
    .fill 0x4, 1, 0x00

@ File offset 0x14a8.
.Lliteral_0014a8:
    .word 0x437f0000

@ File offset 0x14ac.
.type sub_0014ac, %function
sub_0014ac:
    push {r4, r5, r6, lr}
    mov r5, #0
    ldr r1, .Lloc_00153c
    str r5, [r0, #4]
    mov r4, r0
    strb r5, [r0, #8]
    add r0, r1, #60
    str r0, [r4, #24]
    str r1, [r4]
    str r5, [r4, #36]
    str r5, [r4, #40]
    str r5, [r4, #44]
    str r5, [r4, #48]
    str r5, [r4, #52]
    str r5, [r4, #56]
    str r5, [r4, #60]
    strb r5, [r4, #64]
    strb r5, [r4, #66]
    strb r5, [r4, #67]
    strb r5, [r4, #68]
    strb r5, [r4, #69]
    str r5, [r4, #72]
    strb r5, [r4, #76]
    strb r5, [r4, #77]
    str r5, [r4, #80]
    str r5, [r4, #84]
    str r5, [r4, #88]
    str r5, [r4, #92]
    bl import_veneer_000310
    ldr r0, [r0, #36]
    str r0, [r4, #96]
    bl import_veneer_000310
    add r1, r4, #100
    stm r1, {r0, r5}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x153c.
.Lloc_00153c:
    .fill 0x4, 1, 0x00

@ File offset 0x1540.
.type sub_001540, %function
sub_001540:
#ifdef CRO_USE_CPP
    cpp_body lang_select_forward_at_001540, 0x4
#else
    b import_veneer_0002c8
#endif

@ File offset 0x1544.
.type sub_001544, %function
sub_001544:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x1548.
.type sub_001548, %function
sub_001548:
    ldr r1, [r0, #76]
    cmp r1, #8
    bcs .Lloc_001560
    add r1, r1, #1
    str r1, [r0, #76]
    b .Lloc_002768

@ File offset 0x1560.
.Lloc_001560:
    bx lr

@ File offset 0x1564.
.type sub_001564, %function
sub_001564:
    ldr r1, [r0, #76]
    cmp r1, #0
    beq .Lloc_00157c
    sub r1, r1, #1
    str r1, [r0, #76]
    b .Lloc_002768

@ File offset 0x157c.
.Lloc_00157c:
    bx lr

@ File offset 0x1580.
.type sub_001580, %function
sub_001580:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #40
    mov r0, #0
    str r0, [r5, #76]
    ldr r0, .Lloc_001628
    mov r7, r2
    str r1, [r5]
    add r2, r0, #36
    ldr sl, .Lloc_001628
    ldm r2, {r1, r2, r3, r4, r6, r8, r9, ip}
    stm sp, {r1, r2, r3, r4, r6, r8, r9, ip}
    mov r4, #0
    mov r9, sp
    ldr r0, [r0, #68]
    str r0, [sp, #32]

@ File offset 0x15c0.
.Lloc_0015c0:
    add r1, r7, r4, lsl #3
    add r6, r5, r4, lsl #3
    ldrd r0, [r1]
    mov r2, #0
    strd r0, [r6, #4]
    ldr r0, [r5]
    ldr r1, [sl, r4, lsl #2]
    bl sub_002730
    add r1, r5, r4, lsl #2
    mov r3, #1
    str r0, [r1, #80]
    ldr r8, [r9, r4, lsl #2]
    ldr r0, [r5]
    mov r2, #0
    mov r1, r8
    bl sub_0026fc
    ldr r0, [r5]
    vldr s0, [r6, #8]
    mov r1, r8
    bl sub_0026c8
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_0015c0
    add sp, sp, #40
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1628.
.Lloc_001628:
    .fill 0x4, 1, 0x00

@ File offset 0x162c.
.type sub_00162c, %function
sub_00162c:
    ldr r2, .Lloc_001788
    push {r4, r5, lr}
    sub sp, sp, #68
    add r3, sp, #56
    vldmia r2, {s0-s2}
    mov r4, r0
    mov r0, #0
    add lr, sp, #28
    vstmia r3, {s0-s2}
    mov ip, #8
    ldr r3, [r4, #132]
    ldr r5, [r3, #8]
    str r1, [sp, #56]
    vldr s3, [r2, #28]
    add r2, r2, #12
    add r3, sp, #36
    vldmia r2, {s0-s2}
    add r2, sp, #36
    vstr s3, [sp, #52]
    vstmia r2, {s0-s2}
    str r1, [sp, #48]
    ldr r2, [r4, #152]
    str r0, [sp, #24]
    mov r1, #1
    str r2, [sp, #20]
    stm lr, {r0, ip}
    add ip, sp, #4
    ldr r0, [r4, #148]
    stm ip, {r1, r3}
    add r2, sp, #56
    str r0, [sp, #16]
    str r2, [sp]
    str r1, [sp, #12]
    ldr r1, [r4, #132]
    mov r3, #1
    mov r2, #0
    mov r0, r4
    bl import_veneer_000318
    mov r1, #0
    mov r0, r4
    bl import_veneer_000320
    mov r1, r5
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_001704
    add r1, r4, #148
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #132]
    mov r1, r4
    bl sub_00267c

@ File offset 0x1704.
.Lloc_001704:
    cmp r0, #0
    str r0, [r4, #160]
    bne .Lloc_001724
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x1724.
.Lloc_001724:
    ldr r0, [r4, #160]
    mov r2, #0
    mov r1, #63
    bl sub_002730
    mov r1, r0
    str r0, [r4, #164]
    ldr r0, [r4, #160]
    mov r2, #1
    bl sub_00263c
    add r0, r4, #160
    mov r1, #23
    ldm r0, {r0, r2}
    bl sub_0025d8
    mov r1, r0
    str r0, [r4, #168]
    ldr r0, [r4, #160]
    mov r2, #0
    bl sub_00263c
    mov r3, #1
    ldr r0, [r4, #160]
    mov r2, r3
    mov r1, #5
    bl sub_0026fc
    add sp, sp, #68
    pop {r4, r5, pc}

@ File offset 0x1788.
.Lloc_001788:
    .fill 0x4, 1, 0x00

@ File offset 0x178c.
.Lloc_00178c:
    add r3, r0, #148
    push {r4, lr}
    mov r4, r0
    stm r3, {r1, r2}
    bl import_veneer_000188
    add r4, r4, #148
    ldm r4, {r1, r2}
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x17b0.
.type sub_0017b0, %function
sub_0017b0:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_byte_90, 12
#else
    mov r1, #4
    strb r1, [r0, #144]
    bx lr
#endif

@ File offset 0x17bc.
.type sub_0017bc, %function
sub_0017bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #168]
    mov r2, #26
    mov r5, #1
    bl import_veneer_000330
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    b sub_00263c

@ File offset 0x17e8.
.type sub_0017e8, %function
sub_0017e8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    cmp r0, #0
    beq .Lloc_00180c
    bl sub_0025c4
    bl import_veneer_0002c8
    mov r0, #0
    str r0, [r4, #160]

@ File offset 0x180c.
.Lloc_00180c:
    mov r0, r4
    bl import_veneer_000338
    mov r0, r4
    nop {0}
    bl import_veneer_000340
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1828.
.type sub_001828, %function
sub_001828:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl import_veneer_000348
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1860.
.type sub_001860, %function
sub_001860:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [sp, #16]
    str r3, [r4, #148]
    mov r5, r2
    strd r0, [r4, #152]
    bl import_veneer_0002f0
    str r0, [r4, #140]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_000350
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000358
    mov r1, r5
    mov r0, r4
    bl sub_00162c
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000360
    mov r0, #1
    strb r0, [r4, #144]
    pop {r4, r5, r6, pc}

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000368
    ldrb r0, [r4, #144]
    cmp r0, #1
    beq .Lloc_0018f8
    cmp r0, #2
    beq .Lloc_00191c
    cmp r0, #4
    beq .Lloc_001948
    cmp r0, #5
    moveq r0, #6
    bne .Lloc_001944
    b .Lloc_001940

@ File offset 0x18f8.
.Lloc_0018f8:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_001914
    mov r2, #1
    mov r3, #2
    mov r1, r2
    bl import_veneer_000370

@ File offset 0x1914.
.Lloc_001914:
    mov r0, #2
    b .Lloc_001940

@ File offset 0x191c.
.Lloc_00191c:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_00193c
    mov r1, #1
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_001944

@ File offset 0x193c.
.Lloc_00193c:
    mov r0, #3

@ File offset 0x1940.
.Lloc_001940:
    strb r0, [r4, #144]

@ File offset 0x1944.
.Lloc_001944:
    pop {r4, pc}

@ File offset 0x1948.
.Lloc_001948:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_001968
    mov r1, #1
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_001944

@ File offset 0x1968.
.Lloc_001968:
    mov r0, #5
    b .Lloc_001940

@ File offset 0x1970.
.type sub_001970, %function
sub_001970:
#ifdef CRO_USE_CPP
    cpp_body lang_select_test_byte_90, 20
#else
    ldrb r0, [r0, #144]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000380
    ldr r2, .Lloc_0019d8
    mov r1, #0
    str r1, [r0, #140]
    add r3, r2, #92
    str r2, [r0]
    add r2, r0, #128
    stm r2, {r3, r4, r5}
    strb r1, [r0, #144]
    str r1, [r0, #148]
    str r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    pop {r4, r5, r6, pc}

@ File offset 0x19d8.
.Lloc_0019d8:
    .fill 0x4, 1, 0x00

@ File offset 0x19dc.
.type sub_0019dc, %function
sub_0019dc:
#ifdef CRO_USE_CPP
    cpp_body lang_select_release_result_at_0019dc, 0x10
#else
    push {r4, lr}
    bl import_veneer_000388
    pop {r4, lr}
    b import_veneer_0002c8
#endif

@ File offset 0x19ec.
.type sub_0019ec, %function
sub_0019ec:
#ifdef CRO_USE_CPP
    cpp_body lang_select_forward_at_0019ec, 0x4
#else
    b import_veneer_000388
#endif

@ File offset 0x19f0.
.type sub_0019f0, %function
sub_0019f0:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x19f8.
.type sub_0019f8, %function
sub_0019f8:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_001ebc
    ldrb r0, [r4, #303]
    add r5, r4, #256
    cmp r0, #0
    bne .Lloc_001ebc
    mov r0, r4
    bl import_veneer_000390
    str r0, [sp, #4]
    ldr r0, [r4, #168]
    ldr r0, [r0, #12]
    str r0, [sp, #8]
    ldrb r0, [r4, #180]
    mov r7, #0
    mov r9, #1
    cmp r0, #0
    add r6, r4, #300
    beq .Lloc_001a7c
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_001b98
    cmp r0, #3
    beq .Lloc_001cc4
    ldr r6, .Lliteral_001ec8
    cmp r0, #4
    beq .Lloc_001d90
    cmp r0, #5
    beq .Lloc_001e24
    b .Lloc_001ebc

@ File offset 0x1a7c.
.Lloc_001a7c:
    ldrb r5, [r0, r6]
    mov r1, r7
    ldr r8, [r4, #288]
    mov r7, #0
    str r1, [sp]
    ldr r1, [sp, #20]
    mov r3, r7
    mov r2, r5
    mov r0, r8
    bl import_veneer_000398
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ae4
    ldr r0, [r4, #176]
    ldr r0, [r0, #76]
    mov r1, r0
    ldr r0, [sp, #4]
    bl import_veneer_0003a8
    strb r9, [r4, #303]
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ae4.
.Lloc_001ae4:
    mov r1, #4
    mov r0, r8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001b1c
    ldr r0, [r4, #176]
    bl sub_001564
    ldr r0, [r4, #176]
    nop {0}
    ldr r0, [r0, #76]
    and r5, r0, #255
    mov r7, #1
    b .Lloc_001b50

@ File offset 0x1b1c.
.Lloc_001b1c:
    mov r1, #8
    mov r0, r8
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001b50
    ldr r0, [r4, #176]
    bl sub_001548
    ldr r0, [r4, #176]
    nop {0}
    ldr r0, [r0, #76]
    and r5, r0, #255
    mov r7, #1

@ File offset 0x1b50.
.Lloc_001b50:
    ldrb r0, [r4, #180]
    ldrb r0, [r0, r6]
    cmp r0, r5
    beq .Lloc_001b8c
    ldr r0, [r4, #172]
    ldr r1, [sp, #8]
    mov r2, r5
    bl sub_002578
    ldrb r0, [r4, #180]
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    strb r5, [r0, r6]
    ldr r0, .Lliteral_001ecc
    bl import_veneer_0003b8

@ File offset 0x1b8c.
.Lloc_001b8c:
    cmp r7, #0
    bne .Lloc_001eb0
    b .Lloc_001ebc

@ File offset 0x1b98.
.Lloc_001b98:
    cmp r0, #1
    ldrb r5, [r0, r6]
    add r1, r4, r0, lsl #2
    mov r0, r7
    ldr fp, [r1, #288]
    str r0, [sp]
    mov r7, #0
    ldr r1, [sp, #20]
    moveq r8, #2
    movne r8, #3
    addeq sl, r5, #9
    addne sl, r5, #11
    mov r3, r7
    mov r2, r5
    mov r0, fp
    bl import_veneer_000398
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001c10
    ldr r0, [sp, #4]
    mov r1, sl
    bl import_veneer_0003a8
    strb r9, [r4, #303]
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1c10.
.Lloc_001c10:
    mov r1, #4
    mov r0, fp
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001c44
    add r0, r5, r8
    sub r0, r0, #1
    mov r1, r8
    bl import_veneer_0003c0
    and r5, r1, #255
    mov r7, #1
    b .Lloc_001c70

@ File offset 0x1c44.
.Lloc_001c44:
    mov r1, #8
    mov r0, fp
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001c70
    mov r1, r8
    add r0, r5, #1
    bl import_veneer_0003c8
    and r5, r1, #255
    mov r7, #1

@ File offset 0x1c70.
.Lloc_001c70:
    ldrb r0, [r4, #180]
    ldrb r1, [r0, r6]
    cmp r1, r5
    beq .Lloc_001cb8
    cmp r0, #1
    addeq r0, r5, #9
    addne r0, r5, #11
    and r2, r0, #255
    ldr r0, [r4, #172]
    ldr r1, [sp, #8]
    bl sub_002578
    ldrb r0, [r4, #180]
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    strb r5, [r0, r6]
    ldr r0, .Lliteral_001ecc
    bl import_veneer_0003b8

@ File offset 0x1cb8.
.Lloc_001cb8:
    cmp r7, #0
    bne .Lloc_001eb0
    b .Lloc_001ebc

@ File offset 0x1cc4.
.Lloc_001cc4:
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #32
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001d2c
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #64
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001d2c
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #4
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001d2c
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    b .Lloc_001ebc

@ File offset 0x1d2c.
.Lloc_001d2c:
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001d5c
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #1
    b .Lloc_001d88

@ File offset 0x1d5c.
.Lloc_001d5c:
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001ebc
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0

@ File offset 0x1d88.
.Lloc_001d88:
    blx r2
    b .Lloc_001ebc

@ File offset 0x1d90.
.Lloc_001d90:
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ebc
    ldrb r0, [r4, #152]
    cmp r0, #11
    ldrbeq r0, [r5, #67]
    cmpeq r0, #0
    bne .Lloc_001eb0
    ldr r0, [r4, #168]
    mov r1, #8
    bl sub_002554
    cmp r0, #0
    nop {0}
    beq .Lloc_001eb0
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_0003b8
    ldr r0, [r4, #308]
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003e0
    ldr r0, [r4, #308]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    mov r0, #0
    strb r0, [r4, #320]
    strb r7, [r4, #322]
    mov r0, #12
    strb r9, [r4, #323]
    b .Lloc_001eac

@ File offset 0x1e24.
.Lloc_001e24:
    ldr r0, [sp, #16]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ebc
    ldrb r0, [r4, #152]
    cmp r0, #11
    bne .Lloc_001eb0
    ldrb r0, [r5, #67]
    cmp r0, #0
    bne .Lloc_001eb0
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_0003b8
    ldr r0, [r4, #308]
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003e0
    ldr r0, [r4, #308]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    mov r1, #0
    mov r0, r4
    bl import_veneer_000320
    ldr r0, [r4, #172]
    cmp r0, #0
    movne r1, #0
    blne sub_00252c
    mov r0, #4

@ File offset 0x1eac.
.Lloc_001eac:
    strb r0, [r4, #152]

@ File offset 0x1eb0.
.Lloc_001eb0:
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ebc.
.Lloc_001ebc:
    add sp, sp, #28
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ec8.
.Lliteral_001ec8:
    .word 0x0005000e

@ File offset 0x1ecc.
.Lliteral_001ecc:
    .word 0x00050005

@ File offset 0x1ed0.
.type sub_001ed0, %function
sub_001ed0:
    ldr r2, .Lloc_002270
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    add r0, r2, #72
    sub sp, sp, #132
    add r6, sp, #56
    ldm r0, {r0, r5, ip}
    mov r8, #0
    mov r3, #8
    stm r6, {r0, r5, ip}
    add r6, sp, #36
    ldr r0, [r4, #132]
    ldr r9, [r0, #8]
    add r0, r2, #84
    str r1, [sp, #56]
    ldr r5, [r2, #92]
    ldm r0, {r0, ip}
    ldr r2, [r2, #100]
    str r5, [sp, #44]
    stm r6, {r0, ip}
    add r0, sp, #48
    add r5, sp, #4
    stm r0, {r1, r2}
    add r2, sp, #20
    ldr r0, [r4, #164]
    mov r1, #1
    stm r2, {r0, r8}
    add r2, sp, #36
    str r3, [sp, #32]
    str r8, [sp, #28]
    ldr r0, [r4, #160]
    stm r5, {r1, r2}
    add r3, sp, #56
    str r0, [sp, #16]
    str r3, [sp]
    str r1, [sp, #12]
    ldr r1, [r4, #132]
    mov r3, #1
    mov r2, #0
    mov r0, r4
    bl import_veneer_000318
    mov r1, #0
    mov r0, r4
    bl import_veneer_000320
    mov r1, r9
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_001fb4
    add r1, r4, #160
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #132]
    mov r1, r4
    bl sub_00267c

@ File offset 0x1fb4.
.Lloc_001fb4:
    cmp r0, #0
    str r0, [r4, #168]
    bne .Lloc_001fd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x1fd4.
.Lloc_001fd4:
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, #0
    bl sub_0026fc
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, r3
    bl sub_0026fc
    ldr r0, [r4, #168]
    mov r3, #1
    mov r2, #0
    mov r1, #103
    bl sub_0026fc
    mov r0, r4
    nop {0}
    bl sub_002f7c
    mov r6, #0
    ldr r0, [r4, #168]
    mov r7, r6
    bl sub_002524
    mov sl, r0
    mov r5, #0

@ File offset 0x2034.
.Lloc_002034:
    cmp r5, r6
    cmpcs r7, r5
    movcc r2, #0
    movcs r2, #1
    mov r1, r5
    mov r0, sl
    bl import_veneer_0003e8
    add r5, r5, #1
    cmp r5, #14
    bcc .Lloc_002034
    ldr sl, .Lloc_002274
    mov r5, #0
    add fp, sp, #72

@ File offset 0x2068.
.Lloc_002068:
    add r0, sl, r5, lsl #3
    ldr r7, [r4, #168]
    ldr r1, [r0]
    ldr r6, [r0, #4]
    mov r2, #0
    mov r0, r7
    bl sub_002730
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl sub_0024ec
    str r0, [fp, r5, lsl #2]
    add r5, r5, #1
    cmp r5, #14
    bcc .Lloc_002068
    ldr r0, [r4, #168]
    bl text_start
    str r8, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, #14
    add r2, sp, #72
    mov r0, ip
    bl sub_00060c
    mov r1, r9
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0020ec
    mov r2, #0
    mov r1, #8
    bl import_veneer_0003f0

@ File offset 0x20ec.
.Lloc_0020ec:
    cmp r0, #0
    str r0, [r4, #288]
    bne .Lloc_00210c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x210c.
.Lloc_00210c:
    mov r1, r9
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_002130
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003f0

@ File offset 0x2130.
.Lloc_002130:
    cmp r0, #0
    str r0, [r4, #292]
    bne .Lloc_002150
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2150.
.Lloc_002150:
    mov r1, r9
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_002174
    mov r2, #0
    mov r1, #2
    bl import_veneer_0003f0

@ File offset 0x2174.
.Lloc_002174:
    cmp r0, #0
    str r0, [r4, #296]
    bne .Lloc_002194
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2194.
.Lloc_002194:
    mov r1, r9
    mov r0, #116
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0021b8
    ldr r1, [r4, #168]
    add r2, r4, #184
    bl sub_001580

@ File offset 0x21b8.
.Lloc_0021b8:
    cmp r0, #0
    str r0, [r4, #176]
    bne .Lloc_0021d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x21d8.
.Lloc_0021d8:
    ldr r6, .Lloc_002278
    mov r5, #0

@ File offset 0x21e0.
.Lloc_0021e0:
    ldr r0, [r4, #168]
    mov r2, #0
    ldr r1, [r6, r5, lsl #2]
    bl sub_0024ec
    add r1, r4, r5, lsl #2
    mov r2, #0
    str r0, [r1, #260]
    ldr r3, [r4, #168]
    mov r1, r0
    mov r0, r3
    bl sub_00263c
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_0021e0
    ldr r0, [r4, #168]
    mov r2, #0
    mov r1, #71
    bl sub_0024ec
    str r0, [r4, #280]
    ldr r3, [r4, #168]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_00263c
    ldr r0, [r4, #168]
    mov r2, #0
    mov r1, #75
    bl sub_0024ec
    str r0, [r4, #284]
    ldr r3, [r4, #168]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_00263c
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2270.
.Lloc_002270:
    .fill 0x4, 1, 0x00

@ File offset 0x2274.
.Lloc_002274:
    .fill 0x4, 1, 0x00

@ File offset 0x2278.
.Lloc_002278:
    .fill 0x4, 1, 0x00

@ File offset 0x227c.
.type sub_00227c, %function
sub_00227c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_call_and_return_at_00227c_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000428
#endif

@ File offset 0x22a0.
.type sub_0022a0, %function
sub_0022a0:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r0
    mov r6, r1
    mov r4, #0

@ File offset 0x22b4.
.Lloc_0022b4:
    and r0, r4, #255
    cmp r0, r6
    add r1, r5, r4, lsl #2
    ldr r0, [r5, #168]
    ldr r1, [r1, #260]
    moveq r2, #1
    movne r2, #0
    bl sub_00263c
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0022b4
    cmp r6, #0
    ldr r0, [r5, #168]
    ldr r1, [r5, #272]
    moveq r2, #1
    movne r2, #0
    bl sub_00263c
    cmp r6, #0
    ldr r0, [r5, #168]
    ldr r1, [r5, #276]
    movne r2, #1
    moveq r2, #0
    bl sub_00263c
    cmp r6, #0
    nop {0}
    beq .Lloc_002348
    cmp r6, #1
    moveq r4, #9
    beq .Lloc_002388
    cmp r6, #2
    moveq r4, #11
    beq .Lloc_002388
    cmp r6, #4
    beq .Lloc_0023c8
    cmp r6, #5
    beq .Lloc_002420
    b .Lloc_002458

@ File offset 0x2348.
.Lloc_002348:
    ldr r0, [r5, #176]
    ldr r0, [r0, #76]
    strb r0, [r5, #300]
    ldr r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_002458
    ldr r0, [r5, #168]
    ldr r0, [r0, #12]
    ldr r3, [r5, #172]
    mov r1, r0
    ldrb r2, [r5, #300]
    mov r0, r3
    bl sub_002578
    nop {0}
    nop {0}
    b .Lloc_002458

@ File offset 0x2388.
.Lloc_002388:
    add r1, r5, r6
    mov r0, #0
    strb r0, [r1, #300]
    ldr r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_002458
    ldr r0, [r5, #168]
    ldr r0, [r0, #12]
    ldr r3, [r5, #172]
    mov r1, r0
    mov r2, r4
    mov r0, r3
    bl sub_002578
    nop {0}
    nop {0}
    b .Lloc_002458

@ File offset 0x23c8.
.Lloc_0023c8:
    ldr r0, [r5, #172]
    cmp r0, #0
    movne r1, #0
    blne sub_00252c
    mov r3, #1
    ldr r0, [r5, #168]
    mov r2, r3
    mov r1, #7
    bl sub_0026fc
    vldr s0, .Lliteral_0024e0
    vldr s1, .Lliteral_0024e4
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r0, sp, #8
    mov r2, sp
    vstmia r0, {s0-s1}
    mov r1, #1
    ldr r0, [r5, #148]
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    b .Lloc_002458

@ File offset 0x2420.
.Lloc_002420:
    ldr r0, [r5, #172]
    cmp r0, #0
    movne r1, #0
    blne sub_00252c
    mov r3, #1
    ldr r0, [r5, #168]
    mov r2, r3
    mov r1, #9
    bl sub_0026fc
    mov r3, #0
    ldr r0, .Lliteral_0024e8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003b8

@ File offset 0x2458.
.Lloc_002458:
    mov r7, #0
    cmp r6, #0
    mov r8, r7
    moveq r8, #8
    beq .Lloc_002488
    cmp r6, #1
    moveq r7, #9
    moveq r8, #10
    beq .Lloc_002488
    cmp r6, #2
    moveq r7, #11
    moveq r8, #13

@ File offset 0x2488.
.Lloc_002488:
    ldr r0, [r5, #168]
    bl sub_002524
    mov r9, r0
    mov r4, #0

@ File offset 0x2498.
.Lloc_002498:
    cmp r4, r7
    cmpcs r8, r4
    movcc r2, #0
    movcs r2, #1
    mov r1, r4
    mov r0, r9
    bl import_veneer_0003e8
    add r4, r4, #1
    cmp r4, #14
    bcc .Lloc_002498
    ldr r0, [r5, #136]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r6
    blx r2
    strb r6, [r5, #180]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x24e0.
.Lliteral_0024e0:
    .fill 0x4, 1, 0x00

@ File offset 0x24e4.
.Lliteral_0024e4:
    .word 0x437f0000

@ File offset 0x24e8.
.Lliteral_0024e8:
    .word 0x000f0048

@ File offset 0x24ec.
.type sub_0024ec, %function
sub_0024ec:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_002514
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000430

@ File offset 0x2514.
.Lloc_002514:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000438

@ File offset 0x2524.
.type sub_002524, %function
sub_002524:
#ifdef CRO_USE_CPP
    cpp_body lang_select_forward_loaded_at_002524, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000390
#endif

@ File offset 0x252c.
.type sub_00252c, %function
sub_00252c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_bound_reference_at_00252c_uint32, 0x28
    .set .Lloc_002540, sub_00252c + 0x14
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_002540
    mov r2, #3
    b import_veneer_000440

@ File offset 0x2540.
.Lloc_002540:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0
#endif

@ File offset 0x2554.
.type sub_002554, %function
sub_002554:
#ifdef CRO_USE_CPP
    cpp_body lang_select_call_and_return_at_002554_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000188
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000448
#endif

@ File offset 0x2578.
.type sub_002578, %function
sub_002578:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r2
    cmp r0, #0
    ldrne r2, [r4, #28]
    cmpne r2, r5
    bhi .Lloc_0025b0
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x25b0.
.Lloc_0025b0:
    ldr r2, [r4, #12]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_000450
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x25c4.
.type sub_0025c4, %function
sub_0025c4:
#ifdef CRO_USE_CPP
    cpp_body lang_select_call_and_return_value_at_0025c4, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_000458
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x25d8.
.type sub_0025d8, %function
sub_0025d8:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_002600
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000460

@ File offset 0x2600.
.Lloc_002600:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000468

@ File offset 0x2610.
.type sub_002610, %function
sub_002610:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #168]
    mov r2, #23
    mov r5, #1
    bl import_veneer_000330
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x263c.
.type sub_00263c, %function
sub_00263c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_call_and_return_at_00263c_uint32, 0x40
    .set .Lloc_002664, sub_00263c + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_002664
    ldr r0, [r0]
    bl import_veneer_000188
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000470

@ File offset 0x2664.
.Lloc_002664:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0
#endif

@ File offset 0x267c.
.type sub_00267c, %function
sub_00267c:
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_000478
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_000188
    mov r1, #0
    bl import_veneer_000480
    mov r1, r0
    mov r0, #0
    ldr r1, [r1]
    str r1, [r4, #16]
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, pc}

@ File offset 0x26c8.
.type sub_0026c8, %function
sub_0026c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    bl import_veneer_000188
    ldr r1, [r4, #8]
    vmov.f32 s0, s16
    vpop {d8}
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000488

@ File offset 0x26fc.
.type sub_0026fc, %function
sub_0026fc:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_000188
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_000490
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2730.
.type sub_002730, %function
sub_002730:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_002758
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000498

@ File offset 0x2758.
.Lloc_002758:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004a0

@ File offset 0x2768.
.Lloc_002768:
    ldr r1, .Lloc_002870
    push {r4, r5}
    ldr ip, [r0, #76]
    add r2, r1, #72
    sub sp, sp, #72
    vldmia r2, {s0-s7}
    cmp ip, #9
    mov r3, #0
    addlt r4, sp, #36
    vstmia sp, {s0-s7}
    ldr r2, [r1, #104]
    str r2, [sp, #32]
    add r2, r1, #108
    vldmia r2, {s0-s7}
    add r2, sp, #36
    vstmia r2, {s0-s7}
    mov r2, ip
    vldr s0, .Lliteral_002874
    ldr r1, [r1, #140]
    vldr s3, .Lliteral_002878
    vmov.f32 s1, s0
    str r1, [sp, #68]
    bge .Lloc_002808

@ File offset 0x27c4.
.Lloc_0027c4:
    add r5, r0, r2, lsl #2
    ldr r1, [r4, r3, lsl #2]
    ldr r5, [r5, #80]
    vmov.f32 s2, s1
    vsub.f32 s1, s1, s3
    add r3, r3, #1
    str r1, [r5, #28]
    add r2, r2, #1
    vstr s2, [r5, #32]
    vstr s0, [r5, #36]
    ldrb r1, [r5, #68]
    cmp r2, #9
    and r3, r3, #255
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r5, #68]
    blt .Lloc_0027c4

@ File offset 0x2808.
.Lloc_002808:
    sub r2, ip, #1
    cmp r2, #0
    vldr s1, .Lliteral_00287c
    mov r1, #0
    movge r3, sp
    blt .Lloc_002864

@ File offset 0x2820.
.Lloc_002820:
    add ip, r3, r1, lsl #2
    vmov.f32 s4, s1
    vldr s2, [ip]
    add ip, r0, r2, lsl #2
    vadd.f32 s1, s1, s3
    ldr ip, [ip, #80]
    add r1, r1, #1
    subs r2, r2, #1
    and r1, r1, #255
    vstr s2, [ip, #28]
    vstr s4, [ip, #32]
    vstr s0, [ip, #36]
    ldrb r4, [ip, #68]
    and r4, r4, #239
    orr r4, r4, #16
    strb r4, [ip, #68]
    bpl .Lloc_002820

@ File offset 0x2864.
.Lloc_002864:
    add sp, sp, #72
    pop {r4, r5}
    bx lr

@ File offset 0x2870.
.Lloc_002870:
    .fill 0x4, 1, 0x00

@ File offset 0x2874.
.Lliteral_002874:
    .fill 0x4, 1, 0x00

@ File offset 0x2878.
.Lliteral_002878:
    .word 0x41f00000

@ File offset 0x287c.
.Lliteral_00287c:
    .word 0x42820000

@ File offset 0x2880.
.type sub_002880, %function
sub_002880:
    ldr r3, [r0, #80]
    strb r1, [r3, #3]
    ldr r1, [r0, #80]
    strb r2, [r1, #4]
    mov r0, r0

@ File offset 0x2894.
.Lloc_002894:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #36]
    ldr r6, [r0, #8]
    ldr r0, [r4, #80]
    mov r1, r6
    ldrsb r2, [r0, #4]
    ldrb r0, [r0, #3]
    bl import_veneer_0004a8
    bl import_veneer_000310
    ldr r5, [r0, #36]
    mov r1, r6
    mov r0, r5
    bl import_veneer_0004b0
    ldr r0, [r5, #4]
    ldr r1, [r4, #80]
    add r0, r0, #14336
    add r0, r0, #184
    ldrsb r1, [r1, #4]
    bl import_veneer_0004b8
    ldr r0, [r4, #80]
    ldrb r0, [r0, #6]
    cmp r0, #0
    bne .Lloc_002a0c
    ldr r0, [r4, #48]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_002914
    bl import_veneer_0002d0
    bl import_veneer_0002c8
    str r7, [r4, #48]

@ File offset 0x2914.
.Lloc_002914:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_002930
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #44]

@ File offset 0x2930.
.Lloc_002930:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_002944
    bl import_veneer_0002d8
    str r7, [r4, #56]

@ File offset 0x2944.
.Lloc_002944:
    mov r0, #10
    bl import_veneer_000248
    mov r5, r0
    mov r3, #255
    mov r2, #0
    mov r1, r6
    bl import_veneer_0004c0
    mov r1, #4
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r7}
    add r2, r4, #56
    str r7, [sp, #16]
    str r7, [sp]
    ldr r3, [r4, #104]
    mov r1, #51
    mov r0, r5
    bl import_veneer_0004c8
    mov r0, r5
    nop {0}
    bl import_veneer_0004d0
    ldr r1, [r4, #104]
    mov r0, #48
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029c0
    ldr r1, [r4, #56]
    ldr r2, [r4, #104]
    bl import_veneer_000280

@ File offset 0x29c0.
.Lloc_0029c0:
    str r0, [r4, #44]
    ldr r1, [r4, #104]
    mov r0, #40
    bl import_veneer_0001e0
    cmp r0, #0
    ldrne r1, [r4, #104]
    blne import_veneer_000288
    str r0, [r4, #48]
    ldr r3, [r4, #84]
    mov r2, r0
    ldr r1, [r4, #44]
    mov r0, r3
    bl sub_002b80
    ldr r0, [r4, #88]
    add r4, r4, #44
    ldm r4, {r1, r2}
    add sp, sp, #20
    pop {r4, r5, r6, r7, lr}
    b .Lloc_00178c

@ File offset 0x2a0c.
.Lloc_002a0c:
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2a14.
.type sub_002a14, %function
sub_002a14:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_002a38
    mov r3, #2
    mov r2, #1
    mov r1, #0
    bl import_veneer_000370

@ File offset 0x2a38.
.Lloc_002a38:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000320
    mov r0, #2
    strb r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x2a50.
.Lloc_002a50:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #168]
    mov r2, #2
    mov r5, #1
    bl import_veneer_000330
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    b sub_00263c

@ File offset 0x2a7c.
.Lloc_002a7c:
    push {r4, r5, r6, lr}
    mov r2, #1
    ldr r1, [r0, #168]
    mov r4, r0
    mov r5, r2
    bl import_veneer_000330
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    b sub_00263c

@ File offset 0x2aa8.
.Lloc_002aa8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #168]
    mov r2, #3
    mov r5, #1
    bl import_veneer_000330
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    b sub_00263c

@ File offset 0x2ad4.
.type sub_002ad4, %function
sub_002ad4:
    ldr r2, .Lloc_002b0c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [r2, r1, lsl #2]
    cmn r2, #1
    ldrne r1, [r4, #168]
    movne r5, #1
    moveq r5, #0
    blne import_veneer_000330
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    b sub_00263c

@ File offset 0x2b0c.
.Lloc_002b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b10.
.type sub_002b10, %function
sub_002b10:
    push {r4, lr}
    mov r4, r0
    mov r1, #0
    bl import_veneer_000320
    ldr r0, [r4, #172]
    cmp r0, #0
    movne r1, #0
    blne sub_00252c
    mov r0, #4
    strb r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x2b3c.
.type sub_002b3c, %function
sub_002b3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002b7c
    ldr r2, [r0, r1, lsl #2]
    cmn r2, #1
    movne r5, #1
    moveq r5, #0
    beq .Lloc_002b68
    ldr r1, [r4, #168]
    mov r0, r4
    bl import_veneer_000330

@ File offset 0x2b68.
.Lloc_002b68:
    ldr r0, [r4, #160]!
    mov r2, r5
    ldr r1, [r4, #8]
    pop {r4, r5, r6, lr}
    b sub_00263c

@ File offset 0x2b7c.
.Lloc_002b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b80.
.type sub_002b80, %function
sub_002b80:
    push {r4, r5, r6, lr}
    add r3, r0, #160
    mov r4, r0
    stm r3, {r1, r2}
    bl import_veneer_000188
    ldr r1, [r4, #160]
    ldr r2, [r4, #164]
    bl import_veneer_000328
    ldr r0, [r4, #132]
    ldr r5, [r4, #312]
    ldr r1, [r0, #8]
    mov r0, #196
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_002bc8
    ldr r1, [r4, #132]
    ldr r2, [r4, #140]
    bl import_veneer_0003f8

@ File offset 0x2bc8.
.Lloc_002bc8:
    mov r1, #3
    str r0, [r4, #308]
    bl import_veneer_000400
    ldr r0, [r4, #308]
    mov r2, #200
    mov r1, r5
    bl import_veneer_000408
    ldr r0, [r4, #308]
    ldr r1, [r4, #160]
    bl import_veneer_000410
    ldr r0, [r4, #308]
    mov r1, #0
    bl import_veneer_000418
    ldr r0, [r4, #308]
    mov r1, #1
    bl import_veneer_000420
    ldr r1, [r4, #308]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000308

@ File offset 0x2c18.
.type sub_002c18, %function
sub_002c18:
    push {r4, r5, r6, r7, r8}
    mov r2, #0
    mov ip, r2
    ldr r7, .Lloc_002d40
    mov r3, r7
    ldrb r4, [r7]
    sub r5, r7, #8
    cmp r4, r1
    bne .Lloc_002c50
    add r4, r5, #8
    add r8, r0, #184
    ldm r4, {r4, r6}
    mov r2, #1
    stm r8, {r4, r6}

@ File offset 0x2c50.
.Lloc_002c50:
    mov r4, #1
    mov r6, #4
    add r5, r5, #8

@ File offset 0x2c5c.
.Lloc_002c5c:
    ldrb r8, [r3, #8]
    cmp r8, r1
    bne .Lloc_002c84
    add r8, r0, r2, lsl #3
    vldr s0, [r5, #8]
    vldr s1, [r5, #12]
    add r8, r8, #184
    mov ip, r4
    vstmia r8, {s0-s1}
    add r2, r2, #1

@ File offset 0x2c84.
.Lloc_002c84:
    ldrb r8, [r3, #16]!
    cmp r8, r1
    bne .Lloc_002cac
    add r8, r0, r2, lsl #3
    vldr s0, [r5, #16]
    vldr s1, [r5, #20]
    add r8, r8, #184
    add r2, r2, #1
    vstmia r8, {s0-s1}
    add ip, r4, #1

@ File offset 0x2cac.
.Lloc_002cac:
    subs r6, r6, #1
    add r5, r5, #16
    add r4, r4, #2
    bne .Lloc_002c5c
    cmp ip, #0
    sub r3, r7, #8
    beq .Lloc_002ce0
    add r1, r3, #8
    add r5, r0, r2, lsl #3
    ldm r1, {r1, r4}
    add r5, r5, #184
    add r2, r2, #1
    stm r5, {r1, r4}

@ File offset 0x2ce0.
.Lloc_002ce0:
    mov r1, #1
    mov r4, #4
    add r3, r3, #8

@ File offset 0x2cec.
.Lloc_002cec:
    cmp r1, ip
    beq .Lloc_002d04
    ldrd r6, [r3, #8]
    add r5, r0, r2, lsl #3
    add r2, r2, #1
    strd r6, [r5, #184]

@ File offset 0x2d04.
.Lloc_002d04:
    add r5, r1, #1
    cmp r5, ip
    beq .Lloc_002d28
    add r5, r3, #16
    add r7, r0, r2, lsl #3
    ldm r5, {r5, r6}
    add r7, r7, #184
    add r2, r2, #1
    stm r7, {r5, r6}

@ File offset 0x2d28.
.Lloc_002d28:
    subs r4, r4, #1
    add r3, r3, #16
    add r1, r1, #2
    bne .Lloc_002cec
    pop {r4, r5, r6, r7, r8}
    bx lr

@ File offset 0x2d40.
.Lloc_002d40:
    .fill 0x4, 1, 0x00

@ File offset 0x2d44.
.type sub_002d44, %function
sub_002d44:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lliteral_002ddc
    mov r1, #0
    bl import_veneer_0004d8
    ldr r0, [r4, #168]
    ldr r1, [r4, #280]
    mov r2, #1
    bl sub_00263c
    ldr r0, [r4, #168]
    ldr r1, [r4, #284]
    mov r2, #1
    bl sub_00263c
    ldr r0, [r4, #168]
    ldr r1, [r4, #276]
    mov r2, #1
    bl sub_00263c
    ldr r0, [r4, #168]
    ldr r1, [r4, #260]
    mov r2, #1
    bl sub_00263c
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_002dcc
    ldr r0, [r4, #168]
    ldr r0, [r0, #12]
    ldr r3, [r4, #172]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_002578
    ldr r0, [r4, #172]
    mov r1, #1
    bl sub_00252c

@ File offset 0x2dcc.
.Lloc_002dcc:
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b sub_0022a0

@ File offset 0x2ddc.
.Lliteral_002ddc:
    .word 0x00010003

@ File offset 0x2de0.
.type sub_002de0, %function
sub_002de0:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2de8.
.type sub_002de8, %function
sub_002de8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    mov r6, #1
    cmp r0, #0
    ldrbne r0, [r4, #180]
    cmpne r0, #3
    beq .Lloc_002f6c
    cmp r0, #4
    cmpne r0, #5
    beq .Lloc_002f6c
    cmp r1, #14
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_002f6c

@ File offset 0x2e20.
.Lloc_002e20:
    .fill 0x4, 1, 0x00

@ File offset 0x2e24.
.Lloc_002e24:
    .fill 0x4, 1, 0x00

@ File offset 0x2e28.
.Lloc_002e28:
    .fill 0x4, 1, 0x00

@ File offset 0x2e2c.
.Lloc_002e2c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e30.
.Lloc_002e30:
    .fill 0x4, 1, 0x00

@ File offset 0x2e34.
.Lloc_002e34:
    .fill 0x4, 1, 0x00

@ File offset 0x2e38.
.Lloc_002e38:
    .fill 0x4, 1, 0x00

@ File offset 0x2e3c.
.Lloc_002e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e40.
.Lloc_002e40:
    .fill 0x4, 1, 0x00

@ File offset 0x2e44.
.Lloc_002e44:
    .fill 0x4, 1, 0x00

@ File offset 0x2e48.
.Lloc_002e48:
    .fill 0x4, 1, 0x00

@ File offset 0x2e4c.
.Lloc_002e4c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e50.
.Lloc_002e50:
    .fill 0x4, 1, 0x00

@ File offset 0x2e54.
.Lloc_002e54:
    .fill 0x4, 1, 0x00

@ File offset 0x2e58.
.type sub_002e58, %function
sub_002e58:
    mov r5, r1
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, #5
    bl sub_0026fc
    add r5, r4, r5, lsl #3
    ldr r0, [r4, #168]
    vldr s0, [r5, #188]
    mov r1, #103
    bl sub_0026c8
    ldrb r0, [r5, #184]
    cmp r0, #1
    moveq r1, #2
    movne r1, #1
    mov r0, r4
    bl sub_0022a0
    mov r3, #0
    ldr r0, .Lliteral_002f74
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003b8
    mov r0, #0
    strb r0, [r4, #303]
    strb r0, [r4, #304]
    b .Lloc_002f6c

@ File offset 0x2ec0.
.type sub_002ec0, %function
sub_002ec0:
    cmp r1, #12
    moveq r0, #1
    movne r0, #0
    strb r0, [r4, #325]
    ldr r0, [r4, #176]
    ldr r0, [r0, #76]
    and r1, r0, #255
    strb r1, [r4, #324]
    ldr r0, [r4, #156]
    ldrb r0, [r0, #6]
    cmp r0, #0
    beq .Lloc_002f38
    ldr r0, [r4, #136]
    ldr r2, .Lliteral_002f78
    add r1, r4, r1, lsl #3
    ldr r3, [r0]
    ldrsb r2, [r2, r4]
    ldrb r1, [r1, #184]
    ldr r3, [r3, #12]
    blx r3
    mov r1, #0
    mov r0, r4
    bl import_veneer_000320
    ldr r0, [r4, #172]
    cmp r0, #0
    movne r1, #0
    blne sub_00252c
    mov r1, #4
    strb r1, [r4, #152]
    b .Lloc_002f4c

@ File offset 0x2f38.
.Lloc_002f38:
    mov r1, #4
    mov r0, r4
    bl sub_0022a0
    mov r0, #8
    strb r0, [r4, #152]

@ File offset 0x2f4c.
.Lloc_002f4c:
    mov r0, #0
    strb r0, [r4, #303]
    b .Lloc_002f6c

@ File offset 0x2f58.
.type sub_002f58, %function
sub_002f58:
    mov r1, #0
    mov r0, r4
    bl sub_0022a0
    mov r0, #0
    strb r0, [r4, #303]

@ File offset 0x2f6c.
.Lloc_002f6c:
    mov r0, r6
    pop {r4, r5, r6, pc}

@ File offset 0x2f74.
.Lliteral_002f74:
    .word 0x00050064

@ File offset 0x2f78.
.Lliteral_002f78:
    .word 0x00000145

@ File offset 0x2f7c.
.type sub_002f7c, %function
sub_002f7c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #628
    mov r6, r0
    mov r2, #504
    add r0, sp, #8
    ldr r1, .Lloc_0030d0
    bl import_veneer_0004e0
    ldr r1, .Lloc_0030d4
    mov r2, #112
    add r0, sp, #512
    bl import_veneer_0004e0
    ldr r0, [r6, #132]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #504
    bl import_veneer_0004e8
    mov r8, r0
    ldr r0, [r6, #168]
    ldr r0, [r0, #12]
    mov r9, r0
    mov r4, #0
    add fp, sp, #8
    add sl, sp, #512

@ File offset 0x2fd8.
.Lloc_002fd8:
    add r7, sl, r4, lsl #3
    ldr r0, [r6, #168]
    ldr r1, [r7]
    mov r2, #0
    bl sub_002730
    mov r2, r0
    add r0, r4, r4, lsl #3
    add r1, fp, r0, lsl #2
    add r5, r8, r0, lsl #2
    add r0, r1, #8
    vldr s0, [r1]
    vldmia r0, {s1-s6}
    add r0, r5, #8
    vstr s0, [r5]
    vstmia r0, {s1-s6}
    ldr r0, [r1, #32]
    str r0, [r5, #32]
    str r2, [r5, #4]
    ldr r1, [r7, #4]
    ldr r0, [r6, #168]
    bl sub_0024ec
    add r4, r4, #1
    cmp r4, #14
    str r0, [r5, #8]
    bcc .Lloc_002fd8
    ldr r0, [r6, #168]
    ldr r0, [r0]
    mov r1, #14
    str r1, [sp]
    ldr r1, [r6, #132]
    mov r3, r8
    mov r2, r9
    bl import_veneer_0004f0
    ldr r0, [r6, #168]
    nop {0}
    bl sub_002524
    mov r5, r0
    mov r1, #1
    bl import_veneer_0004f8
    mov r3, #0
    mov r2, #32
    mov r1, #10
    mov r0, r5
    bl import_veneer_000500
    mov r3, #0
    mov r2, #32
    mov r1, #13
    mov r0, r5
    bl import_veneer_000500
    ldr r6, .Lliteral_0030d8
    mov r4, #0

@ File offset 0x30a4.
.Lloc_0030a4:
    mov r1, r4
    mov r2, r6
    mov r0, r5
    bl import_veneer_000508
    add r4, r4, #1
    cmp r4, #14
    bcc .Lloc_0030a4
    mov r0, r8
    bl import_veneer_0001d8
    add sp, sp, #628
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x30d0.
.Lloc_0030d0:
    .fill 0x4, 1, 0x00

@ File offset 0x30d4.
.Lloc_0030d4:
    .fill 0x4, 1, 0x00

@ File offset 0x30d8.
.Lliteral_0030d8:
    .word 0x00050006

@ File offset 0x30dc.
.type sub_0030dc, %function
sub_0030dc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, #0
    ldr r0, [r0, #308]
    cmp r0, #0
    beq .Lloc_00311c
    bl import_veneer_0002c0
    ldr r0, [r5, #308]
    bl import_veneer_000510
    ldr r0, [r5, #308]
    cmp r0, #0
    beq .Lloc_00311c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r5, #308]

@ File offset 0x311c.
.Lloc_00311c:
    ldr r0, [r5, #172]
    cmp r0, #0
    blne sub_00074c
    mov r4, #0

@ File offset 0x312c.
.Lloc_00312c:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #288]
    cmp r0, #0
    beq .Lloc_00314c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #288]

@ File offset 0x314c.
.Lloc_00314c:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_00312c
    ldr r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_00316c
    bl import_veneer_0002c8
    str r7, [r5, #176]

@ File offset 0x316c.
.Lloc_00316c:
    ldr r0, [r5, #168]
    cmp r0, #0
    beq .Lloc_00318c
    bl sub_0025c4
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r7, [r5, #168]

@ File offset 0x318c.
.Lloc_00318c:
    mov r0, r5
    bl import_veneer_000338
    mov r0, r5
    nop {0}
    bl import_veneer_000340
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x31a8.
.type sub_0031a8, %function
sub_0031a8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_000348
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_0031fc
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, #128
    b .Lloc_0008e8

@ File offset 0x31fc.
.Lloc_0031fc:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3204.
.type sub_003204, %function
sub_003204:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    add r3, sp, #24
    mov r5, r0
    mov r4, r2
    ldm r3, {r0, r2}
    add r3, r5, #160
    str r1, [r5, #156]
    stm r3, {r0, r2}
    bl import_veneer_0002f0
    str r0, [r5, #148]
    ldr r0, [r5, #156]
    ldrb r1, [r0]
    mov r0, r5
    bl sub_002c18
    mov r1, #65536
    mov r0, r5
    bl import_veneer_000350
    ldr r1, [r5, #132]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000358
    mov r1, r4
    mov r0, r5
    bl sub_001ed0
    ldr r0, [r5, #168]
    mov r2, #0
    mov r1, #121
    bl sub_002730
    str r0, [r5, #272]
    ldr r3, [r5, #168]
    mov r2, r0
    mov r1, #188
    mov r0, r3
    bl sub_0025d8
    mov r1, r0
    mov r2, #4
    mov r0, r5
    bl import_veneer_000330
    ldr r0, [r5, #168]
    mov r2, #0
    mov r1, #130
    bl sub_002730
    str r0, [r5, #276]
    ldr r3, [r5, #168]
    mov r2, r0
    mov r1, #196
    mov r0, r3
    bl sub_0025d8
    mov r4, r0
    ldr r0, [r5, #168]
    mov r2, #1
    mov r1, r4
    bl sub_00263c
    ldr r0, [r5, #168]
    ldr r1, [r5, #276]
    mov r2, #0
    bl sub_00263c
    mov r2, #5
    mov r1, r4
    mov r0, r5
    bl import_veneer_000330
    ldr r7, .Lloc_003364
    mov r4, #0
    add r8, r7, #20

@ File offset 0x3308.
.Lloc_003308:
    ldr r0, [r5, #168]
    ldr r1, [r7, r4, lsl #2]
    mov r2, #0
    bl sub_002730
    ldr r3, [r5, #168]
    mov r2, r0
    mov r1, #56
    mov r0, r3
    bl sub_0025d8
    mov r1, r0
    ldr r2, [r8, r4, lsl #2]
    mov r0, r5
    bl import_veneer_000330
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_003308
    add r1, r5, #128
    mov r0, r5
    str r6, [r5, #312]
    bl import_veneer_000360
    mov r0, #1
    strb r0, [r5, #152]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3364.
.Lloc_003364:
    .fill 0x4, 1, 0x00

@ File offset 0x3368.
.type sub_003368, %function
sub_003368:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #52
    bl import_veneer_000368
    ldr r0, [r4, #172]
    cmp r0, #0
    blne sub_000920
    ldrb r0, [r4, #323]
    mov r7, #0
    add r5, r4, #256
    cmp r0, #0
    beq .Lloc_0033d0
    ldrb r0, [r4, #322]
    cmp r0, #15
    addcc r0, r0, #1
    strbcc r0, [r4, #322]
    bcc .Lloc_0033d0
    ldrb r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_0033cc
    mov r2, #1
    ldr r0, [r4, #308]
    mov r1, r2
    bl import_veneer_0003e0

@ File offset 0x33cc.
.Lloc_0033cc:
    strb r7, [r4, #323]

@ File offset 0x33d0.
.Lloc_0033d0:
    ldrb r0, [r5, #48]
    mov r8, #1
    cmp r0, #0
    bne .Lloc_003414
    ldr r0, [r4, #168]
    mov r1, #5
    bl sub_00227c
    ldr r1, .Lliteral_003718
    vmov r0, s0
    cmp r0, r1
    blt .Lloc_003414
    mov r3, #0
    ldr r0, .Lliteral_00371c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003b8
    strb r8, [r4, #304]

@ File offset 0x3414.
.Lloc_003414:
    ldr r0, [r4, #168]
    mov r1, #9
    bl sub_002554
    ldr r9, .Lliteral_003724
    vldr s16, .Lliteral_003720
    cmp r0, #0
    bne .Lloc_003468
    ldr r0, [r4, #168]
    mov r1, #9
    bl sub_00227c
    vcmp.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bne .Lloc_003468
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r9
    bl import_veneer_0003b8
    mov r6, #1
    nop {0}
    b .Lloc_00346c

@ File offset 0x3468.
.Lloc_003468:
    mov r6, #0

@ File offset 0x346c.
.Lloc_00346c:
    ldrb r0, [r4, #152]
    cmp r0, #14
    ldrcc pc, [pc, r0, lsl #2]
    b sub_003794

@ File offset 0x347c.
.Lloc_00347c:
    .fill 0x4, 1, 0x00

@ File offset 0x3480.
.Lloc_003480:
    .fill 0x4, 1, 0x00

@ File offset 0x3484.
.Lloc_003484:
    .fill 0x4, 1, 0x00

@ File offset 0x3488.
.Lloc_003488:
    .fill 0x4, 1, 0x00

@ File offset 0x348c.
.Lloc_00348c:
    .fill 0x4, 1, 0x00

@ File offset 0x3490.
.Lloc_003490:
    .fill 0x4, 1, 0x00

@ File offset 0x3494.
.Lloc_003494:
    .fill 0x4, 1, 0x00

@ File offset 0x3498.
.Lloc_003498:
    .fill 0x4, 1, 0x00

@ File offset 0x349c.
.Lloc_00349c:
    .fill 0x4, 1, 0x00

@ File offset 0x34a0.
.Lloc_0034a0:
    .fill 0x4, 1, 0x00

@ File offset 0x34a4.
.Lloc_0034a4:
    .fill 0x4, 1, 0x00

@ File offset 0x34a8.
.Lloc_0034a8:
    .fill 0x4, 1, 0x00

@ File offset 0x34ac.
.Lloc_0034ac:
    .fill 0x4, 1, 0x00

@ File offset 0x34b0.
.Lloc_0034b0:
    .fill 0x4, 1, 0x00

@ File offset 0x34b4.
.type sub_0034b4, %function
sub_0034b4:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0034d0
    mov r3, #2
    mov r2, #1
    mov r1, #0
    bl import_veneer_000370

@ File offset 0x34d0.
.Lloc_0034d0:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000320
    mov r0, #2
    nop {0}
    b .Lloc_003790

@ File offset 0x34e8.
.type sub_0034e8, %function
sub_0034e8:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_003520
    mov r1, #1
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq sub_003794
    ldr r0, [r4, #148]
    mov r1, #0
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq sub_003794

@ File offset 0x3520.
.Lloc_003520:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000320
    mov r0, #3
    nop {0}
    b .Lloc_003790

@ File offset 0x3538.
.type sub_003538, %function
sub_003538:
    ldr r0, [r4, #168]
    mov r1, #5
    bl sub_002554
    cmp r0, #0
    nop {0}
    beq sub_003794
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0035a4
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    vstr s16, [sp, #32]
    vstr s16, [sp, #36]
    vstr s16, [sp, #40]
    vstr s16, [sp, #44]
    add r1, sp, #32
    add r2, sp, #4
    str r1, [sp]
    mov r0, #2
    stm r2, {r0, r7}
    add r3, sp, #16
    ldr r0, [r4, #148]
    mov r2, #6
    mov r1, #0
    bl import_veneer_000518

@ File offset 0x35a4.
.Lloc_0035a4:
    ldr r0, [r4, #168]
    mov r2, #0
    mov r1, #9
    bl sub_0005e0
    mov r0, #5
    nop {0}
    b .Lloc_003790

@ File offset 0x35c0.
.type sub_0035c0, %function
sub_0035c0:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0035f8
    mov r1, #1
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq sub_003794
    ldr r0, [r4, #148]
    mov r1, #0
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq sub_003794

@ File offset 0x35f8.
.Lloc_0035f8:
    mov r0, #6
    b .Lloc_003790

@ File offset 0x3600.
.type sub_003600, %function
sub_003600:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_003618
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x3618.
.Lloc_003618:
    mov r0, #7
    b .Lloc_003790

@ File offset 0x3620.
.type sub_003620, %function
sub_003620:
    ldr r0, [r4, #168]
    mov r1, #7
    bl sub_002554
    cmp r0, #0
    nop {0}
    beq sub_003794
    ldr r0, [r4, #136]
    ldrb r1, [r4, #324]
    ldrsb r2, [r5, #69]
    ldr r3, [r0]
    add r1, r4, r1, lsl #3
    ldrb r1, [r1, #184]
    ldr r3, [r3, #12]
    blx r3
    mov r0, #0
    strb r0, [r4, #320]
    strb r7, [r4, #322]
    mov r0, #9
    strb r8, [r4, #323]
    b .Lloc_003790

@ File offset 0x3670.
.type sub_003670, %function
sub_003670:
    ldrb r0, [r5, #67]
    cmp r0, #0
    bne sub_003794
    mov r3, #1
    ldr r0, [r4, #168]
    mov r2, r3
    mov r1, #8
    bl sub_0026fc
    mov r1, #6
    str r1, [r4, #316]
    ldr r0, [r4, #308]
    mov r2, #0
    bl import_veneer_000520
    ldr r0, [r4, #308]
    nop {0}
    bl import_veneer_000528
    mov r0, #10
    strb r8, [r4, #321]
    b .Lloc_003790

@ File offset 0x36bc.
.type sub_0036bc, %function
sub_0036bc:
    ldr r0, [r4, #308]
    bl import_veneer_000530
    cmp r0, #0
    nop {0}
    bne sub_003794
    ldrb r0, [r5, #65]
    cmp r0, #0
    strbne r7, [r4, #321]
    bne sub_003794
    ldr r0, [r4, #316]
    cmp r0, #6
    bne .Lloc_003700
    mov r3, #0
    ldr r0, .Lliteral_003728
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003b8

@ File offset 0x3700.
.Lloc_003700:
    mov r0, #1
    strb r0, [r4, #320]
    strb r7, [r4, #322]
    mov r0, #11
    strb r8, [r4, #323]
    b .Lloc_003790

@ File offset 0x3718.
.Lliteral_003718:
    .word 0x41c80000

@ File offset 0x371c.
.Lliteral_00371c:
    .word 0x00050066

@ File offset 0x3720.
.Lliteral_003720:
    .fill 0x4, 1, 0x00

@ File offset 0x3724.
.Lliteral_003724:
    .word 0x000f0048

@ File offset 0x3728.
.Lliteral_003728:
    .word 0x000f0049

@ File offset 0x372c.
.type sub_00372c, %function
sub_00372c:
    ldrb r0, [r5, #67]
    cmp r0, #0
    bne sub_003794
    mov r1, #5
    mov r0, r4
    bl sub_0022a0
    mov r0, #13
    nop {0}
    b .Lloc_003790

@ File offset 0x3750.
.type sub_003750, %function
sub_003750:
    mvn r1, #0
    mov r0, r9
    bl import_veneer_000538
    sub r1, r6, #1
    tst r0, r1
    bne sub_003794
    mov r1, #7
    str r1, [r4, #316]
    ldr r0, [r4, #308]
    mov r2, #0
    bl import_veneer_000520
    ldr r0, [r4, #308]
    nop {0}
    bl import_veneer_000528
    mov r0, #10
    strb r8, [r4, #321]

@ File offset 0x3790.
.Lloc_003790:
    strb r0, [r4, #152]

@ File offset 0x3794.
.type sub_003794, %function
sub_003794:
    add sp, sp, #52
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x37a0.
.type sub_0037a0, %function
sub_0037a0:
#ifdef CRO_USE_CPP
    cpp_body lang_select_test_byte_98, 20
#else
    ldrb r0, [r0, #152]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x37b4.
.type sub_0037b4, %function
sub_0037b4:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r7, r3
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000380
    ldr r1, .Lloc_00386c
    mov r4, r0
    add r2, r4, #128
    str r1, [r4]
    mov r8, #0
    add r0, r1, #100
    str r6, [r4, #140]
    stm r2, {r0, r5, r8}
    bl import_veneer_000310
    add r2, r4, #144
    mvn r1, #0
    stm r2, {r0, r8}
    add r2, r4, #172
    strb r8, [r4, #152]
    str r8, [r4, #160]
    str r8, [r4, #164]
    str r8, [r4, #168]
    stm r2, {r7, r8}
    mov r0, #3
    strb r0, [r4, #180]
    str r1, [r4, #256]
    mov r0, #1
    strb r8, [r4, #303]
    strb r0, [r4, #304]
    str r8, [r4, #308]
    strb r8, [r4, #321]
    strb r8, [r4, #322]
    mov r0, #0
    strb r8, [r4, #323]

@ File offset 0x3844.
.Lloc_003844:
    add r2, r4, r0, lsl #2
    add r3, r4, r0
    add r1, r0, #1
    and r0, r1, #255
    str r8, [r2, #288]
    cmp r0, #3
    strb r8, [r3, #300]
    bcc .Lloc_003844
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x386c.
.Lloc_00386c:
    .fill 0x4, 1, 0x00

@ File offset 0x3870.
.type sub_003870, %function
sub_003870:
#ifdef CRO_USE_CPP
    cpp_body lang_select_release_result_at_003870, 0x10
#else
    push {r4, lr}
    bl import_veneer_000388
    pop {r4, lr}
    b import_veneer_0002c8
#endif

@ File offset 0x3880.
.type sub_003880, %function
sub_003880:
#ifdef CRO_USE_CPP
    cpp_body lang_select_forward_at_003880, 0x4
#else
    b import_veneer_000388
#endif

@ File offset 0x3884.
.type sub_003884, %function
sub_003884:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_000540
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x38a0.
.type sub_0038a0, %function
sub_0038a0:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_word_3c, 8
#else
    str r1, [r0, #60]
    bx lr
#endif

@ File offset 0x38a8.
.type sub_0038a8, %function
sub_0038a8:
#ifdef CRO_USE_CPP
    cpp_body lang_select_conditionally_set_word_38, 20
#else
    ldr r2, [r0, #56]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #56]
    bx lr
#endif

@ File offset 0x38bc.
.type sub_0038bc, %function
sub_0038bc:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x38c4.
.type sub_0038c4, %function
sub_0038c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_000548
    cmp r0, #0
    movne r0, #0
    bne .Lloc_003960
    ldr r0, [r4, #40]
    bl import_veneer_000550
    cmp r0, #0
    beq .Lloc_003960
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_003964
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00391c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x391c.
.Lloc_00391c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_003938
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x3938.
.Lloc_003938:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_003954
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x3954.
.Lloc_003954:
    ldr r0, [r4, #48]
    bl import_veneer_0002e0
    mov r0, #1

@ File offset 0x3960.
.Lloc_003960:
    pop {r4, r5, r6, pc}

@ File offset 0x3964.
.Lloc_003964:
    mov r0, #1
    str r0, [r4, #52]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3974.
.type sub_003974, %function
sub_003974:
#ifdef CRO_USE_CPP
    cpp_body lang_select_call_sequence_at_003974_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_000558
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000560
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000568
#endif

@ File offset 0x39a4.
.type sub_0039a4, %function
sub_0039a4:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x39ac.
.type sub_0039ac, %function
sub_0039ac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_003b08
    mov r0, #5
    bl import_veneer_000570
    mov r6, r0
    mov r0, #5
    bl import_veneer_000570
    mov r8, #0
    mov r4, r0
    mov r3, r8
    mov r2, #4096
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000300
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_0001e0
    cmp r0, #0
    blne import_veneer_000578
    mov r1, #4194304
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_000580
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_0001e0
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_000588
    str r0, [r5, #44]
    str r5, [r0, #20]
    bl import_veneer_000310
    bl import_veneer_000590
    mov r7, r0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001e0
    cmp r0, #0
    blne import_veneer_000598
    str r0, [r5, #40]
    ldr r1, .Lloc_003b70
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_0005a0
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x3aa8.
.Lloc_003aa8:
    add r0, sp, #104
    strb r8, [sp, #96]
    str sl, [sp, #100]
    stm r0, {r9, fp}
    rsb r0, r4, r4, lsl #3
    add r1, sp, #96
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r9, [sp, #112]
    str r9, [sp, #116]
    strb r8, [sp, #120]
    bl import_veneer_0004e0
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_003aa8
    mov r0, #1
    strb r0, [sp, #8]
    strb r0, [sp, #36]
    str r7, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_0005a8

@ File offset 0x3b08.
.Lloc_003b08:
    ldr r0, [r5, #40]
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003b68
    ldr r6, [r5, #44]
    mov r0, #108
    ldr r1, [r6, #4]
    bl import_veneer_0001e0
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_003b40
    bl sub_0014ac
    mov r4, r0

@ File offset 0x3b40.
.Lloc_003b40:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0005b8
    str r6, [r4, #20]
    str r4, [r5, #56]
    ldr r1, [r5, #60]
    ldrd r2, [r5, #36]
    mov r0, r4
    bl sub_001078
    mov r0, #1

@ File offset 0x3b68.
.Lloc_003b68:
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3b70.
.Lloc_003b70:
    .fill 0x4, 1, 0x00

@ File offset 0x3b74.
.type sub_003b74, %function
sub_003b74:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_0005c0
    sub r0, r0, #4
    mov r1, #0
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    ldr r2, .Lloc_003bb4
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    add r3, r2, #40
    str r1, [r0, #60]
    strd r2, [r0]
    pop {r4, pc}

@ File offset 0x3bb4.
.Lloc_003bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x3bb8.
.type sub_003bb8, %function
sub_003bb8:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_003bf0
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003be4
    bl import_veneer_0002d8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3be4.
.Lloc_003be4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0002c8

@ File offset 0x3bf0.
.Lloc_003bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x3bf4.
.type sub_003bf4, %function
sub_003bf4:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_003c24
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003c1c
    bl import_veneer_0002d8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x3c1c.
.Lloc_003c1c:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x3c24.
.Lloc_003c24:
    .fill 0x4, 1, 0x00

@ File offset 0x3c28.
.type sub_003c28, %function
sub_003c28:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_1_at_003c28, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c30.
.type sub_003c30, %function
sub_003c30:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_1_at_003c28, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c38.
.type sub_003c38, %function
sub_003c38:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_1_at_003c28, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c40.
.type sub_003c40, %function
sub_003c40:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_1_at_003c28, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c48.
.type sub_003c48, %function
sub_003c48:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_1_at_003c28, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3c50.
.type sub_003c50, %function
sub_003c50:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c54.
.type sub_003c54, %function
sub_003c54:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c58.
.type sub_003c58, %function
sub_003c58:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c5c.
.type sub_003c5c, %function
sub_003c5c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c60.
.type sub_003c60, %function
sub_003c60:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c64.
.type sub_003c64, %function
sub_003c64:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c68.
.type sub_003c68, %function
sub_003c68:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c6c.
.type sub_003c6c, %function
sub_003c6c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3c70.
.type sub_003c70, %function
sub_003c70:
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

@ File offset 0x3ca0.
.type sub_003ca0, %function
sub_003ca0:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3ca4.
.type sub_003ca4, %function
sub_003ca4:
#ifdef CRO_USE_CPP
    cpp_body lang_select_empty_callback_at_001544, 4
#else
    bx lr
#endif

@ File offset 0x3ca8.
.type sub_003ca8, %function
sub_003ca8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_003cdc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003cd0
    bl import_veneer_0002d8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3cd0.
.Lloc_003cd0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002c8

@ File offset 0x3cdc.
.Lloc_003cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x3ce0.
.type sub_003ce0, %function
sub_003ce0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003d10
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003d08
    bl import_veneer_0002d8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3d08.
.Lloc_003d08:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3d10.
.Lloc_003d10:
    .fill 0x4, 1, 0x00

@ File offset 0x3d14.
.type sub_003d14, %function
sub_003d14:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_0_at_003d14, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3d1c.
.type sub_003d1c, %function
sub_003d1c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_1_at_003c28, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3d24.
.type sub_003d24, %function
sub_003d24:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_byte_35, 8
#else
    strb r1, [r0, #53]
    bx lr
#endif

@ File offset 0x3d2c.
.type sub_003d2c, %function
sub_003d2c:
    cmp r1, #0
    sub r0, r0, #24
    beq .Lloc_003d54
    cmp r1, #1
    beq .Lloc_003d5c
    cmp r1, #4
    cmpne r1, #5
    beq .Lloc_003d64
    ldr r0, [r0, #88]
    b .Lloc_002aa8

@ File offset 0x3d54.
.Lloc_003d54:
    ldr r0, [r0, #88]
    b .Lloc_002a7c

@ File offset 0x3d5c.
.Lloc_003d5c:
    ldr r0, [r0, #88]
    b .Lloc_002a50

@ File offset 0x3d64.
.Lloc_003d64:
    bx lr

@ File offset 0x3d68.
.type sub_003d68, %function
sub_003d68:
#ifdef CRO_USE_CPP
    cpp_body lang_select_field_access_at_003d68_void, 0xc
#else
    mov r1, #11
    str r1, [r0, #-20]
    bx lr
#endif

@ File offset 0x3d74.
.type sub_003d74, %function
sub_003d74:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #60]
    bl sub_002a14
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #32]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x3d9c.
.type sub_003d9c, %function
sub_003d9c:
#ifdef CRO_USE_CPP
    cpp_body lang_select_set_byte_34, 12
#else
    mov r1, #1
    strb r1, [r0, #52]
    bx lr
#endif

@ File offset 0x3da8.
.type sub_003da8, %function
sub_003da8:
    sub r0, r0, #24
    ldr r3, [r0, #80]
    strb r1, [r3, #3]
    ldr r1, [r0, #80]
    strb r2, [r1, #4]
    b .Lloc_002894

@ File offset 0x3dc0.
.type sub_003dc0, %function
sub_003dc0:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_000540
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x3ddc.
.type sub_003ddc, %function
sub_003ddc:
#ifdef CRO_USE_CPP
    cpp_body lang_select_return_0_at_003d14, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3de4.
.type sub_003de4, %function
sub_003de4:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #40]
    bl import_veneer_000548
    cmp r0, #0
    movne r0, #0
    bne .Lloc_003e80
    ldr r0, [r4, #40]
    bl import_veneer_000550
    cmp r0, #0
    beq .Lloc_003e80
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_003e84
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003e3c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x3e3c.
.Lloc_003e3c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_003e58
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x3e58.
.Lloc_003e58:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_003e74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x3e74.
.Lloc_003e74:
    ldr r0, [r4, #48]
    bl import_veneer_0002e0
    mov r0, #1

@ File offset 0x3e80.
.Lloc_003e80:
    pop {r4, r5, r6, pc}

@ File offset 0x3e84.
.Lloc_003e84:
    mov r1, #1
    mov r0, #0
    str r1, [r4, #52]
    pop {r4, r5, r6, pc}

@ File offset 0x3e94.
.type sub_003e94, %function
sub_003e94:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_000558
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000560
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000568

@ File offset 0x3ec4.
.type sub_003ec4, %function
sub_003ec4:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_003efc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003ef0
    bl import_veneer_0002d8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3ef0.
.Lloc_003ef0:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0002c8

@ File offset 0x3efc.
.Lloc_003efc:
    .fill 0x4, 1, 0x00

@ File offset 0x3f00.
.type sub_003f00, %function
sub_003f00:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_003f34
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003f2c
    bl import_veneer_0002d8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3f2c.
.Lloc_003f2c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x3f34.
.Lloc_003f34:
    .fill 0x4, 1, 0x00

@ File offset 0x3f38.
.type sub_003f38, %function
sub_003f38:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_003f38, 0x2c0
    .set .Lloc_003f9c, sub_003f38 + 0x64
    .set .Lloc_003fcc, sub_003f38 + 0x94
    .set .Lloc_003ff4, sub_003f38 + 0xbc
    .set .Lloc_004048, sub_003f38 + 0x110
    .set .Lloc_004078, sub_003f38 + 0x140
    .set .Lloc_0040a0, sub_003f38 + 0x168
    .set .Lloc_0040f4, sub_003f38 + 0x1bc
    .set .Lloc_004124, sub_003f38 + 0x1ec
    .set .Lloc_004154, sub_003f38 + 0x21c
    .set .Lliteral_00415c, sub_003f38 + 0x224
    .set .Lliteral_004160, sub_003f38 + 0x228
    .set .Lloc_004164, sub_003f38 + 0x22c
    .set .Lloc_004168, sub_003f38 + 0x230
    .set .Lloc_00416c, sub_003f38 + 0x234
    .set .Lloc_004170, sub_003f38 + 0x238
    .set .Ldata_004174, sub_003f38 + 0x23c
    .set .Lloc_004184, sub_003f38 + 0x24c
    .set .Lloc_004188, sub_003f38 + 0x250
    .set .Lloc_00418c, sub_003f38 + 0x254
    .set .Lloc_004190, sub_003f38 + 0x258
    .set .Ldata_004194, sub_003f38 + 0x25c
    .set .Lloc_0041b0, sub_003f38 + 0x278
    .set .Lloc_0041b4, sub_003f38 + 0x27c
    .set .Lloc_0041b8, sub_003f38 + 0x280
    .set .Lloc_0041bc, sub_003f38 + 0x284
    .set .Ldata_0041c0, sub_003f38 + 0x288
    .set .Lloc_0041f4, sub_003f38 + 0x2bc
#else
    ldr r0, .Lloc_004164
    vldr s0, .Lliteral_00415c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004168
    ldr r4, .Lliteral_004160
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ff4
    ldr r0, .Lloc_004168
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_003ff4
    ldr r0, .Lloc_00416c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fcc
    ldr r0, .Lloc_00416c
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_003fcc
    ldr r1, .Lloc_004170
    add r0, pc, #472  @ .Ldata_004174
    str r4, [r1]

@ File offset 0x3f9c.
.Lloc_003f9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004160
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f9c
    ldr r0, .Lloc_00416c
    bl import_veneer_0005d0

@ File offset 0x3fcc.
.Lloc_003fcc:
    ldr r0, .Lloc_004170
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004184
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004168
    bl import_veneer_0005d0

@ File offset 0x3ff4.
.Lloc_003ff4:
    ldr r0, .Lloc_004188
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040a0
    ldr r0, .Lloc_004188
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0040a0
    ldr r0, .Lloc_00418c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004078
    ldr r0, .Lloc_00418c
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004078
    ldr r1, .Lloc_004190
    add r0, pc, #332  @ .Ldata_004194
    str r4, [r1]

@ File offset 0x4048.
.Lloc_004048:
    ldr r2, [r1]
    ldr r3, .Lliteral_004160
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004048
    ldr r0, .Lloc_00418c
    bl import_veneer_0005d0

@ File offset 0x4078.
.Lloc_004078:
    ldr r0, .Lloc_004190
    ldr r1, .Lloc_004184
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_0041b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004188
    bl import_veneer_0005d0

@ File offset 0x40a0.
.Lloc_0040a0:
    ldr r0, .Lloc_0041b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004154
    ldr r0, .Lloc_0041b4
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004154
    ldr r0, .Lloc_0041b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004124
    ldr r0, .Lloc_0041b8
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004124
    ldr r1, .Lloc_0041bc
    add r0, pc, #204  @ .Ldata_0041c0
    str r4, [r1]

@ File offset 0x40f4.
.Lloc_0040f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004160
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0040f4
    ldr r0, .Lloc_0041b8
    bl import_veneer_0005d0

@ File offset 0x4124.
.Lloc_004124:
    ldr r0, .Lloc_0041bc
    ldr r1, .Lloc_0041b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_0041f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0041b4
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x4154.
.Lloc_004154:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x415c.
.Lliteral_00415c:
    .word 0x3f32b8c3

@ File offset 0x4160.
.Lliteral_004160:
    .word 0x01000193

@ File offset 0x4164.
.Lloc_004164:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4168.
.Lloc_004168:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x416c.
.Lloc_00416c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4170.
.Lloc_004170:
    .fill 0x4, 1, 0x00

@ File offset 0x4174.
.Ldata_004174:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4184.
.Lloc_004184:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4188.
.Lloc_004188:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x418c.
.Lloc_00418c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4190.
.Lloc_004190:
    .fill 0x4, 1, 0x00

@ File offset 0x4194.
.Ldata_004194:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x41b0.
.Lloc_0041b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x41b4.
.Lloc_0041b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x41b8.
.Lloc_0041b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x41bc.
.Lloc_0041bc:
    .fill 0x4, 1, 0x00

@ File offset 0x41c0.
.Ldata_0041c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x41f4.
.Lloc_0041f4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x41f8.
.type sub_0041f8, %function
sub_0041f8:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_0041f8, 0x2c0
    .set .Lloc_00425c, sub_0041f8 + 0x64
    .set .Lloc_00428c, sub_0041f8 + 0x94
    .set .Lloc_0042b4, sub_0041f8 + 0xbc
    .set .Lloc_004308, sub_0041f8 + 0x110
    .set .Lloc_004338, sub_0041f8 + 0x140
    .set .Lloc_004360, sub_0041f8 + 0x168
    .set .Lloc_0043b4, sub_0041f8 + 0x1bc
    .set .Lloc_0043e4, sub_0041f8 + 0x1ec
    .set .Lloc_004414, sub_0041f8 + 0x21c
    .set .Lliteral_00441c, sub_0041f8 + 0x224
    .set .Lliteral_004420, sub_0041f8 + 0x228
    .set .Lloc_004424, sub_0041f8 + 0x22c
    .set .Lloc_004428, sub_0041f8 + 0x230
    .set .Lloc_00442c, sub_0041f8 + 0x234
    .set .Lloc_004430, sub_0041f8 + 0x238
    .set .Ldata_004434, sub_0041f8 + 0x23c
    .set .Lloc_004444, sub_0041f8 + 0x24c
    .set .Lloc_004448, sub_0041f8 + 0x250
    .set .Lloc_00444c, sub_0041f8 + 0x254
    .set .Lloc_004450, sub_0041f8 + 0x258
    .set .Ldata_004454, sub_0041f8 + 0x25c
    .set .Lloc_004470, sub_0041f8 + 0x278
    .set .Lloc_004474, sub_0041f8 + 0x27c
    .set .Lloc_004478, sub_0041f8 + 0x280
    .set .Lloc_00447c, sub_0041f8 + 0x284
    .set .Ldata_004480, sub_0041f8 + 0x288
    .set .Lloc_0044b4, sub_0041f8 + 0x2bc
#else
    ldr r0, .Lloc_004424
    vldr s0, .Lliteral_00441c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004428
    ldr r4, .Lliteral_004420
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042b4
    ldr r0, .Lloc_004428
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_0042b4
    ldr r0, .Lloc_00442c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00428c
    ldr r0, .Lloc_00442c
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_00428c
    ldr r1, .Lloc_004430
    add r0, pc, #472  @ .Ldata_004434
    str r4, [r1]

@ File offset 0x425c.
.Lloc_00425c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004420
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00425c
    ldr r0, .Lloc_00442c
    bl import_veneer_0005d0

@ File offset 0x428c.
.Lloc_00428c:
    ldr r0, .Lloc_004430
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004444
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004428
    bl import_veneer_0005d0

@ File offset 0x42b4.
.Lloc_0042b4:
    ldr r0, .Lloc_004448
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004360
    ldr r0, .Lloc_004448
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004360
    ldr r0, .Lloc_00444c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004338
    ldr r0, .Lloc_00444c
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004338
    ldr r1, .Lloc_004450
    add r0, pc, #332  @ .Ldata_004454
    str r4, [r1]

@ File offset 0x4308.
.Lloc_004308:
    ldr r2, [r1]
    ldr r3, .Lliteral_004420
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004308
    ldr r0, .Lloc_00444c
    bl import_veneer_0005d0

@ File offset 0x4338.
.Lloc_004338:
    ldr r0, .Lloc_004450
    ldr r1, .Lloc_004444
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004470
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004448
    bl import_veneer_0005d0

@ File offset 0x4360.
.Lloc_004360:
    ldr r0, .Lloc_004474
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004414
    ldr r0, .Lloc_004474
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004414
    ldr r0, .Lloc_004478
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043e4
    ldr r0, .Lloc_004478
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0043e4
    ldr r1, .Lloc_00447c
    add r0, pc, #204  @ .Ldata_004480
    str r4, [r1]

@ File offset 0x43b4.
.Lloc_0043b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004420
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043b4
    ldr r0, .Lloc_004478
    bl import_veneer_0005d0

@ File offset 0x43e4.
.Lloc_0043e4:
    ldr r0, .Lloc_00447c
    ldr r1, .Lloc_004470
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_0044b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004474
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x4414.
.Lloc_004414:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x441c.
.Lliteral_00441c:
    .word 0x3f32b8c3

@ File offset 0x4420.
.Lliteral_004420:
    .word 0x01000193

@ File offset 0x4424.
.Lloc_004424:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4428.
.Lloc_004428:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x442c.
.Lloc_00442c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4430.
.Lloc_004430:
    .fill 0x4, 1, 0x00

@ File offset 0x4434.
.Ldata_004434:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4444.
.Lloc_004444:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4448.
.Lloc_004448:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x444c.
.Lloc_00444c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4450.
.Lloc_004450:
    .fill 0x4, 1, 0x00

@ File offset 0x4454.
.Ldata_004454:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4470.
.Lloc_004470:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4474.
.Lloc_004474:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4478.
.Lloc_004478:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x447c.
.Lloc_00447c:
    .fill 0x4, 1, 0x00

@ File offset 0x4480.
.Ldata_004480:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x44b4.
.Lloc_0044b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x44b8.
.type sub_0044b8, %function
sub_0044b8:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_0044b8, 0x2c0
    .set .Lloc_00451c, sub_0044b8 + 0x64
    .set .Lloc_00454c, sub_0044b8 + 0x94
    .set .Lloc_004574, sub_0044b8 + 0xbc
    .set .Lloc_0045c8, sub_0044b8 + 0x110
    .set .Lloc_0045f8, sub_0044b8 + 0x140
    .set .Lloc_004620, sub_0044b8 + 0x168
    .set .Lloc_004674, sub_0044b8 + 0x1bc
    .set .Lloc_0046a4, sub_0044b8 + 0x1ec
    .set .Lloc_0046d4, sub_0044b8 + 0x21c
    .set .Lliteral_0046dc, sub_0044b8 + 0x224
    .set .Lliteral_0046e0, sub_0044b8 + 0x228
    .set .Lloc_0046e4, sub_0044b8 + 0x22c
    .set .Lloc_0046e8, sub_0044b8 + 0x230
    .set .Lloc_0046ec, sub_0044b8 + 0x234
    .set .Lloc_0046f0, sub_0044b8 + 0x238
    .set .Ldata_0046f4, sub_0044b8 + 0x23c
    .set .Lloc_004704, sub_0044b8 + 0x24c
    .set .Lloc_004708, sub_0044b8 + 0x250
    .set .Lloc_00470c, sub_0044b8 + 0x254
    .set .Lloc_004710, sub_0044b8 + 0x258
    .set .Ldata_004714, sub_0044b8 + 0x25c
    .set .Lloc_004730, sub_0044b8 + 0x278
    .set .Lloc_004734, sub_0044b8 + 0x27c
    .set .Lloc_004738, sub_0044b8 + 0x280
    .set .Lloc_00473c, sub_0044b8 + 0x284
    .set .Ldata_004740, sub_0044b8 + 0x288
    .set .Lloc_004774, sub_0044b8 + 0x2bc
#else
    ldr r0, .Lloc_0046e4
    vldr s0, .Lliteral_0046dc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0046e8
    ldr r4, .Lliteral_0046e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004574
    ldr r0, .Lloc_0046e8
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_004574
    ldr r0, .Lloc_0046ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00454c
    ldr r0, .Lloc_0046ec
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_00454c
    ldr r1, .Lloc_0046f0
    add r0, pc, #472  @ .Ldata_0046f4
    str r4, [r1]

@ File offset 0x451c.
.Lloc_00451c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0046e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00451c
    ldr r0, .Lloc_0046ec
    bl import_veneer_0005d0

@ File offset 0x454c.
.Lloc_00454c:
    ldr r0, .Lloc_0046f0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004704
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0046e8
    bl import_veneer_0005d0

@ File offset 0x4574.
.Lloc_004574:
    ldr r0, .Lloc_004708
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004620
    ldr r0, .Lloc_004708
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004620
    ldr r0, .Lloc_00470c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045f8
    ldr r0, .Lloc_00470c
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0045f8
    ldr r1, .Lloc_004710
    add r0, pc, #332  @ .Ldata_004714
    str r4, [r1]

@ File offset 0x45c8.
.Lloc_0045c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0046e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0045c8
    ldr r0, .Lloc_00470c
    bl import_veneer_0005d0

@ File offset 0x45f8.
.Lloc_0045f8:
    ldr r0, .Lloc_004710
    ldr r1, .Lloc_004704
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004730
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004708
    bl import_veneer_0005d0

@ File offset 0x4620.
.Lloc_004620:
    ldr r0, .Lloc_004734
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046d4
    ldr r0, .Lloc_004734
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0046d4
    ldr r0, .Lloc_004738
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046a4
    ldr r0, .Lloc_004738
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0046a4
    ldr r1, .Lloc_00473c
    add r0, pc, #204  @ .Ldata_004740
    str r4, [r1]

@ File offset 0x4674.
.Lloc_004674:
    ldr r2, [r1]
    ldr r3, .Lliteral_0046e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004674
    ldr r0, .Lloc_004738
    bl import_veneer_0005d0

@ File offset 0x46a4.
.Lloc_0046a4:
    ldr r0, .Lloc_00473c
    ldr r1, .Lloc_004730
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004774
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004734
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x46d4.
.Lloc_0046d4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x46dc.
.Lliteral_0046dc:
    .word 0x3f32b8c3

@ File offset 0x46e0.
.Lliteral_0046e0:
    .word 0x01000193

@ File offset 0x46e4.
.Lloc_0046e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x46e8.
.Lloc_0046e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x46ec.
.Lloc_0046ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x46f0.
.Lloc_0046f0:
    .fill 0x4, 1, 0x00

@ File offset 0x46f4.
.Ldata_0046f4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4704.
.Lloc_004704:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4708.
.Lloc_004708:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x470c.
.Lloc_00470c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4710.
.Lloc_004710:
    .fill 0x4, 1, 0x00

@ File offset 0x4714.
.Ldata_004714:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4730.
.Lloc_004730:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4734.
.Lloc_004734:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4738.
.Lloc_004738:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x473c.
.Lloc_00473c:
    .fill 0x4, 1, 0x00

@ File offset 0x4740.
.Ldata_004740:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4774.
.Lloc_004774:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4778.
.type sub_004778, %function
sub_004778:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_004778, 0x2c0
    .set .Lloc_0047dc, sub_004778 + 0x64
    .set .Lloc_00480c, sub_004778 + 0x94
    .set .Lloc_004834, sub_004778 + 0xbc
    .set .Lloc_004888, sub_004778 + 0x110
    .set .Lloc_0048b8, sub_004778 + 0x140
    .set .Lloc_0048e0, sub_004778 + 0x168
    .set .Lloc_004934, sub_004778 + 0x1bc
    .set .Lloc_004964, sub_004778 + 0x1ec
    .set .Lloc_004994, sub_004778 + 0x21c
    .set .Lliteral_00499c, sub_004778 + 0x224
    .set .Lliteral_0049a0, sub_004778 + 0x228
    .set .Lloc_0049a4, sub_004778 + 0x22c
    .set .Lloc_0049a8, sub_004778 + 0x230
    .set .Lloc_0049ac, sub_004778 + 0x234
    .set .Lloc_0049b0, sub_004778 + 0x238
    .set .Ldata_0049b4, sub_004778 + 0x23c
    .set .Lloc_0049c4, sub_004778 + 0x24c
    .set .Lloc_0049c8, sub_004778 + 0x250
    .set .Lloc_0049cc, sub_004778 + 0x254
    .set .Lloc_0049d0, sub_004778 + 0x258
    .set .Ldata_0049d4, sub_004778 + 0x25c
    .set .Lloc_0049f0, sub_004778 + 0x278
    .set .Lloc_0049f4, sub_004778 + 0x27c
    .set .Lloc_0049f8, sub_004778 + 0x280
    .set .Lloc_0049fc, sub_004778 + 0x284
    .set .Ldata_004a00, sub_004778 + 0x288
    .set .Lloc_004a34, sub_004778 + 0x2bc
#else
    ldr r0, .Lloc_0049a4
    vldr s0, .Lliteral_00499c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0049a8
    ldr r4, .Lliteral_0049a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004834
    ldr r0, .Lloc_0049a8
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_004834
    ldr r0, .Lloc_0049ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00480c
    ldr r0, .Lloc_0049ac
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_00480c
    ldr r1, .Lloc_0049b0
    add r0, pc, #472  @ .Ldata_0049b4
    str r4, [r1]

@ File offset 0x47dc.
.Lloc_0047dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0049a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0047dc
    ldr r0, .Lloc_0049ac
    bl import_veneer_0005d0

@ File offset 0x480c.
.Lloc_00480c:
    ldr r0, .Lloc_0049b0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_0049c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0049a8
    bl import_veneer_0005d0

@ File offset 0x4834.
.Lloc_004834:
    ldr r0, .Lloc_0049c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048e0
    ldr r0, .Lloc_0049c8
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0048e0
    ldr r0, .Lloc_0049cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048b8
    ldr r0, .Lloc_0049cc
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0048b8
    ldr r1, .Lloc_0049d0
    add r0, pc, #332  @ .Ldata_0049d4
    str r4, [r1]

@ File offset 0x4888.
.Lloc_004888:
    ldr r2, [r1]
    ldr r3, .Lliteral_0049a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004888
    ldr r0, .Lloc_0049cc
    bl import_veneer_0005d0

@ File offset 0x48b8.
.Lloc_0048b8:
    ldr r0, .Lloc_0049d0
    ldr r1, .Lloc_0049c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_0049f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0049c8
    bl import_veneer_0005d0

@ File offset 0x48e0.
.Lloc_0048e0:
    ldr r0, .Lloc_0049f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004994
    ldr r0, .Lloc_0049f4
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004994
    ldr r0, .Lloc_0049f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004964
    ldr r0, .Lloc_0049f8
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004964
    ldr r1, .Lloc_0049fc
    add r0, pc, #204  @ .Ldata_004a00
    str r4, [r1]

@ File offset 0x4934.
.Lloc_004934:
    ldr r2, [r1]
    ldr r3, .Lliteral_0049a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004934
    ldr r0, .Lloc_0049f8
    bl import_veneer_0005d0

@ File offset 0x4964.
.Lloc_004964:
    ldr r0, .Lloc_0049fc
    ldr r1, .Lloc_0049f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004a34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0049f4
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x4994.
.Lloc_004994:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x499c.
.Lliteral_00499c:
    .word 0x3f32b8c3

@ File offset 0x49a0.
.Lliteral_0049a0:
    .word 0x01000193

@ File offset 0x49a4.
.Lloc_0049a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x49a8.
.Lloc_0049a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x49ac.
.Lloc_0049ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x49b0.
.Lloc_0049b0:
    .fill 0x4, 1, 0x00

@ File offset 0x49b4.
.Ldata_0049b4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x49c4.
.Lloc_0049c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x49c8.
.Lloc_0049c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x49cc.
.Lloc_0049cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x49d0.
.Lloc_0049d0:
    .fill 0x4, 1, 0x00

@ File offset 0x49d4.
.Ldata_0049d4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x49f0.
.Lloc_0049f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x49f4.
.Lloc_0049f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x49f8.
.Lloc_0049f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x49fc.
.Lloc_0049fc:
    .fill 0x4, 1, 0x00

@ File offset 0x4a00.
.Ldata_004a00:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4a34.
.Lloc_004a34:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4a38.
.type sub_004a38, %function
sub_004a38:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_004a38, 0x2c0
    .set .Lloc_004a9c, sub_004a38 + 0x64
    .set .Lloc_004acc, sub_004a38 + 0x94
    .set .Lloc_004af4, sub_004a38 + 0xbc
    .set .Lloc_004b48, sub_004a38 + 0x110
    .set .Lloc_004b78, sub_004a38 + 0x140
    .set .Lloc_004ba0, sub_004a38 + 0x168
    .set .Lloc_004bf4, sub_004a38 + 0x1bc
    .set .Lloc_004c24, sub_004a38 + 0x1ec
    .set .Lloc_004c54, sub_004a38 + 0x21c
    .set .Lliteral_004c5c, sub_004a38 + 0x224
    .set .Lliteral_004c60, sub_004a38 + 0x228
    .set .Lloc_004c64, sub_004a38 + 0x22c
    .set .Lloc_004c68, sub_004a38 + 0x230
    .set .Lloc_004c6c, sub_004a38 + 0x234
    .set .Lloc_004c70, sub_004a38 + 0x238
    .set .Ldata_004c74, sub_004a38 + 0x23c
    .set .Lloc_004c84, sub_004a38 + 0x24c
    .set .Lloc_004c88, sub_004a38 + 0x250
    .set .Lloc_004c8c, sub_004a38 + 0x254
    .set .Lloc_004c90, sub_004a38 + 0x258
    .set .Ldata_004c94, sub_004a38 + 0x25c
    .set .Lloc_004cb0, sub_004a38 + 0x278
    .set .Lloc_004cb4, sub_004a38 + 0x27c
    .set .Lloc_004cb8, sub_004a38 + 0x280
    .set .Lloc_004cbc, sub_004a38 + 0x284
    .set .Ldata_004cc0, sub_004a38 + 0x288
    .set .Lloc_004cf4, sub_004a38 + 0x2bc
#else
    ldr r0, .Lloc_004c64
    vldr s0, .Lliteral_004c5c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004c68
    ldr r4, .Lliteral_004c60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004af4
    ldr r0, .Lloc_004c68
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_004af4
    ldr r0, .Lloc_004c6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004acc
    ldr r0, .Lloc_004c6c
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_004acc
    ldr r1, .Lloc_004c70
    add r0, pc, #472  @ .Ldata_004c74
    str r4, [r1]

@ File offset 0x4a9c.
.Lloc_004a9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004c60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a9c
    ldr r0, .Lloc_004c6c
    bl import_veneer_0005d0

@ File offset 0x4acc.
.Lloc_004acc:
    ldr r0, .Lloc_004c70
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004c84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004c68
    bl import_veneer_0005d0

@ File offset 0x4af4.
.Lloc_004af4:
    ldr r0, .Lloc_004c88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ba0
    ldr r0, .Lloc_004c88
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004ba0
    ldr r0, .Lloc_004c8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b78
    ldr r0, .Lloc_004c8c
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004b78
    ldr r1, .Lloc_004c90
    add r0, pc, #332  @ .Ldata_004c94
    str r4, [r1]

@ File offset 0x4b48.
.Lloc_004b48:
    ldr r2, [r1]
    ldr r3, .Lliteral_004c60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b48
    ldr r0, .Lloc_004c8c
    bl import_veneer_0005d0

@ File offset 0x4b78.
.Lloc_004b78:
    ldr r0, .Lloc_004c90
    ldr r1, .Lloc_004c84
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004cb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004c88
    bl import_veneer_0005d0

@ File offset 0x4ba0.
.Lloc_004ba0:
    ldr r0, .Lloc_004cb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c54
    ldr r0, .Lloc_004cb4
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004c54
    ldr r0, .Lloc_004cb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c24
    ldr r0, .Lloc_004cb8
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004c24
    ldr r1, .Lloc_004cbc
    add r0, pc, #204  @ .Ldata_004cc0
    str r4, [r1]

@ File offset 0x4bf4.
.Lloc_004bf4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004c60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004bf4
    ldr r0, .Lloc_004cb8
    bl import_veneer_0005d0

@ File offset 0x4c24.
.Lloc_004c24:
    ldr r0, .Lloc_004cbc
    ldr r1, .Lloc_004cb0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004cf4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004cb4
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x4c54.
.Lloc_004c54:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4c5c.
.Lliteral_004c5c:
    .word 0x3f32b8c3

@ File offset 0x4c60.
.Lliteral_004c60:
    .word 0x01000193

@ File offset 0x4c64.
.Lloc_004c64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4c68.
.Lloc_004c68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4c6c.
.Lloc_004c6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4c70.
.Lloc_004c70:
    .fill 0x4, 1, 0x00

@ File offset 0x4c74.
.Ldata_004c74:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4c84.
.Lloc_004c84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4c88.
.Lloc_004c88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4c8c.
.Lloc_004c8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4c90.
.Lloc_004c90:
    .fill 0x4, 1, 0x00

@ File offset 0x4c94.
.Ldata_004c94:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4cb0.
.Lloc_004cb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4cb4.
.Lloc_004cb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4cb8.
.Lloc_004cb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4cbc.
.Lloc_004cbc:
    .fill 0x4, 1, 0x00

@ File offset 0x4cc0.
.Ldata_004cc0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4cf4.
.Lloc_004cf4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4cf8.
.type sub_004cf8, %function
sub_004cf8:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_004cf8, 0x2c0
    .set .Lloc_004d5c, sub_004cf8 + 0x64
    .set .Lloc_004d8c, sub_004cf8 + 0x94
    .set .Lloc_004db4, sub_004cf8 + 0xbc
    .set .Lloc_004e08, sub_004cf8 + 0x110
    .set .Lloc_004e38, sub_004cf8 + 0x140
    .set .Lloc_004e60, sub_004cf8 + 0x168
    .set .Lloc_004eb4, sub_004cf8 + 0x1bc
    .set .Lloc_004ee4, sub_004cf8 + 0x1ec
    .set .Lloc_004f14, sub_004cf8 + 0x21c
    .set .Lliteral_004f1c, sub_004cf8 + 0x224
    .set .Lliteral_004f20, sub_004cf8 + 0x228
    .set .Lloc_004f24, sub_004cf8 + 0x22c
    .set .Lloc_004f28, sub_004cf8 + 0x230
    .set .Lloc_004f2c, sub_004cf8 + 0x234
    .set .Lloc_004f30, sub_004cf8 + 0x238
    .set .Ldata_004f34, sub_004cf8 + 0x23c
    .set .Lloc_004f44, sub_004cf8 + 0x24c
    .set .Lloc_004f48, sub_004cf8 + 0x250
    .set .Lloc_004f4c, sub_004cf8 + 0x254
    .set .Lloc_004f50, sub_004cf8 + 0x258
    .set .Ldata_004f54, sub_004cf8 + 0x25c
    .set .Lloc_004f70, sub_004cf8 + 0x278
    .set .Lloc_004f74, sub_004cf8 + 0x27c
    .set .Lloc_004f78, sub_004cf8 + 0x280
    .set .Lloc_004f7c, sub_004cf8 + 0x284
    .set .Ldata_004f80, sub_004cf8 + 0x288
    .set .Lloc_004fb4, sub_004cf8 + 0x2bc
#else
    ldr r0, .Lloc_004f24
    vldr s0, .Lliteral_004f1c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004f28
    ldr r4, .Lliteral_004f20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004db4
    ldr r0, .Lloc_004f28
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_004db4
    ldr r0, .Lloc_004f2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d8c
    ldr r0, .Lloc_004f2c
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_004d8c
    ldr r1, .Lloc_004f30
    add r0, pc, #472  @ .Ldata_004f34
    str r4, [r1]

@ File offset 0x4d5c.
.Lloc_004d5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d5c
    ldr r0, .Lloc_004f2c
    bl import_veneer_0005d0

@ File offset 0x4d8c.
.Lloc_004d8c:
    ldr r0, .Lloc_004f30
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004f44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f28
    bl import_veneer_0005d0

@ File offset 0x4db4.
.Lloc_004db4:
    ldr r0, .Lloc_004f48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e60
    ldr r0, .Lloc_004f48
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004e60
    ldr r0, .Lloc_004f4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e38
    ldr r0, .Lloc_004f4c
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004e38
    ldr r1, .Lloc_004f50
    add r0, pc, #332  @ .Ldata_004f54
    str r4, [r1]

@ File offset 0x4e08.
.Lloc_004e08:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e08
    ldr r0, .Lloc_004f4c
    bl import_veneer_0005d0

@ File offset 0x4e38.
.Lloc_004e38:
    ldr r0, .Lloc_004f50
    ldr r1, .Lloc_004f44
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004f70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004f48
    bl import_veneer_0005d0

@ File offset 0x4e60.
.Lloc_004e60:
    ldr r0, .Lloc_004f74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f14
    ldr r0, .Lloc_004f74
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004f14
    ldr r0, .Lloc_004f78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ee4
    ldr r0, .Lloc_004f78
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004ee4
    ldr r1, .Lloc_004f7c
    add r0, pc, #204  @ .Ldata_004f80
    str r4, [r1]

@ File offset 0x4eb4.
.Lloc_004eb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004f20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004eb4
    ldr r0, .Lloc_004f78
    bl import_veneer_0005d0

@ File offset 0x4ee4.
.Lloc_004ee4:
    ldr r0, .Lloc_004f7c
    ldr r1, .Lloc_004f70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_004fb4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004f74
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x4f14.
.Lloc_004f14:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4f1c.
.Lliteral_004f1c:
    .word 0x3f32b8c3

@ File offset 0x4f20.
.Lliteral_004f20:
    .word 0x01000193

@ File offset 0x4f24.
.Lloc_004f24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4f28.
.Lloc_004f28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4f2c.
.Lloc_004f2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4f30.
.Lloc_004f30:
    .fill 0x4, 1, 0x00

@ File offset 0x4f34.
.Ldata_004f34:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4f44.
.Lloc_004f44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4f48.
.Lloc_004f48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4f4c.
.Lloc_004f4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4f50.
.Lloc_004f50:
    .fill 0x4, 1, 0x00

@ File offset 0x4f54.
.Ldata_004f54:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4f70.
.Lloc_004f70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4f74.
.Lloc_004f74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4f78.
.Lloc_004f78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4f7c.
.Lloc_004f7c:
    .fill 0x4, 1, 0x00

@ File offset 0x4f80.
.Ldata_004f80:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4fb4.
.Lloc_004fb4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4fb8.
.type sub_004fb8, %function
sub_004fb8:
#ifdef CRO_USE_CPP
    cpp_body lang_select_initialize_scenegraph_at_004fb8, 0x2c0
    .set .Lloc_00501c, sub_004fb8 + 0x64
    .set .Lloc_00504c, sub_004fb8 + 0x94
    .set .Lloc_005074, sub_004fb8 + 0xbc
    .set .Lloc_0050c8, sub_004fb8 + 0x110
    .set .Lloc_0050f8, sub_004fb8 + 0x140
    .set .Lloc_005120, sub_004fb8 + 0x168
    .set .Lloc_005174, sub_004fb8 + 0x1bc
    .set .Lloc_0051a4, sub_004fb8 + 0x1ec
    .set .Lloc_0051d4, sub_004fb8 + 0x21c
    .set .Lliteral_0051dc, sub_004fb8 + 0x224
    .set .Lliteral_0051e0, sub_004fb8 + 0x228
    .set .Lloc_0051e4, sub_004fb8 + 0x22c
    .set .Lloc_0051e8, sub_004fb8 + 0x230
    .set .Lloc_0051ec, sub_004fb8 + 0x234
    .set .Lloc_0051f0, sub_004fb8 + 0x238
    .set .Ldata_0051f4, sub_004fb8 + 0x23c
    .set .Lloc_005204, sub_004fb8 + 0x24c
    .set .Lloc_005208, sub_004fb8 + 0x250
    .set .Lloc_00520c, sub_004fb8 + 0x254
    .set .Lloc_005210, sub_004fb8 + 0x258
    .set .Ldata_005214, sub_004fb8 + 0x25c
    .set .Lloc_005230, sub_004fb8 + 0x278
    .set .Lloc_005234, sub_004fb8 + 0x27c
    .set .Lloc_005238, sub_004fb8 + 0x280
    .set .Lloc_00523c, sub_004fb8 + 0x284
    .set .Ldata_005240, sub_004fb8 + 0x288
    .set .Lloc_005274, sub_004fb8 + 0x2bc
#else
    ldr r0, .Lloc_0051e4
    vldr s0, .Lliteral_0051dc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0051e8
    ldr r4, .Lliteral_0051e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005074
    ldr r0, .Lloc_0051e8
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_005074
    ldr r0, .Lloc_0051ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00504c
    ldr r0, .Lloc_0051ec
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_00504c
    ldr r1, .Lloc_0051f0
    add r0, pc, #472  @ .Ldata_0051f4
    str r4, [r1]

@ File offset 0x501c.
.Lloc_00501c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0051e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00501c
    ldr r0, .Lloc_0051ec
    bl import_veneer_0005d0

@ File offset 0x504c.
.Lloc_00504c:
    ldr r0, .Lloc_0051f0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_005204
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0051e8
    bl import_veneer_0005d0

@ File offset 0x5074.
.Lloc_005074:
    ldr r0, .Lloc_005208
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005120
    ldr r0, .Lloc_005208
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_005120
    ldr r0, .Lloc_00520c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050f8
    ldr r0, .Lloc_00520c
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0050f8
    ldr r1, .Lloc_005210
    add r0, pc, #332  @ .Ldata_005214
    str r4, [r1]

@ File offset 0x50c8.
.Lloc_0050c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0051e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0050c8
    ldr r0, .Lloc_00520c
    bl import_veneer_0005d0

@ File offset 0x50f8.
.Lloc_0050f8:
    ldr r0, .Lloc_005210
    ldr r1, .Lloc_005204
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_005230
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005208
    bl import_veneer_0005d0

@ File offset 0x5120.
.Lloc_005120:
    ldr r0, .Lloc_005234
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051d4
    ldr r0, .Lloc_005234
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0051d4
    ldr r0, .Lloc_005238
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051a4
    ldr r0, .Lloc_005238
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0051a4
    ldr r1, .Lloc_00523c
    add r0, pc, #204  @ .Ldata_005240
    str r4, [r1]

@ File offset 0x5174.
.Lloc_005174:
    ldr r2, [r1]
    ldr r3, .Lliteral_0051e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005174
    ldr r0, .Lloc_005238
    bl import_veneer_0005d0

@ File offset 0x51a4.
.Lloc_0051a4:
    ldr r0, .Lloc_00523c
    ldr r1, .Lloc_005230
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005d8
    ldr r0, .Lloc_005274
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005234
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x51d4.
.Lloc_0051d4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x51dc.
.Lliteral_0051dc:
    .word 0x3f32b8c3

@ File offset 0x51e0.
.Lliteral_0051e0:
    .word 0x01000193

@ File offset 0x51e4.
.Lloc_0051e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x51e8.
.Lloc_0051e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x51ec.
.Lloc_0051ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x51f0.
.Lloc_0051f0:
    .fill 0x4, 1, 0x00

@ File offset 0x51f4.
.Ldata_0051f4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5204.
.Lloc_005204:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5208.
.Lloc_005208:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x520c.
.Lloc_00520c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5210.
.Lloc_005210:
    .fill 0x4, 1, 0x00

@ File offset 0x5214.
.Ldata_005214:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5230.
.Lloc_005230:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5234.
.Lloc_005234:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5238.
.Lloc_005238:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x523c.
.Lloc_00523c:
    .fill 0x4, 1, 0x00

@ File offset 0x5240.
.Ldata_005240:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5274.
.Lloc_005274:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5278.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5328.
.Lloc_005328:
    .fill 0x4, 1, 0x00

@ File offset 0x532c.
.Lloc_00532c:
    .fill 0x4, 1, 0x00

@ File offset 0x5330.
.Lloc_005330:
    .fill 0x4, 1, 0x00

@ File offset 0x5334.
.Lloc_005334:
    .fill 0x4, 1, 0x00

@ File offset 0x5338.
.Lloc_005338:
    .fill 0x4, 1, 0x00

@ File offset 0x533c.
.Lloc_00533c:
    .fill 0x4, 1, 0x00

@ File offset 0x5340.
text_end:
    .fill 0xcc0, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x0000004c, 0x00000051, 0x00000056, 0x0000005b
    .word 0x00000060, 0x00000065, 0x0000006a, 0x0000006f
    .word 0x00000074, 0x00000010, 0x00000017, 0x0000001e
    .word 0x00000025, 0x0000002c, 0x00000033, 0x0000003a
    .word 0x00000041, 0x00000048, 0xc2280000, 0xc2780000
    .word 0xc2a40000, 0xc2cc0000, 0xc2f40000, 0xc30e0000
    .word 0xc3220000, 0xc3360000, 0xc34a0000, 0x40000000
    .word 0x41b00000, 0x42280000, 0x42780000, 0x42a40000
    .word 0x42cc0000, 0x42f40000, 0x430e0000, 0x43220000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000021
    .word 0x00000006, 0x00000000, 0x00010101, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000015, 0x00000018, 0x00000019, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000016, 0x00000017
    .word 0x00000002, 0x3f800000, 0x00000007, 0x40000000
    .word 0x00000003, 0x40400000, 0x00000005, 0x40800000
    .word 0x00000004, 0x40a00000, 0x00000001, 0x00000000
    .word 0x00000008, 0x40c00000, 0x00000009, 0x41000000
    .word 0x0000000a, 0x40e00000, 0x00000000, 0x00000001
    .word 0xffffffff, 0x00000000, 0x00000022, 0x00000068
    .fill 0x4, 1, 0x00
    .word 0x00010001, 0x00000045, 0x00000046, 0x0000007c
    .word 0x0000004c, 0x00000026, 0x00000051, 0x00000026
    .word 0x00000056, 0x00000026, 0x0000005b, 0x00000026
    .word 0x00000060, 0x00000026, 0x00000065, 0x00000026
    .word 0x0000006a, 0x00000026, 0x0000006f, 0x00000026
    .word 0x00000074, 0x00000026, 0x0000007a, 0x0000003b
    .word 0x0000007b, 0x0000003b, 0x0000007d, 0x0000003b
    .word 0x0000007f, 0x0000003b, 0x0000007e, 0x0000003b
    .word 0x0000007a, 0x0000007b, 0x0000007d, 0x0000007f
    .word 0x0000007e, 0x00000011, 0x00000012, 0x00000013
    .word 0x00000014, 0x00000012, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000f
    .word 0x0000000e, 0x0000000d, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000016
    .word 0x00000015, 0x00000014, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000018, 0x00000019, 0x0000001a, 0x0000001d
    .word 0x0000001c, 0x0000001b, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001f, 0x00000020, 0x00000021, 0x00000024
    .word 0x00000023, 0x00000022, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000026, 0x00000027, 0x00000028, 0x0000002b
    .word 0x0000002a, 0x00000029, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000032
    .word 0x00000031, 0x00000030, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000034, 0x00000035, 0x00000036, 0x00000039
    .word 0x00000038, 0x00000037, 0x00000007, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000003b, 0x0000003c, 0x0000003d, 0x00000040
    .word 0x0000003f, 0x0000003e, 0x00000008, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000042, 0x00000043, 0x00000044, 0x00000047
    .word 0x00000046, 0x00000045, 0x00000009, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000049, 0x0000004a, 0x0000004b, 0x0000004e
    .word 0x0000004d, 0x0000004c, 0x0000000a, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000004f, 0x00000050, 0x00000051, 0x00000054
    .word 0x00000053, 0x00000052, 0x0000000b, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000055, 0x00000056, 0x00000057, 0x0000005a
    .word 0x00000059, 0x00000058, 0x0000000c, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000061, 0x00000062, 0x00000063, 0x00000066
    .word 0x00000065, 0x00000064, 0x0000000d, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000005b, 0x0000005c, 0x0000005d, 0x00000060
    .word 0x0000005f, 0x0000005e, 0x0000004c, 0x00000025
    .word 0x00000051, 0x00000025, 0x00000056, 0x00000025
    .word 0x0000005b, 0x00000025, 0x00000060, 0x00000025
    .word 0x00000065, 0x00000025, 0x0000006a, 0x00000025
    .word 0x0000006f, 0x00000025, 0x00000074, 0x00000025
    .word 0x0000007a, 0x0000003a, 0x0000007b, 0x0000003a
    .word 0x0000007d, 0x0000003a, 0x0000007f, 0x0000003a
    .word 0x0000007e, 0x0000003a

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x00000402

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x4c303170, 0x53676e61, 0x63656c65
    .word 0x4c353174, 0x53676e61, 0x63656c65, 0x61724674
    .word 0x0045656d, 0x7041334e, 0x4c303170, 0x53676e61
    .word 0x63656c65, 0x4c393174, 0x53676e61, 0x63656c65
    .word 0x776f4c74, 0x72447265, 0x00457761, 0x7041334e
    .word 0x4c303170, 0x53676e61, 0x63656c65, 0x4c393174
    .word 0x53676e61, 0x63656c65, 0x70705574, 0x72447265
    .word 0x00457761, 0x7041334e, 0x4c303170, 0x53676e61
    .word 0x63656c65, 0x4c323274, 0x53676e61, 0x63656c65
    .word 0x61724474, 0x73694c77, 0x656e6574, 0x4e004572
    .word 0x70704133, 0x614c3031, 0x6553676e, 0x7463656c
    .word 0x6f725034, 0x4e004563, 0x70706133, 0x31697532
    .word 0x49495535, 0x7475706e, 0x7473694c, 0x72656e65
    .word 0x344e0045, 0x326c6667, 0x6f727034, 0x42313163
    .word 0x50657361, 0x65636f72, 0x00457373, 0x7061364e
    .word 0x62696c70, 0x61726635, 0x3631656d, 0x46707041
    .word 0x656d6172, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x6c707061, 0x66356269, 0x656d6172, 0x6c654339
    .word 0x7075536c, 0x00457265, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00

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
    .fill 0x4, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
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
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x3c, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

@ Import _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .fill 0x14, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x808, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "LangSelect"

@ File offset 0x700b.
module_name_end:
    .byte 0x00

@ File offset 0x700c.
segments:
    .word 0x000180, 0x51c0, 0  @ segment 0
    .word 0x006000, 0x7fc, 1  @ segment 1
    .word 0x00aff4, 0x5c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x7048.
segments_end:
named_exports:
    .word 0x007060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x7050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x7060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x7073.
export_strings_end:
    .byte 0x00

@ File offset 0x7074.
import_patches:
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007f81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004448 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004708 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005208 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0041b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004474 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00416c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00442c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00418c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00444c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00470c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00520c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0041b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004478 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004738 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005238 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000071c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006801, 2, 0, 0, 0, 0x0
    cro_patch 0x00007001, 2, 1, 0, 0, 0x0
    cro_patch 0x00006841, 2, 0, 0, 0, 0x0
    cro_patch 0x00007041, 2, 1, 0, 0, 0x0
    cro_patch 0x00006901, 2, 0, 0, 0, 0x0
    cro_patch 0x00007101, 2, 1, 0, 0, 0x0
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000070c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000073c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000074c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004184 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004444 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004704 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0041b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004470 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004730 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005230 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0041f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00007441, 2, 1, 0, 0, 0x0
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000049c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004ec1, 2, 1, 0, 0, 0x8
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x8
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x8
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004b41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004710 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005210 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0041bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00447c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00473c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004cbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00523c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7cbc.
import_patches_end:
named_imports:
    .word 0x008204, 0x007074  @ __aeabi_idivmod (VA 0x002ff960 ARM)
    .word 0x008214, 0x007080  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x008224, 0x00708c  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x008235, 0x007098  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x008256, 0x0070a4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00826a, 0x0070b0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00827e, 0x0070bc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x008291, 0x0070e0  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x008298, 0x0070ec  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00829f, 0x0070f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x008301, 0x00714c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008375, 0x0071a0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0083f8, 0x0071f4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00843e, 0x007248  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008493, 0x00729c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0084f1, 0x0072f0  @ _ZN11ExtSavedata17NijiExtSaveSystem15WaitBootProcessEv (VA 0x0015b624 ARM)
    .word 0x008528, 0x0072fc  @ _ZN11ExtSavedata17NijiExtSaveSystem16StartBootProcessEPN4gfl24heap11CtrHeapBaseE (VA 0x0015b704 ARM)
    .word 0x008579, 0x007308  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0085a4, 0x007314  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0085d0, 0x007320  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x008612, 0x00732c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00863f, 0x007344  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0086a4, 0x007350  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0086dc, 0x007368  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008717, 0x007380  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008753, 0x007398  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x008796, 0x0073b0  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0087b9, 0x0073bc  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0087d9, 0x0073d4  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0087f9, 0x0073e0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00886c, 0x0073f8  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00888f, 0x007410  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0088b8, 0x00741c  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x0088f1, 0x007428  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x00891b, 0x007434  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x00895c, 0x007440  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x008999, 0x00744c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0089b4, 0x007458  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x008a47, 0x007464  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x008a64, 0x007470  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008a99, 0x00747c  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x008ada, 0x007488  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x008af0, 0x007494  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x008b18, 0x0074a0  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x008b3f, 0x0074ac  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x008b68, 0x0074b8  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x008b91, 0x0074c4  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x008bdb, 0x0074d0  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x008c06, 0x0074dc  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x008c84, 0x0074e8  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x008cb1, 0x0074f4  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x008d20, 0x007500  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x008d42, 0x00750c  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x008d70, 0x007518  @ _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
    .word 0x008d97, 0x007524  @ _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
    .word 0x008dd1, 0x007530  @ _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
    .word 0x008e0c, 0x00753c  @ _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
    .word 0x008e4a, 0x007548  @ _ZN3App4Tool10TalkWindow15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x002cb150 ARM)
    .word 0x008e96, 0x007554  @ _ZN3App4Tool10TalkWindow21SetEnableMessageBoostEb (VA 0x002cb3bc ARM)
    .word 0x008ec8, 0x007560  @ _ZN3App4Tool10TalkWindow23SetMsgCursorUserVisibleEbb (VA 0x003111ac ARM)
    .word 0x008efd, 0x00756c  @ _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
    .word 0x008f1c, 0x007578  @ _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
    .word 0x008f3f, 0x007584  @ _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
    .word 0x008f87, 0x007590  @ _ZN3app4tool13ButtonManager12SetInputModeENS1_9InputModeE (VA 0x002ec018 ARM)
    .word 0x008fc1, 0x00759c  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x009004, 0x0075a8  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x009034, 0x0075b4  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x009066, 0x0075c0  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x00909b, 0x0075cc  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x0090c6, 0x0075d8  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x0090ef, 0x0075e4  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x009119, 0x0075f0  @ _ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306944 ARM)
    .word 0x00918e, 0x0075fc  @ _ZN3app4util12FileAccessor12FileOpenSyncEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306a2c ARM)
    .word 0x0091f9, 0x007608  @ _ZN3app4util12FileAccessor13FileCloseSyncEj (VA 0x00306b74 ARM)
    .word 0x009225, 0x007614  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x009295, 0x007620  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x0092fb, 0x00762c  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00933c, 0x007638  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x0093c6, 0x007644  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x009407, 0x007650  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x009432, 0x00765c  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x009458, 0x007668  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x0094af, 0x007674  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x0094dc, 0x007680  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x009503, 0x00768c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x009546, 0x007698  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00955c, 0x0076a4  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x009580, 0x0076b0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0095a6, 0x0076bc  @ _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
    .word 0x0095cd, 0x0076c8  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x0095f5, 0x0076d4  @ _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
    .word 0x009640, 0x0076e0  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x009676, 0x0076ec  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00969e, 0x0076f8  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x0096c8, 0x007704  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x00970a, 0x007710  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x009736, 0x00771c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0097a0, 0x007728  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x0097c3, 0x007734  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x009816, 0x007740  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x009876, 0x007794  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0098e8, 0x0077e8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x009969, 0x00783c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x009989, 0x007848  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x0099bb, 0x007854  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x009a04, 0x007860  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x009a4c, 0x00786c  @ _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
    .word 0x009aa5, 0x007878  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x009ad1, 0x007884  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x009b13, 0x007890  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x009b53, 0x00789c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009b7c, 0x0078a8  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x009bc6, 0x0078b4  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x009bfc, 0x0078c0  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x009c25, 0x0078cc  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x009c4b, 0x0078d8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x009c6d, 0x0078e4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x009c9c, 0x0078f0  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x009ccb, 0x0078fc  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x009ce1, 0x007908  @ _ZN5Sound11IsSEPlayingEji (VA 0x003a985c ARM)
    .word 0x009cfb, 0x007914  @ _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
    .word 0x009d22, 0x007920  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009d38, 0x00792c  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x009d57, 0x007938  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x009d8f, 0x007944  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x009daf, 0x007950  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x009de2, 0x00795c  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x009e18, 0x007968  @ _ZN6System6GflUse19SetSoftResetRequestEv (VA 0x003ea2c4 ARM)
    .word 0x009e41, 0x007974  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x009e56, 0x007980  @ _ZN6System7SetLangEhPN4gfl24heap11CtrHeapBaseEb (VA 0x003ed8ec ARM)
    .word 0x009e86, 0x00798c  @ _ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE (VA 0x003f27d0 ARM)
    .word 0x009ecd, 0x007998  @ _ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f2874 ARM)
    .word 0x009f0a, 0x0079a4  @ _ZN7GameSys8GameData13ClearSaveDataEPN4gfl24heap11CtrHeapBaseE (VA 0x003f2a50 ARM)
    .word 0x009f49, 0x0079b0  @ _ZN7GameSys8GameData20RepairCTRSecureValueEv (VA 0x003f2db0 ARM)
    .word 0x009f76, 0x0079bc  @ _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .word 0x009fae, 0x0079c8  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009fe6, 0x0079d4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009fff, 0x0079e0  @ _ZN8Savedata10ConfigSave12SetKanjiModeEb (VA 0x00437a8c ARM)
    .word 0x00a028, 0x0079ec  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00a048, 0x0079f8  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00a069, 0x007a04  @ _ZNK11ExtSavedata17NijiExtSaveSystem13GetBootResultEv (VA 0x00474f24 ARM)
    .word 0x00a09f, 0x007a10  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00a0cd, 0x007a28  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00a0ee, 0x007a34  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00a112, 0x007a40  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00a131, 0x007a58  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00a150, 0x007a70  @ _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
    .word 0x00a17d, 0x007a7c  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00a1ae, 0x007a88  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00a1dd, 0x007a94  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x00a20d, 0x007aa0  @ _ZNK4gfl22ui6Button9IsReleaseEjNS1_12InputStateIDE (VA 0x00498f90 ARM)
    .word 0x00a240, 0x007aac  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a273, 0x007ab8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a297, 0x007ac4  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00a2e1, 0x007ad0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00a307, 0x007adc  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a353, 0x007ae8  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00a371, 0x007af4  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00a3b5, 0x007b00  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00a3e6, 0x007b0c  @ _ZNK7GameSys11GameManager20GetNijiExtSaveSystemEv (VA 0x004a3230 ARM)
    .word 0x00a418, 0x007b18  @ _ZNK8Savedata10ConfigSave11IsKanjiModeEv (VA 0x004a6bd0 ARM)
    .word 0x00a441, 0x007b24  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00a461, 0x007b30  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00a476, 0x007b48  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00a48e, 0x007b54  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a4b4, 0x007b90  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a4de, 0x007bc0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a522, 0x007c14  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a575, 0x007c68  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8204.
named_imports_end:
import_strings:
    .asciz "__aeabi_idivmod"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_uidivmod"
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
    .asciz "_ZN11ExtSavedata17NijiExtSaveSystem15WaitBootProcessEv"
    .asciz "_ZN11ExtSavedata17NijiExtSaveSystem16StartBootProcessEPN4gfl24heap11CtrHeapBaseE"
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
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3App4Tool10TalkWindow10CallMsgWinEv"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE"
    .asciz "_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE"
    .asciz "_ZN3App4Tool10TalkWindow15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE"
    .asciz "_ZN3App4Tool10TalkWindow21SetEnableMessageBoostEb"
    .asciz "_ZN3App4Tool10TalkWindow23SetMsgCursorUserVisibleEbb"
    .asciz "_ZN3App4Tool10TalkWindow3EndEv"
    .asciz "_ZN3App4Tool10TalkWindow5SetupEPvj"
    .asciz "_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE"
    .asciz "_ZN3app4tool13ButtonManager12SetInputModeENS1_9InputModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor12FileOpenSyncEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor13FileCloseSyncEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetAnimeFrameEjj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound11IsSEPlayingEji"
    .asciz "_ZN5Sound11StartBGMReqEjNS_9FadeFrameE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6GflUse19SetSoftResetRequestEv"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN6System7SetLangEhPN4gfl24heap11CtrHeapBaseEb"
    .asciz "_ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE"
    .asciz "_ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameData13ClearSaveDataEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameData20RepairCTRSecureValueEv"
    .asciz "_ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata10ConfigSave12SetKanjiModeEb"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK11ExtSavedata17NijiExtSaveSystem13GetBootResultEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3App4Tool10TalkWindow15GetStrWinResultEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsReleaseEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7GameSys11GameManager20GetNijiExtSaveSystemEv"
    .asciz "_ZNK8Savedata10ConfigSave11IsKanjiModeEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xa5d1.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xa5d4.
internal_patches:
    cro_patch ((.Lloc_001628 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002870 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001788 - text_start) << 4), 2, 1, 0, 0, 0x90
    cro_patch ((.Lloc_002b0c - text_start) << 4), 2, 1, 0, 0, 0xc8
    cro_patch ((.Lloc_002b7c - text_start) << 4), 2, 1, 0, 0, 0xb0
    cro_patch ((.Lloc_002270 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_002274 - text_start) << 4), 2, 1, 0, 0, 0x14c
    cro_patch ((.Lloc_002278 - text_start) << 4), 2, 1, 0, 0, 0x140
    cro_patch ((.Lloc_002d40 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_0030d0 - text_start) << 4), 2, 1, 0, 0, 0x1e4
    cro_patch ((.Lloc_0030d4 - text_start) << 4), 2, 1, 0, 0, 0x3dc
    cro_patch ((.Lloc_003364 - text_start) << 4), 2, 1, 0, 0, 0x1bc
    cro_patch ((.Lloc_004164 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_004424 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0046e4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0049a4 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004c64 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004f24 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_0051e4 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_005338 - text_start) << 4), 2, 0, 0, 0, 0x3db8
    cro_patch ((.Lloc_005330 - text_start) << 4), 2, 0, 0, 0, 0x4078
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x4338
    cro_patch ((.Lloc_005328 - text_start) << 4), 2, 0, 0, 0, 0x45f8
    cro_patch ((.Lloc_005334 - text_start) << 4), 2, 0, 0, 0, 0x48b8
    cro_patch ((.Lloc_00533c - text_start) << 4), 2, 0, 0, 0, 0x4b78
    cro_patch ((.Lloc_00532c - text_start) << 4), 2, 0, 0, 0, 0x4e38
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 0, 0, 0, 0x6f0
    cro_patch ((.Lloc_000860 - text_start) << 4), 2, 0, 0, 0, 0x6fc
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 0, 0, 0, 0x710
    cro_patch ((.Lloc_000868 - text_start) << 4), 2, 0, 0, 0, 0x72c
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 0, 0, 0, 0x760
    cro_patch ((.Lloc_000990 - text_start) << 4), 2, 0, 0, 0, 0x840
    cro_patch ((.Lloc_000994 - text_start) << 4), 2, 0, 0, 0, 0x848
    cro_patch ((.Lloc_000998 - text_start) << 4), 2, 0, 0, 0, 0x8dc
    cro_patch ((.Lloc_00099c - text_start) << 4), 2, 0, 0, 0, 0x964
    cro_patch ((.Lloc_0009a0 - text_start) << 4), 2, 0, 0, 0, 0x9a0
    cro_patch ((.Lloc_0009a4 - text_start) << 4), 2, 0, 0, 0, 0x9c0
    cro_patch ((.Lloc_0009a8 - text_start) << 4), 2, 0, 0, 0, 0xa48
    cro_patch ((.Lloc_0009ac - text_start) << 4), 2, 0, 0, 0, 0xa5c
    cro_patch ((.Lloc_0009b0 - text_start) << 4), 2, 0, 0, 0, 0xaa8
    cro_patch ((.Lloc_0009b4 - text_start) << 4), 2, 0, 0, 0, 0xa80
    cro_patch ((.Lloc_0009b8 - text_start) << 4), 2, 0, 0, 0, 0xaa8
    cro_patch ((.Lloc_0009bc - text_start) << 4), 2, 0, 0, 0, 0xaa4
    cro_patch ((.Lloc_000c70 - text_start) << 4), 2, 0, 0, 0, 0xb08
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 0, 0, 0, 0xb24
    cro_patch ((.Lloc_000c78 - text_start) << 4), 2, 0, 0, 0, 0xb6c
    cro_patch ((.Lloc_000c7c - text_start) << 4), 2, 0, 0, 0, 0xb94
    cro_patch ((.Lloc_000c80 - text_start) << 4), 2, 0, 0, 0, 0xba8
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 0, 0, 0, 0xc2c
    cro_patch ((.Lloc_000e7c - text_start) << 4), 2, 0, 0, 0, 0xd80
    cro_patch ((.Lloc_000e80 - text_start) << 4), 2, 0, 0, 0, 0xd58
    cro_patch ((.Lloc_000e84 - text_start) << 4), 2, 0, 0, 0, 0xd58
    cro_patch ((.Lloc_000e88 - text_start) << 4), 2, 0, 0, 0, 0xd6c
    cro_patch ((.Lloc_000e8c - text_start) << 4), 2, 0, 0, 0, 0xd6c
    cro_patch ((.Lloc_000e90 - text_start) << 4), 2, 0, 0, 0, 0xd6c
    cro_patch ((.Lloc_000e94 - text_start) << 4), 2, 0, 0, 0, 0xd6c
    cro_patch ((.Lloc_000e98 - text_start) << 4), 2, 0, 0, 0, 0xd6c
    cro_patch ((.Lloc_000e9c - text_start) << 4), 2, 0, 0, 0, 0xd44
    cro_patch ((.Lloc_000ea0 - text_start) << 4), 2, 0, 0, 0, 0xd6c
    cro_patch ((.Lloc_000f78 - text_start) << 4), 2, 0, 0, 0, 0xe0c
    cro_patch ((.Lloc_000f7c - text_start) << 4), 2, 0, 0, 0, 0xe30
    cro_patch ((.Lloc_000f80 - text_start) << 4), 2, 0, 0, 0, 0xe84
    cro_patch ((.Lloc_000f84 - text_start) << 4), 2, 0, 0, 0, 0xeb4
    cro_patch ((.Lloc_000f88 - text_start) << 4), 2, 0, 0, 0, 0xed4
    cro_patch ((.Lloc_001318 - text_start) << 4), 2, 0, 0, 0, 0x11ac
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 0, 0, 0, 0x11c4
    cro_patch ((.Lloc_001320 - text_start) << 4), 2, 0, 0, 0, 0x1210
    cro_patch ((.Lloc_001324 - text_start) << 4), 2, 0, 0, 0, 0x1238
    cro_patch ((.Lloc_001328 - text_start) << 4), 2, 0, 0, 0, 0x1250
    cro_patch ((.Lloc_002e20 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e24 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e28 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e2c - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e30 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e34 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e38 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e3c - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e40 - text_start) << 4), 2, 0, 0, 0, 0x2cd8
    cro_patch ((.Lloc_002e44 - text_start) << 4), 2, 0, 0, 0, 0x2d40
    cro_patch ((.Lloc_002e48 - text_start) << 4), 2, 0, 0, 0, 0x2dd8
    cro_patch ((.Lloc_002e4c - text_start) << 4), 2, 0, 0, 0, 0x2d40
    cro_patch ((.Lloc_002e50 - text_start) << 4), 2, 0, 0, 0, 0x2d40
    cro_patch ((.Lloc_002e54 - text_start) << 4), 2, 0, 0, 0, 0x2dd8
    cro_patch ((.Lloc_00347c - text_start) << 4), 2, 0, 0, 0, 0x3614
    cro_patch ((.Lloc_003480 - text_start) << 4), 2, 0, 0, 0, 0x3334
    cro_patch ((.Lloc_003484 - text_start) << 4), 2, 0, 0, 0, 0x3368
    cro_patch ((.Lloc_003488 - text_start) << 4), 2, 0, 0, 0, 0x3614
    cro_patch ((.Lloc_00348c - text_start) << 4), 2, 0, 0, 0, 0x33b8
    cro_patch ((.Lloc_003490 - text_start) << 4), 2, 0, 0, 0, 0x3440
    cro_patch ((.Lloc_003494 - text_start) << 4), 2, 0, 0, 0, 0x3480
    cro_patch ((.Lloc_003498 - text_start) << 4), 2, 0, 0, 0, 0x3614
    cro_patch ((.Lloc_00349c - text_start) << 4), 2, 0, 0, 0, 0x34a0
    cro_patch ((.Lloc_0034a0 - text_start) << 4), 2, 0, 0, 0, 0x34f0
    cro_patch ((.Lloc_0034a4 - text_start) << 4), 2, 0, 0, 0, 0x353c
    cro_patch ((.Lloc_0034a8 - text_start) << 4), 2, 0, 0, 0, 0x3614
    cro_patch ((.Lloc_0034ac - text_start) << 4), 2, 0, 0, 0, 0x35ac
    cro_patch ((.Lloc_0034b0 - text_start) << 4), 2, 0, 0, 0, 0x35d0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5120
    cro_patch 0x00051100, 2, 0, 0, 0, 0x5128
    cro_patch 0x00051140, 2, 0, 0, 0, 0x5130
    cro_patch 0x00051180, 2, 0, 0, 0, 0x513c
    cro_patch 0x000511c0, 2, 0, 0, 0, 0x514c
    cro_patch 0x00006301, 2, 0, 0, 0, 0x7e8
    cro_patch 0x00006541, 2, 0, 0, 0, 0xab0
    cro_patch 0x00006441, 2, 0, 0, 0, 0xc44
    cro_patch 0x00006481, 2, 0, 0, 0, 0xc7c
    cro_patch 0x00006401, 2, 0, 0, 0, 0xc88
    cro_patch 0x00006501, 2, 0, 0, 0, 0xeec
    cro_patch 0x00006381, 2, 0, 0, 0, 0xf04
    cro_patch 0x00006341, 2, 0, 0, 0, 0x1024
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x1038
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x2700
    cro_patch 0x00006281, 2, 0, 0, 0, 0x13c0
    cro_patch 0x00006241, 2, 0, 0, 0, 0x13c4
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x16a8
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x1740
    cro_patch 0x00006981, 2, 0, 0, 0, 0x185c
    cro_patch 0x00006941, 2, 0, 0, 0, 0x186c
    cro_patch 0x00007581, 2, 0, 0, 0, 0x1878
    cro_patch 0x00007541, 2, 0, 0, 0, 0x2c68
    cro_patch 0x00007381, 2, 0, 0, 0, 0x3028
    cro_patch 0x00007341, 2, 0, 0, 0, 0x31e8
    cro_patch 0x00007181, 2, 0, 0, 0, 0x36f0
    cro_patch 0x00007141, 2, 0, 0, 0, 0x3700
    cro_patch 0x00007981, 2, 0, 0, 0, 0x3704
    cro_patch 0x00007881, 2, 0, 0, 0, 0x3728
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x373c
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x3744
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x37f4
    cro_patch 0x00007941, 2, 0, 0, 0, 0x382c
    cro_patch 0x00007901, 2, 0, 0, 0, 0x3a38
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x3a74
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x3aa8
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x3ab0
    cro_patch 0x00007641, 2, 0, 0, 0, 0x3ab0
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x3ab8
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x3ac0
    cro_patch 0x00007681, 2, 0, 0, 0, 0x3ac0
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x3ac8
    cro_patch 0x00007701, 2, 0, 0, 0, 0x3ac8
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x3ad0
    cro_patch 0x00007781, 2, 0, 0, 0, 0x3ad0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x3ad4
    cro_patch 0x00007741, 2, 0, 0, 0, 0x3ad4
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x3ad8
    cro_patch 0x00007241, 2, 0, 0, 0, 0x3ad8
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x3adc
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x3adc
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x3ae0
    cro_patch 0x00007281, 2, 0, 0, 0, 0x3ae0
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x3ae4
    cro_patch 0x00007481, 2, 0, 0, 0, 0x3ae4
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x3ae8
    cro_patch 0x00007301, 2, 0, 0, 0, 0x3ae8
    cro_patch 0x00006881, 2, 0, 0, 0, 0x3aec
    cro_patch 0x00007081, 2, 0, 0, 0, 0x3aec
    cro_patch ((.Lloc_003b70 - text_start) << 4), 2, 0, 0, 0, 0x3af0
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x3b20
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x3b24
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x3b28
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x3b60
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x3b94
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x3b9c
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x1870
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x2c60
    cro_patch 0x00006741, 2, 0, 0, 0, 0x3ba4
    cro_patch 0x00006641, 2, 0, 0, 0, 0x3bac
    cro_patch 0x00006681, 2, 0, 0, 0, 0x3be8
    cro_patch 0x00006601, 2, 0, 0, 0, 0x3bf4
    cro_patch 0x00006701, 2, 0, 0, 0, 0x3c1c
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x3c28
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x3c40
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x3c5c
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x3c64
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x3d14
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x3824
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x3d44
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x3d80
    cro_patch 0x00006201, 2, 1, 0, 0, 0x44c
    cro_patch 0x000065c1, 2, 1, 0, 0, 0x44c
    cro_patch 0x000067c1, 2, 1, 0, 0, 0x46c
    cro_patch 0x00006d81, 2, 1, 0, 0, 0x46c
    cro_patch 0x00006fc1, 2, 1, 0, 0, 0x48c
    cro_patch 0x00007601, 2, 1, 0, 0, 0x48c
    cro_patch 0x00004641, 2, 1, 0, 0, 0x4ac
    cro_patch 0x00007841, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00004841, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00004a41, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00007dc1, 2, 1, 0, 0, 0x4dc
    cro_patch 0x00004c41, 2, 1, 0, 0, 0x4e4
    cro_patch 0x000045c1, 2, 1, 0, 0, 0x4ec
    cro_patch 0x00004501, 2, 1, 0, 0, 0x4f4
    cro_patch 0x00004701, 2, 1, 0, 0, 0x518
    cro_patch 0x00004901, 2, 1, 0, 0, 0x540
    cro_patch 0x00004b01, 2, 1, 0, 0, 0x568
    cro_patch 0x00004b81, 2, 1, 0, 0, 0x593
    cro_patch 0x00004d81, 2, 1, 0, 0, 0x5ab
    cro_patch 0x00004e01, 2, 1, 0, 0, 0x5c6
    cro_patch 0x00004e81, 2, 1, 0, 0, 0x5e0
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x602
    cro_patch ((.Lloc_00153c - text_start) << 4), 2, 1, 0, 0, 0x624
    cro_patch ((.Lloc_0019d8 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_00386c - text_start) << 4), 2, 1, 0, 0, 0x700
    cro_patch ((.Lloc_003bb4 - text_start) << 4), 2, 1, 0, 0, 0x788
    cro_patch ((.Lloc_003bf0 - text_start) << 4), 2, 1, 0, 0, 0x7e0
    cro_patch ((.Lloc_003c24 - text_start) << 4), 2, 1, 0, 0, 0x7e0
    cro_patch ((.Lloc_003cdc - text_start) << 4), 2, 1, 0, 0, 0x7e0
    cro_patch ((.Lloc_003d10 - text_start) << 4), 2, 1, 0, 0, 0x7e0
    cro_patch ((.Lloc_003efc - text_start) << 4), 2, 1, 0, 0, 0x7e0
    cro_patch ((.Lloc_003f34 - text_start) << 4), 2, 1, 0, 0, 0x7e0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x51a4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x51c0
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x7fc
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x7fc

@ File offset 0xaff4.
data:
internal_patches_end:
data_start:
    .fill 0x5c, 1, 0x00

@ File offset 0xb050.
data_end:
    .fill 0xfb0, 1, 0xcc

cro_end:
