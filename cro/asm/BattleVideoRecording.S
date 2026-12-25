#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x59528116, 0xeafa22c2, 0xd470093c, 0x4f2cf7e3
    .word 0x92e6152a, 0xa48bee70, 0xb147bcd7, 0x530482a4
    .word 0x8e356493, 0x0682729a, 0x67336538, 0xf5c979d9
    .word 0x9aa433ad, 0x777cd7a6, 0xa58cfa46, 0x28e86765
    .word 0xb6ffeee5, 0x68c137e2, 0xc6d5619f, 0xd4db8f2d
    .word 0x6785e9e7, 0x8c0448b6, 0x35efc5f5, 0x33869672
    .word 0x85f2ee10, 0x4b7aefde, 0x2ab2827c, 0xb78935a5
    .word 0x9df23d83, 0x494681e3, 0xd5bb72c7, 0x65f332c8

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
    .word 0x00506c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x005080, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005df0, 0x0  @ indexed_imports
    .word 0x005df0, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0077e8, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0077e8, 0x0  @ unknown_130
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

@ Import _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f4140 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002ced80 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool16GeneralLowerView12ObserveSetupEv (VA 0x002f3610 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb (VA 0x002f371c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3App4Tool15MessageMenuView5SetupEPvS2_ (VA 0x002cec44 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4tool16CursorController6MoveToEj (VA 0x002f323c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN11ExtSavedata22BattleRecorderSaveData8SaveDataEb (VA 0x0015dccc ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN11ExtSavedata22BattleRecorderSaveData9WaitAsyncEb (VA 0x0015dfc4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb (VA 0x002f39b4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageERKN4gfl23str7MsgDataEjbbb (VA 0x002ce088 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00307528 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN11ExtSavedata22BattleRecorderSaveData32CheckAllSaveDataValidityContinueEPN4gfl24heap11CtrHeapBaseEPbib (VA 0x0015daac ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ File offset 0x460.
.type sub_000460, %function
sub_000460:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x468.
.type sub_000468, %function
sub_000468:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_return_1_at_000468, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x470.
.type sub_000470, %function
sub_000470:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_return_1_at_000468, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x478.
.type sub_000478, %function
sub_000478:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x47c.
.type sub_00047c, %function
sub_00047c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x480.
.type sub_000480, %function
sub_000480:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x484.
.type sub_000484, %function
sub_000484:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x488.
.type sub_000488, %function
sub_000488:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x48c.
.type sub_00048c, %function
sub_00048c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x490.
.type sub_000490, %function
sub_000490:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x494.
.type sub_000494, %function
sub_000494:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x498.
.type sub_000498, %function
sub_000498:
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

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x4cc.
.type sub_0004cc, %function
sub_0004cc:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000504
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0004f8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4f8.
.Lloc_0004f8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x504.
.Lloc_000504:
    .fill 0x4, 1, 0x00

@ File offset 0x508.
.type sub_000508, %function
sub_000508:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000538
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000530
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x530.
.Lloc_000530:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x538.
.Lloc_000538:
    .fill 0x4, 1, 0x00

@ File offset 0x53c.
.type sub_00053c, %function
sub_00053c:
    ldrb r3, [r0, #56]
    mov r2, #0
    cmp r3, #1
    beq .Lloc_000558
    cmp r1, #0
    beq .Lloc_000560

@ File offset 0x554.
.Lloc_000554:
    bx lr

@ File offset 0x558.
.Lloc_000558:
    cmp r1, #1
    bne .Lloc_000554

@ File offset 0x560.
.Lloc_000560:
    strb r2, [r0, #57]
    bx lr

@ File offset 0x568.
.type sub_000568, %function
sub_000568:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0005c4
    ldr r0, [r4, #28]
    mov r5, #1
    bl sub_000ab4
    cmp r0, #0
    ldr r0, [r4, #32]
    moveq r5, #0
    bl sub_000f0c
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_0005c0
    ldr r0, [r4, #36]
    mov r1, #0
    str r1, [r0, #144]
    ldr r0, [r4, #52]
    add r0, r0, #1
    str r0, [r4, #52]

@ File offset 0x5c0.
.Lloc_0005c0:
    mov r0, #0

@ File offset 0x5c4.
.Lloc_0005c4:
    pop {r4, r5, r6, pc}

@ File offset 0x5c8.
.type sub_0005c8, %function
sub_0005c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    sub sp, sp, #24
    cmp r0, #0
    beq .Lloc_000624
    cmp r0, #1
    beq .Lloc_0007b0
    cmp r0, #2
    beq .Lloc_000808
    cmp r0, #3
    movne r0, #1
    bne .Lloc_00061c
    ldr r0, [r4, #36]
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_000618

@ File offset 0x60c.
.Lloc_00060c:
    ldr r0, [r4, #48]
    add r0, r0, #1
    str r0, [r4, #48]

@ File offset 0x618.
.Lloc_000618:
    mov r0, #0

@ File offset 0x61c.
.Lloc_00061c:
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x624.
.Lloc_000624:
    mov r5, #0
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    ldr r0, [r4, #20]
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    str r0, [sp]
    ldr r0, [r4, #8]
    str r0, [sp, #8]
    ldr r0, [r4, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    str r0, [sp, #16]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #192
    bl import_veneer_000198
    cmp r0, #0
    movne r1, sp
    blne sub_000cdc
    str r0, [r4, #28]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0006b0
    ldr r1, [r4, #4]
    ldr r2, [r4, #16]
    mov r3, #1
    bl import_veneer_0001a0

@ File offset 0x6b0.
.Lloc_0006b0:
    mov r6, #1
    str r0, [r4, #44]
    str r6, [r0, #292]
    ldr r0, [r4, #4]
    ldr r1, [r4, #16]
    strd r0, [sp, #16]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00070c
    ldr r1, [r4, #4]
    mov r2, #255
    mov r3, #128
    str r2, [sp, #8]
    str r3, [sp, #4]
    str r6, [sp]
    ldr r3, [r1, #8]
    mov r2, #0
    mov r1, #69
    bl import_veneer_0001a8

@ File offset 0x70c.
.Lloc_00070c:
    str r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000744
    mov r2, #0
    add r1, sp, #16
    bl import_veneer_0001b0

@ File offset 0x744.
.Lloc_000744:
    str r0, [r4, #36]
    str r4, [r0, #144]
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    ldr r0, [r4, #20]
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    str r0, [sp]
    ldr r0, [r4, #8]
    str r0, [sp, #8]
    ldr r0, [r4, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    str r0, [sp, #16]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    movne r1, sp
    blne sub_001008
    str r0, [r4, #32]
    nop {0}
    b .Lloc_00060c

@ File offset 0x7b0.
.Lloc_0007b0:
    ldr r0, [r4, #28]
    mov r5, #1
    bl sub_000ac4
    cmp r0, #0
    ldr r0, [r4, #32]
    moveq r5, #0
    bl sub_000f1c
    cmp r0, #0
    ldr r0, [r4, #44]
    moveq r5, #0
    bl import_veneer_0001b8
    cmp r0, #0
    ldr r0, [r4, #40]
    moveq r5, #0
    bl import_veneer_0001c0
    ldr r0, [r4, #40]
    nop {0}
    bl import_veneer_0001c8
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_000618
    b .Lloc_00060c

@ File offset 0x808.
.Lloc_000808:
    mov r3, #0
    ldr r0, [r4, #44]
    mov r2, r3
    mov r1, #2
    bl import_veneer_0001d0
    ldr r0, [r4, #40]
    ldr r2, [r4, #12]
    ldr r1, [r0, #16]
    ldr r0, [r4, #36]
    bl import_veneer_0001d8
    nop {0}
    nop {0}
    b .Lloc_00060c

@ File offset 0x83c.
.type sub_00083c, %function
sub_00083c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_000904
    mov r5, r1
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #12]
    str r0, [r4, #48]
    str r0, [r4, #52]
    str r0, [r4, #28]
    str r0, [r4, #32]
    str r0, [r4, #44]
    str r0, [r4, #36]
    str r0, [r4, #40]
    strb r0, [r4, #56]
    strb r0, [r4, #57]
    ldr r0, [r5]
    cmp r0, #0
    bne .Lloc_0008b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x8b0.
.Lloc_0008b0:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_0008d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x8d0.
.Lloc_0008d0:
    ldr r0, [r5, #20]
    cmp r0, #0
    bne .Lloc_0008f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x8f0.
.Lloc_0008f0:
    vldmia r5, {s0-s5}
    add r0, r4, #4
    vstmia r0, {s0-s5}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x904.
.Lloc_000904:
    .fill 0x4, 1, 0x00

@ File offset 0x908.
.type sub_000908, %function
sub_000908:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_release_result_at_000908, 0x10
#else
    push {r4, lr}
    bl sub_000918
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x918.
.type sub_000918, %function
sub_000918:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_0009c0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000948
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #32]

@ File offset 0x948.
.Lloc_000948:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_000964
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #28]

@ File offset 0x964.
.Lloc_000964:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000980
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #44]

@ File offset 0x980.
.Lloc_000980:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_00099c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #36]

@ File offset 0x99c.
.Lloc_00099c:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0009b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x9b8.
.Lloc_0009b8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x9c0.
.Lloc_0009c0:
    .fill 0x4, 1, 0x00

@ File offset 0x9c4.
.type sub_0009c4, %function
sub_0009c4:
    push {r4, lr}
    ldrb ip, [r0, #136]
    cmp ip, #0
    bne .Lloc_0009ec
    ldr r0, [r0, #188]
    cmp r0, #0
    beq .Lloc_0009ec
    ldr ip, [r0]
    ldr ip, [ip]
    blx ip

@ File offset 0x9ec.
.Lloc_0009ec:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x9f4.
.type sub_0009f4, %function
sub_0009f4:
    ldrb r2, [r0, #136]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    strb r1, [r0, #137]
    mov r1, #1
    strb r1, [r0, #136]
    mov r1, #0
    bl import_veneer_0001e8
    mov r0, #0
    pop {r4, pc}

@ File offset 0xa24.
.type sub_000a24, %function
sub_000a24:
    cmp r1, #1
    moveq r1, #1
    strbeq r1, [r0, #168]
    bx lr

@ File offset 0xa34.
.type sub_000a34, %function
sub_000a34:
    push {r4, r5, lr}
    mov r5, r0
    and r0, r1, #255
    cmp r0, #2
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_000a70
    mov r0, r5
    bl import_veneer_0001f0
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #144]
    mov r2, r4
    bl import_veneer_0001f8

@ File offset 0xa70.
.Lloc_000a70:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xa78.
.type sub_000a78, %function
sub_000a78:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #136]
    cmp r0, #1
    bne .Lloc_000aa0
    mov r0, r4
    bl import_veneer_000200
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #136]

@ File offset 0xaa0.
.Lloc_000aa0:
    ldr r0, [r4, #184]
    bl import_veneer_000208
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000210

@ File offset 0xab4.
.type sub_000ab4, %function
sub_000ab4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_call_and_return_value_at_000ab4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000218
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0xac4.
.type sub_000ac4, %function
sub_000ac4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #112
    ldr r0, [r0, #160]
    cmp r0, #0
    ldrne r0, [r4, #160]
    bne .Lloc_000cc8
    ldr r0, .Lloc_000cd8
    add r1, r4, #148
    mov r8, #0
    add r2, r0, #4
    vldmia r1, {s0-s2}
    mov r1, #8
    mov r9, #1
    vldmia r2, {s3-s4}
    add r2, sp, #60
    vstr s0, [sp, #56]
    mov r3, #8
    vstmia r2, {s3-s4}
    add r2, r0, #16
    vldr s5, [r0, #12]
    vldr s6, [r0, #28]
    add r0, sp, #40
    vldmia r2, {s3-s4}
    add r2, sp, #8
    vstr s5, [sp, #36]
    vstr s6, [sp, #52]
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    vstmia r0, {s3-s4}
    add r0, sp, #36
    str r8, [sp, #24]
    str r1, [sp, #32]
    str r8, [sp, #28]
    str r9, [sp, #4]
    stm r2, {r0, r9}
    add r1, sp, #56
    vstr s1, [sp, #16]
    str r1, [sp]
    ldr r1, [r4, #140]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000220
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000228
    mov r1, #0
    mov r0, r4
    bl import_veneer_000230
    mov r7, r0
    mov r0, r4
    bl import_veneer_0001f0
    mov r6, r0
    mov r1, #0
    bl import_veneer_000238
    mov r5, r0
    mov r3, #1
    mov r2, #8
    mov r1, #0
    mov r0, r6
    str r9, [sp]
    bl import_veneer_000240
    ldr r0, [r4, #140]
    ldr r1, [r0, #8]
    mov r0, #84
    bl import_veneer_000198
    cmp r0, #0
    blne import_veneer_000248
    str r0, [r4, #184]
    add r2, sp, #8
    mvn r1, #0
    str r8, [sp]
    str r8, [sp, #4]
    stm r2, {r1, r8}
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
    mov r2, r5
    mov r1, r7
    add r0, sp, #64
    bl import_veneer_000250
    mov r1, #1
    add r0, sp, #64
    bl import_veneer_000258
    mov r1, #7
    str r1, [sp, #16]
    mov r2, #53
    mov r5, #41
    add lr, sp, #28
    str r2, [sp, #56]
    mov r0, #4
    str r5, [sp, #36]
    add r1, sp, #40
    stm lr, {r0, r9}
    mov r3, #48
    mov ip, #45
    stm r1, {r3, ip}
    mov r6, #47
    mov r7, #54
    add r1, sp, #8
    add sl, r4, #132
    strd r6, [sp, #48]
    stm r1, {r8, sl}
    ldr r0, [r4, #140]
    stm sp, {r0, r4}
    add r0, sp, #64
    bl import_veneer_000260
    ldr r3, [r4, #184]
    mov r2, r0
    mov r1, sp
    mov r0, r3
    bl import_veneer_000268
    add r0, sp, #64
    bl import_veneer_000260
    str r0, [r4, #172]
    add r0, sp, #64
    bl import_veneer_000270
    ldr r0, [r4, #160]
    add r0, r0, #1
    str r0, [r4, #160]

@ File offset 0xcc8.
.Lloc_000cc8:
    cmp r0, #1
    add sp, sp, #112
    movne r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xcd8.
.Lloc_000cd8:
    .fill 0x4, 1, 0x00

@ File offset 0xcdc.
.type sub_000cdc, %function
sub_000cdc:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000278
    ldr r1, .Lloc_000de8
    mov r4, r0
    add r3, r1, #104
    str r1, [r0]
    str r3, [r0, #128]!
    add r2, r3, #36
    str r2, [r0, #4]!
    mov r1, #0
    str r1, [r0, #8]!
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r4, #136]
    strb r1, [r4, #137]
    str r1, [r4, #188]
    str r1, [r4, #172]
    str r1, [r4, #176]
    str r1, [r4, #180]
    str r1, [r4, #184]
    strb r1, [r4, #168]
    strb r1, [r4, #169]
    str r1, [r4, #160]
    str r1, [r4, #164]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_000d74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xd74.
.Lloc_000d74:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_000d94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xd94.
.Lloc_000d94:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_000db4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xdb4.
.Lloc_000db4:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_000dd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xdd4.
.Lloc_000dd4:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #140
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xde8.
.Lloc_000de8:
    .fill 0x4, 1, 0x00

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
    ldr r2, .Lloc_000e5c
    push {r4, lr}
    ldr r1, [r0, #184]
    add r3, r2, #104
    str r2, [r0]
    add r2, r0, #128
    add ip, r3, #36
    stm r2, {r3, ip}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_000e30
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0xe30.
.Lloc_000e30:
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    nop {0}
    bl import_veneer_000288
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xe5c.
.Lloc_000e5c:
    .fill 0x4, 1, 0x00

@ File offset 0xe60.
.type sub_000e60, %function
sub_000e60:
    ldr r2, .Lloc_000ec0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #184]
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_000ea0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0xea0.
.Lloc_000ea0:
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    nop {0}
    bl import_veneer_000288
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0xec0.
.Lloc_000ec0:
    .fill 0x4, 1, 0x00

@ File offset 0xec4.
.type sub_000ec4, %function
sub_000ec4:
    push {r4, r5, lr}
    mov r5, r0
    ands r0, r1, #255
    cmpne r0, #1
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_000f00
    mov r0, r5
    bl import_veneer_0001f0
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #144]
    mov r2, r4
    bl import_veneer_0001f8

@ File offset 0xf00.
.Lloc_000f00:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xf08.
.type sub_000f08, %function
sub_000f08:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_upp_root_view_update, 0x4
#else
    b import_veneer_000210
#endif

@ File offset 0xf0c.
.type sub_000f0c, %function
sub_000f0c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_call_and_return_value_at_000f0c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000218
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0xf1c.
.type sub_000f1c, %function
sub_000f1c:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    sub sp, sp, #68
    cmp r0, #0
    ldrne r0, [r4, #132]
    bne .Lloc_000ff4
    ldr r2, .Lloc_001004
    add r1, r4, #148
    vldr s2, [r4, #156]
    add r3, r2, #16
    vldmia r1, {s0-s1}
    add r1, r2, #4
    mov r5, #1
    vldmia r1, {s3-s4}
    add r1, sp, #60
    vstr s0, [sp, #56]
    mov r0, r4
    vstmia r1, {s3-s4}
    mov r1, #0
    vldr s5, [r2, #12]
    vldr s6, [r2, #28]
    mov r2, #8
    vldmia r3, {s3-s4}
    add r3, sp, #40
    vstr s5, [sp, #36]
    vstr s6, [sp, #52]
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    vstmia r3, {s3-s4}
    add r3, sp, #28
    str r1, [sp, #24]
    stm r3, {r1, r2}
    add r3, sp, #8
    add r1, sp, #36
    str r5, [sp, #4]
    stm r3, {r1, r5}
    add r2, sp, #56
    vstr s1, [sp, #16]
    str r2, [sp]
    ldr r1, [r0, #140]
    mov r3, #8
    mov r2, #0
    bl import_veneer_000220
    mov r0, r4
    bl import_veneer_0001f0
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r5, [sp]
    bl import_veneer_000240
    ldr r0, [r4, #132]
    add r0, r0, #1
    str r0, [r4, #132]

@ File offset 0xff4.
.Lloc_000ff4:
    cmp r0, #1
    add sp, sp, #68
    movne r0, #0
    pop {r4, r5, pc}

@ File offset 0x1004.
.Lloc_001004:
    .fill 0x4, 1, 0x00

@ File offset 0x1008.
.type sub_001008, %function
sub_001008:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000278
    ldr r1, .Lloc_0010e4
    mov r5, r0
    str r1, [r0], #140
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r5, #128]
    str r1, [r5, #132]
    str r1, [r5, #136]
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_001070
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1070.
.Lloc_001070:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_001090
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1090.
.Lloc_001090:
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_0010b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x10b0.
.Lloc_0010b0:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_0010d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x10d0.
.Lloc_0010d0:
    ldm r4, {r0, r1, r2, r3, ip}
    add r6, r5, #140
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x10e4.
.Lloc_0010e4:
    .fill 0x4, 1, 0x00

@ File offset 0x10e8.
.type sub_0010e8, %function
sub_0010e8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_call_sequence_at_0010e8_uint32, 0x34
    .set .Lloc_001118, sub_0010e8 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_001118
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1118.
.Lloc_001118:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x111c.
.type sub_00111c, %function
sub_00111c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_call_sequence_at_00111c_uint32, 0x30
    .set .Lloc_001148, sub_00111c + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_001148
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x1148.
.Lloc_001148:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x114c.
.Lloc_00114c:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_001170
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1170.
.Lloc_001170:
    mov r0, #0
    str r4, [r5, #24]
    strb r0, [r4, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x1180.
.type sub_001180, %function
sub_001180:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [r0, #24]
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r6, #0
    ldr r4, [r1]
    cmp r0, #0
    beq .Lloc_0011c8
    cmp r0, #1
    beq .Lloc_001250
    cmp r0, #2
    beq .Lloc_0011d4
    cmp r0, #3
    beq .Lloc_001218
    cmp r0, #4
    beq .Lloc_00126c
    b .Lloc_00125c

@ File offset 0x11c8.
.Lloc_0011c8:
    ldrb r0, [r1, #16]
    cmp r0, #1
    beq .Lloc_001228

@ File offset 0x11d4.
.Lloc_0011d4:
    ldr r0, [r1, #12]
    cmp r0, #101
    moveq r0, #1
    strbeq r0, [r1, #20]
    beq .Lloc_00126c
    str r6, [sp]
    str r6, [sp, #4]
    str r6, [sp, #8]
    str r6, [sp, #12]
    ldr r1, [r4, #20]
    ldr r3, [r4, #28]
    mov r2, #0
    mov r0, r4
    bl sub_001cf4
    ldr r1, [r5, #24]
    mov r0, #3
    strb r6, [r1, #20]

@ File offset 0x1218.
.Lloc_001218:
    ldrb r1, [r4, #57]
    cmp r1, #0
    beq .Lloc_00126c
    b .Lloc_00125c

@ File offset 0x1228.
.Lloc_001228:
    str r6, [sp]
    str r6, [sp, #4]
    str r6, [sp, #8]
    str r6, [sp, #12]
    ldr r1, [r4, #20]
    ldr r3, [r4, #28]
    mov r2, #9
    mov r0, r4
    bl sub_001cf4
    mov r0, #1

@ File offset 0x1250.
.Lloc_001250:
    ldrb r1, [r4, #57]
    cmp r1, #0
    beq .Lloc_00126c

@ File offset 0x125c.
.Lloc_00125c:
    str r0, [r5, #4]
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x126c.
.Lloc_00126c:
    add sp, sp, #16
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x1278.
.type sub_001278, %function
sub_001278:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_return_2_at_001278, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x1280.
.type sub_001280, %function
sub_001280:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x1284.
.type sub_001284, %function
sub_001284:
    push {r4, r5, r6, lr}
    mov r1, #0
    ldr r0, [r0, #24]
    ldr r4, [r0]
    ldr r5, [r4, #28]
    mov r0, r5
    bl sub_001cc4
    mov r0, r5
    bl import_veneer_000298
    ldr r4, [r4, #32]
    mov r1, #0
    mov r0, r4
    strb r1, [r0, #128]
    mov r0, r4
    bl import_veneer_000298
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x12c8.
.type sub_0012c8, %function
sub_0012c8:
    mov r1, #0
    ldr r2, .Lloc_0012e4
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #24]
    str r2, [r0]
    bx lr

@ File offset 0x12e4.
.Lloc_0012e4:
    .fill 0x4, 1, 0x00

@ File offset 0x12e8.
.type sub_0012e8, %function
sub_0012e8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_forward_at_0012e8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x12ec.
.type sub_0012ec, %function
sub_0012ec:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x12f0.
.type sub_0012f0, %function
sub_0012f0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #60]
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_001318
    cmp r1, #1
    beq .Lloc_001330
    cmp r1, #2
    beq .Lloc_00139c

@ File offset 0x1318.
.Lloc_001318:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e0

@ File offset 0x1330.
.Lloc_001330:
    ldr r1, [r5, #4]
    mov r0, #28
    bl import_veneer_000198
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_001350
    bl sub_0012c8
    mov r6, r0

@ File offset 0x1350.
.Lloc_001350:
    mov r1, r6
    mov r0, r5
    bl import_veneer_0002a0
    str r5, [r6, #20]
    ldr r1, [r4, #68]
    mov r0, r6
    str r1, [r4, #88]
    ldr r1, [r4, #52]
    str r1, [r4, #96]
    ldr r1, [r4, #32]
    ldr r2, [r1]
    str r2, [r4, #92]
    ldr r2, [r1, #4]
    str r2, [r4, #100]
    ldrb r1, [r1, #8]
    strb r1, [r4, #104]
    add r1, r4, #88
    pop {r4, r5, r6, lr}
    b .Lloc_00114c

@ File offset 0x139c.
.Lloc_00139c:
    ldr r1, [r5, #4]
    mov r6, r5
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0013c0
    bl sub_001940
    mov r5, r0

@ File offset 0x13c0.
.Lloc_0013c0:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0002a0
    str r6, [r5, #20]
    ldr r1, [r4, #68]
    mov r0, r5
    str r1, [r4, #112]
    ldr r1, [r4, #52]
    str r1, [r4, #120]
    ldr r1, [r4, #32]
    ldr r1, [r1]
    str r1, [r4, #116]
    add r1, r4, #112
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    bne .Lloc_001420
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1420.
.Lloc_001420:
    str r5, [r4, #28]
    ldr r0, [r5]
    cmp r0, #0
    bne .Lloc_001444
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1444.
.Lloc_001444:
    ldr r0, [r4, #28]
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_001468
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1468.
.Lloc_001468:
    ldr r0, [r4, #28]
    mov r1, #0
    strb r1, [r0, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1478.
.type sub_001478, %function
sub_001478:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r7, #0
    mov r9, #3
    ldr r0, [r0, #28]
    ldr r5, [r4, #4]
    mov r8, #1
    ldr r6, [r0]
    cmp r5, #0
    beq .Lloc_0014bc
    cmp r5, #1
    mov sl, #6
    beq .Lloc_0014ec
    cmp r5, #2
    beq .Lloc_001514
    b .Lloc_001568

@ File offset 0x14bc.
.Lloc_0014bc:
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #1
    mov r0, r6
    bl sub_001cf4
    mov r5, #8
    str r8, [r4, #32]
    b .Lloc_0015e8

@ File offset 0x14ec.
.Lloc_0014ec:
    ldr r5, [r6, #44]
    ldr fp, [r6, #28]
    mov r1, #0
    add r0, r5, #172
    bl import_veneer_0002a8
    mov r1, r5
    mov r0, fp
    bl import_veneer_0002b0
    mov r5, #2
    strb sl, [r4, #37]

@ File offset 0x1514.
.Lloc_001514:
    ldrb r0, [r4, #37]
    cmp r0, #0
    moveq r5, #5
    beq .Lloc_001558
    cmp r0, #1
    bne .Lloc_0015e8
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #2
    mov r0, r6
    bl sub_001cf4
    mov r5, #8
    str r9, [r4, #32]

@ File offset 0x1558.
.Lloc_001558:
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r0, [r0, #44]
    bl import_veneer_0002b8

@ File offset 0x1568.
.Lloc_001568:
    cmp r5, #3
    beq .Lloc_00157c
    cmp r5, #4
    beq .Lloc_0015ac
    b .Lloc_0015e8

@ File offset 0x157c.
.Lloc_00157c:
    ldr r0, [r4, #28]
    mov r1, #0
    ldr r0, [r0]
    ldr fp, [r0, #28]!
    ldr r5, [r0, #16]
    add r0, r5, #172
    bl import_veneer_0002a8
    mov r1, r5
    mov r0, fp
    bl import_veneer_0002b0
    mov r5, #4
    strb sl, [r4, #37]

@ File offset 0x15ac.
.Lloc_0015ac:
    ldrb r0, [r4, #37]
    cmp r0, #0
    beq .Lloc_0015c8
    cmp r0, #1
    moveq r5, #0
    beq .Lloc_0015d8
    b .Lloc_0015e8

@ File offset 0x15c8.
.Lloc_0015c8:
    ldr r1, [r4, #28]
    mov r0, #2
    mov r5, #9
    strb r0, [r1, #12]

@ File offset 0x15d8.
.Lloc_0015d8:
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r0, [r0, #44]
    bl import_veneer_0002b8

@ File offset 0x15e8.
.Lloc_0015e8:
    cmp r5, #5
    mov sl, #9
    beq .Lloc_001624
    cmp r5, #6
    beq .Lloc_001640
    cmp r5, #7
    beq .Lloc_001820
    cmp r5, #8
    beq .Lloc_00184c

@ File offset 0x160c.
.Lloc_00160c:
    cmp r5, #9
    beq .Lloc_001814

@ File offset 0x1614.
.Lloc_001614:
    str r5, [r4, #4]
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1624.
.Lloc_001624:
    ldr r0, [r4, #28]
    mov r1, #1
    ldr r0, [r0, #4]
    bl import_veneer_0002c0
    mov r5, #6
    strb r8, [r4, #36]
    b .Lloc_001650

@ File offset 0x1640.
.Lloc_001640:
    ldr r0, [r4, #28]
    mov r1, #0
    ldr r0, [r0, #4]
    bl import_veneer_0002c8

@ File offset 0x1650.
.Lloc_001650:
    cmp r0, #11
    beq .Lloc_0016bc
    ldr ip, .Lliteral_001860
    cmp r0, #0
    beq .Lloc_0016fc
    cmp r0, #1
    beq .Lloc_001748
    cmp r0, #2
    beq .Lloc_001798
    cmp r0, #3
    beq .Lloc_0017d0
    cmp r0, #7
    beq .Lloc_001808
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #8
    mov r0, r6
    bl sub_001cf4
    str sl, [r4, #32]
    ldr r0, [r4, #28]
    mov r5, #8
    strb r9, [r0, #12]
    b .Lloc_00184c

@ File offset 0x16bc.
.Lloc_0016bc:
    ldrb r0, [r4, #36]
    cmp r0, #1
    bne .Lloc_001614
    add r0, sp, #4
    strb r7, [r4, #36]
    str r8, [sp]
    stm r0, {r7, r8}
    mov r2, #5
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r0, r6
    bl sub_001cf4
    nop {0}
    nop {0}
    b .Lloc_001614

@ File offset 0x16fc.
.Lloc_0016fc:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, ip
    bl import_veneer_0002d0
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #7
    mov r0, r6
    bl sub_001cf4
    str sl, [r4, #32]
    ldr r0, [r4, #28]
    mov r5, #8
    strb r8, [r0, #12]
    b .Lloc_00184c

@ File offset 0x1748.
.Lloc_001748:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, ip
    bl import_veneer_0002d0
    ldr r0, [r4, #28]
    mov r2, #7
    strb r8, [r0, #12]
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r0, r6
    bl sub_001cf4
    mov r0, #7
    mov r5, #8
    str r0, [r4, #32]
    b .Lloc_00184c

@ File offset 0x1798.
.Lloc_001798:
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #4
    mov r0, r6
    bl sub_001cf4
    str sl, [r4, #32]
    ldr r0, [r4, #28]
    mov r5, #8
    strb r9, [r0, #12]
    b .Lloc_00184c

@ File offset 0x17d0.
.Lloc_0017d0:
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #3
    mov r0, r6
    bl sub_001cf4
    str sl, [r4, #32]
    ldr r0, [r4, #28]
    mov r5, #8
    strb r9, [r0, #12]
    b .Lloc_00184c

@ File offset 0x1808.
.Lloc_001808:
    ldr r1, [r4, #28]
    mov r0, #4
    strb r0, [r1, #12]

@ File offset 0x1814.
.Lloc_001814:
    add sp, sp, #20
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1820.
.Lloc_001820:
    str r7, [sp]
    str r7, [sp, #4]
    str r7, [sp, #8]
    str r7, [sp, #12]
    ldr r1, [r6, #20]
    ldr r3, [r6, #28]
    mov r2, #6
    mov r0, r6
    bl sub_001cf4
    mov r5, #8
    str sl, [r4, #32]

@ File offset 0x184c.
.Lloc_00184c:
    ldrb r0, [r6, #57]
    cmp r0, #0
    ldreq r5, [r4, #32]
    bne .Lloc_001614
    b .Lloc_00160c

@ File offset 0x1860.
.Lliteral_001860:
    .word 0x0005001c

@ File offset 0x1864.
.type sub_001864, %function
sub_001864:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_set_byte_25, 8
#else
    strb r2, [r0, #37]
    bx lr
#endif

@ File offset 0x186c.
.type sub_00186c, %function
sub_00186c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_field_access_at_00186c_uint32, 0x1c
#else
    ldr r0, [r0, #28]
    mov r1, #0
    ldr r0, [r0]
    ldr r0, [r0, #44]
    str r1, [r0, #164]
    mov r0, #2
    bx lr
#endif

@ File offset 0x1888.
.type sub_001888, %function
sub_001888:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x188c.
.type sub_00188c, %function
sub_00188c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r1, #0
    ldr r0, [r0, #28]
    ldr r4, [r0]
    ldr r7, [r4, #28]
    mov r0, r7
    bl sub_001cc4
    mov r0, r7
    bl import_veneer_000298
    ldr r6, [r4, #44]
    ldr r8, [r4, #20]
    mov r0, r7
    bl import_veneer_0001f0
    mov r1, #0
    bl import_veneer_0002d8
    mov r7, r0
    mov r2, r0
    mov r1, #10
    mov r0, r8
    bl import_veneer_0002e0
    mov r3, #0
    mov r2, r7
    mov r1, r3
    mov r0, r6
    bl import_veneer_0002e8
    mov r2, r7
    mov r1, #11
    mov r0, r8
    bl import_veneer_0002e0
    mov r3, #0
    mov r2, r7
    mov r1, #1
    mov r0, r6
    bl import_veneer_0002e8
    add r0, r5, #24
    str r0, [r6, #164]
    ldr r4, [r4, #32]
    mov r1, #0
    mov r0, r4
    strb r1, [r0, #128]
    mov r0, r4
    bl import_veneer_000298
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1940.
.type sub_001940, %function
sub_001940:
    ldr r2, .Lloc_001978
    mov r1, #0
    str r1, [r0, #4]
    add r3, r2, #40
    strb r1, [r0, #8]
    str r3, [r0, #24]
    str r2, [r0]
    mov r3, #6
    str r1, [r0, #28]
    strb r3, [r0, #37]
    mov r2, #1
    str r1, [r0, #32]
    strb r2, [r0, #36]
    bx lr

@ File offset 0x1978.
.Lloc_001978:
    .fill 0x4, 1, 0x00

@ File offset 0x197c.
.type sub_00197c, %function
sub_00197c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_forward_at_00197c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1980.
.type sub_001980, %function
sub_001980:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_empty_callback_at_000478, 4
#else
    bx lr
#endif

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r4, [r0, #4]
    ldr r0, [r0, #68]
    cmp r4, #0
    ldr r7, [r0, #28]!
    ldr r6, [r0, #4]
    beq .Lloc_0019b0
    cmp r4, #1
    beq .Lloc_0019cc
    b .Lloc_0019e8

@ File offset 0x19b0.
.Lloc_0019b0:
    nop {0}
    bl import_veneer_0002f0
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_0002f8
    mov r4, #1

@ File offset 0x19cc.
.Lloc_0019cc:
    nop {0}
    bl import_veneer_0002f0
    mov r1, #4
    nop {0}
    bl import_veneer_000300
    cmp r0, #0
    movne r4, #2

@ File offset 0x19e8.
.Lloc_0019e8:
    ldr r0, [r5, #60]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_001a18
    cmp r4, #2
    beq .Lloc_001a24
    cmp r4, #3
    beq .Lloc_001a3c
    cmp r4, #4
    beq .Lloc_001a50
    cmp r4, #5
    beq .Lloc_001a68

@ File offset 0x1a18.
.Lloc_001a18:
    cmp r4, #6
    beq .Lloc_001aa4
    b .Lloc_001af0

@ File offset 0x1a24.
.Lloc_001a24:
    mov r1, #1
    mov r0, r5
    bl sub_0012f0
    mov r4, #3
    nop {0}
    b .Lloc_001af0

@ File offset 0x1a3c.
.Lloc_001a3c:
    ldrb r0, [r5, #108]
    cmp r0, #0
    beq .Lloc_001aa0
    cmp r0, #1
    bne .Lloc_001af0

@ File offset 0x1a50.
.Lloc_001a50:
    mov r1, #2
    mov r0, r5
    bl sub_0012f0
    mov r4, #5
    nop {0}
    b .Lloc_001af0

@ File offset 0x1a68.
.Lloc_001a68:
    ldrb r0, [r5, #124]
    cmp r0, #1
    ldreq r1, [r5, #32]
    moveq r0, #1
    beq .Lloc_001a9c
    cmp r0, #2
    ldreq r1, [r5, #32]
    moveq r0, #0
    beq .Lloc_001a9c
    ldr r1, [r5, #32]
    cmp r0, #4
    moveq r0, #3
    movne r0, #2

@ File offset 0x1a9c.
.Lloc_001a9c:
    strb r0, [r1, #12]

@ File offset 0x1aa0.
.Lloc_001aa0:
    mov r4, #6

@ File offset 0x1aa4.
.Lloc_001aa4:
    ldr r0, [r5, #36]
    cmp r0, #0
    bne .Lloc_001acc
    bl import_veneer_0002f0
    mov r1, #4
    nop {0}
    bl import_veneer_000308
    ldr r0, [r5, #36]
    add r0, r0, #1
    str r0, [r5, #36]

@ File offset 0x1acc.
.Lloc_001acc:
    cmp r0, #1
    bne .Lloc_001af0
    bl import_veneer_0002f0
    mov r1, #4
    nop {0}
    bl import_veneer_000300
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001b24

@ File offset 0x1af0.
.Lloc_001af0:
    ldr r0, [r5, #60]
    bl import_veneer_000310
    mov r0, r6
    nop {0}
    bl import_veneer_000318
    mov r0, r7
    nop {0}
    bl import_veneer_000318
    ldr r0, [r5, #56]
    nop {0}
    bl import_veneer_000320
    mov r0, #0
    str r4, [r5, #4]

@ File offset 0x1b24.
.Lloc_001b24:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1b28.
.type sub_001b28, %function
sub_001b28:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_prepare_renderer_for_draw, 0x8
#else
    ldr r0, [r0, #56]
    b import_veneer_000328
#endif

@ File offset 0x1b30.
.type sub_001b30, %function
sub_001b30:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_001b60
    cmp r5, #1
    beq .Lloc_001b78
    cmp r5, #2
    beq .Lloc_001b8c
    cmp r5, #3
    beq .Lloc_001ba8
    b .Lloc_001b9c

@ File offset 0x1b60.
.Lloc_001b60:
    nop {0}
    bl import_veneer_0002f0
    mov r1, #4
    nop {0}
    bl import_veneer_000330
    mov r5, #1

@ File offset 0x1b78.
.Lloc_001b78:
    ldr r0, [r4, #60]
    bl import_veneer_000338
    cmp r0, #0
    moveq r5, #2
    b .Lloc_001b9c

@ File offset 0x1b8c.
.Lloc_001b8c:
    ldr r0, [r4, #68]
    bl sub_000568
    cmp r0, #0
    movne r5, #3

@ File offset 0x1b9c.
.Lloc_001b9c:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x1ba8.
.Lloc_001ba8:
    nop {0}
    bl import_veneer_000340
    nop {0}
    nop {0}
    bl import_veneer_000348
    ldr r0, [r4, #68]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001bdc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x1bdc.
.Lloc_001bdc:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_001bf8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #64]

@ File offset 0x1bf8.
.Lloc_001bf8:
    ldr r0, [r4, #80]
    bl import_veneer_000350
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    bne .Lloc_001c2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1c2c.
.Lloc_001c2c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_001c48
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #56]

@ File offset 0x1c48.
.Lloc_001c48:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001c64
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #60]

@ File offset 0x1c64.
.Lloc_001c64:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001c80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]

@ File offset 0x1c80.
.Lloc_001c80:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001ca0
    bl import_veneer_000360
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r5, [r4, #76]

@ File offset 0x1ca0.
.Lloc_001ca0:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_001cbc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #72]

@ File offset 0x1cbc.
.Lloc_001cbc:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1cc4.
.type sub_001cc4, %function
sub_001cc4:
    cmp r1, #0
    strb r1, [r0, #136]
    beq .Lloc_001ce0
    cmp r1, #1
    bne .Lloc_001cf0
    mov r1, #0
    b import_veneer_0001e8

@ File offset 0x1ce0.
.Lloc_001ce0:
    mov r1, #0
    strb r1, [r0, #137]
    mov r1, #1
    b import_veneer_0001e8

@ File offset 0x1cf0.
.Lloc_001cf0:
    bx lr

@ File offset 0x1cf4.
.type sub_001cf4, %function
sub_001cf4:
    push {r4, r5, r6, r7, r8, r9, lr}
    movs r6, r1
    mov r4, r0
    mov r5, r3
    cmpne r5, #0
    vpush {d8}
    sub sp, sp, #12
    add r1, sp, #56
    ldr r0, [sp, #52]
    ldr r7, [sp, #48]
    mov r8, r2
    vldmia r1, {s16-s17}
    beq .Lloc_001da8
    mov r9, #1
    strb r0, [r4, #56]
    strb r9, [r4, #57]
    ldr r0, [r4, #36]
    mov r2, r9
    mov r1, #0
    bl import_veneer_000368
    ldrb r0, [r4, #56]
    cmp r0, #1
    ldr r0, [r4, #36]
    beq .Lloc_001dcc
    mov r1, #0
    strb r1, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000370

@ File offset 0x1d68.
.Lloc_001d68:
    vstmia sp, {s16-s17}
    mov r3, r7
    ldr r0, [r4, #36]
    mov r2, r8
    mov r1, r6
    bl import_veneer_000378
    ldr r0, [r4, #36]
    mov r1, #1
    bl import_veneer_000380
    ldr r1, [r4, #36]
    mov r0, r5
    bl import_veneer_0002b0
    ldr r0, [r4, #36]
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1da8.
.Lloc_001da8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0
    add sp, sp, #12
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1dcc.
.Lloc_001dcc:
    strb r9, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000388
    nop {0}
    nop {0}
    b .Lloc_001d68

@ File offset 0x1de8.
.type sub_001de8, %function
sub_001de8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r2
    ldr r0, [r0, #68]
    mov r1, r2
    add r0, r0, #28
    ldm r0, {r5, r6}
    ldr r0, [r4, #60]
    bl import_veneer_000390
    mov r1, r7
    mov r0, r6
    bl import_veneer_000398
    mov r1, r7
    mov r0, r5
    bl import_veneer_000398
    ldr r0, [r4, #56]
    mov r1, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0003a0

@ File offset 0x1e34.
.type sub_001e34, %function
sub_001e34:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #140
    ldr r0, [r0, #32]
    ldr r6, [r4, #4]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_001e68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1e68.
.Lloc_001e68:
    cmp r6, #0
    mov r8, #0
    beq .Lloc_001e80
    cmp r6, #1
    beq .Lloc_002188
    b .Lloc_0021cc

@ File offset 0x1e80.
.Lloc_001e80:
    mov r0, #5
    bl import_veneer_0003a8
    mov r3, #0
    mov r2, #983040
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_0003b0
    str r0, [r4, #40]
    mov r0, #5
    bl import_veneer_0003a8
    mov r3, #0
    mov r2, #31457280
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_0003b0
    mov r1, r0
    str r0, [r4, #44]
    mov r0, #36
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne import_veneer_0003b8
    mov r1, #26214400
    str r0, [r4, #52]
    str r1, [sp]
    add r1, r4, #40
    mov r3, #614400
    ldm r1, {r1, r2}
    bl import_veneer_0003c0
    ldr r1, .Lloc_002314
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003c8
    mov r1, #1
    strb r8, [r0, #84]
    mov r7, r0
    mov r5, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x1f30.
.Lloc_001f30:
    add r0, sp, #8
    strb r8, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r5, r5, lsl #3
    mov r1, sp
    add r0, r7, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r8, [sp, #24]
    bl import_veneer_0003d0
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_001f30
    mov r7, #1
    strb r7, [sp, #32]
    strb r7, [sp, #60]
    ldr r0, [r4, #52]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne import_veneer_0003d8
    str r0, [r4, #56]
    nop {0}
    bl import_veneer_0003e0
    nop {0}
    nop {0}
    bl import_veneer_0003e8
    str r0, [sp]
    ldr r0, [r4, #56]
    ldr r2, [r4, #52]
    mov r3, #0
    add r1, sp, #32
    bl import_veneer_0003f0
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0003f8
    cmp r0, #0
    nop {0}
    bne .Lloc_001ff0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1ff0.
.Lloc_001ff0:
    ldr r0, [r4, #52]
    str r8, [sp]
    str r8, [sp, #4]
    mov r3, #0
    ldr r0, [r0, #8]
    mov r2, #4096
    mvn r1, #1
    bl import_veneer_0003b0
    str r0, [r4, #48]
    ldr r0, [r4, #52]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000198
    cmp r0, #0
    ldrne r1, [r4, #48]
    blne import_veneer_000400
    str r0, [r4, #60]
    ldr r0, [r4, #52]
    mov r5, #167
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00207c
    ldr r1, [r4, #52]
    mov r2, #255
    mov r3, #128
    str r2, [sp, #8]
    str r3, [sp, #4]
    str r7, [sp]
    ldr r3, [r1, #8]
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001a8

@ File offset 0x207c.
.Lloc_00207c:
    str r0, [r4, #64]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #52]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000198
    movs r5, r0
    nop {0}
    beq .Lloc_0020cc
    mov r0, #10
    bl import_veneer_000408
    ldr r2, [r4, #52]
    str r7, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #9
    bl import_veneer_000410

@ File offset 0x20cc.
.Lloc_0020cc:
    cmp r0, #0
    str r0, [r4, #72]
    bne .Lloc_0020ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x20ec.
.Lloc_0020ec:
    ldr r0, [r4, #52]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00211c
    ldr r1, [r4, #52]
    mov r2, #64
    ldr r3, [r1, #8]
    mov r1, #8
    bl import_veneer_000418

@ File offset 0x211c.
.Lloc_00211c:
    cmp r0, #0
    str r0, [r4, #76]
    bne .Lloc_00213c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x213c.
.Lloc_00213c:
    ldr r0, [r4, #52]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002164
    ldr r1, [r4, #52]
    add r2, r4, #84
    bl import_veneer_000420

@ File offset 0x2164.
.Lloc_002164:
    cmp r0, #0
    str r0, [r4, #80]
    bne .Lloc_002184
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2184.
.Lloc_002184:
    add r6, r6, #1

@ File offset 0x2188.
.Lloc_002188:
    ldr r0, [r4, #64]
    mov r5, #1
    bl import_veneer_0001c0
    ldr r0, [r4, #80]
    nop {0}
    bl import_veneer_000428
    cmp r0, #0
    ldr r0, [r4, #64]
    moveq r5, #0
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0021cc
    cmp r5, #0
    addne r6, r6, #1
    beq .Lloc_002244
    b .Lloc_0021d4

@ File offset 0x21cc.
.Lloc_0021cc:
    cmp r6, #2
    bne .Lloc_002244

@ File offset 0x21d4.
.Lloc_0021d4:
    str r8, [sp]
    str r8, [sp, #4]
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp, #20]
    str r8, [sp, #8]
    ldr r0, [r4, #72]
    str r0, [sp, #16]
    ldr r0, [r4, #64]
    ldr r0, [r0, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #84]
    str r0, [sp, #8]
    ldr r0, [r4, #56]
    str r0, [sp, #12]
    ldr r0, [r4, #52]
    str r0, [sp]
    ldr r0, [r4, #76]
    str r0, [sp, #20]
    ldr r0, [r4, #52]
    ldr r1, [r0, #8]
    mov r0, #60
    bl import_veneer_000198
    cmp r0, #0
    movne r1, sp
    blne sub_00083c
    add r6, r6, #1
    str r0, [r4, #68]

@ File offset 0x2244.
.Lloc_002244:
    cmp r6, #3
    beq .Lloc_002268
    cmp r6, #4
    beq .Lloc_00227c
    cmp r6, #5
    beq .Lloc_0022b8
    cmp r6, #6
    beq .Lloc_002308
    b .Lloc_0022f8

@ File offset 0x2268.
.Lloc_002268:
    ldr r0, [r4, #68]
    bl sub_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0022f8

@ File offset 0x227c.
.Lloc_00227c:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, #1
    str r2, [sp]
    ldr r2, [r4, #32]
    mov r1, r0
    mov r3, #1
    ldr ip, [r2]
    mov r2, #0
    mov r0, ip
    bl import_veneer_000430
    mov r6, #5

@ File offset 0x22b8.
.Lloc_0022b8:
    ldr r0, [r4, #52]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r8, [sp]
    ldr r2, [r4, #32]
    mov r3, #0
    mov r1, r0
    ldr ip, [r2]
    mov r2, r3
    mov r0, ip
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002308

@ File offset 0x22f8.
.Lloc_0022f8:
    str r6, [r4, #4]
    add sp, sp, #140
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2308.
.Lloc_002308:
    add sp, sp, #140
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2314.
.Lloc_002314:
    .fill 0x4, 1, 0x00

@ File offset 0x2318.
.type sub_002318, %function
sub_002318:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000438
    ldr r1, .Lloc_002398
    add ip, r0, #96
    mov r3, #101
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #88]
    str r1, [r0, #92]
    stm ip, {r1, r3}
    strb r1, [r0, #104]
    strb r1, [r0, #108]
    str r1, [r0, #112]
    str r1, [r0, #116]
    str r1, [r0, #120]
    strb r1, [r0, #124]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #52]
    str r1, [r0, #68]
    str r1, [r0, #64]
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #48]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #36]
    str r4, [r0, #32]
    pop {r4, pc}

@ File offset 0x2398.
.Lloc_002398:
    .fill 0x4, 1, 0x00

@ File offset 0x239c.
.type sub_00239c, %function
sub_00239c:
    ldr r1, .Lloc_002424
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #48]
    bl import_veneer_000440
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0023d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x23d4.
.Lloc_0023d4:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0023e8
    bl import_veneer_000440
    str r5, [r4, #44]

@ File offset 0x23e8.
.Lloc_0023e8:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0023fc
    bl import_veneer_000440
    str r5, [r4, #40]

@ File offset 0x23fc.
.Lloc_0023fc:
    ldr r1, .Lloc_002428
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002418
    bl import_veneer_000180
    str r5, [r4, #20]

@ File offset 0x2418.
.Lloc_002418:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x2424.
.Lloc_002424:
    .fill 0x4, 1, 0x00

@ File offset 0x2428.
.Lloc_002428:
    .fill 0x4, 1, 0x00

@ File offset 0x242c.
.type sub_00242c, %function
sub_00242c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0024b0
    str r0, [r4]
    ldr r0, [r4, #48]
    bl import_veneer_000440
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002464
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x2464.
.Lloc_002464:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_002478
    bl import_veneer_000440
    str r5, [r4, #44]

@ File offset 0x2478.
.Lloc_002478:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_00248c
    bl import_veneer_000440
    str r5, [r4, #40]

@ File offset 0x248c.
.Lloc_00248c:
    ldr r1, .Lloc_0024b4
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0024a8
    bl import_veneer_000180
    str r5, [r4, #20]

@ File offset 0x24a8.
.Lloc_0024a8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x24b0.
.Lloc_0024b0:
    .fill 0x4, 1, 0x00

@ File offset 0x24b4.
.Lloc_0024b4:
    .fill 0x4, 1, 0x00

@ File offset 0x24b8.
.type sub_0024b8, %function
sub_0024b8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_return_0_at_0024b8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x24c0.
.type sub_0024c0, %function
sub_0024c0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_return_1_at_000468, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x24c8.
.type sub_0024c8, %function
sub_0024c8:
    sub r0, r0, #128
    push {r4, lr}
    ldrb ip, [r0, #136]
    cmp ip, #0
    beq .Lloc_0024e4

@ File offset 0x24dc.
.Lloc_0024dc:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x24e4.
.Lloc_0024e4:
    ldr r0, [r0, #188]
    cmp r0, #0
    beq .Lloc_0024dc
    ldr ip, [r0]
    ldr ip, [ip]
    blx ip
    b .Lloc_0024dc

@ File offset 0x2500.
.type sub_002500, %function
sub_002500:
    sub r0, r0, #128
    push {r4, lr}
    ldrb r2, [r0, #136]
    cmp r2, #0
    strbeq r1, [r0, #137]
    moveq r1, #1
    movne r0, #1
    strbeq r1, [r0, #136]
    bne .Lloc_002530
    mov r1, #0
    bl import_veneer_0001e8
    mov r0, #0

@ File offset 0x2530.
.Lloc_002530:
    pop {r4, pc}

@ File offset 0x2534.
.type sub_002534, %function
sub_002534:
    cmp r1, #1
    sub r0, r0, #132
    moveq r1, #1
    strbeq r1, [r0, #168]
    bx lr

@ File offset 0x2548.
.type sub_002548, %function
sub_002548:
    ldr r2, .Lloc_0025b4
    push {r4, lr}
    sub r4, r0, #132
    ldr r0, [r0, #52]
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_002588
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x2588.
.Lloc_002588:
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    nop {0}
    bl import_veneer_000288
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x25b4.
.Lloc_0025b4:
    .fill 0x4, 1, 0x00

@ File offset 0x25b8.
.type sub_0025b8, %function
sub_0025b8:
    ldr r2, .Lloc_002618
    push {r4, lr}
    sub r4, r0, #132
    ldr r0, [r0, #52]
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_0025f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x25f8.
.Lloc_0025f8:
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    nop {0}
    bl import_veneer_000288
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x2618.
.Lloc_002618:
    .fill 0x4, 1, 0x00

@ File offset 0x261c.
.type sub_00261c, %function
sub_00261c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_set_byte_d, 8
#else
    strb r2, [r0, #13]
    bx lr
#endif

@ File offset 0x2624.
.type sub_002624, %function
sub_002624:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_forward_adjusted_at_002624, 0x8
#else
    sub r0, r0, #24
    b import_veneer_000188
#endif

@ File offset 0x262c.
.type sub_00262c, %function
sub_00262c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_sub_constant, 8
#else
    sub r0, r0, #24
    bx lr
#endif

@ File offset 0x2634.
.type sub_002634, %function
sub_002634:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_initialize_scenegraph_at_002634, 0x2c0
    .set .Lloc_002698, sub_002634 + 0x64
    .set .Lloc_0026c8, sub_002634 + 0x94
    .set .Lloc_0026f0, sub_002634 + 0xbc
    .set .Lloc_002744, sub_002634 + 0x110
    .set .Lloc_002774, sub_002634 + 0x140
    .set .Lloc_00279c, sub_002634 + 0x168
    .set .Lloc_0027f0, sub_002634 + 0x1bc
    .set .Lloc_002820, sub_002634 + 0x1ec
    .set .Lloc_002850, sub_002634 + 0x21c
    .set .Lliteral_002858, sub_002634 + 0x224
    .set .Lliteral_00285c, sub_002634 + 0x228
    .set .Lloc_002860, sub_002634 + 0x22c
    .set .Lloc_002864, sub_002634 + 0x230
    .set .Lloc_002868, sub_002634 + 0x234
    .set .Lloc_00286c, sub_002634 + 0x238
    .set .Ldata_002870, sub_002634 + 0x23c
    .set .Lloc_002880, sub_002634 + 0x24c
    .set .Lloc_002884, sub_002634 + 0x250
    .set .Lloc_002888, sub_002634 + 0x254
    .set .Lloc_00288c, sub_002634 + 0x258
    .set .Ldata_002890, sub_002634 + 0x25c
    .set .Lloc_0028ac, sub_002634 + 0x278
    .set .Lloc_0028b0, sub_002634 + 0x27c
    .set .Lloc_0028b4, sub_002634 + 0x280
    .set .Lloc_0028b8, sub_002634 + 0x284
    .set .Ldata_0028bc, sub_002634 + 0x288
    .set .Lloc_0028f0, sub_002634 + 0x2bc
#else
    ldr r0, .Lloc_002860
    vldr s0, .Lliteral_002858
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002864
    ldr r4, .Lliteral_00285c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026f0
    ldr r0, .Lloc_002864
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_0026f0
    ldr r0, .Lloc_002868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026c8
    ldr r0, .Lloc_002868
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_0026c8
    ldr r1, .Lloc_00286c
    add r0, pc, #472  @ .Ldata_002870
    str r4, [r1]

@ File offset 0x2698.
.Lloc_002698:
    ldr r2, [r1]
    ldr r3, .Lliteral_00285c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002698
    ldr r0, .Lloc_002868
    bl import_veneer_000450

@ File offset 0x26c8.
.Lloc_0026c8:
    ldr r0, .Lloc_00286c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002880
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002864
    bl import_veneer_000450

@ File offset 0x26f0.
.Lloc_0026f0:
    ldr r0, .Lloc_002884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00279c
    ldr r0, .Lloc_002884
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_00279c
    ldr r0, .Lloc_002888
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002774
    ldr r0, .Lloc_002888
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002774
    ldr r1, .Lloc_00288c
    add r0, pc, #332  @ .Ldata_002890
    str r4, [r1]

@ File offset 0x2744.
.Lloc_002744:
    ldr r2, [r1]
    ldr r3, .Lliteral_00285c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002744
    ldr r0, .Lloc_002888
    bl import_veneer_000450

@ File offset 0x2774.
.Lloc_002774:
    ldr r0, .Lloc_00288c
    ldr r1, .Lloc_002880
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0028ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002884
    bl import_veneer_000450

@ File offset 0x279c.
.Lloc_00279c:
    ldr r0, .Lloc_0028b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002850
    ldr r0, .Lloc_0028b0
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002850
    ldr r0, .Lloc_0028b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002820
    ldr r0, .Lloc_0028b4
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r1, .Lloc_0028b8
    add r0, pc, #204  @ .Ldata_0028bc
    str r4, [r1]

@ File offset 0x27f0.
.Lloc_0027f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00285c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0027f0
    ldr r0, .Lloc_0028b4
    bl import_veneer_000450

@ File offset 0x2820.
.Lloc_002820:
    ldr r0, .Lloc_0028b8
    ldr r1, .Lloc_0028ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0028f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0028b0
    pop {r4, lr}
    b import_veneer_000450

@ File offset 0x2850.
.Lloc_002850:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2858.
.Lliteral_002858:
    .word 0x3f32b8c3

@ File offset 0x285c.
.Lliteral_00285c:
    .word 0x01000193

@ File offset 0x2860.
.Lloc_002860:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2864.
.Lloc_002864:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2868.
.Lloc_002868:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x286c.
.Lloc_00286c:
    .fill 0x4, 1, 0x00

@ File offset 0x2870.
.Ldata_002870:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2880.
.Lloc_002880:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2884.
.Lloc_002884:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2888.
.Lloc_002888:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x288c.
.Lloc_00288c:
    .fill 0x4, 1, 0x00

@ File offset 0x2890.
.Ldata_002890:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x28ac.
.Lloc_0028ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x28b0.
.Lloc_0028b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x28b4.
.Lloc_0028b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x28b8.
.Lloc_0028b8:
    .fill 0x4, 1, 0x00

@ File offset 0x28bc.
.Ldata_0028bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x28f0.
.Lloc_0028f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x28f4.
.type sub_0028f4, %function
sub_0028f4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_initialize_scenegraph_at_0028f4, 0x2c0
    .set .Lloc_002958, sub_0028f4 + 0x64
    .set .Lloc_002988, sub_0028f4 + 0x94
    .set .Lloc_0029b0, sub_0028f4 + 0xbc
    .set .Lloc_002a04, sub_0028f4 + 0x110
    .set .Lloc_002a34, sub_0028f4 + 0x140
    .set .Lloc_002a5c, sub_0028f4 + 0x168
    .set .Lloc_002ab0, sub_0028f4 + 0x1bc
    .set .Lloc_002ae0, sub_0028f4 + 0x1ec
    .set .Lloc_002b10, sub_0028f4 + 0x21c
    .set .Lliteral_002b18, sub_0028f4 + 0x224
    .set .Lliteral_002b1c, sub_0028f4 + 0x228
    .set .Lloc_002b20, sub_0028f4 + 0x22c
    .set .Lloc_002b24, sub_0028f4 + 0x230
    .set .Lloc_002b28, sub_0028f4 + 0x234
    .set .Lloc_002b2c, sub_0028f4 + 0x238
    .set .Ldata_002b30, sub_0028f4 + 0x23c
    .set .Lloc_002b40, sub_0028f4 + 0x24c
    .set .Lloc_002b44, sub_0028f4 + 0x250
    .set .Lloc_002b48, sub_0028f4 + 0x254
    .set .Lloc_002b4c, sub_0028f4 + 0x258
    .set .Ldata_002b50, sub_0028f4 + 0x25c
    .set .Lloc_002b6c, sub_0028f4 + 0x278
    .set .Lloc_002b70, sub_0028f4 + 0x27c
    .set .Lloc_002b74, sub_0028f4 + 0x280
    .set .Lloc_002b78, sub_0028f4 + 0x284
    .set .Ldata_002b7c, sub_0028f4 + 0x288
    .set .Lloc_002bb0, sub_0028f4 + 0x2bc
#else
    ldr r0, .Lloc_002b20
    vldr s0, .Lliteral_002b18
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002b24
    ldr r4, .Lliteral_002b1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029b0
    ldr r0, .Lloc_002b24
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_0029b0
    ldr r0, .Lloc_002b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002988
    ldr r0, .Lloc_002b28
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_002988
    ldr r1, .Lloc_002b2c
    add r0, pc, #472  @ .Ldata_002b30
    str r4, [r1]

@ File offset 0x2958.
.Lloc_002958:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002958
    ldr r0, .Lloc_002b28
    bl import_veneer_000450

@ File offset 0x2988.
.Lloc_002988:
    ldr r0, .Lloc_002b2c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002b40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b24
    bl import_veneer_000450

@ File offset 0x29b0.
.Lloc_0029b0:
    ldr r0, .Lloc_002b44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a5c
    ldr r0, .Lloc_002b44
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002a5c
    ldr r0, .Lloc_002b48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a34
    ldr r0, .Lloc_002b48
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002a34
    ldr r1, .Lloc_002b4c
    add r0, pc, #332  @ .Ldata_002b50
    str r4, [r1]

@ File offset 0x2a04.
.Lloc_002a04:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a04
    ldr r0, .Lloc_002b48
    bl import_veneer_000450

@ File offset 0x2a34.
.Lloc_002a34:
    ldr r0, .Lloc_002b4c
    ldr r1, .Lloc_002b40
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002b6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b44
    bl import_veneer_000450

@ File offset 0x2a5c.
.Lloc_002a5c:
    ldr r0, .Lloc_002b70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b10
    ldr r0, .Lloc_002b70
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002b10
    ldr r0, .Lloc_002b74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ae0
    ldr r0, .Lloc_002b74
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002ae0
    ldr r1, .Lloc_002b78
    add r0, pc, #204  @ .Ldata_002b7c
    str r4, [r1]

@ File offset 0x2ab0.
.Lloc_002ab0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ab0
    ldr r0, .Lloc_002b74
    bl import_veneer_000450

@ File offset 0x2ae0.
.Lloc_002ae0:
    ldr r0, .Lloc_002b78
    ldr r1, .Lloc_002b6c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002bb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002b70
    pop {r4, lr}
    b import_veneer_000450

@ File offset 0x2b10.
.Lloc_002b10:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2b18.
.Lliteral_002b18:
    .word 0x3f32b8c3

@ File offset 0x2b1c.
.Lliteral_002b1c:
    .word 0x01000193

@ File offset 0x2b20.
.Lloc_002b20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2b24.
.Lloc_002b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2b28.
.Lloc_002b28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2b2c.
.Lloc_002b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b30.
.Ldata_002b30:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2b40.
.Lloc_002b40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2b44.
.Lloc_002b44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2b48.
.Lloc_002b48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2b4c.
.Lloc_002b4c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b50.
.Ldata_002b50:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2b6c.
.Lloc_002b6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2b70.
.Lloc_002b70:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2b74.
.Lloc_002b74:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2b78.
.Lloc_002b78:
    .fill 0x4, 1, 0x00

@ File offset 0x2b7c.
.Ldata_002b7c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2bb0.
.Lloc_002bb0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2bb4.
.type sub_002bb4, %function
sub_002bb4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_initialize_scenegraph_at_002bb4, 0x2c0
    .set .Lloc_002c18, sub_002bb4 + 0x64
    .set .Lloc_002c48, sub_002bb4 + 0x94
    .set .Lloc_002c70, sub_002bb4 + 0xbc
    .set .Lloc_002cc4, sub_002bb4 + 0x110
    .set .Lloc_002cf4, sub_002bb4 + 0x140
    .set .Lloc_002d1c, sub_002bb4 + 0x168
    .set .Lloc_002d70, sub_002bb4 + 0x1bc
    .set .Lloc_002da0, sub_002bb4 + 0x1ec
    .set .Lloc_002dd0, sub_002bb4 + 0x21c
    .set .Lliteral_002dd8, sub_002bb4 + 0x224
    .set .Lliteral_002ddc, sub_002bb4 + 0x228
    .set .Lloc_002de0, sub_002bb4 + 0x22c
    .set .Lloc_002de4, sub_002bb4 + 0x230
    .set .Lloc_002de8, sub_002bb4 + 0x234
    .set .Lloc_002dec, sub_002bb4 + 0x238
    .set .Ldata_002df0, sub_002bb4 + 0x23c
    .set .Lloc_002e00, sub_002bb4 + 0x24c
    .set .Lloc_002e04, sub_002bb4 + 0x250
    .set .Lloc_002e08, sub_002bb4 + 0x254
    .set .Lloc_002e0c, sub_002bb4 + 0x258
    .set .Ldata_002e10, sub_002bb4 + 0x25c
    .set .Lloc_002e2c, sub_002bb4 + 0x278
    .set .Lloc_002e30, sub_002bb4 + 0x27c
    .set .Lloc_002e34, sub_002bb4 + 0x280
    .set .Lloc_002e38, sub_002bb4 + 0x284
    .set .Ldata_002e3c, sub_002bb4 + 0x288
    .set .Lloc_002e70, sub_002bb4 + 0x2bc
#else
    ldr r0, .Lloc_002de0
    vldr s0, .Lliteral_002dd8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002de4
    ldr r4, .Lliteral_002ddc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c70
    ldr r0, .Lloc_002de4
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_002c70
    ldr r0, .Lloc_002de8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c48
    ldr r0, .Lloc_002de8
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_002c48
    ldr r1, .Lloc_002dec
    add r0, pc, #472  @ .Ldata_002df0
    str r4, [r1]

@ File offset 0x2c18.
.Lloc_002c18:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ddc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c18
    ldr r0, .Lloc_002de8
    bl import_veneer_000450

@ File offset 0x2c48.
.Lloc_002c48:
    ldr r0, .Lloc_002dec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002e00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002de4
    bl import_veneer_000450

@ File offset 0x2c70.
.Lloc_002c70:
    ldr r0, .Lloc_002e04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d1c
    ldr r0, .Lloc_002e04
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002d1c
    ldr r0, .Lloc_002e08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cf4
    ldr r0, .Lloc_002e08
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002cf4
    ldr r1, .Lloc_002e0c
    add r0, pc, #332  @ .Ldata_002e10
    str r4, [r1]

@ File offset 0x2cc4.
.Lloc_002cc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ddc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002cc4
    ldr r0, .Lloc_002e08
    bl import_veneer_000450

@ File offset 0x2cf4.
.Lloc_002cf4:
    ldr r0, .Lloc_002e0c
    ldr r1, .Lloc_002e00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002e2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e04
    bl import_veneer_000450

@ File offset 0x2d1c.
.Lloc_002d1c:
    ldr r0, .Lloc_002e30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002dd0
    ldr r0, .Lloc_002e30
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002dd0
    ldr r0, .Lloc_002e34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002da0
    ldr r0, .Lloc_002e34
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002da0
    ldr r1, .Lloc_002e38
    add r0, pc, #204  @ .Ldata_002e3c
    str r4, [r1]

@ File offset 0x2d70.
.Lloc_002d70:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ddc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d70
    ldr r0, .Lloc_002e34
    bl import_veneer_000450

@ File offset 0x2da0.
.Lloc_002da0:
    ldr r0, .Lloc_002e38
    ldr r1, .Lloc_002e2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_002e70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002e30
    pop {r4, lr}
    b import_veneer_000450

@ File offset 0x2dd0.
.Lloc_002dd0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2dd8.
.Lliteral_002dd8:
    .word 0x3f32b8c3

@ File offset 0x2ddc.
.Lliteral_002ddc:
    .word 0x01000193

@ File offset 0x2de0.
.Lloc_002de0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2de4.
.Lloc_002de4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2de8.
.Lloc_002de8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2dec.
.Lloc_002dec:
    .fill 0x4, 1, 0x00

@ File offset 0x2df0.
.Ldata_002df0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2e00.
.Lloc_002e00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2e04.
.Lloc_002e04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2e08.
.Lloc_002e08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2e0c.
.Lloc_002e0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2e10.
.Ldata_002e10:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2e2c.
.Lloc_002e2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2e30.
.Lloc_002e30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2e34.
.Lloc_002e34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2e38.
.Lloc_002e38:
    .fill 0x4, 1, 0x00

@ File offset 0x2e3c.
.Ldata_002e3c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2e70.
.Lloc_002e70:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2e74.
.type sub_002e74, %function
sub_002e74:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_initialize_scenegraph_at_002e74, 0x2c0
    .set .Lloc_002ed8, sub_002e74 + 0x64
    .set .Lloc_002f08, sub_002e74 + 0x94
    .set .Lloc_002f30, sub_002e74 + 0xbc
    .set .Lloc_002f84, sub_002e74 + 0x110
    .set .Lloc_002fb4, sub_002e74 + 0x140
    .set .Lloc_002fdc, sub_002e74 + 0x168
    .set .Lloc_003030, sub_002e74 + 0x1bc
    .set .Lloc_003060, sub_002e74 + 0x1ec
    .set .Lloc_003090, sub_002e74 + 0x21c
    .set .Lliteral_003098, sub_002e74 + 0x224
    .set .Lliteral_00309c, sub_002e74 + 0x228
    .set .Lloc_0030a0, sub_002e74 + 0x22c
    .set .Lloc_0030a4, sub_002e74 + 0x230
    .set .Lloc_0030a8, sub_002e74 + 0x234
    .set .Lloc_0030ac, sub_002e74 + 0x238
    .set .Ldata_0030b0, sub_002e74 + 0x23c
    .set .Lloc_0030c0, sub_002e74 + 0x24c
    .set .Lloc_0030c4, sub_002e74 + 0x250
    .set .Lloc_0030c8, sub_002e74 + 0x254
    .set .Lloc_0030cc, sub_002e74 + 0x258
    .set .Ldata_0030d0, sub_002e74 + 0x25c
    .set .Lloc_0030ec, sub_002e74 + 0x278
    .set .Lloc_0030f0, sub_002e74 + 0x27c
    .set .Lloc_0030f4, sub_002e74 + 0x280
    .set .Lloc_0030f8, sub_002e74 + 0x284
    .set .Ldata_0030fc, sub_002e74 + 0x288
    .set .Lloc_003130, sub_002e74 + 0x2bc
#else
    ldr r0, .Lloc_0030a0
    vldr s0, .Lliteral_003098
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0030a4
    ldr r4, .Lliteral_00309c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f30
    ldr r0, .Lloc_0030a4
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_002f30
    ldr r0, .Lloc_0030a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f08
    ldr r0, .Lloc_0030a8
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_002f08
    ldr r1, .Lloc_0030ac
    add r0, pc, #472  @ .Ldata_0030b0
    str r4, [r1]

@ File offset 0x2ed8.
.Lloc_002ed8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00309c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ed8
    ldr r0, .Lloc_0030a8
    bl import_veneer_000450

@ File offset 0x2f08.
.Lloc_002f08:
    ldr r0, .Lloc_0030ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0030c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030a4
    bl import_veneer_000450

@ File offset 0x2f30.
.Lloc_002f30:
    ldr r0, .Lloc_0030c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fdc
    ldr r0, .Lloc_0030c4
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002fdc
    ldr r0, .Lloc_0030c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fb4
    ldr r0, .Lloc_0030c8
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_002fb4
    ldr r1, .Lloc_0030cc
    add r0, pc, #332  @ .Ldata_0030d0
    str r4, [r1]

@ File offset 0x2f84.
.Lloc_002f84:
    ldr r2, [r1]
    ldr r3, .Lliteral_00309c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f84
    ldr r0, .Lloc_0030c8
    bl import_veneer_000450

@ File offset 0x2fb4.
.Lloc_002fb4:
    ldr r0, .Lloc_0030cc
    ldr r1, .Lloc_0030c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0030ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030c4
    bl import_veneer_000450

@ File offset 0x2fdc.
.Lloc_002fdc:
    ldr r0, .Lloc_0030f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003090
    ldr r0, .Lloc_0030f0
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003090
    ldr r0, .Lloc_0030f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003060
    ldr r0, .Lloc_0030f4
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003060
    ldr r1, .Lloc_0030f8
    add r0, pc, #204  @ .Ldata_0030fc
    str r4, [r1]

@ File offset 0x3030.
.Lloc_003030:
    ldr r2, [r1]
    ldr r3, .Lliteral_00309c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003030
    ldr r0, .Lloc_0030f4
    bl import_veneer_000450

@ File offset 0x3060.
.Lloc_003060:
    ldr r0, .Lloc_0030f8
    ldr r1, .Lloc_0030ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_003130
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0030f0
    pop {r4, lr}
    b import_veneer_000450

@ File offset 0x3090.
.Lloc_003090:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3098.
.Lliteral_003098:
    .word 0x3f32b8c3

@ File offset 0x309c.
.Lliteral_00309c:
    .word 0x01000193

@ File offset 0x30a0.
.Lloc_0030a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x30a4.
.Lloc_0030a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x30a8.
.Lloc_0030a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x30ac.
.Lloc_0030ac:
    .fill 0x4, 1, 0x00

@ File offset 0x30b0.
.Ldata_0030b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x30c0.
.Lloc_0030c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x30c4.
.Lloc_0030c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x30c8.
.Lloc_0030c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x30cc.
.Lloc_0030cc:
    .fill 0x4, 1, 0x00

@ File offset 0x30d0.
.Ldata_0030d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x30ec.
.Lloc_0030ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x30f0.
.Lloc_0030f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x30f4.
.Lloc_0030f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x30f8.
.Lloc_0030f8:
    .fill 0x4, 1, 0x00

@ File offset 0x30fc.
.Ldata_0030fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3130.
.Lloc_003130:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3134.
.type sub_003134, %function
sub_003134:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_initialize_scenegraph_at_003134, 0x2c0
    .set .Lloc_003198, sub_003134 + 0x64
    .set .Lloc_0031c8, sub_003134 + 0x94
    .set .Lloc_0031f0, sub_003134 + 0xbc
    .set .Lloc_003244, sub_003134 + 0x110
    .set .Lloc_003274, sub_003134 + 0x140
    .set .Lloc_00329c, sub_003134 + 0x168
    .set .Lloc_0032f0, sub_003134 + 0x1bc
    .set .Lloc_003320, sub_003134 + 0x1ec
    .set .Lloc_003350, sub_003134 + 0x21c
    .set .Lliteral_003358, sub_003134 + 0x224
    .set .Lliteral_00335c, sub_003134 + 0x228
    .set .Lloc_003360, sub_003134 + 0x22c
    .set .Lloc_003364, sub_003134 + 0x230
    .set .Lloc_003368, sub_003134 + 0x234
    .set .Lloc_00336c, sub_003134 + 0x238
    .set .Ldata_003370, sub_003134 + 0x23c
    .set .Lloc_003380, sub_003134 + 0x24c
    .set .Lloc_003384, sub_003134 + 0x250
    .set .Lloc_003388, sub_003134 + 0x254
    .set .Lloc_00338c, sub_003134 + 0x258
    .set .Ldata_003390, sub_003134 + 0x25c
    .set .Lloc_0033ac, sub_003134 + 0x278
    .set .Lloc_0033b0, sub_003134 + 0x27c
    .set .Lloc_0033b4, sub_003134 + 0x280
    .set .Lloc_0033b8, sub_003134 + 0x284
    .set .Ldata_0033bc, sub_003134 + 0x288
    .set .Lloc_0033f0, sub_003134 + 0x2bc
#else
    ldr r0, .Lloc_003360
    vldr s0, .Lliteral_003358
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003364
    ldr r4, .Lliteral_00335c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031f0
    ldr r0, .Lloc_003364
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_0031f0
    ldr r0, .Lloc_003368
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031c8
    ldr r0, .Lloc_003368
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_0031c8
    ldr r1, .Lloc_00336c
    add r0, pc, #472  @ .Ldata_003370
    str r4, [r1]

@ File offset 0x3198.
.Lloc_003198:
    ldr r2, [r1]
    ldr r3, .Lliteral_00335c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003198
    ldr r0, .Lloc_003368
    bl import_veneer_000450

@ File offset 0x31c8.
.Lloc_0031c8:
    ldr r0, .Lloc_00336c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_003380
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003364
    bl import_veneer_000450

@ File offset 0x31f0.
.Lloc_0031f0:
    ldr r0, .Lloc_003384
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00329c
    ldr r0, .Lloc_003384
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_00329c
    ldr r0, .Lloc_003388
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003274
    ldr r0, .Lloc_003388
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003274
    ldr r1, .Lloc_00338c
    add r0, pc, #332  @ .Ldata_003390
    str r4, [r1]

@ File offset 0x3244.
.Lloc_003244:
    ldr r2, [r1]
    ldr r3, .Lliteral_00335c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003244
    ldr r0, .Lloc_003388
    bl import_veneer_000450

@ File offset 0x3274.
.Lloc_003274:
    ldr r0, .Lloc_00338c
    ldr r1, .Lloc_003380
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0033ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003384
    bl import_veneer_000450

@ File offset 0x329c.
.Lloc_00329c:
    ldr r0, .Lloc_0033b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003350
    ldr r0, .Lloc_0033b0
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003350
    ldr r0, .Lloc_0033b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003320
    ldr r0, .Lloc_0033b4
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003320
    ldr r1, .Lloc_0033b8
    add r0, pc, #204  @ .Ldata_0033bc
    str r4, [r1]

@ File offset 0x32f0.
.Lloc_0032f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00335c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032f0
    ldr r0, .Lloc_0033b4
    bl import_veneer_000450

@ File offset 0x3320.
.Lloc_003320:
    ldr r0, .Lloc_0033b8
    ldr r1, .Lloc_0033ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0033f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0033b0
    pop {r4, lr}
    b import_veneer_000450

@ File offset 0x3350.
.Lloc_003350:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3358.
.Lliteral_003358:
    .word 0x3f32b8c3

@ File offset 0x335c.
.Lliteral_00335c:
    .word 0x01000193

@ File offset 0x3360.
.Lloc_003360:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3364.
.Lloc_003364:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3368.
.Lloc_003368:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x336c.
.Lloc_00336c:
    .fill 0x4, 1, 0x00

@ File offset 0x3370.
.Ldata_003370:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3380.
.Lloc_003380:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3384.
.Lloc_003384:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3388.
.Lloc_003388:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x338c.
.Lloc_00338c:
    .fill 0x4, 1, 0x00

@ File offset 0x3390.
.Ldata_003390:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x33ac.
.Lloc_0033ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x33b0.
.Lloc_0033b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x33b4.
.Lloc_0033b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x33b8.
.Lloc_0033b8:
    .fill 0x4, 1, 0x00

@ File offset 0x33bc.
.Ldata_0033bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x33f0.
.Lloc_0033f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x33f4.
.type sub_0033f4, %function
sub_0033f4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_recording_initialize_scenegraph_at_0033f4, 0x2c0
    .set .Lloc_003458, sub_0033f4 + 0x64
    .set .Lloc_003488, sub_0033f4 + 0x94
    .set .Lloc_0034b0, sub_0033f4 + 0xbc
    .set .Lloc_003504, sub_0033f4 + 0x110
    .set .Lloc_003534, sub_0033f4 + 0x140
    .set .Lloc_00355c, sub_0033f4 + 0x168
    .set .Lloc_0035b0, sub_0033f4 + 0x1bc
    .set .Lloc_0035e0, sub_0033f4 + 0x1ec
    .set .Lloc_003610, sub_0033f4 + 0x21c
    .set .Lliteral_003618, sub_0033f4 + 0x224
    .set .Lliteral_00361c, sub_0033f4 + 0x228
    .set .Lloc_003620, sub_0033f4 + 0x22c
    .set .Lloc_003624, sub_0033f4 + 0x230
    .set .Lloc_003628, sub_0033f4 + 0x234
    .set .Lloc_00362c, sub_0033f4 + 0x238
    .set .Ldata_003630, sub_0033f4 + 0x23c
    .set .Lloc_003640, sub_0033f4 + 0x24c
    .set .Lloc_003644, sub_0033f4 + 0x250
    .set .Lloc_003648, sub_0033f4 + 0x254
    .set .Lloc_00364c, sub_0033f4 + 0x258
    .set .Ldata_003650, sub_0033f4 + 0x25c
    .set .Lloc_00366c, sub_0033f4 + 0x278
    .set .Lloc_003670, sub_0033f4 + 0x27c
    .set .Lloc_003674, sub_0033f4 + 0x280
    .set .Lloc_003678, sub_0033f4 + 0x284
    .set .Ldata_00367c, sub_0033f4 + 0x288
    .set .Lloc_0036b0, sub_0033f4 + 0x2bc
#else
    ldr r0, .Lloc_003620
    vldr s0, .Lliteral_003618
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003624
    ldr r4, .Lliteral_00361c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0034b0
    ldr r0, .Lloc_003624
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_0034b0
    ldr r0, .Lloc_003628
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003488
    ldr r0, .Lloc_003628
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_003488
    ldr r1, .Lloc_00362c
    add r0, pc, #472  @ .Ldata_003630
    str r4, [r1]

@ File offset 0x3458.
.Lloc_003458:
    ldr r2, [r1]
    ldr r3, .Lliteral_00361c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003458
    ldr r0, .Lloc_003628
    bl import_veneer_000450

@ File offset 0x3488.
.Lloc_003488:
    ldr r0, .Lloc_00362c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_003640
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003624
    bl import_veneer_000450

@ File offset 0x34b0.
.Lloc_0034b0:
    ldr r0, .Lloc_003644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00355c
    ldr r0, .Lloc_003644
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_00355c
    ldr r0, .Lloc_003648
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003534
    ldr r0, .Lloc_003648
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003534
    ldr r1, .Lloc_00364c
    add r0, pc, #332  @ .Ldata_003650
    str r4, [r1]

@ File offset 0x3504.
.Lloc_003504:
    ldr r2, [r1]
    ldr r3, .Lliteral_00361c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003504
    ldr r0, .Lloc_003648
    bl import_veneer_000450

@ File offset 0x3534.
.Lloc_003534:
    ldr r0, .Lloc_00364c
    ldr r1, .Lloc_003640
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_00366c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003644
    bl import_veneer_000450

@ File offset 0x355c.
.Lloc_00355c:
    ldr r0, .Lloc_003670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003610
    ldr r0, .Lloc_003670
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_003610
    ldr r0, .Lloc_003674
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035e0
    ldr r0, .Lloc_003674
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    beq .Lloc_0035e0
    ldr r1, .Lloc_003678
    add r0, pc, #204  @ .Ldata_00367c
    str r4, [r1]

@ File offset 0x35b0.
.Lloc_0035b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00361c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0035b0
    ldr r0, .Lloc_003674
    bl import_veneer_000450

@ File offset 0x35e0.
.Lloc_0035e0:
    ldr r0, .Lloc_003678
    ldr r1, .Lloc_00366c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000458
    ldr r0, .Lloc_0036b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003670
    pop {r4, lr}
    b import_veneer_000450

@ File offset 0x3610.
.Lloc_003610:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3618.
.Lliteral_003618:
    .word 0x3f32b8c3

@ File offset 0x361c.
.Lliteral_00361c:
    .word 0x01000193

@ File offset 0x3620.
.Lloc_003620:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3624.
.Lloc_003624:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3628.
.Lloc_003628:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x362c.
.Lloc_00362c:
    .fill 0x4, 1, 0x00

@ File offset 0x3630.
.Ldata_003630:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3640.
.Lloc_003640:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3644.
.Lloc_003644:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3648.
.Lloc_003648:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x364c.
.Lloc_00364c:
    .fill 0x4, 1, 0x00

@ File offset 0x3650.
.Ldata_003650:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x366c.
.Lloc_00366c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3670.
.Lloc_003670:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3674.
.Lloc_003674:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3678.
.Lloc_003678:
    .fill 0x4, 1, 0x00

@ File offset 0x367c.
.Ldata_00367c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x36b0.
.Lloc_0036b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x36b4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x3764.
.Lloc_003764:
    .fill 0x4, 1, 0x00

@ File offset 0x3768.
.Lloc_003768:
    .fill 0x4, 1, 0x00

@ File offset 0x376c.
.Lloc_00376c:
    .fill 0x4, 1, 0x00

@ File offset 0x3770.
.Lloc_003770:
    .fill 0x4, 1, 0x00

@ File offset 0x3774.
.Lloc_003774:
    .fill 0x4, 1, 0x00

@ File offset 0x3778.
text_end:
    .fill 0x888, 1, 0x00

@ File offset 0x4000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000010, 0x00000000, 0x00000000, 0x00000001
    .word 0x00000009, 0x00000000, 0x00010101, 0x00000000
    .word 0x00000010, 0x00000000, 0x00000000, 0x00000002
    .word 0x00000001, 0x00000000, 0x00010001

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7041334e
    .word 0x6f543470, 0x30336c6f, 0x6d6d6f43, 0x654d6e6f
    .word 0x67617373, 0x6e695765, 0x4d776f64, 0x70696e61
    .word 0x74616c75, 0x3331726f, 0x65764549, 0x6148746e
    .word 0x656c646e, 0x4e004572, 0x70706133, 0x31697532
    .word 0x49495535, 0x7475706e, 0x7473694c, 0x72656e65
    .word 0x334e0045, 0x34707061, 0x6c6f6f74, 0x65473631
    .word 0x6172656e, 0x776f4c6c, 0x69567265, 0x33317765
    .word 0x65764549, 0x6148746e, 0x656c646e, 0x4e004572
    .word 0x6c666734, 0x72703432, 0x3131636f, 0x65736142
    .word 0x636f7250, 0x45737365, 0x4e364e00, 0x70417465
    .word 0x42303270, 0x6c747461, 0x64695665, 0x65526f65
    .word 0x64726f63, 0x31676e69, 0x56495530, 0x50776569
    .word 0x456c6f6f, 0x4e364e00, 0x70417465, 0x42303270
    .word 0x6c747461, 0x64695665, 0x65526f65, 0x64726f63
    .word 0x31676e69, 0x776f4c31, 0x746f6f52, 0x77656956
    .word 0x364e0045, 0x4174654e, 0x30327070, 0x74746142
    .word 0x6956656c, 0x526f6564, 0x726f6365, 0x676e6964
    .word 0x70553131, 0x6f6f5270, 0x65695674, 0x4e004577
    .word 0x74654e36, 0x32707041, 0x74614230, 0x56656c74
    .word 0x6f656469, 0x6f636552, 0x6e696472, 0x44323167
    .word 0x43617461, 0x72466b68, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x42303270, 0x6c747461, 0x64695665
    .word 0x65526f65, 0x64726f63, 0x31676e69, 0x74614433
    .word 0x76615361, 0x61724665, 0x0045656d, 0x654e364e
    .word 0x70704174, 0x61423032, 0x656c7474, 0x65646956
    .word 0x6365526f, 0x6964726f, 0x5034676e, 0x45636f72
    .word 0x61364e00, 0x696c7070, 0x72663562, 0x39656d61
    .word 0x6c6c6543, 0x65707553, 0xff004572, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x20, 1, 0x00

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
    .fill 0x50, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0xb6c, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "BattleVideoRecording"

@ File offset 0x5015.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x5018.
segments:
    .word 0x000180, 0x35f8, 0  @ segment 0
    .word 0x004000, 0x498, 1  @ segment 1
    .word 0x007e60, 0x58, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5054.
segments_end:
named_exports:
    .word 0x00506c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x505c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x506c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x507f.
export_strings_end:
    .byte 0x00

@ File offset 0x5080.
import_patches:
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002de4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003384 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003670 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003628 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002888 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003388 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003648 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003301, 2, 0, 0, 0, 0x0
    cro_patch 0x00003d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003141, 2, 0, 0, 0, 0x0
    cro_patch 0x00003b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003181, 2, 0, 0, 0, 0x0
    cro_patch 0x00003b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00003241, 2, 0, 0, 0, 0x0
    cro_patch 0x00003c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003201, 2, 0, 0, 0, 0x0
    cro_patch 0x00003c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003501, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003601, 2, 0, 0, 0, 0x0
    cro_patch 0x00004001, 2, 1, 0, 0, 0x0
    cro_patch 0x00003641, 2, 0, 0, 0, 0x0
    cro_patch 0x00004041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003380 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003640 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00366c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004941, 2, 1, 0, 0, 0x0
    cro_patch 0x00004901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00003341, 2, 0, 0, 0, 0x0
    cro_patch 0x00003d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00003581, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00003541, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000841, 2, 0, 0, 0, 0x0
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x00000481, 2, 0, 0, 0, 0x8
    cro_patch 0x00000501, 2, 0, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00286c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00336c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00362c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00288c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00338c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00364c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003678 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5a28.
import_patches_end:
named_imports:
    .word 0x005df0, 0x005080  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x005e00, 0x00508c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x005e21, 0x005098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x005e35, 0x0050a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x005e49, 0x0050b0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x005e5c, 0x0050d4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x005e63, 0x0050e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x005ec5, 0x005128  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x005f39, 0x005170  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x005fbc, 0x0051b8  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x006002, 0x005200  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x006057, 0x005248  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0060b5, 0x005290  @ _ZN11ExtSavedata22BattleRecorderSaveData32CheckAllSaveDataValidityContinueEPN4gfl24heap11CtrHeapBaseEPbib (VA 0x0015daac ARM)
    .word 0x00611f, 0x00529c  @ _ZN11ExtSavedata22BattleRecorderSaveData8SaveDataEb (VA 0x0015dccc ARM)
    .word 0x006153, 0x0052a8  @ _ZN11ExtSavedata22BattleRecorderSaveData9WaitAsyncEb (VA 0x0015dfc4 ARM)
    .word 0x006188, 0x0052b4  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0061ca, 0x0052c0  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0061f7, 0x0052d8  @ _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
    .word 0x006227, 0x0052e4  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00625f, 0x0052fc  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00629a, 0x005314  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0062d6, 0x00532c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x006319, 0x005344  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00633c, 0x005350  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00635c, 0x005368  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00637c, 0x005374  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0063ef, 0x00538c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x006412, 0x0053a4  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x006438, 0x0053b0  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x006461, 0x0053bc  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x00648d, 0x0053c8  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0064a8, 0x0053d4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x00653b, 0x0053e0  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x006558, 0x0053ec  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00658d, 0x0053f8  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x0065aa, 0x005404  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0065eb, 0x005410  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x006601, 0x00541c  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x00662a, 0x005428  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x006655, 0x005434  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x006683, 0x005440  @ _ZN3App4Tool15MessageMenuView11ShowMessageERKN4gfl23str7MsgDataEjbbb (VA 0x002ce088 ARM)
    .word 0x0066c8, 0x00544c  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x0066f8, 0x005458  @ _ZN3App4Tool15MessageMenuView5SetupEPvS2_ (VA 0x002cec44 ARM)
    .word 0x006722, 0x005464  @ _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
    .word 0x00674a, 0x005470  @ _ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002ced80 ARM)
    .word 0x00678d, 0x00547c  @ _ZN3app4tool16CursorController6MoveToEj (VA 0x002f323c ARM)
    .word 0x0067b5, 0x005488  @ _ZN3app4tool16GeneralLowerView12ObserveSetupEv (VA 0x002f3610 ARM)
    .word 0x0067e4, 0x005494  @ _ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb (VA 0x002f371c ARM)
    .word 0x006826, 0x0054a0  @ _ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb (VA 0x002f39b4 ARM)
    .word 0x00687b, 0x0054ac  @ _ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f4140 ARM)
    .word 0x0068e8, 0x0054b8  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x006925, 0x0054c4  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x006968, 0x0054d0  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x0069b0, 0x0054dc  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
    .word 0x006a08, 0x0054e8  @ _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
    .word 0x006a39, 0x0054f4  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x006a5c, 0x005500  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x006a7f, 0x00550c  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x006ac5, 0x005518  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x006ae5, 0x005524  @ _ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00307528 ARM)
    .word 0x006b69, 0x005530  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x006baa, 0x00553c  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x006bd5, 0x005548  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x006c01, 0x005554  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x006c27, 0x005560  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x006c55, 0x00556c  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x006c84, 0x005578  @ _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
    .word 0x006cf0, 0x005584  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x006d33, 0x005590  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x006d49, 0x00559c  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x006d6f, 0x0055a8  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x006d95, 0x0055b4  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x006dc1, 0x0055c0  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x006e2b, 0x0055cc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006e7e, 0x0055d8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x006ede, 0x005620  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006f50, 0x005668  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x006fd1, 0x0056b0  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x006fff, 0x0056bc  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x00703e, 0x0056c8  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x007087, 0x0056d4  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x0070cf, 0x0056e0  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x007106, 0x0056ec  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x00713f, 0x0056f8  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00716b, 0x005704  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x0071ab, 0x005710  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0071d4, 0x00571c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00721e, 0x005728  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x007254, 0x005734  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00727d, 0x005740  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00729f, 0x00574c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0072ce, 0x005758  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x0072f4, 0x005764  @ _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
    .word 0x007321, 0x005770  @ _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
    .word 0x007352, 0x00577c  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x007368, 0x005788  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00737e, 0x005794  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00739d, 0x0057a0  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x0073d5, 0x0057ac  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x0073f5, 0x0057b8  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x007428, 0x0057c4  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00745e, 0x0057d0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007496, 0x0057dc  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0074d4, 0x0057e8  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0074ed, 0x0057f4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00751b, 0x005818  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00753c, 0x005824  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x007560, 0x005830  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00757f, 0x005854  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00759e, 0x00586c  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x0075cf, 0x005878  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x0075fe, 0x005884  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00762f, 0x005890  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00764f, 0x00589c  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x007664, 0x0058b4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00767c, 0x0058c0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0076a2, 0x005908  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0076cb, 0x005938  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0076f5, 0x005950  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x007739, 0x005998  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00778c, 0x0059e0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5df0.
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
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData32CheckAllSaveDataValidityContinueEPN4gfl24heap11CtrHeapBaseEPbib"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData8SaveDataEb"
    .asciz "_ZN11ExtSavedata22BattleRecorderSaveData9WaitAsyncEb"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder20ReleaseButtonManagerEv"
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
    .asciz "_ZN3app2ui6UIView22SetInputEnabledAllViewEb"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageERKN4gfl23str7MsgDataEjbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView5SetupEPvS2_"
    .asciz "_ZN3App4Tool15MessageMenuView7IsSetupEv"
    .asciz "_ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE"
    .asciz "_ZN3app4tool16CursorController6MoveToEj"
    .asciz "_ZN3app4tool16GeneralLowerView12ObserveSetupEv"
    .asciz "_ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb"
    .asciz "_ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb"
    .asciz "_ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util23AppUtilFileControlState5IsEndEv"
    .asciz "_ZN3app4util23AppUtilFileControlState6UpdateEv"
    .asciz "_ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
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
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print31SystemFont_ResetDefaultFontInfoEv"
    .asciz "_ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x77e8.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000cd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001004 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_002860 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002b20 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002de0 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0030a0 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003360 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_003620 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x24b4
    cro_patch ((.Lloc_003764 - text_start) << 4), 2, 0, 0, 0, 0x2774
    cro_patch ((.Lloc_003770 - text_start) << 4), 2, 0, 0, 0, 0x2a34
    cro_patch ((.Lloc_003774 - text_start) << 4), 2, 0, 0, 0, 0x2cf4
    cro_patch ((.Lloc_003768 - text_start) << 4), 2, 0, 0, 0, 0x2fb4
    cro_patch ((.Lloc_00376c - text_start) << 4), 2, 0, 0, 0, 0x3274
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x355c
    cro_patch 0x000354c0, 2, 0, 0, 0, 0x3564
    cro_patch 0x00035500, 2, 0, 0, 0, 0x356c
    cro_patch 0x00035540, 2, 0, 0, 0, 0x3578
    cro_patch 0x00035580, 2, 0, 0, 0, 0x3588
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x2e0
    cro_patch 0x00003801, 2, 0, 0, 0, 0x2e8
    cro_patch 0x00003881, 2, 0, 0, 0, 0x2f0
    cro_patch 0x00003901, 2, 0, 0, 0, 0x2f8
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x2fc
    cro_patch 0x00003381, 2, 0, 0, 0, 0x300
    cro_patch 0x00003d81, 2, 0, 0, 0, 0x300
    cro_patch 0x00003401, 2, 0, 0, 0, 0x304
    cro_patch 0x00003e01, 2, 0, 0, 0, 0x304
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x308
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0x308
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x30c
    cro_patch 0x00003fc1, 2, 0, 0, 0, 0x30c
    cro_patch 0x00003441, 2, 0, 0, 0, 0x310
    cro_patch 0x00003e41, 2, 0, 0, 0, 0x310
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x314
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x314
    cro_patch ((.Lloc_002314 - text_start) << 4), 2, 0, 0, 0, 0x318
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x348
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x34c
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x350
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x388
    cro_patch 0x00004281, 2, 0, 0, 0, 0x2338
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x2338
    cro_patch 0x00003081, 2, 0, 0, 0, 0x3bc
    cro_patch 0x00003041, 2, 0, 0, 0, 0x788
    cro_patch 0x00003001, 2, 0, 0, 0, 0x798
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x844
    cro_patch 0x00003681, 2, 0, 0, 0, 0x874
    cro_patch 0x00003701, 2, 0, 0, 0, 0x8a4
    cro_patch 0x000034c1, 2, 0, 0, 0, 0x8b4
    cro_patch 0x00003481, 2, 0, 0, 0, 0x8f8
    cro_patch 0x000032c1, 2, 0, 0, 0, 0xc6c
    cro_patch 0x00003281, 2, 0, 0, 0, 0xce0
    cro_patch 0x00003ec1, 2, 0, 0, 0, 0xd44
    cro_patch 0x00003e81, 2, 0, 0, 0, 0xd88
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0xf68
    cro_patch 0x00003c81, 2, 0, 0, 0, 0xf9c
    cro_patch 0x000041c1, 2, 0, 0, 0, 0x1000
    cro_patch 0x00004241, 2, 0, 0, 0, 0x10f8
    cro_patch 0x00004201, 2, 0, 0, 0, 0x1100
    cro_patch 0x00004181, 2, 0, 0, 0, 0x1104
    cro_patch 0x00004141, 2, 0, 0, 0, 0x1168
    cro_patch 0x00004101, 2, 0, 0, 0, 0x116c
    cro_patch 0x00004401, 2, 0, 0, 0, 0x12f8
    cro_patch 0x00004501, 2, 0, 0, 0, 0x16e4
    cro_patch 0x00004481, 2, 0, 0, 0, 0x16ec
    cro_patch 0x00004441, 2, 0, 0, 0, 0x1708
    cro_patch 0x000043c1, 2, 0, 0, 0, 0x170c
    cro_patch 0x00004381, 2, 0, 0, 0, 0x17fc
    cro_patch 0x00004341, 2, 0, 0, 0, 0x1800
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x1804
    cro_patch 0x00004801, 2, 0, 0, 0, 0x19a8
    cro_patch 0x00004881, 2, 0, 0, 0, 0x19b0
    cro_patch 0x00004841, 2, 0, 0, 0, 0x1c68
    cro_patch 0x00004781, 2, 0, 0, 0, 0x1cb4
    cro_patch 0x00004741, 2, 0, 0, 0, 0x221c
    cro_patch 0x00004701, 2, 0, 0, 0, 0x22ac
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x2340
    cro_patch 0x00003941, 2, 0, 0, 0, 0x2348
    cro_patch 0x00003841, 2, 0, 0, 0, 0x2380
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x23b4
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x23c8
    cro_patch 0x00003a01, 2, 0, 0, 0, 0x2438
    cro_patch 0x00004641, 2, 0, 0, 0, 0x249c
    cro_patch 0x00004601, 2, 0, 0, 0, 0x24a4
    cro_patch 0x000045c1, 2, 0, 0, 0, 0x24ac
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x50
    cro_patch 0x00000701, 2, 1, 0, 0, 0x40
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x58
    cro_patch 0x00000941, 2, 1, 0, 0, 0x48
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x60
    cro_patch 0x00000b01, 2, 1, 0, 0, 0xe0
    cro_patch 0x00000c41, 2, 1, 0, 0, 0xe0
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x68
    cro_patch 0x00003101, 2, 1, 0, 0, 0x74
    cro_patch 0x00003781, 2, 1, 0, 0, 0x74
    cro_patch 0x000039c1, 2, 1, 0, 0, 0x74
    cro_patch 0x00003b01, 2, 1, 0, 0, 0x9c
    cro_patch 0x000040c1, 2, 1, 0, 0, 0xa8
    cro_patch 0x00004301, 2, 1, 0, 0, 0xb4
    cro_patch 0x00004581, 2, 1, 0, 0, 0xb4
    cro_patch 0x000046c1, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000541, 2, 1, 0, 0, 0x14f
    cro_patch 0x00000441, 2, 1, 0, 0, 0xe8
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x16a
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x114
    cro_patch 0x00000641, 2, 1, 0, 0, 0x197
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x2b9
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x1b1
    cro_patch 0x00000781, 2, 1, 0, 0, 0x1dd
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x20a
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x237
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x265
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x294
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x2dc
    cro_patch ((.Lloc_000538 - text_start) << 4), 2, 1, 0, 0, 0x2dc
    cro_patch ((.Lloc_002428 - text_start) << 4), 2, 1, 0, 0, 0x2dc
    cro_patch ((.Lloc_0024b4 - text_start) << 4), 2, 1, 0, 0, 0x2dc
    cro_patch ((.Lloc_000904 - text_start) << 4), 2, 1, 0, 0, 0x300
    cro_patch ((.Lloc_0009c0 - text_start) << 4), 2, 1, 0, 0, 0x300
    cro_patch ((.Lloc_000de8 - text_start) << 4), 2, 1, 0, 0, 0x314
    cro_patch ((.Lloc_000e5c - text_start) << 4), 2, 1, 0, 0, 0x314
    cro_patch ((.Lloc_000ec0 - text_start) << 4), 2, 1, 0, 0, 0x314
    cro_patch ((.Lloc_0025b4 - text_start) << 4), 2, 1, 0, 0, 0x314
    cro_patch ((.Lloc_002618 - text_start) << 4), 2, 1, 0, 0, 0x314
    cro_patch ((.Lloc_0010e4 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_001118 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_001148 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_0012e4 - text_start) << 4), 2, 1, 0, 0, 0x410
    cro_patch ((.Lloc_001978 - text_start) << 4), 2, 1, 0, 0, 0x434
    cro_patch ((.Lloc_002398 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((.Lloc_002424 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((.Lloc_0024b0 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x35e0
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x35f8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x498
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x498

@ File offset 0x7e60.
data:
internal_patches_end:
data_start:
    .fill 0x58, 1, 0x00

@ File offset 0x7eb8.
data_end:
    .fill 0x148, 1, 0xcc

cro_end:
