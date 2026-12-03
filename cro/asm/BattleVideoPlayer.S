#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xae3d617a, 0xc0921a54, 0x961045f2, 0x1cac2bfe
    .word 0x6648f770, 0xe4601469, 0x0f15c517, 0xf81dd4bd
    .word 0x12457a6e, 0x92d403da, 0xbb83647b, 0xe86fbcd5
    .word 0x57b9bc01, 0x339e2965, 0x53cc375e, 0x14cb812a
    .word 0x13c42324, 0xb79e2df4, 0x47695165, 0x3af571e6
    .word 0x13045862, 0x2007bda1, 0xe3a969a3, 0x67a148f0
    .word 0x105c0424, 0xf4892ac1, 0x883b1ec1, 0x8f5534ea
    .word 0xa826f9cd, 0xd08c00c1, 0xc73bc38c, 0x74c70714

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
    .word 0x010068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0123c4, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x015fb8, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x015fb8, 0x0  @ unknown_130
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

@ Import _ZN3app2ui6UIView14IsExistSubViewEPS1_ (VA 0x002e75c4 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3App4Tool15MessageMenuView7AddItemERN4gfl23str6StrBufEbbj (VA 0x002ced68 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x002ce4c8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f4140 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002ced80 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4tool16GeneralLowerView12ObserveSetupEv (VA 0x002f3610 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3App4Tool15MessageMenuView5SetupEPvS2_ (VA 0x002cec44 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager15ClearDataDelFlgEv (VA 0x00456dfc ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager19GetVideoDataListIdxEPKNS0_10VIDEO_DATAE (VA 0x00457d28 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13SetDataDelFlgEjb (VA 0x00456dbc ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager18GetDataDelFlgCountEv (VA 0x00457ca8 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool19CommonMessageObject11HideMessageEv (VA 0x002f8b14 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj (VA 0x002f8c54 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool19CommonMessageObject6UpdateEv (VA 0x002f8d9c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool19CommonMessageObject7EndFuncEv (VA 0x002f8df4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002f8e34 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4tool19CommonMessageObjectC1Ev (VA 0x002f8fdc ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager11GetListDataEj (VA 0x0045688c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb (VA 0x002f39b4 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb (VA 0x002f371c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13InitVideoDataEv (VA 0x00456990 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13LoadVideoDataEv (VA 0x00456a18 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10InitOnlineEv (VA 0x00456698 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10LoadOnlineEv (VA 0x00456734 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app2ui6UIView11GetLytSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a3c ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK3app2ui6UIView15GetLayoutSystemEv (VA 0x0048d398 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13GetDataDelFlgEj (VA 0x0045693c ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA22OutputLeftPosPokeParamEPN8PokeTool11SimpleParamEj (VA 0x00456460 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3App4Tool15PokeIconTexPool14CreatePokeDataEPNS0_15PokeIconTexDataEPN4gfl24heap11CtrHeapBaseERKN8PokeTool11SimpleParamEb (VA 0x002cf158 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3App4Tool15PokeIconTexData18ReplectPaneTextureEPN2nw3lyt7PictureEjj (VA 0x002cee80 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA23OutputRightPosPokeParamEPN8PokeTool11SimpleParamEj (VA 0x004564d4 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK4gfl23str6StrBuf9GetLengthEv (VA 0x0049a8e8 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA21OutputIconObjectParamEPN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAERNS0_11PLAYER_DATAE (VA 0x00456418 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA19IsPlayerTrainerIconERNS0_11PLAYER_DATAE (VA 0x00456400 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb (VA 0x002fcff8 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3App4Tool15PokeIconTexDataC1EPN4gfl24heap11CtrHeapBaseE (VA 0x002cefbc ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager11StartUploadEPNS0_10VIDEO_DATAE (VA 0x004568d4 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10WaitUploadEv (VA 0x00456744 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager17StartUploadCancelEPNS0_10VIDEO_DATAE (VA 0x004578c0 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16WaitUploadCancelEv (VA 0x00457288 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN8Savedata4Misc28SetBattleVideoPlayerTutorialEv (VA 0x00441800 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager15UpdateTitleNameEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x00456f24 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager20StartDeleteVideoDataEv (VA 0x00457e1c ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager21UpdateDeleteVideoDataEv (VA 0x00457f9c ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4tool8PaneList32CommonAdjustmentListScrollAndPosEPNS1_11SETUP_PARAME (VA 0x00304374 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZNK3app4tool8PaneList10GetItemPosEv (VA 0x0048e65c ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageERKN4gfl23str7MsgDataEjbbb (VA 0x002ce088 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbRKNS3_7MsgDataEjjjjjj (VA 0x002ce258 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb (VA 0x003cff50 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app4tool18AppToolBaseGrpFont18ReplacePaneTextureEjPN2nw3lyt7PictureEjj (VA 0x002f6578 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager15NotNotifySpanOnEv (VA 0x003df43c ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import NumberInput anonymous export (segment 0+0x173c)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import NumberInput anonymous export (segment 0+0x159c)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import NumberInput anonymous export (segment 0+0x14d0)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager16NotNotifySpanOffEv (VA 0x003df4f8 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv (VA 0x004a2d88 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16LoadSerialNoDataEyPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x00456ff4 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager27UpdateIncPlayCountVideoDataEv (VA 0x004582f8 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager21StartSendPlayCompleteEPNS0_10VIDEO_DATAE (VA 0x00457f38 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager22UpdateSendPlayComplateEv (VA 0x00458208 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN4gfl23str6StrBuf7AddCodeEw (VA 0x003544c8 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN6NetApp4Util14ConvertUtility8StrToU64EPN4gfl23str6StrBufE (VA 0x003cfd74 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZNK4gfl23str6StrBuf7CompareERKS1_ (VA 0x0049a86c ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16InitSerialNoDataEv (VA 0x00456fac ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager26StartIncPlayCountVideoDataEPNS0_10VIDEO_DATAE (VA 0x00458294 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN3App4Tool15PokeIconTexPool7EndFuncEv (VA 0x002cf304 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN3app4tool18AppToolBaseGrpFontD1Ev (VA 0x002f6864 ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ Import _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
@ File offset 0x868.
import_veneer_000868:
    cro_import_veneer .Lloc_00086c

@ Import _ZN3app4tool18AppToolBaseGrpFontC1Ev (VA 0x002f6830 ARM)
@ File offset 0x870.
import_veneer_000870:
    cro_import_veneer .Lloc_000874

@ Import _ZN3app4tool18AppToolBaseGrpFont10InitializeEPNS_4util4HeapENS1_8FontTypeEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6458 ARM)
@ File offset 0x878.
import_veneer_000878:
    cro_import_veneer .Lloc_00087c

@ Import _ZN3App4Tool15PokeIconTexPoolC1EPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerE (VA 0x002cf644 ARM)
@ File offset 0x880.
import_veneer_000880:
    cro_import_veneer .Lloc_000884

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x888.
import_veneer_000888:
    cro_import_veneer .Lloc_00088c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x890.
import_veneer_000890:
    cro_import_veneer .Lloc_000894

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x898.
import_veneer_000898:
    cro_import_veneer .Lloc_00089c

@ Import _ZN3App4Tool15PokeIconTexPool8InitFuncEv (VA 0x002cf3f8 ARM)
@ File offset 0x8a0.
import_veneer_0008a0:
    cro_import_veneer .Lloc_0008a4

@ Import _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
@ File offset 0x8a8.
import_veneer_0008a8:
    cro_import_veneer .Lloc_0008ac

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0x8b0.
import_veneer_0008b0:
    cro_import_veneer .Lloc_0008b4

@ Import _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
@ File offset 0x8b8.
import_veneer_0008b8:
    cro_import_veneer .Lloc_0008bc

@ Import _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
@ File offset 0x8c0.
import_veneer_0008c0:
    cro_import_veneer .Lloc_0008c4

@ Import _ZNK8Savedata4Misc28GetBattleVideoPlayerTutorialEv (VA 0x004a7c94 ARM)
@ File offset 0x8c8.
import_veneer_0008c8:
    cro_import_veneer .Lloc_0008cc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x8d0.
import_veneer_0008d0:
    cro_import_veneer .Lloc_0008d4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x8d8.
import_veneer_0008d8:
    cro_import_veneer .Lloc_0008dc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x8e0.
import_veneer_0008e0:
    cro_import_veneer .Lloc_0008e4

@ File offset 0x8e8.
.type sub_0008e8, %function
sub_0008e8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8f0.
.type sub_0008f0, %function
sub_0008f0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_return_1_at_0008f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8f8.
.type sub_0008f8, %function
sub_0008f8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_return_1_at_0008f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x900.
.type sub_000900, %function
sub_000900:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x904.
.type sub_000904, %function
sub_000904:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x908.
.type sub_000908, %function
sub_000908:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x90c.
.type sub_00090c, %function
sub_00090c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x910.
.type sub_000910, %function
sub_000910:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x914.
.type sub_000914, %function
sub_000914:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x918.
.type sub_000918, %function
sub_000918:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x91c.
.type sub_00091c, %function
sub_00091c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x920.
.type sub_000920, %function
sub_000920:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x924.
.type sub_000924, %function
sub_000924:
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

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x958.
.type sub_000958, %function
sub_000958:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x95c.
.type sub_00095c, %function
sub_00095c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000990
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000984
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x984.
.Lloc_000984:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x990.
.Lloc_000990:
    .fill 0x4, 1, 0x00

@ File offset 0x994.
.type sub_000994, %function
sub_000994:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0009c4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0009bc
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x9bc.
.Lloc_0009bc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x9c4.
.Lloc_0009c4:
    .fill 0x4, 1, 0x00

@ File offset 0x9c8.
.type sub_0009c8, %function
sub_0009c8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_set_byte_54, 8
#else
    strb r1, [r0, #84]
    bx lr
#endif

@ File offset 0x9d0.
.type sub_0009d0, %function
sub_0009d0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_loaded_at_0009d0, 0xc
#else
    ldr r1, [r0, #68]
    ldr r0, [r0, #40]
    b import_veneer_000190
#endif

@ File offset 0x9dc.
.type sub_0009dc, %function
sub_0009dc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r1
    mov r4, r0
    sub sp, sp, #24
    ldrbne r0, [r5, #10]
    cmpne r0, #0
    beq .Lloc_000b54
    ldr r0, [r4, #40]
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r9, r0
    ldr r0, [r4, #20]
    mov r2, r9
    mov r1, #66
    bl import_veneer_0001a8
    ldr r0, [r4, #40]
    bl import_veneer_000198
    mov r1, #1
    bl import_veneer_0001a0
    mov r8, r0
    add r1, r5, #508
    bl import_veneer_0001b0
    ldr r0, [r4, #48]
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    add r1, r5, #512
    mov r7, r0
    add r1, r1, #22
    bl import_veneer_0001b0
    ldr r0, [r4, #48]
    bl import_veneer_000198
    mov r1, #1
    bl import_veneer_0001a0
    mov r6, r0
    ldr r0, [r4, #20]
    mov r2, r6
    mov r1, #42
    bl import_veneer_0001a8
    ldr r5, [r4, #68]
    mov r2, #1
    mov r1, r2
    mov r0, r5
    bl import_veneer_0001b8
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #84]
    mov r0, r5
    blx r2
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c0
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8
    mov sl, #0
    mov r3, sl
    mov r2, sl
    mov r1, r8
    mov r0, r5
    str sl, [sp]
    bl import_veneer_0001d0
    mov r3, #0
    mov r2, r3
    mov r1, r7
    mov r0, r5
    str sl, [sp]
    bl import_veneer_0001d0
    mov r3, #0
    mov r2, #1
    mov r1, r6
    mov r0, r5
    str sl, [sp]
    bl import_veneer_0001d0
    mov r3, #0
    mov r2, r3
    mov r1, r9
    mov r0, r5
    str sl, [sp, #4]
    str sl, [sp, #8]
    str sl, [sp, #12]
    str sl, [sp, #16]
    str sl, [sp]
    bl import_veneer_0001d8
    str r4, [r5, #144]
    ldr r0, [r4, #40]
    mov r1, r5
    bl import_veneer_0001e0
    mov r0, #5
    strb r0, [r4, #84]
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb54.
.Lloc_000b54:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb74.
.type sub_000b74, %function
sub_000b74:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_get_indirect_word_9c_via_44, 12
#else
    ldr r0, [r0, #68]
    ldr r0, [r0, #156]
    bx lr
#endif

@ File offset 0xb80.
.type sub_000b80, %function
sub_000b80:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_000c10
    ldr r0, [r4, #40]
    mov r5, #1
    bl sub_0015d8
    cmp r0, #0
    ldr r0, [r4, #52]
    moveq r5, #0
    bl sub_001b20
    cmp r0, #0
    ldr r0, [r4, #48]
    moveq r5, #0
    bl sub_003294
    cmp r0, #0
    ldr r0, [r4, #44]
    moveq r5, #0
    bl sub_003c2c
    cmp r0, #0
    ldr r0, [r4, #56]
    moveq r5, #0
    bl sub_004bcc
    cmp r0, #0
    ldr r0, [r4, #60]
    moveq r5, #0
    bl sub_008bf4
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_000c0c
    ldr r0, [r4, #92]
    add r0, r0, #1
    str r0, [r4, #92]

@ File offset 0xc0c.
.Lloc_000c0c:
    mov r0, #0

@ File offset 0xc10.
.Lloc_000c10:
    pop {r4, r5, r6, pc}

@ File offset 0xc14.
.type sub_000c14, %function
sub_000c14:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    sub sp, sp, #48
    cmp r0, #0
    beq .Lloc_000c70
    cmp r0, #1
    beq .Lloc_000ff4
    cmp r0, #2
    beq .Lloc_00108c
    cmp r0, #3
    movne r0, #1
    bne .Lloc_000c68
    ldr r0, [r4, #68]
    bl import_veneer_0001f0
    cmp r0, #0
    beq .Lloc_000c64

@ File offset 0xc58.
.Lloc_000c58:
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xc64.
.Lloc_000c64:
    mov r0, #0

@ File offset 0xc68.
.Lloc_000c68:
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0xc70.
.Lloc_000c70:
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
    mov r0, #200
    bl import_veneer_0001f8
    cmp r0, #0
    movne r1, sp
    blne sub_00180c
    str r0, [r4, #40]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_000cfc
    ldr r1, [r4, #4]
    ldr r2, [r4, #16]
    mov r3, #1
    bl import_veneer_000200

@ File offset 0xcfc.
.Lloc_000cfc:
    ldr r1, .Lloc_0010bc
    str r0, [r4, #64]
    ldr r1, [r1]
    str r1, [r0, #292]
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r5, [sp, #20]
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
    ldr r0, [r4, #12]
    str r0, [sp, #20]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #240
    bl import_veneer_0001f8
    cmp r0, #0
    movne r1, sp
    blne sub_0036b0
    str r0, [r4, #48]
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #12]
    ldr r0, [r4, #20]
    str r0, [sp, #16]
    ldr r0, [r4, #4]
    str r0, [sp]
    ldr r0, [r4, #8]
    str r0, [sp, #8]
    ldr r0, [r4, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    str r0, [sp, #20]
    ldr r0, [r4, #12]
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #384
    bl import_veneer_0001f8
    cmp r0, #0
    movne r1, sp
    blne sub_004294
    str r0, [r4, #44]
    ldr r0, [r4, #4]
    ldr r1, [r4, #16]
    strd r0, [sp, #16]
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_0001f8
    cmp r0, #0
    mov r6, #1
    beq .Lloc_000e2c
    ldr r1, [r4, #4]
    mov r2, #255
    mov r3, #128
    str r2, [sp, #8]
    str r3, [sp, #4]
    str r6, [sp]
    ldr r3, [r1, #8]
    mov r2, #0
    mov r1, #69
    bl import_veneer_000208

@ File offset 0xe2c.
.Lloc_000e2c:
    str r0, [r4, #72]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_000e64
    mov r2, #0
    add r1, sp, #16
    bl import_veneer_000210

@ File offset 0xe64.
.Lloc_000e64:
    str r0, [r4, #68]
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
    mov r0, #172
    bl import_veneer_0001f8
    cmp r0, #0
    movne r1, sp
    blne sub_001f0c
    str r0, [r4, #52]
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #24]
    str r5, [sp, #28]
    str r5, [sp, #32]
    str r5, [sp, #36]
    str r5, [sp, #40]
    ldr r0, [r4, #20]
    add r3, sp, #36
    mov r1, #2
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    mov r2, #3
    str r0, [sp]
    ldr r0, [r4, #8]
    str r0, [sp, #8]
    ldr r0, [r4, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    str r0, [sp, #16]
    ldr r0, [r4, #28]
    str r0, [sp, #24]
    ldr r0, [r4, #36]
    str r6, [sp, #32]
    str r0, [sp, #20]
    stm r3, {r1, r2}
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #544
    bl import_veneer_0001f8
    cmp r0, #0
    movne r1, sp
    blne sub_005430
    str r0, [r4, #56]
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #28]
    str r5, [sp, #24]
    ldr r0, [r4, #20]
    add r3, sp, #32
    mov r1, #4
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    mov r2, #5
    str r0, [sp]
    ldr r0, [r4, #8]
    str r0, [sp, #8]
    ldr r0, [r4, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    str r0, [sp, #16]
    ldr r0, [r4, #28]
    str r0, [sp, #28]
    ldr r0, [r4, #32]
    str r0, [sp, #20]
    ldr r0, [r4, #36]
    str r0, [sp, #24]
    stm r3, {r1, r2}
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #356
    bl import_veneer_0001f8
    cmp r0, #0
    movne r1, sp
    blne sub_009108
    str r0, [r4, #60]
    nop {0}
    b .Lloc_000c58

@ File offset 0xff4.
.Lloc_000ff4:
    ldr r0, [r4, #40]
    mov r5, #1
    bl sub_0015e8
    cmp r0, #0
    ldr r0, [r4, #52]
    moveq r5, #0
    bl sub_001b90
    cmp r0, #0
    ldr r0, [r4, #64]
    moveq r5, #0
    bl import_veneer_000218
    cmp r0, #0
    ldr r0, [r4, #48]
    moveq r5, #0
    bl sub_0032c8
    cmp r0, #0
    ldr r0, [r4, #44]
    moveq r5, #0
    bl sub_003c60
    cmp r0, #0
    ldr r0, [r4, #56]
    moveq r5, #0
    bl sub_004c08
    cmp r0, #0
    ldr r0, [r4, #60]
    moveq r5, #0
    bl sub_008c10
    cmp r0, #0
    ldr r0, [r4, #72]
    moveq r5, #0
    bl import_veneer_000220
    ldr r0, [r4, #72]
    nop {0}
    bl import_veneer_000228
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_000c64
    b .Lloc_000c58

@ File offset 0x108c.
.Lloc_00108c:
    mov r2, #0
    ldr r0, [r4, #40]
    mov r1, r2
    bl sub_007880
    ldr r0, [r4, #72]
    ldr r2, [r4, #12]
    ldr r1, [r0, #16]
    ldr r0, [r4, #68]
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_000c58

@ Import _ZN3app4tool13ButtonManager14BUTTON_ID_NULLE (VA 0x005982bc)
@ File offset 0x10bc.
.Lloc_0010bc:
    .fill 0x4, 1, 0x00

@ File offset 0x10c0.
.type sub_0010c0, %function
sub_0010c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001254
    mov r5, r1
    mov r1, #5
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #12]
    str r0, [r4, #28]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #88]
    str r0, [r4, #92]
    str r0, [r4, #80]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r0, [r4, #52]
    str r0, [r4, #56]
    str r0, [r4, #60]
    str r0, [r4, #68]
    str r0, [r4, #72]
    str r0, [r4, #64]
    strb r0, [r4, #76]
    strb r1, [r4, #84]
    ldr r0, [r5]
    cmp r0, #0
    bne .Lloc_001158
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1158.
.Lloc_001158:
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_001178
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1178.
.Lloc_001178:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_001198
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1198.
.Lloc_001198:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_0011b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x11b8.
.Lloc_0011b8:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_0011d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x11d8.
.Lloc_0011d8:
    ldr r0, [r5, #20]
    cmp r0, #0
    bne .Lloc_0011f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x11f8.
.Lloc_0011f8:
    ldr r0, [r5, #24]
    cmp r0, #0
    bne .Lloc_001218
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1218.
.Lloc_001218:
    ldr r0, [r5, #28]
    cmp r0, #0
    bne .Lloc_001238
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1238.
.Lloc_001238:
    vldmia r5, {s0-s7}
    add r0, r4, #4
    vstmia r0, {s0-s7}
    ldr r0, [r5, #32]
    str r0, [r4, #36]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1254.
.Lloc_001254:
    .fill 0x4, 1, 0x00

@ File offset 0x1258.
.type sub_001258, %function
sub_001258:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_release_result_at_001258, 0x10
#else
    push {r4, lr}
    bl sub_001268
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1268.
.type sub_001268, %function
sub_001268:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001390
    str r0, [r4]
    ldr r0, [r4, #52]
    bl import_veneer_000238
    ldr r0, [r4, #40]
    bl import_veneer_000238
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0012a8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #52]

@ File offset 0x12a8.
.Lloc_0012a8:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_0012c4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #56]

@ File offset 0x12c4.
.Lloc_0012c4:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_0012e0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #60]

@ File offset 0x12e0.
.Lloc_0012e0:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0012fc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #40]

@ File offset 0x12fc.
.Lloc_0012fc:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_001318
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #48]

@ File offset 0x1318.
.Lloc_001318:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001334
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #44]

@ File offset 0x1334.
.Lloc_001334:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_001350
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #64]

@ File offset 0x1350.
.Lloc_001350:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00136c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #68]

@ File offset 0x136c.
.Lloc_00136c:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_001388
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #72]

@ File offset 0x1388.
.Lloc_001388:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1390.
.Lloc_001390:
    .fill 0x4, 1, 0x00

@ File offset 0x1394.
.type sub_001394, %function
sub_001394:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    mov r6, r1
    mov r0, r5
    bl import_veneer_000240
    mov r1, r6
    mov r0, r5
    bl import_veneer_000248
    cmn r0, #1
    mov r1, r0
    moveq r0, #0
    beq .Lloc_001400
    mov r2, #1
    mov r0, r5
    bl import_veneer_000250
    ldr r0, [r4, #8]
    bl sub_007798
    ldr r0, [r4, #4]
    bl import_veneer_000258
    cmp r0, #0
    beq .Lloc_001404
    mov r0, #4
    strb r0, [r4, #16]
    mov r1, #2
    mov r0, #1
    str r1, [r4, #12]

@ File offset 0x1400.
.Lloc_001400:
    pop {r4, r5, r6, pc}

@ File offset 0x1404.
.Lloc_001404:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    mov r0, #0
    strb r0, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0x1424.
.type sub_001424, %function
sub_001424:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl sub_007798
    ldr r0, [r4, #4]
    bl import_veneer_000258
    cmp r0, #0
    beq .Lloc_00145c
    mov r0, #4
    strb r0, [r4, #16]
    mov r0, #2
    str r0, [r4, #12]
    mov r0, #1
    pop {r4, pc}

@ File offset 0x145c.
.Lloc_00145c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    mov r0, #0
    strb r0, [r4, #16]
    pop {r4, pc}

@ File offset 0x147c.
.type sub_00147c, %function
sub_00147c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_00147c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1480.
.type sub_001480, %function
sub_001480:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x1484.
.type sub_001484, %function
sub_001484:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #136]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_0014f0
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_0014b8
    ldr r1, [r0]
    ldr ip, [r1]
    mov r1, r5
    blx ip

@ File offset 0x14b8.
.Lloc_0014b8:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_0014f0
    mov r0, r4
    bl import_veneer_000268
    mov r1, #0
    nop {0}
    bl import_veneer_000270
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x14f0.
.Lloc_0014f0:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x14f8.
.type sub_0014f8, %function
sub_0014f8:
    ldrb r2, [r0, #136]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    strb r1, [r0, #137]
    mov r1, #1
    strb r1, [r0, #136]
    mov r1, #0
    bl import_veneer_0001c8
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1528.
.type sub_001528, %function
sub_001528:
    cmp r1, #1
    moveq r1, #1
    strbeq r1, [r0, #168]
    bx lr

@ File offset 0x1538.
.type sub_001538, %function
sub_001538:
    push {r4, r5, lr}
    mov r5, r0
    and r0, r1, #255
    cmp r0, #2
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_001574
    mov r0, r5
    bl import_veneer_000198
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #144]
    mov r2, r4
    bl import_veneer_000278

@ File offset 0x1574.
.Lloc_001574:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x157c.
.type sub_00157c, %function
sub_00157c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #136]
    cmp r0, #1
    bne .Lloc_0015b4
    mov r0, r4
    bl import_veneer_000280
    cmp r0, #0
    bne .Lloc_0015b4
    mov r1, #2
    strb r1, [r4, #136]
    mov r0, r4
    mov r1, #0
    bl import_veneer_0001c8

@ File offset 0x15b4.
.Lloc_0015b4:
    ldr r0, [r4, #192]
    cmp r0, #0
    blne import_veneer_000288
    ldr r0, [r4, #188]
    cmp r0, #0
    blne import_veneer_000288
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x15d8.
.type sub_0015d8, %function
sub_0015d8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_and_return_value_at_0015d8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000298
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x15e8.
.type sub_0015e8, %function
sub_0015e8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r0, [r0, #160]
    cmp r0, #0
    ldrne r0, [r4, #160]
    bne .Lloc_0017f4
    ldr r9, .Lloc_001804
    add r2, r4, #148
    add r6, sp, #36
    vldmia r2, {s0-s2}
    mov r0, #0
    ldrd r2, [r9, #40]
    mov r1, #8
    mov r8, #1
    strd r2, [sp, #60]
    vstr s0, [sp, #56]
    add r2, r9, #48
    ldr r5, [r9, #64]
    ldm r2, {r2, r3, ip}
    str r5, [sp, #52]
    stm r6, {r2, r3, ip}
    add r2, sp, #8
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    str r0, [sp, #24]
    strd r0, [sp, #28]
    add r0, sp, #36
    str r8, [sp, #4]
    stm r2, {r0, r8}
    add r1, sp, #56
    vstr s1, [sp, #16]
    str r1, [sp]
    ldr r1, [r4, #140]
    mov r3, #8
    mov r2, #0
    mov r0, r4
    bl import_veneer_0002a0
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0002a8
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002b0
    mov r6, r0
    mov r0, r4
    bl import_veneer_000198
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002b8
    mov r7, r0
    mov r3, #1
    mov r2, #11
    mov r1, #0
    mov r0, r5
    str r8, [sp]
    bl import_veneer_0002c0
    mov r2, r7
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002c8
    mov r1, #100
    mov r0, sp
    bl import_veneer_0002d0
    mov r0, sp
    bl import_veneer_0002d8
    mov r1, r0
    str r0, [r4, #176]
    mov r2, #0
    mov r0, r5
    bl import_veneer_0002e0
    mov r0, sp
    bl import_veneer_0002e8
    mov r2, r7
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002c8
    mov r1, #105
    mov r0, sp
    bl import_veneer_0002d0
    mov r0, sp
    bl import_veneer_0002d8
    mov r1, r0
    mov r2, #0
    mov r0, r5
    bl import_veneer_0002e0
    mov r0, sp
    bl import_veneer_0002e8
    mov r1, #98
    mov r0, r6
    bl import_veneer_0002f0
    movs r5, r0
    bne .Lloc_001770
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1770.
.Lloc_001770:
    add r0, r9, #8
    vldr s0, [r9]
    mov r3, r7
    vldmia r0, {s1-s6}
    add r0, sp, #12
    mov r2, #352
    mov r1, r5
    vstr s0, [sp, #4]
    vstmia r0, {s1-s6}
    ldr r0, [r9, #32]
    str r5, [sp, #8]
    str r0, [sp, #36]
    mov r0, r6
    bl import_veneer_0002f8
    str r0, [sp, #12]
    str r8, [sp]
    ldr r1, [r4, #140]
    add r3, sp, #4
    mov r2, r6
    mov r0, r4
    bl import_veneer_000300
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0002a8
    mov r0, r4
    nop {0}
    bl import_veneer_000268
    ldr r2, .Lliteral_001808
    mov r1, #0
    bl import_veneer_000308
    ldr r0, [r4, #160]
    add r0, r0, #1
    str r0, [r4, #160]

@ File offset 0x17f4.
.Lloc_0017f4:
    cmp r0, #1
    add sp, sp, #68
    movne r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1804.
.Lloc_001804:
    .fill 0x4, 1, 0x00

@ File offset 0x1808.
.Lliteral_001808:
    .word 0x00050007

@ File offset 0x180c.
.type sub_00180c, %function
sub_00180c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000310
    ldr r1, .Lloc_001924
    mov r4, r0
    add r3, r1, #104
    str r1, [r0]
    str r3, [r0, #128]!
    add r2, r3, #36
    str r2, [r0, #4]!
    mov r1, #0
    str r1, [r0, #8]!
    mov r2, #2
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r4, #136]
    strb r2, [r4, #137]
    str r1, [r4, #196]
    str r1, [r4, #180]
    str r1, [r4, #184]
    strb r1, [r4, #168]
    strb r1, [r4, #169]
    str r1, [r4, #192]
    str r1, [r4, #188]
    str r1, [r4, #176]
    str r1, [r4, #172]
    str r1, [r4, #160]
    str r1, [r4, #164]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_0018b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x18b0.
.Lloc_0018b0:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_0018d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x18d0.
.Lloc_0018d0:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_0018f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x18f0.
.Lloc_0018f0:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_001910
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1910.
.Lloc_001910:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #140
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1924.
.Lloc_001924:
    .fill 0x4, 1, 0x00

@ File offset 0x1928.
.type sub_001928, %function
sub_001928:
    push {r4, r5, r6, lr}
    add r6, r0, #128
    ldr r3, .Lloc_0019b4
    ldr r1, [r0, #188]
    mov r4, r0
    add r2, r3, #104
    add ip, r3, #140
    str r3, [r0]
    stm r6, {r2, ip}
    cmp r1, #0
    mov r5, #0
    beq .Lloc_00196c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #188]

@ File offset 0x196c.
.Lloc_00196c:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_001988
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0x1988.
.Lloc_001988:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    nop {0}
    bl import_veneer_000328
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x19b4.
.Lloc_0019b4:
    .fill 0x4, 1, 0x00

@ File offset 0x19b8.
.type sub_0019b8, %function
sub_0019b8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001a34
    ldr r0, [r0, #188]
    add r6, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm r6, {r1, r3}
    cmp r0, #0
    mov r5, #0
    beq .Lloc_0019f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #188]

@ File offset 0x19f8.
.Lloc_0019f8:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_001a14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0x1a14.
.Lloc_001a14:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000328

@ File offset 0x1a34.
.Lloc_001a34:
    .fill 0x4, 1, 0x00

@ File offset 0x1a38.
.type sub_001a38, %function
sub_001a38:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_and_return_at_001a38_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    bl import_veneer_000330
    ldr r0, [r4, #160]
    pop {r4, lr}
    b import_veneer_000330
#endif

@ File offset 0x1a54.
.Lloc_001a54:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    sub sp, sp, #16
    mov r5, r1
    mov r6, r2
    bl import_veneer_000330
    add r0, sp, #8
    mov r2, #2
    stm r0, {r5, r6}
    add r1, sp, #8
    ldr r0, [r4, #160]
    bl import_veneer_000338
    mov r0, r4
    bl import_veneer_000198
    mov r1, #1
    mov r3, r1
    mov r2, r1
    str r1, [sp]
    mov r1, #0
    bl import_veneer_0002c0
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1ab0.
.type sub_001ab0, %function
sub_001ab0:
    push {r4, r5, lr}
    mov r5, r0
    ands r0, r1, #255
    cmpne r0, #1
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_001aec
    mov r0, r5
    bl import_veneer_000198
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #144]
    mov r2, r4
    bl import_veneer_000278

@ File offset 0x1aec.
.Lloc_001aec:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1af4.
.type sub_001af4, %function
sub_001af4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_sequence_at_001af4_uint32, 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    bl import_veneer_000340
    ldr r0, [r4, #164]
    bl import_veneer_000340
    ldr r0, [r4, #168]
    bl import_veneer_000340
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290
#endif

@ File offset 0x1b20.
.type sub_001b20, %function
sub_001b20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_001b44
    mov r0, r4
    bl import_veneer_000298
    eor r0, r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1b44.
.Lloc_001b44:
    ldr r0, [r4, #160]
    mov r5, #1
    bl import_veneer_000348
    cmp r0, #0
    ldr r0, [r4, #164]
    moveq r5, #0
    bl import_veneer_000348
    cmp r0, #0
    ldr r0, [r4, #168]
    moveq r5, #0
    bl import_veneer_000348
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_001b88
    ldr r0, [r4, #136]
    add r0, r0, #1
    str r0, [r4, #136]

@ File offset 0x1b88.
.Lloc_001b88:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1b90.
.type sub_001b90, %function
sub_001b90:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #116
    mov r8, #0
    mov r9, #1
    ldr r0, [r0, #132]
    cmp r0, #0
    beq .Lloc_001dd4
    cmp r0, #1
    movne r0, #1
    bne .Lloc_001ef0
    mov r5, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002b0
    mov r7, r0
    mov r0, r4
    bl import_veneer_000198
    mov r6, r0
    mov r1, #0
    bl import_veneer_0002b8
    mov r2, r0
    str r0, [sp, #52]
    mov r1, r7
    mov r0, sp
    bl import_veneer_0002c8
    mov r1, #161
    mov r0, sp
    bl import_veneer_0002d0
    str r8, [sp, #88]
    str r8, [sp, #64]
    mov r0, #9
    mov r1, #10
    str r8, [sp, #68]
    str r8, [sp, #72]
    str r8, [sp, #84]
    strd r0, [sp, #76]
    add r1, sp, #56
    rsb sl, r5, r5, lsl #16
    mov r0, sp
    stm r1, {r6, r8}
    bl import_veneer_0002d8
    str r0, [sp, #88]
    ldr r1, .Lliteral_001ef8
    mov r0, sp
    str r8, [sp, #84]
    bl import_veneer_000350
    str r0, [sp, #64]
    add r1, r5, #332
    mov r0, sp
    bl import_veneer_000350
    add r2, sp, #68
    mov fp, #2
    stm r2, {r0, fp}
    mov r0, sp
    ldr r1, .Lliteral_001efc
    bl import_veneer_000358
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #140]
    add r1, sp, #56
    ldr r2, [r0, #8]
    ldr r0, [r4, #160]
    bl import_veneer_000360
    cmp r0, #0
    moveq r5, #0
    mov r0, sp
    bl import_veneer_0002e8
    ldr r2, [sp, #52]
    mov r1, r7
    add r0, sp, #56
    bl import_veneer_0002c8
    mov r1, #156
    add r0, sp, #56
    bl import_veneer_0002d0
    mov r0, #3
    str r8, [sp, #32]
    str r8, [sp, #8]
    str r0, [sp, #24]
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp, #28]
    str fp, [sp, #20]
    add r0, sp, #56
    stm sp, {r6, r8}
    bl import_veneer_0002d8
    str r0, [sp, #32]
    ldr r1, .Lliteral_001f00
    add r0, sp, #56
    str r8, [sp, #28]
    bl import_veneer_000350
    str r0, [sp, #8]
    str r9, [sp, #16]
    ldr r0, [r4, #140]
    mov r1, sp
    ldr r2, [r0, #8]
    ldr r0, [r4, #164]
    bl import_veneer_000360
    cmp r0, #0
    moveq r5, #0
    add r0, sp, #56
    bl import_veneer_0002e8
    ldr r2, [sp, #52]
    mov r1, r7
    mov r0, sp
    bl import_veneer_0002c8
    mov r1, #160
    mov r0, sp
    bl import_veneer_0002d0
    add r2, sp, #56
    str r8, [sp, #88]
    str r8, [sp, #64]
    str r8, [sp, #68]
    str r8, [sp, #72]
    str r8, [sp, #84]
    str sl, [sp, #76]
    str sl, [sp, #80]
    mov r1, #179
    mov r0, r7
    stm r2, {r6, r8}
    bl import_veneer_000368
    str r0, [sp, #88]
    ldr r1, .Lliteral_001f04
    mov r0, sp
    str r8, [sp, #84]
    bl import_veneer_000350
    str r0, [sp, #64]
    str r9, [sp, #72]
    ldr r0, [r4, #140]
    add r1, sp, #56
    ldr r2, [r0, #8]
    ldr r0, [r4, #168]
    bl import_veneer_000360
    cmp r0, #0
    mov r0, sp
    beq .Lloc_001ee4
    bl import_veneer_0002e8
    cmp r5, #0
    beq .Lloc_001eec

@ File offset 0x1dc4.
.Lloc_001dc4:
    ldr r0, [r4, #132]
    add r0, r0, #1
    str r0, [r4, #132]
    b .Lloc_001eec

@ File offset 0x1dd4.
.Lloc_001dd4:
    add r1, r4, #148
    add r5, sp, #60
    vldmia r1, {s0-s1}
    mov r2, #8
    ldr r1, .Lloc_001f08
    vldr s2, [r4, #156]
    mov r0, r4
    add r3, r1, #4
    ldm r3, {r3, ip}
    stm r5, {r3, ip}
    add r3, r1, #12
    vstr s0, [sp, #56]
    ldr r5, [r1, #20]
    ldr r1, [r1, #28]
    ldm r3, {r3, ip}
    str r5, [sp, #44]
    str r1, [sp, #52]
    add r1, sp, #36
    stm r1, {r3, ip}
    add r3, sp, #8
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    str r8, [sp, #24]
    str r2, [sp, #32]
    str r8, [sp, #28]
    str r9, [sp, #4]
    stm r3, {r1, r9}
    add r2, sp, #56
    vstr s1, [sp, #16]
    str r2, [sp]
    ldr r1, [r0, #140]
    mov r3, #8
    mov r2, #0
    bl import_veneer_0002a0
    ldr r0, [r4, #140]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    blne import_veneer_000370
    str r0, [r4, #160]
    ldr r0, [r4, #140]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    blne import_veneer_000370
    str r0, [r4, #164]
    ldr r0, [r4, #140]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    blne import_veneer_000370
    str r0, [r4, #168]
    mov r0, r4
    bl import_veneer_000198
    mov r3, #1
    mov r2, #14
    mov r1, #0
    str r9, [sp]
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_001dc4

@ File offset 0x1ee4.
.Lloc_001ee4:
    nop {0}
    bl import_veneer_0002e8

@ File offset 0x1eec.
.Lloc_001eec:
    mov r0, #0

@ File offset 0x1ef0.
.Lloc_001ef0:
    add sp, sp, #116
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ef8.
.Lliteral_001ef8:
    .word 0x0000014b

@ File offset 0x1efc.
.Lliteral_001efc:
    .word 0x0000014f

@ File offset 0x1f00.
.Lliteral_001f00:
    .word 0x0000019f

@ File offset 0x1f04.
.Lliteral_001f04:
    .word 0x000001aa

@ File offset 0x1f08.
.Lloc_001f08:
    .fill 0x4, 1, 0x00

@ File offset 0x1f0c.
.type sub_001f0c, %function
sub_001f0c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000310
    ldr r1, .Lloc_001ff4
    mov r4, r0
    str r1, [r0], #140
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r4, #128]
    str r1, [r4, #132]
    str r1, [r4, #136]
    str r1, [r4, #160]
    str r1, [r4, #164]
    str r1, [r4, #168]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_001f80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1f80.
.Lloc_001f80:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_001fa0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1fa0.
.Lloc_001fa0:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_001fc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1fc0.
.Lloc_001fc0:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_001fe0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x1fe0.
.Lloc_001fe0:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #140
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1ff4.
.Lloc_001ff4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ff8.
.type sub_001ff8, %function
sub_001ff8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002078
    ldr r1, [r0, #164]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002024
    mov r0, r1
    bl import_veneer_000188
    str r5, [r4, #164]

@ File offset 0x2024.
.Lloc_002024:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_002038
    bl import_veneer_000188
    str r5, [r4, #160]

@ File offset 0x2038.
.Lloc_002038:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_00204c
    bl import_veneer_000188
    str r5, [r4, #168]

@ File offset 0x204c.
.Lloc_00204c:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    nop {0}
    bl import_veneer_000328
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2078.
.Lloc_002078:
    .fill 0x4, 1, 0x00

@ File offset 0x207c.
.type sub_00207c, %function
sub_00207c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    ldr r1, .Lloc_0020ec
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0020a4
    bl import_veneer_000188
    str r5, [r4, #164]

@ File offset 0x20a4.
.Lloc_0020a4:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0020b8
    bl import_veneer_000188
    str r5, [r4, #160]

@ File offset 0x20b8.
.Lloc_0020b8:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_0020cc
    bl import_veneer_000188
    str r5, [r4, #168]

@ File offset 0x20cc.
.Lloc_0020cc:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000328

@ File offset 0x20ec.
.Lloc_0020ec:
    .fill 0x4, 1, 0x00

@ File offset 0x20f0.
.type sub_0020f0, %function
sub_0020f0:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_002114
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x2114.
.Lloc_002114:
    mov r0, #0
    str r4, [r5, #48]
    strb r0, [r4, #16]
    strb r0, [r4, #24]
    str r0, [r4, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x212c.
.type sub_00212c, %function
sub_00212c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #48]
    ldr r5, [r4, #4]
    mov r8, #0
    ldr r1, [r0, #12]
    cmp r5, #0
    ldr r7, [r1, #40]!
    ldr r6, [r1, #4]
    beq .Lloc_00218c
    cmp r5, #1
    beq .Lloc_0021cc
    cmp r5, #3
    beq .Lloc_002294
    cmp r5, #4
    beq .Lloc_0022b8
    cmp r5, #5
    beq .Lloc_002368
    cmp r5, #6
    beq .Lloc_00237c
    cmp r5, #7
    beq .Lloc_0023dc
    b .Lloc_002400

@ File offset 0x218c.
.Lloc_00218c:
    mov r1, #0
    mov r0, r7
    bl sub_0076ac
    mov r1, #0
    mov r0, r6
    bl sub_00761c
    ldr r2, [r4, #48]
    mov r0, r6
    ldr r1, [r2], #4
    bl sub_007334
    mov r1, #0
    mov r0, r6
    bl sub_0071e8
    mov r5, #1
    nop {0}
    b .Lloc_002400

@ File offset 0x21cc.
.Lloc_0021cc:
    ldrb r1, [r7, #136]
    cmp r1, #2
    beq .Lloc_0021e8
    ldrb r0, [r6, #142]
    cmp r0, #2
    beq .Lloc_002204
    b .Lloc_002400

@ File offset 0x21e8.
.Lloc_0021e8:
    ldrb r1, [r7, #137]
    cmp r1, #0
    bne .Lloc_002310
    mov r1, #1
    mov r5, #7
    strb r1, [r0, #16]
    b .Lloc_0023fc

@ File offset 0x2204.
.Lloc_002204:
    mov r1, r6
    mov r0, sp
    bl sub_0071a4
    ldrd r0, [sp]
    ldr r2, [r4, #48]
    strd r0, [r2, #4]
    ldrb r0, [r6, #152]
    cmp r0, #0
    beq .Lloc_002330
    cmp r0, #1
    beq .Lloc_002294
    cmp r0, #3
    bne .Lloc_002310
    ldr r0, [r4, #48]
    ldr r1, [r4, #52]
    ldr r0, [r0]
    bl import_veneer_000378
    movs r5, r0
    nop {0}
    bne .Lloc_002268
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x2268.
.Lloc_002268:
    ldrb r0, [r5, #11]
    cmp r0, #0
    bne .Lloc_0023b0
    ldr r1, [r4, #48]
    mov r0, #3
    mov r5, #2
    mov r8, r5
    strb r0, [r1, #16]
    ldrd r0, [r4, #48]
    str r1, [r0, #20]
    b .Lloc_002400

@ File offset 0x2294.
.Lloc_002294:
    mov r1, #0
    mov r0, r6
    bl sub_00761c
    mov r1, #1
    mov r0, r6
    bl sub_0071e8
    mov r5, #4
    nop {0}
    b .Lloc_002400

@ File offset 0x22b8.
.Lloc_0022b8:
    mov r1, r6
    mov r0, sp
    bl sub_0071a4
    ldrd r0, [sp]
    ldr r2, [r4, #48]
    strd r0, [r2, #4]
    ldrb r0, [r7, #136]
    cmp r0, #2
    beq .Lloc_0022ec
    ldrb r0, [r6, #142]
    cmp r0, #2
    beq .Lloc_0022fc
    b .Lloc_002400

@ File offset 0x22ec.
.Lloc_0022ec:
    ldrb r0, [r7, #137]
    cmp r0, #0
    beq .Lloc_0023b0
    b .Lloc_002310

@ File offset 0x22fc.
.Lloc_0022fc:
    ldrb r0, [r6, #152]
    cmp r0, #0
    beq .Lloc_002330
    cmp r0, #1
    beq .Lloc_002368

@ File offset 0x2310.
.Lloc_002310:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_002400

@ File offset 0x2330.
.Lloc_002330:
    mov r1, #0
    mov r0, r6
    bl sub_00761c
    ldr r0, [r4, #48]
    ldr r6, [r0, #12]
    mov r0, r6
    bl sub_0070f8
    ldr r0, [r4, #48]
    ldrb r1, [r6, #76]
    ldr r0, [r0, #12]
    bl sub_007074
    nop {0}
    nop {0}
    b .Lloc_002400

@ File offset 0x2368.
.Lloc_002368:
    add r0, r4, #28
    bl sub_001424
    mov r5, #6
    nop {0}
    b .Lloc_002400

@ File offset 0x237c.
.Lloc_00237c:
    add r0, r4, #28
    bl sub_006da8
    cmp r0, #4
    nop {0}
    beq .Lloc_002400
    cmp r0, #3
    beq .Lloc_0023b8
    ldr r0, [r4, #48]
    ldr r2, .Lliteral_002410
    ldr r1, [r0]
    ldr r1, [r1, r2]
    cmp r1, #0
    beq .Lloc_0023cc

@ File offset 0x23b0.
.Lloc_0023b0:
    mov r5, #0
    b .Lloc_002400

@ File offset 0x23b8.
.Lloc_0023b8:
    ldr r1, [r4, #48]
    mov r0, #4
    mov r5, #7
    strb r0, [r1, #16]
    b .Lloc_0023fc

@ File offset 0x23cc.
.Lloc_0023cc:
    mov r1, #2
    mov r5, #7
    strb r1, [r0, #16]
    b .Lloc_0023fc

@ File offset 0x23dc.
.Lloc_0023dc:
    ldrb r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_0023fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x23fc.
.Lloc_0023fc:
    mov r8, #2

@ File offset 0x2400.
.Lloc_002400:
    str r5, [r4, #4]
    add sp, sp, #8
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2410.
.Lliteral_002410:
    .word 0x00119cbc

@ File offset 0x2414.
.type sub_002414, %function
sub_002414:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #48]
    ldr r1, .Lliteral_00249c
    ldr r0, [r0]
    ldr r1, [r0, r1]
    cmp r1, #0
    beq .Lloc_002494
    mov r1, r6
    bl import_veneer_000378
    movs r5, r0
    bne .Lloc_00245c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x245c.
.Lloc_00245c:
    ldr r0, [r4, #48]
    mov r2, #0
    mov r1, r5
    ldr r7, [r0, #12]
    mov r0, r7
    bl sub_006d50
    mov r1, #1
    mov r0, r7
    bl sub_007edc
    str r6, [r4, #52]
    ldrb r0, [r5, #11]
    cmp r0, #1
    movne r0, #1
    bne .Lloc_002498

@ File offset 0x2494.
.Lloc_002494:
    mov r0, #0

@ File offset 0x2498.
.Lloc_002498:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x249c.
.Lliteral_00249c:
    .word 0x00119cbc

@ File offset 0x24a0.
.type sub_0024a0, %function
sub_0024a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #57]
    sub sp, sp, #8
    cmp r0, #2
    beq .Lloc_00252c
    ldr r5, [r4, #4]
    cmp r5, #0
    beq .Lloc_0024d0
    cmp r5, #1
    beq .Lloc_0024e4
    b .Lloc_002524

@ File offset 0x24d0.
.Lloc_0024d0:
    add r0, r4, #28
    bl sub_006d3c
    cmp r0, #0
    movne r5, #1
    b .Lloc_002524

@ File offset 0x24e4.
.Lloc_0024e4:
    ldr r0, [r4, #48]
    ldr r6, [r0, #12]
    mov r0, r6
    bl sub_007798
    ldr r0, [r4, #48]
    ldr r1, [r6, #44]
    ldrb r2, [r0, #16]
    cmp r2, #1
    beq .Lloc_002534
    mov r0, sp
    bl sub_0071a4
    ldrd r0, [sp]
    ldr r2, [r4, #48]
    strd r0, [r2, #28]

@ File offset 0x251c.
.Lloc_00251c:
    mov r0, #2
    strb r0, [r4, #57]

@ File offset 0x2524.
.Lloc_002524:
    ldrb r0, [r4, #57]
    str r5, [r4, #4]

@ File offset 0x252c.
.Lloc_00252c:
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x2534.
.Lloc_002534:
    mov r1, #0
    str r1, [r0, #28]
    ldr r0, [r4, #48]
    vldr s0, .Lliteral_00254c
    vstr s0, [r0, #32]
    b .Lloc_00251c

@ File offset 0x254c.
.Lliteral_00254c:
    .fill 0x4, 1, 0x00

@ File offset 0x2550.
.type sub_002550, %function
sub_002550:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x2554.
.type sub_002554, %function
sub_002554:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #56]
    cmp r0, #2
    beq .Lloc_002598
    ldr r0, [r4, #48]
    ldr r5, [r4, #4]
    ldr r6, [r0, #12]
    cmp r5, #0
    beq .Lloc_0025a0
    cmp r5, #1
    movne r0, #2
    strbne r0, [r4, #56]
    beq .Lloc_002624

@ File offset 0x2590.
.Lloc_002590:
    ldrb r0, [r4, #56]
    str r5, [r4, #4]

@ File offset 0x2598.
.Lloc_002598:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x25a0.
.Lloc_0025a0:
    ldr r7, [r6, #40]
    mov r0, r7
    bl import_veneer_000238
    mov r2, #1
    mov r1, #0
    mov r0, r7
    bl sub_007880
    ldr r5, [r6, #44]
    mov r0, r7
    mov r1, r5
    bl import_veneer_0001e0
    add r0, r4, #24
    str r0, [r5, #376]
    ldr r2, [r4, #48]
    mov r0, r5
    ldr r1, [r2], #4
    bl sub_007334
    mov r1, #2
    mov r0, r7
    bl sub_0076ac
    ldr r5, [r6, #52]
    mov r1, #0
    mov r0, r5
    strb r1, [r0, #128]
    mov r0, r5
    nop {0}
    bl import_veneer_000238
    mov r0, r6
    nop {0}
    bl sub_006d10
    mov r5, #1
    nop {0}
    b .Lloc_002590

@ File offset 0x2624.
.Lloc_002624:
    mov r0, #0
    stm sp, {r0, r6}
    ldr r0, [r4, #48]
    mov r1, sp
    ldr r0, [r0]
    str r0, [sp]
    add r0, r4, #28
    bl sub_006d00
    cmp r0, #0
    movne r5, #2
    b .Lloc_002590

@ File offset 0x2650.
.type sub_002650, %function
sub_002650:
    push {r4, lr}
    ldr r1, .Lloc_00268c
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #4
    bl sub_006cd4
    sub r0, r0, #28
    str r4, [r0, #52]
    str r4, [r0, #48]
    strb r4, [r0, #56]
    strb r4, [r0, #57]
    pop {r4, pc}

@ File offset 0x268c.
.Lloc_00268c:
    .fill 0x4, 1, 0x00

@ File offset 0x2690.
.type sub_002690, %function
sub_002690:
    ldr r1, .Lloc_0026b4
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #4
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #28
    b import_veneer_000188

@ File offset 0x26b4.
.Lloc_0026b4:
    .fill 0x4, 1, 0x00

@ File offset 0x26b8.
.type sub_0026b8, %function
sub_0026b8:
    ldr r1, .Lloc_0026d8
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #4
    mov r0, r0
    sub r0, r0, #28
    pop {r4, pc}

@ File offset 0x26d8.
.Lloc_0026d8:
    .fill 0x4, 1, 0x00

@ File offset 0x26dc.
.type sub_0026dc, %function
sub_0026dc:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_002700
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x2700.
.Lloc_002700:
    mov r0, #0
    str r4, [r5, #28]
    strb r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x2710.
.type sub_002710, %function
sub_002710:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r5, [r4, #4]
    ldr r0, [r0]
    cmp r5, #0
    ldr r6, [r0, #40]
    beq .Lloc_002744
    cmp r5, #1
    beq .Lloc_00278c
    cmp r5, #2
    beq .Lloc_0027c0
    b .Lloc_0027c8

@ File offset 0x2744.
.Lloc_002744:
    nop {0}
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0027c8
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r2, [r0, #40]!
    ldr r1, [r0, #24]
    mov r0, r2
    bl import_veneer_0001e0
    mov r0, #6
    strb r0, [r4, #32]
    mov r2, #1
    mov r1, #0
    mov r0, r6
    bl sub_007880
    mov r5, #1

@ File offset 0x278c.
.Lloc_00278c:
    ldrb r0, [r6, #136]
    cmp r0, #2
    ldrbeq r0, [r6, #137]
    cmpeq r0, #0
    ldreq r1, [r4, #28]
    moveq r0, #2
    beq .Lloc_0027bc
    ldrb r0, [r4, #32]
    cmp r0, #6
    ldrne r1, [r4, #28]
    movne r0, #1
    beq .Lloc_0027c8

@ File offset 0x27bc.
.Lloc_0027bc:
    strb r0, [r1, #4]

@ File offset 0x27c0.
.Lloc_0027c0:
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x27c8.
.Lloc_0027c8:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x27d4.
.type sub_0027d4, %function
sub_0027d4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_bound_reference_at_0027d4_uint32, 0x24
    .set .Lloc_0027f4, sub_0027d4 + 0x20
#else
    cmp r2, #6
    strb r2, [r0, #32]
    beq .Lloc_0027f4
    ldr r0, [r0, #28]
    mov r1, #2
    ldr r0, [r0]
    ldr r0, [r0, #40]
    b sub_0076ac

@ File offset 0x27f4.
.Lloc_0027f4:
    bx lr
#endif

@ File offset 0x27f8.
.type sub_0027f8, %function
sub_0027f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r0, [r0]
    ldr r0, [r0, #64]
    bl import_veneer_000380
    ldr r0, [r4, #28]
    mov r2, #0
    ldr r1, [r0]
    ldr r0, [r1, #52]
    ldr r1, [r1, #64]
    str r2, [r1, #164]
    bl sub_007928
    mov r0, #2
    pop {r4, pc}

@ File offset 0x2834.
.type sub_002834, %function
sub_002834:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x2838.
.type sub_002838, %function
sub_002838:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #8
    mov r1, #0
    ldr r0, [r0, #28]
    ldr r4, [r0]
    ldr sl, [r4, #40]
    mov r0, sl
    bl sub_0076ac
    add r7, r4, #4
    mov r0, sl
    bl import_veneer_000238
    ldr r6, [r4, #64]
    ldr r9, [r4, #20]
    mov r0, sl
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r8, r0
    mov r2, r0
    mov r1, #32
    mov r0, r9
    bl import_veneer_0001a8
    mov r3, #0
    mov r2, r8
    mov r1, r3
    mov r0, r6
    bl import_veneer_000388
    mov r3, #0
    mov r2, r3
    mov r1, #1
    mov r0, r6
    bl import_veneer_000390
    add r0, r5, #24
    str r0, [r6, #164]
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r3, r0
    ldr r1, [r7, #16]
    mov r2, #43
    mov r0, r4
    bl sub_0076e0
    mov r2, #0
    mov r1, r2
    mov r0, sl
    bl sub_007880
    ldr r6, [r4, #52]
    mov r1, #0
    mov r0, r6
    strb r1, [r0, #128]
    mov r0, r6
    bl import_veneer_000238
    mov r0, r4
    bl sub_007eb4
    ldr r5, [r4, #20]
    mov r0, r6
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r4, r0
    mov r2, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r6
    bl sub_0078b8
    mov r2, r4
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r6
    bl sub_00790c
    add sp, sp, #8
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2970.
.type sub_002970, %function
sub_002970:
    ldr r3, .Lloc_00299c
    mov r1, #0
    str r1, [r0, #4]
    add r2, r3, #40
    strb r1, [r0, #8]
    str r2, [r0, #24]
    str r1, [r0, #28]
    mov r2, #6
    str r3, [r0]
    strb r2, [r0, #32]
    bx lr

@ File offset 0x299c.
.Lloc_00299c:
    .fill 0x4, 1, 0x00

@ File offset 0x29a0.
.type sub_0029a0, %function
sub_0029a0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_0029a0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x29a4.
.type sub_0029a4, %function
sub_0029a4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x29a8.
.type sub_0029a8, %function
sub_0029a8:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_0029cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x29cc.
.Lloc_0029cc:
    mov r0, #0
    str r4, [r5, #24]
    strb r0, [r4, #8]
    pop {r4, r5, r6, pc}

@ File offset 0x29dc.
.type sub_0029dc, %function
sub_0029dc:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r9, #3
    ldr r0, [r0, #24]
    ldr r5, [r4, #4]
    mov r7, #0
    mov r8, #1
    ldr r6, [r0, #4]
    cmp r5, #0
    beq .Lloc_002a34
    cmp r5, #1
    beq .Lloc_002a40
    cmp r5, #2
    beq .Lloc_002b40

@ File offset 0x2a18.
.Lloc_002a18:
    cmp r5, #3
    beq .Lloc_002ab0
    cmp r5, #4
    beq .Lloc_002ae8
    cmp r5, #5
    beq .Lloc_002bd4
    b .Lloc_002b9c

@ File offset 0x2a34.
.Lloc_002a34:
    ldr r0, [r0]
    bl import_veneer_000398
    mov r5, #1

@ File offset 0x2a40.
.Lloc_002a40:
    ldr r0, [r4, #24]
    ldr r0, [r0]
    bl import_veneer_0003a0
    cmp r0, #3
    nop {0}
    beq .Lloc_002b9c
    cmp r0, #0
    beq .Lloc_002a90
    cmp r0, #1
    ldreq r0, [r4, #24]
    strbeq r9, [r0, #8]
    beq .Lloc_002bd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_002b9c

@ File offset 0x2a90.
.Lloc_002a90:
    ldr r0, [r4, #24]
    ldr r1, [r0]
    add r1, r1, #1048576
    add r1, r1, #105472
    ldrb r1, [r1, #208]
    cmp r1, #1
    strbne r8, [r0, #8]
    beq .Lloc_002b14

@ File offset 0x2ab0.
.Lloc_002ab0:
    ldr r0, [r4, #24]
    ldr r0, [r0]
    bl import_veneer_0003a8
    cmp r0, #0
    nop {0}
    beq .Lloc_002bd4
    str r7, [sp, #4]
    str r8, [sp]
    ldr r1, [r6, #20]
    mov r3, #1
    mov r2, #69
    mov r0, r6
    bl sub_0076e0
    mov r5, #4

@ File offset 0x2ae8.
.Lloc_002ae8:
    ldr r0, [r4, #24]
    ldr r0, [r0]
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_002b58
    cmp r0, #1
    beq .Lloc_002bac
    cmp r0, #2
    beq .Lloc_002bc0
    b .Lloc_002b9c

@ File offset 0x2b14.
.Lloc_002b14:
    str r7, [sp]
    str r7, [sp, #4]
    ldr r1, [r6, #20]
    mov r3, #0
    mov r2, #46
    mov r0, r6
    bl sub_0076e0
    str r9, [r4, #28]
    ldr r0, [r4, #24]
    mov r5, #2
    strb r8, [r0, #8]

@ File offset 0x2b40.
.Lloc_002b40:
    mov r0, r6
    bl sub_0077a8
    cmp r0, #0
    ldrne r5, [r4, #28]
    bne .Lloc_002a18
    b .Lloc_002b9c

@ File offset 0x2b58.
.Lloc_002b58:
    str r7, [sp]
    str r7, [sp, #4]
    ldr r1, [r6, #20]
    mov r3, #0
    mov r2, #48
    mov r0, r6
    bl sub_0076e0
    mov r3, #0
    ldr r0, .Lliteral_002be0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003b8
    ldr r0, [r4, #24]
    mov r1, #5
    mov r5, #2
    strb r8, [r0, #8]
    str r1, [r4, #28]

@ File offset 0x2b9c.
.Lloc_002b9c:
    str r5, [r4, #4]
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2bac.
.Lloc_002bac:
    mov r0, r6
    bl sub_007798
    ldr r0, [r4, #24]
    strb r9, [r0, #8]
    b .Lloc_002bd4

@ File offset 0x2bc0.
.Lloc_002bc0:
    mov r0, r6
    bl sub_007798
    ldr r1, [r4, #24]
    mov r0, #2
    strb r0, [r1, #8]

@ File offset 0x2bd4.
.Lloc_002bd4:
    add sp, sp, #12
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2be0.
.Lliteral_002be0:
    .word 0x0005000f

@ File offset 0x2be4.
.type sub_002be4, %function
sub_002be4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_and_return_value_at_002be4, 0x18
#else
    push {r4, lr}
    ldr r0, [r0, #24]
    ldr r0, [r0, #4]
    bl sub_007798
    mov r0, #2
    pop {r4, pc}
#endif

@ File offset 0x2bfc.
.type sub_002bfc, %function
sub_002bfc:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x2c00.
.type sub_002c00, %function
sub_002c00:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    sub sp, sp, #8
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_002c30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x2c30.
.Lloc_002c30:
    ldr r0, [r4, #24]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_002c54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x2c54.
.Lloc_002c54:
    ldr r0, [r4, #24]
    mov r1, #0
    ldr r4, [r0, #4]
    ldr r5, [r4, #40]
    ldr r6, [r4, #20]
    mov r0, r5
    bl sub_0076ac
    mov r0, r5
    nop {0}
    bl import_veneer_000238
    mov r2, #0
    mov r1, #1
    stm sp, {r1, r2}
    ldr r1, [r4, #20]
    mov r3, #1
    mov r2, #45
    mov r0, r4
    bl sub_0076e0
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl sub_007880
    ldr r5, [r4, #52]
    mov r1, #0
    mov r0, r5
    strb r1, [r0, #128]
    mov r0, r5
    nop {0}
    bl import_veneer_000238
    mov r0, r4
    nop {0}
    bl sub_007eb4
    mov r0, r5
    nop {0}
    bl import_veneer_000198
    mov r1, #0
    nop {0}
    bl import_veneer_0001a0
    mov r4, r0
    mov r2, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r5
    bl sub_0078b8
    mov r0, r5
    nop {0}
    bl sub_007928
    add sp, sp, #8
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x2d24.
.type sub_002d24, %function
sub_002d24:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_write_fields_return_at_002d24, 0x24
    .set .Lloc_002d44, sub_002d24 + 0x20
#else
    mov r1, #0
    ldr r2, .Lloc_002d44
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    bx lr

@ File offset 0x2d44.
.Lloc_002d44:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2d48.
.type sub_002d48, %function
sub_002d48:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_002d48, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2d4c.
.type sub_002d4c, %function
sub_002d4c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x2d50.
.type sub_002d50, %function
sub_002d50:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_clear_fields_at_002d50, 20
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x2d64.
.type sub_002d64, %function
sub_002d64:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2d6c.
.type sub_002d6c, %function
sub_002d6c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldrb r0, [r0, #132]
    mov r6, r2
    cmp r0, #0
    bne .Lloc_002fa8
    ldr r4, [r5, #232]
    mov r2, #0
    mov r1, #16
    mov r0, r7
    bl import_veneer_000260
    cmp r0, #0
    beq .Lloc_002de0
    cmp r4, #4
    ldrcc r0, .Lloc_002fb0
    ldrbcc r4, [r0, r4]
    bcc .Lloc_002dcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    mov r4, #6

@ File offset 0x2dcc.
.Lloc_002dcc:
    mov r0, r5
    bl import_veneer_000268
    mov r1, r4
    nop {0}
    b .Lloc_002fa4

@ File offset 0x2de0.
.Lloc_002de0:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    bne .Lloc_002e10
    mov r1, #4
    mov r0, r6
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002e64

@ File offset 0x2e10.
.Lloc_002e10:
    cmp r4, #0
    beq .Lloc_002fa8
    ldr r0, [r5, #232]
    mov r7, r5
    mov r6, #4
    sub r4, r0, #1
    mov r5, #3

@ File offset 0x2e2c.
.Lloc_002e2c:
    cmp r4, #0
    mvneq r4, #0
    sublt r4, r6, #1
    beq .Lloc_002e58
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl sub_006bcc
    cmp r0, #0
    subeq r4, r4, #1
    bne .Lloc_002fa8

@ File offset 0x2e58.
.Lloc_002e58:
    subs r5, r5, #1
    bpl .Lloc_002e2c
    b .Lloc_002fa8

@ File offset 0x2e64.
.Lloc_002e64:
    mov r1, #8
    mov r0, r6
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    bne .Lloc_002e94
    mov r1, #8
    mov r0, r6
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002ef4

@ File offset 0x2e94.
.Lloc_002e94:
    cmp r4, #0
    beq .Lloc_002fa8
    ldr r0, [r5, #232]
    mov r7, r5
    mov r6, #4
    add r5, r0, #1
    mov r4, #0

@ File offset 0x2eb0.
.Lloc_002eb0:
    cmp r5, r6
    bge .Lloc_002ee0
    cmp r5, #0
    beq .Lloc_002ee0
    mov r2, #1
    mov r1, r5
    mov r0, r7
    bl sub_006bcc
    cmp r0, #0
    addeq r5, r5, #1
    beq .Lloc_002ee4
    b .Lloc_002fa8

@ File offset 0x2ee0.
.Lloc_002ee0:
    mov r5, #1

@ File offset 0x2ee4.
.Lloc_002ee4:
    add r4, r4, #1
    cmp r4, r6
    blt .Lloc_002eb0
    b .Lloc_002fa8

@ File offset 0x2ef4.
.Lloc_002ef4:
    mov r1, #1
    mov r0, r6
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    bne .Lloc_002f24
    mov r1, #1
    mov r0, r6
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002f30

@ File offset 0x2f24.
.Lloc_002f24:
    cmp r4, #0
    ble .Lloc_002fa8
    b .Lloc_002f68

@ File offset 0x2f30.
.Lloc_002f30:
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    bne .Lloc_002f60
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002f7c

@ File offset 0x2f60.
.Lloc_002f60:
    cmp r4, #0
    bne .Lloc_002fa8

@ File offset 0x2f68.
.Lloc_002f68:
    mov r0, r5
    bl sub_003004
    nop {0}
    nop {0}
    b .Lloc_002fa8

@ File offset 0x2f7c.
.Lloc_002f7c:
    mov r2, #0
    mov r1, #64
    mov r0, r7
    bl import_veneer_000260
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002fac
    mov r0, r5
    bl import_veneer_000268
    mov r1, #4

@ File offset 0x2fa4.
.Lloc_002fa4:
    bl import_veneer_000270

@ File offset 0x2fa8.
.Lloc_002fa8:
    mov r0, #0

@ File offset 0x2fac.
.Lloc_002fac:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2fb0.
.Lloc_002fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2fb4.
.type sub_002fb4, %function
sub_002fb4:
    push {r4, lr}
    ldrb r2, [r0, #132]
    cmp r2, #0
    bne .Lloc_002ffc
    mov r4, r0
    strb r1, [r0, #237]
    mov r0, #1
    strb r0, [r4, #132]
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    moveq r1, #0
    moveq r0, r4
    beq .Lloc_002ff8
    mov r0, r4
    bl import_veneer_0003d0
    mov r1, #0

@ File offset 0x2ff8.
.Lloc_002ff8:
    bl import_veneer_0001c8

@ File offset 0x2ffc.
.Lloc_002ffc:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3004.
.type sub_003004, %function
sub_003004:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, #0
    ldr r0, [r0, #232]
    cmp r0, #4
    bcc .Lloc_003044
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3030.
.Lloc_003030:
    mov r7, r5
    mov r4, r6
    mov r6, #4
    mov r5, #0
    b .Lloc_003130

@ File offset 0x3044.
.Lloc_003044:
    ldr r1, .Lloc_003160
    ldrb r0, [r1, r0]
    cmp r0, #0
    bne .Lloc_003030
    ldrb r0, [r5, #236]
    mov r7, r5
    mov r4, #1
    cmp r0, #6
    moveq r6, #4
    moveq r5, #0
    beq .Lloc_0030f8
    cmp r0, #0
    moveq r4, r6
    cmpne r0, #1
    beq .Lloc_0030b0
    cmp r0, #2
    moveq r4, #2
    beq .Lloc_0030b0
    cmp r0, #3
    moveq r4, #3
    beq .Lloc_0030b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    mov r4, r6

@ File offset 0x30b0.
.Lloc_0030b0:
    mov r6, #4
    mov r5, #0

@ File offset 0x30b8.
.Lloc_0030b8:
    cmp r6, r4
    movle r4, #0
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl sub_006bcc
    cmp r0, #0
    nop {0}
    bne .Lloc_0030ec
    add r5, r5, #1
    cmp r5, r6
    add r4, r4, #1
    blt .Lloc_0030b8

@ File offset 0x30ec.
.Lloc_0030ec:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x30f0.
.Lloc_0030f0:
    cmp r6, r4
    movle r4, #0

@ File offset 0x30f8.
.Lloc_0030f8:
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl sub_006bcc
    cmp r0, #0
    nop {0}
    bne .Lloc_0030ec
    add r5, r5, #1
    cmp r5, r6
    add r4, r4, #1
    bge .Lloc_0030ec
    b .Lloc_0030f0

@ File offset 0x3128.
.Lloc_003128:
    cmp r6, r4
    movle r4, #0

@ File offset 0x3130.
.Lloc_003130:
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl sub_006bcc
    cmp r0, #0
    nop {0}
    bne .Lloc_0030ec
    add r5, r5, #1
    cmp r5, r6
    add r4, r4, #1
    blt .Lloc_003128
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3160.
.Lloc_003160:
    .fill 0x4, 1, 0x00

@ File offset 0x3164.
.type sub_003164, %function
sub_003164:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r6, .Lloc_0031a8
    mov r4, #0

@ File offset 0x3174.
.Lloc_003174:
    mov r0, r5
    bl import_veneer_000268
    ldrb r1, [r6, r4]
    nop {0}
    bl import_veneer_0003d8
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_003174
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, r2
    b sub_006bcc

@ File offset 0x31a8.
.Lloc_0031a8:
    .fill 0x4, 1, 0x00

@ File offset 0x31ac.
.type sub_0031ac, %function
sub_0031ac:
    ldr ip, .Lloc_0031ec
    mov r2, r1
    mov r3, #4
    mov r1, #0
    push {r4, r5}

@ File offset 0x31c0.
.Lloc_0031c0:
    ldrb r4, [ip, r1]
    cmp r4, r2
    bne .Lloc_0031d8
    pop {r4, r5}
    mov r2, #1
    b sub_006bcc

@ File offset 0x31d8.
.Lloc_0031d8:
    add r1, r1, #1
    cmp r3, r1
    bhi .Lloc_0031c0
    pop {r4, r5}
    bx lr

@ File offset 0x31ec.
.Lloc_0031ec:
    .fill 0x4, 1, 0x00

@ File offset 0x31f0.
.type sub_0031f0, %function
sub_0031f0:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    and r0, r1, #255
    cmp r0, #2
    sub sp, sp, #12
    mov r5, r1
    bne .Lloc_003248
    mov r0, r4
    bl import_veneer_000198
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #148]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000278
    strd r6, [sp]
    ldr r1, [r4, #148]!
    mov r3, #1
    ldr r0, [r4, #20]
    mov r2, r5
    bl import_veneer_0003e0

@ File offset 0x3248.
.Lloc_003248:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3250.
.type sub_003250, %function
sub_003250:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #132]
    cmp r0, #0
    beq .Lloc_003280
    cmp r0, #1
    bne .Lloc_003280
    mov r0, r4
    bl import_veneer_000280
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #132]

@ File offset 0x3280.
.Lloc_003280:
    ldr r0, [r4, #168]
    bl import_veneer_0003e8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x3294.
.type sub_003294, %function
sub_003294:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #168]
    mov r4, #1
    bl import_veneer_0003f0
    cmp r0, #0
    moveq r4, #0
    mov r0, r5
    bl import_veneer_000298
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x32c8.
.type sub_0032c8, %function
sub_0032c8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #268
    ldr r0, [r0, #136]
    cmp r0, #0
    ldrne r0, [r5, #136]
    bne .Lloc_003690
    ldr r1, .Lloc_0036a0
    add r0, r5, #152
    add r4, sp, #60
    add r3, r1, #288
    vldmia r0, {s0-s1}
    mov r9, #0
    ldm r3, {r3, ip}
    mov r0, #8
    ldr r2, [r5, #160]
    stm r4, {r3, ip}
    add r3, r1, #300
    vstr s0, [sp, #56]
    ldr r4, [r1, #296]
    ldr r1, [r1, #312]
    ldm r3, {r3, ip}
    str r4, [sp, #36]
    str r1, [sp, #52]
    add r1, sp, #40
    stm r1, {r3, ip}
    add r3, sp, #20
    vstr s0, [sp, #48]
    stm r3, {r2, r9}
    mov r1, #1
    str r0, [sp, #32]
    add r0, sp, #36
    str r9, [sp, #28]
    strd r0, [sp, #8]
    str r1, [sp, #4]
    add r2, sp, #56
    vstr s1, [sp, #16]
    str r2, [sp]
    ldr r1, [r5, #144]
    mov r3, #8
    mov r2, #0
    mov r0, r5
    bl import_veneer_0002a0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b0
    mov r8, r0
    mov r0, r5
    bl import_veneer_000198
    mov r7, r0
    mov r1, #0
    bl import_veneer_0002b8
    mov fp, r0
    ldr r0, [r5, #144]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_0033c0
    ldr r1, [r5, #144]
    add r2, r5, #164
    bl import_veneer_0003f8

@ File offset 0x33c0.
.Lloc_0033c0:
    str r0, [r5, #168]
    mov r0, r7
    bl import_veneer_000400
    mov r6, r0
    mov r1, #1
    mov r0, r5
    bl import_veneer_000408
    mov r4, r0
    mov r0, r5
    bl import_veneer_000410
    mov r1, r0
    str r9, [sp]
    str r9, [sp, #4]
    ldr r0, [r5, #168]
    mov r3, r6
    mov r2, r4
    bl import_veneer_000418
    ldr r0, [r5, #168]
    nop {0}
    bl import_veneer_000420
    mov r2, fp
    mov r1, r8
    mov r0, sp
    bl import_veneer_0002c8
    mov r1, #145
    mov r0, sp
    bl import_veneer_0002d0
    mov r1, #0
    mov r0, sp
    bl import_veneer_000350
    movs r4, r0
    nop {0}
    bne .Lloc_003458
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3458.
.Lloc_003458:
    mov r2, #39
    mov r1, r4
    mov r0, r7
    bl import_veneer_000428
    mov r0, sp
    nop {0}
    bl import_veneer_0002e8
    ldr r1, .Lloc_0036a4
    mov r2, #80
    add r0, sp, #184
    bl import_veneer_000430
    mov r1, #147
    mov r0, r8
    bl import_veneer_0002f0
    str r0, [sp, #192]
    mov r1, #148
    mov r0, r8
    bl import_veneer_0002f0
    str r0, [sp, #208]
    mov r1, #149
    mov r0, r8
    bl import_veneer_0002f0
    str r0, [sp, #224]
    mov r1, #150
    mov r0, r8
    bl import_veneer_0002f0
    str r0, [sp, #240]
    mov r1, #145
    mov r0, r8
    bl import_veneer_0002f0
    str r0, [sp, #256]
    ldr r1, .Lloc_0036a8
    mov r2, #180
    add r0, sp, #4
    bl import_veneer_000430
    ldr r0, [sp, #184]
    mov r3, fp
    mov r2, #72
    str r0, [sp, #4]
    ldr r0, [sp, #192]
    mov r1, r0
    str r0, [sp, #8]
    mov r0, r8
    bl import_veneer_0002f8
    str r0, [sp, #12]
    ldr r0, [sp, #200]
    mov r3, fp
    mov r2, #81
    str r0, [sp, #40]
    ldr r0, [sp, #208]
    mov r1, r0
    str r0, [sp, #44]
    mov r0, r8
    bl import_veneer_0002f8
    str r0, [sp, #48]
    ldr r0, [sp, #216]
    mov r3, fp
    mov r2, #81
    str r0, [sp, #76]
    ldr r0, [sp, #224]
    mov r1, r0
    str r0, [sp, #80]
    mov r0, r8
    bl import_veneer_0002f8
    str r0, [sp, #84]
    ldr r0, [sp, #232]
    mov r3, fp
    mov r2, #81
    str r0, [sp, #112]
    ldr r0, [sp, #240]
    mov r1, r0
    str r0, [sp, #116]
    mov r0, r8
    bl import_veneer_0002f8
    str r0, [sp, #120]
    ldr r0, [sp, #248]
    mov r3, fp
    mov r2, #2
    str r0, [sp, #148]
    ldr r0, [sp, #256]
    mov r1, r0
    str r0, [sp, #152]
    mov r0, r8
    bl import_veneer_0002f8
    mov r1, #5
    str r0, [sp, #156]
    str r1, [sp]
    ldr r1, [r5, #144]
    add r3, sp, #4
    mov r2, r8
    mov r0, r5
    bl import_veneer_000300
    add r1, r5, #128
    mov r0, r5
    bl import_veneer_0002a8
    mov r0, r5
    nop {0}
    bl import_veneer_000268
    ldr sl, .Lliteral_0036ac
    mov r4, #0
    add r9, sp, #184
    str r0, [sp]

@ File offset 0x35f0.
.Lloc_0035f0:
    add r6, r9, r4, lsl #4
    ldr r0, [sp]
    ldm r6, {r1, r2}
    bl import_veneer_000308
    ldr r0, [r6, #8]
    add r1, r4, r4, lsl #1
    add r7, r5, r1, lsl #2
    cmp r0, #0
    str r0, [r7, #172]
    bne .Lloc_00362c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x362c.
.Lloc_00362c:
    ldr r2, [r6, #12]
    cmp r2, sl
    beq .Lloc_003668
    ldr r1, [r7, #172]
    mov r3, fp
    mov r0, r8
    bl import_veneer_000438
    cmp r0, #0
    str r0, [r7, #176]
    bne .Lloc_003668
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3668.
.Lloc_003668:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_0035f0
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl sub_006bcc
    ldr r0, [r5, #136]
    add r0, r0, #1
    str r0, [r5, #136]

@ File offset 0x3690.
.Lloc_003690:
    cmp r0, #1
    add sp, sp, #268
    movne r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x36a0.
.Lloc_0036a0:
    .fill 0x4, 1, 0x00

@ File offset 0x36a4.
.Lloc_0036a4:
    .fill 0x4, 1, 0x00

@ File offset 0x36a8.
.Lloc_0036a8:
    .fill 0x4, 1, 0x00

@ File offset 0x36ac.
.Lliteral_0036ac:
    .word 0x0000ffff

@ File offset 0x36b0.
.type sub_0036b0, %function
sub_0036b0:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000310
    mov ip, r0
    ldr r0, .Lloc_0037cc
    mov r6, #0
    mov r3, #5
    add r1, r0, #104
    str r0, [ip]
    str r1, [ip, #128]
    str r6, [ip, #144]
    str r6, [ip, #148]
    str r6, [ip, #152]
    str r6, [ip, #156]
    str r6, [ip, #160]
    ldr r1, .Lloc_0037d0
    mov r2, #12
    add r0, ip, #172
    str r6, [ip, #164]
    bl import_veneer_000440
    sub r4, r0, #172
    mov r0, #6
    strb r6, [r4, #132]
    str r6, [r4, #136]
    str r6, [r4, #140]
    str r6, [r4, #232]
    strb r0, [r4, #236]
    strb r0, [r4, #237]
    str r6, [r4, #168]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_003750
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3750.
.Lloc_003750:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_003770
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3770.
.Lloc_003770:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_003790
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3790.
.Lloc_003790:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_0037b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x37b0.
.Lloc_0037b0:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #144
    ldr r5, [r5, #20]
    str r5, [r4, #164]
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x37cc.
.Lloc_0037cc:
    .fill 0x4, 1, 0x00

@ File offset 0x37d0.
.Lloc_0037d0:
    .fill 0x4, 1, 0x00

@ File offset 0x37d4.
.type sub_0037d4, %function
sub_0037d4:
    push {r4, lr}
    ldr r2, .Lloc_00383c
    ldr r1, [r0, #168]
    mov r4, r0
    str r2, [r0], #128
    add r3, r2, #104
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_003810
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x3810.
.Lloc_003810:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    nop {0}
    bl import_veneer_000328
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x383c.
.Lloc_00383c:
    .fill 0x4, 1, 0x00

@ File offset 0x3840.
.type sub_003840, %function
sub_003840:
    ldr r1, .Lloc_003898
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    add r2, r1, #104
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #128]
    beq .Lloc_003878
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x3878.
.Lloc_003878:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000328

@ File offset 0x3898.
.Lloc_003898:
    .fill 0x4, 1, 0x00

@ File offset 0x389c.
.type sub_00389c, %function
sub_00389c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #142]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00391c
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_000260
    cmp r0, #0
    beq .Lloc_0038e4
    mov r0, r4
    bl import_veneer_000268
    mov r1, #1
    bl import_veneer_000270
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x38e4.
.Lloc_0038e4:
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_00391c
    mov r0, r4
    bl import_veneer_000268
    mov r1, #0
    nop {0}
    bl import_veneer_000270
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x391c.
.Lloc_00391c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x3924.
.type sub_003924, %function
sub_003924:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_clear_fields_at_003924, 28
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    strb r1, [r0, #16]
    bx lr
#endif

@ File offset 0x3940.
.type sub_003940, %function
sub_003940:
    ldrb r2, [r0, #142]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    mov r4, r0
    strb r1, [r0, #152]
    mov r0, #1
    strb r0, [r4, #142]
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    moveq r1, #0
    moveq r0, r4
    beq .Lloc_003988
    mov r0, r4
    bl import_veneer_0003d0
    mov r1, #0

@ File offset 0x3988.
.Lloc_003988:
    bl import_veneer_0001c8
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3994.
.type sub_003994, %function
sub_003994:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x3998.
.type sub_003998, %function
sub_003998:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r2
    mov r4, r0
    mov r6, r3
    ldr r8, [sp, #32]
    bne .Lloc_0039c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x39c4.
.Lloc_0039c4:
    ldr r0, [r4, #380]
    mov r1, r8
    bl import_veneer_000378
    mov r7, r0
    mov r0, r4
    bl import_veneer_000198
    mov r9, r0
    add r0, r5, r6, lsl #5
    ldrb r2, [r7, #8]
    ldr r1, [r0, #4]
    mov r0, r9
    bl import_veneer_000428
    ldr r1, .Lliteral_003a4c
    add r0, r6, r6, lsl #2
    add r0, r4, r0, lsl #2
    ldrsb r2, [r1, r7]
    ldr r5, [r0, #228]
    strb r2, [r0, #232]
    ldrb r1, [r4, #140]
    cmp r1, #1
    bne .Lloc_003a3c
    ldr r6, [r0, #224]
    ldr r0, [r4, #380]
    mov r1, r8
    bl import_veneer_000448
    mov r2, r0
    mov r1, r6
    mov r0, r9
    bl import_veneer_0002e0
    mov r2, #0

@ File offset 0x3a3c.
.Lloc_003a3c:
    mov r1, r5
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_0002e0

@ File offset 0x3a4c.
.Lliteral_003a4c:
    .word 0x00002c70

@ File offset 0x3a50.
.type sub_003a50, %function
sub_003a50:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x3a54.
.type sub_003a54, %function
sub_003a54:
    sub r0, r0, #132
    mov r0, r0

@ File offset 0x3a5c.
.type sub_003a5c, %function
sub_003a5c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    bl sub_006b30
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #188]
    bl import_veneer_000450
    mov r2, #0
    mov r1, sp
    bl import_veneer_000458
    ldr r0, [r4, #188]
    bl import_veneer_000450
    ldr r1, [sp]
    bl import_veneer_000460
    mov r5, r0
    mov r0, r4
    bl import_veneer_000198
    mov r8, r0
    ldrb r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_003b24
    cmp r0, #1
    bne .Lloc_003b20
    ldr r0, [r4, #380]
    mov r6, #0
    mov r1, r7
    bl import_veneer_000448
    cmp r0, #0
    add r0, r5, r5, lsl #2
    moveq r6, #1
    add r0, r4, r0, lsl #2
    mov r2, r6
    ldr r1, [r0, #224]
    mov r0, r8
    bl import_veneer_0002e0
    ldr r0, [r4, #380]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000250
    ldr r0, [r4, #380]
    bl import_veneer_000258
    cmp r0, #0
    mov r0, r4
    beq .Lloc_003b60
    bl import_veneer_000268
    mov r2, #1
    mov r1, r2
    bl import_veneer_000468

@ File offset 0x3b20.
.Lloc_003b20:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3b24.
.Lloc_003b24:
    mov r0, #3
    strb r0, [r4, #152]
    mov r0, #1
    strb r0, [r4, #142]
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    moveq r1, #0
    moveq r0, r4
    beq .Lloc_003b58
    mov r0, r4
    bl import_veneer_0003d0
    mov r1, #0

@ File offset 0x3b58.
.Lloc_003b58:
    bl import_veneer_0001c8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3b60.
.Lloc_003b60:
    nop {0}
    bl import_veneer_000268
    mov r2, #1
    mov r1, r2
    bl import_veneer_000470
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3b78.
.type sub_003b78, %function
sub_003b78:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    and r0, r1, #255
    cmp r0, #2
    sub sp, sp, #12
    mov r5, r1
    bne .Lloc_003bd0
    mov r0, r4
    bl import_veneer_000198
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #160]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000278
    strd r6, [sp]
    ldr r1, [r4, #160]!
    mov r3, #1
    ldr r0, [r4, #20]
    mov r2, r5
    bl import_veneer_0003e0

@ File offset 0x3bd0.
.Lloc_003bd0:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3bd8.
.type sub_003bd8, %function
sub_003bd8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #142]
    cmp r0, #1
    bne .Lloc_003c18
    mov r0, r4
    bl import_veneer_000280
    cmp r0, #0
    bne .Lloc_003c18
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #142]

@ File offset 0x3c18.
.Lloc_003c18:
    mov r0, r4
    bl import_veneer_000290
    ldr r0, [r4, #180]
    pop {r4, lr}
    b import_veneer_0003e8

@ File offset 0x3c2c.
.type sub_003c2c, %function
sub_003c2c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #180]
    mov r4, #1
    bl import_veneer_0003f0
    cmp r0, #0
    moveq r4, #0
    mov r0, r5
    bl import_veneer_000298
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3c60.
.type sub_003c60, %function
sub_003c60:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #236
    ldr r0, [r0, #144]
    cmp r0, #0
    ldrne r0, [r4, #144]
    bne .Lloc_004274
    ldr r2, .Lloc_004284
    add r3, r4, #172
    ldr r1, [r4, #164]
    mov r7, #0
    vldmia r3, {s0-s1}
    add r3, r2, #288
    add r5, sp, #4
    vldmia r3, {s2-s3}
    add r3, sp, #60
    mov r8, #8
    mov r0, r4
    vstmia r3, {s2-s3}
    add r3, sp, #56
    str r1, [sp, #56]
    vldr s5, [r2, #312]
    add r2, r2, #296
    vldmia r2, {s2-s4}
    add r2, sp, #36
    vstr s5, [sp, #52]
    vstmia r2, {s2-s4}
    str r1, [sp, #48]
    vstr s1, [sp, #20]
    mov r1, #1
    str r7, [sp, #24]
    stm r5, {r1, r2}
    mov r2, #0
    str r1, [sp, #12]
    add r1, sp, #28
    stm r1, {r7, r8}
    vstr s0, [sp, #16]
    str r3, [sp]
    ldr r1, [r0, #156]
    mov r3, #8
    bl import_veneer_0002a0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #8]
    mov r0, r4
    bl import_veneer_000198
    mov r1, #0
    str r0, [sp, #12]
    bl import_veneer_0002b8
    str r0, [sp, #16]
    ldr r0, [r4, #156]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_003d50
    ldr r1, [r4, #156]
    add r2, r4, #168
    bl import_veneer_0003f8

@ File offset 0x3d50.
.Lloc_003d50:
    str r0, [r4, #180]
    ldr r0, [sp, #12]
    bl import_veneer_000400
    mov r6, r0
    mov r1, #1
    mov r0, r4
    bl import_veneer_000408
    mov r5, r0
    mov r0, r4
    bl import_veneer_000410
    mov r1, r0
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    ldr r0, [r4, #180]
    mov r3, r6
    mov r2, r5
    bl import_veneer_000418
    ldr r0, [r4, #180]
    nop {0}
    bl import_veneer_000420
    ldr r0, [r4, #156]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    blne import_veneer_000478
    str r0, [r4, #192]
    ldr r1, [r4, #156]
    mov r2, #512000
    str r2, [sp]
    add r1, r1, #4
    mov r3, #102400
    ldm r1, {r1, r2}
    bl import_veneer_000480
    ldr r0, [r4, #156]
    ldr r1, [r0, #8]
    mov r0, #152
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_003e08
    ldr r1, [r4, #192]
    mov r2, #1
    bl import_veneer_000488

@ File offset 0x3e08.
.Lloc_003e08:
    str r0, [r4, #188]
    ldr r1, .Lloc_004284
    mov r2, #160
    add r0, sp, #24
    bl import_veneer_000430
    ldr r0, [r4, #156]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #256
    bl import_veneer_000490
    mov r5, #0
    mov r9, #4
    mov sl, #12
    mov fp, #20
    str r0, [r4, #184]

@ File offset 0x3e44.
.Lloc_003e44:
    add r7, r5, r5, lsl #2
    add r0, sp, #24
    add r6, r0, r7, lsl #2
    ldr r1, [sp, #8]
    ldr r2, [sp, #16]
    add r0, sp, #184
    bl import_veneer_0002c8
    ldr r1, [r6]
    add r0, sp, #184
    bl import_veneer_0002d0
    add r0, sp, #184
    nop {0}
    bl import_veneer_0002d8
    ldr r1, [r4, #184]
    str r0, [r1, r5, lsl #5]
    mov r1, #37
    add r0, sp, #184
    bl import_veneer_000350
    ldr r1, [r4, #184]
    add r2, r9, r5, lsl #5
    str r0, [r1, r2]
    mov r1, #39
    add r0, sp, #184
    bl import_veneer_000498
    ldr r1, [r4, #184]
    add r2, r8, r5, lsl #5
    str r0, [r1, r2]
    mov r1, #45
    add r0, sp, #184
    bl import_veneer_000358
    ldr r1, [r4, #184]
    add r2, sl, r5, lsl #5
    str r0, [r1, r2]
    ldr r2, [r4, #184]
    ldr r1, [r6, #4]
    mov r0, #16
    add r3, r0, r5, lsl #5
    mov r0, #24
    str r1, [r2, r3]
    ldr r2, [r4, #184]
    ldr r1, [r6, #8]
    add r3, fp, r5, lsl #5
    str r1, [r2, r3]
    ldr r2, [r4, #184]
    ldr r1, [r6, #12]
    add r3, r0, r5, lsl #5
    mov r0, #28
    str r1, [r2, r3]
    ldr r2, [r4, #184]
    ldr r1, [r6, #16]
    add r0, r0, r5, lsl #5
    str r1, [r2, r0]
    mov r1, #51
    add r0, sp, #184
    bl import_veneer_000358
    add r6, r4, r7, lsl #2
    cmp r0, #0
    str r0, [r6, #220]
    bne .Lloc_003f44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3f44.
.Lloc_003f44:
    mov r1, #53
    add r0, sp, #184
    bl import_veneer_000358
    cmp r0, #0
    str r0, [r6, #224]
    bne .Lloc_003f70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3f70.
.Lloc_003f70:
    mov r1, #49
    add r0, sp, #184
    bl import_veneer_000358
    cmp r0, #0
    str r0, [r6, #228]
    bne .Lloc_003f9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3f9c.
.Lloc_003f9c:
    add r0, sp, #184
    bl import_veneer_0002e8
    add r5, r5, #1
    cmp r5, #8
    bcc .Lloc_003e44
    ldr r0, [sp, #8]
    mov r1, #129
    bl import_veneer_0002f0
    movs r5, r0
    nop {0}
    bne .Lloc_003fdc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x3fdc.
.Lloc_003fdc:
    ldr r0, [sp, #8]
    mov r1, #131
    bl import_veneer_0002f0
    movs r6, r0
    nop {0}
    bne .Lloc_004008
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4008.
.Lloc_004008:
    ldr r1, .Lloc_004288
    mov r2, #72
    add r0, sp, #24
    bl import_veneer_000430
    str r5, [sp, #28]
    ldr r0, [sp, #8]
    ldr r3, [sp, #16]
    mov r2, #2
    mov r1, r5
    bl import_veneer_0002f8
    str r0, [sp, #32]
    ldr r0, [sp, #8]
    ldr r3, [sp, #16]
    mov r2, #23
    mov r1, r6
    str r6, [sp, #64]
    bl import_veneer_0002f8
    str r0, [sp, #68]
    mov r1, #2
    str r1, [sp]
    ldr r1, [r4, #156]
    ldr r2, [sp, #8]
    add r3, sp, #24
    mov r0, r4
    bl import_veneer_000300
    add r1, r4, #136
    mov r0, r4
    bl import_veneer_0002a8
    mov r0, r4
    nop {0}
    bl import_veneer_000268
    ldr r6, .Lliteral_00428c
    mov r5, r0
    mov r1, #0
    mov r2, r6
    bl import_veneer_000308
    mov r2, r6
    mov r1, #1
    mov r0, r5
    bl import_veneer_000308
    ldr r1, [sp, #8]
    ldr r2, [sp, #16]
    add r0, sp, #24
    bl import_veneer_0002c8
    mov r1, #123
    add r0, sp, #24
    bl import_veneer_000350
    str r0, [r4, #204]
    add r0, sp, #24
    bl import_veneer_0002e8
    ldr r1, [sp, #8]
    ldr r2, [sp, #16]
    add r0, sp, #24
    bl import_veneer_0002c8
    mov r1, #127
    add r0, sp, #24
    bl import_veneer_000350
    mov r1, r0
    str r0, [r4, #208]
    ldr r0, [sp, #12]
    mov r2, #23
    bl import_veneer_000428
    add r0, sp, #24
    nop {0}
    bl import_veneer_0002e8
    ldr r1, [sp, #8]
    ldr r2, [sp, #16]
    add r0, sp, #24
    bl import_veneer_0002c8
    mov r1, #125
    add r0, sp, #24
    bl import_veneer_000350
    str r0, [r4, #212]
    add r0, sp, #24
    bl import_veneer_0002e8
    ldr r1, [sp, #8]
    ldr r2, [sp, #16]
    add r0, sp, #24
    bl import_veneer_0002c8
    mov r1, #131
    add r0, sp, #24
    bl import_veneer_0002d0
    mov r1, #21
    add r0, sp, #24
    bl import_veneer_000350
    str r0, [r4, #196]
    add r0, sp, #24
    bl import_veneer_0002e8
    ldr r1, [sp, #8]
    ldr r2, [sp, #16]
    add r0, sp, #24
    bl import_veneer_0002c8
    mov r1, #129
    add r0, sp, #24
    bl import_veneer_0002d0
    mov r1, #0
    add r0, sp, #24
    bl import_veneer_000350
    mov r1, r0
    str r0, [r4, #200]
    ldr r0, [sp, #12]
    mov r2, #39
    bl import_veneer_000428
    add r0, sp, #24
    nop {0}
    bl import_veneer_0002e8
    mov r6, #0
    vldr s0, .Lliteral_004290
    str r6, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    mov r1, r6
    mov r0, r4
    bl sub_007334
    mov r1, #0
    mov r0, r4
    bl sub_0071e8
    mov r0, r4
    strb r6, [r4, #141]
    bl import_veneer_000198
    mov r5, r0
    ldrb r0, [r4, #141]
    cmp r0, #0
    beq .Lloc_004204
    cmp r0, #1
    beq .Lloc_00423c
    b .Lloc_004268

@ File offset 0x4204.
.Lloc_004204:
    mov r3, #0
    mov r2, #7
    mov r1, r3
    mov r0, r5
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, #6
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    b .Lloc_004268

@ File offset 0x423c.
.Lloc_00423c:
    mov r3, #0
    mov r2, #6
    mov r1, r3
    mov r0, r5
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, #7
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_0002c0

@ File offset 0x4268.
.Lloc_004268:
    ldr r0, [r4, #144]
    add r0, r0, #1
    str r0, [r4, #144]

@ File offset 0x4274.
.Lloc_004274:
    cmp r0, #1
    add sp, sp, #236
    movne r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4284.
.Lloc_004284:
    .fill 0x4, 1, 0x00

@ File offset 0x4288.
.Lloc_004288:
    .fill 0x4, 1, 0x00

@ File offset 0x428c.
.Lliteral_00428c:
    .word 0x00050006

@ File offset 0x4290.
.Lliteral_004290:
    .fill 0x4, 1, 0x00

@ File offset 0x4294.
.type sub_004294, %function
sub_004294:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000310
    ldr r1, .Lloc_0043e8
    mov ip, r0
    mov r6, #0
    add r3, r1, #120
    add r0, r3, #40
    str r0, [ip, #136]
    str r1, [ip]
    add r2, r3, #24
    str r2, [ip, #132]
    str r3, [ip, #128]
    str r6, [ip, #156]
    str r6, [ip, #160]
    str r6, [ip, #164]
    str r6, [ip, #172]
    str r6, [ip, #176]
    ldr r1, .Lloc_0043ec
    mov r3, #8
    mov r2, #20
    add r0, ip, #216
    str r6, [ip, #168]
    bl import_veneer_000440
    sub r4, r0, #216
    mov r0, #2
    strb r6, [r4, #142]
    str r6, [r4, #144]
    str r6, [r4, #148]
    strb r0, [r4, #152]
    str r6, [r4, #188]
    str r6, [r4, #192]
    str r6, [r4, #180]
    str r6, [r4, #184]
    str r6, [r4, #196]
    str r6, [r4, #200]
    str r6, [r4, #204]
    str r6, [r4, #212]
    str r6, [r4, #208]
    str r6, [r4, #380]
    str r6, [r4, #376]
    strb r6, [r4, #140]
    strb r6, [r4, #141]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_00436c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x436c.
.Lloc_00436c:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_00438c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x438c.
.Lloc_00438c:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_0043ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x43ac.
.Lloc_0043ac:
    ldr r0, [r5, #20]
    cmp r0, #0
    bne .Lloc_0043cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x43cc.
.Lloc_0043cc:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #156
    ldr r5, [r5, #20]
    str r5, [r4, #176]
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x43e8.
.Lloc_0043e8:
    .fill 0x4, 1, 0x00

@ File offset 0x43ec.
.Lloc_0043ec:
    .fill 0x4, 1, 0x00

@ File offset 0x43f0.
.type sub_0043f0, %function
sub_0043f0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_release_result_at_0043f0, 0x10
#else
    push {r4, lr}
    bl sub_004400
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4400.
.type sub_004400, %function
sub_004400:
    ldr r1, .Lloc_0044d4
    push {r4, r5, r6, lr}
    mov r4, r0
    add r3, r1, #120
    ldr r0, [r0, #188]
    str r1, [r4]
    add r1, r4, #132
    add r2, r3, #24
    add ip, r3, #40
    str r3, [r4, #128]
    stm r1, {r2, ip}
    cmp r0, #0
    mov r5, #0
    beq .Lloc_004468
    bl import_veneer_000380
    ldr r0, [r4, #188]
    bl import_veneer_0004a8
    ldr r0, [r4, #188]
    bl import_veneer_0004b0
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_004468
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #188]

@ File offset 0x4468.
.Lloc_004468:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_004484
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0x4484.
.Lloc_004484:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_0044a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #180]

@ File offset 0x44a0.
.Lloc_0044a0:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_0044b4
    bl import_veneer_0004b8
    str r5, [r4, #184]

@ File offset 0x44b4.
.Lloc_0044b4:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000328

@ File offset 0x44d4.
.Lloc_0044d4:
    .fill 0x4, 1, 0x00

@ File offset 0x44d8.
.type sub_0044d8, %function
sub_0044d8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #148
    mov r6, r1
    mov r4, r0
    bl import_veneer_000198
    str r0, [sp, #28]
    ldrb r9, [r6, #208]
    ldrb r7, [r6, #209]
    mov r8, #6
    mov r5, #0

@ File offset 0x4500.
.Lloc_004500:
    mov r2, #0
    add r0, r4, r5, lsl #4
    ldr r1, [r0, #176]
    ldr r0, [sp, #28]
    bl import_veneer_0002e0
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_004500
    mov r8, #6
    mov r5, #0

@ File offset 0x4528.
.Lloc_004528:
    mov r2, #0
    add r0, r4, r5, lsl #4
    ldr r1, [r0, #272]
    ldr r0, [sp, #28]
    bl import_veneer_0002e0
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_004528
    mov r8, #4
    mov r5, #0

@ File offset 0x4550.
.Lloc_004550:
    mov r2, #0
    add r0, r5, r5, lsl #2
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #416]
    ldr r0, [sp, #28]
    bl import_veneer_0002e0
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_004550
    mov r0, r4
    bl import_veneer_000198
    mov sl, r0
    ldr r0, .Lloc_004b30
    mov r8, #8
    mov r5, #0
    add fp, sp, #32
    vldmia r0, {s0-s7}
    add r0, sp, #32
    vstmia r0, {s0-s7}

@ File offset 0x459c.
.Lloc_00459c:
    mov r3, #0
    mov r1, r3
    mov r0, sl
    ldr r2, [fp, r5, lsl #2]
    bl import_veneer_0004a0
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_00459c
    ldrb r0, [r6, #11]
    cmp r0, #1
    beq .Lloc_004aa8
    cmp r9, #7
    cmpne r9, #8
    mov r5, #1
    mov fp, #0
    beq .Lloc_004620
    cmp r9, #9
    cmpne r9, #10
    beq .Lloc_004620
    cmp r9, #5
    cmpne r9, #6
    beq .Lloc_00462c
    cmp r7, #0
    cmpne r7, #1
    streq fp, [r4, #168]
    beq .Lloc_00465c
    cmp r7, #2
    moveq r0, #7
    beq .Lloc_004624
    cmp r7, #3
    streq r5, [r4, #168]
    beq .Lloc_00465c
    b .Lloc_004648

@ File offset 0x4620.
.Lloc_004620:
    mov r0, #4

@ File offset 0x4624.
.Lloc_004624:
    str r0, [r4, #168]
    b .Lloc_00465c

@ File offset 0x462c.
.Lloc_00462c:
    cmp r7, #0
    cmpne r7, #1
    moveq r0, #2
    beq .Lloc_004624
    cmp r7, #3
    moveq r0, #3
    beq .Lloc_004624

@ File offset 0x4648.
.Lloc_004648:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x465c.
.Lloc_00465c:
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [r4, #168]
    ldr r0, [sp, #28]
    mov r1, #0
    bl import_veneer_0002c0
    mov r1, r6
    mov r0, r4
    bl sub_00793c
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    strh fp, [sp, #16]
    strb fp, [sp, #18]
    strb fp, [sp, #20]
    mov r8, #6
    mov r5, #0
    strb fp, [sp, #19]
    strb fp, [sp, #21]
    str fp, [sp, #24]

@ File offset 0x46b0.
.Lloc_0046b0:
    mov r2, r5
    add r1, sp, #16
    mov r0, r6
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_004728
    add r9, r4, r5, lsl #4
    ldr r0, [sp, #28]
    ldr r1, [r9, #176]
    mov r2, #1
    bl import_veneer_0002e0
    ldr r0, [r4, #500]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str fp, [sp]
    ldr ip, [r4, #520]
    add sl, r4, r5, lsl #2
    mov r2, r0
    ldr r1, [sl, #368]
    add r3, sp, #16
    mov r0, ip
    bl import_veneer_0004c8
    mov r3, #0
    ldr r1, [r9, #180]
    ldr r0, [sl, #368]
    mov r2, r3
    bl import_veneer_0004d0

@ File offset 0x4728.
.Lloc_004728:
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_0046b0
    mov r8, #6
    mov r5, #0

@ File offset 0x473c.
.Lloc_00473c:
    mov r2, r5
    add r1, sp, #16
    mov r0, r6
    bl import_veneer_0004d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0047b0
    add r9, r4, r5, lsl #4
    ldr r0, [sp, #28]
    ldr r1, [r9, #272]
    mov r2, #1
    bl import_veneer_0002e0
    ldr r0, [r4, #500]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add sl, r4, r5, lsl #2
    str fp, [sp]
    mov r2, r0
    ldr r1, [sl, #392]
    ldr r0, [r4, #520]
    add r3, sp, #16
    bl import_veneer_0004c8
    mov r3, #0
    ldr r1, [r9, #276]
    ldr r0, [sl, #392]
    mov r2, r3
    bl import_veneer_0004d0

@ File offset 0x47b0.
.Lloc_0047b0:
    add r5, r5, #1
    cmp r8, r5
    bhi .Lloc_00473c
    ldr r0, [r6, #16]
    add r5, r4, #416
    bl import_veneer_0004e0
    cmp r0, #0
    nop {0}
    beq .Lloc_004854
    ldr r2, [r6, #16]
    ldr r1, [r5, #12]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    ldr r2, [r6, #16]
    ldr r1, [r5, #16]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    add r0, sp, #32
    nop {0}
    bl sub_006a74
    add r2, r6, #12
    add r1, sp, #32
    mov r0, r6
    bl import_veneer_0004f0
    ldr r0, [r5, #4]
    add r1, r6, #12
    str r0, [sp, #32]
    ldr r0, [r5, #8]
    str r0, [sp, #40]
    ldr r0, [r5]
    str r0, [sp, #36]
    ldr r0, [r5]
    str r0, [sp, #44]
    mov r0, r6
    bl import_veneer_0004f8
    ldr ip, [r4, #524]
    mov r3, r0
    ldr r1, [r4, #528]
    add r2, sp, #32
    mov r0, ip
    bl import_veneer_000500

@ File offset 0x4854.
.Lloc_004854:
    ldr r0, [r6, #112]
    add r5, r4, #436
    bl import_veneer_0004e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0048ec
    ldr r2, [r6, #112]
    ldr r1, [r5, #12]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    ldr r2, [r6, #112]
    ldr r1, [r5, #16]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    add r0, sp, #32
    nop {0}
    bl sub_006a74
    add r2, r6, #108
    add r1, sp, #32
    mov r0, r6
    bl import_veneer_0004f0
    ldr r0, [r5, #4]
    add r1, r6, #108
    str r0, [sp, #32]
    ldr r0, [r5, #8]
    str r0, [sp, #40]
    ldr r0, [r5]
    str r0, [sp, #36]
    ldr r0, [r5]
    str r0, [sp, #44]
    mov r0, r6
    bl import_veneer_0004f8
    ldr ip, [r4, #524]
    mov r3, r0
    ldr r1, [r4, #532]
    add r2, sp, #32
    mov r0, ip
    bl import_veneer_000500

@ File offset 0x48ec.
.Lloc_0048ec:
    ldr r0, [r6, #160]
    add r5, r4, #456
    bl import_veneer_0004e0
    cmp r0, #0
    nop {0}
    beq .Lloc_004984
    ldr r2, [r6, #160]
    ldr r1, [r5, #12]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    ldr r2, [r6, #160]
    ldr r1, [r5, #16]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    add r0, sp, #32
    nop {0}
    bl sub_006a74
    add r2, r6, #156
    add r1, sp, #32
    mov r0, r6
    bl import_veneer_0004f0
    ldr r0, [r5, #4]
    add r1, r6, #156
    str r0, [sp, #32]
    ldr r0, [r5, #8]
    str r0, [sp, #40]
    ldr r0, [r5]
    str r0, [sp, #36]
    ldr r0, [r5]
    str r0, [sp, #44]
    mov r0, r6
    bl import_veneer_0004f8
    ldr ip, [r4, #524]
    mov r3, r0
    ldr r1, [r4, #536]
    add r2, sp, #32
    mov r0, ip
    bl import_veneer_000500

@ File offset 0x4984.
.Lloc_004984:
    ldr r0, [r6, #64]
    add r5, r4, #476
    bl import_veneer_0004e0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a1c
    ldr r2, [r6, #64]
    ldr r1, [r5, #12]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    ldr r2, [r6, #64]
    ldr r1, [r5, #16]
    ldr r0, [sp, #28]
    bl import_veneer_0004e8
    add r0, sp, #32
    nop {0}
    bl sub_006a74
    add r2, r6, #60
    add r1, sp, #32
    mov r0, r6
    bl import_veneer_0004f0
    ldr r0, [r5, #4]
    add r1, r6, #60
    str r0, [sp, #32]
    ldr r0, [r5, #8]
    str r0, [sp, #40]
    ldr r0, [r5]
    str r0, [sp, #36]
    ldr r0, [r5]
    str r0, [sp, #44]
    mov r0, r6
    bl import_veneer_0004f8
    ldr ip, [r4, #524]
    mov r3, r0
    ldr r1, [r4, #540]
    add r2, sp, #32
    mov r0, ip
    bl import_veneer_000500

@ File offset 0x4a1c.
.Lloc_004a1c:
    mov r1, #4
    stm sp, {r1, fp}
    mov r0, #1
    str r0, [sp, #12]
    mov r0, #672
    str fp, [sp, #8]
    ldrh r3, [r0, r6]
    ldr r1, [r4, #164]
    ldr r0, [sp, #28]
    mov r2, #13
    bl import_veneer_000508
    ldr r1, [r4, #144]
    ldr r0, [sp, #28]
    mov r2, #1
    bl import_veneer_0002e0
    cmp r7, #0
    nop {0}
    beq .Lloc_004ab0
    cmp r7, #1
    beq .Lloc_004acc
    cmp r7, #2
    beq .Lloc_004ae8
    ldr r1, [r4, #144]
    cmp r7, #3
    beq .Lloc_004b04
    ldr r0, [sp, #28]
    mov r2, #0
    bl import_veneer_0002e0

@ File offset 0x4a8c.
.Lloc_004a8c:
    ldrb r0, [r6, #212]
    ldr r1, [r4, #148]
    cmp r0, #1
    beq .Lloc_004b1c
    ldr r0, [sp, #28]
    mov r2, #0
    bl import_veneer_0002e0

@ File offset 0x4aa8.
.Lloc_004aa8:
    add sp, sp, #148
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4ab0.
.Lloc_004ab0:
    ldr r1, [r4, #144]
    ldr r0, [sp, #28]
    mov r2, #70
    bl import_veneer_000428
    nop {0}
    nop {0}
    b .Lloc_004a8c

@ File offset 0x4acc.
.Lloc_004acc:
    ldr r1, [r4, #144]
    ldr r0, [sp, #28]
    mov r2, #71
    bl import_veneer_000428
    nop {0}
    nop {0}
    b .Lloc_004a8c

@ File offset 0x4ae8.
.Lloc_004ae8:
    ldr r1, [r4, #144]
    ldr r0, [sp, #28]
    mov r2, #72
    bl import_veneer_000428
    nop {0}
    nop {0}
    b .Lloc_004a8c

@ File offset 0x4b04.
.Lloc_004b04:
    ldr r0, [sp, #28]
    mov r2, #73
    bl import_veneer_000428
    nop {0}
    nop {0}
    b .Lloc_004a8c

@ File offset 0x4b1c.
.Lloc_004b1c:
    ldr r0, [sp, #28]
    mov r2, #1
    bl import_veneer_0002e0
    add sp, sp, #148
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4b30.
.Lloc_004b30:
    .fill 0x4, 1, 0x00

@ File offset 0x4b34.
.type sub_004b34, %function
sub_004b34:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r7, r0, #256
    ldrb r0, [r0, #496]
    sub sp, sp, #8
    mov r4, r1
    cmp r0, #0
    beq .Lloc_004b88
    ands r0, r4, #255
    cmpne r0, #1
    bne .Lloc_004b80
    mov r0, r5
    bl import_veneer_000198
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #504]
    mov r2, r4
    bl import_veneer_000278

@ File offset 0x4b80.
.Lloc_004b80:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4b88.
.Lloc_004b88:
    mov r0, r5
    bl import_veneer_000198
    mov r8, r0
    mov r6, #4
    mov r4, #0

@ File offset 0x4b9c.
.Lloc_004b9c:
    ldrsb r2, [r7, #240]
    add r0, r4, r4, lsl #2
    add r0, r5, r0, lsl #2
    ldr r1, [r0, #416]
    mov r0, r8
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_004b9c
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4bc8.
.type sub_004bc8, %function
sub_004bc8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_004bc8, 0x4
#else
    b import_veneer_000290
#endif

@ File offset 0x4bcc.
.type sub_004bcc, %function
sub_004bcc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_004c04
    mov r0, r4
    bl import_veneer_000298
    cmp r0, #0
    bne .Lloc_004c00
    ldr r0, [r4, #136]
    add r0, r0, #1
    str r0, [r4, #136]

@ File offset 0x4c00.
.Lloc_004c00:
    mov r0, #0

@ File offset 0x4c04.
.Lloc_004c04:
    pop {r4, pc}

@ File offset 0x4c08.
.type sub_004c08, %function
sub_004c08:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #164
    ldr r0, [r0, #132]
    cmp r0, #0
    beq .Lloc_004c30
    cmp r0, #1
    add sp, sp, #164
    movne r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4c30.
.Lloc_004c30:
    ldr r6, .Lloc_00533c
    ldr r1, [r4, #508]
    add r7, sp, #60
    add r5, r6, #100
    vldr s0, [r4, #512]
    ldm r5, {r5, ip}
    add r9, sp, #52
    vldr s1, [r4, #516]
    mov r2, #0
    stm r7, {r1, r5, ip}
    add r5, r6, #112
    ldr ip, [r6, #108]
    ldr r8, [r6, #124]
    ldm r5, {r5, r7}
    mov r3, #8
    str ip, [sp, #40]
    stm r9, {r1, r8}
    add r8, sp, #44
    mov r1, #1
    stm r8, {r5, r7}
    add r5, sp, #4
    vstr s1, [sp, #20]
    str r2, [sp, #24]
    strd r2, [sp, #28]
    add r2, sp, #40
    stm r5, {r1, r2}
    add r3, sp, #60
    str r1, [sp, #12]
    vstr s0, [sp, #16]
    mov r0, r4
    str r3, [sp]
    ldr r1, [r0, #500]
    mov r3, #8
    mov r2, #0
    bl import_veneer_0002a0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000198
    mov r1, #0
    str r0, [sp, #56]
    bl import_veneer_0002b8
    str r0, [sp, #4]
    ldm r6, {r0, r1, r2, r3, r7, r8, sl, ip}
    add fp, sp, #80
    add r6, r6, #32
    mov r5, #0
    mov r9, #6
    stm fp, {r0, r1, r2, r3, r7, r8, sl, ip}
    add r7, sp, #112
    add sl, r9, #356
    ldm r6, {r0, r1, r2, r3}
    mov r6, r5
    stm r7, {r0, r1, r2, r3}

@ File offset 0x4d10.
.Lloc_004d10:
    add r0, sp, #8
    ldm sp, {r1, r2}
    bl import_veneer_0002c8
    add r8, fp, r6, lsl #3
    add r0, sp, #8
    ldr r1, [r8]
    bl import_veneer_0002d0
    add r0, sp, #8
    nop {0}
    bl import_veneer_0002d8
    add r7, r4, r6, lsl #4
    cmp r0, #0
    str r0, [r7, #176]
    bne .Lloc_004d5c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4d5c.
.Lloc_004d5c:
    mov r1, sl
    add r0, sp, #8
    bl import_veneer_000510
    cmp r0, #0
    str r0, [r7, #180]
    bne .Lloc_004d88
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4d88.
.Lloc_004d88:
    ldr r0, [r8, #4]
    str r5, [r7, #184]!
    add r5, r5, #1
    str r0, [r7, #4]
    add r0, sp, #8
    bl import_veneer_0002e8
    add r6, r6, #1
    cmp r6, r9
    bcc .Lloc_004d10
    ldr r0, .Lloc_00533c
    add lr, sp, #112
    mov r9, #6
    add r1, r0, #48
    ldm r1, {r1, r2, r3, r6, r7, r8, fp, ip}
    stm lr, {r1, r2, r3, r6, r7, r8, fp, ip}
    add r1, r0, #80
    mov r6, #0
    mov fp, sl
    add sl, sp, #112
    ldr r0, [r0, #92]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #156]
    add r0, sp, #144
    stm r0, {r1, r2, r3}

@ File offset 0x4de8.
.Lloc_004de8:
    add r0, sp, #64
    ldm sp, {r1, r2}
    bl import_veneer_0002c8
    add r8, sl, r6, lsl #3
    add r0, sp, #64
    ldr r1, [r8]
    bl import_veneer_0002d0
    add r0, sp, #64
    nop {0}
    bl import_veneer_0002d8
    add r7, r4, r6, lsl #4
    str r0, [r7, #272]
    ldr r0, [r7, #176]
    cmp r0, #0
    bne .Lloc_004e38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4e38.
.Lloc_004e38:
    mov r1, fp
    add r0, sp, #64
    bl import_veneer_000510
    ldr r1, [r7, #180]
    str r0, [r7, #276]
    cmp r1, #0
    bne .Lloc_004e68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4e68.
.Lloc_004e68:
    ldr r0, [r8, #4]
    str r5, [r7, #280]!
    add r5, r5, #1
    str r0, [r7, #4]
    add r0, sp, #64
    bl import_veneer_0002e8
    add r6, r6, #1
    cmp r9, r6
    bhi .Lloc_004de8
    ldr r0, [sp]
    mov r1, #183
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r4, #144]
    bne .Lloc_004eb8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4eb8.
.Lloc_004eb8:
    ldr r0, [sp]
    mov r1, #185
    bl import_veneer_000518
    ldr r1, [r4, #144]
    str r0, [r4, #148]
    cmp r1, #0
    bne .Lloc_004ee8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4ee8.
.Lloc_004ee8:
    ldr r0, [sp]
    mov r1, #220
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r4, #152]
    bne .Lloc_004f14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4f14.
.Lloc_004f14:
    ldr r0, [sp]
    mov r1, #191
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r4, #156]
    bne .Lloc_004f40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4f40.
.Lloc_004f40:
    ldr r0, [sp]
    mov r1, #193
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r4, #160]
    bne .Lloc_004f6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4f6c.
.Lloc_004f6c:
    ldr r0, [sp]
    mov r1, #217
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r4, #164]
    bne .Lloc_004f98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4f98.
.Lloc_004f98:
    ldr r1, [r4, #144]
    ldr r0, [sp, #56]
    add r2, pc, #920  @ .Ldata_005340
    bl import_veneer_000520
    ldr r1, [r4, #148]
    ldr r0, [sp, #56]
    mov r2, #3
    bl import_veneer_000428
    ldr r0, [sp]
    mov r1, #187
    bl import_veneer_000518
    movs r5, r0
    nop {0}
    bne .Lloc_004fe4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x4fe4.
.Lloc_004fe4:
    ldr r0, [sp, #56]
    mov r2, #5
    mov r1, r5
    bl import_veneer_000428
    ldr r0, [sp]
    mov r1, #189
    bl import_veneer_000518
    movs r5, r0
    nop {0}
    bne .Lloc_005020
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5020.
.Lloc_005020:
    ldr r0, [sp, #56]
    mov r2, #6
    mov r1, r5
    bl import_veneer_000428
    ldr r0, [sp]
    add r5, r4, #416
    mov r1, #238
    bl import_veneer_000528
    cmp r0, #0
    str r0, [r5, #4]
    bne .Lloc_005060
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5060.
.Lloc_005060:
    ldr r0, [sp]
    mov r1, #240
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5, #8]
    bne .Lloc_00508c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x508c.
.Lloc_00508c:
    ldr r0, [sp]
    mov r1, #195
    bl import_veneer_000518
    str r0, [r5, #16]
    cmp r0, #0
    str r0, [r5, #12]
    bne .Lloc_0050bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x50bc.
.Lloc_0050bc:
    ldr r0, [sp]
    mov r1, #234
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5]
    bne .Lloc_0050e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x50e8.
.Lloc_0050e8:
    ldr r0, [sp]
    add r5, r4, #436
    mov r1, #242
    bl import_veneer_000528
    cmp r0, #0
    str r0, [r5, #4]
    bne .Lloc_005118
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5118.
.Lloc_005118:
    ldr r0, [sp]
    mov r1, #244
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5, #8]
    bne .Lloc_005144
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5144.
.Lloc_005144:
    ldr r0, [sp]
    mov r1, #197
    bl import_veneer_000518
    str r0, [r5, #16]
    cmp r0, #0
    str r0, [r5, #12]
    bne .Lloc_005174
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5174.
.Lloc_005174:
    ldr r0, [sp]
    mov r1, #235
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5]
    bne .Lloc_0051a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x51a0.
.Lloc_0051a0:
    ldr r0, [sp]
    add r5, r4, #456
    mov r1, #246
    bl import_veneer_000528
    cmp r0, #0
    str r0, [r5, #4]
    bne .Lloc_0051d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x51d0.
.Lloc_0051d0:
    ldr r0, [sp]
    mov r1, #248
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5, #8]
    bne .Lloc_0051fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x51fc.
.Lloc_0051fc:
    ldr r0, [sp]
    mov r1, #199
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r5, #12]
    bne .Lloc_005228
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5228.
.Lloc_005228:
    ldr r0, [sp]
    mov r1, #276
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r5, #16]
    bne .Lloc_005254
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5254.
.Lloc_005254:
    ldr r0, [sp]
    mov r1, #236
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5]
    bne .Lloc_005280
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5280.
.Lloc_005280:
    ldr r0, [sp]
    add r5, r4, #476
    mov r1, #250
    bl import_veneer_000528
    cmp r0, #0
    str r0, [r5, #4]
    bne .Lloc_0052b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x52b0.
.Lloc_0052b0:
    ldr r0, [sp]
    mov r1, #252
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5, #8]
    bne .Lloc_0052dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x52dc.
.Lloc_0052dc:
    ldr r0, [sp]
    mov r1, #201
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r5, #12]
    bne .Lloc_005308
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5308.
.Lloc_005308:
    ldr r1, .Lliteral_005344
    ldr r0, [sp]
    bl import_veneer_000518
    cmp r0, #0
    str r0, [r5, #16]
    bne .Lloc_005334
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5334.
.Lloc_005334:
    mov r1, #237
    b .Lloc_005348

@ File offset 0x533c.
.Lloc_00533c:
    .fill 0x4, 1, 0x00

@ File offset 0x5340.
.Ldata_005340:
    .fill 0x4, 1, 0x00

@ File offset 0x5344.
.Lliteral_005344:
    .word 0x00000116

@ File offset 0x5348.
.Lloc_005348:
    ldr r0, [sp]
    bl import_veneer_000368
    cmp r0, #0
    str r0, [r5]
    bne .Lloc_005370
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5370.
.Lloc_005370:
    mov r6, #6
    mov r5, #0

@ File offset 0x5378.
.Lloc_005378:
    ldr r0, [r4, #500]
    ldr r1, [r0, #8]
    mov r0, #72
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0053a0
    ldr r1, [r4, #500]
    ldr r1, [r1, #8]
    bl import_veneer_000530

@ File offset 0x53a0.
.Lloc_0053a0:
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, r6
    str r0, [r1, #368]
    bcc .Lloc_005378
    mov r6, #6
    mov r5, #0

@ File offset 0x53bc.
.Lloc_0053bc:
    ldr r0, [r4, #500]
    ldr r1, [r0, #8]
    mov r0, #72
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0053e4
    ldr r1, [r4, #500]
    ldr r1, [r1, #8]
    bl import_veneer_000530

@ File offset 0x53e4.
.Lloc_0053e4:
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, r6
    str r0, [r1, #392]
    bcc .Lloc_0053bc
    ldr r0, [r4, #132]
    add r0, r0, #1
    str r0, [r4, #132]
    add sp, sp, #164
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5410.
.type sub_005410, %function
sub_005410:
    ldr r2, .Lliteral_00542c
    mov r1, #0
    add r3, r0, #8
    str r1, [r0]
    str r1, [r0, #4]
    stm r3, {r1, r2}
    bx lr

@ File offset 0x542c.
.Lliteral_00542c:
    .word 0x0000ffff

@ File offset 0x5430.
.type sub_005430, %function
sub_005430:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000310
    ldr r1, .Lloc_0055c4
    mov r3, #6
    mov r2, #16
    str r1, [r0], #176
    ldr r1, .Lloc_0055c8
    bl import_veneer_000440
    ldr r1, .Lloc_0055c8
    mov r3, #6
    mov r2, #16
    add r0, r0, #96
    bl import_veneer_000440
    sub r4, r0, #272
    mov r6, #0
    str r6, [r0, #228]!
    mov r1, #80
    str r6, [r0, #4]
    str r6, [r0, #8]
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #24]
    str r6, [r0, #20]
    str r6, [r0, #28]
    str r6, [r0, #32]
    str r6, [r0, #36]
    str r6, [r0, #40]
    strb r6, [r4, #128]
    str r6, [r4, #132]
    mov r0, #1
    str r6, [r4, #136]
    strb r0, [r4, #496]
    str r6, [r4, #140]
    str r6, [r4, #144]
    str r6, [r4, #148]
    str r6, [r4, #152]
    str r6, [r4, #156]
    rsb r0, r0, r0, lsl #16
    str r6, [r4, #160]
    str r0, [r4, #168]
    str r6, [r4, #164]
    str r0, [r4, #172]
    add r0, r4, #416
    bl import_veneer_000538
    str r6, [r4, #368]
    str r6, [r4, #372]
    str r6, [r4, #376]
    str r6, [r4, #380]
    str r6, [r4, #384]
    str r6, [r4, #388]
    str r6, [r4, #392]
    str r6, [r4, #396]
    str r6, [r4, #400]
    str r6, [r4, #404]
    str r6, [r4, #408]
    str r6, [r4, #412]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_005540
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5540.
.Lloc_005540:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_005560
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5560.
.Lloc_005560:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_005580
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5580.
.Lloc_005580:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_0055a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x55a0.
.Lloc_0055a0:
    vldmia r5, {s0-s7}
    add r0, r4, #500
    add r5, r5, #32
    add r3, r4, #532
    vstmia r0, {s0-s7}
    ldm r5, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x55c4.
.Lloc_0055c4:
    .fill 0x4, 1, 0x00

@ File offset 0x55c8.
.Lloc_0055c8:
    .fill 0x4, 1, 0x00

@ File offset 0x55cc.
.type sub_0055cc, %function
sub_0055cc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, .Lloc_005674
    mov r7, #6
    mov r8, r4
    str r0, [r5]

@ File offset 0x55e8.
.Lloc_0055e8:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #368]
    cmp r0, #0
    beq .Lloc_005608
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #368]

@ File offset 0x5608.
.Lloc_005608:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0055e8
    mov r7, #6
    mov r4, #0

@ File offset 0x561c.
.Lloc_00561c:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #392]
    cmp r0, #0
    beq .Lloc_00563c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #392]

@ File offset 0x563c.
.Lloc_00563c:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_00561c
    mov r0, r5
    bl import_veneer_000318
    mov r0, r5
    nop {0}
    bl import_veneer_000320
    mov r0, r5
    nop {0}
    bl import_veneer_000328
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x5674.
.Lloc_005674:
    .fill 0x4, 1, 0x00

@ File offset 0x5678.
.type sub_005678, %function
sub_005678:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, .Lloc_005714
    mov r7, #6
    mov r8, r4
    str r0, [r5]

@ File offset 0x5694.
.Lloc_005694:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #368]
    cmp r0, #0
    beq .Lloc_0056b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #368]

@ File offset 0x56b4.
.Lloc_0056b4:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_005694
    mov r7, #6
    mov r4, #0

@ File offset 0x56c8.
.Lloc_0056c8:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #392]
    cmp r0, #0
    beq .Lloc_0056e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #392]

@ File offset 0x56e8.
.Lloc_0056e8:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0056c8
    mov r0, r5
    bl import_veneer_000318
    mov r0, r5
    nop {0}
    bl import_veneer_000320
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000328

@ File offset 0x5714.
.Lloc_005714:
    .fill 0x4, 1, 0x00

@ File offset 0x5718.
.type sub_005718, %function
sub_005718:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl sub_00686c
    mov r6, r0
    ldr r0, [r4, #24]
    ldr r5, [r4, #4]
    ldr r7, [r0]
    cmp r5, #2
    beq .Lloc_005748
    cmp r5, #5
    beq .Lloc_0058c0
    b .Lloc_00588c

@ File offset 0x5748.
.Lloc_005748:
    ldrb r2, [r4, #50]
    add r1, r4, #48
    cmp r2, #1
    beq .Lloc_005790
    ldrb r3, [r1, #1]
    mov r2, #1
    cmp r3, #1
    moveq r6, #2
    strbeq r2, [r0, #16]
    beq .Lloc_005ae8
    ldrb r1, [r1]
    cmp r1, #0
    beq .Lloc_0057a0
    cmp r1, #1
    cmpne r1, #2
    cmpne r1, #3
    beq .Lloc_0057b0
    b .Lloc_0057d8

@ File offset 0x5790.
.Lloc_005790:
    mov r1, #5
    mov r6, #2
    strb r1, [r0, #16]
    b .Lloc_005ae8

@ File offset 0x57a0.
.Lloc_0057a0:
    mov r1, #2
    mov r6, r1
    strb r1, [r0, #16]
    b .Lloc_005ae8

@ File offset 0x57b0.
.Lloc_0057b0:
    add r3, r1, r1, lsl #1
    ldr r1, [r7, #48]
    add r1, r1, r3, lsl #2
    ldr r1, [r1, #180]
    cmp r1, #0
    beq .Lloc_0057f8
    cmp r1, #1
    beq .Lloc_005840
    cmp r1, #2
    beq .Lloc_0058a8

@ File offset 0x57d8.
.Lloc_0057d8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_005ae8

@ File offset 0x57f8.
.Lloc_0057f8:
    ldr r1, [r0, #8]
    ldrb r1, [r1, #10]
    cmp r1, #1
    beq .Lloc_005824
    str r2, [r0, #12]
    ldr r0, [r4]
    mov r1, #9
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    b .Lloc_005888

@ File offset 0x5824.
.Lloc_005824:
    ldr r0, [r4]
    mov r1, #19
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_00588c

@ File offset 0x5840.
.Lloc_005840:
    ldr r0, [r0, #8]
    mov r3, #0
    add r0, r0, #11264
    ldrb r0, [r0, #112]
    str r2, [sp]
    cmp r0, #1
    beq .Lloc_005878
    mov r2, #13
    mov r1, #53
    mov r0, r4
    bl sub_0067d0
    nop {0}
    nop {0}
    b .Lloc_005888

@ File offset 0x5878.
.Lloc_005878:
    mov r2, #16
    mov r1, #57
    mov r0, r4
    bl sub_0067d0

@ File offset 0x5888.
.Lloc_005888:
    mov r5, r0

@ File offset 0x588c.
.Lloc_00588c:
    cmp r5, #13
    beq .Lloc_0058d0
    cmp r5, #14
    beq .Lloc_0058e8
    cmp r5, #15
    beq .Lloc_005904
    b .Lloc_0059b0

@ File offset 0x58a8.
.Lloc_0058a8:
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    b .Lloc_005888

@ File offset 0x58c0.
.Lloc_0058c0:
    mov r1, #4
    mov r6, #2
    strb r1, [r0, #16]
    b .Lloc_005ae8

@ File offset 0x58d0.
.Lloc_0058d0:
    ldr r0, [r4, #24]
    ldrd r0, [r0, #4]
    bl import_veneer_000540
    mov r5, #14
    nop {0}
    b .Lloc_005ae8

@ File offset 0x58e8.
.Lloc_0058e8:
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    bl import_veneer_000548
    cmp r0, #1
    movne r5, #15
    strb r0, [r4, #68]
    b .Lloc_005ae8

@ File offset 0x5904.
.Lloc_005904:
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_005930
    cmp r0, #2
    beq .Lloc_005958
    cmp r0, #5
    beq .Lloc_005978
    cmp r0, #3
    cmpne r0, #4
    beq .Lloc_005998
    b .Lloc_005ae8

@ File offset 0x5930.
.Lloc_005930:
    mov r0, r7
    bl sub_007930
    mov r3, #1
    mov r2, #0
    mov r1, #56
    mov r0, r4
    bl sub_00677c
    nop {0}
    nop {0}
    b .Lloc_0059ac

@ File offset 0x5958.
.Lloc_005958:
    mov r3, #1
    mov r2, #0
    mov r1, #54
    mov r0, r4
    bl sub_00677c
    nop {0}
    nop {0}
    b .Lloc_0059ac

@ File offset 0x5978.
.Lloc_005978:
    mov r3, #1
    mov r2, #0
    mov r1, #101
    mov r0, r4
    bl sub_00677c
    mov r5, r0
    nop {0}
    b .Lloc_0059b0

@ File offset 0x5998.
.Lloc_005998:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2

@ File offset 0x59ac.
.Lloc_0059ac:
    mov r5, r0

@ File offset 0x59b0.
.Lloc_0059b0:
    cmp r5, #16
    beq .Lloc_0059cc
    cmp r5, #17
    beq .Lloc_0059e4
    cmp r5, #18
    beq .Lloc_005a00
    b .Lloc_005a84

@ File offset 0x59cc.
.Lloc_0059cc:
    ldr r0, [r4, #24]
    ldrd r0, [r0, #4]
    bl import_veneer_000550
    mov r5, #17
    nop {0}
    b .Lloc_005ae8

@ File offset 0x59e4.
.Lloc_0059e4:
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    bl import_veneer_000558
    cmp r0, #1
    movne r5, #18
    strb r0, [r4, #69]
    b .Lloc_005ae8

@ File offset 0x5a00.
.Lloc_005a00:
    ldrb r0, [r4, #69]
    cmp r0, #0
    beq .Lloc_005a24
    cmp r0, #2
    beq .Lloc_005a4c
    cmp r0, #3
    cmpne r0, #4
    beq .Lloc_005a6c
    b .Lloc_005ae8

@ File offset 0x5a24.
.Lloc_005a24:
    mov r0, r7
    bl sub_007930
    mov r3, #1
    mov r2, #0
    mov r1, #59
    mov r0, r4
    bl sub_00677c
    nop {0}
    nop {0}
    b .Lloc_005a80

@ File offset 0x5a4c.
.Lloc_005a4c:
    mov r3, #1
    mov r2, #0
    mov r1, #58
    mov r0, r4
    bl sub_00677c
    nop {0}
    nop {0}
    b .Lloc_005a80

@ File offset 0x5a6c.
.Lloc_005a6c:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2

@ File offset 0x5a80.
.Lloc_005a80:
    mov r5, r0

@ File offset 0x5a84.
.Lloc_005a84:
    cmp r5, #19
    bne .Lloc_005ae8
    mov r0, r7
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_005ae8
    ldrb r0, [r7, #84]
    cmp r0, #3
    cmpne r0, #4
    bne .Lloc_005ae8
    mov r0, r7
    bl sub_007798
    mov r0, r7
    nop {0}
    bl sub_000b74
    cmp r0, #0
    cmpne r0, #1
    beq .Lloc_005af8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0

@ File offset 0x5ae8.
.Lloc_005ae8:
    cmp r6, #2
    str r5, [r4, #4]
    bne .Lloc_005b40
    b .Lloc_005b1c

@ File offset 0x5af8.
.Lloc_005af8:
    ldr r1, [r4, #24]
    str r0, [r1, #12]
    ldr r0, [r4]
    mov r1, #9
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_005ae8

@ File offset 0x5b1c.
.Lloc_005b1c:
    ldr r0, [r4, #24]
    ldrb r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_005b40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5b40.
.Lloc_005b40:
    mov r0, r6
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5b48.
.type sub_005b48, %function
sub_005b48:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_sequence_value_at_005b48, 0x24
    .set .Lloc_005b68, sub_005b48 + 0x20
#else
    push {r4, lr}
    mov r4, r0
    bl sub_006478
    cmp r0, #0
    beq .Lloc_005b68
    mov r0, r4
    bl sub_0063ac
    mov r0, #2

@ File offset 0x5b68.
.Lloc_005b68:
    pop {r4, pc}
#endif

@ File offset 0x5b6c.
.type sub_005b6c, %function
sub_005b6c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #24]
    mov r7, r1
    ldr r6, [r0]
    mov r0, r4
    bl sub_0080d0
    cmp r7, #0
    mov r5, r0
    beq .Lloc_005bb8
    cmp r5, #13
    mov r0, #1
    beq .Lloc_005bcc
    cmp r5, #16
    beq .Lloc_005bec
    cmp r5, #19
    beq .Lloc_005c10
    b .Lloc_005c20

@ File offset 0x5bb8.
.Lloc_005bb8:
    mov r0, r4
    bl sub_0063ac
    nop {0}
    nop {0}
    b .Lloc_005c20

@ File offset 0x5bcc.
.Lloc_005bcc:
    str r0, [sp]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    ldr r1, [r6, #20]
    mov r3, #1
    mov r2, #55
    ldr r0, [r0]
    b .Lloc_005c08

@ File offset 0x5bec.
.Lloc_005bec:
    str r0, [sp]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    ldr r1, [r6, #20]
    mov r3, #1
    mov r2, #67
    ldr r0, [r0]

@ File offset 0x5c08.
.Lloc_005c08:
    bl sub_0076e0
    b .Lloc_005c20

@ File offset 0x5c10.
.Lloc_005c10:
    ldr r0, [r4, #24]
    ldr r1, [r0, #8]
    ldr r0, [r0]
    bl sub_0009dc

@ File offset 0x5c20.
.Lloc_005c20:
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5c2c.
.type sub_005c2c, %function
sub_005c2c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_write_fields_return_at_005c2c, 0x24
    .set .Lloc_005c4c, sub_005c2c + 0x20
#else
    push {r4, lr}
    bl sub_00635c
    ldr r1, .Lloc_005c4c
    str r1, [r0]
    mov r1, #3
    strb r1, [r0, #68]
    strb r1, [r0, #69]
    pop {r4, pc}

@ File offset 0x5c4c.
.Lloc_005c4c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5c50.
.type sub_005c50, %function
sub_005c50:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_release_result_at_005c50, 0x10
#else
    push {r4, lr}
    bl sub_006340
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x5c60.
.type sub_005c60, %function
sub_005c60:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_005c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5c84.
.Lloc_005c84:
    mov r2, #0
    str r4, [r5, #24]
    mov r1, #1
    strb r2, [r4, #16]
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x5c9c.
.type sub_005c9c, %function
sub_005c9c:
    mov r0, r0

@ File offset 0x5ca0.
.type sub_005ca0, %function
sub_005ca0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_005cd0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_005cc8
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x5cc8.
.Lloc_005cc8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x5cd0.
.Lloc_005cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x5cd4.
.type sub_005cd4, %function
sub_005cd4:
    push {r4, r5, r6, lr}
    mov r5, r1
    bl import_veneer_000560
    ldr r1, .Lloc_005dec
    mov r4, r0
    vldr s0, .Lliteral_005df0
    str r1, [r0], #88
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0]
    strb r1, [r0, #8]
    str r1, [r4, #100]
    strb r1, [r4, #104]
    str r1, [r4, #124]
    vstr s0, [r4, #128]
    str r1, [r4, #132]
    str r1, [r4, #120]
    str r1, [r4, #148]
    vstr s0, [r4, #152]
    strb r1, [r4, #136]
    strb r1, [r4, #144]
    str r1, [r4, #140]
    str r1, [r4, #156]
    str r1, [r4, #160]
    str r1, [r4, #164]
    strb r1, [r4, #172]
    mov r2, #1
    str r1, [r4, #116]
    str r2, [r4, #168]
    str r1, [r4, #32]
    str r1, [r4, #36]
    str r1, [r4, #44]
    str r1, [r4, #64]
    str r1, [r4, #60]
    str r1, [r4, #68]
    str r1, [r4, #72]
    str r1, [r4, #76]
    str r1, [r4, #80]
    str r1, [r4, #84]
    str r1, [r4, #108]
    str r1, [r4, #176]
    str r1, [r4, #196]
    str r1, [r4, #40]
    str r1, [r4, #48]
    str r1, [r4, #52]
    strb r1, [r4, #56]
    str r1, [r4, #112]
    str r1, [r4, #180]
    str r1, [r4, #184]
    str r1, [r4, #188]
    cmp r5, #0
    strb r1, [r4, #192]
    bne .Lloc_005dbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5dbc.
.Lloc_005dbc:
    str r5, [r4, #116]
    ldr r0, [r5, #24]
    cmp r0, #0
    str r0, [r4, #84]
    bne .Lloc_005de4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x5de4.
.Lloc_005de4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x5dec.
.Lloc_005dec:
    .fill 0x4, 1, 0x00

@ File offset 0x5df0.
.Lliteral_005df0:
    .fill 0x4, 1, 0x00

@ File offset 0x5df4.
.type sub_005df4, %function
sub_005df4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    bne .Lloc_005e20
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0

@ File offset 0x5e20.
.Lloc_005e20:
    cmp r5, #1
    beq .Lloc_005e70
    cmp r5, #4
    beq .Lloc_005ee0
    cmp r5, #7
    beq .Lloc_005f50
    cmp r5, #10
    beq .Lloc_005fbc
    cmp r5, #11
    beq .Lloc_0060d4
    cmp r5, #14
    beq .Lloc_005fdc
    cmp r5, #15
    beq .Lloc_006004
    cmp r5, #17
    mov r6, #1
    beq .Lloc_00602c
    cmp r5, #16
    beq .Lloc_006050
    b .Lloc_006080

@ File offset 0x5e70.
.Lloc_005e70:
    nop {0}
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_0060d4
    ldr r1, [r4, #116]
    ldrb r0, [r1, #28]
    cmp r0, #0
    beq .Lloc_005eac
    cmp r0, #1
    beq .Lloc_005ec8
    b .Lloc_0060d4

@ File offset 0x5eac.
.Lloc_005eac:
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x5ec8.
.Lloc_005ec8:
    ldr r0, [r4]
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x5ee0.
.Lloc_005ee0:
    ldr r0, [r4, #52]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_0060d4
    ldrb r0, [r4, #104]
    cmp r0, #1
    beq .Lloc_005f08
    cmp r0, #2
    beq .Lloc_005fa0
    b .Lloc_0060d4

@ File offset 0x5f08.
.Lloc_005f08:
    mov r0, r4
    bl import_veneer_000578
    ldr r0, [r0, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    bl import_veneer_000580
    ldr r0, [r4]
    mov r1, #6
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x5f50.
.Lloc_005f50:
    ldr r0, [r4, #52]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_0060d4
    ldrb r0, [r4, #96]
    cmp r0, #1
    moveq r5, #8
    beq .Lloc_0060d4
    cmp r0, #3
    beq .Lloc_005f84
    cmp r0, #2
    beq .Lloc_005fa0
    b .Lloc_0060d4

@ File offset 0x5f84.
.Lloc_005f84:
    ldr r0, [r4]
    mov r1, #16
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x5fa0.
.Lloc_005fa0:
    ldr r0, [r4]
    mov r1, #17
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x5fbc.
.Lloc_005fbc:
    ldr r0, [r4, #64]
    ldr r0, [r0, #40]
    ldrb r1, [r0, #136]
    cmp r1, #2
    ldrbeq r0, [r0, #137]
    cmpeq r0, #0
    moveq r5, #11
    b .Lloc_0060d4

@ File offset 0x5fdc.
.Lloc_005fdc:
    ldr r1, [r4, #116]
    mov r0, #4
    strb r0, [r1, #36]
    ldr r0, [r4]
    mov r1, #18
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x6004.
.Lloc_006004:
    ldr r1, [r4, #116]
    mov r0, #3
    strb r0, [r1, #36]
    ldr r0, [r4]
    mov r1, #18
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x602c.
.Lloc_00602c:
    ldr r0, [r4, #116]
    mov r1, #18
    strb r6, [r0, #36]
    ldr r0, [r4]
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006080

@ File offset 0x6050.
.Lloc_006050:
    mov r0, r4
    bl import_veneer_000578
    strb r6, [r0, #24]
    ldr r0, [r4, #116]
    mov r1, #2
    strb r1, [r0, #36]
    ldr r0, [r4]
    mov r1, #18
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0

@ File offset 0x6080.
.Lloc_006080:
    cmp r5, #18
    bne .Lloc_0060d4
    ldr r0, [r4, #188]
    cmp r0, #0
    bne .Lloc_0060b0
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000588
    ldr r0, [r4, #188]
    add r0, r0, #1
    str r0, [r4, #188]

@ File offset 0x60b0.
.Lloc_0060b0:
    cmp r0, #1
    bne .Lloc_0060d4
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000570
    cmp r0, #0
    movne r0, #1
    bne .Lloc_006130

@ File offset 0x60d4.
.Lloc_0060d4:
    ldr r0, [r4, #52]
    bl import_veneer_000590
    strb r0, [r4, #56]
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_006120
    ldr r0, [r4, #64]
    ldr r6, [r0, #52]
    ldr r0, [r0, #40]
    bl import_veneer_000598
    mov r0, r6
    nop {0}
    bl import_veneer_000598
    ldr r0, [r4, #108]
    nop {0}
    bl import_veneer_0005a0

@ File offset 0x6120.
.Lloc_006120:
    ldr r0, [r4, #48]
    bl import_veneer_0005a8
    mov r0, #0
    str r5, [r4, #4]

@ File offset 0x6130.
.Lloc_006130:
    pop {r4, r5, r6, pc}

@ File offset 0x6134.
.type sub_006134, %function
sub_006134:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, r2
    bl import_veneer_000378
    mov r1, r0
    mov r2, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x615c.
.type sub_00615c, %function
sub_00615c:
    push {r4, r5, r6, r7, r8, lr}
    movs r6, r1
    mov r4, r0
    mov r5, r2
    bne .Lloc_006184
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x6184.
.Lloc_006184:
    ldr r0, [r4, #116]
    mov r1, #13
    str r6, [r0, #32]
    ldr r0, [r4]
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    cmp r0, #13
    mov r8, r0
    beq .Lloc_0061c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x61c0.
.Lloc_0061c0:
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x61c8.
.Lloc_0061c8:
    add r1, r4, #68
    ldr r0, [r4, #84]
    ldm r1, {r1, r2}
    bl import_veneer_0005b0
    ldr r0, [r4, #64]
    cmp r5, #0
    str r0, [r4, #156]
    ldr r0, [r4, #84]
    str r0, [r4, #160]
    ldr r0, [r4, #116]
    ldr r0, [r0, #32]
    str r0, [r4, #164]
    beq .Lloc_006228
    cmp r5, #1
    beq .Lloc_00625c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x6218.
.Lloc_006218:
    ldr r0, [r4, #116]
    str r5, [r0, #20]
    str r8, [r4, #184]
    b .Lloc_0061c0

@ File offset 0x6228.
.Lloc_006228:
    ldr r7, [r4, #52]
    mov r0, #68
    ldr r1, [r7, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_006254
    bl sub_009520
    nop {0}
    nop {0}
    b .Lloc_00627c

@ File offset 0x6254.
.Lloc_006254:
    mov r6, #0
    b .Lloc_006280

@ File offset 0x625c.
.Lloc_00625c:
    ldr r7, [r4, #52]
    mov r0, #72
    ldr r1, [r7, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_006254
    bl sub_005c2c

@ File offset 0x627c.
.Lloc_00627c:
    mov r6, r0

@ File offset 0x6280.
.Lloc_006280:
    mov r1, r6
    mov r0, r7
    bl import_veneer_0005b8
    add r1, r4, #156
    mov r0, r6
    str r7, [r6, #20]
    bl sub_005c60
    nop {0}
    nop {0}
    b .Lloc_006218

@ File offset 0x62a8.
.type sub_0062a8, %function
sub_0062a8:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    strb r1, [r0, #132]
    beq .Lloc_0062e4
    cmp r1, #1
    bne .Lloc_006338
    bl import_veneer_0003d0
    cmp r0, #0
    beq .Lloc_006328
    mov r0, r4
    bl import_veneer_0003d0
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001c8

@ File offset 0x62e4.
.Lloc_0062e4:
    mov r0, #6
    strb r0, [r4, #237]
    strb r0, [r4, #236]
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_006318
    mov r0, r4
    bl import_veneer_0003d0
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0001c8

@ File offset 0x6318.
.Lloc_006318:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0001c8

@ File offset 0x6328.
.Lloc_006328:
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001c8

@ File offset 0x6338.
.Lloc_006338:
    pop {r4, pc}

@ File offset 0x633c.
.type sub_00633c, %function
sub_00633c:
    mov r0, r0

@ File offset 0x6340.
.type sub_006340, %function
sub_006340:
    ldr r1, .Lloc_006358
    push {r4, lr}
    str r1, [r0], #28
    mov r0, r0
    sub r0, r0, #28
    pop {r4, pc}

@ File offset 0x6358.
.Lloc_006358:
    .fill 0x4, 1, 0x00

@ File offset 0x635c.
.type sub_00635c, %function
sub_00635c:
    push {r4, lr}
    ldr r1, .Lloc_0063a8
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r1, [r0], #28
    bl sub_006cd4
    sub r0, r0, #28
    mov r2, #6
    strb r2, [r0, #48]
    strb r4, [r0, #49]
    strb r4, [r0, #50]
    str r4, [r0, #24]
    strb r4, [r0, #51]
    strb r4, [r0, #52]
    str r4, [r0, #56]
    str r4, [r0, #60]
    str r4, [r0, #64]
    pop {r4, pc}

@ File offset 0x63a8.
.Lloc_0063a8:
    .fill 0x4, 1, 0x00

@ File offset 0x63ac.
.type sub_0063ac, %function
sub_0063ac:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r0, [r0, #8]
    ldr r5, [r1, #48]
    ldrb r2, [r0, #209]
    mov r1, #0
    cmp r2, #3
    cmpne r2, #2
    ldrb r2, [r0, #10]
    movne r1, #1
    cmp r2, #1
    beq .Lloc_006428
    add r0, r0, #11264
    mov r4, #3
    ldrb r0, [r0, #112]
    cmp r0, #0
    moveq r4, #1
    cmp r1, #0
    beq .Lloc_006448
    mov r3, #0
    mov r2, r3
    mov r1, #1
    mov r0, r5
    bl sub_0065a8
    mov r3, #1
    mov r2, r4
    mov r1, #2
    mov r0, r5
    bl sub_0065a8
    b .Lloc_00645c

@ File offset 0x6428.
.Lloc_006428:
    cmp r1, #0
    beq .Lloc_006474
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r2, r3
    mov r1, #1
    b sub_0065a8

@ File offset 0x6448.
.Lloc_006448:
    mov r3, #1
    mov r2, r4
    mov r1, r3
    mov r0, r5
    bl sub_0065a8

@ File offset 0x645c.
.Lloc_00645c:
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r3, #2
    mov r2, r3
    mov r1, #3
    b sub_0065a8

@ File offset 0x6474.
.Lloc_006474:
    pop {r4, r5, r6, pc}

@ File offset 0x6478.
.type sub_006478, %function
sub_006478:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r1, [r0, #24]
    ldrb r0, [r0, #51]
    ldr r6, [r1]
    cmp r0, #2
    beq .Lloc_0064ec
    ldr r5, [r4, #4]
    cmp r5, #0
    beq .Lloc_0064f4
    cmp r5, #1
    beq .Lloc_00656c
    ldr r0, [r6, #52]
    bl import_veneer_000238
    ldr r0, [r4, #24]
    ldr r1, [r0, #8]
    ldrb r0, [r1, #10]
    cmp r0, #1
    moveq r2, #1
    movne r2, #0
    mov r0, r6
    bl sub_006d50
    mov r0, r6
    bl sub_006d10
    mov r0, #2
    strb r0, [r4, #51]

@ File offset 0x64e4.
.Lloc_0064e4:
    ldrb r0, [r4, #51]
    str r5, [r4, #4]

@ File offset 0x64ec.
.Lloc_0064ec:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x64f4.
.Lloc_0064f4:
    ldr r7, [r6, #40]
    mov r0, r7
    bl import_veneer_000238
    mov r2, #1
    mov r1, #0
    mov r0, r7
    bl sub_007880
    ldr r5, [r6, #48]
    mov r1, #0
    mov r0, r5
    bl sub_0062a8
    mov r0, r5
    nop {0}
    bl sub_003164
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001e0
    mov r1, #2
    mov r0, r7
    bl sub_0076ac
    ldr r5, [r6, #52]
    mov r1, #0
    mov r0, r5
    strb r1, [r0, #128]
    mov r0, r5
    nop {0}
    bl sub_007928
    mov r5, #1
    nop {0}
    b .Lloc_0064e4

@ File offset 0x656c.
.Lloc_00656c:
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp]
    ldr r0, [r4, #24]
    mov r1, sp
    ldr r0, [r0]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    ldr r0, [r0, #4]
    str r0, [sp]
    add r0, r4, #28
    bl sub_006d00
    cmp r0, #0
    movne r5, #2
    b .Lloc_0064e4

@ File offset 0x65a8.
.type sub_0065a8, %function
sub_0065a8:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #52
    mov r0, #3
    mov r5, #0
    mov r9, r2
    ldr r7, .Lloc_006774

@ File offset 0x65c0.
.Lloc_0065c0:
    ldrb r6, [r7, r5]
    cmp r6, r1
    bne .Lloc_0066c0
    ldr r3, .Lloc_006778
    add r4, sp, #32
    ldm r3, {r0, r1, r2, r3}
    stm r4, {r0, r1, r2, r3}
    ldr r0, [sp, #52]
    bl import_veneer_000198
    str r0, [sp, #8]
    ldr r0, [sp, #52]
    mov r1, #0
    bl import_veneer_0002b0
    str r0, [sp, #12]
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_0002b8
    ldr r1, [sp, #52]
    str r0, [sp, #16]
    add r0, r6, r6, lsl #1
    mov r8, #4
    mov r4, #0
    add fp, sp, #32
    add r6, r1, r0, lsl #2

@ File offset 0x6620.
.Lloc_006620:
    add sl, sp, #12
    ldr r1, [r6, #172]
    ldm sl, {r0, r3}
    ldr r2, [fp, r4, lsl #2]
    bl import_veneer_000438
    movs sl, r0
    nop {0}
    bne .Lloc_006654
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x6654.
.Lloc_006654:
    ldr r0, [sp, #8]
    mov r2, #0
    mov r1, sl
    bl import_veneer_0002e0
    and r0, r4, #255
    cmp r0, r9
    bne .Lloc_006680
    ldr r0, [sp, #8]
    mov r2, #1
    mov r1, sl
    bl import_veneer_0002e0

@ File offset 0x6680.
.Lloc_006680:
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_006620
    ldr r0, [sp, #52]
    bl import_veneer_000268
    ldrb r1, [r7, r5]
    mov r4, r7
    mov r2, #0
    bl import_veneer_0005c0
    ldrb r1, [r4, r5]
    ldr r0, [sp, #64]
    add r2, r1, r1, lsl #1
    ldr r1, [sp, #52]
    add r1, r1, r2, lsl #2
    str r0, [r1, #180]
    b .Lloc_0066cc

@ File offset 0x66c0.
.Lloc_0066c0:
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_0065c0

@ File offset 0x66cc.
.Lloc_0066cc:
    mov r5, #0
    mov r6, #3
    mov r4, r5

@ File offset 0x66d8.
.Lloc_0066d8:
    ldr r0, [sp, #52]
    bl import_veneer_000268
    ldrb r1, [r7, r4]
    nop {0}
    bl import_veneer_0005c8
    cmp r0, #0
    addne r5, r5, #1
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0066d8
    ldr r0, [sp, #52]
    bl import_veneer_000198
    mov r3, #0
    mov r4, r0
    mov r2, r3
    mov r1, r3
    bl import_veneer_0004a0
    mov r3, #0
    mov r2, #1
    mov r1, r3
    mov r0, r4
    bl import_veneer_0004a0
    mov r0, #1
    cmp r5, #2
    mov r3, r0
    str r0, [sp]
    bhi .Lloc_00675c
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002c0
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x675c.
.Lloc_00675c:
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl import_veneer_0002c0
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6774.
.Lloc_006774:
    .fill 0x4, 1, 0x00

@ File offset 0x6778.
.Lloc_006778:
    .fill 0x4, 1, 0x00

@ File offset 0x677c.
.type sub_00677c, %function
sub_00677c:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    sub sp, sp, #12
    mov r5, r2
    mov r2, #0
    ldr r0, [r0]
    strd r2, [sp]
    mov ip, r1
    mov r3, r2
    ldr r1, [r0, #20]
    mov r2, ip
    bl sub_0076e0
    str r5, [r4, #56]
    ldr r0, [r4]
    mov r1, #11
    ldr r2, [r0, #28]
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    bx r2

@ File offset 0x67d0.
.type sub_0067d0, %function
sub_0067d0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #32
    ldr r0, [r0, #24]
    mov r8, r1
    ldr r5, [r0]
    strd r2, [r4, #60]
    add r6, r5, #4
    ldr r0, [r5, #40]
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r7, r0
    ldr r0, [r6, #16]
    mov r2, r7
    mov r1, r8
    bl import_veneer_0001a8
    mvn r0, #0
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r0, [sp, #20]
    str r0, [sp, #24]
    ldr r0, [r6, #16]
    mov r1, #36
    str r1, [sp, #8]
    mov r2, #35
    stm sp, {r0, r2}
    mov r3, #1
    mov r2, #0
    mov r1, r7
    mov r0, r5
    bl sub_0077bc
    ldr r0, [r4]
    mov r1, #12
    ldr r2, [r0, #28]
    add sp, sp, #32
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x686c.
.type sub_00686c, %function
sub_00686c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov sl, #0
    ldr r0, [r0, #24]
    ldr r5, [r4, #4]
    ldr r6, [r0]
    cmp r5, #0
    ldr r7, [r6, #40]
    beq .Lloc_006990
    cmp r5, #1
    mov r9, #1
    beq .Lloc_0068c0
    cmp r5, #4
    beq .Lloc_006960
    cmp r5, #11
    beq .Lloc_0069ac
    cmp r5, #12
    beq .Lloc_0069e4
    cmp r5, #10
    beq .Lloc_006a5c
    b .Lloc_006a68

@ File offset 0x68c0.
.Lloc_0068c0:
    ldrb r0, [r7, #136]
    ldr r8, [r6, #48]
    cmp r0, #2
    beq .Lloc_0068e0
    ldrb r0, [r8, #132]
    cmp r0, #2
    beq .Lloc_006914
    b .Lloc_006a68

@ File offset 0x68e0.
.Lloc_0068e0:
    ldrb r0, [r7, #137]
    cmp r0, #0
    moveq r5, #2
    strbeq r9, [r4, #49]
    beq .Lloc_006a68

@ File offset 0x68f4.
.Lloc_0068f4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_006a68

@ File offset 0x6914.
.Lloc_006914:
    mov r0, #0
    strb r0, [r4, #49]
    ldrb r9, [r8, #237]
    cmp r9, #4
    movne r5, #2
    beq .Lloc_006934

@ File offset 0x692c.
.Lloc_00692c:
    strb r9, [r4, #48]
    b .Lloc_006a68

@ File offset 0x6934.
.Lloc_006934:
    mov r0, r6
    bl sub_0070f8
    mov r1, #0
    mov r0, r7
    bl sub_0076ac
    mov r1, #0
    mov r0, r8
    bl sub_0062a8
    nop {0}
    nop {0}
    b .Lloc_00692c

@ File offset 0x6960.
.Lloc_006960:
    add r0, r4, #28
    bl sub_006da8
    cmp r0, #4
    nop {0}
    beq .Lloc_006a68
    cmp r0, #0
    beq .Lloc_006990
    cmp r0, #3
    moveq r5, #2
    movne r5, #5
    strbeq r9, [r4, #50]
    b .Lloc_006a68

@ File offset 0x6990.
.Lloc_006990:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006a68

@ File offset 0x69ac.
.Lloc_0069ac:
    mov r0, r6
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006a68
    mov r0, r6
    bl sub_007798
    ldr r0, [r4]
    ldr r1, [r4, #56]
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006a68

@ File offset 0x69e4.
.Lloc_0069e4:
    mov r0, r6
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006a68
    ldrb r0, [r6, #84]
    cmp r0, #3
    cmpne r0, #4
    bne .Lloc_006a68
    mov r0, r6
    bl sub_007798
    ldrb r0, [r6, #84]
    cmp r0, #3
    beq .Lloc_006a40
    cmp r0, #4
    bne .Lloc_0068f4
    ldr r0, [r4]
    ldr r1, [r4, #64]
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006a68

@ File offset 0x6a40.
.Lloc_006a40:
    ldr r0, [r4]
    ldr r1, [r4, #60]
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_006a68

@ File offset 0x6a5c.
.Lloc_006a5c:
    mov r1, #3
    mov sl, #2
    strb r1, [r0, #16]

@ File offset 0x6a68.
.Lloc_006a68:
    mov r0, sl
    str r5, [r4, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6a74.
.type sub_006a74, %function
sub_006a74:
    mvn r1, #0
    push {r4}
    strh r1, [r0, #20]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x6a98.
.Lloc_006a98:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_006a98
    mov r2, #0
    vldr s0, .Lliteral_006b24
    strb r2, [r0, #38]
    strb r2, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r2, [r0, #44]
    str r2, [r0, #48]
    vstr s0, [r0, #68]
    strb r2, [r0, #52]
    strb r2, [r0, #40]
    sub r0, r0, #20
    str r2, [r0, #16]
    str r2, [r0]
    str r2, [r0, #4]
    str r2, [r0, #8]
    str r2, [r0, #12]
    pop {r4}
    bx lr

@ File offset 0x6b24.
.Lliteral_006b24:
    .fill 0x4, 1, 0x00

@ File offset 0x6b28.
.type sub_006b28, %function
sub_006b28:
    ldr r1, [sp]
    mov r0, r0

@ File offset 0x6b30.
.type sub_006b30, %function
sub_006b30:
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r5, r1
    mov r4, r0
    bl import_veneer_000198
    mov ip, #1
    mov r3, #2
    mov r2, #0
    mov r1, #3
    stm sp, {r1, r2, r3, ip}
    add r3, r5, #1
    ldr r1, [r4, #204]
    mov r2, #11
    bl import_veneer_000508
    ldr r0, [r4, #376]
    cmp r0, #0
    beq .Lloc_006bc4
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r5
    blx r2
    cmp r0, #0
    mov r0, r4
    beq .Lloc_006ba8
    bl import_veneer_000268
    add sp, sp, #20
    mov r2, #1
    pop {r4, r5, lr}
    mov r1, #0
    b import_veneer_000468

@ File offset 0x6ba8.
.Lloc_006ba8:
    nop {0}
    bl import_veneer_000268
    add sp, sp, #20
    mov r2, #1
    pop {r4, r5, lr}
    mov r1, #0
    b import_veneer_000470

@ File offset 0x6bc4.
.Lloc_006bc4:
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x6bcc.
.type sub_006bcc, %function
sub_006bcc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r8, r2
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002b0
    mov sl, r0
    mov r0, r5
    bl import_veneer_000198
    cmp r6, #4
    mov r9, r0
    bcc .Lloc_006c78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    mov r4, #6

@ File offset 0x6c14.
.Lloc_006c14:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x6c28.
.Lloc_006c28:
    add r0, r4, r4, lsl #1
    add r7, r5, r0, lsl #2
    mov r0, r9
    ldr r1, [r7, #172]
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    beq .Lloc_006cc4
    ldr r2, [r7, #176]
    ldr r0, [r5, #168]
    mov r1, sl
    bl import_veneer_0005d8
    ldr r2, .Lloc_006cc8
    mov r1, #3
    mov r0, #0

@ File offset 0x6c64.
.Lloc_006c64:
    ldrb r3, [r2, r0]
    cmp r3, r4
    bne .Lloc_006c8c
    strb r4, [r5, #236]
    b .Lloc_006c98

@ File offset 0x6c78.
.Lloc_006c78:
    ldr r1, .Lloc_006ccc
    ldrb r4, [r1, r6]
    cmp r4, #6
    bne .Lloc_006c28
    b .Lloc_006c14

@ File offset 0x6c8c.
.Lloc_006c8c:
    add r0, r0, #1
    cmp r1, r0
    bhi .Lloc_006c64

@ File offset 0x6c98.
.Lloc_006c98:
    cmp r8, #0
    ldrne r0, [r5, #232]
    cmpne r0, r6
    beq .Lloc_006cbc
    mov r3, #0
    ldr r0, .Lliteral_006cd0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003b8

@ File offset 0x6cbc.
.Lloc_006cbc:
    mov r0, #1
    str r6, [r5, #232]

@ File offset 0x6cc4.
.Lloc_006cc4:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6cc8.
.Lloc_006cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x6ccc.
.Lloc_006ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x6cd0.
.Lliteral_006cd0:
    .word 0x00050005

@ File offset 0x6cd4.
.type sub_006cd4, %function
sub_006cd4:
    ldr r1, .Lloc_006cfc
    mov r2, #1
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #8]
    str r1, [r0, #4]
    strb r1, [r0, #16]
    strb r2, [r0, #17]
    str r1, [r0, #12]
    bx lr

@ File offset 0x6cfc.
.Lloc_006cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x6d00.
.type sub_006d00, %function
sub_006d00:
    ldm r1, {r1, r2}
    stmib r0, {r1, r2}
    mov r0, #1
    bx lr

@ File offset 0x6d10.
.type sub_006d10, %function
sub_006d10:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_sequence_at_006d10_uint32, 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldrd r0, [r4, #52]
    bl import_veneer_0001e0
    ldr r0, [r4, #52]
    ldr r1, [r4, #60]
    bl import_veneer_0001e0
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b sub_007edc
#endif

@ File offset 0x6d3c.
.type sub_006d3c, %function
sub_006d3c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_and_return_value_at_006d3c, 0x14
#else
    push {r4, lr}
    ldr r0, [r0, #8]
    bl sub_007798
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x6d50.
.type sub_006d50, %function
sub_006d50:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    bne .Lloc_006d78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x6d78.
.Lloc_006d78:
    ldr r0, [r4, #80]
    cmp r0, r5
    cmpeq r6, #0
    beq .Lloc_006da4
    ldr r0, [r4, #56]
    mov r1, r5
    bl sub_0044d8
    ldr r0, [r4, #60]
    mov r1, r5
    bl sub_008538
    str r5, [r4, #80]

@ File offset 0x6da4.
.Lloc_006da4:
    pop {r4, r5, r6, pc}

@ File offset 0x6da8.
.type sub_006da8, %function
sub_006da8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #28
    ldrb r0, [r0, #16]
    cmp r0, #4
    bne .Lloc_00706c
    add r1, r4, #4
    ldr r0, [r4, #12]
    ldm r1, {r1, r5}
    mov fp, #3
    cmp r0, #2
    str r1, [sp]
    mov sl, #0
    ldr r8, [r5, #40]
    mov r9, #1
    beq .Lloc_006df4
    cmp r0, #3
    bne .Lloc_006f20
    b .Lloc_006ee4

@ File offset 0x6df4.
.Lloc_006df4:
    add r6, r5, #4
    mov r0, r8
    bl import_veneer_000198
    mov r1, #0
    nop {0}
    bl import_veneer_0001a0
    mov r7, r0
    ldr r0, [sp]
    bl import_veneer_000258
    cmp r0, #1
    nop {0}
    bls .Lloc_006e90
    mov r0, r8
    bl import_veneer_000198
    mov r1, #1
    nop {0}
    bl import_veneer_0001a0
    mov r8, r0
    ldr r0, [sp]
    bl import_veneer_000258
    str r9, [sp, #4]
    str sl, [sp]
    ldr ip, [r6, #20]
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, ip
    bl import_veneer_0005e0
    ldr r0, [r6, #16]
    mov r2, r8
    mov r1, #49
    bl import_veneer_0001a8
    ldr r0, [r6, #20]
    mov r2, r8
    mov r1, r7
    bl import_veneer_0005e8
    nop {0}
    nop {0}
    b .Lloc_006ea0

@ File offset 0x6e90.
.Lloc_006e90:
    ldr r0, [r6, #16]
    mov r2, r7
    mov r1, #60
    bl import_veneer_0001a8

@ File offset 0x6ea0.
.Lloc_006ea0:
    mvn r0, #0
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r0, [sp, #20]
    str r0, [sp, #24]
    ldr r0, [r6, #16]
    mov r1, #35
    mov r2, #36
    stm sp, {r0, r1, r2}
    mov r3, #1
    mov r2, #0
    mov r1, r7
    mov r0, r5
    bl sub_0077bc
    str fp, [r4, #12]
    nop {0}
    b .Lloc_007068

@ File offset 0x6ee4.
.Lloc_006ee4:
    mov r0, r5
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006f20
    ldrb r0, [r5, #84]
    cmp r0, #3
    moveq r0, #4
    streq r0, [r4, #12]
    beq .Lloc_006f18
    cmp r0, #4
    strbeq sl, [r4, #16]
    bne .Lloc_006f20

@ File offset 0x6f18.
.Lloc_006f18:
    mov r0, r5
    bl sub_007798

@ File offset 0x6f20.
.Lloc_006f20:
    ldr r0, [r4, #12]
    mov r6, #6
    cmp r0, #4
    beq .Lloc_006f3c
    cmp r0, #5
    beq .Lloc_006f9c
    b .Lloc_006fc0

@ File offset 0x6f3c.
.Lloc_006f3c:
    strb r9, [r4, #17]
    ldr r0, [sp]
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_006f7c
    str r9, [sp]
    str r9, [sp, #4]
    ldr r1, [r5, #20]
    mov r3, #1
    mov r2, #50
    mov r0, r5
    bl sub_0076e0
    mov r0, #5
    nop {0}
    b .Lloc_007040

@ File offset 0x6f7c.
.Lloc_006f7c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_006fb8

@ File offset 0x6f9c.
.Lloc_006f9c:
    ldr r0, [sp]
    bl import_veneer_0005f8
    cmp r0, #0
    strb r0, [r4, #17]
    beq .Lloc_006fc0
    mov r0, r5
    bl sub_007798

@ File offset 0x6fb8.
.Lloc_006fb8:
    str r6, [r4, #12]
    b .Lloc_006fd8

@ File offset 0x6fc0.
.Lloc_006fc0:
    ldr r0, [r4, #12]
    cmp r0, #6
    beq .Lloc_006fd8
    cmp r0, #7
    beq .Lloc_007048
    b .Lloc_007068

@ File offset 0x6fd8.
.Lloc_006fd8:
    ldrb r0, [r4, #17]
    cmp r0, #1
    beq .Lloc_007020
    cmp r0, #3
    moveq r0, #2
    strbeq r0, [r4, #16]
    beq .Lloc_007068
    cmp r0, #2
    strbeq fp, [r4, #16]
    beq .Lloc_007068
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_007068

@ File offset 0x7020.
.Lloc_007020:
    str r9, [sp, #4]
    str sl, [sp]
    ldr r1, [r5, #20]
    mov r3, #0
    mov r2, #51
    mov r0, r5
    bl sub_0076e0
    mov r0, #7

@ File offset 0x7040.
.Lloc_007040:
    str r0, [r4, #12]
    b .Lloc_007068

@ File offset 0x7048.
.Lloc_007048:
    mov r0, r5
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_007068
    mov r0, r5
    bl sub_007798
    strb r9, [r4, #16]

@ File offset 0x7068.
.Lloc_007068:
    ldrb r0, [r4, #16]

@ File offset 0x706c.
.Lloc_00706c:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7074.
.type sub_007074, %function
sub_007074:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #56
    movs r5, r1
    ldm r0, {r0, r6}
    beq .Lloc_007098
    cmp r5, #1
    beq .Lloc_0070c4
    b .Lloc_0070f0

@ File offset 0x7098.
.Lloc_007098:
    mov r1, #1
    bl sub_007dc0
    mov r1, #0
    mov r0, r6
    bl sub_007cf8
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_007c6c
    ldr r0, [r4, #48]
    mov r1, #0
    b .Lloc_0070ec

@ File offset 0x70c4.
.Lloc_0070c4:
    mov r1, #0
    bl sub_007dc0
    mov r1, #1
    mov r0, r6
    bl sub_007cf8
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007c6c
    ldr r0, [r4, #48]
    mov r1, #1

@ File offset 0x70ec.
.Lloc_0070ec:
    bl sub_007bd8

@ File offset 0x70f0.
.Lloc_0070f0:
    strb r5, [r4, #76]
    pop {r4, r5, r6, pc}

@ File offset 0x70f8.
.type sub_0070f8, %function
sub_0070f8:
    push {r4, r5, r6, lr}
    ldrb r1, [r0, #76]
    cmp r1, #0
    moveq r1, #1
    beq .Lloc_007118
    cmp r1, #1
    moveq r1, #0
    bne .Lloc_00711c

@ File offset 0x7118.
.Lloc_007118:
    strb r1, [r0, #76]

@ File offset 0x711c.
.Lloc_00711c:
    add r2, r0, #56
    ands r5, r1, #255
    ldm r2, {r2, r6}
    mov r4, r0
    beq .Lloc_00713c
    cmp r5, #1
    beq .Lloc_00716c
    b .Lloc_00719c

@ File offset 0x713c.
.Lloc_00713c:
    mov r1, #1
    mov r0, r2
    bl sub_007dc0
    mov r1, #0
    mov r0, r6
    bl sub_007cf8
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_007c6c
    ldr r0, [r4, #48]
    mov r1, #0
    b .Lloc_007198

@ File offset 0x716c.
.Lloc_00716c:
    mov r1, #0
    mov r0, r2
    bl sub_007dc0
    mov r1, #1
    mov r0, r6
    bl sub_007cf8
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007c6c
    ldr r0, [r4, #48]
    mov r1, #1

@ File offset 0x7198.
.Lloc_007198:
    bl sub_007bd8

@ File offset 0x719c.
.Lloc_00719c:
    strb r5, [r4, #76]
    pop {r4, r5, r6, pc}

@ File offset 0x71a4.
.type sub_0071a4, %function
sub_0071a4:
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r0, #0
    vldr s0, .Lliteral_0071e4
    str r0, [sp]
    vstr s0, [sp, #4]
    ldr r0, [r1, #188]
    bl import_veneer_000450
    mov r1, sp
    add r2, sp, #4
    bl import_veneer_000458
    ldrd r0, [sp]
    strd r0, [r4]
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x71e4.
.Lliteral_0071e4:
    .fill 0x4, 1, 0x00

@ File offset 0x71e8.
.type sub_0071e8, %function
sub_0071e8:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    strb r1, [r0, #140]
    bl import_veneer_000198
    mov r7, r0
    ldrb r0, [r6, #140]
    cmp r0, #0
    beq .Lloc_0072bc
    cmp r0, #1
    bne .Lloc_00732c
    ldr r1, [r6, #196]
    mov r2, #38
    mov r0, r7
    bl import_veneer_000428
    ldr r0, [r6, #380]
    cmp r0, #0
    beq .Lloc_00725c
    ldr r1, .Lliteral_007330
    mov r4, #0
    ldr r5, [r0, r1]
    cmp r5, #0
    bls .Lloc_00725c

@ File offset 0x7240.
.Lloc_007240:
    ldr r0, [r6, #380]
    mov r2, #0
    mov r1, r4
    bl import_veneer_000250
    add r4, r4, #1
    cmp r5, r4
    bhi .Lloc_007240

@ File offset 0x725c.
.Lloc_00725c:
    mov r4, #0

@ File offset 0x7260.
.Lloc_007260:
    mov r2, #1
    add r0, r4, r4, lsl #2
    add r5, r6, r0, lsl #2
    mov r0, r7
    ldr r1, [r5, #220]
    bl import_veneer_0002e0
    ldr r1, [r5, #224]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0002e0
    ldr r1, [r5, #228]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, #8
    bcc .Lloc_007260
    mov r0, r6
    bl import_veneer_000268
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    mov r1, r2
    b import_veneer_000470

@ File offset 0x72bc.
.Lloc_0072bc:
    ldr r1, [r6, #196]
    mov r2, #37
    mov r0, r7
    bl import_veneer_000428
    mov r4, #0

@ File offset 0x72d0.
.Lloc_0072d0:
    mov r2, #0
    add r0, r4, r4, lsl #2
    add r5, r6, r0, lsl #2
    mov r0, r7
    ldr r1, [r5, #220]
    bl import_veneer_0002e0
    ldr r1, [r5, #224]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0002e0
    ldrsb r2, [r5, #232]
    ldr r1, [r5, #228]
    mov r0, r7
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, #8
    bcc .Lloc_0072d0
    mov r0, r6
    bl import_veneer_000268
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    mov r1, r2
    b import_veneer_000468

@ File offset 0x732c.
.Lloc_00732c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7330.
.Lliteral_007330:
    .word 0x00119cbc

@ File offset 0x7334.
.type sub_007334, %function
sub_007334:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #136
    mov r6, r1
    mov r7, r2
    mov r4, r0
    bl import_veneer_000198
    mov sl, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002b0
    mov r8, r0
    mov r1, #0
    mov r0, sl
    bl import_veneer_0002b8
    cmp r6, #0
    mov r9, r0
    mov r5, #0
    beq .Lloc_007388
    ldr r0, .Lliteral_007604
    str r6, [r4, #380]
    ldr r5, [r6, r0]

@ File offset 0x7388.
.Lloc_007388:
    ldr r0, [r4, #192]
    mov r1, #0
    ldr r0, [r0, #8]
    str r0, [sp, #16]
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #20]
    ldr r2, [r4, #184]
    mov r0, #6
    str r0, [sp, #36]
    add r0, sp, #28
    mov r1, #8
    str r2, [sp, #24]
    stm r0, {r1, r5}
    ldr r0, [r7]
    str r0, [sp, #40]
    ldr r0, [r7, #4]
    str r0, [sp, #44]
    add r0, sp, #16
    bl import_veneer_000600
    vldr s0, .Lliteral_007608
    vldr s1, .Lliteral_00760c
    vldr s2, .Lliteral_007610
    add r2, sp, #48
    mov r7, #0
    vstmia r2, {s0-s2}
    add r2, sp, #60
    mvn r1, #0
    stm r2, {r1, r7}
    add r1, sp, #68
    add r0, r4, #128
    stm r1, {r0, r7}
    bl import_veneer_000608
    nop {0}
    nop {0}
    bl import_veneer_000610
    str r0, [sp, #76]
    ldr r0, [r4, #180]
    str r0, [sp, #80]
    ldr r0, .Lloc_007614
    add r1, r0, #232
    vldmia r1, {s0-s7}
    add r1, sp, #84
    vstmia r1, {s0-s7}
    add r1, r0, #264
    ldr r0, [r0, #280]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #132]
    add r0, sp, #116
    stm r0, {r1, r2, r3, ip}
    ldr r0, [r4, #192]
    ldr r0, [r0, #8]
    str r0, [sp, #84]
    ldrd r0, [sp, #32]
    sub r0, r0, r1
    add r1, sp, #92
    stm r1, {r0, r8}
    ldr r0, [r9]
    str r0, [sp, #100]
    ldr r0, [r4, #188]
    bl import_veneer_0004a8
    ldr r0, [r4, #188]
    add r1, sp, #84
    bl import_veneer_000618
    ldr r0, [r4, #188]
    add r1, sp, #16
    bl import_veneer_000620
    ldr r0, [r4, #188]
    add r1, r4, #132
    bl import_veneer_000628
    ldr r0, [r4, #188]
    nop {0}
    bl import_veneer_000450
    mov r8, #1
    mov r6, r0
    mov r3, #0
    mov r2, r8
    mov r1, #2
    str r8, [sp]
    str r7, [sp, #4]
    bl import_veneer_000630
    ldr r3, .Lliteral_007618
    mov r0, r6
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_000638
    ldr r1, [r4, #188]
    mov r0, r4
    bl import_veneer_0001e0
    mov r0, r6
    nop {0}
    bl import_veneer_000640
    add r3, r0, #1
    mov r9, #3
    add r0, sp, #8
    mov r6, #2
    str r7, [sp, #4]
    str r9, [sp]
    stm r0, {r6, r8}
    mov r2, #11
    ldr r1, [r4, #204]
    mov r0, sl
    bl import_veneer_000508
    add r0, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r0, {r6, r8}
    mov r3, r5
    ldr r1, [r4, #212]
    mov r2, #11
    mov r0, sl
    bl import_veneer_000508
    mov r0, #255
    cmp r5, #100
    strb r0, [sp]
    bcc .Lloc_0075ac
    strb r7, [sp, #1]
    strb r7, [sp, #2]
    strb r0, [sp, #3]
    mov r3, sp
    ldr r1, [r4, #208]
    mov r2, r3
    mov r0, sl
    bl import_veneer_000648
    mov r3, sp
    ldr r1, [r4, #204]
    mov r2, r3
    mov r0, sl
    bl import_veneer_000648
    mov r3, sp
    ldr r1, [r4, #212]
    mov r2, r3
    mov r0, sl
    bl import_veneer_000648
    nop {0}
    nop {0}
    b .Lloc_0075f4

@ File offset 0x75ac.
.Lloc_0075ac:
    strb r0, [sp, #1]
    strb r0, [sp, #2]
    strb r0, [sp, #3]
    mov r3, sp
    ldr r1, [r4, #208]
    mov r2, r3
    mov r0, sl
    bl import_veneer_000648
    mov r3, sp
    ldr r1, [r4, #204]
    mov r2, r3
    mov r0, sl
    bl import_veneer_000648
    mov r3, sp
    ldr r1, [r4, #212]
    mov r2, r3
    mov r0, sl
    bl import_veneer_000648

@ File offset 0x75f4.
.Lloc_0075f4:
    add r0, sp, #100
    bl import_veneer_000650
    add sp, sp, #136
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7604.
.Lliteral_007604:
    .word 0x00119cbc

@ File offset 0x7608.
.Lliteral_007608:
    .word 0x42c80000

@ File offset 0x760c.
.Lliteral_00760c:
    .word 0x436e0000

@ File offset 0x7610.
.Lliteral_007610:
    .word 0x42080000

@ File offset 0x7614.
.Lloc_007614:
    .fill 0x4, 1, 0x00

@ File offset 0x7618.
.Lliteral_007618:
    .word 0x00050007

@ File offset 0x761c.
.type sub_00761c, %function
sub_00761c:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    strb r1, [r0, #142]
    beq .Lloc_007658
    cmp r1, #1
    bne .Lloc_0076a8
    bl import_veneer_0003d0
    cmp r0, #0
    beq .Lloc_007698
    mov r0, r4
    bl import_veneer_0003d0
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001c8

@ File offset 0x7658.
.Lloc_007658:
    mov r0, #2
    strb r0, [r4, #152]
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    nop {0}
    beq .Lloc_007688
    mov r0, r4
    bl import_veneer_0003d0
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0001c8

@ File offset 0x7688.
.Lloc_007688:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0001c8

@ File offset 0x7698.
.Lloc_007698:
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001c8

@ File offset 0x76a8.
.Lloc_0076a8:
    pop {r4, pc}

@ File offset 0x76ac.
.type sub_0076ac, %function
sub_0076ac:
    cmp r1, #0
    strb r1, [r0, #136]
    beq .Lloc_0076cc
    cmp r1, #1
    cmpne r1, #2
    bne .Lloc_0076dc
    mov r1, #0
    b import_veneer_0001c8

@ File offset 0x76cc.
.Lloc_0076cc:
    mov r1, #2
    strb r1, [r0, #137]
    mov r1, #1
    b import_veneer_0001c8

@ File offset 0x76dc.
.Lloc_0076dc:
    bx lr

@ File offset 0x76e0.
.type sub_0076e0, %function
sub_0076e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    movs r6, r1
    mov r7, r2
    vpush {d8}
    sub sp, sp, #8
    add r0, sp, #40
    mov r8, r3
    vldmia r0, {s16-s17}
    beq .Lloc_007778
    ldr r5, [r4, #68]
    mov r2, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001b8
    mov r0, #0
    strb r0, [r5, #166]
    ldr r0, [r5, #148]
    add r0, r0, #140
    bl import_veneer_000658
    mov r3, r8
    mov r2, r7
    mov r1, r6
    mov r0, r5
    vstmia sp, {s16-s17}
    bl import_veneer_000660
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001c0
    mov r0, #5
    str r4, [r5, #144]
    strb r0, [r4, #84]
    ldr r0, [r4, #40]
    add sp, sp, #8
    mov r1, r5
    vpop {d8}
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001e0

@ File offset 0x7778.
.Lloc_007778:
    add sp, sp, #8
    mov r3, #0
    vpop {d8}
    mov r2, r3
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e8

@ File offset 0x7798.
.type sub_007798, %function
sub_007798:
    ldr r0, [r0, #68]
    mov r1, #0
    str r1, [r0, #144]
    b import_veneer_000380

@ File offset 0x77a8.
.type sub_0077a8, %function
sub_0077a8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_test_byte_54, 20
#else
    ldrb r0, [r0, #84]
    cmp r0, #5
    movne r0, #1
    moveq r0, #0
    bx lr
#endif

@ File offset 0x77bc.
.type sub_0077bc, %function
sub_0077bc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    movs r6, r1
    mov r8, r2
    vpush {d8-d10}
    sub sp, sp, #24
    add r0, sp, #76
    mov r1, r3
    ldr r7, [sp, #72]
    vldmia r0, {s16-s21}
    beq .Lloc_007860
    mov r2, #1
    ldr r5, [r4, #68]
    mov r0, r5
    bl import_veneer_0001b8
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #84]
    mov r0, r5
    blx r2
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c0
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8
    vstmia sp, {s16-s21}
    mov r3, r7
    mov r2, r8
    mov r1, r6
    mov r0, r5
    bl import_veneer_000668
    str r4, [r5, #144]
    ldr r0, [r4, #40]
    mov r1, r5
    bl import_veneer_0001e0
    mov r0, #5
    strb r0, [r4, #84]
    add sp, sp, #24
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7860.
.Lloc_007860:
    add sp, sp, #24
    mov r3, #0
    vpop {d8-d10}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001e8

@ File offset 0x7880.
.type sub_007880, %function
sub_007880:
    push {r4, lr}
    cmp r2, #0
    mov r4, r1
    beq .Lloc_0078a4
    bl import_veneer_000268
    mov r1, r4
    pop {r4, lr}
    mov r2, #0
    b import_veneer_0005c0

@ File offset 0x78a4.
.Lloc_0078a4:
    nop {0}
    bl import_veneer_000268
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0003d8

@ File offset 0x78b8.
.type sub_0078b8, %function
sub_0078b8:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    sub sp, sp, #12
    mov r5, r1
    bl import_veneer_000330
    str r5, [sp, #4]
    ldr r0, [r4, #164]
    mov r2, #1
    add r1, sp, #4
    bl import_veneer_000338
    mov r0, r4
    bl import_veneer_000198
    mov r1, #1
    mov r3, r1
    mov r2, #0
    str r1, [sp]
    mov r1, r2
    bl import_veneer_0002c0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x790c.
.type sub_00790c, %function
sub_00790c:
    push {r3, lr}
    mov r2, #1
    str r1, [sp]
    ldr r0, [r0, #168]
    mov r1, sp
    bl import_veneer_000338
    pop {r3, pc}

@ File offset 0x7928.
.type sub_007928, %function
sub_007928:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_loaded_at_007928, 0x8
#else
    ldr r0, [r0, #168]
    b import_veneer_000330
#endif

@ File offset 0x7930.
.type sub_007930, %function
sub_007930:
    ldr r1, [r0, #80]
    ldr r0, [r0, #56]
    mov r0, r0

@ File offset 0x793c.
.type sub_00793c, %function
sub_00793c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r6, r1
    sub sp, sp, #56
    mov r5, r0
    beq .Lloc_007994
    bl import_veneer_000198
    mov r9, r0
    ldr r0, .Lliteral_007bd0
    mov r8, #1
    ldrb r0, [r0, r6]
    cmp r0, #1
    movne r0, #5
    strne r0, [r5, #172]
    beq .Lloc_0079b0

@ File offset 0x7974.
.Lloc_007974:
    str r8, [sp]
    ldr r2, [r5, #172]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_0002c0
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7994.
.Lloc_007994:
    add sp, sp, #56
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e8

@ File offset 0x79b0.
.Lloc_0079b0:
    add r1, r6, #11264
    mov r0, #6
    add r1, r1, #120
    str r0, [r5, #172]
    ldrd r0, [r1]
    ldr r2, [r5, #500]
    mov r4, r0
    mov r7, r1
    ldr r2, [r2, #8]
    mov r1, #64
    add r0, sp, #8
    bl import_veneer_000670
    mov r3, #0
    add r2, sp, #8
    mov r0, r4
    mov r1, r7
    bl import_veneer_000678
    ldr r0, [r5, #500]
    mov r1, #64
    ldr r2, [r0, #8]
    add r0, sp, #24
    bl import_veneer_000670
    mov r4, #0
    mov sl, r4
    add r7, sp, #40

@ File offset 0x7a14.
.Lloc_007a14:
    add r0, sp, #8
    str sl, [sp, #40]
    str sl, [sp, #44]
    str sl, [sp, #48]
    bl import_veneer_000680
    add r1, r0, r4, lsl #3
    mov r0, r7
    bl sub_00b3fc
    add r1, sp, #40
    add r0, sp, #24
    bl import_veneer_0001b0
    str sl, [sp]
    ldr r0, [r5, #516]
    mov r3, #0
    add r2, sp, #24
    mov r1, r4
    bl import_veneer_000688
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_007a14
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001a0
    mov r4, r0
    mov r1, #1
    mov r0, r9
    bl import_veneer_0001a0
    mov r7, r0
    ldr r0, [r5, #512]
    mov r2, r7
    mov r1, #10
    bl import_veneer_0001a8
    ldr r0, [r5, #516]
    mov r2, r7
    mov r1, r4
    bl import_veneer_0005e8
    ldr r1, [r5, #152]
    mov r2, r4
    mov r0, r9
    bl import_veneer_0004e8
    add r0, sp, #24
    nop {0}
    bl import_veneer_000690
    add r0, sp, #8
    nop {0}
    bl import_veneer_000690
    mov r0, #7
    str r8, [sp, #8]
    str r8, [sp, #12]
    stm sp, {r0, sl}
    ldr r0, .Lliteral_007bd4
    ldr r1, [r5, #156]
    mov r2, #8
    ldr r3, [r0, r6]
    mov r0, r9
    bl import_veneer_000508
    add r0, r6, #11264
    add r0, r0, #152
    mov r4, r0
    bl import_veneer_000698
    mov r6, #2
    stm sp, {r6, r8}
    ldr ip, [r5, #516]
    mov r2, r0
    mov r3, #4
    mov r1, #0
    mov r0, ip
    bl import_veneer_0005e0
    mov r0, r4
    nop {0}
    bl import_veneer_0006a0
    stm sp, {r6, r8}
    ldr ip, [r5, #516]
    mov r2, r0
    mov r3, #2
    mov r1, #1
    mov r0, ip
    bl import_veneer_0005e0
    mov r0, r4
    nop {0}
    bl import_veneer_0006a8
    stm sp, {r6, r8}
    ldr ip, [r5, #516]
    mov r3, #2
    mov r2, r0
    mov r1, r3
    mov r0, ip
    bl import_veneer_0005e0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001a0
    mov r4, r0
    mov r1, #1
    mov r0, r9
    bl import_veneer_0001a0
    mov r6, r0
    ldr r0, [r5, #512]
    mov r2, r6
    mov r1, #9
    bl import_veneer_0001a8
    ldr r0, [r5, #516]
    mov r2, r6
    mov r1, r4
    bl import_veneer_0005e8
    ldr r1, [r5, #160]
    mov r2, r4
    mov r0, r9
    bl import_veneer_0004e8
    nop {0}
    nop {0}
    b .Lloc_007974

@ File offset 0x7bd0.
.Lliteral_007bd0:
    .word 0x00002c70

@ File offset 0x7bd4.
.Lliteral_007bd4:
    .word 0x00002c74

@ File offset 0x7bd8.
.type sub_007bd8, %function
sub_007bd8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    bl import_veneer_000198
    cmp r4, #0
    mov r5, r0
    mov r6, #0
    beq .Lloc_007c18
    cmp r4, #1
    mov r3, #0
    beq .Lloc_007c44
    add sp, sp, #4
    mov r2, #0
    pop {r4, r5, r6, r7, lr}
    mov r1, r2
    mov r0, r2
    b import_veneer_0001e8

@ File offset 0x7c18.
.Lloc_007c18:
    mov r3, #0
    mov r2, #9
    mov r1, r3
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, #8
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_0002c0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7c44.
.Lloc_007c44:
    mov r2, #8
    mov r1, #0
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, #9
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_0002c0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7c6c.
.type sub_007c6c, %function
sub_007c6c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_call_sequence_at_007c6c_uint32, 0x8c
    .set .Lloc_007cc4, sub_007c6c + 0x58
    .set .Lloc_007cc8, sub_007c6c + 0x5c
#else
    push {r3, r4, r5, lr}
    mov r4, r0
    strb r1, [r0, #141]
    bl import_veneer_000198
    mov r5, r0
    ldrb r0, [r4, #141]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_007cc8
    cmp r0, #1
    bne .Lloc_007cc4
    mov r3, #0
    mov r2, #6
    mov r1, r3
    mov r0, r5
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, #7
    mov r1, #0
    mov r0, r5
    str r4, [sp]
    bl import_veneer_0002c0

@ File offset 0x7cc4.
.Lloc_007cc4:
    pop {r3, r4, r5, pc}

@ File offset 0x7cc8.
.Lloc_007cc8:
    mov r3, #0
    mov r2, #7
    mov r1, r3
    mov r0, r5
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, #6
    mov r1, #0
    mov r0, r5
    str r4, [sp]
    bl import_veneer_0002c0
    pop {r3, r4, r5, pc}
#endif

@ File offset 0x7cf8.
.type sub_007cf8, %function
sub_007cf8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r7, r1
    mov r5, r0
    strb r1, [r0, #312]
    bl import_veneer_000198
    cmp r7, #0
    mov r8, r0
    moveq r6, #2
    moveq r4, #0
    beq .Lloc_007d94
    ldr r3, .Lloc_007dbc
    mov r0, r5
    ldm r3, {r1, r2, r3}
    stm sp, {r1, r2, r3}
    bl import_veneer_000198
    mov r7, r0
    mov r6, #3
    mov r4, #0
    mov r9, sp

@ File offset 0x7d48.
.Lloc_007d48:
    mov r3, #0
    ldr r2, [r9, r4, lsl #2]
    mov r1, r3
    mov r0, r7
    bl import_veneer_0004a0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_007d48
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [r5, #140]
    mov r1, #0
    mov r0, r8
    bl import_veneer_0002c0
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000290

@ File offset 0x7d94.
.Lloc_007d94:
    add r0, r5, r4, lsl #4
    mov r2, r7
    ldr r1, [r0, #280]
    mov r0, r8
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_007d94
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7dbc.
.Lloc_007dbc:
    .fill 0x4, 1, 0x00

@ File offset 0x7dc0.
.type sub_007dc0, %function
sub_007dc0:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #36
    mov r7, r1
    mov r5, r0
    bl import_veneer_000198
    cmp r7, #0
    mov r8, r0
    moveq r6, #4
    moveq r4, #0
    strb r7, [r5, #496]
    beq .Lloc_007e84
    ldr r0, [r5, #168]
    sub r1, r0, #65280
    subs r1, r1, #255
    beq .Lloc_007ea8
    mov r0, r5
    bl import_veneer_000198
    mov r7, r0
    ldr r0, .Lloc_007eb0
    mov r6, #8
    mov r4, #0
    mov r9, sp
    vldmia r0, {s0-s7}
    vstmia sp, {s0-s7}

@ File offset 0x7e20.
.Lloc_007e20:
    mov r3, #0
    mov r1, r3
    mov r0, r7
    ldr r2, [r9, r4, lsl #2]
    bl import_veneer_0004a0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_007e20
    mov r4, #1
    str r4, [sp]
    ldr r2, [r5, #168]
    mov r3, r4
    mov r1, #0
    mov r0, r8
    bl import_veneer_0002c0
    str r4, [sp]
    ldr r2, [r5, #172]
    mov r3, #1
    mov r1, #0
    mov r0, r8
    bl import_veneer_0002c0
    add sp, sp, #36
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000290

@ File offset 0x7e84.
.Lloc_007e84:
    add r0, r4, r4, lsl #2
    mov r2, r7
    add r0, r5, r0, lsl #2
    ldr r1, [r0, #416]
    mov r0, r8
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_007e84

@ File offset 0x7ea8.
.Lloc_007ea8:
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7eb0.
.Lloc_007eb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7eb4.
.type sub_007eb4, %function
sub_007eb4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    bl import_veneer_000380
    ldr r0, [r4, #60]
    bl import_veneer_000380
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    mov r0, r0

@ File offset 0x7edc.
.type sub_007edc, %function
sub_007edc:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    beq .Lloc_007f0c
    add r0, r4, #56
    ldrb r5, [r4, #76]
    ldm r0, {r0, r6}
    cmp r5, #0
    beq .Lloc_007f30
    cmp r5, #1
    beq .Lloc_007f5c
    b .Lloc_007f88

@ File offset 0x7f0c.
.Lloc_007f0c:
    ldr r0, [r4, #52]
    bl sub_007928
    ldr r0, [r4, #56]
    mov r1, r5
    bl sub_007dc0
    ldr r0, [r4, #60]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_007cf8

@ File offset 0x7f30.
.Lloc_007f30:
    mov r1, #1
    bl sub_007dc0
    mov r1, #0
    mov r0, r6
    bl sub_007cf8
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_007c6c
    ldr r0, [r4, #48]
    mov r1, #0
    b .Lloc_007f84

@ File offset 0x7f5c.
.Lloc_007f5c:
    mov r1, #0
    bl sub_007dc0
    mov r1, #1
    mov r0, r6
    bl sub_007cf8
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007c6c
    ldr r0, [r4, #48]
    mov r1, #1

@ File offset 0x7f84.
.Lloc_007f84:
    bl sub_007bd8

@ File offset 0x7f88.
.Lloc_007f88:
    strb r5, [r4, #76]
    ldr r0, [r4, #80]
    cmp r0, #0
    bne .Lloc_007fac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x7fac.
.Lloc_007fac:
    ldr r0, [r4, #80]
    ldrb r0, [r0, #11]
    cmp r0, #1
    ldr r0, [r4, #52]
    beq .Lloc_007ff0
    bl sub_007928
    ldr r0, [r4, #80]
    ldr r0, [r0, #4]
    bl import_veneer_0004e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00804c
    ldr r0, [r4, #52]!
    ldr r1, [r4, #28]
    ldm r1, {r1, r2}
    pop {r4, r5, r6, lr}
    b .Lloc_001a54

@ File offset 0x7ff0.
.Lloc_007ff0:
    nop {0}
    bl sub_001a38
    ldr r0, [r4, #56]
    mov r1, #0
    bl sub_007dc0
    ldr r0, [r4, #60]
    mov r1, #0
    bl sub_007cf8
    ldr r0, [r4, #52]
    nop {0}
    bl import_veneer_000198
    mov r1, #0
    nop {0}
    bl import_veneer_0001a0
    mov r5, r0
    ldr r0, [r4, #20]
    mov r2, r5
    mov r1, #14
    bl import_veneer_0001a8
    ldr r0, [r4, #52]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_00790c

@ File offset 0x804c.
.Lloc_00804c:
    ldr r0, [r4, #80]
    ldr r1, [r0]
    ldr r0, [r4, #52]
    pop {r4, r5, r6, lr}
    b sub_0078b8

@ File offset 0x8060.
.type sub_008060, %function
sub_008060:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #52]
    ldr r5, [r4, #4]
    cmp r0, #2
    beq .Lloc_0080c8
    cmp r5, #0
    moveq r5, #1
    beq .Lloc_0080c0
    cmp r5, #1
    beq .Lloc_008098
    cmp r5, #2
    beq .Lloc_0080ac
    b .Lloc_0080c0

@ File offset 0x8098.
.Lloc_008098:
    add r0, r4, #28
    bl sub_006d3c
    cmp r0, #0
    movne r5, #2
    b .Lloc_0080c0

@ File offset 0x80ac.
.Lloc_0080ac:
    ldr r0, [r4, #24]
    ldr r0, [r0]
    bl sub_007798
    mov r0, #2
    strb r0, [r4, #52]

@ File offset 0x80c0.
.Lloc_0080c0:
    ldrb r0, [r4, #52]
    str r5, [r4, #4]

@ File offset 0x80c8.
.Lloc_0080c8:
    pop {r4, r5, r6, pc}

@ File offset 0x80cc.
.type sub_0080cc, %function
sub_0080cc:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x80d0.
.type sub_0080d0, %function
sub_0080d0:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    movs r0, r1
    ldr r1, [r4, #24]
    sub sp, sp, #12
    mov r7, #0
    ldr ip, [r1]
    beq .Lloc_008144
    cmp r0, #3
    beq .Lloc_008194
    cmp r0, #9
    bne .Lloc_00818c
    mov r1, #1
    str r1, [sp, #4]
    str r7, [sp]
    ldr r1, [ip, #20]
    mov r2, #52
    mov r5, #10
    mov r0, ip
    mov r3, #0
    bl sub_0076e0
    str r5, [r4, #56]
    ldr r0, [r4]
    mov r1, #11
    ldr r2, [r0, #28]
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    bx r2

@ File offset 0x8144.
.Lloc_008144:
    ldr r6, [ip, #40]!
    mov r1, #1
    ldr r5, [ip, #8]
    ldr r0, [r5]
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r1, #0
    mov r0, r6
    bl sub_0076ac
    mov r1, #0
    mov r0, r5
    bl sub_0062a8
    mov r0, #6
    strb r0, [r4, #48]
    strb r7, [r4, #49]
    mov r0, #1
    strb r7, [r4, #50]

@ File offset 0x818c.
.Lloc_00818c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8194.
.Lloc_008194:
    ldr r1, [r1, #8]
    add r0, r4, #28
    bl sub_001394
    add sp, sp, #12
    mov r0, #4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x81ac.
.type sub_0081ac, %function
sub_0081ac:
    ldr r1, .Lloc_0081c8
    push {r4, lr}
    str r1, [r0], #28
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #28
    b import_veneer_000188

@ File offset 0x81c8.
.Lloc_0081c8:
    .fill 0x4, 1, 0x00

@ File offset 0x81cc.
.type sub_0081cc, %function
sub_0081cc:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_0081f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x81f0.
.Lloc_0081f0:
    mov r0, #0
    str r4, [r5, #28]
    strb r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x8200.
.type sub_008200, %function
sub_008200:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r5, [r4, #4]
    ldr r0, [r0]
    cmp r5, #0
    ldr r6, [r0, #40]
    beq .Lloc_008234
    cmp r5, #1
    beq .Lloc_0082a8
    cmp r5, #2
    beq .Lloc_008340
    b .Lloc_008320

@ File offset 0x8234.
.Lloc_008234:
    nop {0}
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_008320
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r7, [r0, #40]!
    ldr r5, [r0, #24]
    cmp r5, #0
    bne .Lloc_008274
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8274.
.Lloc_008274:
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001e0
    mov r0, #6
    strb r0, [r4, #32]
    mov r2, #1
    mov r1, #0
    mov r0, r6
    bl sub_007880
    mov r5, #1

@ File offset 0x82a8.
.Lloc_0082a8:
    ldrb r0, [r6, #136]
    cmp r0, #2
    beq .Lloc_008300
    ldrb r0, [r4, #32]
    cmp r0, #6
    beq .Lloc_008320
    cmp r0, #0
    ldreq r1, [r4, #28]
    moveq r0, #2
    beq .Lloc_00833c
    cmp r0, #1
    ldreq r1, [r4, #28]
    moveq r0, #3
    beq .Lloc_00833c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_008340

@ File offset 0x8300.
.Lloc_008300:
    ldrb r0, [r6, #137]
    cmp r0, #0
    beq .Lloc_00832c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8320.
.Lloc_008320:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x832c.
.Lloc_00832c:
    ldr r1, [r4, #28]
    mov r0, #1
    strb r0, [r1, #4]
    b .Lloc_008340

@ File offset 0x833c.
.Lloc_00833c:
    strb r0, [r1, #4]

@ File offset 0x8340.
.Lloc_008340:
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8348.
.type sub_008348, %function
sub_008348:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_set_byte_20, 8
#else
    strb r2, [r0, #32]
    bx lr
#endif

@ File offset 0x8350.
.type sub_008350, %function
sub_008350:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r0, [r0]
    ldr r0, [r0, #64]
    bl import_veneer_000380
    ldr r0, [r4, #28]
    mov r2, #0
    ldr r1, [r0]
    ldr r0, [r1, #52]
    ldr r1, [r1, #64]
    str r2, [r1, #164]
    bl sub_007928
    mov r0, #2
    pop {r4, pc}

@ File offset 0x838c.
.type sub_00838c, %function
sub_00838c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x8390.
.type sub_008390, %function
sub_008390:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #8
    mov r1, #0
    ldr r0, [r0, #28]
    ldr r4, [r0]
    ldr sl, [r4, #40]
    mov r0, sl
    bl sub_0076ac
    add r7, r4, #4
    mov r0, sl
    bl import_veneer_000238
    ldr r6, [r4, #64]
    mov r3, #0
    ldr r9, [r4, #20]
    mov r2, r3
    mov r1, #2
    mov r0, r6
    bl import_veneer_000390
    mov r0, sl
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r8, r0
    mov r2, r0
    mov r1, #33
    mov r0, r9
    bl import_veneer_0001a8
    mov r3, #0
    mov r2, r8
    mov r1, r3
    mov r0, r6
    bl import_veneer_000388
    mov r0, sl
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r8, r0
    mov r2, r0
    mov r1, #34
    mov r0, r9
    bl import_veneer_0001a8
    mov r3, #0
    mov r2, r8
    mov r1, #1
    mov r0, r6
    bl import_veneer_000388
    add r0, r5, #24
    str r0, [r6, #164]
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    mov r3, r0
    ldr r1, [r7, #16]
    mov r2, #44
    mov r0, r4
    bl sub_0076e0
    mov r2, #0
    mov r1, r2
    mov r0, sl
    bl sub_007880
    ldr r6, [r4, #52]
    mov r1, #0
    mov r0, r6
    strb r1, [r0, #128]
    mov r0, r6
    bl import_veneer_000238
    mov r0, r4
    bl sub_007eb4
    ldr r5, [r4, #20]
    mov r0, r6
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_0001a0
    mov r4, r0
    mov r2, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r6
    bl sub_0078b8
    mov r2, r4
    mov r1, #2
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r6
    bl sub_00790c
    add sp, sp, #8
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8500.
.type sub_008500, %function
sub_008500:
    ldr r3, .Lloc_00852c
    mov r1, #0
    str r1, [r0, #4]
    add r2, r3, #40
    strb r1, [r0, #8]
    str r2, [r0, #24]
    str r1, [r0, #28]
    mov r2, #6
    str r3, [r0]
    strb r2, [r0, #32]
    bx lr

@ File offset 0x852c.
.Lloc_00852c:
    .fill 0x4, 1, 0x00

@ File offset 0x8530.
.type sub_008530, %function
sub_008530:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_008530, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x8534.
.type sub_008534, %function
sub_008534:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0x8538.
.type sub_008538, %function
sub_008538:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    movs r7, r1
    vpush {d8}
    sub sp, sp, #124
    beq .Lloc_008764
    bl import_veneer_000198
    mov r6, #6
    mov r5, #0
    str r0, [sp, #116]

@ File offset 0x8560.
.Lloc_008560:
    add r0, r4, r5, lsl #4
    mov r2, #0
    ldr r1, [r0, #184]
    ldr r0, [sp, #116]
    bl import_veneer_0002e0
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_008560
    mov r5, #0

@ File offset 0x8584.
.Lloc_008584:
    ldr r0, [sp, #116]
    add r6, r4, r5, lsl #4
    mov r2, #0
    ldr r1, [r6, #280]
    bl import_veneer_0002e0
    ldr r1, [r6, #292]
    ldr r0, [sp, #116]
    add r2, pc, #912  @ .Ldata_008938
    bl import_veneer_000520
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_008584
    ldrb r0, [r7, #11]
    cmp r0, #1
    beq .Lloc_008a48
    ldrb r0, [r7, #681]
    mov fp, #0
    mov sl, fp
    cmp r0, #0
    cmpne r0, #1
    addeq fp, r7, #12
    addeq sl, r7, #108
    cmpne r0, #2
    beq .Lloc_0085f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x85f8.
.Lloc_0085f8:
    ldr r1, .Lloc_00893c
    ldrb r8, [r7, #209]
    mov r0, r4
    ldrd r2, [r1, #96]
    ldr r1, [r1, #104]
    strd r2, [sp]
    str r1, [sp, #8]
    bl import_veneer_000198
    mov r6, #3
    mov r5, #0
    mov r9, sp
    str r0, [sp, #12]

@ File offset 0x8628.
.Lloc_008628:
    mov r3, #0
    ldr r2, [r9, r5, lsl #2]
    ldr r0, [sp, #12]
    mov r1, r3
    bl import_veneer_0004a0
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_008628
    ldrb r0, [r7, #681]
    mov r5, #1
    mov r6, #0
    cmp r0, #2
    moveq r0, #2
    streq r0, [r4, #140]
    beq .Lloc_00869c
    cmp r8, #0
    cmpne r8, #1
    cmpne r8, #2
    moveq sl, #0
    streq r6, [r4, #140]
    beq .Lloc_00869c
    cmp r8, #3
    streq r5, [r4, #140]
    beq .Lloc_00869c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x869c.
.Lloc_00869c:
    str r5, [sp]
    ldr r2, [r4, #140]
    ldr r0, [sp, #116]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r4
    nop {0}
    bl import_veneer_000290
    mov r0, #3
    stm sp, {r0, r6}
    ldr r0, .Lliteral_008940
    str r5, [sp, #12]
    str r6, [sp, #8]
    ldr r1, [r4, #172]
    ldrh r3, [r0, r7]
    ldr r0, [sp, #116]
    mov r2, #11
    bl import_veneer_000508
    ldrb r0, [r7, #681]
    mov r5, #0
    cmp r0, #0
    moveq r5, #2
    beq .Lloc_008720
    cmp r0, #1
    moveq r5, #1
    cmpne r0, #2
    beq .Lloc_008720
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8720.
.Lloc_008720:
    str r6, [sp]
    ldr r0, [r4, #336]
    ldr r2, [r4, #180]
    mov r3, #0
    mov r1, r5
    bl import_veneer_0006b0
    cmp r8, #2
    mov r5, #19
    beq .Lloc_008784
    ldrb r0, [r7, #681]
    cmp r0, #2
    beq .Lloc_0087c0
    cmp r0, #0
    beq .Lloc_008a54
    cmp r0, #1
    beq .Lloc_008a80
    b .Lloc_0087ac

@ File offset 0x8764.
.Lloc_008764:
    add sp, sp, #124
    mov r3, #0
    vpop {d8}
    mov r2, r3
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e8

@ File offset 0x8784.
.Lloc_008784:
    ldr r0, .Lloc_00893c
    add r1, r0, #48
    ldr r0, [r0, #60]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #12]
    stm sp, {r1, r2, r3}
    ldrb r0, [r7, #683]
    cmp r0, #4
    ldrcc r5, [sp, r0, lsl #2]
    bcc .Lloc_0087c0

@ File offset 0x87ac.
.Lloc_0087ac:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x87c0.
.Lloc_0087c0:
    ldr r1, [r4, #176]
    ldr r0, [sp, #116]
    mov r2, r5
    bl import_veneer_000428
    mov r0, #0
    strh r0, [sp, #4]
    strb r0, [sp, #6]
    strb r0, [sp, #8]
    strb r0, [sp, #7]
    strb r0, [sp, #9]
    str r0, [sp, #12]
    ldrb r0, [r7, #681]
    cmp r0, #0
    cmpne r0, #1
    beq .Lloc_008aac
    cmp r0, #2
    beq .Lloc_008818
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8818.
.Lloc_008818:
    vldr s16, .Lliteral_008944
    cmp fp, #0
    mvn r6, #0
    beq .Lloc_008928
    ldr r2, [fp, #4]
    ldr r1, [r4, #292]
    ldr r0, [sp, #116]
    add r5, r4, #280
    bl import_veneer_0004e8
    mov r2, #0
    strh r6, [sp, #20]
    strh r6, [sp, #24]
    add r0, sp, #20
    mov r1, r2
    strh r6, [sp, #22]
    strh r6, [sp, #26]
    strh r6, [sp, #28]

@ File offset 0x885c.
.Lloc_00885c:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh r6, [ip, #10]
    bcc .Lloc_00885c
    mov r2, #0
    strb r2, [r0, #38]
    strb r2, [r0, #39]
    vstr s16, [r0, #56]
    vstr s16, [r0, #60]
    vstr s16, [r0, #64]
    vstr s16, [r0, #72]
    vstr s16, [r0, #76]
    vstr s16, [r0, #80]
    vstr s16, [r0, #84]
    vstr s16, [r0, #88]
    vstr s16, [r0, #92]
    str r2, [r0, #44]
    str r2, [r0, #48]
    vstr s16, [r0, #68]
    strb r2, [r0, #52]
    strb r2, [r0, #40]
    str r2, [r0, #-4]
    str r2, [r0, #-20]
    str r2, [r0, #-16]
    str r2, [r0, #-12]
    str r2, [r0, #-8]
    mov r2, fp
    mov r1, sp
    mov r0, r7
    bl import_veneer_0004f0
    ldr r0, [r5, #4]
    mov r1, fp
    str r0, [sp]
    ldr r0, [r5]
    str r0, [sp, #4]
    ldr r0, [r5]
    str r0, [sp, #12]
    ldr r0, [r5, #8]
    str r0, [sp, #8]
    mov r0, r7
    bl import_veneer_0004f8
    add r1, r4, #344
    mov r3, r0
    ldm r1, {r0, r1}
    mov r2, sp
    bl import_veneer_000500

@ File offset 0x8928.
.Lloc_008928:
    cmp sl, #0
    beq .Lloc_008a48
    add r5, r4, #296
    b .Lloc_008948

@ File offset 0x8938.
.Ldata_008938:
    .fill 0x4, 1, 0x00

@ File offset 0x893c.
.Lloc_00893c:
    .fill 0x4, 1, 0x00

@ File offset 0x8940.
.Lliteral_008940:
    .word 0x000002a2

@ File offset 0x8944.
.Lliteral_008944:
    .fill 0x4, 1, 0x00

@ File offset 0x8948.
.Lloc_008948:
    ldr r2, [sl, #4]
    ldr r1, [r4, #308]
    ldr r0, [sp, #116]
    bl import_veneer_0004e8
    mov r2, #0
    strh r6, [sp, #20]
    strh r6, [sp, #24]
    add r0, sp, #20
    mov r1, r2
    strh r6, [sp, #22]
    strh r6, [sp, #26]
    strh r6, [sp, #28]

@ File offset 0x8978.
.Lloc_008978:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh r6, [ip, #10]
    bcc .Lloc_008978
    mov r2, #0
    strb r2, [r0, #38]
    strb r2, [r0, #39]
    vstr s16, [r0, #56]
    vstr s16, [r0, #60]
    vstr s16, [r0, #64]
    vstr s16, [r0, #72]
    vstr s16, [r0, #76]
    vstr s16, [r0, #80]
    vstr s16, [r0, #84]
    vstr s16, [r0, #88]
    vstr s16, [r0, #92]
    str r2, [r0, #44]
    str r2, [r0, #48]
    vstr s16, [r0, #68]
    strb r2, [r0, #52]
    strb r2, [r0, #40]
    str r2, [r0, #-4]
    str r2, [r0, #-20]
    str r2, [r0, #-16]
    str r2, [r0, #-12]
    str r2, [r0, #-8]
    mov r2, sl
    mov r1, sp
    mov r0, r7
    bl import_veneer_0004f0
    ldr r0, [r5, #4]
    mov r1, sl
    str r0, [sp]
    ldr r0, [r5]
    str r0, [sp, #4]
    ldr r0, [r5]
    str r0, [sp, #12]
    ldr r0, [r5, #8]
    str r0, [sp, #8]
    mov r0, r7
    bl import_veneer_0004f8
    ldr ip, [r4, #344]!
    mov r3, r0
    ldr r1, [r4, #8]
    mov r2, sp
    mov r0, ip
    bl import_veneer_000500

@ File offset 0x8a48.
.Lloc_008a48:
    add sp, sp, #124
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8a54.
.Lloc_008a54:
    ldrb r0, [r7, #682]
    cmp r0, #0
    moveq r5, #16
    beq .Lloc_0087c0
    cmp r0, #1
    moveq r5, #17
    beq .Lloc_0087c0
    cmp r0, #2
    moveq r5, #18
    beq .Lloc_0087c0
    b .Lloc_0087ac

@ File offset 0x8a80.
.Lloc_008a80:
    ldrb r0, [r7, #682]
    cmp r0, #0
    moveq r5, #93
    beq .Lloc_0087c0
    cmp r0, #1
    moveq r5, #94
    beq .Lloc_0087c0
    cmp r0, #2
    moveq r5, #95
    beq .Lloc_0087c0
    b .Lloc_0087ac

@ File offset 0x8aac.
.Lloc_008aac:
    ldrb r0, [r7, #209]
    mov r6, #6
    mov r5, #0
    cmp r0, #2
    moveq r6, #3

@ File offset 0x8ac0.
.Lloc_008ac0:
    mov r2, r5
    add r1, sp, #4
    mov r0, r7
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_008b38
    add r8, r4, r5, lsl #4
    ldr r0, [sp, #116]
    ldr r1, [r8, #184]
    mov r2, #1
    bl import_veneer_0002e0
    ldr r0, [r4, #316]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r2, r0
    mov r0, #0
    add r9, r4, r5, lsl #2
    str r0, [sp]
    ldr r1, [r9, #144]
    ldr r0, [r4, #340]
    add r3, sp, #4
    bl import_veneer_0004c8
    mov r3, #0
    ldr r1, [r8, #188]
    ldr r0, [r9, #144]
    mov r2, r3
    bl import_veneer_0004d0

@ File offset 0x8b38.
.Lloc_008b38:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_008ac0
    b .Lloc_008818

@ File offset 0x8b48.
.type sub_008b48, %function
sub_008b48:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_clear_fields_at_008b48, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    bx lr
#endif

@ File offset 0x8b60.
.type sub_008b60, %function
sub_008b60:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r7, r0, #256
    ldrb r0, [r0, #312]
    sub sp, sp, #8
    mov r4, r1
    cmp r0, #0
    beq .Lloc_008bb4
    ands r0, r4, #255
    cmpne r0, #1
    bne .Lloc_008bac
    mov r0, r5
    bl import_veneer_000198
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #320]
    mov r2, r4
    bl import_veneer_000278

@ File offset 0x8bac.
.Lloc_008bac:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8bb4.
.Lloc_008bb4:
    mov r0, r5
    bl import_veneer_000198
    mov r8, r0
    mov r6, #2
    mov r4, #0

@ File offset 0x8bc8.
.Lloc_008bc8:
    ldrsb r2, [r7, #56]
    add r0, r5, r4, lsl #4
    ldr r1, [r0, #280]
    mov r0, r8
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_008bc8
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8bf0.
.type sub_008bf0, %function
sub_008bf0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_008bf0, 0x4
#else
    b import_veneer_000290
#endif

@ File offset 0x8bf4.
.type sub_008bf4, %function
sub_008bf4:
    push {r4, lr}
    mov r4, #1
    bl import_veneer_000298
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x8c10.
.type sub_008c10, %function
sub_008c10:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #108
    ldr r0, [r0, #132]
    cmp r0, #0
    ldrne r0, [r5, #132]
    bne .Lloc_0090c0
    ldr r7, .Lloc_0090d0
    add r1, r5, #324
    add r8, sp, #56
    add r4, r7, #68
    ldm r1, {r1, r2}
    add sl, sp, #48
    ldm r4, {r4, r6}
    mov r3, #0
    vldr s0, [r5, #332]
    mov ip, #8
    stm r8, {r1, r4, r6}
    add r4, r7, #76
    ldr r9, [r7, #92]
    ldm r4, {r4, r6, r8}
    mov r0, r5
    stm sl, {r1, r9}
    add r9, sp, #36
    mov r1, #1
    stm r9, {r4, r6, r8}
    add r4, sp, #28
    vstr s0, [sp, #20]
    str r3, [sp, #24]
    stm r4, {r3, ip}
    add r4, sp, #4
    add r3, sp, #36
    stm r4, {r1, r3}
    add ip, sp, #56
    add r3, sp, #12
    str ip, [sp]
    stm r3, {r1, r2}
    mov r3, #8
    ldr r1, [r0, #316]
    mov r2, #0
    bl import_veneer_0002a0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b0
    str r0, [sp]
    mov r0, r5
    bl import_veneer_000198
    mov r6, r0
    mov r1, #0
    bl import_veneer_0002b8
    mov r9, r0
    mov r2, r0
    ldr r1, [sp]
    add r0, sp, #8
    bl import_veneer_0002c8
    ldr r1, .Lliteral_0090d4
    add r0, sp, #8
    bl import_veneer_0002d0
    ldr r1, .Lliteral_0090d8
    add r0, sp, #8
    bl import_veneer_000350
    cmp r0, #0
    str r0, [r5, #176]
    bne .Lloc_008d24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8d24.
.Lloc_008d24:
    add r0, sp, #8
    bl import_veneer_0002e8
    ldr r1, [sp]
    mov r2, r9
    add r0, sp, #8
    bl import_veneer_0002c8
    ldr r1, .Lliteral_0090dc
    add r0, sp, #8
    bl import_veneer_000350
    movs r4, r0
    nop {0}
    bne .Lloc_008d68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8d68.
.Lloc_008d68:
    mov r2, #15
    mov r1, r4
    mov r0, r6
    bl import_veneer_000428
    add r0, sp, #8
    nop {0}
    bl import_veneer_0002e8
    ldr r1, [sp]
    mov r2, r9
    add r0, sp, #8
    bl import_veneer_0002c8
    mov r1, #292
    add r0, sp, #8
    bl import_veneer_000350
    cmp r0, #0
    str r0, [r5, #172]
    bne .Lloc_008dc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8dc0.
.Lloc_008dc0:
    add r0, sp, #8
    bl import_veneer_0002e8
    ldr r1, [sp]
    mov r2, r9
    add r0, sp, #8
    bl import_veneer_0002c8
    mov r1, #296
    add r0, sp, #8
    bl import_veneer_000510
    cmp r0, #0
    str r0, [r5, #180]
    bne .Lloc_008e04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8e04.
.Lloc_008e04:
    add r0, sp, #8
    bl import_veneer_0002e8
    ldm r7, {r0, r1, r2, r3, r4, r6, sl, ip}
    add fp, sp, #8
    add r7, r7, #32
    mov r8, #6
    stm fp, {r0, r1, r2, r3, r4, r6, sl, ip}
    add fp, r8, #356
    mov r4, #0
    add r6, sp, #40
    add sl, sp, #8
    ldm r7, {r0, r1, r2, r3}
    stm r6, {r0, r1, r2, r3}

@ File offset 0x8e38.
.Lloc_008e38:
    mov r2, r9
    add r0, sp, #56
    ldr r1, [sp]
    bl import_veneer_0002c8
    add r7, sl, r4, lsl #3
    add r0, sp, #56
    ldr r1, [r7]
    bl import_veneer_0002d0
    add r0, sp, #56
    nop {0}
    bl import_veneer_0002d8
    add r6, r5, r4, lsl #4
    cmp r0, #0
    str r0, [r6, #184]
    bne .Lloc_008e88
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8e88.
.Lloc_008e88:
    mov r1, fp
    add r0, sp, #56
    bl import_veneer_000510
    cmp r0, #0
    str r0, [r6, #188]
    bne .Lloc_008eb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8eb4.
.Lloc_008eb4:
    ldr r0, [r7, #4]
    str r4, [r6, #192]!
    str r0, [r6, #4]
    add r0, sp, #56
    bl import_veneer_0002e8
    add r4, r4, #1
    cmp r8, r4
    bhi .Lloc_008e38
    ldr r0, [sp]
    add r4, r5, #280
    mov r1, #308
    bl import_veneer_0002f0
    cmp r0, #0
    str r0, [r4]
    bne .Lloc_008f04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8f04.
.Lloc_008f04:
    ldr r1, [r4]
    ldr r0, [sp]
    mov r3, r9
    mov r2, #432
    bl import_veneer_0006b8
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_008f38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8f38.
.Lloc_008f38:
    ldr r1, [r4]
    ldr r0, [sp]
    mov r3, r9
    mov r2, #440
    bl import_veneer_0006b8
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_008f6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8f6c.
.Lloc_008f6c:
    ldr r6, .Lliteral_0090e0
    ldr r1, [r4]
    ldr r0, [sp]
    mov r3, r9
    mov r2, r6
    bl import_veneer_0006c0
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_008fa4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8fa4.
.Lloc_008fa4:
    ldr r1, .Lliteral_0090e4
    ldr r0, [sp]
    add r4, r5, #296
    bl import_veneer_0002f0
    cmp r0, #0
    str r0, [r4]
    bne .Lloc_008fd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x8fd4.
.Lloc_008fd4:
    ldr r1, [r4]
    ldr r0, [sp]
    mov r3, r9
    mov r2, #432
    bl import_veneer_0006b8
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_009008
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x9008.
.Lloc_009008:
    ldr r1, [r4]
    ldr r0, [sp]
    mov r3, r9
    mov r2, #440
    bl import_veneer_0006b8
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_00903c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x903c.
.Lloc_00903c:
    ldr r1, [r4]
    ldr r0, [sp]
    mov r3, r9
    mov r2, r6
    bl import_veneer_0006c0
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_009070
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x9070.
.Lloc_009070:
    mov r6, #6
    mov r4, #0

@ File offset 0x9078.
.Lloc_009078:
    ldr r0, [r5, #316]
    ldr r1, [r0, #8]
    mov r0, #72
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0090a0
    ldr r1, [r5, #316]
    ldr r1, [r1, #8]
    bl import_veneer_000530

@ File offset 0x90a0.
.Lloc_0090a0:
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, r6
    str r0, [r1, #144]
    bcc .Lloc_009078
    ldr r0, [r5, #132]
    add r0, r0, #1
    str r0, [r5, #132]

@ File offset 0x90c0.
.Lloc_0090c0:
    cmp r0, #1
    add sp, sp, #108
    movne r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x90d0.
.Lloc_0090d0:
    .fill 0x4, 1, 0x00

@ File offset 0x90d4.
.Lliteral_0090d4:
    .word 0x0000012a

@ File offset 0x90d8.
.Lliteral_0090d8:
    .word 0x0000019f

@ File offset 0x90dc.
.Lliteral_0090dc:
    .word 0x00000126

@ File offset 0x90e0.
.Lliteral_0090e0:
    .word 0x000001b2

@ File offset 0x90e4.
.Lliteral_0090e4:
    .word 0x00000136

@ File offset 0x90e8.
.type sub_0090e8, %function
sub_0090e8:
    ldr r2, .Lliteral_009104
    mov r1, #0
    add r3, r0, #8
    str r1, [r0]
    str r1, [r0, #4]
    stm r3, {r1, r2}
    bx lr

@ File offset 0x9104.
.Lliteral_009104:
    .word 0x0000ffff

@ File offset 0x9108.
.type sub_009108, %function
sub_009108:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000310
    ldr r1, .Lloc_009258
    mov r3, #6
    mov r2, #16
    str r1, [r0], #184
    ldr r1, .Lloc_00925c
    bl import_veneer_000440
    ldr r1, .Lloc_009260
    mov r3, #2
    mov r2, #16
    add r0, r0, #96
    bl import_veneer_000440
    sub r5, r0, #280
    mov r1, #0
    str r1, [r0, #36]!
    ldr r2, .Lliteral_009264
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #28]
    str r1, [r0, #24]
    add r6, r5, #136
    strb r1, [r5, #128]
    str r1, [r5, #132]
    stm r6, {r1, r2}
    mov r3, #1
    str r1, [r5, #180]
    str r1, [r5, #172]
    str r1, [r5, #176]
    str r1, [r5, #168]
    strb r3, [r5, #312]
    str r1, [r5, #144]
    str r1, [r5, #148]
    str r1, [r5, #152]
    str r1, [r5, #156]
    str r1, [r5, #160]
    str r1, [r5, #164]
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_0091d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x91d8.
.Lloc_0091d8:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_0091f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x91f8.
.Lloc_0091f8:
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_009218
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x9218.
.Lloc_009218:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_009238
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x9238.
.Lloc_009238:
    vldmia r4, {s0-s7}
    add r0, r5, #316
    add r2, r5, #348
    vstmia r0, {s0-s7}
    ldrd r0, [r4, #32]
    stm r2, {r0, r1}
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x9258.
.Lloc_009258:
    .fill 0x4, 1, 0x00

@ File offset 0x925c.
.Lloc_00925c:
    .fill 0x4, 1, 0x00

@ File offset 0x9260.
.Lloc_009260:
    .fill 0x4, 1, 0x00

@ File offset 0x9264.
.Lliteral_009264:
    .word 0x0000ffff

@ File offset 0x9268.
.type sub_009268, %function
sub_009268:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_0092dc
    mov r7, #6
    mov r8, r4
    str r0, [r6]

@ File offset 0x9284.
.Lloc_009284:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #144]
    cmp r0, #0
    beq .Lloc_0092a4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #144]

@ File offset 0x92a4.
.Lloc_0092a4:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_009284
    mov r0, r6
    bl import_veneer_000318
    mov r0, r6
    nop {0}
    bl import_veneer_000320
    mov r0, r6
    nop {0}
    bl import_veneer_000328
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x92dc.
.Lloc_0092dc:
    .fill 0x4, 1, 0x00

@ File offset 0x92e0.
.type sub_0092e0, %function
sub_0092e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_009348
    mov r7, #6
    mov r8, r4
    str r0, [r6]

@ File offset 0x92fc.
.Lloc_0092fc:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #144]
    cmp r0, #0
    beq .Lloc_00931c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #144]

@ File offset 0x931c.
.Lloc_00931c:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0092fc
    mov r0, r6
    bl import_veneer_000318
    mov r0, r6
    nop {0}
    bl import_veneer_000320
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000328

@ File offset 0x9348.
.Lloc_009348:
    .fill 0x4, 1, 0x00

@ File offset 0x934c.
.type sub_00934c, %function
sub_00934c:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl sub_00686c
    ldr r6, [r4, #4]
    mov r5, r0
    cmp r6, #2
    bne .Lloc_009454
    ldrb r1, [r4, #50]
    add r0, r4, #48
    cmp r1, #1
    beq .Lloc_0093b8
    ldrb r1, [r0, #1]
    cmp r1, #1
    beq .Lloc_0093cc
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_0093e0
    cmp r0, #1
    cmpne r0, #2
    cmpne r0, #3
    beq .Lloc_0093f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    b .Lloc_00946c

@ File offset 0x93b8.
.Lloc_0093b8:
    ldr r1, [r4, #24]
    mov r0, #5
    mov r5, #2
    strb r0, [r1, #16]
    b .Lloc_00946c

@ File offset 0x93cc.
.Lloc_0093cc:
    ldr r1, [r4, #24]
    mov r0, #1
    mov r5, #2
    strb r0, [r1, #16]
    b .Lloc_00946c

@ File offset 0x93e0.
.Lloc_0093e0:
    ldr r1, [r4, #24]
    mov r0, #2
    mov r5, r0
    strb r0, [r1, #16]
    b .Lloc_00946c

@ File offset 0x93f4.
.Lloc_0093f4:
    ldr r2, [r4, #24]
    add r1, r0, r0, lsl #1
    ldr r0, [r2]
    ldr r0, [r0, #48]
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #180]
    cmp r0, #0
    beq .Lloc_009420
    cmp r0, #2
    beq .Lloc_00943c
    b .Lloc_00946c

@ File offset 0x9420.
.Lloc_009420:
    ldr r0, [r4]
    mov r1, #9
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r6, r0
    b .Lloc_009454

@ File offset 0x943c.
.Lloc_00943c:
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #28]
    mov r0, r4
    blx r2
    mov r6, r0

@ File offset 0x9454.
.Lloc_009454:
    cmp r6, #5
    bne .Lloc_00946c
    ldr r1, [r4, #24]
    mov r0, #4
    mov r5, #2
    strb r0, [r1, #16]

@ File offset 0x946c.
.Lloc_00946c:
    cmp r5, #2
    str r6, [r4, #4]
    bne .Lloc_00949c
    ldr r0, [r4, #24]
    ldrb r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_00949c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0x949c.
.Lloc_00949c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x94a4.
.type sub_0094a4, %function
sub_0094a4:
    push {r4, lr}
    mov r4, r0
    bl sub_006478
    cmp r0, #0
    beq .Lloc_00951c
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r0, [r0, #8]
    ldr r4, [r1, #48]
    ldrb r0, [r0, #209]
    cmp r0, #3
    cmpne r0, #2
    beq .Lloc_009504
    mov r3, #0
    mov r2, r3
    mov r1, #1
    mov r0, r4
    bl sub_0065a8
    mov r3, #2
    mov r2, r3
    mov r1, #3
    mov r0, r4
    bl sub_0065a8
    b .Lloc_009518

@ File offset 0x9504.
.Lloc_009504:
    mov r3, #2
    mov r2, r3
    mov r1, #1
    mov r0, r4
    bl sub_0065a8

@ File offset 0x9518.
.Lloc_009518:
    mov r0, #2

@ File offset 0x951c.
.Lloc_00951c:
    pop {r4, pc}

@ File offset 0x9520.
.type sub_009520, %function
sub_009520:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_write_fields_return_at_009520, 0x18
    .set .Lloc_009534, sub_009520 + 0x14
#else
    push {r4, lr}
    bl sub_00635c
    ldr r1, .Lloc_009534
    str r1, [r0]
    pop {r4, pc}

@ File offset 0x9534.
.Lloc_009534:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x9538.
.type sub_009538, %function
sub_009538:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_release_result_at_009538, 0x10
#else
    push {r4, lr}
    bl sub_006340
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9548.
.type sub_009548, %function
sub_009548:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_009548, 0x4
#else
    b sub_006340
#endif

@ File offset 0x954c.
.type sub_00954c, %function
sub_00954c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r8, r1
    ldr r5, [r0, #4]
    cmp r5, #11
    beq .Lloc_009ab0
    cmp r5, #2
    beq .Lloc_009b9c
    cmp r5, #8
    beq .Lloc_009ab0
    ldr r1, .Lliteral_0099e0
    cmp r5, #19
    beq .Lloc_0095b8
    cmp r5, #20
    mov r7, #0
    mov r9, #1
    beq .Lloc_009650
    cmp r5, #21
    beq .Lloc_00987c
    cmp r5, #12
    beq .Lloc_009a10
    cmp r5, #13
    beq .Lloc_009a60
    cmp r5, #22
    beq .Lloc_009bb4
    b .Lloc_009b9c

@ File offset 0x95b8.
.Lloc_0095b8:
    ldr r0, [r4, #52]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_009b9c
    ldrb r0, [r4, #224]
    cmp r0, #3
    beq .Lloc_0095e8
    cmp r0, #2
    beq .Lloc_009618
    cmp r0, #1
    beq .Lloc_009634
    b .Lloc_009b9c

@ File offset 0x95e8.
.Lloc_0095e8:
    ldr r0, [r4, #116]
    ldr r0, [r0, #24]
    ldr r0, [r0, r1]
    cmp r0, #0
    bne .Lloc_009b68
    ldr r0, [r4]
    mov r1, #9
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9618.
.Lloc_009618:
    ldr r0, [r4]
    mov r1, #20
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9634.
.Lloc_009634:
    ldr r0, [r4]
    mov r1, #17
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9650.
.Lloc_009650:
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_009668
    cmp r0, #1
    beq .Lloc_009680
    b .Lloc_0096a4

@ File offset 0x9668.
.Lloc_009668:
    nop {0}
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000588
    str r9, [r4, #216]

@ File offset 0x9680.
.Lloc_009680:
    nop {0}
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000570
    cmp r0, #0
    movne r0, #2
    strne r0, [r4, #216]
    bne .Lloc_0096cc

@ File offset 0x96a4.
.Lloc_0096a4:
    ldr r0, [r4, #216]
    cmp r0, #2
    beq .Lloc_0096cc
    cmp r0, #3
    beq .Lloc_0097a0
    cmp r0, #4
    beq .Lloc_00980c
    cmp r0, #5
    beq .Lloc_00982c
    b .Lloc_009854

@ File offset 0x96cc.
.Lloc_0096cc:
    nop {0}
    bl import_veneer_0006c8
    nop {0}
    nop {0}
    bl import_veneer_0006d0
    nop {0}
    nop {0}
    bl import_veneer_0006d8
    mov r6, r0
    nop {0}
    bl import_veneer_000608
    nop {0}
    nop {0}
    bl import_veneer_0006e0
    mov r1, r0
    mov r3, #0
    add r2, pc, #720  @ .Ldata_0099e4
    mov r0, r6
    str r9, [sp]
    bl import_veneer_0006e8
    mov r1, r0
    str r0, [r4, #288]
    mov r2, #1
    mov r0, r6
    bl import_veneer_0006f0
    strh r9, [r4, #232]
    strh r7, [r4, #234]
    ldr r7, [r4, #52]
    mov r0, #172
    ldr r1, [r7, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_00975c
    bl import_veneer_0006f8
    mov r6, r0

@ File offset 0x975c.
.Lloc_00975c:
    mov r1, r6
    mov r0, r7
    bl import_veneer_0005b8
    str r7, [r6, #20]
    ldr r2, [r4, #48]
    add r1, r4, #232
    mov r0, r6
    bl import_veneer_000700
    nop {0}
    nop {0}
    bl import_veneer_000608
    mov r1, r0
    mov r0, r6
    bl import_veneer_000708
    mov r0, #3
    str r0, [r4, #216]
    b .Lloc_009b9c

@ File offset 0x97a0.
.Lloc_0097a0:
    ldr r0, [r4, #52]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_009b9c
    bl import_veneer_0006d8
    ldr r1, [r4, #288]
    nop {0}
    bl import_veneer_000710
    nop {0}
    nop {0}
    bl import_veneer_0006c8
    nop {0}
    nop {0}
    bl import_veneer_000718
    nop {0}
    nop {0}
    bl import_veneer_0006c8
    nop {0}
    nop {0}
    bl import_veneer_000720
    cmp r0, #0
    movne r0, #1
    bne .Lloc_009bdc
    ldr r0, [r4, #64]
    bl sub_007798
    mov r0, #4
    str r0, [r4, #216]

@ File offset 0x980c.
.Lloc_00980c:
    nop {0}
    bl import_veneer_000568
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000728
    mov r0, #5
    str r0, [r4, #216]

@ File offset 0x982c.
.Lloc_00982c:
    nop {0}
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000570
    cmp r0, #0
    movne r0, #6
    strne r0, [r4, #216]
    bne .Lloc_009860
    b .Lloc_009854

@ File offset 0x9854.
.Lloc_009854:
    ldr r0, [r4, #216]
    cmp r0, #6
    bne .Lloc_009b9c

@ File offset 0x9860.
.Lloc_009860:
    ldr r0, [r4]
    mov r1, #21
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x987c.
.Lloc_00987c:
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_009894
    cmp r0, #1
    beq .Lloc_0099f8
    b .Lloc_009b9c

@ File offset 0x9894.
.Lloc_009894:
    ldrd r0, [r4, #68]
    strd r0, [sp]
    ldr r0, [r4, #116]
    ldrd r2, [r4, #208]
    ldr r0, [r0, #24]
    bl import_veneer_000730
    cmp r0, #1
    nop {0}
    beq .Lloc_00998c
    cmp r0, #0
    beq .Lloc_0098e0
    cmp r0, #2
    beq .Lloc_009914
    cmp r0, #4
    beq .Lloc_00993c
    cmp r0, #5
    cmpne r0, #3
    beq .Lloc_009964
    b .Lloc_009b9c

@ File offset 0x98e0.
.Lloc_0098e0:
    ldr r0, [r4, #116]
    ldr r1, .Lliteral_0099f4
    mov r2, #1
    ldr r0, [r0, #24]
    ldr r1, [r0, r1]
    mov r0, r4
    bl sub_00615c
    mov r5, r0
    ldr r0, [r4, #64]
    bl sub_007798
    nop {0}
    nop {0}
    b .Lloc_009b9c

@ File offset 0x9914.
.Lloc_009914:
    ldr r0, [r4, #64]
    str r7, [sp]
    str r7, [sp, #4]
    mov r3, #0
    ldr r1, [r0, #20]
    mov r2, #62
    bl sub_0076e0
    str r9, [r4, #216]
    nop {0}
    b .Lloc_009b9c

@ File offset 0x993c.
.Lloc_00993c:
    ldr r0, [r4, #64]
    str r7, [sp]
    str r7, [sp, #4]
    mov r3, #0
    ldr r1, [r0, #20]
    mov r2, #63
    bl sub_0076e0
    str r9, [r4, #216]
    nop {0}
    b .Lloc_009b9c

@ File offset 0x9964.
.Lloc_009964:
    ldr r0, [r4, #64]
    str r7, [sp]
    str r7, [sp, #4]
    mov r3, #0
    ldr r1, [r0, #20]
    mov r2, #64
    bl sub_0076e0
    str r9, [r4, #216]
    nop {0}
    b .Lloc_009b9c

@ File offset 0x998c.
.Lloc_00998c:
    ldr r0, [r4, #64]
    bl sub_0009d0
    cmp r0, #0
    nop {0}
    bne .Lloc_009b9c
    ldr r0, [r4, #180]
    cmp r0, #3
    addne r0, r0, #1
    strne r0, [r4, #180]
    bne .Lloc_009b9c
    ldr r0, [r4, #64]
    str r7, [sp, #4]
    str r9, [sp]
    mov r3, #1
    ldr r1, [r0, #20]
    mov r2, #61
    bl sub_0076e0
    ldr r0, [r4, #180]
    add r0, r0, #1
    str r0, [r4, #180]
    b .Lloc_009b9c

@ File offset 0x99e0.
.Lliteral_0099e0:
    .word 0x00119cbc

@ File offset 0x99e4.
.Ldata_0099e4:
    .asciz "NumberInput.cro"

@ File offset 0x99f4.
.Lliteral_0099f4:
    .word 0x00119b28

@ File offset 0x99f8.
.Lloc_0099f8:
    ldr r0, [r4, #64]
    bl sub_0077a8
    cmp r0, #0
    nop {0}
    beq .Lloc_009b9c
    b .Lloc_009ab0

@ File offset 0x9a10.
.Lloc_009a10:
    ldr r0, [r4, #52]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_009b9c
    ldrb r0, [r4, #136]
    cmp r0, #1
    beq .Lloc_009ab0
    cmp r0, #4
    beq .Lloc_009acc
    cmp r0, #2
    beq .Lloc_009b84
    cmp r0, #3
    bne .Lloc_009b9c
    ldr r1, [r4, #140]
    mov r2, #1
    mov r0, r4
    bl sub_006134
    nop {0}
    nop {0}
    b .Lloc_009b98

@ File offset 0x9a60.
.Lloc_009a60:
    ldr r0, [r4, #52]
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_009b9c
    ldrb r0, [r4, #172]
    cmp r0, #1
    beq .Lloc_009aa0
    cmp r0, #5
    beq .Lloc_009acc
    cmp r0, #2
    beq .Lloc_009ae8
    cmp r0, #3
    beq .Lloc_009b30
    cmp r0, #4
    beq .Lloc_009b58
    b .Lloc_009b9c

@ File offset 0x9aa0.
.Lloc_009aa0:
    ldr r0, [r4, #164]
    ldrb r0, [r0, #10]
    cmp r0, #1
    bne .Lloc_009b68

@ File offset 0x9ab0.
.Lloc_009ab0:
    ldr r0, [r4]
    mov r1, #19
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9acc.
.Lloc_009acc:
    ldr r0, [r4]
    mov r1, #16
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9ae8.
.Lloc_009ae8:
    ldr r0, [r4, #164]
    ldrb r0, [r0, #10]
    cmp r0, #1
    bne .Lloc_009b14
    ldr r0, [r4]
    mov r1, #22
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9b14.
.Lloc_009b14:
    ldr r0, [r4]
    mov r1, #14
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9b30.
.Lloc_009b30:
    ldr r1, [r4, #116]
    ldr r0, [r4, #168]
    str r0, [r1, #40]
    ldr r0, [r4]
    mov r1, #15
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9b58.
.Lloc_009b58:
    ldr r0, [r4, #84]
    ldr r0, [r0, r1]
    cmp r0, #0
    beq .Lloc_009b84

@ File offset 0x9b68.
.Lloc_009b68:
    ldr r0, [r4]
    mov r1, #12
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0
    b .Lloc_009b9c

@ File offset 0x9b84.
.Lloc_009b84:
    ldr r0, [r4]
    mov r1, #9
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2

@ File offset 0x9b98.
.Lloc_009b98:
    mov r5, r0

@ File offset 0x9b9c.
.Lloc_009b9c:
    str r5, [r4, #4]
    add sp, sp, #12
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    b sub_005df4

@ File offset 0x9bb4.
.Lloc_009bb4:
    ldr r0, [r4, #84]
    bl import_veneer_000738
    cmp r0, #0
    cmpne r0, #2
    bne .Lloc_009b9c
    ldr r0, [r4, #64]
    bl sub_007798
    nop {0}
    nop {0}
    b .Lloc_009b14

@ File offset 0x9bdc.
.Lloc_009bdc:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9be4.
.type sub_009be4, %function
sub_009be4:
    ldr r1, [r0, #4]
    cmp r1, #20
    beq .Lloc_009bf8

@ File offset 0x9bf0.
.Lloc_009bf0:
    mov r0, #0
    bx lr

@ File offset 0x9bf8.
.Lloc_009bf8:
    ldr r0, [r0, #216]
    cmp r0, #2
    cmpne r0, #3
    moveq r0, #1
    bne .Lloc_009bf0
    bx lr

@ File offset 0x9c10.
.type sub_009c10, %function
sub_009c10:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl sub_00a424
    cmp r0, #1
    mov r5, r0
    bne .Lloc_009cd0
    ldr r0, [r4, #116]
    ldrb r1, [r0, #29]
    cmp r1, #1
    bne .Lloc_009cd0
    ldr r1, [r4, #216]
    cmp r1, #0
    beq .Lloc_009c58
    cmp r1, #1
    beq .Lloc_009c9c
    cmp r1, #2
    bne .Lloc_009cd0
    b .Lloc_009ccc

@ File offset 0x9c58.
.Lloc_009c58:
    ldrb r1, [r0, #28]
    cmp r1, #1
    beq .Lloc_009c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    b .Lloc_009c9c

@ File offset 0x9c84.
.Lloc_009c84:
    ldr r1, [r0, #4]
    ldr r0, [r4, #84]
    bl import_veneer_000740
    ldr r0, [r4, #216]
    add r0, r0, #1
    str r0, [r4, #216]

@ File offset 0x9c9c.
.Lloc_009c9c:
    ldr r0, [r4, #84]
    mov r5, #0
    bl import_veneer_000748
    cmp r0, #0
    cmpne r0, #2
    mov r1, #0
    bne .Lloc_009cd0
    ldr r0, [r4, #116]
    strb r1, [r0, #29]
    ldr r0, [r4, #216]
    add r0, r0, #1
    str r0, [r4, #216]

@ File offset 0x9ccc.
.Lloc_009ccc:
    mov r5, #1

@ File offset 0x9cd0.
.Lloc_009cd0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x9cd8.
.type sub_009cd8, %function
sub_009cd8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #76
    mov r8, r0
    bl sub_00aa08
    cmp r0, #19
    mov r9, r0
    mov sl, #0
    bcc .Lloc_009f20
    bne .Lloc_009d50
    ldr r0, [r8, #64]
    str r0, [r8, #220]
    ldr r5, [r8, #52]
    mov r0, #36
    ldr r1, [r5, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_009d28
    bl sub_008500
    mov r4, r0

@ File offset 0x9d28.
.Lloc_009d28:
    mov r1, r4
    mov r0, r5
    bl import_veneer_0005b8
    add r1, r8, #220
    mov r0, r4
    str r5, [r4, #20]
    bl sub_0081cc
    nop {0}
    nop {0}
    b .Lloc_009f18

@ File offset 0x9d50.
.Lloc_009d50:
    cmp r9, #20
    beq .Lloc_009d6c
    cmp r9, #21
    beq .Lloc_009d8c
    cmp r9, #22
    beq .Lloc_009ee4
    b .Lloc_009f18

@ File offset 0x9d6c.
.Lloc_009d6c:
    ldr r0, [r8, #64]
    mov r2, #0
    mov r1, r2
    ldr r0, [r0, #40]
    bl sub_007880
    nop {0}
    nop {0}
    b .Lloc_009f18

@ File offset 0x9d8c.
.Lloc_009d8c:
    ldr r2, [r8, #36]
    mov r1, #17
    mov r0, sp
    bl import_veneer_000670
    strh sl, [sp, #24]
    strh sl, [sp, #34]
    mov r7, #0
    add fp, sp, #16
    strh sl, [sp, #44]
    strh sl, [sp, #54]

@ File offset 0x9db4.
.Lloc_009db4:
    add r0, r7, r7, lsl #2
    mov r4, #0
    add r6, r8, r0, lsl #1
    add r5, fp, r0, lsl #1

@ File offset 0x9dc4.
.Lloc_009dc4:
    add r0, r6, r4, lsl #1
    ldrh r1, [r0, #248]
    sub r0, r1, #61440
    sub r0, r0, #3856
    cmp r0, #9
    addls r1, r5, r4, lsl #1
    addls r0, r0, #48
    bls .Lloc_009e04
    sub r0, r1, #65280
    sub r0, r0, #33
    cmp r0, #25
    addls r0, r0, #65
    addhi r0, r5, r4, lsl #1
    addls r1, r5, r4, lsl #1
    strhhi r1, [r0]
    bhi .Lloc_009e08

@ File offset 0x9e04.
.Lloc_009e04:
    strh r0, [r1]

@ File offset 0x9e08.
.Lloc_009e08:
    add r0, r5, r4, lsl #1
    ldrh r1, [r0]
    mov r0, sp
    bl import_veneer_000750
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_009dc4
    add r7, r7, #1
    cmp r7, #4
    bcc .Lloc_009db4
    mov r0, sp
    bl import_veneer_000758
    strd r0, [r8, #208]
    ldr r2, [r8, #36]
    add r1, pc, #252  @ .Ldata_009f44
    add r0, sp, #56
    bl import_veneer_000760
    add r1, sp, #56
    mov r0, sp
    bl import_veneer_000768
    cmp r0, #0
    add r0, sp, #56
    strhne sl, [r8, #248]
    bl import_veneer_000690
    mov r0, sp
    nop {0}
    bl import_veneer_000690
    ldr r0, [r8, #64]
    mov r2, #0
    mov r1, r2
    ldr r0, [r0, #40]
    bl sub_007880
    ldr r0, [r8, #116]
    ldr r0, [r0, #24]
    bl import_veneer_000770
    cmp r0, #0
    nop {0}
    beq .Lloc_009eb4
    ldr r0, [r8, #64]
    bl sub_007798
    nop {0}
    nop {0}
    b .Lloc_009f18

@ File offset 0x9eb4.
.Lloc_009eb4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8
    ldr r0, [r8]
    mov r1, #19
    ldr r2, [r0, #40]
    mov r0, r8
    blx r2
    mov r9, r0
    b .Lloc_009f18

@ File offset 0x9ee4.
.Lloc_009ee4:
    ldr r0, [r8, #84]
    ldr r1, [r8, #164]
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_009f28
    ldr r0, [r8, #64]
    mov r2, #1
    stm sp, {r2, sl}
    mov r3, r2
    ldr r1, [r0, #20]
    mov r2, #65
    bl sub_0076e0

@ File offset 0x9f18.
.Lloc_009f18:
    mov r0, r9
    str sl, [r8, #216]

@ File offset 0x9f20.
.Lloc_009f20:
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9f28.
.Lloc_009f28:
    ldr r0, [r8]
    mov r1, #14
    ldr r2, [r0, #40]
    mov r0, r8
    blx r2
    mov r9, r0
    b .Lloc_009f18

@ File offset 0x9f44.
.Ldata_009f44:
    .string16 "0000000000000000"
    .byte 0x00, 0x00

@ File offset 0x9f68.
.type sub_009f68, %function
sub_009f68:
    push {r4, r5, r6, lr}
    bl sub_005cd4
    ldr r1, .Lloc_009fc0
    mov r2, #0
    mov r5, #1
    str r1, [r0]
    str r2, [r0, #220]
    strb r2, [r0, #224]
    mov r4, #2
    strh r5, [r0, #232]
    add r1, r0, #240
    strh r4, [r0, #234]
    mov r3, r2
    mov ip, r2
    stm r1, {r3, ip}
    add r4, r0, #208
    str r2, [r0, #200]
    str r2, [r0, #216]
    mov r1, r2
    str r2, [r0, #288]
    stm r4, {r1, r3}
    pop {r4, r5, r6, pc}

@ File offset 0x9fc0.
.Lloc_009fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x9fc4.
.type sub_009fc4, %function
sub_009fc4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_release_result_at_009fc4, 0x10
#else
    push {r4, lr}
    bl sub_005ca0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9fd4.
.type sub_009fd4, %function
sub_009fd4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_loaded_at_009fd4, 0x8
#else
    ldr r0, [r0, #48]
    b import_veneer_000780
#endif

@ File offset 0x9fdc.
.type sub_009fdc, %function
sub_009fdc:
    mov r0, r0

@ File offset 0x9fe0.
.type sub_009fe0, %function
sub_009fe0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r1]
    mov r4, r1
    cmp r0, #13
    beq .Lloc_00a00c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xa00c.
.Lloc_00a00c:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_00a02c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xa02c.
.Lloc_00a02c:
    ldr r1, [r4, #4]
    ldr r0, [r5, #64]
    mov r2, #0
    bl sub_006d50
    ldr r1, [r4, #16]
    ldr r0, [r5, #64]
    and r1, r1, #255
    bl sub_007074
    ldr r0, [r5, #64]
    mov r1, #1
    bl sub_007edc
    ldr r0, [r4, #12]
    str r0, [r5, #148]
    str r0, [r5, #124]
    ldr r0, [r4, #8]
    str r0, [r5, #152]
    str r0, [r5, #128]
    ldr r1, [r4, #4]!
    ldr r0, [r4, #16]
    and r2, r0, #255
    mov r0, r5
    pop {r4, r5, r6, lr}
    b sub_00615c

@ File offset 0xa088.
.type sub_00a088, %function
sub_00a088:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_return_0_at_00a088, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xa090.
.type sub_00a090, %function
sub_00a090:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_00a0e0
    cmp r5, #1
    beq .Lloc_00a15c
    cmp r5, #2
    beq .Lloc_00a170
    cmp r5, #3
    beq .Lloc_00a17c
    cmp r5, #4
    beq .Lloc_00a190
    cmp r5, #5
    beq .Lloc_00a1a4
    cmp r5, #6
    beq .Lloc_00a1b8
    cmp r5, #7
    beq .Lloc_00a1e0
    b .Lloc_00a3a8

@ File offset 0xa0e0.
.Lloc_00a0e0:
    ldr r0, [r4, #184]
    cmp r0, #13
    bne .Lloc_00a144
    ldr r1, [r4, #116]
    str r0, [r1]
    ldr r1, [r4, #116]
    ldr r0, [r1, #32]
    cmp r0, #0
    str r0, [r1, #4]
    bne .Lloc_00a11c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xa11c.
.Lloc_00a11c:
    ldr r1, [r4, #116]
    ldr r0, [r4, #152]
    str r0, [r1, #8]
    ldr r1, [r4, #116]
    ldr r0, [r4, #148]
    str r0, [r1, #12]
    ldr r0, [r4, #64]
    ldr r1, [r4, #116]
    ldrb r0, [r0, #76]
    str r0, [r1, #16]

@ File offset 0xa144.
.Lloc_00a144:
    nop {0}
    bl import_veneer_000568
    mov r1, #4
    nop {0}
    bl import_veneer_000788
    mov r5, #1

@ File offset 0xa15c.
.Lloc_00a15c:
    ldr r0, [r4, #52]
    bl import_veneer_000790
    cmp r0, #0
    nop {0}
    bne .Lloc_00a3a8

@ File offset 0xa170.
.Lloc_00a170:
    ldr r0, [r4, #108]
    bl import_veneer_000798
    mov r5, #3

@ File offset 0xa17c.
.Lloc_00a17c:
    ldr r0, [r4, #108]
    bl import_veneer_0007a0
    cmp r0, #0
    movne r5, #4
    beq .Lloc_00a3a8

@ File offset 0xa190.
.Lloc_00a190:
    ldr r0, [r4, #64]
    bl sub_000b80
    cmp r0, #0
    nop {0}
    beq .Lloc_00a3a8

@ File offset 0xa1a4.
.Lloc_00a1a4:
    ldr r0, [r4, #112]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    mov r5, #6

@ File offset 0xa1b8.
.Lloc_00a1b8:
    ldr r0, [r4, #176]
    mov r6, #1
    bl import_veneer_0007a8
    cmp r0, #0
    ldr r0, [r4, #48]
    moveq r6, #0
    bl import_veneer_0007b0
    cmp r0, #0
    cmpne r6, #0
    beq .Lloc_00a3a8

@ File offset 0xa1e0.
.Lloc_00a1e0:
    nop {0}
    bl import_veneer_0007b8
    nop {0}
    nop {0}
    bl import_veneer_0007c0
    ldr r0, [r4, #64]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00a214
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #64]

@ File offset 0xa214.
.Lloc_00a214:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00a230
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #60]

@ File offset 0xa230.
.Lloc_00a230:
    ldr r0, [r4, #76]
    bl import_veneer_0007c8
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_00a254
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0xa254.
.Lloc_00a254:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_00a274
    bl import_veneer_0007d0
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r5, [r4, #112]

@ File offset 0xa274.
.Lloc_00a274:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00a290
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0xa290.
.Lloc_00a290:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00a2ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #76]

@ File offset 0xa2ac.
.Lloc_00a2ac:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00a2cc
    bl import_veneer_0007d8
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r5, [r4, #72]

@ File offset 0xa2cc.
.Lloc_00a2cc:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00a2e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0xa2e8.
.Lloc_00a2e8:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_00a308
    bl import_veneer_0007e0
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r5, [r4, #108]

@ File offset 0xa308.
.Lloc_00a308:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_00a324
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #196]

@ File offset 0xa324.
.Lloc_00a324:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_00a340
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #176]

@ File offset 0xa340.
.Lloc_00a340:
    ldr r0, [r4, #40]
    bl import_veneer_0007e8
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00a364
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0xa364.
.Lloc_00a364:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_00a378
    bl import_veneer_0007e8
    str r5, [r4, #36]

@ File offset 0xa378.
.Lloc_00a378:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_00a38c
    bl import_veneer_0007e8
    str r5, [r4, #32]

@ File offset 0xa38c.
.Lloc_00a38c:
    nop {0}
    bl import_veneer_0007f0
    ldrsb r1, [r4, #192]
    nop {0}
    bl import_veneer_0007f8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xa3a8.
.Lloc_00a3a8:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xa3b4.
.type sub_00a3b4, %function
sub_00a3b4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r2
    ldr r0, [r0, #64]
    mov r1, r2
    ldr r6, [r0, #40]!
    ldr r5, [r0, #12]
    ldr r0, [r4, #52]
    bl import_veneer_000800
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_00a414
    mov r1, r7
    mov r0, r5
    bl import_veneer_000808
    mov r1, r7
    mov r0, r6
    bl import_veneer_000808
    ldr r0, [r4, #108]
    mov r1, r7
    bl import_veneer_000810

@ File offset 0xa414.
.Lloc_00a414:
    ldr r0, [r4, #48]
    mov r1, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000818

@ File offset 0xa424.
.type sub_00a424, %function
sub_00a424:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #140
    mov r4, r0
    mov r8, #0
    ldr r6, [r0, #4]
    cmp r6, #0
    bne .Lloc_00a7e8
    bl import_veneer_0007f0
    mov r5, r0
    bl import_veneer_000820
    strb r0, [r4, #192]
    mov r1, #1
    mov r0, r5
    bl import_veneer_0007f8
    mov r0, #5
    bl import_veneer_000828
    mov r3, #0
    mov r2, #2097152
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000830
    str r0, [r4, #32]
    mov r0, #5
    bl import_veneer_000828
    mov r3, #0
    mov r2, #26214400
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000830
    mov r1, r0
    str r0, [r4, #36]
    mov r0, #36
    bl import_veneer_0001f8
    cmp r0, #0
    blne import_veneer_000478
    mov r1, #25165824
    str r0, [r4, #44]
    str r1, [sp]
    add r1, r4, #32
    mov r3, #1048576
    ldm r1, {r1, r2}
    bl import_veneer_000480
    ldr r1, .Lloc_00aa04
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000440
    mov r7, r0
    mov r0, #1
    strb r8, [r7, #84]
    mov r5, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r0, [r7, #85]

@ File offset 0xa508.
.Lloc_00a508:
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
    bl import_veneer_000430
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_00a508
    mov r7, #1
    mov r0, #2
    strb r7, [sp, #60]
    strb r7, [sp, #32]
    strb r0, [sp, #88]
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a580
    ldr r1, [r4, #44]
    ldr r1, [r1, #8]
    bl import_veneer_000838

@ File offset 0xa580.
.Lloc_00a580:
    str r0, [r4, #196]
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    blne import_veneer_000840
    str r0, [r4, #48]
    mov r0, r4
    bl import_veneer_000578
    nop {0}
    nop {0}
    bl import_veneer_0006e0
    str r0, [sp]
    ldr r0, [r4, #48]
    ldr r2, [r4, #44]
    ldr r3, [r4, #196]
    add r1, sp, #32
    bl import_veneer_000848
    ldr r0, [r4, #44]
    str r8, [sp]
    str r8, [sp, #4]
    mov r3, #0
    ldr r0, [r0, #8]
    mov r2, #4096
    mvn r1, #1
    bl import_veneer_000830
    str r0, [r4, #40]
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0001f8
    cmp r0, #0
    ldrne r1, [r4, #40]
    blne import_veneer_000850
    str r0, [r4, #52]
    ldr r0, [r4, #44]
    mov r5, #166
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_0001f8
    movs ip, r0
    nop {0}
    beq .Lloc_00a660
    ldr r0, [r4, #44]
    mov r1, #255
    mov r2, #128
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r7, [sp]
    ldr r3, [r0, #8]
    mov r2, #0
    mov r1, r5
    mov r0, ip
    bl import_veneer_000208

@ File offset 0xa660.
.Lloc_00a660:
    str r0, [r4, #60]
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001f8
    movs r5, r0
    nop {0}
    beq .Lloc_00a6a4
    mov r0, #10
    bl import_veneer_000858
    ldr r2, [r4, #44]
    str r7, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #8
    bl import_veneer_000860

@ File offset 0xa6a4.
.Lloc_00a6a4:
    cmp r0, #0
    str r0, [r4, #68]
    bne .Lloc_00a6c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xa6c4.
.Lloc_00a6c4:
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a6f4
    ldr r1, [r4, #44]
    mov r2, #64
    ldr r3, [r1, #8]
    mov r1, #8
    bl import_veneer_000868

@ File offset 0xa6f4.
.Lloc_00a6f4:
    cmp r0, #0
    str r0, [r4, #72]
    bne .Lloc_00a714
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xa714.
.Lloc_00a714:
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a73c
    ldr r1, [r4, #44]
    add r2, r4, #80
    bl import_veneer_0003f8

@ File offset 0xa73c.
.Lloc_00a73c:
    cmp r0, #0
    str r0, [r4, #76]
    bne .Lloc_00a75c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xa75c.
.Lloc_00a75c:
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    blne import_veneer_000870
    str r0, [r4, #112]
    ldr r1, [r4, #44]
    mov r3, #255
    mov r2, #1
    bl import_veneer_000878
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0001f8
    movs r5, r0
    nop {0}
    beq .Lloc_00a7d0
    mov r0, r4
    bl import_veneer_000578
    nop {0}
    nop {0}
    bl import_veneer_0006e0
    mov r2, r0
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, r5
    bl import_veneer_000880

@ File offset 0xa7d0.
.Lloc_00a7d0:
    str r0, [r4, #176]
    ldr r0, [r4, #60]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    add r6, r6, #1

@ File offset 0xa7e8.
.Lloc_00a7e8:
    cmp r6, #1
    beq .Lloc_00a80c
    cmp r6, #2
    beq .Lloc_00a87c
    cmp r6, #3
    beq .Lloc_00a9c0
    cmp r6, #4
    beq .Lloc_00a9e8
    b .Lloc_00a9f4

@ File offset 0xa80c.
.Lloc_00a80c:
    ldr r0, [r4, #112]
    mov r5, #1
    bl import_veneer_000888
    cmp r0, #0
    ldr r0, [r4, #48]
    moveq r5, #0
    bl import_veneer_0005a8
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_000890
    cmp r0, #0
    ldr r0, [r4, #60]
    moveq r5, #0
    bl import_veneer_000220
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000898
    cmp r0, #0
    ldr r0, [r4, #60]
    moveq r5, #0
    bl import_veneer_000228
    cmp r0, #0
    ldr r0, [r4, #176]
    moveq r5, #0
    bl import_veneer_0008a0
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_00a9f4

@ File offset 0xa87c.
.Lloc_00a87c:
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #228
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a8f8
    add r0, r0, #36
    bl import_veneer_0008a8
    add r0, r0, #32
    nop {0}
    bl import_veneer_0008b0
    sub r0, r0, #68
    mov r1, #1
    strb r1, [r0, #200]
    str r8, [r0]
    str r8, [r0, #8]
    str r8, [r0, #12]
    str r8, [r0, #16]
    str r8, [r0, #20]
    str r8, [r0, #28]
    str r8, [r0, #32]
    str r8, [r0, #64]
    str r8, [r0, #204]
    str r8, [r0, #24]
    str r8, [r0, #4]
    str r8, [r0, #212]
    str r8, [r0, #220]
    strb r8, [r0, #216]
    strb r8, [r0, #208]
    strb r8, [r0, #224]

@ File offset 0xa8f8.
.Lloc_00a8f8:
    str r0, [r4, #108]
    mov r0, r4
    bl import_veneer_000578
    nop {0}
    nop {0}
    bl import_veneer_0006e0
    mov r1, #6
    stm sp, {r1, r8}
    mov r3, r0
    ldr r0, [r4, #108]
    ldr r1, [r4, #48]
    ldr r2, [r4, #44]
    bl import_veneer_0008b8
    str r8, [sp, #32]
    str r8, [sp, #36]
    str r8, [sp, #44]
    str r8, [sp, #40]
    str r8, [sp, #48]
    str r8, [sp, #52]
    str r8, [sp, #56]
    str r8, [sp, #60]
    str r8, [sp, #64]
    ldr r0, [r4, #68]
    str r0, [sp, #48]
    ldr r0, [r4, #60]
    ldr r0, [r0, #16]
    str r0, [sp, #36]
    ldr r0, [r4, #80]
    str r0, [sp, #40]
    ldr r0, [r4, #48]
    str r0, [sp, #44]
    ldr r0, [r4, #44]
    str r0, [sp, #32]
    ldr r0, [r4, #72]
    str r0, [sp, #52]
    ldr r0, [r4, #108]
    str r0, [sp, #56]
    ldr r0, [r4, #112]
    str r0, [sp, #60]
    ldr r0, [r4, #176]
    str r0, [sp, #64]
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #96
    bl import_veneer_0001f8
    cmp r0, #0
    addne r1, sp, #32
    blne sub_0010c0
    mov r6, #3
    str r0, [r4, #64]

@ File offset 0xa9c0.
.Lloc_00a9c0:
    ldr r0, [r4, #108]
    mov r5, #1
    bl import_veneer_0008c0
    cmp r0, #0
    ldr r0, [r4, #64]
    moveq r5, #0
    bl sub_000c14
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_00a9f4

@ File offset 0xa9e8.
.Lloc_00a9e8:
    add sp, sp, #140
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xa9f4.
.Lloc_00a9f4:
    str r6, [r4, #4]
    add sp, sp, #140
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xaa04.
.Lloc_00aa04:
    .fill 0x4, 1, 0x00

@ File offset 0xaa08.
.type sub_00aa08, %function
sub_00aa08:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r0, #0
    str r0, [r4, #188]
    cmp r1, #19
    str r0, [r4, #180]
    mov r5, r1
    moveq r0, r1
    beq .Lloc_00aca8
    cmp r1, #0
    beq .Lloc_00aa50
    cmp r5, #3
    beq .Lloc_00aa74
    cmp r5, #6
    beq .Lloc_00ab24
    cmp r5, #9
    beq .Lloc_00ab80
    b .Lloc_00aac4

@ File offset 0xaa50.
.Lloc_00aa50:
    nop {0}
    bl import_veneer_000568
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000728
    mov r5, #1
    nop {0}
    b .Lloc_00aca4

@ File offset 0xaa74.
.Lloc_00aa74:
    mov r0, r4
    bl import_veneer_000578
    ldr r0, [r0, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    bl import_veneer_0008c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00aad0
    ldr r0, [r4]
    mov r1, #6
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    mov r5, r0

@ File offset 0xaac4.
.Lloc_00aac4:
    cmp r5, #12
    beq .Lloc_00ac34
    b .Lloc_00aca4

@ File offset 0xaad0.
.Lloc_00aad0:
    ldr r0, [r4, #64]
    str r0, [r4, #100]
    ldr r6, [r4, #52]
    mov r0, #36
    ldr r1, [r6, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_00aafc
    bl sub_002970
    mov r5, r0

@ File offset 0xaafc.
.Lloc_00aafc:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0005b8
    add r1, r4, #100
    mov r0, r5
    str r6, [r5, #20]
    bl sub_0026dc
    mov r5, #4
    nop {0}
    b .Lloc_00aca4

@ File offset 0xab24.
.Lloc_00ab24:
    ldr r0, [r4, #64]
    str r0, [r4, #92]
    ldr r0, [r4, #84]
    str r0, [r4, #88]
    ldr r6, [r4, #52]
    mov r0, #32
    ldr r1, [r6, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_00ab58
    bl sub_002d24
    mov r5, r0

@ File offset 0xab58.
.Lloc_00ab58:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0005b8
    add r1, r4, #88
    mov r0, r5
    str r6, [r5, #20]
    bl sub_0029a8
    mov r5, #7
    nop {0}
    b .Lloc_00aca4

@ File offset 0xab80.
.Lloc_00ab80:
    ldr r0, [r4, #64]
    mov r1, #0
    ldr r6, [r0, #20]!
    ldr r5, [r0, #20]
    mov r0, r5
    bl sub_0076ac
    mov r0, r5
    nop {0}
    bl import_veneer_000238
    mov r2, #1
    mov r1, #0
    mov r0, r5
    bl sub_007880
    ldr r0, [r4, #64]
    mov r1, #0
    ldr r5, [r0, #52]
    mov r0, r5
    strb r1, [r0, #128]
    mov r0, r5
    nop {0}
    bl import_veneer_000238
    mov r0, r5
    nop {0}
    bl import_veneer_000198
    mov r1, #0
    nop {0}
    bl import_veneer_0001a0
    mov r4, r0
    mov r2, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r5
    bl sub_0078b8
    mov r2, r4
    mov r1, #24
    mov r0, r6
    bl import_veneer_0001a8
    mov r1, r4
    mov r0, r5
    bl sub_00790c
    mov r5, #10
    nop {0}
    b .Lloc_00aca4

@ File offset 0xac34.
.Lloc_00ac34:
    add r1, r4, #68
    ldr r0, [r4, #84]
    ldm r1, {r1, r2}
    bl import_veneer_0005b0
    ldr r0, [r4, #64]
    str r0, [r4, #132]
    ldr r0, [r4, #84]
    str r0, [r4, #120]
    ldr r0, [r4, #152]
    str r0, [r4, #128]
    ldr r0, [r4, #148]
    str r0, [r4, #124]
    ldr r7, [r4, #52]
    mov r0, #60
    ldr r1, [r7, #4]
    bl import_veneer_0001f8
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_00ac88
    bl sub_002650
    mov r6, r0

@ File offset 0xac88.
.Lloc_00ac88:
    mov r1, r6
    mov r0, r7
    bl import_veneer_0005b8
    mov r0, r6
    add r1, r4, #120
    str r7, [r6, #20]
    bl sub_0020f0

@ File offset 0xaca4.
.Lloc_00aca4:
    mov r0, r5

@ File offset 0xaca8.
.Lloc_00aca8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xacac.
.type sub_00acac, %function
sub_00acac:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00ace0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00acd4
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xacd4.
.Lloc_00acd4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xace0.
.Lloc_00ace0:
    .fill 0x4, 1, 0x00

@ File offset 0xace4.
.type sub_00ace4, %function
sub_00ace4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r6, .Lliteral_00aec8
    mov r5, r1
    cmp r0, #11
    beq .Lloc_00ad14
    cmp r0, #2
    beq .Lloc_00ae9c
    cmp r0, #8
    beq .Lloc_00ad2c
    b .Lloc_00ad54

@ File offset 0xad14.
.Lloc_00ad14:
    ldr r0, [r4]
    mov r1, #17
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    b .Lloc_00ad54

@ File offset 0xad2c.
.Lloc_00ad2c:
    ldr r0, [r4, #116]
    ldr r0, [r0, #24]
    ldr r0, [r0, r6]
    cmp r0, #0
    ldr r0, [r4]
    ldr r2, [r0, #40]
    beq .Lloc_00ad68
    mov r1, #12
    mov r0, r4
    blx r2

@ File offset 0xad54.
.Lloc_00ad54:
    cmp r0, #12
    beq .Lloc_00ad78
    cmp r0, #13
    beq .Lloc_00ade4
    b .Lloc_00ae9c

@ File offset 0xad68.
.Lloc_00ad68:
    mov r1, #9
    mov r0, r4
    blx r2
    b .Lloc_00ad54

@ File offset 0xad78.
.Lloc_00ad78:
    ldr r1, [r4, #52]
    ldr r1, [r1, #16]
    cmp r1, #0
    bne .Lloc_00ae9c
    ldrb r1, [r4, #136]
    cmp r1, #1
    beq .Lloc_00adb0
    cmp r1, #2
    beq .Lloc_00aeb0
    cmp r1, #3
    beq .Lloc_00adc8
    cmp r1, #4
    beq .Lloc_00ae24
    b .Lloc_00ae9c

@ File offset 0xadb0.
.Lloc_00adb0:
    ldr r0, [r4]
    mov r1, #17
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    b .Lloc_00ae9c

@ File offset 0xadc8.
.Lloc_00adc8:
    ldr r1, [r4, #140]
    mov r2, #0
    mov r0, r4
    bl sub_006134
    nop {0}
    nop {0}
    b .Lloc_00ae9c

@ File offset 0xade4.
.Lloc_00ade4:
    ldr r1, [r4, #52]
    ldr r1, [r1, #16]
    cmp r1, #0
    bne .Lloc_00ae9c
    ldrb r1, [r4, #172]
    cmp r1, #1
    beq .Lloc_00ae88
    cmp r1, #5
    beq .Lloc_00ae24
    cmp r1, #2
    beq .Lloc_00ae3c
    cmp r1, #3
    beq .Lloc_00ae54
    cmp r1, #4
    beq .Lloc_00ae78
    b .Lloc_00ae9c

@ File offset 0xae24.
.Lloc_00ae24:
    ldr r0, [r4]
    mov r1, #16
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    b .Lloc_00ae9c

@ File offset 0xae3c.
.Lloc_00ae3c:
    ldr r0, [r4]
    mov r1, #14
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    b .Lloc_00ae9c

@ File offset 0xae54.
.Lloc_00ae54:
    ldr r1, [r4, #116]
    ldr r0, [r4, #168]
    str r0, [r1, #40]
    ldr r0, [r4]
    mov r1, #15
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    b .Lloc_00ae9c

@ File offset 0xae78.
.Lloc_00ae78:
    ldr r0, [r4, #84]
    ldr r0, [r0, r6]
    cmp r0, #0
    beq .Lloc_00aeb0

@ File offset 0xae88.
.Lloc_00ae88:
    ldr r0, [r4]
    mov r1, #12
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2

@ File offset 0xae9c.
.Lloc_00ae9c:
    str r0, [r4, #4]
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b sub_005df4

@ File offset 0xaeb0.
.Lloc_00aeb0:
    ldr r0, [r4]
    mov r1, #9
    ldr r2, [r0, #40]
    mov r0, r4
    blx r2
    b .Lloc_00ae9c

@ File offset 0xaec8.
.Lliteral_00aec8:
    .word 0x00119cbc

@ File offset 0xaecc.
.type sub_00aecc, %function
sub_00aecc:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_write_fields_return_at_00aecc, 0x18
    .set .Lloc_00aee0, sub_00aecc + 0x14
#else
    push {r4, lr}
    bl sub_005cd4
    ldr r1, .Lloc_00aee0
    str r1, [r0]
    pop {r4, pc}

@ File offset 0xaee0.
.Lloc_00aee0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xaee4.
.type sub_00aee4, %function
sub_00aee4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_release_result_at_00aee4, 0x10
#else
    push {r4, lr}
    bl sub_005ca0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xaef4.
.type sub_00aef4, %function
sub_00aef4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_at_00aef4, 0x4
#else
    b sub_005ca0
#endif

@ File offset 0xaef8.
.type sub_00aef8, %function
sub_00aef8:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_return_0_at_00a088, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xaf00.
.type sub_00af00, %function
sub_00af00:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_return_1_at_0008f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xaf08.
.type sub_00af08, %function
sub_00af08:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00af28

@ File offset 0xaf20.
.Lloc_00af20:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xaf28.
.Lloc_00af28:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_00af44
    ldr r1, [r0]
    ldr ip, [r1]
    mov r1, r5
    blx ip

@ File offset 0xaf44.
.Lloc_00af44:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_00af20
    mov r0, r4
    bl import_veneer_000268
    mov r1, #0
    nop {0}
    bl import_veneer_000270
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xaf7c.
.type sub_00af7c, %function
sub_00af7c:
    sub r0, r0, #128
    push {r4, lr}
    ldrb r2, [r0, #136]
    cmp r2, #0
    strbeq r1, [r0, #137]
    moveq r1, #1
    movne r0, #1
    strbeq r1, [r0, #136]
    bne .Lloc_00afac
    mov r1, #0
    bl import_veneer_0001c8
    mov r0, #0

@ File offset 0xafac.
.Lloc_00afac:
    pop {r4, pc}

@ File offset 0xafb0.
.type sub_00afb0, %function
sub_00afb0:
    push {r4, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_00afcc

@ File offset 0xafc4.
.Lloc_00afc4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xafcc.
.Lloc_00afcc:
    mov r0, #1
    strb r1, [r4, #237]
    strb r0, [r4, #132]
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    moveq r1, #0
    moveq r0, r4
    beq .Lloc_00affc
    mov r0, r4
    bl import_veneer_0003d0
    mov r1, #0

@ File offset 0xaffc.
.Lloc_00affc:
    bl import_veneer_0001c8
    b .Lloc_00afc4

@ File offset 0xb004.
.type sub_00b004, %function
sub_00b004:
    ldr ip, .Lloc_00b048
    mov r2, r1
    sub r0, r0, #128
    mov r3, #4
    mov r1, #0
    push {r4, r5}

@ File offset 0xb01c.
.Lloc_00b01c:
    ldrb r4, [ip, r1]
    cmp r4, r2
    bne .Lloc_00b034
    pop {r4, r5}
    mov r2, #1
    b sub_006bcc

@ File offset 0xb034.
.Lloc_00b034:
    add r1, r1, #1
    cmp r3, r1
    bhi .Lloc_00b01c
    pop {r4, r5}
    bx lr

@ File offset 0xb048.
.Lloc_00b048:
    .fill 0x4, 1, 0x00

@ File offset 0xb04c.
.type sub_00b04c, %function
sub_00b04c:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0xb050.
.type sub_00b050, %function
sub_00b050:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r2
    mov r6, r3
    sub r4, r0, #128
    ldr r8, [sp, #32]
    bne .Lloc_00b07c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xb07c.
.Lloc_00b07c:
    ldr r0, [r4, #380]
    mov r1, r8
    bl import_veneer_000378
    mov r7, r0
    mov r0, r4
    bl import_veneer_000198
    mov r9, r0
    add r0, r5, r6, lsl #5
    ldrb r2, [r7, #8]
    ldr r1, [r0, #4]
    mov r0, r9
    bl import_veneer_000428
    ldr r1, .Lliteral_00b104
    add r0, r6, r6, lsl #2
    add r0, r4, r0, lsl #2
    ldrsb r2, [r1, r7]
    ldr r5, [r0, #228]
    strb r2, [r0, #232]
    ldrb r1, [r4, #140]
    cmp r1, #1
    bne .Lloc_00b0f4
    ldr r6, [r0, #224]
    ldr r0, [r4, #380]
    mov r1, r8
    bl import_veneer_000448
    mov r2, r0
    mov r1, r6
    mov r0, r9
    bl import_veneer_0002e0
    mov r2, #0

@ File offset 0xb0f4.
.Lloc_00b0f4:
    mov r1, r5
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_0002e0

@ File offset 0xb104.
.Lliteral_00b104:
    .word 0x00002c70

@ File offset 0xb108.
.type sub_00b108, %function
sub_00b108:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_bound_reference_at_00b108_uint32, 0xc
#else
    ldr r1, [sp]
    sub r0, r0, #128
    b sub_006b30
#endif

@ File offset 0xb114.
.type sub_00b114, %function
sub_00b114:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_empty_callback_at_000900, 4
#else
    bx lr
#endif

@ File offset 0xb118.
.type sub_00b118, %function
sub_00b118:
    cmp r1, #1
    sub r0, r0, #132
    moveq r1, #1
    strbeq r1, [r0, #168]
    bx lr

@ File offset 0xb12c.
.type sub_00b12c, %function
sub_00b12c:
    ldr r1, .Lloc_00b1b0
    push {r4, r5, r6, lr}
    sub r4, r0, #132
    ldr r0, [r0, #56]
    add r2, r1, #104
    add r3, r2, #36
    str r1, [r4]
    cmp r0, #0
    mov r5, #0
    strd r2, [r4, #128]
    beq .Lloc_00b168
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #188]

@ File offset 0xb168.
.Lloc_00b168:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_00b184
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0xb184.
.Lloc_00b184:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    nop {0}
    bl import_veneer_000328
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xb1b0.
.Lloc_00b1b0:
    .fill 0x4, 1, 0x00

@ File offset 0xb1b4.
.type sub_00b1b4, %function
sub_00b1b4:
    ldr r1, .Lloc_00b230
    push {r4, r5, r6, lr}
    sub r4, r0, #132
    add r2, r1, #104
    str r1, [r0, #-132]
    ldr r1, [r0, #56]
    add r3, r2, #36
    mov r5, #0
    cmp r1, #0
    strd r2, [r4, #128]
    beq .Lloc_00b1f4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #188]

@ File offset 0xb1f4.
.Lloc_00b1f4:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_00b210
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0xb210.
.Lloc_00b210:
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    nop {0}
    bl import_veneer_000320
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000328

@ File offset 0xb230.
.Lloc_00b230:
    .fill 0x4, 1, 0x00

@ File offset 0xb234.
.type sub_00b234, %function
sub_00b234:
    push {r4, r5, r6, lr}
    sub r4, r0, #136
    ldrb r0, [r0, #6]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00b254

@ File offset 0xb24c.
.Lloc_00b24c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xb254.
.Lloc_00b254:
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_00b28c
    mov r0, r4
    bl import_veneer_000268
    mov r1, #1
    nop {0}
    bl import_veneer_000270
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xb28c.
.Lloc_00b28c:
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000260
    cmp r0, #0
    nop {0}
    beq .Lloc_00b24c
    mov r0, r4
    bl import_veneer_000268
    mov r1, #0
    nop {0}
    bl import_veneer_000270
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xb2c4.
.type sub_00b2c4, %function
sub_00b2c4:
    push {r4, lr}
    sub r4, r0, #136
    ldrb r0, [r0, #6]
    cmp r0, #0
    mov r0, #1
    strbeq r1, [r4, #152]
    strbeq r0, [r4, #142]
    bne .Lloc_00b310
    mov r0, r4
    bl import_veneer_0003d0
    cmp r0, #0
    moveq r1, #0
    moveq r0, r4
    beq .Lloc_00b308
    mov r0, r4
    bl import_veneer_0003d0
    mov r1, #0

@ File offset 0xb308.
.Lloc_00b308:
    bl import_veneer_0001c8
    mov r0, #0

@ File offset 0xb310.
.Lloc_00b310:
    pop {r4, pc}

@ File offset 0xb314.
.type sub_00b314, %function
sub_00b314:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #24
    mov r6, r1
    ldr r0, [r0, #24]
    ldr r1, .Lliteral_00b3a8
    mov r8, #0
    ldr r0, [r0]
    ldr r1, [r0, r1]
    cmp r1, #0
    beq .Lloc_00b350
    mov r1, r6
    bl import_veneer_000378
    movs r5, r0
    beq .Lloc_00b358
    b .Lloc_00b36c

@ File offset 0xb350.
.Lloc_00b350:
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb358.
.Lloc_00b358:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e8

@ File offset 0xb36c.
.Lloc_00b36c:
    ldr r0, [r4, #48]
    mov r2, #0
    mov r1, r5
    ldr r7, [r0, #12]
    mov r0, r7
    bl sub_006d50
    mov r1, #1
    mov r0, r7
    bl sub_007edc
    str r6, [r4, #52]
    ldrb r0, [r5, #11]
    cmp r0, #1
    movne r0, #1
    beq .Lloc_00b350
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb3a8.
.Lliteral_00b3a8:
    .word 0x00119cbc

@ File offset 0xb3ac.
.type sub_00b3ac, %function
sub_00b3ac:
    sub r0, r0, #24
    cmp r2, #6
    strb r2, [r0, #32]
    beq .Lloc_00b3d0
    ldr r0, [r0, #28]
    mov r1, #2
    ldr r0, [r0]
    ldr r0, [r0, #40]
    b sub_0076ac

@ File offset 0xb3d0.
.Lloc_00b3d0:
    bx lr

@ File offset 0xb3d4.
.type sub_00b3d4, %function
sub_00b3d4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_adjusted_at_00b3d4, 0x8
#else
    sub r0, r0, #24
    b import_veneer_000188
#endif

@ File offset 0xb3dc.
.type sub_00b3dc, %function
sub_00b3dc:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_sub_constant_at_00b3dc, 8
#else
    sub r0, r0, #24
    bx lr
#endif

@ File offset 0xb3e4.
.type sub_00b3e4, %function
sub_00b3e4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_set_byte_8, 8
#else
    strb r2, [r0, #8]
    bx lr
#endif

@ File offset 0xb3ec.
.type sub_00b3ec, %function
sub_00b3ec:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_forward_adjusted_at_00b3ec, 0x8
#else
    sub r0, r0, #24
    b import_veneer_000188
#endif

@ File offset 0xb3f4.
.type sub_00b3f4, %function
sub_00b3f4:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_sub_constant_at_00b3f4, 8
#else
    sub r0, r0, #24
    bx lr
#endif

@ File offset 0xb3fc.
.type sub_00b3fc, %function
sub_00b3fc:
    ldr r2, [r1]
    ldr r3, [r1, #4]
    str r2, [r0]
    str r3, [r0, #4]
    bx lr

@ File offset 0xb410.
.type sub_00b410, %function
sub_00b410:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00b410, 0x2c0
    .set .Lloc_00b474, sub_00b410 + 0x64
    .set .Lloc_00b4a4, sub_00b410 + 0x94
    .set .Lloc_00b4cc, sub_00b410 + 0xbc
    .set .Lloc_00b520, sub_00b410 + 0x110
    .set .Lloc_00b550, sub_00b410 + 0x140
    .set .Lloc_00b578, sub_00b410 + 0x168
    .set .Lloc_00b5cc, sub_00b410 + 0x1bc
    .set .Lloc_00b5fc, sub_00b410 + 0x1ec
    .set .Lloc_00b62c, sub_00b410 + 0x21c
    .set .Lliteral_00b634, sub_00b410 + 0x224
    .set .Lliteral_00b638, sub_00b410 + 0x228
    .set .Lloc_00b63c, sub_00b410 + 0x22c
    .set .Lloc_00b640, sub_00b410 + 0x230
    .set .Lloc_00b644, sub_00b410 + 0x234
    .set .Lloc_00b648, sub_00b410 + 0x238
    .set .Ldata_00b64c, sub_00b410 + 0x23c
    .set .Lloc_00b65c, sub_00b410 + 0x24c
    .set .Lloc_00b660, sub_00b410 + 0x250
    .set .Lloc_00b664, sub_00b410 + 0x254
    .set .Lloc_00b668, sub_00b410 + 0x258
    .set .Ldata_00b66c, sub_00b410 + 0x25c
    .set .Lloc_00b688, sub_00b410 + 0x278
    .set .Lloc_00b68c, sub_00b410 + 0x27c
    .set .Lloc_00b690, sub_00b410 + 0x280
    .set .Lloc_00b694, sub_00b410 + 0x284
    .set .Ldata_00b698, sub_00b410 + 0x288
    .set .Lloc_00b6cc, sub_00b410 + 0x2bc
#else
    ldr r0, .Lloc_00b63c
    vldr s0, .Lliteral_00b634
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b640
    ldr r4, .Lliteral_00b638
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4cc
    ldr r0, .Lloc_00b640
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00b4cc
    ldr r0, .Lloc_00b644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4a4
    ldr r0, .Lloc_00b644
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00b4a4
    ldr r1, .Lloc_00b648
    add r0, pc, #472  @ .Ldata_00b64c
    str r4, [r1]

@ File offset 0xb474.
.Lloc_00b474:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b638
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b474
    ldr r0, .Lloc_00b644
    bl import_veneer_0008d8

@ File offset 0xb4a4.
.Lloc_00b4a4:
    ldr r0, .Lloc_00b648
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00b65c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b640
    bl import_veneer_0008d8

@ File offset 0xb4cc.
.Lloc_00b4cc:
    ldr r0, .Lloc_00b660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b578
    ldr r0, .Lloc_00b660
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b578
    ldr r0, .Lloc_00b664
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b550
    ldr r0, .Lloc_00b664
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b550
    ldr r1, .Lloc_00b668
    add r0, pc, #332  @ .Ldata_00b66c
    str r4, [r1]

@ File offset 0xb520.
.Lloc_00b520:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b638
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b520
    ldr r0, .Lloc_00b664
    bl import_veneer_0008d8

@ File offset 0xb550.
.Lloc_00b550:
    ldr r0, .Lloc_00b668
    ldr r1, .Lloc_00b65c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00b688
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b660
    bl import_veneer_0008d8

@ File offset 0xb578.
.Lloc_00b578:
    ldr r0, .Lloc_00b68c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b62c
    ldr r0, .Lloc_00b68c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b62c
    ldr r0, .Lloc_00b690
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5fc
    ldr r0, .Lloc_00b690
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b5fc
    ldr r1, .Lloc_00b694
    add r0, pc, #204  @ .Ldata_00b698
    str r4, [r1]

@ File offset 0xb5cc.
.Lloc_00b5cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b638
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b5cc
    ldr r0, .Lloc_00b690
    bl import_veneer_0008d8

@ File offset 0xb5fc.
.Lloc_00b5fc:
    ldr r0, .Lloc_00b694
    ldr r1, .Lloc_00b688
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00b6cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b68c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xb62c.
.Lloc_00b62c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb634.
.Lliteral_00b634:
    .word 0x3f32b8c3

@ File offset 0xb638.
.Lliteral_00b638:
    .word 0x01000193

@ File offset 0xb63c.
.Lloc_00b63c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb640.
.Lloc_00b640:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb644.
.Lloc_00b644:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb648.
.Lloc_00b648:
    .fill 0x4, 1, 0x00

@ File offset 0xb64c.
.Ldata_00b64c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb65c.
.Lloc_00b65c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb660.
.Lloc_00b660:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb664.
.Lloc_00b664:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb668.
.Lloc_00b668:
    .fill 0x4, 1, 0x00

@ File offset 0xb66c.
.Ldata_00b66c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb688.
.Lloc_00b688:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb68c.
.Lloc_00b68c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb690.
.Lloc_00b690:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb694.
.Lloc_00b694:
    .fill 0x4, 1, 0x00

@ File offset 0xb698.
.Ldata_00b698:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb6cc.
.Lloc_00b6cc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb6d0.
.type sub_00b6d0, %function
sub_00b6d0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00b6d0, 0x2c0
    .set .Lloc_00b734, sub_00b6d0 + 0x64
    .set .Lloc_00b764, sub_00b6d0 + 0x94
    .set .Lloc_00b78c, sub_00b6d0 + 0xbc
    .set .Lloc_00b7e0, sub_00b6d0 + 0x110
    .set .Lloc_00b810, sub_00b6d0 + 0x140
    .set .Lloc_00b838, sub_00b6d0 + 0x168
    .set .Lloc_00b88c, sub_00b6d0 + 0x1bc
    .set .Lloc_00b8bc, sub_00b6d0 + 0x1ec
    .set .Lloc_00b8ec, sub_00b6d0 + 0x21c
    .set .Lliteral_00b8f4, sub_00b6d0 + 0x224
    .set .Lliteral_00b8f8, sub_00b6d0 + 0x228
    .set .Lloc_00b8fc, sub_00b6d0 + 0x22c
    .set .Lloc_00b900, sub_00b6d0 + 0x230
    .set .Lloc_00b904, sub_00b6d0 + 0x234
    .set .Lloc_00b908, sub_00b6d0 + 0x238
    .set .Ldata_00b90c, sub_00b6d0 + 0x23c
    .set .Lloc_00b91c, sub_00b6d0 + 0x24c
    .set .Lloc_00b920, sub_00b6d0 + 0x250
    .set .Lloc_00b924, sub_00b6d0 + 0x254
    .set .Lloc_00b928, sub_00b6d0 + 0x258
    .set .Ldata_00b92c, sub_00b6d0 + 0x25c
    .set .Lloc_00b948, sub_00b6d0 + 0x278
    .set .Lloc_00b94c, sub_00b6d0 + 0x27c
    .set .Lloc_00b950, sub_00b6d0 + 0x280
    .set .Lloc_00b954, sub_00b6d0 + 0x284
    .set .Ldata_00b958, sub_00b6d0 + 0x288
    .set .Lloc_00b98c, sub_00b6d0 + 0x2bc
#else
    ldr r0, .Lloc_00b8fc
    vldr s0, .Lliteral_00b8f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b900
    ldr r4, .Lliteral_00b8f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b78c
    ldr r0, .Lloc_00b900
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00b78c
    ldr r0, .Lloc_00b904
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b764
    ldr r0, .Lloc_00b904
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00b764
    ldr r1, .Lloc_00b908
    add r0, pc, #472  @ .Ldata_00b90c
    str r4, [r1]

@ File offset 0xb734.
.Lloc_00b734:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b8f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b734
    ldr r0, .Lloc_00b904
    bl import_veneer_0008d8

@ File offset 0xb764.
.Lloc_00b764:
    ldr r0, .Lloc_00b908
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00b91c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b900
    bl import_veneer_0008d8

@ File offset 0xb78c.
.Lloc_00b78c:
    ldr r0, .Lloc_00b920
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b838
    ldr r0, .Lloc_00b920
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b838
    ldr r0, .Lloc_00b924
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b810
    ldr r0, .Lloc_00b924
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b810
    ldr r1, .Lloc_00b928
    add r0, pc, #332  @ .Ldata_00b92c
    str r4, [r1]

@ File offset 0xb7e0.
.Lloc_00b7e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b8f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b7e0
    ldr r0, .Lloc_00b924
    bl import_veneer_0008d8

@ File offset 0xb810.
.Lloc_00b810:
    ldr r0, .Lloc_00b928
    ldr r1, .Lloc_00b91c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00b948
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b920
    bl import_veneer_0008d8

@ File offset 0xb838.
.Lloc_00b838:
    ldr r0, .Lloc_00b94c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8ec
    ldr r0, .Lloc_00b94c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b8ec
    ldr r0, .Lloc_00b950
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8bc
    ldr r0, .Lloc_00b950
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b8bc
    ldr r1, .Lloc_00b954
    add r0, pc, #204  @ .Ldata_00b958
    str r4, [r1]

@ File offset 0xb88c.
.Lloc_00b88c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b8f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b88c
    ldr r0, .Lloc_00b950
    bl import_veneer_0008d8

@ File offset 0xb8bc.
.Lloc_00b8bc:
    ldr r0, .Lloc_00b954
    ldr r1, .Lloc_00b948
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00b98c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b94c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xb8ec.
.Lloc_00b8ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb8f4.
.Lliteral_00b8f4:
    .word 0x3f32b8c3

@ File offset 0xb8f8.
.Lliteral_00b8f8:
    .word 0x01000193

@ File offset 0xb8fc.
.Lloc_00b8fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb900.
.Lloc_00b900:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb904.
.Lloc_00b904:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb908.
.Lloc_00b908:
    .fill 0x4, 1, 0x00

@ File offset 0xb90c.
.Ldata_00b90c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb91c.
.Lloc_00b91c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb920.
.Lloc_00b920:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb924.
.Lloc_00b924:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb928.
.Lloc_00b928:
    .fill 0x4, 1, 0x00

@ File offset 0xb92c.
.Ldata_00b92c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb948.
.Lloc_00b948:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb94c.
.Lloc_00b94c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb950.
.Lloc_00b950:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb954.
.Lloc_00b954:
    .fill 0x4, 1, 0x00

@ File offset 0xb958.
.Ldata_00b958:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb98c.
.Lloc_00b98c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb990.
.type sub_00b990, %function
sub_00b990:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00b990, 0x2c0
    .set .Lloc_00b9f4, sub_00b990 + 0x64
    .set .Lloc_00ba24, sub_00b990 + 0x94
    .set .Lloc_00ba4c, sub_00b990 + 0xbc
    .set .Lloc_00baa0, sub_00b990 + 0x110
    .set .Lloc_00bad0, sub_00b990 + 0x140
    .set .Lloc_00baf8, sub_00b990 + 0x168
    .set .Lloc_00bb4c, sub_00b990 + 0x1bc
    .set .Lloc_00bb7c, sub_00b990 + 0x1ec
    .set .Lloc_00bbac, sub_00b990 + 0x21c
    .set .Lliteral_00bbb4, sub_00b990 + 0x224
    .set .Lliteral_00bbb8, sub_00b990 + 0x228
    .set .Lloc_00bbbc, sub_00b990 + 0x22c
    .set .Lloc_00bbc0, sub_00b990 + 0x230
    .set .Lloc_00bbc4, sub_00b990 + 0x234
    .set .Lloc_00bbc8, sub_00b990 + 0x238
    .set .Ldata_00bbcc, sub_00b990 + 0x23c
    .set .Lloc_00bbdc, sub_00b990 + 0x24c
    .set .Lloc_00bbe0, sub_00b990 + 0x250
    .set .Lloc_00bbe4, sub_00b990 + 0x254
    .set .Lloc_00bbe8, sub_00b990 + 0x258
    .set .Ldata_00bbec, sub_00b990 + 0x25c
    .set .Lloc_00bc08, sub_00b990 + 0x278
    .set .Lloc_00bc0c, sub_00b990 + 0x27c
    .set .Lloc_00bc10, sub_00b990 + 0x280
    .set .Lloc_00bc14, sub_00b990 + 0x284
    .set .Ldata_00bc18, sub_00b990 + 0x288
    .set .Lloc_00bc4c, sub_00b990 + 0x2bc
#else
    ldr r0, .Lloc_00bbbc
    vldr s0, .Lliteral_00bbb4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bbc0
    ldr r4, .Lliteral_00bbb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba4c
    ldr r0, .Lloc_00bbc0
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00ba4c
    ldr r0, .Lloc_00bbc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba24
    ldr r0, .Lloc_00bbc4
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00ba24
    ldr r1, .Lloc_00bbc8
    add r0, pc, #472  @ .Ldata_00bbcc
    str r4, [r1]

@ File offset 0xb9f4.
.Lloc_00b9f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bbb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b9f4
    ldr r0, .Lloc_00bbc4
    bl import_veneer_0008d8

@ File offset 0xba24.
.Lloc_00ba24:
    ldr r0, .Lloc_00bbc8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00bbdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bbc0
    bl import_veneer_0008d8

@ File offset 0xba4c.
.Lloc_00ba4c:
    ldr r0, .Lloc_00bbe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00baf8
    ldr r0, .Lloc_00bbe0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00baf8
    ldr r0, .Lloc_00bbe4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bad0
    ldr r0, .Lloc_00bbe4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bad0
    ldr r1, .Lloc_00bbe8
    add r0, pc, #332  @ .Ldata_00bbec
    str r4, [r1]

@ File offset 0xbaa0.
.Lloc_00baa0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bbb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00baa0
    ldr r0, .Lloc_00bbe4
    bl import_veneer_0008d8

@ File offset 0xbad0.
.Lloc_00bad0:
    ldr r0, .Lloc_00bbe8
    ldr r1, .Lloc_00bbdc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00bc08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bbe0
    bl import_veneer_0008d8

@ File offset 0xbaf8.
.Lloc_00baf8:
    ldr r0, .Lloc_00bc0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbac
    ldr r0, .Lloc_00bc0c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbac
    ldr r0, .Lloc_00bc10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb7c
    ldr r0, .Lloc_00bc10
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb7c
    ldr r1, .Lloc_00bc14
    add r0, pc, #204  @ .Ldata_00bc18
    str r4, [r1]

@ File offset 0xbb4c.
.Lloc_00bb4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bbb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb4c
    ldr r0, .Lloc_00bc10
    bl import_veneer_0008d8

@ File offset 0xbb7c.
.Lloc_00bb7c:
    ldr r0, .Lloc_00bc14
    ldr r1, .Lloc_00bc08
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00bc4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bc0c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xbbac.
.Lloc_00bbac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbbb4.
.Lliteral_00bbb4:
    .word 0x3f32b8c3

@ File offset 0xbbb8.
.Lliteral_00bbb8:
    .word 0x01000193

@ File offset 0xbbbc.
.Lloc_00bbbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbbc0.
.Lloc_00bbc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbbc4.
.Lloc_00bbc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbbc8.
.Lloc_00bbc8:
    .fill 0x4, 1, 0x00

@ File offset 0xbbcc.
.Ldata_00bbcc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbbdc.
.Lloc_00bbdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbbe0.
.Lloc_00bbe0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbbe4.
.Lloc_00bbe4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbbe8.
.Lloc_00bbe8:
    .fill 0x4, 1, 0x00

@ File offset 0xbbec.
.Ldata_00bbec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbc08.
.Lloc_00bc08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbc0c.
.Lloc_00bc0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbc10.
.Lloc_00bc10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbc14.
.Lloc_00bc14:
    .fill 0x4, 1, 0x00

@ File offset 0xbc18.
.Ldata_00bc18:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbc4c.
.Lloc_00bc4c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbc50.
.type sub_00bc50, %function
sub_00bc50:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00bc50, 0x2c0
    .set .Lloc_00bcb4, sub_00bc50 + 0x64
    .set .Lloc_00bce4, sub_00bc50 + 0x94
    .set .Lloc_00bd0c, sub_00bc50 + 0xbc
    .set .Lloc_00bd60, sub_00bc50 + 0x110
    .set .Lloc_00bd90, sub_00bc50 + 0x140
    .set .Lloc_00bdb8, sub_00bc50 + 0x168
    .set .Lloc_00be0c, sub_00bc50 + 0x1bc
    .set .Lloc_00be3c, sub_00bc50 + 0x1ec
    .set .Lloc_00be6c, sub_00bc50 + 0x21c
    .set .Lliteral_00be74, sub_00bc50 + 0x224
    .set .Lliteral_00be78, sub_00bc50 + 0x228
    .set .Lloc_00be7c, sub_00bc50 + 0x22c
    .set .Lloc_00be80, sub_00bc50 + 0x230
    .set .Lloc_00be84, sub_00bc50 + 0x234
    .set .Lloc_00be88, sub_00bc50 + 0x238
    .set .Ldata_00be8c, sub_00bc50 + 0x23c
    .set .Lloc_00be9c, sub_00bc50 + 0x24c
    .set .Lloc_00bea0, sub_00bc50 + 0x250
    .set .Lloc_00bea4, sub_00bc50 + 0x254
    .set .Lloc_00bea8, sub_00bc50 + 0x258
    .set .Ldata_00beac, sub_00bc50 + 0x25c
    .set .Lloc_00bec8, sub_00bc50 + 0x278
    .set .Lloc_00becc, sub_00bc50 + 0x27c
    .set .Lloc_00bed0, sub_00bc50 + 0x280
    .set .Lloc_00bed4, sub_00bc50 + 0x284
    .set .Ldata_00bed8, sub_00bc50 + 0x288
    .set .Lloc_00bf0c, sub_00bc50 + 0x2bc
#else
    ldr r0, .Lloc_00be7c
    vldr s0, .Lliteral_00be74
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00be80
    ldr r4, .Lliteral_00be78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd0c
    ldr r0, .Lloc_00be80
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00bd0c
    ldr r0, .Lloc_00be84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bce4
    ldr r0, .Lloc_00be84
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00bce4
    ldr r1, .Lloc_00be88
    add r0, pc, #472  @ .Ldata_00be8c
    str r4, [r1]

@ File offset 0xbcb4.
.Lloc_00bcb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00be78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bcb4
    ldr r0, .Lloc_00be84
    bl import_veneer_0008d8

@ File offset 0xbce4.
.Lloc_00bce4:
    ldr r0, .Lloc_00be88
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00be9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00be80
    bl import_veneer_0008d8

@ File offset 0xbd0c.
.Lloc_00bd0c:
    ldr r0, .Lloc_00bea0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bdb8
    ldr r0, .Lloc_00bea0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bdb8
    ldr r0, .Lloc_00bea4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd90
    ldr r0, .Lloc_00bea4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bd90
    ldr r1, .Lloc_00bea8
    add r0, pc, #332  @ .Ldata_00beac
    str r4, [r1]

@ File offset 0xbd60.
.Lloc_00bd60:
    ldr r2, [r1]
    ldr r3, .Lliteral_00be78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bd60
    ldr r0, .Lloc_00bea4
    bl import_veneer_0008d8

@ File offset 0xbd90.
.Lloc_00bd90:
    ldr r0, .Lloc_00bea8
    ldr r1, .Lloc_00be9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00bec8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bea0
    bl import_veneer_0008d8

@ File offset 0xbdb8.
.Lloc_00bdb8:
    ldr r0, .Lloc_00becc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be6c
    ldr r0, .Lloc_00becc
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be6c
    ldr r0, .Lloc_00bed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be3c
    ldr r0, .Lloc_00bed0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be3c
    ldr r1, .Lloc_00bed4
    add r0, pc, #204  @ .Ldata_00bed8
    str r4, [r1]

@ File offset 0xbe0c.
.Lloc_00be0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00be78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be0c
    ldr r0, .Lloc_00bed0
    bl import_veneer_0008d8

@ File offset 0xbe3c.
.Lloc_00be3c:
    ldr r0, .Lloc_00bed4
    ldr r1, .Lloc_00bec8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00bf0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00becc
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xbe6c.
.Lloc_00be6c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbe74.
.Lliteral_00be74:
    .word 0x3f32b8c3

@ File offset 0xbe78.
.Lliteral_00be78:
    .word 0x01000193

@ File offset 0xbe7c.
.Lloc_00be7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbe80.
.Lloc_00be80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbe84.
.Lloc_00be84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbe88.
.Lloc_00be88:
    .fill 0x4, 1, 0x00

@ File offset 0xbe8c.
.Ldata_00be8c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbe9c.
.Lloc_00be9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbea0.
.Lloc_00bea0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbea4.
.Lloc_00bea4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbea8.
.Lloc_00bea8:
    .fill 0x4, 1, 0x00

@ File offset 0xbeac.
.Ldata_00beac:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbec8.
.Lloc_00bec8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbecc.
.Lloc_00becc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbed0.
.Lloc_00bed0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbed4.
.Lloc_00bed4:
    .fill 0x4, 1, 0x00

@ File offset 0xbed8.
.Ldata_00bed8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbf0c.
.Lloc_00bf0c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbf10.
.type sub_00bf10, %function
sub_00bf10:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00bf10, 0x2c0
    .set .Lloc_00bf74, sub_00bf10 + 0x64
    .set .Lloc_00bfa4, sub_00bf10 + 0x94
    .set .Lloc_00bfcc, sub_00bf10 + 0xbc
    .set .Lloc_00c020, sub_00bf10 + 0x110
    .set .Lloc_00c050, sub_00bf10 + 0x140
    .set .Lloc_00c078, sub_00bf10 + 0x168
    .set .Lloc_00c0cc, sub_00bf10 + 0x1bc
    .set .Lloc_00c0fc, sub_00bf10 + 0x1ec
    .set .Lloc_00c12c, sub_00bf10 + 0x21c
    .set .Lliteral_00c134, sub_00bf10 + 0x224
    .set .Lliteral_00c138, sub_00bf10 + 0x228
    .set .Lloc_00c13c, sub_00bf10 + 0x22c
    .set .Lloc_00c140, sub_00bf10 + 0x230
    .set .Lloc_00c144, sub_00bf10 + 0x234
    .set .Lloc_00c148, sub_00bf10 + 0x238
    .set .Ldata_00c14c, sub_00bf10 + 0x23c
    .set .Lloc_00c15c, sub_00bf10 + 0x24c
    .set .Lloc_00c160, sub_00bf10 + 0x250
    .set .Lloc_00c164, sub_00bf10 + 0x254
    .set .Lloc_00c168, sub_00bf10 + 0x258
    .set .Ldata_00c16c, sub_00bf10 + 0x25c
    .set .Lloc_00c188, sub_00bf10 + 0x278
    .set .Lloc_00c18c, sub_00bf10 + 0x27c
    .set .Lloc_00c190, sub_00bf10 + 0x280
    .set .Lloc_00c194, sub_00bf10 + 0x284
    .set .Ldata_00c198, sub_00bf10 + 0x288
    .set .Lloc_00c1cc, sub_00bf10 + 0x2bc
#else
    ldr r0, .Lloc_00c13c
    vldr s0, .Lliteral_00c134
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c140
    ldr r4, .Lliteral_00c138
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bfcc
    ldr r0, .Lloc_00c140
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00bfcc
    ldr r0, .Lloc_00c144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bfa4
    ldr r0, .Lloc_00c144
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00bfa4
    ldr r1, .Lloc_00c148
    add r0, pc, #472  @ .Ldata_00c14c
    str r4, [r1]

@ File offset 0xbf74.
.Lloc_00bf74:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c138
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bf74
    ldr r0, .Lloc_00c144
    bl import_veneer_0008d8

@ File offset 0xbfa4.
.Lloc_00bfa4:
    ldr r0, .Lloc_00c148
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c15c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c140
    bl import_veneer_0008d8

@ File offset 0xbfcc.
.Lloc_00bfcc:
    ldr r0, .Lloc_00c160
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c078
    ldr r0, .Lloc_00c160
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c078
    ldr r0, .Lloc_00c164
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c050
    ldr r0, .Lloc_00c164
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c050
    ldr r1, .Lloc_00c168
    add r0, pc, #332  @ .Ldata_00c16c
    str r4, [r1]

@ File offset 0xc020.
.Lloc_00c020:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c138
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c020
    ldr r0, .Lloc_00c164
    bl import_veneer_0008d8

@ File offset 0xc050.
.Lloc_00c050:
    ldr r0, .Lloc_00c168
    ldr r1, .Lloc_00c15c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c188
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c160
    bl import_veneer_0008d8

@ File offset 0xc078.
.Lloc_00c078:
    ldr r0, .Lloc_00c18c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c12c
    ldr r0, .Lloc_00c18c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c12c
    ldr r0, .Lloc_00c190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0fc
    ldr r0, .Lloc_00c190
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c0fc
    ldr r1, .Lloc_00c194
    add r0, pc, #204  @ .Ldata_00c198
    str r4, [r1]

@ File offset 0xc0cc.
.Lloc_00c0cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c138
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c0cc
    ldr r0, .Lloc_00c190
    bl import_veneer_0008d8

@ File offset 0xc0fc.
.Lloc_00c0fc:
    ldr r0, .Lloc_00c194
    ldr r1, .Lloc_00c188
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c1cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c18c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xc12c.
.Lloc_00c12c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc134.
.Lliteral_00c134:
    .word 0x3f32b8c3

@ File offset 0xc138.
.Lliteral_00c138:
    .word 0x01000193

@ File offset 0xc13c.
.Lloc_00c13c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc140.
.Lloc_00c140:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc144.
.Lloc_00c144:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc148.
.Lloc_00c148:
    .fill 0x4, 1, 0x00

@ File offset 0xc14c.
.Ldata_00c14c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc15c.
.Lloc_00c15c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc160.
.Lloc_00c160:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc164.
.Lloc_00c164:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc168.
.Lloc_00c168:
    .fill 0x4, 1, 0x00

@ File offset 0xc16c.
.Ldata_00c16c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc188.
.Lloc_00c188:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc18c.
.Lloc_00c18c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc190.
.Lloc_00c190:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc194.
.Lloc_00c194:
    .fill 0x4, 1, 0x00

@ File offset 0xc198.
.Ldata_00c198:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc1cc.
.Lloc_00c1cc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc1d0.
.type sub_00c1d0, %function
sub_00c1d0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00c1d0, 0x2c0
    .set .Lloc_00c234, sub_00c1d0 + 0x64
    .set .Lloc_00c264, sub_00c1d0 + 0x94
    .set .Lloc_00c28c, sub_00c1d0 + 0xbc
    .set .Lloc_00c2e0, sub_00c1d0 + 0x110
    .set .Lloc_00c310, sub_00c1d0 + 0x140
    .set .Lloc_00c338, sub_00c1d0 + 0x168
    .set .Lloc_00c38c, sub_00c1d0 + 0x1bc
    .set .Lloc_00c3bc, sub_00c1d0 + 0x1ec
    .set .Lloc_00c3ec, sub_00c1d0 + 0x21c
    .set .Lliteral_00c3f4, sub_00c1d0 + 0x224
    .set .Lliteral_00c3f8, sub_00c1d0 + 0x228
    .set .Lloc_00c3fc, sub_00c1d0 + 0x22c
    .set .Lloc_00c400, sub_00c1d0 + 0x230
    .set .Lloc_00c404, sub_00c1d0 + 0x234
    .set .Lloc_00c408, sub_00c1d0 + 0x238
    .set .Ldata_00c40c, sub_00c1d0 + 0x23c
    .set .Lloc_00c41c, sub_00c1d0 + 0x24c
    .set .Lloc_00c420, sub_00c1d0 + 0x250
    .set .Lloc_00c424, sub_00c1d0 + 0x254
    .set .Lloc_00c428, sub_00c1d0 + 0x258
    .set .Ldata_00c42c, sub_00c1d0 + 0x25c
    .set .Lloc_00c448, sub_00c1d0 + 0x278
    .set .Lloc_00c44c, sub_00c1d0 + 0x27c
    .set .Lloc_00c450, sub_00c1d0 + 0x280
    .set .Lloc_00c454, sub_00c1d0 + 0x284
    .set .Ldata_00c458, sub_00c1d0 + 0x288
    .set .Lloc_00c48c, sub_00c1d0 + 0x2bc
#else
    ldr r0, .Lloc_00c3fc
    vldr s0, .Lliteral_00c3f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c400
    ldr r4, .Lliteral_00c3f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c28c
    ldr r0, .Lloc_00c400
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00c28c
    ldr r0, .Lloc_00c404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c264
    ldr r0, .Lloc_00c404
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00c264
    ldr r1, .Lloc_00c408
    add r0, pc, #472  @ .Ldata_00c40c
    str r4, [r1]

@ File offset 0xc234.
.Lloc_00c234:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c3f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c234
    ldr r0, .Lloc_00c404
    bl import_veneer_0008d8

@ File offset 0xc264.
.Lloc_00c264:
    ldr r0, .Lloc_00c408
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c41c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c400
    bl import_veneer_0008d8

@ File offset 0xc28c.
.Lloc_00c28c:
    ldr r0, .Lloc_00c420
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c338
    ldr r0, .Lloc_00c420
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c338
    ldr r0, .Lloc_00c424
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c310
    ldr r0, .Lloc_00c424
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c310
    ldr r1, .Lloc_00c428
    add r0, pc, #332  @ .Ldata_00c42c
    str r4, [r1]

@ File offset 0xc2e0.
.Lloc_00c2e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c3f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c2e0
    ldr r0, .Lloc_00c424
    bl import_veneer_0008d8

@ File offset 0xc310.
.Lloc_00c310:
    ldr r0, .Lloc_00c428
    ldr r1, .Lloc_00c41c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c448
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c420
    bl import_veneer_0008d8

@ File offset 0xc338.
.Lloc_00c338:
    ldr r0, .Lloc_00c44c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c3ec
    ldr r0, .Lloc_00c44c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c3ec
    ldr r0, .Lloc_00c450
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c3bc
    ldr r0, .Lloc_00c450
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c3bc
    ldr r1, .Lloc_00c454
    add r0, pc, #204  @ .Ldata_00c458
    str r4, [r1]

@ File offset 0xc38c.
.Lloc_00c38c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c3f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c38c
    ldr r0, .Lloc_00c450
    bl import_veneer_0008d8

@ File offset 0xc3bc.
.Lloc_00c3bc:
    ldr r0, .Lloc_00c454
    ldr r1, .Lloc_00c448
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c48c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c44c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xc3ec.
.Lloc_00c3ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc3f4.
.Lliteral_00c3f4:
    .word 0x3f32b8c3

@ File offset 0xc3f8.
.Lliteral_00c3f8:
    .word 0x01000193

@ File offset 0xc3fc.
.Lloc_00c3fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc400.
.Lloc_00c400:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc404.
.Lloc_00c404:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc408.
.Lloc_00c408:
    .fill 0x4, 1, 0x00

@ File offset 0xc40c.
.Ldata_00c40c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc41c.
.Lloc_00c41c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc420.
.Lloc_00c420:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc424.
.Lloc_00c424:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc428.
.Lloc_00c428:
    .fill 0x4, 1, 0x00

@ File offset 0xc42c.
.Ldata_00c42c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc448.
.Lloc_00c448:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc44c.
.Lloc_00c44c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc450.
.Lloc_00c450:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc454.
.Lloc_00c454:
    .fill 0x4, 1, 0x00

@ File offset 0xc458.
.Ldata_00c458:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc48c.
.Lloc_00c48c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc490.
.type sub_00c490, %function
sub_00c490:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00c490, 0x2c0
    .set .Lloc_00c4f4, sub_00c490 + 0x64
    .set .Lloc_00c524, sub_00c490 + 0x94
    .set .Lloc_00c54c, sub_00c490 + 0xbc
    .set .Lloc_00c5a0, sub_00c490 + 0x110
    .set .Lloc_00c5d0, sub_00c490 + 0x140
    .set .Lloc_00c5f8, sub_00c490 + 0x168
    .set .Lloc_00c64c, sub_00c490 + 0x1bc
    .set .Lloc_00c67c, sub_00c490 + 0x1ec
    .set .Lloc_00c6ac, sub_00c490 + 0x21c
    .set .Lliteral_00c6b4, sub_00c490 + 0x224
    .set .Lliteral_00c6b8, sub_00c490 + 0x228
    .set .Lloc_00c6bc, sub_00c490 + 0x22c
    .set .Lloc_00c6c0, sub_00c490 + 0x230
    .set .Lloc_00c6c4, sub_00c490 + 0x234
    .set .Lloc_00c6c8, sub_00c490 + 0x238
    .set .Ldata_00c6cc, sub_00c490 + 0x23c
    .set .Lloc_00c6dc, sub_00c490 + 0x24c
    .set .Lloc_00c6e0, sub_00c490 + 0x250
    .set .Lloc_00c6e4, sub_00c490 + 0x254
    .set .Lloc_00c6e8, sub_00c490 + 0x258
    .set .Ldata_00c6ec, sub_00c490 + 0x25c
    .set .Lloc_00c708, sub_00c490 + 0x278
    .set .Lloc_00c70c, sub_00c490 + 0x27c
    .set .Lloc_00c710, sub_00c490 + 0x280
    .set .Lloc_00c714, sub_00c490 + 0x284
    .set .Ldata_00c718, sub_00c490 + 0x288
    .set .Lloc_00c74c, sub_00c490 + 0x2bc
#else
    ldr r0, .Lloc_00c6bc
    vldr s0, .Lliteral_00c6b4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c6c0
    ldr r4, .Lliteral_00c6b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c54c
    ldr r0, .Lloc_00c6c0
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00c54c
    ldr r0, .Lloc_00c6c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c524
    ldr r0, .Lloc_00c6c4
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00c524
    ldr r1, .Lloc_00c6c8
    add r0, pc, #472  @ .Ldata_00c6cc
    str r4, [r1]

@ File offset 0xc4f4.
.Lloc_00c4f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c6b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c4f4
    ldr r0, .Lloc_00c6c4
    bl import_veneer_0008d8

@ File offset 0xc524.
.Lloc_00c524:
    ldr r0, .Lloc_00c6c8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c6dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c6c0
    bl import_veneer_0008d8

@ File offset 0xc54c.
.Lloc_00c54c:
    ldr r0, .Lloc_00c6e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c5f8
    ldr r0, .Lloc_00c6e0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c5f8
    ldr r0, .Lloc_00c6e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c5d0
    ldr r0, .Lloc_00c6e4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c5d0
    ldr r1, .Lloc_00c6e8
    add r0, pc, #332  @ .Ldata_00c6ec
    str r4, [r1]

@ File offset 0xc5a0.
.Lloc_00c5a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c6b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c5a0
    ldr r0, .Lloc_00c6e4
    bl import_veneer_0008d8

@ File offset 0xc5d0.
.Lloc_00c5d0:
    ldr r0, .Lloc_00c6e8
    ldr r1, .Lloc_00c6dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c708
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c6e0
    bl import_veneer_0008d8

@ File offset 0xc5f8.
.Lloc_00c5f8:
    ldr r0, .Lloc_00c70c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6ac
    ldr r0, .Lloc_00c70c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c6ac
    ldr r0, .Lloc_00c710
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c67c
    ldr r0, .Lloc_00c710
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c67c
    ldr r1, .Lloc_00c714
    add r0, pc, #204  @ .Ldata_00c718
    str r4, [r1]

@ File offset 0xc64c.
.Lloc_00c64c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c6b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c64c
    ldr r0, .Lloc_00c710
    bl import_veneer_0008d8

@ File offset 0xc67c.
.Lloc_00c67c:
    ldr r0, .Lloc_00c714
    ldr r1, .Lloc_00c708
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c74c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c70c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xc6ac.
.Lloc_00c6ac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc6b4.
.Lliteral_00c6b4:
    .word 0x3f32b8c3

@ File offset 0xc6b8.
.Lliteral_00c6b8:
    .word 0x01000193

@ File offset 0xc6bc.
.Lloc_00c6bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc6c0.
.Lloc_00c6c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc6c4.
.Lloc_00c6c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc6c8.
.Lloc_00c6c8:
    .fill 0x4, 1, 0x00

@ File offset 0xc6cc.
.Ldata_00c6cc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc6dc.
.Lloc_00c6dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc6e0.
.Lloc_00c6e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc6e4.
.Lloc_00c6e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc6e8.
.Lloc_00c6e8:
    .fill 0x4, 1, 0x00

@ File offset 0xc6ec.
.Ldata_00c6ec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc708.
.Lloc_00c708:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc70c.
.Lloc_00c70c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc710.
.Lloc_00c710:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc714.
.Lloc_00c714:
    .fill 0x4, 1, 0x00

@ File offset 0xc718.
.Ldata_00c718:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc74c.
.Lloc_00c74c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc750.
.type sub_00c750, %function
sub_00c750:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00c750, 0x2c0
    .set .Lloc_00c7b4, sub_00c750 + 0x64
    .set .Lloc_00c7e4, sub_00c750 + 0x94
    .set .Lloc_00c80c, sub_00c750 + 0xbc
    .set .Lloc_00c860, sub_00c750 + 0x110
    .set .Lloc_00c890, sub_00c750 + 0x140
    .set .Lloc_00c8b8, sub_00c750 + 0x168
    .set .Lloc_00c90c, sub_00c750 + 0x1bc
    .set .Lloc_00c93c, sub_00c750 + 0x1ec
    .set .Lloc_00c96c, sub_00c750 + 0x21c
    .set .Lliteral_00c974, sub_00c750 + 0x224
    .set .Lliteral_00c978, sub_00c750 + 0x228
    .set .Lloc_00c97c, sub_00c750 + 0x22c
    .set .Lloc_00c980, sub_00c750 + 0x230
    .set .Lloc_00c984, sub_00c750 + 0x234
    .set .Lloc_00c988, sub_00c750 + 0x238
    .set .Ldata_00c98c, sub_00c750 + 0x23c
    .set .Lloc_00c99c, sub_00c750 + 0x24c
    .set .Lloc_00c9a0, sub_00c750 + 0x250
    .set .Lloc_00c9a4, sub_00c750 + 0x254
    .set .Lloc_00c9a8, sub_00c750 + 0x258
    .set .Ldata_00c9ac, sub_00c750 + 0x25c
    .set .Lloc_00c9c8, sub_00c750 + 0x278
    .set .Lloc_00c9cc, sub_00c750 + 0x27c
    .set .Lloc_00c9d0, sub_00c750 + 0x280
    .set .Lloc_00c9d4, sub_00c750 + 0x284
    .set .Ldata_00c9d8, sub_00c750 + 0x288
    .set .Lloc_00ca0c, sub_00c750 + 0x2bc
#else
    ldr r0, .Lloc_00c97c
    vldr s0, .Lliteral_00c974
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c980
    ldr r4, .Lliteral_00c978
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c80c
    ldr r0, .Lloc_00c980
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00c80c
    ldr r0, .Lloc_00c984
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7e4
    ldr r0, .Lloc_00c984
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00c7e4
    ldr r1, .Lloc_00c988
    add r0, pc, #472  @ .Ldata_00c98c
    str r4, [r1]

@ File offset 0xc7b4.
.Lloc_00c7b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c978
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c7b4
    ldr r0, .Lloc_00c984
    bl import_veneer_0008d8

@ File offset 0xc7e4.
.Lloc_00c7e4:
    ldr r0, .Lloc_00c988
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c99c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c980
    bl import_veneer_0008d8

@ File offset 0xc80c.
.Lloc_00c80c:
    ldr r0, .Lloc_00c9a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c8b8
    ldr r0, .Lloc_00c9a0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c8b8
    ldr r0, .Lloc_00c9a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c890
    ldr r0, .Lloc_00c9a4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c890
    ldr r1, .Lloc_00c9a8
    add r0, pc, #332  @ .Ldata_00c9ac
    str r4, [r1]

@ File offset 0xc860.
.Lloc_00c860:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c978
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c860
    ldr r0, .Lloc_00c9a4
    bl import_veneer_0008d8

@ File offset 0xc890.
.Lloc_00c890:
    ldr r0, .Lloc_00c9a8
    ldr r1, .Lloc_00c99c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00c9c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c9a0
    bl import_veneer_0008d8

@ File offset 0xc8b8.
.Lloc_00c8b8:
    ldr r0, .Lloc_00c9cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c96c
    ldr r0, .Lloc_00c9cc
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c96c
    ldr r0, .Lloc_00c9d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c93c
    ldr r0, .Lloc_00c9d0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c93c
    ldr r1, .Lloc_00c9d4
    add r0, pc, #204  @ .Ldata_00c9d8
    str r4, [r1]

@ File offset 0xc90c.
.Lloc_00c90c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c978
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c90c
    ldr r0, .Lloc_00c9d0
    bl import_veneer_0008d8

@ File offset 0xc93c.
.Lloc_00c93c:
    ldr r0, .Lloc_00c9d4
    ldr r1, .Lloc_00c9c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00ca0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c9cc
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xc96c.
.Lloc_00c96c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc974.
.Lliteral_00c974:
    .word 0x3f32b8c3

@ File offset 0xc978.
.Lliteral_00c978:
    .word 0x01000193

@ File offset 0xc97c.
.Lloc_00c97c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc980.
.Lloc_00c980:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc984.
.Lloc_00c984:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc988.
.Lloc_00c988:
    .fill 0x4, 1, 0x00

@ File offset 0xc98c.
.Ldata_00c98c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc99c.
.Lloc_00c99c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc9a0.
.Lloc_00c9a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc9a4.
.Lloc_00c9a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc9a8.
.Lloc_00c9a8:
    .fill 0x4, 1, 0x00

@ File offset 0xc9ac.
.Ldata_00c9ac:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc9c8.
.Lloc_00c9c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc9cc.
.Lloc_00c9cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc9d0.
.Lloc_00c9d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc9d4.
.Lloc_00c9d4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9d8.
.Ldata_00c9d8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xca0c.
.Lloc_00ca0c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xca10.
.type sub_00ca10, %function
sub_00ca10:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00ca10, 0x2c0
    .set .Lloc_00ca74, sub_00ca10 + 0x64
    .set .Lloc_00caa4, sub_00ca10 + 0x94
    .set .Lloc_00cacc, sub_00ca10 + 0xbc
    .set .Lloc_00cb20, sub_00ca10 + 0x110
    .set .Lloc_00cb50, sub_00ca10 + 0x140
    .set .Lloc_00cb78, sub_00ca10 + 0x168
    .set .Lloc_00cbcc, sub_00ca10 + 0x1bc
    .set .Lloc_00cbfc, sub_00ca10 + 0x1ec
    .set .Lloc_00cc2c, sub_00ca10 + 0x21c
    .set .Lliteral_00cc34, sub_00ca10 + 0x224
    .set .Lliteral_00cc38, sub_00ca10 + 0x228
    .set .Lloc_00cc3c, sub_00ca10 + 0x22c
    .set .Lloc_00cc40, sub_00ca10 + 0x230
    .set .Lloc_00cc44, sub_00ca10 + 0x234
    .set .Lloc_00cc48, sub_00ca10 + 0x238
    .set .Ldata_00cc4c, sub_00ca10 + 0x23c
    .set .Lloc_00cc5c, sub_00ca10 + 0x24c
    .set .Lloc_00cc60, sub_00ca10 + 0x250
    .set .Lloc_00cc64, sub_00ca10 + 0x254
    .set .Lloc_00cc68, sub_00ca10 + 0x258
    .set .Ldata_00cc6c, sub_00ca10 + 0x25c
    .set .Lloc_00cc88, sub_00ca10 + 0x278
    .set .Lloc_00cc8c, sub_00ca10 + 0x27c
    .set .Lloc_00cc90, sub_00ca10 + 0x280
    .set .Lloc_00cc94, sub_00ca10 + 0x284
    .set .Ldata_00cc98, sub_00ca10 + 0x288
    .set .Lloc_00cccc, sub_00ca10 + 0x2bc
#else
    ldr r0, .Lloc_00cc3c
    vldr s0, .Lliteral_00cc34
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cc40
    ldr r4, .Lliteral_00cc38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cacc
    ldr r0, .Lloc_00cc40
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00cacc
    ldr r0, .Lloc_00cc44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00caa4
    ldr r0, .Lloc_00cc44
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00caa4
    ldr r1, .Lloc_00cc48
    add r0, pc, #472  @ .Ldata_00cc4c
    str r4, [r1]

@ File offset 0xca74.
.Lloc_00ca74:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc38
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ca74
    ldr r0, .Lloc_00cc44
    bl import_veneer_0008d8

@ File offset 0xcaa4.
.Lloc_00caa4:
    ldr r0, .Lloc_00cc48
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00cc5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cc40
    bl import_veneer_0008d8

@ File offset 0xcacc.
.Lloc_00cacc:
    ldr r0, .Lloc_00cc60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb78
    ldr r0, .Lloc_00cc60
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb78
    ldr r0, .Lloc_00cc64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb50
    ldr r0, .Lloc_00cc64
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb50
    ldr r1, .Lloc_00cc68
    add r0, pc, #332  @ .Ldata_00cc6c
    str r4, [r1]

@ File offset 0xcb20.
.Lloc_00cb20:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc38
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cb20
    ldr r0, .Lloc_00cc64
    bl import_veneer_0008d8

@ File offset 0xcb50.
.Lloc_00cb50:
    ldr r0, .Lloc_00cc68
    ldr r1, .Lloc_00cc5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00cc88
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cc60
    bl import_veneer_0008d8

@ File offset 0xcb78.
.Lloc_00cb78:
    ldr r0, .Lloc_00cc8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc2c
    ldr r0, .Lloc_00cc8c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc2c
    ldr r0, .Lloc_00cc90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cbfc
    ldr r0, .Lloc_00cc90
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cbfc
    ldr r1, .Lloc_00cc94
    add r0, pc, #204  @ .Ldata_00cc98
    str r4, [r1]

@ File offset 0xcbcc.
.Lloc_00cbcc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc38
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cbcc
    ldr r0, .Lloc_00cc90
    bl import_veneer_0008d8

@ File offset 0xcbfc.
.Lloc_00cbfc:
    ldr r0, .Lloc_00cc94
    ldr r1, .Lloc_00cc88
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00cccc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cc8c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xcc2c.
.Lloc_00cc2c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcc34.
.Lliteral_00cc34:
    .word 0x3f32b8c3

@ File offset 0xcc38.
.Lliteral_00cc38:
    .word 0x01000193

@ File offset 0xcc3c.
.Lloc_00cc3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcc40.
.Lloc_00cc40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcc44.
.Lloc_00cc44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcc48.
.Lloc_00cc48:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4c.
.Ldata_00cc4c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcc5c.
.Lloc_00cc5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcc60.
.Lloc_00cc60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcc64.
.Lloc_00cc64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcc68.
.Lloc_00cc68:
    .fill 0x4, 1, 0x00

@ File offset 0xcc6c.
.Ldata_00cc6c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcc88.
.Lloc_00cc88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcc8c.
.Lloc_00cc8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcc90.
.Lloc_00cc90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcc94.
.Lloc_00cc94:
    .fill 0x4, 1, 0x00

@ File offset 0xcc98.
.Ldata_00cc98:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcccc.
.Lloc_00cccc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xccd0.
.type sub_00ccd0, %function
sub_00ccd0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00ccd0, 0x2c0
    .set .Lloc_00cd34, sub_00ccd0 + 0x64
    .set .Lloc_00cd64, sub_00ccd0 + 0x94
    .set .Lloc_00cd8c, sub_00ccd0 + 0xbc
    .set .Lloc_00cde0, sub_00ccd0 + 0x110
    .set .Lloc_00ce10, sub_00ccd0 + 0x140
    .set .Lloc_00ce38, sub_00ccd0 + 0x168
    .set .Lloc_00ce8c, sub_00ccd0 + 0x1bc
    .set .Lloc_00cebc, sub_00ccd0 + 0x1ec
    .set .Lloc_00ceec, sub_00ccd0 + 0x21c
    .set .Lliteral_00cef4, sub_00ccd0 + 0x224
    .set .Lliteral_00cef8, sub_00ccd0 + 0x228
    .set .Lloc_00cefc, sub_00ccd0 + 0x22c
    .set .Lloc_00cf00, sub_00ccd0 + 0x230
    .set .Lloc_00cf04, sub_00ccd0 + 0x234
    .set .Lloc_00cf08, sub_00ccd0 + 0x238
    .set .Ldata_00cf0c, sub_00ccd0 + 0x23c
    .set .Lloc_00cf1c, sub_00ccd0 + 0x24c
    .set .Lloc_00cf20, sub_00ccd0 + 0x250
    .set .Lloc_00cf24, sub_00ccd0 + 0x254
    .set .Lloc_00cf28, sub_00ccd0 + 0x258
    .set .Ldata_00cf2c, sub_00ccd0 + 0x25c
    .set .Lloc_00cf48, sub_00ccd0 + 0x278
    .set .Lloc_00cf4c, sub_00ccd0 + 0x27c
    .set .Lloc_00cf50, sub_00ccd0 + 0x280
    .set .Lloc_00cf54, sub_00ccd0 + 0x284
    .set .Ldata_00cf58, sub_00ccd0 + 0x288
    .set .Lloc_00cf8c, sub_00ccd0 + 0x2bc
#else
    ldr r0, .Lloc_00cefc
    vldr s0, .Lliteral_00cef4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cf00
    ldr r4, .Lliteral_00cef8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd8c
    ldr r0, .Lloc_00cf00
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00cd8c
    ldr r0, .Lloc_00cf04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd64
    ldr r0, .Lloc_00cf04
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00cd64
    ldr r1, .Lloc_00cf08
    add r0, pc, #472  @ .Ldata_00cf0c
    str r4, [r1]

@ File offset 0xcd34.
.Lloc_00cd34:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cef8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cd34
    ldr r0, .Lloc_00cf04
    bl import_veneer_0008d8

@ File offset 0xcd64.
.Lloc_00cd64:
    ldr r0, .Lloc_00cf08
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00cf1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf00
    bl import_veneer_0008d8

@ File offset 0xcd8c.
.Lloc_00cd8c:
    ldr r0, .Lloc_00cf20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce38
    ldr r0, .Lloc_00cf20
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce38
    ldr r0, .Lloc_00cf24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce10
    ldr r0, .Lloc_00cf24
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce10
    ldr r1, .Lloc_00cf28
    add r0, pc, #332  @ .Ldata_00cf2c
    str r4, [r1]

@ File offset 0xcde0.
.Lloc_00cde0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cef8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cde0
    ldr r0, .Lloc_00cf24
    bl import_veneer_0008d8

@ File offset 0xce10.
.Lloc_00ce10:
    ldr r0, .Lloc_00cf28
    ldr r1, .Lloc_00cf1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00cf48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf20
    bl import_veneer_0008d8

@ File offset 0xce38.
.Lloc_00ce38:
    ldr r0, .Lloc_00cf4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ceec
    ldr r0, .Lloc_00cf4c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ceec
    ldr r0, .Lloc_00cf50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cebc
    ldr r0, .Lloc_00cf50
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cebc
    ldr r1, .Lloc_00cf54
    add r0, pc, #204  @ .Ldata_00cf58
    str r4, [r1]

@ File offset 0xce8c.
.Lloc_00ce8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cef8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ce8c
    ldr r0, .Lloc_00cf50
    bl import_veneer_0008d8

@ File offset 0xcebc.
.Lloc_00cebc:
    ldr r0, .Lloc_00cf54
    ldr r1, .Lloc_00cf48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00cf8c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cf4c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xceec.
.Lloc_00ceec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcef4.
.Lliteral_00cef4:
    .word 0x3f32b8c3

@ File offset 0xcef8.
.Lliteral_00cef8:
    .word 0x01000193

@ File offset 0xcefc.
.Lloc_00cefc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcf00.
.Lloc_00cf00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcf04.
.Lloc_00cf04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcf08.
.Lloc_00cf08:
    .fill 0x4, 1, 0x00

@ File offset 0xcf0c.
.Ldata_00cf0c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcf1c.
.Lloc_00cf1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcf20.
.Lloc_00cf20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcf24.
.Lloc_00cf24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcf28.
.Lloc_00cf28:
    .fill 0x4, 1, 0x00

@ File offset 0xcf2c.
.Ldata_00cf2c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcf48.
.Lloc_00cf48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcf4c.
.Lloc_00cf4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcf50.
.Lloc_00cf50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcf54.
.Lloc_00cf54:
    .fill 0x4, 1, 0x00

@ File offset 0xcf58.
.Ldata_00cf58:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcf8c.
.Lloc_00cf8c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcf90.
.type sub_00cf90, %function
sub_00cf90:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00cf90, 0x2c0
    .set .Lloc_00cff4, sub_00cf90 + 0x64
    .set .Lloc_00d024, sub_00cf90 + 0x94
    .set .Lloc_00d04c, sub_00cf90 + 0xbc
    .set .Lloc_00d0a0, sub_00cf90 + 0x110
    .set .Lloc_00d0d0, sub_00cf90 + 0x140
    .set .Lloc_00d0f8, sub_00cf90 + 0x168
    .set .Lloc_00d14c, sub_00cf90 + 0x1bc
    .set .Lloc_00d17c, sub_00cf90 + 0x1ec
    .set .Lloc_00d1ac, sub_00cf90 + 0x21c
    .set .Lliteral_00d1b4, sub_00cf90 + 0x224
    .set .Lliteral_00d1b8, sub_00cf90 + 0x228
    .set .Lloc_00d1bc, sub_00cf90 + 0x22c
    .set .Lloc_00d1c0, sub_00cf90 + 0x230
    .set .Lloc_00d1c4, sub_00cf90 + 0x234
    .set .Lloc_00d1c8, sub_00cf90 + 0x238
    .set .Ldata_00d1cc, sub_00cf90 + 0x23c
    .set .Lloc_00d1dc, sub_00cf90 + 0x24c
    .set .Lloc_00d1e0, sub_00cf90 + 0x250
    .set .Lloc_00d1e4, sub_00cf90 + 0x254
    .set .Lloc_00d1e8, sub_00cf90 + 0x258
    .set .Ldata_00d1ec, sub_00cf90 + 0x25c
    .set .Lloc_00d208, sub_00cf90 + 0x278
    .set .Lloc_00d20c, sub_00cf90 + 0x27c
    .set .Lloc_00d210, sub_00cf90 + 0x280
    .set .Lloc_00d214, sub_00cf90 + 0x284
    .set .Ldata_00d218, sub_00cf90 + 0x288
    .set .Lloc_00d24c, sub_00cf90 + 0x2bc
#else
    ldr r0, .Lloc_00d1bc
    vldr s0, .Lliteral_00d1b4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d1c0
    ldr r4, .Lliteral_00d1b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d04c
    ldr r0, .Lloc_00d1c0
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d04c
    ldr r0, .Lloc_00d1c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d024
    ldr r0, .Lloc_00d1c4
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d024
    ldr r1, .Lloc_00d1c8
    add r0, pc, #472  @ .Ldata_00d1cc
    str r4, [r1]

@ File offset 0xcff4.
.Lloc_00cff4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d1b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cff4
    ldr r0, .Lloc_00d1c4
    bl import_veneer_0008d8

@ File offset 0xd024.
.Lloc_00d024:
    ldr r0, .Lloc_00d1c8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d1dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d1c0
    bl import_veneer_0008d8

@ File offset 0xd04c.
.Lloc_00d04c:
    ldr r0, .Lloc_00d1e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d0f8
    ldr r0, .Lloc_00d1e0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d0f8
    ldr r0, .Lloc_00d1e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d0d0
    ldr r0, .Lloc_00d1e4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d0d0
    ldr r1, .Lloc_00d1e8
    add r0, pc, #332  @ .Ldata_00d1ec
    str r4, [r1]

@ File offset 0xd0a0.
.Lloc_00d0a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d1b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d0a0
    ldr r0, .Lloc_00d1e4
    bl import_veneer_0008d8

@ File offset 0xd0d0.
.Lloc_00d0d0:
    ldr r0, .Lloc_00d1e8
    ldr r1, .Lloc_00d1dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d208
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d1e0
    bl import_veneer_0008d8

@ File offset 0xd0f8.
.Lloc_00d0f8:
    ldr r0, .Lloc_00d20c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d1ac
    ldr r0, .Lloc_00d20c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d1ac
    ldr r0, .Lloc_00d210
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d17c
    ldr r0, .Lloc_00d210
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d17c
    ldr r1, .Lloc_00d214
    add r0, pc, #204  @ .Ldata_00d218
    str r4, [r1]

@ File offset 0xd14c.
.Lloc_00d14c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d1b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d14c
    ldr r0, .Lloc_00d210
    bl import_veneer_0008d8

@ File offset 0xd17c.
.Lloc_00d17c:
    ldr r0, .Lloc_00d214
    ldr r1, .Lloc_00d208
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d24c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d20c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xd1ac.
.Lloc_00d1ac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd1b4.
.Lliteral_00d1b4:
    .word 0x3f32b8c3

@ File offset 0xd1b8.
.Lliteral_00d1b8:
    .word 0x01000193

@ File offset 0xd1bc.
.Lloc_00d1bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd1c0.
.Lloc_00d1c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd1c4.
.Lloc_00d1c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd1c8.
.Lloc_00d1c8:
    .fill 0x4, 1, 0x00

@ File offset 0xd1cc.
.Ldata_00d1cc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd1dc.
.Lloc_00d1dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd1e0.
.Lloc_00d1e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd1e4.
.Lloc_00d1e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd1e8.
.Lloc_00d1e8:
    .fill 0x4, 1, 0x00

@ File offset 0xd1ec.
.Ldata_00d1ec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd208.
.Lloc_00d208:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd20c.
.Lloc_00d20c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd210.
.Lloc_00d210:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd214.
.Lloc_00d214:
    .fill 0x4, 1, 0x00

@ File offset 0xd218.
.Ldata_00d218:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd24c.
.Lloc_00d24c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd250.
.type sub_00d250, %function
sub_00d250:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00d250, 0x2c0
    .set .Lloc_00d2b4, sub_00d250 + 0x64
    .set .Lloc_00d2e4, sub_00d250 + 0x94
    .set .Lloc_00d30c, sub_00d250 + 0xbc
    .set .Lloc_00d360, sub_00d250 + 0x110
    .set .Lloc_00d390, sub_00d250 + 0x140
    .set .Lloc_00d3b8, sub_00d250 + 0x168
    .set .Lloc_00d40c, sub_00d250 + 0x1bc
    .set .Lloc_00d43c, sub_00d250 + 0x1ec
    .set .Lloc_00d46c, sub_00d250 + 0x21c
    .set .Lliteral_00d474, sub_00d250 + 0x224
    .set .Lliteral_00d478, sub_00d250 + 0x228
    .set .Lloc_00d47c, sub_00d250 + 0x22c
    .set .Lloc_00d480, sub_00d250 + 0x230
    .set .Lloc_00d484, sub_00d250 + 0x234
    .set .Lloc_00d488, sub_00d250 + 0x238
    .set .Ldata_00d48c, sub_00d250 + 0x23c
    .set .Lloc_00d49c, sub_00d250 + 0x24c
    .set .Lloc_00d4a0, sub_00d250 + 0x250
    .set .Lloc_00d4a4, sub_00d250 + 0x254
    .set .Lloc_00d4a8, sub_00d250 + 0x258
    .set .Ldata_00d4ac, sub_00d250 + 0x25c
    .set .Lloc_00d4c8, sub_00d250 + 0x278
    .set .Lloc_00d4cc, sub_00d250 + 0x27c
    .set .Lloc_00d4d0, sub_00d250 + 0x280
    .set .Lloc_00d4d4, sub_00d250 + 0x284
    .set .Ldata_00d4d8, sub_00d250 + 0x288
    .set .Lloc_00d50c, sub_00d250 + 0x2bc
#else
    ldr r0, .Lloc_00d47c
    vldr s0, .Lliteral_00d474
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d480
    ldr r4, .Lliteral_00d478
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d30c
    ldr r0, .Lloc_00d480
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d30c
    ldr r0, .Lloc_00d484
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d2e4
    ldr r0, .Lloc_00d484
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d2e4
    ldr r1, .Lloc_00d488
    add r0, pc, #472  @ .Ldata_00d48c
    str r4, [r1]

@ File offset 0xd2b4.
.Lloc_00d2b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d478
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d2b4
    ldr r0, .Lloc_00d484
    bl import_veneer_0008d8

@ File offset 0xd2e4.
.Lloc_00d2e4:
    ldr r0, .Lloc_00d488
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d49c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d480
    bl import_veneer_0008d8

@ File offset 0xd30c.
.Lloc_00d30c:
    ldr r0, .Lloc_00d4a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d3b8
    ldr r0, .Lloc_00d4a0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d3b8
    ldr r0, .Lloc_00d4a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d390
    ldr r0, .Lloc_00d4a4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d390
    ldr r1, .Lloc_00d4a8
    add r0, pc, #332  @ .Ldata_00d4ac
    str r4, [r1]

@ File offset 0xd360.
.Lloc_00d360:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d478
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d360
    ldr r0, .Lloc_00d4a4
    bl import_veneer_0008d8

@ File offset 0xd390.
.Lloc_00d390:
    ldr r0, .Lloc_00d4a8
    ldr r1, .Lloc_00d49c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d4c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d4a0
    bl import_veneer_0008d8

@ File offset 0xd3b8.
.Lloc_00d3b8:
    ldr r0, .Lloc_00d4cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d46c
    ldr r0, .Lloc_00d4cc
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d46c
    ldr r0, .Lloc_00d4d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d43c
    ldr r0, .Lloc_00d4d0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d43c
    ldr r1, .Lloc_00d4d4
    add r0, pc, #204  @ .Ldata_00d4d8
    str r4, [r1]

@ File offset 0xd40c.
.Lloc_00d40c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d478
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d40c
    ldr r0, .Lloc_00d4d0
    bl import_veneer_0008d8

@ File offset 0xd43c.
.Lloc_00d43c:
    ldr r0, .Lloc_00d4d4
    ldr r1, .Lloc_00d4c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d50c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d4cc
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xd46c.
.Lloc_00d46c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd474.
.Lliteral_00d474:
    .word 0x3f32b8c3

@ File offset 0xd478.
.Lliteral_00d478:
    .word 0x01000193

@ File offset 0xd47c.
.Lloc_00d47c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd480.
.Lloc_00d480:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd484.
.Lloc_00d484:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd488.
.Lloc_00d488:
    .fill 0x4, 1, 0x00

@ File offset 0xd48c.
.Ldata_00d48c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd49c.
.Lloc_00d49c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd4a0.
.Lloc_00d4a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd4a4.
.Lloc_00d4a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd4a8.
.Lloc_00d4a8:
    .fill 0x4, 1, 0x00

@ File offset 0xd4ac.
.Ldata_00d4ac:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd4c8.
.Lloc_00d4c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd4cc.
.Lloc_00d4cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd4d0.
.Lloc_00d4d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd4d4.
.Lloc_00d4d4:
    .fill 0x4, 1, 0x00

@ File offset 0xd4d8.
.Ldata_00d4d8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd50c.
.Lloc_00d50c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd510.
.type sub_00d510, %function
sub_00d510:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00d510, 0x2c0
    .set .Lloc_00d574, sub_00d510 + 0x64
    .set .Lloc_00d5a4, sub_00d510 + 0x94
    .set .Lloc_00d5cc, sub_00d510 + 0xbc
    .set .Lloc_00d620, sub_00d510 + 0x110
    .set .Lloc_00d650, sub_00d510 + 0x140
    .set .Lloc_00d678, sub_00d510 + 0x168
    .set .Lloc_00d6cc, sub_00d510 + 0x1bc
    .set .Lloc_00d6fc, sub_00d510 + 0x1ec
    .set .Lloc_00d72c, sub_00d510 + 0x21c
    .set .Lliteral_00d734, sub_00d510 + 0x224
    .set .Lliteral_00d738, sub_00d510 + 0x228
    .set .Lloc_00d73c, sub_00d510 + 0x22c
    .set .Lloc_00d740, sub_00d510 + 0x230
    .set .Lloc_00d744, sub_00d510 + 0x234
    .set .Lloc_00d748, sub_00d510 + 0x238
    .set .Ldata_00d74c, sub_00d510 + 0x23c
    .set .Lloc_00d75c, sub_00d510 + 0x24c
    .set .Lloc_00d760, sub_00d510 + 0x250
    .set .Lloc_00d764, sub_00d510 + 0x254
    .set .Lloc_00d768, sub_00d510 + 0x258
    .set .Ldata_00d76c, sub_00d510 + 0x25c
    .set .Lloc_00d788, sub_00d510 + 0x278
    .set .Lloc_00d78c, sub_00d510 + 0x27c
    .set .Lloc_00d790, sub_00d510 + 0x280
    .set .Lloc_00d794, sub_00d510 + 0x284
    .set .Ldata_00d798, sub_00d510 + 0x288
    .set .Lloc_00d7cc, sub_00d510 + 0x2bc
#else
    ldr r0, .Lloc_00d73c
    vldr s0, .Lliteral_00d734
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d740
    ldr r4, .Lliteral_00d738
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d5cc
    ldr r0, .Lloc_00d740
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d5cc
    ldr r0, .Lloc_00d744
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d5a4
    ldr r0, .Lloc_00d744
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d5a4
    ldr r1, .Lloc_00d748
    add r0, pc, #472  @ .Ldata_00d74c
    str r4, [r1]

@ File offset 0xd574.
.Lloc_00d574:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d738
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d574
    ldr r0, .Lloc_00d744
    bl import_veneer_0008d8

@ File offset 0xd5a4.
.Lloc_00d5a4:
    ldr r0, .Lloc_00d748
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d75c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d740
    bl import_veneer_0008d8

@ File offset 0xd5cc.
.Lloc_00d5cc:
    ldr r0, .Lloc_00d760
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d678
    ldr r0, .Lloc_00d760
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d678
    ldr r0, .Lloc_00d764
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d650
    ldr r0, .Lloc_00d764
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d650
    ldr r1, .Lloc_00d768
    add r0, pc, #332  @ .Ldata_00d76c
    str r4, [r1]

@ File offset 0xd620.
.Lloc_00d620:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d738
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d620
    ldr r0, .Lloc_00d764
    bl import_veneer_0008d8

@ File offset 0xd650.
.Lloc_00d650:
    ldr r0, .Lloc_00d768
    ldr r1, .Lloc_00d75c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d788
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d760
    bl import_veneer_0008d8

@ File offset 0xd678.
.Lloc_00d678:
    ldr r0, .Lloc_00d78c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d72c
    ldr r0, .Lloc_00d78c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d72c
    ldr r0, .Lloc_00d790
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d6fc
    ldr r0, .Lloc_00d790
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d6fc
    ldr r1, .Lloc_00d794
    add r0, pc, #204  @ .Ldata_00d798
    str r4, [r1]

@ File offset 0xd6cc.
.Lloc_00d6cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d738
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d6cc
    ldr r0, .Lloc_00d790
    bl import_veneer_0008d8

@ File offset 0xd6fc.
.Lloc_00d6fc:
    ldr r0, .Lloc_00d794
    ldr r1, .Lloc_00d788
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00d7cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d78c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xd72c.
.Lloc_00d72c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd734.
.Lliteral_00d734:
    .word 0x3f32b8c3

@ File offset 0xd738.
.Lliteral_00d738:
    .word 0x01000193

@ File offset 0xd73c.
.Lloc_00d73c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd740.
.Lloc_00d740:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd744.
.Lloc_00d744:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd748.
.Lloc_00d748:
    .fill 0x4, 1, 0x00

@ File offset 0xd74c.
.Ldata_00d74c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd75c.
.Lloc_00d75c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd760.
.Lloc_00d760:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd764.
.Lloc_00d764:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd768.
.Lloc_00d768:
    .fill 0x4, 1, 0x00

@ File offset 0xd76c.
.Ldata_00d76c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd788.
.Lloc_00d788:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd78c.
.Lloc_00d78c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd790.
.Lloc_00d790:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd794.
.Lloc_00d794:
    .fill 0x4, 1, 0x00

@ File offset 0xd798.
.Ldata_00d798:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd7cc.
.Lloc_00d7cc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd7d0.
.type sub_00d7d0, %function
sub_00d7d0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00d7d0, 0x2c0
    .set .Lloc_00d834, sub_00d7d0 + 0x64
    .set .Lloc_00d864, sub_00d7d0 + 0x94
    .set .Lloc_00d88c, sub_00d7d0 + 0xbc
    .set .Lloc_00d8e0, sub_00d7d0 + 0x110
    .set .Lloc_00d910, sub_00d7d0 + 0x140
    .set .Lloc_00d938, sub_00d7d0 + 0x168
    .set .Lloc_00d98c, sub_00d7d0 + 0x1bc
    .set .Lloc_00d9bc, sub_00d7d0 + 0x1ec
    .set .Lloc_00d9ec, sub_00d7d0 + 0x21c
    .set .Lliteral_00d9f4, sub_00d7d0 + 0x224
    .set .Lliteral_00d9f8, sub_00d7d0 + 0x228
    .set .Lloc_00d9fc, sub_00d7d0 + 0x22c
    .set .Lloc_00da00, sub_00d7d0 + 0x230
    .set .Lloc_00da04, sub_00d7d0 + 0x234
    .set .Lloc_00da08, sub_00d7d0 + 0x238
    .set .Ldata_00da0c, sub_00d7d0 + 0x23c
    .set .Lloc_00da1c, sub_00d7d0 + 0x24c
    .set .Lloc_00da20, sub_00d7d0 + 0x250
    .set .Lloc_00da24, sub_00d7d0 + 0x254
    .set .Lloc_00da28, sub_00d7d0 + 0x258
    .set .Ldata_00da2c, sub_00d7d0 + 0x25c
    .set .Lloc_00da48, sub_00d7d0 + 0x278
    .set .Lloc_00da4c, sub_00d7d0 + 0x27c
    .set .Lloc_00da50, sub_00d7d0 + 0x280
    .set .Lloc_00da54, sub_00d7d0 + 0x284
    .set .Ldata_00da58, sub_00d7d0 + 0x288
    .set .Lloc_00da8c, sub_00d7d0 + 0x2bc
#else
    ldr r0, .Lloc_00d9fc
    vldr s0, .Lliteral_00d9f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00da00
    ldr r4, .Lliteral_00d9f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d88c
    ldr r0, .Lloc_00da00
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d88c
    ldr r0, .Lloc_00da04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d864
    ldr r0, .Lloc_00da04
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00d864
    ldr r1, .Lloc_00da08
    add r0, pc, #472  @ .Ldata_00da0c
    str r4, [r1]

@ File offset 0xd834.
.Lloc_00d834:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d9f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d834
    ldr r0, .Lloc_00da04
    bl import_veneer_0008d8

@ File offset 0xd864.
.Lloc_00d864:
    ldr r0, .Lloc_00da08
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00da1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00da00
    bl import_veneer_0008d8

@ File offset 0xd88c.
.Lloc_00d88c:
    ldr r0, .Lloc_00da20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d938
    ldr r0, .Lloc_00da20
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d938
    ldr r0, .Lloc_00da24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d910
    ldr r0, .Lloc_00da24
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d910
    ldr r1, .Lloc_00da28
    add r0, pc, #332  @ .Ldata_00da2c
    str r4, [r1]

@ File offset 0xd8e0.
.Lloc_00d8e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d9f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d8e0
    ldr r0, .Lloc_00da24
    bl import_veneer_0008d8

@ File offset 0xd910.
.Lloc_00d910:
    ldr r0, .Lloc_00da28
    ldr r1, .Lloc_00da1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00da48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00da20
    bl import_veneer_0008d8

@ File offset 0xd938.
.Lloc_00d938:
    ldr r0, .Lloc_00da4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d9ec
    ldr r0, .Lloc_00da4c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d9ec
    ldr r0, .Lloc_00da50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d9bc
    ldr r0, .Lloc_00da50
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d9bc
    ldr r1, .Lloc_00da54
    add r0, pc, #204  @ .Ldata_00da58
    str r4, [r1]

@ File offset 0xd98c.
.Lloc_00d98c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d9f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d98c
    ldr r0, .Lloc_00da50
    bl import_veneer_0008d8

@ File offset 0xd9bc.
.Lloc_00d9bc:
    ldr r0, .Lloc_00da54
    ldr r1, .Lloc_00da48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00da8c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00da4c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xd9ec.
.Lloc_00d9ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd9f4.
.Lliteral_00d9f4:
    .word 0x3f32b8c3

@ File offset 0xd9f8.
.Lliteral_00d9f8:
    .word 0x01000193

@ File offset 0xd9fc.
.Lloc_00d9fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xda00.
.Lloc_00da00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xda04.
.Lloc_00da04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xda08.
.Lloc_00da08:
    .fill 0x4, 1, 0x00

@ File offset 0xda0c.
.Ldata_00da0c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xda1c.
.Lloc_00da1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xda20.
.Lloc_00da20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xda24.
.Lloc_00da24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xda28.
.Lloc_00da28:
    .fill 0x4, 1, 0x00

@ File offset 0xda2c.
.Ldata_00da2c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xda48.
.Lloc_00da48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xda4c.
.Lloc_00da4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xda50.
.Lloc_00da50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xda54.
.Lloc_00da54:
    .fill 0x4, 1, 0x00

@ File offset 0xda58.
.Ldata_00da58:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xda8c.
.Lloc_00da8c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xda90.
.type sub_00da90, %function
sub_00da90:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00da90, 0x2c0
    .set .Lloc_00daf4, sub_00da90 + 0x64
    .set .Lloc_00db24, sub_00da90 + 0x94
    .set .Lloc_00db4c, sub_00da90 + 0xbc
    .set .Lloc_00dba0, sub_00da90 + 0x110
    .set .Lloc_00dbd0, sub_00da90 + 0x140
    .set .Lloc_00dbf8, sub_00da90 + 0x168
    .set .Lloc_00dc4c, sub_00da90 + 0x1bc
    .set .Lloc_00dc7c, sub_00da90 + 0x1ec
    .set .Lloc_00dcac, sub_00da90 + 0x21c
    .set .Lliteral_00dcb4, sub_00da90 + 0x224
    .set .Lliteral_00dcb8, sub_00da90 + 0x228
    .set .Lloc_00dcbc, sub_00da90 + 0x22c
    .set .Lloc_00dcc0, sub_00da90 + 0x230
    .set .Lloc_00dcc4, sub_00da90 + 0x234
    .set .Lloc_00dcc8, sub_00da90 + 0x238
    .set .Ldata_00dccc, sub_00da90 + 0x23c
    .set .Lloc_00dcdc, sub_00da90 + 0x24c
    .set .Lloc_00dce0, sub_00da90 + 0x250
    .set .Lloc_00dce4, sub_00da90 + 0x254
    .set .Lloc_00dce8, sub_00da90 + 0x258
    .set .Ldata_00dcec, sub_00da90 + 0x25c
    .set .Lloc_00dd08, sub_00da90 + 0x278
    .set .Lloc_00dd0c, sub_00da90 + 0x27c
    .set .Lloc_00dd10, sub_00da90 + 0x280
    .set .Lloc_00dd14, sub_00da90 + 0x284
    .set .Ldata_00dd18, sub_00da90 + 0x288
    .set .Lloc_00dd4c, sub_00da90 + 0x2bc
#else
    ldr r0, .Lloc_00dcbc
    vldr s0, .Lliteral_00dcb4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00dcc0
    ldr r4, .Lliteral_00dcb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00db4c
    ldr r0, .Lloc_00dcc0
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00db4c
    ldr r0, .Lloc_00dcc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00db24
    ldr r0, .Lloc_00dcc4
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00db24
    ldr r1, .Lloc_00dcc8
    add r0, pc, #472  @ .Ldata_00dccc
    str r4, [r1]

@ File offset 0xdaf4.
.Lloc_00daf4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dcb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00daf4
    ldr r0, .Lloc_00dcc4
    bl import_veneer_0008d8

@ File offset 0xdb24.
.Lloc_00db24:
    ldr r0, .Lloc_00dcc8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00dcdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dcc0
    bl import_veneer_0008d8

@ File offset 0xdb4c.
.Lloc_00db4c:
    ldr r0, .Lloc_00dce0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dbf8
    ldr r0, .Lloc_00dce0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dbf8
    ldr r0, .Lloc_00dce4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dbd0
    ldr r0, .Lloc_00dce4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dbd0
    ldr r1, .Lloc_00dce8
    add r0, pc, #332  @ .Ldata_00dcec
    str r4, [r1]

@ File offset 0xdba0.
.Lloc_00dba0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dcb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dba0
    ldr r0, .Lloc_00dce4
    bl import_veneer_0008d8

@ File offset 0xdbd0.
.Lloc_00dbd0:
    ldr r0, .Lloc_00dce8
    ldr r1, .Lloc_00dcdc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00dd08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dce0
    bl import_veneer_0008d8

@ File offset 0xdbf8.
.Lloc_00dbf8:
    ldr r0, .Lloc_00dd0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dcac
    ldr r0, .Lloc_00dd0c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dcac
    ldr r0, .Lloc_00dd10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dc7c
    ldr r0, .Lloc_00dd10
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dc7c
    ldr r1, .Lloc_00dd14
    add r0, pc, #204  @ .Ldata_00dd18
    str r4, [r1]

@ File offset 0xdc4c.
.Lloc_00dc4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dcb8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dc4c
    ldr r0, .Lloc_00dd10
    bl import_veneer_0008d8

@ File offset 0xdc7c.
.Lloc_00dc7c:
    ldr r0, .Lloc_00dd14
    ldr r1, .Lloc_00dd08
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00dd4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00dd0c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xdcac.
.Lloc_00dcac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xdcb4.
.Lliteral_00dcb4:
    .word 0x3f32b8c3

@ File offset 0xdcb8.
.Lliteral_00dcb8:
    .word 0x01000193

@ File offset 0xdcbc.
.Lloc_00dcbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xdcc0.
.Lloc_00dcc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xdcc4.
.Lloc_00dcc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xdcc8.
.Lloc_00dcc8:
    .fill 0x4, 1, 0x00

@ File offset 0xdccc.
.Ldata_00dccc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xdcdc.
.Lloc_00dcdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xdce0.
.Lloc_00dce0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xdce4.
.Lloc_00dce4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xdce8.
.Lloc_00dce8:
    .fill 0x4, 1, 0x00

@ File offset 0xdcec.
.Ldata_00dcec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xdd08.
.Lloc_00dd08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xdd0c.
.Lloc_00dd0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xdd10.
.Lloc_00dd10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xdd14.
.Lloc_00dd14:
    .fill 0x4, 1, 0x00

@ File offset 0xdd18.
.Ldata_00dd18:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xdd4c.
.Lloc_00dd4c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xdd50.
.type sub_00dd50, %function
sub_00dd50:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00dd50, 0x2c0
    .set .Lloc_00ddb4, sub_00dd50 + 0x64
    .set .Lloc_00dde4, sub_00dd50 + 0x94
    .set .Lloc_00de0c, sub_00dd50 + 0xbc
    .set .Lloc_00de60, sub_00dd50 + 0x110
    .set .Lloc_00de90, sub_00dd50 + 0x140
    .set .Lloc_00deb8, sub_00dd50 + 0x168
    .set .Lloc_00df0c, sub_00dd50 + 0x1bc
    .set .Lloc_00df3c, sub_00dd50 + 0x1ec
    .set .Lloc_00df6c, sub_00dd50 + 0x21c
    .set .Lliteral_00df74, sub_00dd50 + 0x224
    .set .Lliteral_00df78, sub_00dd50 + 0x228
    .set .Lloc_00df7c, sub_00dd50 + 0x22c
    .set .Lloc_00df80, sub_00dd50 + 0x230
    .set .Lloc_00df84, sub_00dd50 + 0x234
    .set .Lloc_00df88, sub_00dd50 + 0x238
    .set .Ldata_00df8c, sub_00dd50 + 0x23c
    .set .Lloc_00df9c, sub_00dd50 + 0x24c
    .set .Lloc_00dfa0, sub_00dd50 + 0x250
    .set .Lloc_00dfa4, sub_00dd50 + 0x254
    .set .Lloc_00dfa8, sub_00dd50 + 0x258
    .set .Ldata_00dfac, sub_00dd50 + 0x25c
    .set .Lloc_00dfc8, sub_00dd50 + 0x278
    .set .Lloc_00dfcc, sub_00dd50 + 0x27c
    .set .Lloc_00dfd0, sub_00dd50 + 0x280
    .set .Lloc_00dfd4, sub_00dd50 + 0x284
    .set .Ldata_00dfd8, sub_00dd50 + 0x288
    .set .Lloc_00e00c, sub_00dd50 + 0x2bc
#else
    ldr r0, .Lloc_00df7c
    vldr s0, .Lliteral_00df74
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00df80
    ldr r4, .Lliteral_00df78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00de0c
    ldr r0, .Lloc_00df80
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00de0c
    ldr r0, .Lloc_00df84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dde4
    ldr r0, .Lloc_00df84
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00dde4
    ldr r1, .Lloc_00df88
    add r0, pc, #472  @ .Ldata_00df8c
    str r4, [r1]

@ File offset 0xddb4.
.Lloc_00ddb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00df78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ddb4
    ldr r0, .Lloc_00df84
    bl import_veneer_0008d8

@ File offset 0xdde4.
.Lloc_00dde4:
    ldr r0, .Lloc_00df88
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00df9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00df80
    bl import_veneer_0008d8

@ File offset 0xde0c.
.Lloc_00de0c:
    ldr r0, .Lloc_00dfa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00deb8
    ldr r0, .Lloc_00dfa0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00deb8
    ldr r0, .Lloc_00dfa4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00de90
    ldr r0, .Lloc_00dfa4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00de90
    ldr r1, .Lloc_00dfa8
    add r0, pc, #332  @ .Ldata_00dfac
    str r4, [r1]

@ File offset 0xde60.
.Lloc_00de60:
    ldr r2, [r1]
    ldr r3, .Lliteral_00df78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00de60
    ldr r0, .Lloc_00dfa4
    bl import_veneer_0008d8

@ File offset 0xde90.
.Lloc_00de90:
    ldr r0, .Lloc_00dfa8
    ldr r1, .Lloc_00df9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00dfc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dfa0
    bl import_veneer_0008d8

@ File offset 0xdeb8.
.Lloc_00deb8:
    ldr r0, .Lloc_00dfcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00df6c
    ldr r0, .Lloc_00dfcc
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00df6c
    ldr r0, .Lloc_00dfd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00df3c
    ldr r0, .Lloc_00dfd0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00df3c
    ldr r1, .Lloc_00dfd4
    add r0, pc, #204  @ .Ldata_00dfd8
    str r4, [r1]

@ File offset 0xdf0c.
.Lloc_00df0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00df78
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00df0c
    ldr r0, .Lloc_00dfd0
    bl import_veneer_0008d8

@ File offset 0xdf3c.
.Lloc_00df3c:
    ldr r0, .Lloc_00dfd4
    ldr r1, .Lloc_00dfc8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e00c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00dfcc
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xdf6c.
.Lloc_00df6c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xdf74.
.Lliteral_00df74:
    .word 0x3f32b8c3

@ File offset 0xdf78.
.Lliteral_00df78:
    .word 0x01000193

@ File offset 0xdf7c.
.Lloc_00df7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xdf80.
.Lloc_00df80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xdf84.
.Lloc_00df84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xdf88.
.Lloc_00df88:
    .fill 0x4, 1, 0x00

@ File offset 0xdf8c.
.Ldata_00df8c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xdf9c.
.Lloc_00df9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xdfa0.
.Lloc_00dfa0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xdfa4.
.Lloc_00dfa4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xdfa8.
.Lloc_00dfa8:
    .fill 0x4, 1, 0x00

@ File offset 0xdfac.
.Ldata_00dfac:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xdfc8.
.Lloc_00dfc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xdfcc.
.Lloc_00dfcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xdfd0.
.Lloc_00dfd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xdfd4.
.Lloc_00dfd4:
    .fill 0x4, 1, 0x00

@ File offset 0xdfd8.
.Ldata_00dfd8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe00c.
.Lloc_00e00c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe010.
.type sub_00e010, %function
sub_00e010:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00e010, 0x2c0
    .set .Lloc_00e074, sub_00e010 + 0x64
    .set .Lloc_00e0a4, sub_00e010 + 0x94
    .set .Lloc_00e0cc, sub_00e010 + 0xbc
    .set .Lloc_00e120, sub_00e010 + 0x110
    .set .Lloc_00e150, sub_00e010 + 0x140
    .set .Lloc_00e178, sub_00e010 + 0x168
    .set .Lloc_00e1cc, sub_00e010 + 0x1bc
    .set .Lloc_00e1fc, sub_00e010 + 0x1ec
    .set .Lloc_00e22c, sub_00e010 + 0x21c
    .set .Lliteral_00e234, sub_00e010 + 0x224
    .set .Lliteral_00e238, sub_00e010 + 0x228
    .set .Lloc_00e23c, sub_00e010 + 0x22c
    .set .Lloc_00e240, sub_00e010 + 0x230
    .set .Lloc_00e244, sub_00e010 + 0x234
    .set .Lloc_00e248, sub_00e010 + 0x238
    .set .Ldata_00e24c, sub_00e010 + 0x23c
    .set .Lloc_00e25c, sub_00e010 + 0x24c
    .set .Lloc_00e260, sub_00e010 + 0x250
    .set .Lloc_00e264, sub_00e010 + 0x254
    .set .Lloc_00e268, sub_00e010 + 0x258
    .set .Ldata_00e26c, sub_00e010 + 0x25c
    .set .Lloc_00e288, sub_00e010 + 0x278
    .set .Lloc_00e28c, sub_00e010 + 0x27c
    .set .Lloc_00e290, sub_00e010 + 0x280
    .set .Lloc_00e294, sub_00e010 + 0x284
    .set .Ldata_00e298, sub_00e010 + 0x288
    .set .Lloc_00e2cc, sub_00e010 + 0x2bc
#else
    ldr r0, .Lloc_00e23c
    vldr s0, .Lliteral_00e234
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e240
    ldr r4, .Lliteral_00e238
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e0cc
    ldr r0, .Lloc_00e240
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00e0cc
    ldr r0, .Lloc_00e244
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e0a4
    ldr r0, .Lloc_00e244
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00e0a4
    ldr r1, .Lloc_00e248
    add r0, pc, #472  @ .Ldata_00e24c
    str r4, [r1]

@ File offset 0xe074.
.Lloc_00e074:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e238
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e074
    ldr r0, .Lloc_00e244
    bl import_veneer_0008d8

@ File offset 0xe0a4.
.Lloc_00e0a4:
    ldr r0, .Lloc_00e248
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e25c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e240
    bl import_veneer_0008d8

@ File offset 0xe0cc.
.Lloc_00e0cc:
    ldr r0, .Lloc_00e260
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e178
    ldr r0, .Lloc_00e260
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e178
    ldr r0, .Lloc_00e264
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e150
    ldr r0, .Lloc_00e264
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e150
    ldr r1, .Lloc_00e268
    add r0, pc, #332  @ .Ldata_00e26c
    str r4, [r1]

@ File offset 0xe120.
.Lloc_00e120:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e238
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e120
    ldr r0, .Lloc_00e264
    bl import_veneer_0008d8

@ File offset 0xe150.
.Lloc_00e150:
    ldr r0, .Lloc_00e268
    ldr r1, .Lloc_00e25c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e288
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e260
    bl import_veneer_0008d8

@ File offset 0xe178.
.Lloc_00e178:
    ldr r0, .Lloc_00e28c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e22c
    ldr r0, .Lloc_00e28c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e22c
    ldr r0, .Lloc_00e290
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e1fc
    ldr r0, .Lloc_00e290
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e1fc
    ldr r1, .Lloc_00e294
    add r0, pc, #204  @ .Ldata_00e298
    str r4, [r1]

@ File offset 0xe1cc.
.Lloc_00e1cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e238
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e1cc
    ldr r0, .Lloc_00e290
    bl import_veneer_0008d8

@ File offset 0xe1fc.
.Lloc_00e1fc:
    ldr r0, .Lloc_00e294
    ldr r1, .Lloc_00e288
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e2cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e28c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xe22c.
.Lloc_00e22c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe234.
.Lliteral_00e234:
    .word 0x3f32b8c3

@ File offset 0xe238.
.Lliteral_00e238:
    .word 0x01000193

@ File offset 0xe23c.
.Lloc_00e23c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe240.
.Lloc_00e240:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe244.
.Lloc_00e244:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe248.
.Lloc_00e248:
    .fill 0x4, 1, 0x00

@ File offset 0xe24c.
.Ldata_00e24c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe25c.
.Lloc_00e25c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe260.
.Lloc_00e260:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe264.
.Lloc_00e264:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe268.
.Lloc_00e268:
    .fill 0x4, 1, 0x00

@ File offset 0xe26c.
.Ldata_00e26c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe288.
.Lloc_00e288:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe28c.
.Lloc_00e28c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe290.
.Lloc_00e290:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe294.
.Lloc_00e294:
    .fill 0x4, 1, 0x00

@ File offset 0xe298.
.Ldata_00e298:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe2cc.
.Lloc_00e2cc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe2d0.
.type sub_00e2d0, %function
sub_00e2d0:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00e2d0, 0x2c0
    .set .Lloc_00e334, sub_00e2d0 + 0x64
    .set .Lloc_00e364, sub_00e2d0 + 0x94
    .set .Lloc_00e38c, sub_00e2d0 + 0xbc
    .set .Lloc_00e3e0, sub_00e2d0 + 0x110
    .set .Lloc_00e410, sub_00e2d0 + 0x140
    .set .Lloc_00e438, sub_00e2d0 + 0x168
    .set .Lloc_00e48c, sub_00e2d0 + 0x1bc
    .set .Lloc_00e4bc, sub_00e2d0 + 0x1ec
    .set .Lloc_00e4ec, sub_00e2d0 + 0x21c
    .set .Lliteral_00e4f4, sub_00e2d0 + 0x224
    .set .Lliteral_00e4f8, sub_00e2d0 + 0x228
    .set .Lloc_00e4fc, sub_00e2d0 + 0x22c
    .set .Lloc_00e500, sub_00e2d0 + 0x230
    .set .Lloc_00e504, sub_00e2d0 + 0x234
    .set .Lloc_00e508, sub_00e2d0 + 0x238
    .set .Ldata_00e50c, sub_00e2d0 + 0x23c
    .set .Lloc_00e51c, sub_00e2d0 + 0x24c
    .set .Lloc_00e520, sub_00e2d0 + 0x250
    .set .Lloc_00e524, sub_00e2d0 + 0x254
    .set .Lloc_00e528, sub_00e2d0 + 0x258
    .set .Ldata_00e52c, sub_00e2d0 + 0x25c
    .set .Lloc_00e548, sub_00e2d0 + 0x278
    .set .Lloc_00e54c, sub_00e2d0 + 0x27c
    .set .Lloc_00e550, sub_00e2d0 + 0x280
    .set .Lloc_00e554, sub_00e2d0 + 0x284
    .set .Ldata_00e558, sub_00e2d0 + 0x288
    .set .Lloc_00e58c, sub_00e2d0 + 0x2bc
#else
    ldr r0, .Lloc_00e4fc
    vldr s0, .Lliteral_00e4f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e500
    ldr r4, .Lliteral_00e4f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e38c
    ldr r0, .Lloc_00e500
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00e38c
    ldr r0, .Lloc_00e504
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e364
    ldr r0, .Lloc_00e504
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00e364
    ldr r1, .Lloc_00e508
    add r0, pc, #472  @ .Ldata_00e50c
    str r4, [r1]

@ File offset 0xe334.
.Lloc_00e334:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e4f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e334
    ldr r0, .Lloc_00e504
    bl import_veneer_0008d8

@ File offset 0xe364.
.Lloc_00e364:
    ldr r0, .Lloc_00e508
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e51c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e500
    bl import_veneer_0008d8

@ File offset 0xe38c.
.Lloc_00e38c:
    ldr r0, .Lloc_00e520
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e438
    ldr r0, .Lloc_00e520
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e438
    ldr r0, .Lloc_00e524
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e410
    ldr r0, .Lloc_00e524
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e410
    ldr r1, .Lloc_00e528
    add r0, pc, #332  @ .Ldata_00e52c
    str r4, [r1]

@ File offset 0xe3e0.
.Lloc_00e3e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e4f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e3e0
    ldr r0, .Lloc_00e524
    bl import_veneer_0008d8

@ File offset 0xe410.
.Lloc_00e410:
    ldr r0, .Lloc_00e528
    ldr r1, .Lloc_00e51c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e548
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e520
    bl import_veneer_0008d8

@ File offset 0xe438.
.Lloc_00e438:
    ldr r0, .Lloc_00e54c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e4ec
    ldr r0, .Lloc_00e54c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e4ec
    ldr r0, .Lloc_00e550
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e4bc
    ldr r0, .Lloc_00e550
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e4bc
    ldr r1, .Lloc_00e554
    add r0, pc, #204  @ .Ldata_00e558
    str r4, [r1]

@ File offset 0xe48c.
.Lloc_00e48c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e4f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e48c
    ldr r0, .Lloc_00e550
    bl import_veneer_0008d8

@ File offset 0xe4bc.
.Lloc_00e4bc:
    ldr r0, .Lloc_00e554
    ldr r1, .Lloc_00e548
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e58c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e54c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xe4ec.
.Lloc_00e4ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe4f4.
.Lliteral_00e4f4:
    .word 0x3f32b8c3

@ File offset 0xe4f8.
.Lliteral_00e4f8:
    .word 0x01000193

@ File offset 0xe4fc.
.Lloc_00e4fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe500.
.Lloc_00e500:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe504.
.Lloc_00e504:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe508.
.Lloc_00e508:
    .fill 0x4, 1, 0x00

@ File offset 0xe50c.
.Ldata_00e50c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe51c.
.Lloc_00e51c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe520.
.Lloc_00e520:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe524.
.Lloc_00e524:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe528.
.Lloc_00e528:
    .fill 0x4, 1, 0x00

@ File offset 0xe52c.
.Ldata_00e52c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe548.
.Lloc_00e548:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe54c.
.Lloc_00e54c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe550.
.Lloc_00e550:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe554.
.Lloc_00e554:
    .fill 0x4, 1, 0x00

@ File offset 0xe558.
.Ldata_00e558:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe58c.
.Lloc_00e58c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe590.
.type sub_00e590, %function
sub_00e590:
#ifdef CRO_USE_CPP
    cpp_body battle_video_player_initialize_scenegraph_at_00e590, 0x2c0
    .set .Lloc_00e5f4, sub_00e590 + 0x64
    .set .Lloc_00e624, sub_00e590 + 0x94
    .set .Lloc_00e64c, sub_00e590 + 0xbc
    .set .Lloc_00e6a0, sub_00e590 + 0x110
    .set .Lloc_00e6d0, sub_00e590 + 0x140
    .set .Lloc_00e6f8, sub_00e590 + 0x168
    .set .Lloc_00e74c, sub_00e590 + 0x1bc
    .set .Lloc_00e77c, sub_00e590 + 0x1ec
    .set .Lloc_00e7ac, sub_00e590 + 0x21c
    .set .Lliteral_00e7b4, sub_00e590 + 0x224
    .set .Lliteral_00e7b8, sub_00e590 + 0x228
    .set .Lloc_00e7bc, sub_00e590 + 0x22c
    .set .Lloc_00e7c0, sub_00e590 + 0x230
    .set .Lloc_00e7c4, sub_00e590 + 0x234
    .set .Lloc_00e7c8, sub_00e590 + 0x238
    .set .Ldata_00e7cc, sub_00e590 + 0x23c
    .set .Lloc_00e7dc, sub_00e590 + 0x24c
    .set .Lloc_00e7e0, sub_00e590 + 0x250
    .set .Lloc_00e7e4, sub_00e590 + 0x254
    .set .Lloc_00e7e8, sub_00e590 + 0x258
    .set .Ldata_00e7ec, sub_00e590 + 0x25c
    .set .Lloc_00e808, sub_00e590 + 0x278
    .set .Lloc_00e80c, sub_00e590 + 0x27c
    .set .Lloc_00e810, sub_00e590 + 0x280
    .set .Lloc_00e814, sub_00e590 + 0x284
    .set .Ldata_00e818, sub_00e590 + 0x288
    .set .Lloc_00e84c, sub_00e590 + 0x2bc
#else
    ldr r0, .Lloc_00e7bc
    vldr s0, .Lliteral_00e7b4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e7c0
    ldr r4, .Lliteral_00e7b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e64c
    ldr r0, .Lloc_00e7c0
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00e64c
    ldr r0, .Lloc_00e7c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e624
    ldr r0, .Lloc_00e7c4
    bl import_veneer_0008d0
    cmp r0, #0
    beq .Lloc_00e624
    ldr r1, .Lloc_00e7c8
    add r0, pc, #472  @ .Ldata_00e7cc
    str r4, [r1]

@ File offset 0xe5f4.
.Lloc_00e5f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e7b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e5f4
    ldr r0, .Lloc_00e7c4
    bl import_veneer_0008d8

@ File offset 0xe624.
.Lloc_00e624:
    ldr r0, .Lloc_00e7c8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e7dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e7c0
    bl import_veneer_0008d8

@ File offset 0xe64c.
.Lloc_00e64c:
    ldr r0, .Lloc_00e7e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e6f8
    ldr r0, .Lloc_00e7e0
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e6f8
    ldr r0, .Lloc_00e7e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e6d0
    ldr r0, .Lloc_00e7e4
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e6d0
    ldr r1, .Lloc_00e7e8
    add r0, pc, #332  @ .Ldata_00e7ec
    str r4, [r1]

@ File offset 0xe6a0.
.Lloc_00e6a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e7b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e6a0
    ldr r0, .Lloc_00e7e4
    bl import_veneer_0008d8

@ File offset 0xe6d0.
.Lloc_00e6d0:
    ldr r0, .Lloc_00e7e8
    ldr r1, .Lloc_00e7dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e808
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e7e0
    bl import_veneer_0008d8

@ File offset 0xe6f8.
.Lloc_00e6f8:
    ldr r0, .Lloc_00e80c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e7ac
    ldr r0, .Lloc_00e80c
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e7ac
    ldr r0, .Lloc_00e810
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e77c
    ldr r0, .Lloc_00e810
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e77c
    ldr r1, .Lloc_00e814
    add r0, pc, #204  @ .Ldata_00e818
    str r4, [r1]

@ File offset 0xe74c.
.Lloc_00e74c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e7b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e74c
    ldr r0, .Lloc_00e810
    bl import_veneer_0008d8

@ File offset 0xe77c.
.Lloc_00e77c:
    ldr r0, .Lloc_00e814
    ldr r1, .Lloc_00e808
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008e0
    ldr r0, .Lloc_00e84c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e80c
    pop {r4, lr}
    b import_veneer_0008d8

@ File offset 0xe7ac.
.Lloc_00e7ac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe7b4.
.Lliteral_00e7b4:
    .word 0x3f32b8c3

@ File offset 0xe7b8.
.Lliteral_00e7b8:
    .word 0x01000193

@ File offset 0xe7bc.
.Lloc_00e7bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe7c0.
.Lloc_00e7c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe7c4.
.Lloc_00e7c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe7c8.
.Lloc_00e7c8:
    .fill 0x4, 1, 0x00

@ File offset 0xe7cc.
.Ldata_00e7cc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe7dc.
.Lloc_00e7dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe7e0.
.Lloc_00e7e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe7e4.
.Lloc_00e7e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe7e8.
.Lloc_00e7e8:
    .fill 0x4, 1, 0x00

@ File offset 0xe7ec.
.Ldata_00e7ec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe808.
.Lloc_00e808:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe80c.
.Lloc_00e80c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe810.
.Lloc_00e810:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe814.
.Lloc_00e814:
    .fill 0x4, 1, 0x00

@ File offset 0xe818.
.Ldata_00e818:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe84c.
.Lloc_00e84c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe850.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xe900.
.Lloc_00e900:
    .fill 0x4, 1, 0x00

@ File offset 0xe904.
.Lloc_00e904:
    .fill 0x4, 1, 0x00

@ File offset 0xe908.
.Lloc_00e908:
    .fill 0x4, 1, 0x00

@ File offset 0xe90c.
.Lloc_00e90c:
    .fill 0x4, 1, 0x00

@ File offset 0xe910.
.Lloc_00e910:
    .fill 0x4, 1, 0x00

@ File offset 0xe914.
.Lloc_00e914:
    .fill 0x4, 1, 0x00

@ File offset 0xe918.
.Lloc_00e918:
    .fill 0x4, 1, 0x00

@ File offset 0xe91c.
.Lloc_00e91c:
    .fill 0x4, 1, 0x00

@ File offset 0xe920.
.Lloc_00e920:
    .fill 0x4, 1, 0x00

@ File offset 0xe924.
.Lloc_00e924:
    .fill 0x4, 1, 0x00

@ File offset 0xe928.
.Lloc_00e928:
    .fill 0x4, 1, 0x00

@ File offset 0xe92c.
.Lloc_00e92c:
    .fill 0x4, 1, 0x00

@ File offset 0xe930.
.Lloc_00e930:
    .fill 0x4, 1, 0x00

@ File offset 0xe934.
.Lloc_00e934:
    .fill 0x4, 1, 0x00

@ File offset 0xe938.
.Lloc_00e938:
    .fill 0x4, 1, 0x00

@ File offset 0xe93c.
.Lloc_00e93c:
    .fill 0x4, 1, 0x00

@ File offset 0xe940.
.Lloc_00e940:
    .fill 0x4, 1, 0x00

@ File offset 0xe944.
.Lloc_00e944:
    .fill 0x4, 1, 0x00

@ File offset 0xe948.
text_end:
    .fill 0x6b8, 1, 0x00

@ File offset 0xf000.
rodata_start:
    .word 0x00030201, 0x00030201, 0x00000000, 0x00050006
    .fill 0x4, 1, 0x00
    .word 0x0000004a, 0x00000001, 0x00050006, 0x00000000
    .word 0x00000053, 0x00000002, 0x00050006, 0x00000000
    .word 0x00000053, 0x00000003, 0x00050006, 0x00000000
    .word 0x00000053, 0x00000004, 0x00050006, 0x00000000
    .word 0x0000ffff, 0x00000000, 0x00000000, 0x00000000
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000f
    .word 0x0000000e, 0x0000000d, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000010, 0x00000011, 0x00000012, 0x00000015
    .word 0x00000014, 0x00000013, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000016, 0x00000017, 0x00000018, 0x0000001b
    .word 0x0000001a, 0x00000019, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001c, 0x0000001d, 0x0000001e, 0x00000021
    .word 0x00000020, 0x0000001f, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x0000005c, 0x00000058
    .word 0x0000005a, 0x0000005e, 0x00000000, 0x00000010
    .fill 0x8, 1, 0x00
    .word 0x00000049, 0x00000022, 0x00000000, 0x00010101
    .word 0x00000085, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x00000013, 0x00000086, 0x00000014, 0x00000015
    .word 0x00000016, 0x00000019, 0x00000087, 0x0000001a
    .word 0x0000001b, 0x0000001c, 0x0000001f, 0x00000088
    .word 0x00000020, 0x00000021, 0x00000022, 0x00000025
    .word 0x00000089, 0x00000026, 0x00000027, 0x00000028
    .word 0x0000002b, 0x0000008a, 0x0000002c, 0x0000002d
    .word 0x0000002e, 0x00000031, 0x0000008b, 0x00000032
    .word 0x00000033, 0x00000034, 0x00000037, 0x0000008c
    .word 0x00000038, 0x00000039, 0x0000003a, 0x0000003d
    .fill 0x10, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x00000008, 0x00000009, 0x0000000a, 0x0000000d
    .word 0x0000000c, 0x0000000b, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x0000008d, 0x000001bd, 0x000001bb, 0x000001bc
    .fill 0x14, 1, 0x00
    .word 0x00000010, 0x00000000, 0x00000000, 0x00000048
    .word 0x00000040, 0x00000000, 0x00010101, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000000, 0x00000010, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000046, 0x00000014, 0x00000000, 0x00010101
    .word 0x000000ce, 0x0000002f, 0x000000cf, 0x0000003c
    .word 0x000000d0, 0x00000049, 0x000000cd, 0x00000022
    .word 0x000000cc, 0x00000015, 0x000000cb, 0x00000008
    .word 0x000000d1, 0x00000056, 0x000000d2, 0x00000063
    .word 0x000000d3, 0x00000070, 0x000000d4, 0x0000007d
    .word 0x000000d5, 0x0000008a, 0x000000d6, 0x00000097
    .fill 0x4, 1, 0x00
    .word 0x00000010, 0x00000000, 0x00000000, 0x00000053
    .word 0x000000a4, 0x00000000, 0x00010001, 0x00000005
    .word 0x00000006, 0x00000004, 0x00000002, 0x00000003
    .fill 0x4, 1, 0x00
    .word 0x00000007, 0x00000001, 0x0000011e, 0x00000003
    .word 0x0000011f, 0x00000010, 0x00000120, 0x0000001d
    .word 0x00000121, 0x0000002a, 0x00000122, 0x00000037
    .word 0x00000123, 0x00000044, 0x00000060, 0x00000061
    .word 0x00000062, 0x00000063, 0x00000000, 0x00000010
    .fill 0x8, 1, 0x00
    .word 0x00000058, 0x00000053, 0x00000000, 0x00010001
    .word 0x00000002, 0x00000000, 0x00000001, 0x00000000
    .word 0x00000010, 0x00000000, 0x00000000, 0x0000004e
    .word 0x0000000f, 0x00000000, 0x00010001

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x334e0045, 0x34707061, 0x6c6f6f74, 0x61503231
    .word 0x694c656e, 0x69567473, 0x4c387765, 0x65747369
    .word 0x4572656e, 0x61334e00, 0x74347070, 0x316c6f6f
    .word 0x6e654736, 0x6c617265, 0x65776f4c, 0x65695672
    .word 0x49333177, 0x6e657645, 0x6e614874, 0x72656c64
    .word 0x334e0045, 0x34707061, 0x6c6f6f74, 0x6e615038
    .word 0x73694c65, 0x61433874, 0x61426c6c, 0x00456b63
    .word 0x6667344e, 0x7034326c, 0x31636f72, 0x73614231
    .word 0x6f725065, 0x73736563, 0x364e0045, 0x4174654e
    .word 0x37317070, 0x74746142, 0x6956656c, 0x506f6564
    .word 0x6579616c, 0x55303172, 0x65695649, 0x6f6f5077
    .word 0x4e00456c, 0x74654e36, 0x31707041, 0x74614237
    .word 0x56656c74, 0x6f656469, 0x79616c50, 0x31317265
    .word 0x61746144, 0x466c6544, 0x45776f6c, 0x4e364e00
    .word 0x70417465, 0x42373170, 0x6c747461, 0x64695665
    .word 0x6c506f65, 0x72657961, 0x6f4c3131, 0x6f6f5277
    .word 0x65695674, 0x4e004577, 0x74654e36, 0x31707041
    .word 0x74614237, 0x56656c74, 0x6f656469, 0x79616c50
    .word 0x31317265, 0x52707055, 0x56746f6f, 0x45776569
    .word 0x4e364e00, 0x70417465, 0x42373170, 0x6c747461
    .word 0x64695665, 0x6c506f65, 0x72657961, 0x61443331
    .word 0x694c6174, 0x72467473, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x42373170, 0x6c747461, 0x64695665
    .word 0x6c506f65, 0x72657961, 0x75543331, 0x69726f74
    .word 0x72466c61, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x42373170, 0x6c747461, 0x64695665, 0x6c506f65
    .word 0x72657961, 0x44533431, 0x64726143, 0x466b6843
    .word 0x656d6172, 0x364e0045, 0x4174654e, 0x37317070
    .word 0x74746142, 0x6956656c, 0x506f6564, 0x6579616c
    .word 0x4c353172, 0x6144776f, 0x74436174, 0x69566c72
    .word 0x00457765, 0x654e364e, 0x70704174, 0x61423731
    .word 0x656c7474, 0x65646956, 0x616c506f, 0x31726579
    .word 0x776f4c35, 0x61746144, 0x7473694c, 0x77656956
    .word 0x364e0045, 0x4174654e, 0x37317070, 0x74746142
    .word 0x6956656c, 0x506f6564, 0x6579616c, 0x55353172
    .word 0x61477070, 0x6e49656d, 0x69566f66, 0x00457765
    .word 0x654e364e, 0x70704174, 0x61423731, 0x656c7474
    .word 0x65646956, 0x616c506f, 0x31726579, 0x74614436
    .word 0x72744361, 0x74654e6c, 0x6d617246, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x74614237, 0x56656c74
    .word 0x6f656469, 0x79616c50, 0x37317265, 0x61746144
    .word 0x6c727443, 0x65736142, 0x6d617246, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x74614237, 0x56656c74
    .word 0x6f656469, 0x79616c50, 0x37317265, 0x5474654e
    .word 0x6553706f, 0x7463656c, 0x6d617246, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x74614237, 0x56656c74
    .word 0x6f656469, 0x79616c50, 0x37317265, 0x47707055
    .word 0x52656d61, 0x6c757365, 0x65695674, 0x4e004577
    .word 0x74654e36, 0x31707041, 0x74614237, 0x56656c74
    .word 0x6f656469, 0x79616c50, 0x38317265, 0x61746144
    .word 0x6c727443, 0x61636f4c, 0x6172466c, 0x0045656d
    .word 0x654e364e, 0x70704174, 0x61423731, 0x656c7474
    .word 0x65646956, 0x616c506f, 0x32726579, 0x776f4c33
    .word 0x61746144, 0x7473694c, 0x77656956, 0x656c6544
    .word 0x65746167, 0x364e0045, 0x4174654e, 0x37317070
    .word 0x74746142, 0x6956656c, 0x506f6564, 0x6579616c
    .word 0x654e3772, 0x6f725074, 0x4e004563, 0x74654e36
    .word 0x31707041, 0x74614237, 0x56656c74, 0x6f656469
    .word 0x79616c50, 0x42387265, 0x50657361, 0x45636f72
    .word 0x4e364e00, 0x70417465, 0x42373170, 0x6c747461
    .word 0x64695665, 0x6c506f65, 0x72657961, 0x636f4c39
    .word 0x72506c61, 0x0045636f, 0x7061364e, 0x62696c70
    .word 0x61726635, 0x4339656d, 0x536c6c65, 0x72657075
    .word 0xffff0045, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x30, 1, 0x00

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
    .fill 0x2c, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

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
    .fill 0x20, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffff78, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x7c, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x54, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x38, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x38, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0xc0, 1, 0x00

@ File offset 0x10000.
code_range_end:
module_name:
    .asciz "BattleVideoPlayer"

@ File offset 0x10012.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x10014.
segments:
    .word 0x000180, 0xe7c8, 0  @ segment 0
    .word 0x00f000, 0xf50, 1  @ segment 1
    .word 0x017260, 0x8c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x10050.
segments_end:
named_exports:
    .word 0x010068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x10058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x10068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x1007b.
export_strings_end:
    .byte 0x00

@ File offset 0x1007c.
import_modules:
    .word 0x0123dc, 0x0123c4, 0, 0x0123c4, 3  @ NumberInput

@ File offset 0x10090.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d480 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d740 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dcc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00df80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b660 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bea0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c160 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c420 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dce0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b68c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b94c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00becc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c18c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c44c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c70c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d20c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d78c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e28c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e54c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e80c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b904 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d744 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dcc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00df84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c424 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dce4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c710 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e810 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e3c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e201, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e241, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e301, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e2c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e5c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e6c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0010bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00087c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000874 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b65c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b91c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c15c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c41c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c99c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d49c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d75c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dcdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00df9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e25c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e51c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b688 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b948 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bec8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c448 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c708 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d208 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d788 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e288 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e548 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e808 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b98c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c48c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c74c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cccc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d24c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d50c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e00c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e58c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e84c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f3c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e641, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e601, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004441, 2, 0, 0, 0, 0x0
    cro_patch 0x00004641, 2, 0, 0, 0, 0x0
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x0
    cro_patch 0x000050c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005501, 2, 1, 0, 0, 0x0
    cro_patch 0x000057c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00003f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004001, 2, 0, 0, 0, 0x8
    cro_patch 0x00004081, 2, 0, 0, 0, 0x8
    cro_patch 0x00004101, 2, 0, 0, 0, 0x8
    cro_patch 0x00004181, 2, 0, 0, 0, 0x8
    cro_patch 0x000042c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005601, 2, 0, 0, 0, 0x8
    cro_patch 0x000058c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00004201, 2, 0, 0, 0, 0x8
    cro_patch 0x000045c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005041, 2, 0, 0, 0, 0x8
    cro_patch 0x00005101, 2, 0, 0, 0, 0x8
    cro_patch 0x000051c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005481, 2, 0, 0, 0, 0x8
    cro_patch 0x00005541, 2, 0, 0, 0, 0x8
    cro_patch 0x00005681, 2, 0, 0, 0, 0x8
    cro_patch 0x00005741, 2, 0, 0, 0, 0x8
    cro_patch 0x00005801, 2, 1, 0, 0, 0x8
    cro_patch 0x00004341, 2, 0, 0, 0, 0x8
    cro_patch 0x00004681, 2, 0, 0, 0, 0x8
    cro_patch 0x00004881, 2, 0, 0, 0, 0x8
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00005281, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00b648 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d488 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d748 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dcc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00df88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e248 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e508 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d1e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d768 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dce8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e268 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e7e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c714 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e814 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x11b84.
import_patches_end:
named_imports:
    .word 0x0123e8, 0x010090  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x0123f8, 0x01009c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x012408, 0x0100a8  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x012429, 0x0100b4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x01243d, 0x0100c0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x012451, 0x0100cc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x012464, 0x0100f0  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x01246b, 0x0100fc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x012472, 0x010108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0124d4, 0x0101ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x012548, 0x0102d0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0125cb, 0x0103b4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x012611, 0x010498  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x012666, 0x01057c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0126c4, 0x010684  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0126f0, 0x010690  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x012732, 0x01069c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x01275f, 0x0106e4  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0127c4, 0x0106f0  @ _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
    .word 0x0127f4, 0x0106fc  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x01282c, 0x010744  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x012867, 0x01078c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0128a3, 0x0107d4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0128e6, 0x01081c  @ _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
    .word 0x012929, 0x010828  @ _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
    .word 0x01296c, 0x010834  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x01298f, 0x010840  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0129af, 0x010888  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0129cf, 0x010894  @ _ZN3app2ui6UIView11GetLytSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a3c ARM)
    .word 0x012a07, 0x0108a0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x012a7a, 0x0108e8  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x012a9c, 0x0108f4  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x012abf, 0x01093c  @ _ZN3app2ui6UIView14IsExistSubViewEPS1_ (VA 0x002e75c4 ARM)
    .word 0x012ae6, 0x010948  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x012b0c, 0x010954  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x012b35, 0x010960  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x012b61, 0x01096c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x012b7c, 0x010978  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x012c0f, 0x010984  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x012c2c, 0x010990  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x012c61, 0x01099c  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x012c7e, 0x0109a8  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x012cbf, 0x0109b4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x012cd5, 0x0109c0  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x012cfc, 0x0109cc  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x012d25, 0x0109d8  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x012d50, 0x0109e4  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x012dce, 0x0109f0  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x012dfb, 0x0109fc  @ _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
    .word 0x012e3a, 0x010a08  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x012ea9, 0x010a14  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x012ecb, 0x010a20  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x012ef9, 0x010a2c  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x012f23, 0x010a38  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x012f5b, 0x010a44  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x012fa3, 0x010a50  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x012fd0, 0x010a5c  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x01301f, 0x010a68  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x01304d, 0x010a74  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x01307b, 0x010a80  @ _ZN3app4tool13ButtonManager14BUTTON_ID_NULLE (VA 0x005982bc)
    .word 0x0130a8, 0x010a8c  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x0130d8, 0x010a98  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x013109, 0x010aa4  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x01313a, 0x010ab0  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x01316a, 0x010abc  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x01319c, 0x010ac8  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x0131ce, 0x010ad4  @ _ZN3App4Tool15MessageMenuView11ShowMessageERKN4gfl23str7MsgDataEjbbb (VA 0x002ce088 ARM)
    .word 0x013213, 0x010ae0  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x013243, 0x010aec  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbRKNS3_7MsgDataEjjjjjj (VA 0x002ce258 ARM)
    .word 0x0132a5, 0x010af8  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x002ce4c8 ARM)
    .word 0x013304, 0x010b04  @ _ZN3App4Tool15MessageMenuView5SetupEPvS2_ (VA 0x002cec44 ARM)
    .word 0x01332e, 0x010b10  @ _ZN3App4Tool15MessageMenuView7AddItemERN4gfl23str6StrBufEbbj (VA 0x002ced68 ARM)
    .word 0x01336b, 0x010b1c  @ _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
    .word 0x013393, 0x010b28  @ _ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002ced80 ARM)
    .word 0x0133d6, 0x010b34  @ _ZN3App4Tool15PokeIconTexData18ReplectPaneTextureEPN2nw3lyt7PictureEjj (VA 0x002cee80 ARM)
    .word 0x01341d, 0x010b40  @ _ZN3App4Tool15PokeIconTexDataC1EPN4gfl24heap11CtrHeapBaseE (VA 0x002cefbc ARM)
    .word 0x013458, 0x010b4c  @ _ZN3App4Tool15PokeIconTexPool14CreatePokeDataEPNS0_15PokeIconTexDataEPN4gfl24heap11CtrHeapBaseERKN8PokeTool11SimpleParamEb (VA 0x002cf158 ARM)
    .word 0x0134d3, 0x010b58  @ _ZN3App4Tool15PokeIconTexPool7EndFuncEv (VA 0x002cf304 ARM)
    .word 0x0134fb, 0x010b64  @ _ZN3App4Tool15PokeIconTexPool8InitFuncEv (VA 0x002cf3f8 ARM)
    .word 0x013524, 0x010b70  @ _ZN3App4Tool15PokeIconTexPoolC1EPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerE (VA 0x002cf644 ARM)
    .word 0x01357a, 0x010b7c  @ _ZN3app4tool16GeneralLowerView12ObserveSetupEv (VA 0x002f3610 ARM)
    .word 0x0135a9, 0x010b88  @ _ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb (VA 0x002f371c ARM)
    .word 0x0135eb, 0x010b94  @ _ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb (VA 0x002f39b4 ARM)
    .word 0x013640, 0x010ba0  @ _ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f4140 ARM)
    .word 0x0136ad, 0x010bac  @ _ZN3app4tool18AppToolBaseGrpFont10InitializeEPNS_4util4HeapENS1_8FontTypeEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6458 ARM)
    .word 0x01371f, 0x010bb8  @ _ZN3app4tool18AppToolBaseGrpFont18ReplacePaneTextureEjPN2nw3lyt7PictureEjj (VA 0x002f6578 ARM)
    .word 0x01376a, 0x010bc4  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x013795, 0x010bd0  @ _ZN3app4tool18AppToolBaseGrpFontC1Ev (VA 0x002f6830 ARM)
    .word 0x0137ba, 0x010bdc  @ _ZN3app4tool18AppToolBaseGrpFontD1Ev (VA 0x002f6864 ARM)
    .word 0x0137df, 0x010be8  @ _ZN3app4tool19CommonMessageObject11HideMessageEv (VA 0x002f8b14 ARM)
    .word 0x013810, 0x010bf4  @ _ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj (VA 0x002f8c54 ARM)
    .word 0x01385d, 0x010c00  @ _ZN3app4tool19CommonMessageObject6UpdateEv (VA 0x002f8d9c ARM)
    .word 0x013888, 0x010c0c  @ _ZN3app4tool19CommonMessageObject7EndFuncEv (VA 0x002f8df4 ARM)
    .word 0x0138b4, 0x010c18  @ _ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002f8e34 ARM)
    .word 0x01390d, 0x010c24  @ _ZN3app4tool19CommonMessageObjectC1Ev (VA 0x002f8fdc ARM)
    .word 0x013933, 0x010c30  @ _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
    .word 0x0139d3, 0x010c3c  @ _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb (VA 0x002fcff8 ARM)
    .word 0x013a2c, 0x010c48  @ _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
    .word 0x013a75, 0x010c54  @ _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
    .word 0x013aa8, 0x010c60  @ _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
    .word 0x013adc, 0x010c6c  @ _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
    .word 0x013b11, 0x010c78  @ _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
    .word 0x013b47, 0x010c84  @ _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
    .word 0x013b75, 0x010c90  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x013bb2, 0x010c9c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x013bf5, 0x010ca8  @ _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
    .word 0x013c1e, 0x010cb4  @ _ZN3app4tool8PaneList32CommonAdjustmentListScrollAndPosEPNS1_11SETUP_PARAME (VA 0x00304374 ARM)
    .word 0x013c6a, 0x010cc0  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x013c8a, 0x010ccc  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x013cc2, 0x010cd8  @ _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
    .word 0x013cf0, 0x010ce4  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x013d1e, 0x010cf0  @ _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
    .word 0x013d4d, 0x010cfc  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x013d70, 0x010d08  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x013d93, 0x010d14  @ _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
    .word 0x013db9, 0x010d20  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x013dff, 0x010d2c  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x013e1f, 0x010d38  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x013ea9, 0x010d44  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x013eea, 0x010d50  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x013f15, 0x010d5c  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x013f41, 0x010d68  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x013f67, 0x010d74  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x013f95, 0x010d80  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x013fc4, 0x010d8c  @ _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
    .word 0x014030, 0x010d98  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x014073, 0x010da4  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x014089, 0x010db0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0140af, 0x010dbc  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x0140d5, 0x010dc8  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x01410b, 0x010dd4  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x014135, 0x010de0  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x014161, 0x010dec  @ _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
    .word 0x0141b2, 0x010df8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x014221, 0x010e04  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x014260, 0x010e10  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x0142a1, 0x010e1c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x0142f2, 0x010e28  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x01435c, 0x010e34  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x01437f, 0x010e40  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0143d2, 0x010e4c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x014432, 0x010f30  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0144a4, 0x011014  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x014525, 0x0110f8  @ _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE (VA 0x00344740 ARM)
    .word 0x01458a, 0x011104  @ _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb (VA 0x00344888 ARM)
    .word 0x0145bf, 0x011110  @ _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE (VA 0x0034497c ARM)
    .word 0x0145f5, 0x01111c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x014615, 0x011128  @ _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
    .word 0x014634, 0x011134  @ _ZN4gfl23str6StrBuf7AddCodeEw (VA 0x003544c8 ARM)
    .word 0x014652, 0x011140  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x014681, 0x01114c  @ _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
    .word 0x0146b2, 0x011158  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x0146ca, 0x011164  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x0146f8, 0x011170  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x014737, 0x01117c  @ _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
    .word 0x014781, 0x011188  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x0147db, 0x011194  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x014824, 0x0111a0  @ _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv (VA 0x003577a8 ARM)
    .word 0x014867, 0x0111ac  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x0148af, 0x0111b8  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x0148e6, 0x0111c4  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x01491f, 0x0111d0  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x01494b, 0x0111dc  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x01498b, 0x0111e8  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0149b4, 0x0111f4  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x0149fe, 0x011200  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x014a34, 0x01120c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x014a5d, 0x011218  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x014a7f, 0x011224  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x014aae, 0x011230  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x014ad4, 0x01123c  @ _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
    .word 0x014b01, 0x011248  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x014b4e, 0x011254  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x014b9c, 0x011260  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x014bce, 0x01126c  @ _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
    .word 0x014bff, 0x011278  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x014c15, 0x011284  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x014c2b, 0x011290  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x014c4a, 0x01129c  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x014c82, 0x0112a8  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x014ca2, 0x0112b4  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x014cd5, 0x0112c0  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x014d0b, 0x0112cc  @ _ZN6NetApp4Util14ConvertUtility8StrToU64EPN4gfl23str6StrBufE (VA 0x003cfd74 ARM)
    .word 0x014d48, 0x0112d8  @ _ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb (VA 0x003cff50 ARM)
    .word 0x014d87, 0x0112e4  @ _ZN6NetLib5Error23NijiNetworkErrorManager15NotNotifySpanOnEv (VA 0x003df43c ARM)
    .word 0x014dc4, 0x0112f0  @ _ZN6NetLib5Error23NijiNetworkErrorManager16NotNotifySpanOffEv (VA 0x003df4f8 ARM)
    .word 0x014e02, 0x0112fc  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x014e39, 0x011308  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x014e71, 0x01132c  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x014e98, 0x011338  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x014ed6, 0x01135c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x014eef, 0x011368  @ _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
    .word 0x014f18, 0x011374  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x014f4b, 0x011380  @ _ZN8Savedata4Misc28SetBattleVideoPlayerTutorialEv (VA 0x00441800 ARM)
    .word 0x014f7d, 0x01138c  @ _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA19IsPlayerTrainerIconERNS0_11PLAYER_DATAE (VA 0x00456400 ARM)
    .word 0x014fd3, 0x011398  @ _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA21OutputIconObjectParamEPN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAERNS0_11PLAYER_DATAE (VA 0x00456418 ARM)
    .word 0x015066, 0x0113a4  @ _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA22OutputLeftPosPokeParamEPN8PokeTool11SimpleParamEj (VA 0x00456460 ARM)
    .word 0x0150c6, 0x0113b0  @ _ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA23OutputRightPosPokeParamEPN8PokeTool11SimpleParamEj (VA 0x004564d4 ARM)
    .word 0x015127, 0x0113bc  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10InitOnlineEv (VA 0x00456698 ARM)
    .word 0x015168, 0x0113c8  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10LoadOnlineEv (VA 0x00456734 ARM)
    .word 0x0151a9, 0x0113d4  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10WaitUploadEv (VA 0x00456744 ARM)
    .word 0x0151ea, 0x0113e0  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager11GetListDataEj (VA 0x0045688c ARM)
    .word 0x01522c, 0x0113ec  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager11StartUploadEPNS0_10VIDEO_DATAE (VA 0x004568d4 ARM)
    .word 0x01527f, 0x0113f8  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13GetDataDelFlgEj (VA 0x0045693c ARM)
    .word 0x0152c3, 0x011404  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13InitVideoDataEv (VA 0x00456990 ARM)
    .word 0x015307, 0x011410  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13LoadVideoDataEv (VA 0x00456a18 ARM)
    .word 0x01534b, 0x01141c  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13SetDataDelFlgEjb (VA 0x00456dbc ARM)
    .word 0x015390, 0x011428  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager15ClearDataDelFlgEv (VA 0x00456dfc ARM)
    .word 0x0153d6, 0x011434  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager15UpdateTitleNameEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x00456f24 ARM)
    .word 0x015440, 0x011440  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16InitSerialNoDataEv (VA 0x00456fac ARM)
    .word 0x015487, 0x01144c  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16LoadSerialNoDataEyPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x00456ff4 ARM)
    .word 0x0154f3, 0x011458  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16WaitUploadCancelEv (VA 0x00457288 ARM)
    .word 0x01553a, 0x011464  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager17StartUploadCancelEPNS0_10VIDEO_DATAE (VA 0x004578c0 ARM)
    .word 0x015593, 0x011470  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager18GetDataDelFlgCountEv (VA 0x00457ca8 ARM)
    .word 0x0155dc, 0x01147c  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager19GetVideoDataListIdxEPKNS0_10VIDEO_DATAE (VA 0x00457d28 ARM)
    .word 0x015638, 0x011488  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager20StartDeleteVideoDataEv (VA 0x00457e1c ARM)
    .word 0x015683, 0x011494  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager21StartSendPlayCompleteEPNS0_10VIDEO_DATAE (VA 0x00457f38 ARM)
    .word 0x0156e0, 0x0114a0  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager21UpdateDeleteVideoDataEv (VA 0x00457f9c ARM)
    .word 0x01572c, 0x0114ac  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager22UpdateSendPlayComplateEv (VA 0x00458208 ARM)
    .word 0x015779, 0x0114b8  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager26StartIncPlayCountVideoDataEPNS0_10VIDEO_DATAE (VA 0x00458294 ARM)
    .word 0x0157db, 0x0114c4  @ _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager27UpdateIncPlayCountVideoDataEv (VA 0x004582f8 ARM)
    .word 0x01582d, 0x0114d0  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x01584e, 0x0114dc  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01587c, 0x011530  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x01589d, 0x01153c  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x0158c1, 0x011548  @ _ZNK3app2ui6UIView15GetLayoutSystemEv (VA 0x0048d398 ARM)
    .word 0x0158e7, 0x011554  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x015906, 0x0115a8  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x015925, 0x0115f0  @ _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
    .word 0x015955, 0x0115fc  @ _ZNK3app4tool8PaneList10GetItemPosEv (VA 0x0048e65c ARM)
    .word 0x01597a, 0x011608  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x0159a5, 0x011614  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x0159d6, 0x011620  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x015a05, 0x01162c  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
    .word 0x015a3b, 0x011638  @ _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
    .word 0x015a61, 0x011644  @ _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
    .word 0x015a88, 0x011650  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x015abb, 0x01165c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x015adf, 0x011668  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x015b05, 0x011674  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x015b51, 0x011680  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x015b77, 0x01168c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x015bc3, 0x011698  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x015c10, 0x0116a4  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x015c2e, 0x0116b0  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x015c72, 0x0116bc  @ _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
    .word 0x015c90, 0x0116c8  @ _ZNK4gfl23str6StrBuf7CompareERKS1_ (VA 0x0049a86c ARM)
    .word 0x015cb3, 0x0116d4  @ _ZNK4gfl23str6StrBuf9GetLengthEv (VA 0x0049a8e8 ARM)
    .word 0x015cd4, 0x0116e0  @ _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
    .word 0x015cf3, 0x0116ec  @ _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
    .word 0x015d13, 0x0116f8  @ _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
    .word 0x015d34, 0x011704  @ _ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv (VA 0x004a2d88 ARM)
    .word 0x015d69, 0x011710  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x015d99, 0x01171c  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x015dca, 0x011728  @ _ZNK8Savedata4Misc28GetBattleVideoPlayerTutorialEv (VA 0x004a7c94 ARM)
    .word 0x015dfd, 0x011734  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x015e1d, 0x011740  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x015e32, 0x011788  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x015e4a, 0x011794  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x015e70, 0x01180c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x015e99, 0x011890  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x015ec3, 0x0118d8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x015f07, 0x0119bc  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x015f5a, 0x011aa0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x123c4.
named_imports_end:
anonymous_imports:
    .word 0x014d00, 0x010660  @ NumberInput anonymous export (segment 0+0x14d0)
    .word 0x0159c0, 0x01066c  @ NumberInput anonymous export (segment 0+0x159c)
    .word 0x0173c0, 0x010678  @ NumberInput anonymous export (segment 0+0x173c)

@ File offset 0x123dc.
anonymous_imports_end:
import_strings:
    .asciz "NumberInput"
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
    .asciz "_ZN3app2ui6UIView12GetSuperViewEv"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView14IsExistSubViewEPS1_"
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
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager14BUTTON_ID_NULLE"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageERKN4gfl23str7MsgDataEjbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbRKNS3_7MsgDataEjjjjjj"
    .asciz "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_"
    .asciz "_ZN3App4Tool15MessageMenuView5SetupEPvS2_"
    .asciz "_ZN3App4Tool15MessageMenuView7AddItemERN4gfl23str6StrBufEbbj"
    .asciz "_ZN3App4Tool15MessageMenuView7IsSetupEv"
    .asciz "_ZN3App4Tool15MessageMenuViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE"
    .asciz "_ZN3App4Tool15PokeIconTexData18ReplectPaneTextureEPN2nw3lyt7PictureEjj"
    .asciz "_ZN3App4Tool15PokeIconTexDataC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3App4Tool15PokeIconTexPool14CreatePokeDataEPNS0_15PokeIconTexDataEPN4gfl24heap11CtrHeapBaseERKN8PokeTool11SimpleParamEb"
    .asciz "_ZN3App4Tool15PokeIconTexPool7EndFuncEv"
    .asciz "_ZN3App4Tool15PokeIconTexPool8InitFuncEv"
    .asciz "_ZN3App4Tool15PokeIconTexPoolC1EPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerE"
    .asciz "_ZN3app4tool16GeneralLowerView12ObserveSetupEv"
    .asciz "_ZN3app4tool16GeneralLowerView13SetLayoutModeENS1_10LayoutModeEbb"
    .asciz "_ZN3app4tool16GeneralLowerView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb"
    .asciz "_ZN3app4tool16GeneralLowerViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont10InitializeEPNS_4util4HeapENS1_8FontTypeEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont18ReplacePaneTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool18AppToolBaseGrpFontC1Ev"
    .asciz "_ZN3app4tool18AppToolBaseGrpFontD1Ev"
    .asciz "_ZN3app4tool19CommonMessageObject11HideMessageEv"
    .asciz "_ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4tool19CommonMessageObject6UpdateEv"
    .asciz "_ZN3app4tool19CommonMessageObject7EndFuncEv"
    .asciz "_ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool19CommonMessageObjectC1Ev"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering6UpdateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering9TerminateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRenderingD1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4tool8PaneList15GetPosPaneIndexEi"
    .asciz "_ZN3app4tool8PaneList32CommonAdjustmentListScrollAndPosEPNS1_11SETUP_PARAME"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4util13GetPaneHelper14GetPicturePaneEj"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper15GetBoundingPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelper7GetPaneEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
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
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE"
    .asciz "_ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb"
    .asciz "_ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBuf6SetStrEPKw"
    .asciz "_ZN4gfl23str6StrBuf7AddCodeEw"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv"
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
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6NetApp4Util14ConvertUtility8StrToU64EPN4gfl23str6StrBufE"
    .asciz "_ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager15NotNotifySpanOnEv"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager16NotNotifySpanOffEv"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactoryC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZN8Savedata4Misc28SetBattleVideoPlayerTutorialEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA19IsPlayerTrainerIconERNS0_11PLAYER_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA21OutputIconObjectParamEPN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAERNS0_11PLAYER_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA22OutputLeftPosPokeParamEPN8PokeTool11SimpleParamEj"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer10VIDEO_DATA23OutputRightPosPokeParamEPN8PokeTool11SimpleParamEj"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10InitOnlineEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10LoadOnlineEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager10WaitUploadEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager11GetListDataEj"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager11StartUploadEPNS0_10VIDEO_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13GetDataDelFlgEj"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13InitVideoDataEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13LoadVideoDataEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13SetDataDelFlgEjb"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager15ClearDataDelFlgEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager15UpdateTitleNameEPN4gfl23str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16InitSerialNoDataEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16LoadSerialNoDataEyPN4gfl23str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16WaitUploadCancelEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager17StartUploadCancelEPNS0_10VIDEO_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager18GetDataDelFlgCountEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager19GetVideoDataListIdxEPKNS0_10VIDEO_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager20StartDeleteVideoDataEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager21StartSendPlayCompleteEPNS0_10VIDEO_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager21UpdateDeleteVideoDataEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager22UpdateSendPlayComplateEv"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager26StartIncPlayCountVideoDataEPNS0_10VIDEO_DATAE"
    .asciz "_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager27UpdateIncPlayCountVideoDataEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView15GetLayoutSystemEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager15IsButtonVisibleEj"
    .asciz "_ZNK3app4tool8PaneList10GetItemPosEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE"
    .asciz "_ZNK4gfl22ui12VectorDevice8IsRepeatEj"
    .asciz "_ZNK4gfl22ui12VectorDevice9IsTriggerEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23str6StrBuf6GetPtrEv"
    .asciz "_ZNK4gfl23str6StrBuf7CompareERKS1_"
    .asciz "_ZNK4gfl23str6StrBuf9GetLengthEv"
    .asciz "_ZNK4gfl26system4Date6GetDayEv"
    .asciz "_ZNK4gfl26system4Date7GetYearEv"
    .asciz "_ZNK4gfl26system4Date8GetMonthEv"
    .asciz "_ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata4Misc28GetBattleVideoPlayerTutorialEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x15fb6.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x15fb8.
internal_patches:
    cro_patch ((.Lloc_001804 - text_start) << 4), 2, 1, 0, 0, 0x278
    cro_patch ((.Lloc_001f08 - text_start) << 4), 2, 1, 0, 0, 0x3c8
    cro_patch ((.Lloc_002fb0 - text_start) << 4), 2, 1, 0, 0, 0x3
    cro_patch ((.Lloc_003160 - text_start) << 4), 2, 1, 0, 0, 0x3
    cro_patch ((.Lloc_0031a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0031ec - text_start) << 4), 2, 1, 0, 0, 0x3
    cro_patch ((.Lloc_0036a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0036a4 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0036a8 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_006774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006778 - text_start) << 4), 2, 1, 0, 0, 0x10c
    cro_patch ((.Lloc_006cc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006ccc - text_start) << 4), 2, 1, 0, 0, 0x3
    cro_patch ((.Lloc_00b048 - text_start) << 4), 2, 1, 0, 0, 0x3
    cro_patch ((.Lloc_004284 - text_start) << 4), 2, 1, 0, 0, 0x13c
    cro_patch ((.Lloc_004288 - text_start) << 4), 2, 1, 0, 0, 0x1dc
    cro_patch ((.Lloc_007614 - text_start) << 4), 2, 1, 0, 0, 0x13c
    cro_patch ((.Lloc_004b30 - text_start) << 4), 2, 1, 0, 0, 0x33c
    cro_patch ((.Lloc_00533c - text_start) << 4), 2, 1, 0, 0, 0x2bc
    cro_patch ((.Lloc_007eb0 - text_start) << 4), 2, 1, 0, 0, 0x33c
    cro_patch ((.Lloc_007dbc - text_start) << 4), 2, 1, 0, 0, 0x3bc
    cro_patch ((.Lloc_00893c - text_start) << 4), 2, 1, 0, 0, 0x35c
    cro_patch ((.Lloc_0090d0 - text_start) << 4), 2, 1, 0, 0, 0x35c
    cro_patch ((.Lloc_00b63c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00b8fc - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00bbbc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00be7c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00c13c - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00c3fc - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00c6bc - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_00c97c - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00cc3c - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00cefc - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00d1bc - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00d47c - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_00d73c - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00d9fc - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00dcbc - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00df7c - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00e23c - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_00e4fc - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_00e7bc - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_00e904 - text_start) << 4), 2, 0, 0, 0, 0xb290
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xb550
    cro_patch ((.Lloc_00e900 - text_start) << 4), 2, 0, 0, 0, 0xb810
    cro_patch ((.Lloc_00e908 - text_start) << 4), 2, 0, 0, 0, 0xbad0
    cro_patch ((.Lloc_00e918 - text_start) << 4), 2, 0, 0, 0, 0xbd90
    cro_patch ((.Lloc_00e938 - text_start) << 4), 2, 0, 0, 0, 0xc050
    cro_patch ((.Lloc_00e944 - text_start) << 4), 2, 0, 0, 0, 0xc310
    cro_patch ((.Lloc_00e91c - text_start) << 4), 2, 0, 0, 0, 0xc5d0
    cro_patch ((.Lloc_00e928 - text_start) << 4), 2, 0, 0, 0, 0xc890
    cro_patch ((.Lloc_00e924 - text_start) << 4), 2, 0, 0, 0, 0xcb50
    cro_patch ((.Lloc_00e92c - text_start) << 4), 2, 0, 0, 0, 0xce10
    cro_patch ((.Lloc_00e930 - text_start) << 4), 2, 0, 0, 0, 0xd0d0
    cro_patch ((.Lloc_00e93c - text_start) << 4), 2, 0, 0, 0, 0xd390
    cro_patch ((.Lloc_00e914 - text_start) << 4), 2, 0, 0, 0, 0xd650
    cro_patch ((.Lloc_00e90c - text_start) << 4), 2, 0, 0, 0, 0xd910
    cro_patch ((.Lloc_00e934 - text_start) << 4), 2, 0, 0, 0, 0xdbd0
    cro_patch ((.Lloc_00e920 - text_start) << 4), 2, 0, 0, 0, 0xde90
    cro_patch ((.Lloc_00e940 - text_start) << 4), 2, 0, 0, 0, 0xe150
    cro_patch ((.Lloc_00e910 - text_start) << 4), 2, 0, 0, 0, 0xe410
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xe6f8
    cro_patch 0x000e6e80, 2, 0, 0, 0, 0xe700
    cro_patch 0x000e6ec0, 2, 0, 0, 0, 0xe708
    cro_patch 0x000e6f00, 2, 0, 0, 0, 0xe714
    cro_patch 0x000e6f40, 2, 0, 0, 0, 0xe724
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x768
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x768
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x768
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x770
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x770
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x770
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x778
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x778
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x778
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x780
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x780
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x784
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x784
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x784
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x788
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x788
    cro_patch 0x0000c0c1, 2, 0, 0, 0, 0x788
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x788
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x788
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x788
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x78c
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x78c
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x78c
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x78c
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x78c
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x78c
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x790
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x790
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x790
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x790
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x790
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x790
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x794
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x794
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x794
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x794
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x794
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x794
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x798
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x798
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x798
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x798
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x798
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x798
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x79c
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x7a0
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x7a0
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x7a0
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x7a0
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x7a0
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x7a0
    cro_patch ((.Lloc_00aa04 - text_start) << 4), 2, 0, 0, 0, 0x7a4
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x7d4
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x7d8
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x7dc
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x814
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000e941, 2, 0, 0, 0, 0xad78
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x848
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x10d8
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x10e8
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x12fc
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x1300
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x1304
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x1378
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x13a8
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x13b8
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x13fc
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x17a8
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x1838
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x1930
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x1974
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x1e78
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x1efc
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x1fac
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x2294
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x2320
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x23d0
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x23d4
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x2510
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x2538
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x2590
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x2654
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x2678
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x26b4
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x26b8
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x2820
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x2824
    cro_patch 0x0000bd01, 2, 0, 0, 0, 0x285c
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x2a64
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x2a7c
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x2a80
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x2bc8
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x2bcc
    cro_patch ((.Lloc_0037d0 - text_start) << 4), 2, 0, 0, 0, 0x2bd0
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x2bec
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x2e34
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x302c
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x3070
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x30d0
    cro_patch 0x0000c001, 2, 0, 0, 0, 0x3654
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x36c0
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x371c
    cro_patch ((.Lloc_0043ec - text_start) << 4), 2, 0, 0, 0, 0x37a4
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x37c0
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x3814
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x3818
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x69a8
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x38d0
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x38dc
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x39f8
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x3a58
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x4270
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x4280
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x49b4
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x4a48
    cro_patch ((.Lloc_0055c8 - text_start) << 4), 2, 0, 0, 0, 0x5290
    cro_patch 0x0000d501, 2, 0, 0, 0, 0x544c
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x54f8
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x5598
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x59c8
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x59ec
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x5ad0
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x61bc
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x66ec
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x7ee0
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x7ee0
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x7ee0
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x7f4c
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x7f4c
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x7f4c
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x62f8
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x7f50
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x7f50
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x802c
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0x61c0
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x8080
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x81c8
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x81d0
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x820c
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x8210
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x83b0
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x83b4
    cro_patch ((.Lloc_009260 - text_start) << 4), 2, 0, 0, 0, 0x89c8
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x89e0
    cro_patch 0x0000e541, 2, 0, 0, 0, 0x8a70
    cro_patch ((.Lloc_00925c - text_start) << 4), 2, 0, 0, 0, 0x8f68
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x90e8
    cro_patch 0x0000e341, 2, 0, 0, 0, 0x9160
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x91cc
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x9324
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x93b8
    cro_patch 0x0000e7c1, 2, 0, 0, 0, 0x93c8
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x93cc
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x9e5c
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x9a64
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x9a90
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x9b58
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x9e44
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x5b1c
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x5c74
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x9e54
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x9e54
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x9e54
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x9e60
    cro_patch 0x0000f481, 2, 0, 0, 0, 0x9e60
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x9f08
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0x9f08
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x9f10
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x9f10
    cro_patch 0x0000f341, 2, 0, 0, 0, 0x9f10
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0xa234
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0xa234
    cro_patch 0x0000f301, 2, 0, 0, 0, 0xa234
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0xa2a4
    cro_patch 0x0000f241, 2, 0, 0, 0, 0xa2a4
    cro_patch 0x0000f081, 2, 0, 0, 0, 0xa888
    cro_patch 0x0000f441, 2, 0, 0, 0, 0xa888
    cro_patch 0x0000ee41, 2, 0, 0, 0, 0xab2c
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x5b20
    cro_patch 0x0000f281, 2, 0, 0, 0, 0xab64
    cro_patch 0x0000f201, 2, 0, 0, 0, 0xad64
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0xad74
    cro_patch 0x0000ec01, 2, 0, 0, 0, 0xad80
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0xad80
    cro_patch 0x0000f381, 2, 0, 0, 0, 0xad80
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0xad88
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0xadfc
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x2be4
    cro_patch 0x0000c581, 2, 0, 0, 0, 0xae30
    cro_patch 0x0000c641, 2, 0, 0, 0, 0xae84
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0xaecc
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0xaed0
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0xaf88
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0xaf94
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0xaf98
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0xafac
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0xb034
    cro_patch 0x0000d041, 2, 0, 0, 0, 0x38d4
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0xb0b4
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0xb144
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0xb194
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0xb22c
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0xb254
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0xb25c
    cro_patch 0x0000e141, 2, 0, 0, 0, 0xb264
    cro_patch 0x0000e101, 2, 0, 0, 0, 0xb26c
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0xb274
    cro_patch 0x000044c1, 2, 1, 0, 0, 0x3f8
    cro_patch 0x00004cc1, 2, 1, 0, 0, 0x3f8
    cro_patch 0x00004fc1, 2, 1, 0, 0, 0x3f8
    cro_patch 0x00004f41, 2, 1, 0, 0, 0x400
    cro_patch 0x00004281, 2, 1, 0, 0, 0x3e8
    cro_patch 0x00004a01, 2, 1, 0, 0, 0x408
    cro_patch 0x00005401, 2, 1, 0, 0, 0x408
    cro_patch 0x00004541, 2, 1, 0, 0, 0x3f0
    cro_patch 0x00004ec1, 2, 1, 0, 0, 0x410
    cro_patch 0x0000a0c1, 2, 1, 0, 0, 0x418
    cro_patch 0x00004781, 2, 1, 0, 0, 0x58c
    cro_patch 0x00004981, 2, 1, 0, 0, 0x58c
    cro_patch 0x00004b01, 2, 1, 0, 0, 0x58c
    cro_patch 0x00005241, 2, 1, 0, 0, 0x58c
    cro_patch 0x00005381, 2, 1, 0, 0, 0x58c
    cro_patch 0x0000a301, 2, 1, 0, 0, 0x420
    cro_patch 0x0000a441, 2, 1, 0, 0, 0x42c
    cro_patch 0x0000a541, 2, 1, 0, 0, 0x434
    cro_patch 0x0000abc1, 2, 1, 0, 0, 0x434
    cro_patch 0x0000ae01, 2, 1, 0, 0, 0x434
    cro_patch 0x0000af41, 2, 1, 0, 0, 0x45c
    cro_patch 0x0000b501, 2, 1, 0, 0, 0x468
    cro_patch 0x0000b781, 2, 1, 0, 0, 0x468
    cro_patch 0x0000b841, 2, 1, 0, 0, 0x488
    cro_patch 0x0000bac1, 2, 1, 0, 0, 0x488
    cro_patch 0x0000bc01, 2, 1, 0, 0, 0x4a8
    cro_patch 0x0000be41, 2, 1, 0, 0, 0x4b4
    cro_patch 0x0000c4c1, 2, 1, 0, 0, 0x4b4
    cro_patch 0x0000c701, 2, 1, 0, 0, 0x4d4
    cro_patch 0x0000ce81, 2, 1, 0, 0, 0x4d4
    cro_patch 0x0000d001, 2, 1, 0, 0, 0x4d4
    cro_patch 0x0000d101, 2, 1, 0, 0, 0x4d4
    cro_patch 0x0000d341, 2, 1, 0, 0, 0x504
    cro_patch 0x0000d901, 2, 1, 0, 0, 0x510
    cro_patch 0x00005181, 2, 1, 0, 0, 0x51c
    cro_patch 0x000055c1, 2, 1, 0, 0, 0x51c
    cro_patch 0x0000db81, 2, 1, 0, 0, 0x51c
    cro_patch 0x0000de01, 2, 1, 0, 0, 0x528
    cro_patch 0x0000e081, 2, 1, 0, 0, 0x528
    cro_patch 0x0000e1c1, 2, 1, 0, 0, 0x548
    cro_patch 0x0000e781, 2, 1, 0, 0, 0x554
    cro_patch 0x00004801, 2, 1, 0, 0, 0x560
    cro_patch 0x0000ea01, 2, 1, 0, 0, 0x568
    cro_patch 0x00005701, 2, 1, 0, 0, 0x574
    cro_patch 0x00005881, 2, 1, 0, 0, 0x574
    cro_patch 0x0000edc1, 2, 1, 0, 0, 0x574
    cro_patch 0x0000f181, 2, 1, 0, 0, 0x580
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x5fb
    cro_patch 0x00004041, 2, 1, 0, 0, 0x616
    cro_patch 0x00003ec1, 2, 1, 0, 0, 0x594
    cro_patch 0x000040c1, 2, 1, 0, 0, 0x639
    cro_patch 0x00003f41, 2, 1, 0, 0, 0x5c0
    cro_patch 0x00004141, 2, 1, 0, 0, 0x666
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x684
    cro_patch 0x00005901, 2, 1, 0, 0, 0x9ec
    cro_patch 0x00004241, 2, 1, 0, 0, 0x69e
    cro_patch 0x00004301, 2, 1, 0, 0, 0x6c7
    cro_patch 0x00004381, 2, 1, 0, 0, 0x6f1
    cro_patch 0x00004601, 2, 1, 0, 0, 0x71b
    cro_patch 0x000046c1, 2, 1, 0, 0, 0x745
    cro_patch 0x000048c1, 2, 1, 0, 0, 0x771
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x79d
    cro_patch 0x00004b81, 2, 1, 0, 0, 0x7ca
    cro_patch 0x00004d81, 2, 1, 0, 0, 0x7f8
    cro_patch 0x00005081, 2, 1, 0, 0, 0x826
    cro_patch 0x00005141, 2, 1, 0, 0, 0x854
    cro_patch 0x00005201, 2, 1, 0, 0, 0x883
    cro_patch 0x000052c1, 2, 1, 0, 0, 0x8b3
    cro_patch 0x000054c1, 2, 1, 0, 0, 0x8e3
    cro_patch 0x00005581, 2, 1, 0, 0, 0x913
    cro_patch 0x00005641, 2, 1, 0, 0, 0x944
    cro_patch 0x000056c1, 2, 1, 0, 0, 0x97a
    cro_patch 0x00005781, 2, 1, 0, 0, 0x99f
    cro_patch 0x00005841, 2, 1, 0, 0, 0x9c5
    cro_patch ((.Lloc_000990 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_0009c4 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_005cd0 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_00ace0 - text_start) << 4), 2, 1, 0, 0, 0xa10
    cro_patch ((.Lloc_001254 - text_start) << 4), 2, 1, 0, 0, 0xa34
    cro_patch ((.Lloc_001390 - text_start) << 4), 2, 1, 0, 0, 0xa34
    cro_patch ((.Lloc_006cfc - text_start) << 4), 2, 1, 0, 0, 0xa48
    cro_patch ((.Lloc_001924 - text_start) << 4), 2, 1, 0, 0, 0xa58
    cro_patch ((.Lloc_0019b4 - text_start) << 4), 2, 1, 0, 0, 0xa58
    cro_patch ((.Lloc_001a34 - text_start) << 4), 2, 1, 0, 0, 0xa58
    cro_patch ((.Lloc_00b1b0 - text_start) << 4), 2, 1, 0, 0, 0xa58
    cro_patch ((.Lloc_00b230 - text_start) << 4), 2, 1, 0, 0, 0xa58
    cro_patch ((.Lloc_001ff4 - text_start) << 4), 2, 1, 0, 0, 0xaf8
    cro_patch ((.Lloc_002078 - text_start) << 4), 2, 1, 0, 0, 0xaf8
    cro_patch ((.Lloc_0020ec - text_start) << 4), 2, 1, 0, 0, 0xaf8
    cro_patch ((.Lloc_00268c - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_0026b4 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_0026d8 - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((.Lloc_00299c - text_start) << 4), 2, 1, 0, 0, 0xb88
    cro_patch ((.Lloc_002d44 - text_start) << 4), 2, 1, 0, 0, 0xbc4
    cro_patch ((.Lloc_0037cc - text_start) << 4), 2, 1, 0, 0, 0xbe8
    cro_patch ((.Lloc_00383c - text_start) << 4), 2, 1, 0, 0, 0xbe8
    cro_patch ((.Lloc_003898 - text_start) << 4), 2, 1, 0, 0, 0xbe8
    cro_patch ((.Lloc_0043e8 - text_start) << 4), 2, 1, 0, 0, 0xc74
    cro_patch ((.Lloc_0044d4 - text_start) << 4), 2, 1, 0, 0, 0xc74
    cro_patch ((.Lloc_0055c4 - text_start) << 4), 2, 1, 0, 0, 0xd38
    cro_patch ((.Lloc_005674 - text_start) << 4), 2, 1, 0, 0, 0xd38
    cro_patch ((.Lloc_005714 - text_start) << 4), 2, 1, 0, 0, 0xd38
    cro_patch ((.Lloc_005c4c - text_start) << 4), 2, 1, 0, 0, 0xd94
    cro_patch ((.Lloc_006358 - text_start) << 4), 2, 1, 0, 0, 0xdbc
    cro_patch ((.Lloc_0063a8 - text_start) << 4), 2, 1, 0, 0, 0xdbc
    cro_patch ((.Lloc_0081c8 - text_start) << 4), 2, 1, 0, 0, 0xdbc
    cro_patch ((.Lloc_00852c - text_start) << 4), 2, 1, 0, 0, 0xde4
    cro_patch ((.Lloc_009258 - text_start) << 4), 2, 1, 0, 0, 0xe20
    cro_patch ((.Lloc_0092dc - text_start) << 4), 2, 1, 0, 0, 0xe20
    cro_patch ((.Lloc_009348 - text_start) << 4), 2, 1, 0, 0, 0xe20
    cro_patch ((.Lloc_009534 - text_start) << 4), 2, 1, 0, 0, 0xe7c
    cro_patch ((.Lloc_009fc0 - text_start) << 4), 2, 1, 0, 0, 0xea4
    cro_patch ((.Lloc_005dec - text_start) << 4), 2, 1, 0, 0, 0xee0
    cro_patch ((.Lloc_00aee0 - text_start) << 4), 2, 1, 0, 0, 0xf1c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xe77c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xe7c8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xf50
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xf50

@ File offset 0x17260.
data:
internal_patches_end:
data_start:
    .fill 0x8c, 1, 0x00

@ File offset 0x172ec.
data_end:
    .fill 0xd14, 1, 0xcc

cro_end:
