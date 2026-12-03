#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x08cb263d, 0x430f95f3, 0xeebde651, 0x72c2990d
    .word 0x8f8d141b, 0xd6746cc2, 0x629ea9fa, 0x2a3116fc
    .word 0xb4459504, 0x4abcacce, 0x3288c762, 0x15517731
    .word 0x6d409d75, 0xb7468855, 0x0aea7f52, 0xdf84efe0
    .word 0x3449e56e, 0x036e6bcf, 0xf04288b8, 0x8335707d
    .word 0x5fe46f47, 0xb8b63fc0, 0x529e1878, 0x3cda722c
    .word 0x2c6e3c91, 0x4b9ed932, 0xf42cf6af, 0x7394a421
    .word 0x9243b00c, 0xf46b2c4f, 0x3b570664, 0xbd41c659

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
    .word 0x00e060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00e074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00ff94, 0x0  @ indexed_imports
    .word 0x00ff94, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x013324, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x013324, 0x0  @ unknown_130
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

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00307528 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4tool18InfoWindowBookType16StartAsyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002eeaf8 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK3app4tool18InfoWindowBookType9IsCreatedEv (VA 0x0048e168 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN5print13MessageWindowC1EPKN4gfl22ui13DeviceManagerEPNS1_3lyt5LytWkEtiPNS1_4heap11CtrHeapBaseEj (VA 0x003bf3b4 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN4gfl23str6StrWin5ClearEv (VA 0x003552f0 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager10InitializeEPN4gfl24heap11CtrHeapBaseE (VA 0x003f49b8 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager14RemoveListenerEy (VA 0x003f4a28 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager8FinalizeEv (VA 0x003f512c ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4tool18InfoWindowBookType22SetCommandButtonActiveEb (VA 0x002f7ec0 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4tool18InfoWindowBookType10StartCloseEv (VA 0x002f6880 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE (VA 0x00498f40 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZNK3app4tool13ButtonManager19IsButtonInputEnableEj (VA 0x0048da08 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3App4Tool11NewPaneList14IsModuleActionEv (VA 0x002cc1a8 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3App4Tool11NewPaneList10GetListPosEv (VA 0x002cb7cc ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3App4Tool11NewPaneList11SetExScrollENS1_10ScrollModeE (VA 0x002cbdc0 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11HideMessageEv (VA 0x00311708 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN4gfl23str6StrWin13SetFinishModeENS1_10FinishTypeEh (VA 0x00354ed4 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3App4Tool11NewPaneList16SetupScrollParamEPKNS1_11ScrollParamE (VA 0x002cc544 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZNK3pml8pokepara9CoreParam6IsNullEv (VA 0x00492da4 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZNK3pml8pokepara9CoreParam6GetSexEv (VA 0x00491c3c ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN3App4Tool11NewPaneListC1EPN3app4util4HeapEPKNS1_11SETUP_PARAMEPNS1_12ListListenerE (VA 0x002cda60 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN3App4Tool11NewPaneList14SetupTouchAreaEssss (VA 0x002cc1cc ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN3App4Tool11NewPaneList15SetupInsertPaneEPN2nw3lyt4PaneE (VA 0x002cc53c ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3App4Tool11NewPaneList11SetupNoLoopEv (VA 0x002cbe28 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN3App4Tool11NewPaneList7SetupSEEjj (VA 0x002cd9dc ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN3App4Tool11NewPaneList15SetupEffectModeENS1_10EffectModeE (VA 0x002cc534 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN3App4Tool11NewPaneList14SetupInputModeEbbb (VA 0x002cc1bc ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN3App4Tool11NewPaneList10InitializeEv (VA 0x002cb7e4 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN3App4Tool11NewPaneList9TerminateEv (VA 0x002cd9e8 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN6NetLib10Validation17PokemonValidation16CancelConnectingEv (VA 0x003d060c ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZNK6NetLib10Validation17PokemonValidation12IsConnectingEv (VA 0x004a2b04 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN6NetLib10Validation17PokemonValidation8FinalizeEv (VA 0x003d0f78 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN6NetLib5Error16NijiNetworkErrorC1Ev (VA 0x003ded8c ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN6NetLib5Error16NijiNetworkError18SetResultErrorCodeEj (VA 0x003de8c8 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE (VA 0x003df468 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN6NetLib5Error16NijiNetworkErrorD1Ev (VA 0x003dedb8 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN6NetLib5Error16NijiNetworkError22SetResultValidation5xxEj (VA 0x003deb70 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN6NetLib10Validation17PokemonValidation18CheckRsaValidationEjPKhj (VA 0x003d098c ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN14PokeRegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x001601e4 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN14PokeRegulation13SetRegulationEP10Regulation (VA 0x0015ed7c ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZNK10Regulation17GetBattleCategoryEv (VA 0x00474b88 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN14PokeRegulation24CheckPokePartyForBtlTeamEPN3pml9PokePartyERNS_16ViolationDetailsE (VA 0x0015f878 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN14PokeRegulationD1Ev (VA 0x00160200 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN6NetLib10Validation17PokemonValidationC1Ev (VA 0x003d1134 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv (VA 0x00357708 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZNK7gflnet23nex10NexManager22GetAuthenticationTokenEv (VA 0x004a34b0 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN6NetLib10Validation17PokemonValidation10InitializeEPN4gfl24heap11CtrHeapBaseES5_PKcNS1_8GameModeE (VA 0x003d02dc ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN6NetLib10Validation17PokemonValidation28SetPokemonValidationListenerEPNS0_25PokemonValidationListenerE (VA 0x003d0c84 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZNK3pml8pokepara12PokemonParam14Serialize_CoreEPv (VA 0x00492724 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN6NetLib10Validation17PokemonValidation10SetPokemonEjPN6NetApp3GTS12GtsIndexDataEPNS3_24GtsSerializePokemonParamE (VA 0x003d03d8 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN6NetLib10Validation17PokemonValidation17CheckPokemonASyncEPN4gfl24heap11CtrHeapBaseEj (VA 0x003d0628 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import __hardfp_sinf (VA 0x004b6dfc ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import __hardfp_powf (VA 0x004b6688 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ File offset 0x7f0.
.type sub_0007f0, %function
sub_0007f0:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x7f4.
.type sub_0007f4, %function
sub_0007f4:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x7fc.
.type sub_0007fc, %function
sub_0007fc:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x804.
.type sub_000804, %function
sub_000804:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x80c.
.type sub_00080c, %function
sub_00080c:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_1_at_00080c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x814.
.type sub_000814, %function
sub_000814:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_1_at_00080c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x81c.
.type sub_00081c, %function
sub_00081c:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x820.
.type sub_000820, %function
sub_000820:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x824.
.type sub_000824, %function
sub_000824:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x828.
.type sub_000828, %function
sub_000828:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x82c.
.type sub_00082c, %function
sub_00082c:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x830.
.type sub_000830, %function
sub_000830:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x834.
.type sub_000834, %function
sub_000834:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x838.
.type sub_000838, %function
sub_000838:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x83c.
.type sub_00083c, %function
sub_00083c:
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

@ File offset 0x86c.
.type sub_00086c, %function
sub_00086c:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x870.
.type sub_000870, %function
sub_000870:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x874.
.type sub_000874, %function
sub_000874:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x878.
.type sub_000878, %function
sub_000878:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0008ac
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0008a0
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x8a0.
.Lloc_0008a0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x8ac.
.Lloc_0008ac:
    .fill 0x4, 1, 0x00

@ File offset 0x8b0.
.type sub_0008b0, %function
sub_0008b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0008e0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0008d8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x8d8.
.Lloc_0008d8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x8e0.
.Lloc_0008e0:
    .fill 0x4, 1, 0x00

@ File offset 0x8e4.
.type sub_0008e4, %function
sub_0008e4:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r7, #0
    add sl, r0, #256
    ldr r5, [r0, #4]
    ldr r0, [r0, #72]
    mov fp, #1
    cmp r5, #0
    ldr r6, [r0, #4]
    ldr r0, [r0, #24]
    str r0, [sp]
    beq .Lloc_000928
    cmp r5, #1
    beq .Lloc_000944
    cmp r5, #2
    beq .Lloc_0009b8
    b .Lloc_000ac8

@ File offset 0x928.
.Lloc_000928:
    nop {0}
    bl import_veneer_000190
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000198
    mov r5, #1

@ File offset 0x944.
.Lloc_000944:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001108
    ldr r0, [r4, #32]
    ldr r1, .Lliteral_000f10
    ldr r5, [r0, #140]
    cmp r5, #0
    ldrge r2, [r4, #36]
    cmpge r2, r5
    ble .Lloc_0009b4
    cmp r5, r1
    beq .Lloc_0009b4
    mov r1, #4
    add r1, r1, r5, lsl #4
    ldr r0, [r0, r1]
    cmp r0, #0
    beq .Lloc_0009b4
    ldr r0, [r0, #4]
    bl import_veneer_0001a8
    cmp r0, #0
    strne r5, [r4, #136]
    strne r7, [r4, #40]
    bne .Lloc_000c80

@ File offset 0x9b4.
.Lloc_0009b4:
    mov r5, #2

@ File offset 0x9b8.
.Lloc_0009b8:
    ldr r8, [r4, #36]
    mov r3, #0
    cmp r8, #0
    beq .Lloc_000a40
    ldr r0, [r4, #32]
    tst r8, #1
    sub r1, r0, #8
    add r0, r0, #1
    beq .Lloc_0009f4
    ldrb r2, [r1, #16]!
    cmp r2, #1
    ldrbeq r2, [r0, #16]
    add r0, r0, #16
    cmpeq r2, #0
    moveq r3, #1

@ File offset 0x9f4.
.Lloc_0009f4:
    lsrs r2, r8, #1
    mov ip, #0
    beq .Lloc_000a34

@ File offset 0xa00.
.Lloc_000a00:
    ldrb r9, [r1, #16]
    cmp r9, #1
    ldrbeq r9, [r0, #16]
    cmpeq r9, #0
    ldrb r9, [r1, #32]!
    addeq r3, r3, #1
    cmp r9, #1
    ldrbeq r9, [r0, #32]
    add r0, r0, #32
    cmpeq r9, #0
    addeq ip, ip, #1
    subs r2, r2, #1
    bne .Lloc_000a00

@ File offset 0xa34.
.Lloc_000a34:
    add r0, r3, ip
    cmp r8, r0
    bne .Lloc_000b3c

@ File offset 0xa40.
.Lloc_000a40:
    str r7, [r4, #108]
    ldr r9, [r4, #64]
    mov r0, #28
    ldr r1, [r9, #4]
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_000a74
    ldr r1, .Lloc_000f14
    str r7, [r0, #4]
    strb r7, [r0, #8]
    str r1, [r0]
    str r7, [r0, #24]

@ File offset 0xa74.
.Lloc_000a74:
    mov r8, r0
    mov r1, r0
    mov r0, r9
    bl import_veneer_0001b8
    str r9, [r8, #20]
    str r8, [r4, #112]
    strb r7, [r4, #119]
    strb r7, [r4, #118]
    strb fp, [r4, #116]
    strb fp, [r4, #117]
    ldr r1, [r4, #72]
    mov r0, r8
    str r1, [r4, #120]
    ldr r1, [r4, #32]
    ldrb r2, [r1, #144]
    strb r2, [r4, #116]
    ldrb r1, [r1, #145]
    strb r1, [r4, #117]
    add r1, r4, #116
    bl sub_002d7c

@ File offset 0xac4.
.Lloc_000ac4:
    add r5, r5, #1

@ File offset 0xac8.
.Lloc_000ac8:
    cmp r5, #3
    beq .Lloc_000bc4
    cmp r5, #4
    beq .Lloc_000c08
    cmp r5, #5
    beq .Lloc_000c80
    cmp r5, #6
    beq .Lloc_000d24
    cmp r5, #7
    beq .Lloc_000d90
    cmp r5, #8
    beq .Lloc_000e10
    cmp r5, #9
    beq .Lloc_000ef8
    cmp r5, #10
    beq .Lloc_000f08
    cmp r5, #11
    beq .Lloc_000f88
    cmp r5, #12
    beq .Lloc_001050
    cmp r5, #13
    beq .Lloc_001068
    cmp r5, #14
    cmpne r5, #15
    cmpne r5, #16
    moveq r5, #17
    cmpne r5, #17
    beq .Lloc_0010b8
    b .Lloc_001108

@ File offset 0xb3c.
.Lloc_000b3c:
    str r7, [r4, #112]
    ldr r9, [r4, #64]
    mov r0, #32
    ldr r1, [r9, #4]
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r8, #0
    beq .Lloc_000b7c
    ldr r1, .Lloc_000f18
    str r7, [r0, #4]
    strb r7, [r0, #8]
    vldr s0, .Lliteral_000f1c
    str r1, [r0]
    str r7, [r0, #24]
    vstr s0, [r0, #28]
    mov r8, r0

@ File offset 0xb7c.
.Lloc_000b7c:
    mov r1, r8
    mov r0, r9
    bl import_veneer_0001b8
    str r9, [r8, #20]
    str r8, [r4, #108]
    strb r7, [r4, #132]
    strb r7, [r4, #133]
    str r7, [r4, #136]
    ldr r0, [r4, #72]
    add r1, r4, #124
    str r0, [r4, #124]
    ldr r0, [r4, #96]
    str r0, [r4, #128]
    mov r0, r8
    bl sub_004fa8
    nop {0}
    nop {0}
    b .Lloc_000ac4

@ File offset 0xbc4.
.Lloc_000bc4:
    ldrb r0, [r6, #146]
    cmp r0, #1
    beq .Lloc_000c04
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_000bec
    ldrb r0, [r4, #132]
    cmp r0, #1
    beq .Lloc_000c04
    b .Lloc_001108

@ File offset 0xbec.
.Lloc_000bec:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_001108
    ldrb r0, [r4, #118]
    cmp r0, #1
    bne .Lloc_001108

@ File offset 0xc04.
.Lloc_000c04:
    mov r5, #4

@ File offset 0xc08.
.Lloc_000c08:
    ldr r0, [r4, #64]
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    bne .Lloc_001108
    ldrb r0, [r6, #146]
    cmp r0, #1
    beq .Lloc_000c68
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_000d38
    str r7, [r4, #108]
    ldr r1, [r4, #32]
    ldr r0, [r4, #136]
    str r0, [r1, #156]
    ldrb r0, [r4, #133]
    cmp r0, #2
    streq r7, [r4, #40]
    beq .Lloc_000c80
    cmp r0, #1
    beq .Lloc_000d7c
    cmp r0, #3
    beq .Lloc_000d68
    b .Lloc_001108

@ File offset 0xc68.
.Lloc_000c68:
    ldr r1, [r4, #32]
    mov r0, #4
    mov r5, #17
    strb r0, [r1, #152]
    str r7, [r4, #40]
    b .Lloc_0010c4

@ File offset 0xc80.
.Lloc_000c80:
    ldr r8, [r4, #64]
    mov r0, #28
    ldr r1, [r8, #4]
    bl import_veneer_0001b0
    movs r5, r0
    nop {0}
    beq .Lloc_000cb0
    ldr r0, .Lloc_000f20
    str r7, [r5, #4]
    strb r7, [r5, #8]
    str r0, [r5]
    str r7, [r5, #24]

@ File offset 0xcb0.
.Lloc_000cb0:
    mov r1, r5
    mov r0, r8
    bl import_veneer_0001b8
    str r8, [r5, #20]
    ldr r0, [r4, #136]
    ldr r1, [r4, #36]
    cmp r0, r1
    bcc .Lloc_000ce4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0xce4.
.Lloc_000ce4:
    strb r7, [r4, #152]
    strb r7, [r4, #153]
    ldr r0, [r4, #72]
    str r0, [r4, #148]
    ldr r0, [r4, #136]
    ldr r1, [r4, #100]
    rsb r0, r0, r0, lsl #3
    add r0, r1, r0, lsl #2
    str r0, [r4, #144]
    ldr r0, [r4, #32]
    add r1, r4, #140
    ldrb r0, [r0]
    strb r0, [r4, #140]
    mov r0, r5
    bl sub_007424
    mov r5, #6

@ File offset 0xd24.
.Lloc_000d24:
    ldrb r0, [r4, #152]
    cmp r0, #1
    moveq r5, #7
    bne .Lloc_001108
    b .Lloc_000d90

@ File offset 0xd38.
.Lloc_000d38:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_001108
    ldrb r0, [r4, #119]
    str r7, [r4, #112]
    cmp r0, #2
    beq .Lloc_000d68
    cmp r0, #1
    beq .Lloc_000d7c
    cmp r0, #3
    beq .Lloc_0010a0
    b .Lloc_000de0

@ File offset 0xd68.
.Lloc_000d68:
    ldr r0, [r4, #32]
    mov r5, #17
    strb r7, [r0, #152]
    str r7, [r4, #40]
    b .Lloc_0010c4

@ File offset 0xd7c.
.Lloc_000d7c:
    ldr r0, [r4, #32]
    mov r5, #17
    strb fp, [r0, #152]
    str r7, [r4, #40]
    b .Lloc_0010c4

@ File offset 0xd90.
.Lloc_000d90:
    ldr r0, [r4, #64]
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    bne .Lloc_001108
    ldr r1, [r4, #136]
    ldr r2, [r4, #100]
    rsb r1, r1, r1, lsl #3
    ldr r1, [r2, r1, lsl #2]
    ldrb r1, [r1, #13]
    strb r1, [r4, #292]
    ldr r0, [r4, #136]
    rsb r0, r0, r0, lsl #3
    ldr r0, [r2, r0, lsl #2]
    strb r7, [r0, #13]
    ldrb r0, [r4, #153]
    cmp r0, #1
    beq .Lloc_000e00
    cmp r0, #2
    beq .Lloc_001094

@ File offset 0xde0.
.Lloc_000de0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8
    nop {0}
    nop {0}
    b .Lloc_001108

@ File offset 0xe00.
.Lloc_000e00:
    ldr r1, [r4, #32]
    ldr r0, [r4, #136]
    str r0, [r1, #156]
    str r7, [r4, #40]

@ File offset 0xe10.
.Lloc_000e10:
    ldr r8, [r4, #64]
    mov r0, #32
    ldr r1, [r8, #4]
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_000e48
    ldr r1, .Lloc_000f24
    str r7, [r0, #4]
    strb r7, [r0, #8]
    add r2, r1, #52
    str r1, [r0]
    add r1, r0, #24
    stm r1, {r2, r7}

@ File offset 0xe48.
.Lloc_000e48:
    mov r5, r0
    mov r1, r0
    mov r0, r8
    bl import_veneer_0001b8
    str r8, [r5, #20]
    mov r9, r5
    add r5, r4, #296
    mov r1, #104
    add r0, r4, #300
    strb r7, [r4, #296]
    bl import_veneer_0001d0
    strb r7, [r5, #108]
    ldr r0, [r4, #72]
    add r5, r4, #272
    add r8, r4, #132
    str r0, [r4, #276]
    ldr r0, [r4, #104]
    str r0, [r4, #272]
    ldr r0, [r4, #136]
    ldr r1, [r4, #36]
    cmp r0, r1
    bcc .Lloc_000eb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0xeb4.
.Lloc_000eb4:
    ldr r2, [r8, #4]
    ldr r1, [r4, #32]
    mov r0, #4
    add r0, r0, r2, lsl #4
    ldr r0, [r1, r0]
    add r1, r4, #272
    ldr r0, [r0, #4]
    str r0, [r5, #8]
    ldr r0, [r4, #32]
    ldr r0, [r0, #148]
    cmp r0, #0
    addne r0, r0, #8
    strne r0, [r5, #12]
    mov r0, r9
    streq r7, [r5, #12]
    bl sub_0076b0
    mov r5, #9

@ File offset 0xef8.
.Lloc_000ef8:
    ldrb r0, [sl, #148]
    cmp r0, #1
    moveq r5, #10
    bne .Lloc_001108

@ File offset 0xf08.
.Lloc_000f08:
    nop {0}
    b .Lloc_000f28

@ File offset 0xf10.
.Lliteral_000f10:
    .word 0x0000ffff

@ File offset 0xf14.
.Lloc_000f14:
    .fill 0x4, 1, 0x00

@ File offset 0xf18.
.Lloc_000f18:
    .fill 0x4, 1, 0x00

@ File offset 0xf1c.
.Lliteral_000f1c:
    .fill 0x4, 1, 0x00

@ File offset 0xf20.
.Lloc_000f20:
    .fill 0x4, 1, 0x00

@ File offset 0xf24.
.Lloc_000f24:
    .fill 0x4, 1, 0x00

@ File offset 0xf28.
.Lloc_000f28:
    ldr r0, [r4, #64]
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    bne .Lloc_001108
    ldrb r0, [r4, #296]
    cmp r0, #1
    beq .Lloc_000f64
    cmp r0, #2
    streq r7, [r4, #40]
    beq .Lloc_000f88
    cmp r0, #3
    cmpne r0, #4
    beq .Lloc_001094
    b .Lloc_000de0

@ File offset 0xf64.
.Lloc_000f64:
    ldr r1, [r4, #32]
    mov r0, #3
    mov r5, #17
    strb r0, [r1, #152]
    ldr r1, [r4, #32]
    ldr r0, [r4, #136]
    str r0, [r1, #156]
    str r7, [r4, #40]
    b .Lloc_0010c4

@ File offset 0xf88.
.Lloc_000f88:
    ldr r8, [r4, #64]
    mov r0, #92
    ldr r1, [r8, #4]
    bl import_veneer_0001b0
    movs r5, r0
    nop {0}
    beq .Lloc_000ffc
    ldr r1, .Lloc_00113c
    str r7, [r5, #4]
    add r2, r5, #24
    strb r7, [r5, #8]
    add r0, r1, #48
    str r1, [r5]
    stm r2, {r0, r7}
    str r7, [r5, #32]
    str r7, [r5, #36]
    str r7, [r5, #40]
    str r7, [r5, #44]
    str r7, [r5, #48]
    str r7, [r5, #52]
    str r7, [r5, #56]
    str r7, [r5, #60]
    str r7, [r5, #64]
    str r7, [r5, #68]
    str r7, [r5, #72]
    str r7, [r5, #76]
    str r7, [r5, #80]
    str r7, [r5, #84]
    str r7, [r5, #88]

@ File offset 0xffc.
.Lloc_000ffc:
    mov r1, r5
    mov r0, r8
    bl import_veneer_0001b8
    str r8, [r5, #20]
    strb r7, [r4, #268]
    strb r7, [r4, #269]
    ldr r0, [r4, #72]
    mov r2, #98
    str r0, [r4, #156]
    ldr r0, [r4, #32]
    ldrb r0, [r0, #144]
    strb r0, [r4, #160]
    ldr r1, [r4, #300]
    add r0, r4, #168
    str r1, [r4, #164]
    add r1, r4, #304
    bl import_veneer_0001d8
    add r1, r4, #156
    mov r0, r5
    bl sub_003530
    mov r5, #12

@ File offset 0x1050.
.Lloc_001050:
    ldrb r0, [r6, #146]
    cmp r0, #1
    ldrbne r0, [sl, #12]
    cmpne r0, #1
    moveq r5, #13
    bne .Lloc_001108

@ File offset 0x1068.
.Lloc_001068:
    ldr r0, [r4, #64]
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    bne .Lloc_001108
    ldrb r0, [r4, #269]
    cmp r0, #1
    beq .Lloc_001094
    cmp r0, #2
    beq .Lloc_0010a0
    b .Lloc_001108

@ File offset 0x1094.
.Lloc_001094:
    mov r5, #2
    str r7, [r4, #40]
    b .Lloc_001108

@ File offset 0x10a0.
.Lloc_0010a0:
    ldr r1, [r4, #32]
    mov r0, #2
    mov r5, #17
    strb r0, [r1, #152]
    str r7, [r4, #40]
    b .Lloc_0010c4

@ File offset 0x10b8.
.Lloc_0010b8:
    ldr r0, [r4, #40]
    cmp r0, #0
    bne .Lloc_0010e4

@ File offset 0x10c4.
.Lloc_0010c4:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001e0
    ldr r0, [r4, #40]
    add r0, r0, #1
    str r0, [r4, #40]

@ File offset 0x10e4.
.Lloc_0010e4:
    cmp r0, #1
    bne .Lloc_001108
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001a0
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001138

@ File offset 0x1108.
.Lloc_001108:
    ldr r0, [r4, #64]
    bl import_veneer_0001e8
    mov r0, r6
    str r5, [r4, #4]
    bl import_veneer_0001f0
    ldr r0, [sp]
    nop {0}
    bl import_veneer_0001f0
    ldr r0, [r4, #60]
    nop {0}
    bl import_veneer_0001f8
    mov r0, #0

@ File offset 0x1138.
.Lloc_001138:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x113c.
.Lloc_00113c:
    .fill 0x4, 1, 0x00

@ File offset 0x1140.
.type sub_001140, %function
sub_001140:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_loaded_at_001140, 0x8
#else
    ldr r0, [r0, #60]
    b import_veneer_000200
#endif

@ File offset 0x1148.
.type sub_001148, %function
sub_001148:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_001180
    cmp r5, #1
    beq .Lloc_0011a0
    cmp r5, #2
    beq .Lloc_0011b4
    cmp r5, #3
    beq .Lloc_0011dc
    cmp r5, #4
    beq .Lloc_001234
    b .Lloc_001228

@ File offset 0x1180.
.Lloc_001180:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_000208
    mov r5, #1
    nop {0}
    b .Lloc_001228

@ File offset 0x11a0.
.Lloc_0011a0:
    ldr r0, [r4, #64]
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r5, #2
    b .Lloc_001228

@ File offset 0x11b4.
.Lloc_0011b4:
    ldr r0, [r4, #72]
    bl sub_004554
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0011d4
    ldr r1, [r4, #56]
    ldr r1, [r1, #8]
    bl import_veneer_000210

@ File offset 0x11d4.
.Lloc_0011d4:
    mov r5, #3
    b .Lloc_001228

@ File offset 0x11dc.
.Lloc_0011dc:
    ldr r0, [r4, #72]
    mov r6, #1
    bl sub_00201c
    cmp r0, #0
    ldr r0, [r4, #96]
    moveq r6, #0
    cmp r0, #0
    beq .Lloc_001220
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_001228
    ldr r0, [r4, #96]
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_001228

@ File offset 0x1220.
.Lloc_001220:
    cmp r6, #0
    movne r5, #4

@ File offset 0x1228.
.Lloc_001228:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x1234.
.Lloc_001234:
    nop {0}
    bl import_veneer_000228
    nop {0}
    nop {0}
    bl import_veneer_000230
    ldr r0, [r4, #72]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001268
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #72]

@ File offset 0x1268.
.Lloc_001268:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_001284
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x1284.
.Lloc_001284:
    ldr r0, [r4, #88]
    bl import_veneer_000238
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_0012a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #104]

@ File offset 0x12a8.
.Lloc_0012a8:
    ldr r0, [r4, #60]
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    bne .Lloc_0012d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x12d0.
.Lloc_0012d0:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_0012ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #60]

@ File offset 0x12ec.
.Lloc_0012ec:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_001308
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #64]

@ File offset 0x1308.
.Lloc_001308:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001324
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1324.
.Lloc_001324:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001344
    bl import_veneer_000248
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r5, [r4, #84]

@ File offset 0x1344.
.Lloc_001344:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001360
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]

@ File offset 0x1360.
.Lloc_001360:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_00137c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #96]

@ File offset 0x137c.
.Lloc_00137c:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_001390
    bl import_veneer_000250
    str r5, [r4, #100]

@ File offset 0x1390.
.Lloc_001390:
    ldr r0, [r4, #52]
    bl import_veneer_000258
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_0013b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #56]

@ File offset 0x13b4.
.Lloc_0013b4:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_0013c8
    bl import_veneer_000258
    str r5, [r4, #48]

@ File offset 0x13c8.
.Lloc_0013c8:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0013dc
    bl import_veneer_000258
    str r5, [r4, #44]

@ File offset 0x13dc.
.Lloc_0013dc:
    nop {0}
    bl import_veneer_000260
    ldrsb r1, [r4, #77]
    nop {0}
    bl import_veneer_000268
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x13f8.
.type sub_0013f8, %function
sub_0013f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    mov r6, r2
    mov r1, r6
    ldr r2, [r0, #4]!
    ldr r5, [r0, #20]
    mov r0, r2
    bl import_veneer_000270
    mov r1, r6
    mov r0, r5
    bl import_veneer_000270
    ldr r0, [r4, #64]
    mov r1, r6
    bl import_veneer_000278
    ldr r0, [r4, #60]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000280

@ File offset 0x1444.
.type sub_001444, %function
sub_001444:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #140
    mov r4, r0
    mov fp, #4
    ldr sl, [r0, #4]
    cmp sl, #0
    bne .Lloc_0018dc
    bl import_veneer_000190
    mov r1, #4
    bl import_veneer_000208
    mov r0, #5
    bl import_veneer_000288
    mov r7, #0
    mov r3, r7
    mov r2, #983040
    mvn r1, #1
    str r7, [sp]
    str r7, [sp, #4]
    bl import_veneer_000290
    str r0, [r4, #44]
    mov r0, #5
    bl import_veneer_000288
    mov r3, #0
    mov r2, #31457280
    mvn r1, #1
    str r7, [sp]
    str r7, [sp, #4]
    bl import_veneer_000290
    mov r1, r0
    str r0, [r4, #48]
    mov r0, #36
    bl import_veneer_0001b0
    cmp r0, #0
    blne import_veneer_000298
    mov r1, #26214400
    str r0, [r4, #56]
    str r1, [sp]
    add r1, r4, #44
    mov r3, #614400
    ldm r1, {r1, r2}
    bl import_veneer_0002a0
    ldr r0, [r4, #56]
    ldrd r0, [r0, #4]
    bl import_veneer_0002a8
    bl import_veneer_0002b0
    ldr r1, .Lloc_001bb4
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0002b8
    mov r1, #1
    strb r7, [r0, #84]
    mov r6, r0
    mov r5, #0
    mov r9, #32
    mov r8, #16
    strb r1, [r0, #85]

@ File offset 0x1528.
.Lloc_001528:
    add r0, sp, #4
    strb r7, [sp]
    stm r0, {r9, fp}
    add r0, sp, #12
    mov r1, sp
    stm r0, {r8, fp}
    rsb r0, r5, r5, lsl #3
    mov r2, #25
    add r0, r6, r0, lsl #2
    str fp, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0001d8
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_001528
    mov r5, #1
    strb r5, [sp, #32]
    strb r5, [sp, #60]
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne import_veneer_0002c0
    str r0, [r4, #60]
    nop {0}
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    bl import_veneer_0002d0
    str r0, [sp]
    ldr r0, [r4, #60]
    ldr r2, [r4, #56]
    mov r3, #0
    add r1, sp, #32
    bl import_veneer_0002d8
    ldr r0, [r4, #60]
    nop {0}
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    bne .Lloc_0015e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x15e8.
.Lloc_0015e8:
    ldr r0, [r4, #56]
    str r7, [sp]
    str r7, [sp, #4]
    mov r3, #0
    ldr r0, [r0, #8]
    mov r2, #4096
    mvn r1, #1
    bl import_veneer_000290
    str r0, [r4, #52]
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #52]
    blne import_veneer_0002e8
    str r0, [r4, #64]
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001654
    ldr r1, [r4, #56]
    ldr r1, [r1, #8]
    bl sub_002cb4

@ File offset 0x1654.
.Lloc_001654:
    str r0, [r4, #104]
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #76
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne sub_002150
    str r0, [r4, #72]
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_0001b0
    movs ip, r0
    nop {0}
    beq .Lloc_0016c0
    ldr r0, [r4, #56]
    mov r1, #255
    mov r2, #128
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r5, [sp]
    ldr r3, [r0, #8]
    mov r2, #0
    mov r1, #130
    mov r0, ip
    bl import_veneer_0002f0

@ File offset 0x16c0.
.Lloc_0016c0:
    str r0, [r4, #68]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001b0
    movs r6, r0
    nop {0}
    beq .Lloc_001710
    mov r0, #10
    bl import_veneer_0002f8
    ldr r2, [r4, #56]
    str r5, [sp]
    mov r1, r0
    mov r0, r6
    ldr r3, [r2, #8]
    mov r2, #6
    bl import_veneer_000300

@ File offset 0x1710.
.Lloc_001710:
    cmp r0, #0
    str r0, [r4, #80]
    bne .Lloc_001730
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1730.
.Lloc_001730:
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001760
    ldr r1, [r4, #56]
    mov r2, #64
    ldr r3, [r1, #8]
    mov r1, #8
    bl import_veneer_000308

@ File offset 0x1760.
.Lloc_001760:
    cmp r0, #0
    str r0, [r4, #84]
    bne .Lloc_001780
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1780.
.Lloc_001780:
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0017a8
    ldr r1, [r4, #56]
    add r2, r4, #92
    bl import_veneer_000310

@ File offset 0x17a8.
.Lloc_0017a8:
    cmp r0, #0
    str r0, [r4, #88]
    bne .Lloc_0017c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x17c8.
.Lloc_0017c8:
    ldr r0, [r4, #32]
    ldr r0, [r0, #132]
    cmp r0, #0
    str r0, [r4, #36]
    beq .Lloc_0018e8
    ldr r1, [r4, #56]
    rsb r0, r0, r0, lsl #3
    lsl r0, r0, #2
    ldr r1, [r1, #8]
    bl import_veneer_000318
    str r0, [r4, #100]
    ldr r1, [r4, #36]
    mvn r5, #-16777216
    mov r0, #0
    cmp r1, #0
    bls .Lloc_001870

@ File offset 0x1808.
.Lloc_001808:
    ldr r1, [r4, #32]
    add r2, r8, r0, lsl #4
    add r3, fp, r0, lsl #4
    ldrb r2, [r1, r2]
    cmp r2, #1
    ldreq r2, [r1, #136]
    cmpeq r2, r5
    streq r0, [r1, #136]
    ldr r2, [r4, #32]
    ldr ip, [r4, #100]
    rsb r1, r0, r0, lsl #3
    add r2, r2, r3
    add r3, fp, r1, lsl #2
    str r2, [ip, r1, lsl #2]
    ldr r1, [r4, #100]
    add r0, r0, #1
    add r1, r1, r3
    str r7, [r1]
    str r7, [r1, #4]
    str r7, [r1, #8]
    str r7, [r1, #12]
    str r7, [r1, #16]
    str r7, [r1, #20]
    ldr r1, [r4, #36]
    cmp r1, r0
    bhi .Lloc_001808

@ File offset 0x1870.
.Lloc_001870:
    ldr r0, [r4, #32]
    ldr r1, [r0, #136]
    cmp r1, r5
    streq r7, [r0, #136]
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0018e8
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0018c8
    ldr r1, [r4, #56]
    str r7, [sp]
    ldr r2, [r4, #36]
    ldr r1, [r1, #8]
    add r2, r2, r2, lsl #1
    lsl r3, r2, #1
    mov r2, r1
    bl import_veneer_000320

@ File offset 0x18c8.
.Lloc_0018c8:
    str r0, [r4, #96]
    ldr r1, [r4, #56]
    ldr r1, [r1, #8]
    bl import_veneer_000328
    add sl, sl, #1

@ File offset 0x18dc.
.Lloc_0018dc:
    cmp sl, #1
    beq .Lloc_0018ec
    b .Lloc_001948

@ File offset 0x18e8.
.Lloc_0018e8:
    add sl, sl, #1

@ File offset 0x18ec.
.Lloc_0018ec:
    ldr r0, [r4, #68]
    mov r5, #1
    bl import_veneer_000330
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000338
    cmp r0, #0
    ldr r0, [r4, #68]
    moveq r5, #0
    bl import_veneer_000340
    cmp r0, #0
    ldr r0, [r4, #96]
    moveq r5, #0
    cmp r0, #0
    beq .Lloc_001938
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_001948

@ File offset 0x1938.
.Lloc_001938:
    cmp r5, #0
    addne sl, sl, #1
    bne .Lloc_00195c
    b .Lloc_001950

@ File offset 0x1948.
.Lloc_001948:
    cmp sl, #2
    beq .Lloc_00195c

@ File offset 0x1950.
.Lloc_001950:
    cmp sl, #3
    beq .Lloc_001a00
    b .Lloc_001aa0

@ File offset 0x195c.
.Lloc_00195c:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0019fc
    ldr r0, [r4, #36]
    mov r6, #0
    mov r9, r6
    cmp r0, #0
    bls .Lloc_0019fc

@ File offset 0x197c.
.Lloc_00197c:
    ldr r0, [r4, #100]
    rsb r8, r9, r9, lsl #3
    ldr r0, [r0, r8, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0, #4]
    str r0, [sp, #12]
    bl import_veneer_0001a8
    subs r7, r0, #0
    mov r5, #0
    bls .Lloc_0019ec

@ File offset 0x19a4.
.Lloc_0019a4:
    ldr r0, [sp, #12]
    mov r1, r5
    bl import_veneer_000350
    mov r2, r0
    ldr r0, [r4, #96]
    mov r3, #0
    mov r1, r6
    bl import_veneer_000358
    ldr r1, [r4, #100]
    mov r2, r5
    mov r0, r6
    add r2, fp, r2, lsl #2
    add r1, r1, r8, lsl #2
    add r5, r5, #1
    cmp r7, r5
    add r6, r6, #1
    str r0, [r1, r2]
    bhi .Lloc_0019a4

@ File offset 0x19ec.
.Lloc_0019ec:
    ldr r0, [r4, #36]
    add r9, r9, #1
    cmp r0, r9
    bhi .Lloc_00197c

@ File offset 0x19fc.
.Lloc_0019fc:
    add sl, sl, #1

@ File offset 0x1a00.
.Lloc_001a00:
    ldr r0, [r4, #96]
    mov r9, #1
    cmp r0, #0
    beq .Lloc_001a9c
    ldr r0, [r4, #36]
    mov r8, #0
    cmp r0, #0
    bls .Lloc_001a9c

@ File offset 0x1a20.
.Lloc_001a20:
    ldr r0, [r4, #100]
    rsb r6, r8, r8, lsl #3
    ldr r0, [r0, r6, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0001a8
    subs r7, r0, #0
    mov r5, #0
    bls .Lloc_001a74

@ File offset 0x1a44.
.Lloc_001a44:
    ldr r0, [r4, #100]
    add r1, fp, r5, lsl #2
    add r2, r0, r6, lsl #2
    ldr r0, [r4, #96]
    ldr r1, [r2, r1]
    bl import_veneer_000360
    cmp r0, #0
    nop {0}
    beq .Lloc_001a94
    add r5, r5, #1
    cmp r7, r5
    bhi .Lloc_001a44

@ File offset 0x1a74.
.Lloc_001a74:
    ldr r0, [r4, #36]
    add r8, r8, #1
    cmp r0, r8
    bhi .Lloc_001a20
    cmp r9, #0
    addne sl, sl, #1
    bne .Lloc_001aa8
    b .Lloc_001b3c

@ File offset 0x1a94.
.Lloc_001a94:
    mov r9, #0
    b .Lloc_001a74

@ File offset 0x1a9c.
.Lloc_001a9c:
    add sl, sl, #1

@ File offset 0x1aa0.
.Lloc_001aa0:
    cmp sl, #4
    bne .Lloc_001b3c

@ File offset 0x1aa8.
.Lloc_001aa8:
    mov r0, #0
    str r0, [sp, #32]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    str r0, [sp, #60]
    str r0, [sp, #64]
    str r0, [sp, #68]
    ldr r0, [r4, #80]
    add r1, sp, #32
    str r0, [sp, #48]
    ldr r0, [r4, #68]
    ldr r0, [r0, #16]
    str r0, [sp, #36]
    ldr r0, [r4, #92]
    str r0, [sp, #40]
    ldr r0, [r4, #60]
    str r0, [sp, #44]
    ldr r0, [r4, #56]
    str r0, [sp, #32]
    ldr r0, [r4, #84]
    str r0, [sp, #52]
    ldr r0, [r4, #96]
    str r0, [sp, #56]
    ldr r0, [r4, #100]
    str r0, [sp, #60]
    ldr r0, [r4, #36]
    str r0, [sp, #64]
    ldr r0, [r4, #32]
    ldr r0, [r0, #136]
    str r0, [sp, #68]
    ldr r0, [r4, #72]
    bl sub_001d5c
    add sl, sl, #1

@ File offset 0x1b3c.
.Lloc_001b3c:
    cmp sl, #5
    beq .Lloc_001b50
    cmp sl, #6
    beq .Lloc_001b74
    b .Lloc_001ba4

@ File offset 0x1b50.
.Lloc_001b50:
    ldr r0, [r4, #72]
    bl sub_0020b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ba4
    ldr r0, [r4, #72]
    mov r1, #8
    ldr r0, [r0, #24]
    bl sub_005eb0

@ File offset 0x1b74.
.Lloc_001b74:
    nop {0}
    bl import_veneer_000260
    mov r5, r0
    nop {0}
    bl import_veneer_000368
    strb r0, [r4, #77]
    mov r1, #1
    mov r0, r5
    bl import_veneer_000268
    add sp, sp, #140
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ba4.
.Lloc_001ba4:
    str sl, [r4, #4]
    add sp, sp, #140
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1bb4.
.Lloc_001bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x1bb8.
.type sub_001bb8, %function
sub_001bb8:
    push {r4, r5, r6, r7, r8, lr}
    mov r7, r1
    bl import_veneer_000370
    ldr r1, .Lloc_001cec
    mov r8, #0
    mov r2, #1
    str r1, [r0]
    strb r8, [r0, #119]
    strb r8, [r0, #118]
    strb r2, [r0, #116]
    strb r2, [r0, #117]
    str r8, [r0, #120]
    strb r8, [r0, #132]
    strb r8, [r0, #133]
    str r8, [r0, #136]
    str r8, [r0, #124]
    str r8, [r0, #128]!
    add r0, r0, #12
    mov r1, #98
    strb r8, [r0, #12]
    strb r8, [r0, #13]
    str r8, [r0, #8]
    str r8, [r0, #4]
    strb r8, [r0], #-140
    mov r4, r0
    add r0, r0, #156
    strb r8, [r0, #112]
    strb r8, [r0, #113]
    str r8, [r0]
    str r8, [r0, #8]
    strb r2, [r0, #4]
    add r0, r0, #12
    bl import_veneer_0001d0
    add r5, r4, #272
    mov r1, #104
    add r0, r4, #300
    strb r8, [r4, #296]
    bl import_veneer_0001d0
    add r6, r5, #24
    mov r1, #104
    add r0, r5, #28
    strb r8, [r5, #24]
    bl import_veneer_0001d0
    strb r8, [r6, #108]
    str r8, [r5, #4]
    cmp r7, #0
    str r8, [r5]
    bne .Lloc_001c8c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1c8c.
.Lloc_001c8c:
    str r8, [r4, #44]
    str r8, [r4, #48]
    str r8, [r4, #56]
    str r8, [r4, #72]
    str r8, [r4, #68]
    str r8, [r4, #80]
    str r8, [r4, #84]
    str r8, [r4, #88]
    str r8, [r4, #92]
    str r8, [r4, #104]
    str r8, [r4, #96]
    str r8, [r4, #100]
    str r8, [r4, #52]
    str r8, [r4, #60]
    str r8, [r4, #64]
    strb r8, [r4, #76]
    strb r8, [r4, #77]
    str r8, [r4, #108]
    str r8, [r4, #112]
    str r8, [r4, #36]
    str r7, [r4, #32]
    mov r0, r4
    str r8, [r4, #40]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1cec.
.Lloc_001cec:
    .fill 0x4, 1, 0x00

@ File offset 0x1cf0.
.type sub_001cf0, %function
sub_001cf0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001d24
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001d18
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1d18.
.Lloc_001d18:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1d24.
.Lloc_001d24:
    .fill 0x4, 1, 0x00

@ File offset 0x1d28.
.type sub_001d28, %function
sub_001d28:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001d58
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001d50
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1d50.
.Lloc_001d50:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1d58.
.Lloc_001d58:
    .fill 0x4, 1, 0x00

@ File offset 0x1d5c.
.type sub_001d5c, %function
sub_001d5c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r1]
    sub sp, sp, #24
    mov r4, r1
    cmp r0, #0
    bne .Lloc_001d8c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1d8c.
.Lloc_001d8c:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_001dac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1dac.
.Lloc_001dac:
    ldr r0, [r4, #20]
    cmp r0, #0
    bne .Lloc_001dcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1dcc.
.Lloc_001dcc:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_001dec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x1dec.
.Lloc_001dec:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001e14
    ldr r1, [r4]
    ldr r2, [r4, #12]
    bl sub_0027c8

@ File offset 0x1e14.
.Lloc_001e14:
    str r0, [r5, #4]
    ldr r1, [r4, #4]
    ldrd r2, [r4, #16]
    bl sub_0022a0
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #164
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001e4c
    ldr r1, [r4]
    ldr r2, [r4, #12]
    bl sub_0033dc

@ File offset 0x1e4c.
.Lloc_001e4c:
    str r0, [r5, #8]
    ldr r1, [r4, #20]
    str r1, [sp]
    add r1, r4, #4
    ldr r3, [r4, #16]
    ldm r1, {r1, r2}
    bl sub_002f48
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #172
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001e90
    ldr r1, [r4]
    ldr r2, [r4, #12]
    bl sub_0040d4

@ File offset 0x1e90.
.Lloc_001e90:
    str r0, [r5, #16]
    ldr r1, [r4, #20]
    str r1, [sp]
    add r1, r4, #4
    ldr r3, [r4, #16]
    ldm r1, {r1, r2}
    bl sub_003a28
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #440
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4]
    blne import_veneer_000378
    mov r6, #0
    str r0, [r5, #20]
    str r6, [sp]
    ldr r1, [r4]
    ldr r2, [r4, #12]
    mov r3, #14
    bl import_veneer_000380
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_001f84
    str r6, [sp]
    str r6, [sp, #4]
    str r6, [sp, #8]
    str r6, [sp, #12]
    str r6, [sp, #16]
    str r6, [sp, #20]
    ldr r0, [r4, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #20]
    str r0, [sp, #8]
    ldr r0, [r4, #4]
    str r0, [sp]
    ldr r0, [r4, #24]
    str r0, [sp, #12]
    ldr r0, [r4, #28]
    str r0, [sp, #16]
    ldr r0, [r4, #32]
    str r0, [sp, #20]
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #332
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001f60
    ldr r1, [r4]
    ldr r2, [r4, #12]
    bl sub_006894

@ File offset 0x1f60.
.Lloc_001f60:
    mov r1, sp
    str r0, [r5, #12]
    bl sub_004b64
    ldr r1, [r4, #36]
    ldr r0, [r5, #12]
    mov r2, #0
    bl sub_0062a0
    ldr r0, [r5, #12]
    strb r6, [r0, #328]

@ File offset 0x1f84.
.Lloc_001f84:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #144
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001fac
    ldr r1, [r4]
    ldr r2, [r4, #12]
    bl sub_002b50

@ File offset 0x1fac.
.Lloc_001fac:
    str r0, [r5, #24]
    ldr r1, [r4, #4]
    ldrd r2, [r4, #16]
    bl sub_00297c
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #152
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001fe4
    ldr r1, [r4]
    ldr r2, [r4, #12]
    bl sub_004598

@ File offset 0x1fe4.
.Lloc_001fe4:
    str r0, [r5, #28]
    ldr r1, [r4, #24]
    str r1, [sp]
    ldr r1, [r4, #4]
    ldrd r2, [r4, #16]
    bl sub_00435c
    str r6, [r5, #32]
    add r1, r5, #36
    vldmia r4, {s0-s7}
    vstmia r1, {s0-s7}
    ldrd r0, [r4, #32]
    strd r0, [r5, #68]
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x201c.
.type sub_00201c, %function
sub_00201c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #4]
    mov r4, #1
    bl sub_0027b8
    cmp r0, #0
    ldr r0, [r5, #8]
    moveq r4, #0
    bl sub_0033a8
    cmp r0, #0
    ldr r0, [r5, #16]
    moveq r4, #0
    bl sub_004020
    cmp r0, #0
    ldr r0, [r5, #24]
    moveq r4, #0
    bl sub_002b40
    cmp r0, #0
    ldr r0, [r5, #12]
    moveq r4, #0
    cmp r0, #0
    beq .Lloc_002080
    bl sub_0065e8
    cmp r0, #0
    moveq r4, #0

@ File offset 0x2080.
.Lloc_002080:
    ldr r0, [r5, #28]
    bl sub_004544
    cmp r0, #0
    ldr r0, [r5, #20]
    moveq r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    cmp r0, #0
    moveq r4, #0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x20b0.
.type sub_0020b0, %function
sub_0020b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0020dc
    cmp r0, #1
    beq .Lloc_00210c
    cmp r0, #2
    moveq r5, #1
    b .Lloc_002148

@ File offset 0x20dc.
.Lloc_0020dc:
    ldr r0, [r4, #20]
    bl import_veneer_0001f0
    ldr r0, [r4, #20]
    nop {0}
    bl import_veneer_000388
    cmp r0, #0
    nop {0}
    beq .Lloc_002148
    ldr r0, [r4, #32]
    add r0, r0, #1
    str r0, [r4, #32]
    b .Lloc_002148

@ File offset 0x210c.
.Lloc_00210c:
    ldr r0, [r4, #12]
    cmp r0, #0
    moveq r0, #2
    beq .Lloc_002138
    ldrb r1, [r0, #160]
    cmp r1, #3
    beq .Lloc_002140
    mov r1, #1
    strb r1, [r0, #328]
    ldr r0, [r4, #32]
    add r0, r0, #1

@ File offset 0x2138.
.Lloc_002138:
    str r0, [r4, #32]
    b .Lloc_002148

@ File offset 0x2140.
.Lloc_002140:
    nop {0}
    bl import_veneer_0001f0

@ File offset 0x2148.
.Lloc_002148:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x2150.
.type sub_002150, %function
sub_002150:
#ifdef CRO_USE_CPP
    cpp_body team_select_bound_reference_at_002150_uint32, 0x5c
    .set .Lloc_0021a8, sub_002150 + 0x58
#else
    ldr r1, .Lloc_0021a8
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #28]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #32]
    bx lr

@ File offset 0x21a8.
.Lloc_0021a8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x21ac.
.type sub_0021ac, %function
sub_0021ac:
#ifdef CRO_USE_CPP
    cpp_body team_select_release_result_at_0021ac, 0x10
#else
    push {r4, lr}
    bl sub_0021bc
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x21bc.
.type sub_0021bc, %function
sub_0021bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_00229c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0021ec
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x21ec.
.Lloc_0021ec:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_002208
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2208.
.Lloc_002208:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002224
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2224.
.Lloc_002224:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002240
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x2240.
.Lloc_002240:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_00225c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x225c.
.Lloc_00225c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_002278
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x2278.
.Lloc_002278:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_002294
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #28]

@ File offset 0x2294.
.Lloc_002294:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x229c.
.Lloc_00229c:
    .fill 0x4, 1, 0x00

@ File offset 0x22a0.
.type sub_0022a0, %function
sub_0022a0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    movs r5, r1
    sub sp, sp, #76
    mov r4, r0
    mov r6, r2
    mov r7, r3
    bne .Lloc_0022d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x22d0.
.Lloc_0022d0:
    cmp r6, #0
    bne .Lloc_0022ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x22ec.
.Lloc_0022ec:
    cmp r7, #0
    bne .Lloc_002308
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2308.
.Lloc_002308:
    ldr sl, .Lloc_00262c
    add fp, sp, #48
    mov r9, #0
    mov r1, #8
    ldrd r2, [sl, #40]
    str r5, [sp, #56]
    mov r0, r4
    strd r2, [sp, #60]
    add r2, sl, #52
    ldr r8, [sl, #64]
    ldm r2, {r2, ip}
    ldr r3, [sl, #48]
    stm fp, {r5, r8}
    add fp, sp, #20
    mov r8, #1
    stm fp, {r7, r9}
    add fp, sp, #32
    str r9, [sp, #28]
    stm fp, {r1, r3}
    add r3, sp, #40
    add r1, sp, #36
    stm r3, {r2, ip}
    add r2, sp, #56
    stm sp, {r2, r8}
    add r3, sp, #8
    str r6, [sp, #16]
    stm r3, {r1, r8}
    mov r3, #32
    ldr r1, [r0, #136]
    mov r2, #0
    bl import_veneer_000390
    mov r1, #0
    mov r0, r4
    bl import_veneer_000398
    str r0, [sp, #60]
    mov r0, r4
    bl import_veneer_0003a0
    mov r1, #0
    str r0, [sp, #64]
    bl import_veneer_0003a8
    str r0, [sp, #68]
    ldr r0, [sp, #64]
    mov r3, #1
    mov r2, #19
    mov r1, #0
    str r8, [sp]
    bl import_veneer_0003b0
    ldr r0, [sp, #60]
    mov r1, #124
    bl import_veneer_0003b8
    movs r5, r0
    nop {0}
    bne .Lloc_0023f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x23f0.
.Lloc_0023f0:
    add r1, sl, #8
    ldr r0, [sl]
    ldm r1, {r1, r2, r3, ip}
    ldrd r6, [sl, #24]
    str r0, [sp, #4]
    add r0, sp, #12
    stm r0, {r1, r2, r3, ip}
    mov r2, #9
    mov r1, r5
    strd r6, [sp, #28]
    ldr r0, [sl, #32]
    str r5, [sp, #8]
    ldr r3, [sp, #68]
    str r0, [sp, #36]
    ldr r0, [sp, #60]
    bl import_veneer_0003c0
    str r0, [sp, #12]
    str r8, [sp]
    ldr r1, [r4, #136]
    ldr r2, [sp, #60]
    add r3, sp, #4
    mov r0, r4
    bl import_veneer_0003c8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003d0
    mov r0, r4
    nop {0}
    bl import_veneer_0003d8
    ldr r2, .Lliteral_002630
    mov r1, #0
    bl import_veneer_0003e0
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #84
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne import_veneer_0003e8
    str r0, [r4, #164]
    mvn r1, #0
    add r2, sp, #8
    str r9, [sp, #4]
    stm r2, {r1, r9}
    lsr r0, r1, #16
    str r1, [sp, #16]
    str r1, [sp, #20]
    str r1, [sp, #24]
    str r0, [sp, #32]
    str r1, [sp, #28]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    ldr r2, [r4, #136]
    mov sl, #100
    mov r0, #7
    str r2, [sp]
    stmib sp, {r4, r9}
    mov r1, #5
    str sl, [sp, #56]
    strd r0, [sp, #16]
    mov ip, #6
    add r9, r4, #132
    add r1, sp, #44
    mov fp, #101
    mov r2, #91
    mov r3, #93
    str r9, [sp, #12]
    str ip, [sp, #24]
    stm r1, {r2, r3, fp}
    add r1, sp, #28
    mov r5, #4
    mov r6, #121
    mov r7, #88
    mov lr, #95
    stm r1, {r5, r6, r7, lr}
    mov r1, sp
    ldr r0, [r4, #164]
    bl import_veneer_0003f0
    ldr r0, [sp, #60]
    mov r1, #123
    bl import_veneer_0003b8
    cmp r0, #0
    str r0, [r4, #152]
    bne .Lloc_002564
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2564.
.Lloc_002564:
    ldr r1, [r4, #152]
    ldr r0, [sp, #60]
    ldr r3, [sp, #68]
    mov r2, #104
    bl import_veneer_0003f8
    cmp r0, #0
    str r0, [r4, #156]
    bne .Lloc_002598
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2598.
.Lloc_002598:
    ldr r1, [r4, #156]
    ldr r0, [sp, #64]
    mov r2, #1
    bl import_veneer_000400
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #244
    bl import_veneer_0001b0
    movs r5, r0
    nop {0}
    beq .Lloc_0025fc
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    bl import_veneer_000408
    ldr r2, [r4, #136]
    mov r3, #1
    ldr r1, [r2, #8]
    add r2, sp, #4
    str r8, [sp]
    stm r2, {r1, r8}
    mov r1, r0
    ldr r2, [sp, #60]
    mov r0, r5
    bl import_veneer_000410

@ File offset 0x25fc.
.Lloc_0025fc:
    str r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    ldr r1, [r4, #156]
    blx r2
    mov r0, r4
    mov r5, #0
    bl import_veneer_0003d8
    add sp, sp, #76
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000418

@ File offset 0x262c.
.Lloc_00262c:
    .fill 0x4, 1, 0x00

@ File offset 0x2630.
.Lliteral_002630:
    .word 0x00050007

@ File offset 0x2634.
.type sub_002634, %function
sub_002634:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_sequence_at_002634_uint32, 0x50
    .set .Lloc_00267c, sub_002634 + 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    mov r3, r1
    cmp r0, #0
    bne .Lloc_00267c
    mov r2, #0
    mov r1, #32
    mov r0, r3
    bl import_veneer_000420
    cmp r0, #0
    beq .Lloc_00267c
    mov r0, r4
    bl import_veneer_0003d8
    mov r1, #0
    bl import_veneer_000428
    mov r0, #0
    pop {r4, pc}

@ File offset 0x267c.
.Lloc_00267c:
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x2684.
.type sub_002684, %function
sub_002684:
    push {r4, lr}
    ldrb r2, [r0, #144]
    cmp r2, #0
    cmpeq r1, #0
    movne r0, #1
    bne .Lloc_0026b8
    mov r1, #0
    strb r1, [r0, #145]
    mov r1, #1
    strb r1, [r0, #144]
    mov r1, #0
    bl import_veneer_000430
    mov r0, #0

@ File offset 0x26b8.
.Lloc_0026b8:
    pop {r4, pc}

@ File offset 0x26bc.
.type sub_0026bc, %function
sub_0026bc:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_sequence_at_0026bc_uint32, 0x38
    .set .Lloc_0026f0, sub_0026bc + 0x34
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldr r1, [r4, #152]
    mov r5, r0
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_0026f0
    ldr r1, [r4, #152]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000400

@ File offset 0x26f0.
.Lloc_0026f0:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x26f4.
.type sub_0026f4, %function
sub_0026f4:
    cmp r1, #1
    mov r2, #0
    beq .Lloc_002714
    cmp r1, #0
    bne .Lloc_002718
    ldrb r1, [r0, #148]
    cmp r1, #0
    bne .Lloc_002718

@ File offset 0x2714.
.Lloc_002714:
    strb r2, [r0, #147]

@ File offset 0x2718.
.Lloc_002718:
    bx lr

@ File offset 0x271c.
.type sub_00271c, %function
sub_00271c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_000440
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2750.
.type sub_002750, %function
sub_002750:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    cmp r0, #1
    bne .Lloc_00278c
    mov r0, r4
    bl import_veneer_000448
    cmp r0, #0
    bne .Lloc_00278c
    ldrb r0, [r4, #145]
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #146]
    mov r0, #2
    strb r0, [r4, #144]

@ File offset 0x278c.
.Lloc_00278c:
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0027ac
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1

@ File offset 0x27ac.
.Lloc_0027ac:
    ldr r0, [r4, #164]
    pop {r4, lr}
    b import_veneer_000458

@ File offset 0x27b8.
.type sub_0027b8, %function
sub_0027b8:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_value_at_0027b8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000460
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x27c8.
.type sub_0027c8, %function
sub_0027c8:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000468
    ldr r2, .Lloc_00285c
    add ip, r0, #128
    mov r4, r0
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r0]
    stm ip, {r1, r3}
    mov r1, #0
    str r1, [r0, #136]
    str r1, [r0, #140]
    strb r1, [r0, #144]
    strb r1, [r0, #146]
    strb r1, [r0, #147]
    mov r2, #2
    strb r1, [r0, #148]
    strb r2, [r0, #145]
    str r1, [r0, #152]
    str r1, [r4, #156]
    str r1, [r4, #160]
    cmp r6, #0
    str r1, [r4, #164]
    bne .Lloc_00284c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x284c.
.Lloc_00284c:
    add r0, r4, #136
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x285c.
.Lloc_00285c:
    .fill 0x4, 1, 0x00

@ File offset 0x2860.
.type sub_002860, %function
sub_002860:
    ldr r3, .Lloc_0028f0
    push {r4, r5, r6, lr}
    add r5, r0, #128
    add r1, r3, #104
    add r2, r3, #140
    str r3, [r0]
    stm r5, {r1, r2}
    mov r4, r0
    ldr r0, [r0, #160]
    bl import_veneer_000470
    ldr r0, [r4, #160]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0028a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x28a8.
.Lloc_0028a8:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_0028c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x28c4.
.Lloc_0028c4:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    nop {0}
    bl import_veneer_000488
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x28f0.
.Lloc_0028f0:
    .fill 0x4, 1, 0x00

@ File offset 0x28f4.
.type sub_0028f4, %function
sub_0028f4:
    ldr r1, .Lloc_002978
    push {r4, r5, r6, lr}
    mov r4, r0
    add r3, r4, #128
    add r0, r1, #104
    add r2, r1, #140
    str r1, [r4]
    stm r3, {r0, r2}
    ldr r0, [r4, #160]
    bl import_veneer_000470
    ldr r0, [r4, #160]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00293c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x293c.
.Lloc_00293c:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_002958
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x2958.
.Lloc_002958:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000488

@ File offset 0x2978.
.Lloc_002978:
    .fill 0x4, 1, 0x00

@ File offset 0x297c.
.type sub_00297c, %function
sub_00297c:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    sub sp, sp, #72
    mov r4, r0
    mov r6, r2
    mov r7, r3
    bne .Lloc_0029ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x29ac.
.Lloc_0029ac:
    cmp r6, #0
    bne .Lloc_0029c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x29c8.
.Lloc_0029c8:
    cmp r7, #0
    bne .Lloc_0029e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x29e4.
.Lloc_0029e4:
    ldr r2, .Lloc_002b08
    add lr, sp, #56
    mov r1, #0
    add r8, r2, #4
    mov r3, #8
    ldm r8, {r8, ip}
    mov r0, r4
    stm lr, {r5, r8, ip}
    mov r8, #1
    vldr s3, [r2, #28]
    add r2, r2, #12
    vldmia r2, {s0-s2}
    add r2, sp, #36
    vstr s3, [sp, #52]
    vstmia r2, {s0-s2}
    add r2, sp, #28
    str r1, [sp, #24]
    str r5, [sp, #48]
    stm r2, {r1, r3}
    add r2, sp, #56
    add r3, sp, #8
    stm sp, {r2, r8}
    add r1, sp, #36
    stm r3, {r1, r8}
    mov r3, #32
    strd r6, [sp, #16]
    ldr r1, [r0, #128]
    mov r2, #0
    bl import_veneer_000390
    mov r1, #0
    mov r0, r4
    bl import_veneer_000398
    mov r7, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r6, r0
    mov r1, #0
    bl import_veneer_0003a8
    mov r5, r0
    mov r3, #1
    mov r2, #2
    mov r1, #0
    mov r0, r6
    str r8, [sp]
    bl import_veneer_0003b0
    mov r1, #131
    mov r0, r7
    bl import_veneer_0003b8
    cmp r0, #0
    str r0, [r4, #136]
    bne .Lloc_002ac4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2ac4.
.Lloc_002ac4:
    ldr r1, [r4, #136]
    mov r3, r5
    mov r2, #113
    mov r0, r7
    bl import_veneer_0003f8
    cmp r0, #0
    str r0, [r4, #140]
    bne .Lloc_002b00
    add sp, sp, #72
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c8

@ File offset 0x2b00.
.Lloc_002b00:
    add sp, sp, #72
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2b08.
.Lloc_002b08:
    .fill 0x4, 1, 0x00

@ File offset 0x2b0c.
.type sub_002b0c, %function
sub_002b0c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000440
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2b40.
.type sub_002b40, %function
sub_002b40:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_value_at_002b40, 0x10
#else
    push {r4, lr}
    bl import_veneer_000460
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x2b50.
.type sub_002b50, %function
sub_002b50:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000468
    ldr r1, .Lloc_002bb4
    cmp r6, #0
    mov r4, r0
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #128]
    str r1, [r0, #132]
    str r1, [r0, #136]
    str r1, [r0, #140]
    bne .Lloc_002ba4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2ba4.
.Lloc_002ba4:
    add r0, r4, #128
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2bb4.
.Lloc_002bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb8.
.type sub_002bb8, %function
sub_002bb8:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_sequence_at_002bb8_uint32, 0x34
    .set .Lloc_002be8, sub_002bb8 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_002be8
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    bl import_veneer_000480
    mov r0, r4
    bl import_veneer_000488
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2be8.
.Lloc_002be8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2bec.
.type sub_002bec, %function
sub_002bec:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_sequence_at_002bec_uint32, 0x30
    .set .Lloc_002c18, sub_002bec + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_002c18
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    bl import_veneer_000480
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x2c18.
.Lloc_002c18:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2c1c.
.type sub_002c1c, %function
sub_002c1c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, r1
    ldr r0, [r0, #16]
    mov r5, r2
    str r0, [r2, #8]
    bl import_veneer_000490
    movs r7, r0
    beq .Lloc_002c94
    bl import_veneer_000498
    movs r1, r0
    beq .Lloc_002c94
    mov r0, #56
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_002c68
    bl sub_00732c
    mov r6, r0

@ File offset 0x2c68.
.Lloc_002c68:
    mov r1, r8
    mov r0, r6
    str r1, [r0, #28]
    mov r1, r5
    mov r0, r6
    bl sub_006af0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0004a0

@ File offset 0x2c8c.
.Lloc_002c8c:
    strd r0, [r4, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c94.
.Lloc_002c94:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8
    mov r0, #0
    mov r1, r0
    b .Lloc_002c8c

@ File offset 0x2cb4.
.type sub_002cb4, %function
sub_002cb4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r2, .Lloc_002cfc
    mov r1, #0
    add r3, r4, #12
    str r1, [r4, #8]
    mov r0, r1
    str r2, [r4]
    stm r3, {r0, r5}
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002cf4
    bl import_veneer_000490
    mov r1, r5
    bl import_veneer_0004a8

@ File offset 0x2cf4.
.Lloc_002cf4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x2d00.
.type sub_002d00, %function
sub_002d00:
    ldr r1, .Lloc_002d40
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r2, [r0, #8]!
    ldr r1, [r0, #4]
    mov r0, r2
    bl import_veneer_0004b0
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002d34
    bl import_veneer_000490
    bl import_veneer_0004b8

@ File offset 0x2d34.
.Lloc_002d34:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2d40.
.Lloc_002d40:
    .fill 0x4, 1, 0x00

@ File offset 0x2d44.
.type sub_002d44, %function
sub_002d44:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_002d78
    str r0, [r4]
    ldrd r0, [r4, #8]
    bl import_veneer_0004b0
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002d70
    bl import_veneer_000490
    bl import_veneer_0004b8

@ File offset 0x2d70.
.Lloc_002d70:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2d78.
.Lloc_002d78:
    .fill 0x4, 1, 0x00

@ File offset 0x2d7c.
.type sub_002d7c, %function
sub_002d7c:
    push {r3, r4, r5, r6, r7, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_002da0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2da0.
.Lloc_002da0:
    ldr r0, [r4, #4]
    ldr r6, [r0, #24]
    mov r0, r6
    bl import_veneer_0004c0
    mov r1, #8
    mov r0, r6
    bl sub_005eb0
    ldr r0, [r4, #4]
    ldr r7, [r0, #4]
    mov r0, r7
    bl import_veneer_0004c0
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, r2
    ldr r6, [r0, #8]
    mov r0, r7
    bl sub_005e7c
    mov r1, #0
    mov r0, r7
    bl sub_005e30
    mov r1, #0
    mov r0, r6
    bl sub_005d24
    mov r0, r7
    nop {0}
    bl import_veneer_0003a0
    mov r6, r0
    mov r1, #0
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #35
    mov r0, r6
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0004c8
    mov r1, #0
    mov r3, r1
    mov r2, r1
    str r1, [sp]
    mov r1, r0
    mov r0, r7
    bl sub_005ca8
    str r4, [r5, #24]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2e54.
.type sub_002e54, %function
sub_002e54:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    ldr r4, [r0, #4]!
    ldr r1, [r0, #20]
    cmp r4, #0
    ldr r0, [r1, #4]
    ldr r7, [r0, #4]!
    ldr r6, [r0, #4]
    beq .Lloc_002e84
    cmp r4, #1
    beq .Lloc_002eb8
    b .Lloc_002f08

@ File offset 0x2e84.
.Lloc_002e84:
    ldrb r0, [r7, #147]
    cmp r0, #0
    bne .Lloc_002f08
    mov r1, r6
    mov r0, r7
    bl import_veneer_0004d8
    mov r2, #1
    mov r1, #0
    mov r0, r7
    bl sub_005e7c
    mov r4, #1
    nop {0}
    b .Lloc_002f08

@ File offset 0x2eb8.
.Lloc_002eb8:
    ldrb r0, [r6, #144]
    cmp r0, #2
    bne .Lloc_002f08
    mov r0, #1
    strb r0, [r1, #2]
    ldr r0, .Lloc_002f14
    ldr r0, [r0]
    str r0, [sp]
    ldrb r0, [r6, #146]
    cmp r0, #0
    beq .Lloc_002ef8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2ef8.
.Lloc_002ef8:
    ldrb r0, [r6, #146]
    ldr r1, [r5, #24]
    ldrb r0, [sp, r0]
    strb r0, [r1, #3]

@ File offset 0x2f08.
.Lloc_002f08:
    mov r0, #0
    str r4, [r5, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2f14.
.Lloc_002f14:
    .fill 0x4, 1, 0x00

@ File offset 0x2f18.
.type sub_002f18, %function
sub_002f18:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_value_at_002f18, 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #24]
    ldr r0, [r0, #4]
    ldr r0, [r0, #4]
    bl sub_005c6c
    mov r0, #2
    pop {r4, pc}
#endif

@ File offset 0x2f34.
.type sub_002f34, %function
sub_002f34:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x2f38.
.type sub_002f38, %function
sub_002f38:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_2_at_002f38, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x2f40.
.type sub_002f40, %function
sub_002f40:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_at_002f40, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2f44.
.type sub_002f44, %function
sub_002f44:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x2f48.
.type sub_002f48, %function
sub_002f48:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    mov r4, r0
    movs r6, r1
    mov r7, r3
    ldr r5, [sp, #120]
    bne .Lloc_002f78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2f78.
.Lloc_002f78:
    cmp r7, #0
    bne .Lloc_002f94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2f94.
.Lloc_002f94:
    cmp r5, #0
    bne .Lloc_002fb0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2fb0.
.Lloc_002fb0:
    ldr r0, [sp, #76]
    cmp r0, #0
    bne .Lloc_002fd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x2fd0.
.Lloc_002fd0:
    ldr sl, .Lloc_0031e0
    add lr, sp, #20
    mov fp, #0
    mov r1, #8
    ldrd r2, [sl, #48]
    str r6, [sp, #56]
    mov r9, #1
    strd r2, [sp, #60]
    add r2, sl, #56
    ldr r8, [sl, #72]
    ldm r2, {r2, r3, ip}
    mov r0, r4
    stm lr, {r5, fp}
    add lr, sp, #32
    str fp, [sp, #28]
    stm lr, {r1, r2, r3, ip}
    add r2, sp, #56
    add r3, sp, #8
    stm sp, {r2, r9}
    add r1, sp, #36
    str r7, [sp, #16]
    stm r3, {r1, r9}
    add r1, sp, #48
    mov r3, #32
    stm r1, {r6, r8}
    mov r2, #0
    ldr r1, [r0, #132]
    bl import_veneer_000390
    mov r1, #0
    mov r0, r4
    bl import_veneer_000398
    mov r7, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r8, r0
    mov r1, #0
    bl import_veneer_0003a8
    str r0, [sp, #40]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003090
    ldr r1, [r4, #132]
    add r2, sp, #76
    bl import_veneer_000310

@ File offset 0x3090.
.Lloc_003090:
    str r0, [r4, #140]
    mov r0, r8
    bl import_veneer_0004e0
    mov r5, r0
    mov r1, #1
    mov r0, r8
    bl import_veneer_0004e8
    mov r6, r0
    mov r0, r8
    bl import_veneer_0004f0
    str fp, [sp]
    str fp, [sp, #4]
    ldr ip, [r4, #140]
    mov r1, r0
    mov r3, r5
    mov r2, r6
    mov r0, ip
    bl import_veneer_0004f8
    ldr r0, [r4, #140]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000500
    ldr r6, [sl, #4]
    mov r1, #230
    mov r0, r7
    bl import_veneer_0003b8
    mov r5, r0
    add r1, r4, #148
    mov r2, #29
    stm r1, {r5, r6}
    mov r1, r5
    ldr r3, [sp, #40]
    mov r0, r7
    bl import_veneer_0003f8
    mov r1, r0
    mov r2, r6
    mov r0, r8
    bl import_veneer_000508
    mov r3, #0
    mov r2, #229
    mov r1, r3
    mov r0, r8
    bl import_veneer_000510
    mov r3, #0
    mov r2, #232
    mov r1, r3
    mov r0, r8
    bl import_veneer_000510
    add r1, sl, #16
    add r6, sl, #32
    ldr r0, [sl, #8]
    ldm r1, {r1, r2, r3, ip}
    ldm r6, {r6, r8}
    str r0, [sp, #4]
    add r0, sp, #12
    stm r0, {r1, r2, r3, ip}
    add r0, sp, #28
    mov r1, r5
    stm r0, {r6, r8}
    mov r2, #31
    ldr r0, [sl, #40]
    ldr r3, [sp, #40]
    str r5, [sp, #8]
    str r0, [sp, #36]
    mov r0, r7
    bl import_veneer_0003c0
    str r0, [sp, #12]
    str r9, [sp]
    ldr r1, [r4, #132]
    add r3, sp, #4
    mov r2, r7
    mov r0, r4
    bl import_veneer_0003c8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003d0
    mov r0, r4
    nop {0}
    bl import_veneer_0003d8
    ldr r2, .Lliteral_0031e4
    mov r1, #0
    bl import_veneer_0003e0
    add sp, sp, #84
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x31e0.
.Lloc_0031e0:
    .fill 0x4, 1, 0x00

@ File offset 0x31e4.
.Lliteral_0031e4:
    .word 0x00050006

@ File offset 0x31e8.
.type sub_0031e8, %function
sub_0031e8:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_sequence_at_0031e8_uint32, 0x68
    .set .Lloc_003248, sub_0031e8 + 0x60
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    mov r3, r1
    cmp r0, #0
    bne .Lloc_003248
    mov r2, #0
    mov r1, #16
    mov r0, r3
    bl import_veneer_000420
    cmp r0, #0
    beq .Lloc_003248
    mov r0, r4
    bl import_veneer_0003d8
    ldr r1, [r4, #156]
    bl import_veneer_000518
    cmp r0, #0
    beq .Lloc_003248
    mov r0, r4
    bl import_veneer_0003d8
    ldr r1, [r4, #156]
    bl import_veneer_000428
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3248.
.Lloc_003248:
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3250.
.type sub_003250, %function
sub_003250:
    ldrb r2, [r0, #144]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    strb r1, [r0, #145]
    mov r1, #1
    bl sub_005d24
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3278.
.type sub_003278, %function
sub_003278:
    ldrb r2, [r0, #144]
    cmp r2, #0
    bxne lr
    push {r4, r5, r6, r7, r8, lr}
    and r5, r1, #255
    mov r4, r0
    mov r1, #0
    bl import_veneer_000398
    mov r7, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r1, #0
    bl import_veneer_0003a8
    add r1, r4, r5, lsl #3
    mov r3, r0
    ldr r1, [r1, #148]
    mov r2, #37
    mov r0, r7
    bl import_veneer_000520
    movs r6, r0
    bne .Lloc_0032e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x32e0.
.Lloc_0032e0:
    ldr r0, [r4, #140]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000528
    ldr r0, [r4, #140]
    nop {0}
    bl import_veneer_000530
    str r5, [r4, #156]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3304.
.type sub_003304, %function
sub_003304:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #136]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000440
    mov r0, r4
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_00335c
    strd r6, [sp]
    ldr r1, [r4, #136]!
    mov r3, #1
    ldr r0, [r4, #4]
    mov r2, r5
    bl import_veneer_000540

@ File offset 0x335c.
.Lloc_00335c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3364.
.type sub_003364, %function
sub_003364:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    cmp r0, #1
    bne .Lloc_003394
    mov r0, r4
    bl import_veneer_000448
    cmp r0, #0
    bne .Lloc_003394
    mov r1, #2
    mov r0, r4
    bl sub_005d24

@ File offset 0x3394.
.Lloc_003394:
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #140]
    pop {r4, lr}
    b import_veneer_000548

@ File offset 0x33a8.
.type sub_0033a8, %function
sub_0033a8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #140]
    mov r4, #1
    bl import_veneer_000550
    cmp r0, #0
    moveq r4, #0
    mov r0, r5
    bl import_veneer_000460
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x33dc.
.type sub_0033dc, %function
sub_0033dc:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000468
    ldr r1, .Lloc_003464
    cmp r6, #0
    mov r4, r0
    add r2, r1, #104
    str r1, [r0]
    str r2, [r0, #128]
    mov r1, #0
    str r1, [r0, #132]
    str r1, [r0, #136]
    str r1, [r0, #140]
    strb r1, [r0, #144]
    mov r2, #2
    strb r1, [r0, #160]
    strb r2, [r0, #145]
    strb r2, [r0, #146]
    str r1, [r0, #156]
    str r1, [r0, #148]
    str r1, [r0, #152]
    bne .Lloc_003454
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3454.
.Lloc_003454:
    add r0, r4, #132
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3464.
.Lloc_003464:
    .fill 0x4, 1, 0x00

@ File offset 0x3468.
.type sub_003468, %function
sub_003468:
    push {r4, lr}
    ldr r2, .Lloc_0034d0
    ldr r1, [r0, #140]
    mov r4, r0
    str r2, [r0], #128
    add r3, r2, #104
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_0034a4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #140]

@ File offset 0x34a4.
.Lloc_0034a4:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    nop {0}
    bl import_veneer_000488
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x34d0.
.Lloc_0034d0:
    .fill 0x4, 1, 0x00

@ File offset 0x34d4.
.type sub_0034d4, %function
sub_0034d4:
    ldr r1, .Lloc_00352c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    add r2, r1, #104
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #128]
    beq .Lloc_00350c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #140]

@ File offset 0x350c.
.Lloc_00350c:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x352c.
.Lloc_00352c:
    .fill 0x4, 1, 0x00

@ File offset 0x3530.
.type sub_003530, %function
sub_003530:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #108
    movs r7, r1
    mov r8, r0
    bne .Lloc_003558
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3558.
.Lloc_003558:
    ldr r0, [r7]
    cmp r0, #0
    bne .Lloc_003578
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3578.
.Lloc_003578:
    ldr r0, [r7]
    add r6, r0, #36
    ldr r4, [r0, #24]
    cmp r4, #0
    bne .Lloc_0035a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x35a0.
.Lloc_0035a0:
    mov r0, r4
    bl import_veneer_0004c0
    ldr r0, [r7]
    ldr r5, [r0, #28]
    cmp r5, #0
    bne .Lloc_0035cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x35cc.
.Lloc_0035cc:
    mov r1, r5
    mov r0, r4
    bl import_veneer_0004d8
    mov r1, #8
    mov r0, r4
    bl sub_005eb0
    ldr r0, [r7]
    ldr sl, [r0, #4]
    cmp sl, #0
    bne .Lloc_003608
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3608.
.Lloc_003608:
    mov r0, sl
    bl import_veneer_0004c0
    ldr r0, [r7]
    ldr r4, [r0, #20]
    cmp r4, #0
    bne .Lloc_003634
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3634.
.Lloc_003634:
    ldrsb r1, [r7, #4]
    mov r0, r4
    bl import_veneer_000558
    mov r1, r4
    mov r0, sl
    bl import_veneer_0004d8
    mov r1, #0
    mov r0, sl
    bl sub_005e30
    ldr r1, .Lloc_003778
    mov r2, #104
    mov r0, sp
    bl import_veneer_0001d8
    ldr r9, [r7, #8]
    mov r5, #13
    mov r4, #0
    cmp r9, #0
    movhi fp, sp
    bls .Lloc_00370c

@ File offset 0x3680.
.Lloc_003680:
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_0001b0
    movs r3, r0
    moveq r2, #0
    beq .Lloc_0036b4
    ldr r0, [r6]
    mov r1, #540
    ldr r2, [r0, #8]
    mov r0, r3
    bl import_veneer_000560
    mov r2, r0

@ File offset 0x36b4.
.Lloc_0036b4:
    add r0, r8, r4, lsl #2
    rsb r1, r4, r4, lsl #3
    add r1, r1, r7
    str r2, [r0, #36]
    ldrb r1, [r1, #12]
    mov r0, #0

@ File offset 0x36cc.
.Lloc_0036cc:
    ldrb r3, [fp, r0, lsl #3]
    cmp r1, r3
    bne .Lloc_0036f4
    add r0, fp, r0, lsl #3
    ldr r1, [r0, #4]
    ldr r0, [r6, #16]
    bl import_veneer_000568
    nop {0}
    nop {0}
    b .Lloc_003700

@ File offset 0x36f4.
.Lloc_0036f4:
    add r0, r0, #1
    cmp r5, r0
    bhi .Lloc_0036cc

@ File offset 0x3700.
.Lloc_003700:
    add r4, r4, #1
    cmp r4, r9
    bcc .Lloc_003680

@ File offset 0x370c.
.Lloc_00370c:
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003738
    ldr r1, [r6]
    ldr r2, [r1, #8]
    mov r1, #30
    bl import_veneer_000560

@ File offset 0x3738.
.Lloc_003738:
    str r0, [r8, #32]
    ldr r3, [r6, #16]
    mov r2, r0
    mov r1, #7
    mov r0, r3
    bl import_veneer_000568
    mov r2, #0
    mov r1, r2
    mov r0, sl
    bl sub_005e7c
    mov r0, sl
    nop {0}
    bl sub_005c6c
    str r7, [r8, #28]
    add sp, sp, #108
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3778.
.Lloc_003778:
    .fill 0x4, 1, 0x00

@ File offset 0x377c.
.type sub_00377c, %function
sub_00377c:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_0_at_00377c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3784.
.type sub_003784, %function
sub_003784:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    mov r5, r1
    ldr r0, [r0, #8]
    cmp r0, r5
    bhi .Lloc_0037b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x37b4.
.Lloc_0037b4:
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r6, [r0, #28]
    cmp r6, #0
    bne .Lloc_0037dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x37dc.
.Lloc_0037dc:
    ldr r0, [r4, #28]
    rsb r1, r5, r5, lsl #3
    add r1, r1, #12
    add r5, r0, r1
    mov r4, #0

@ File offset 0x37f0.
.Lloc_0037f0:
    add r0, r5, r4
    mov r1, r4
    ldrsb r2, [r0, #1]
    mov r0, r6
    bl sub_0042b4
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0037f0
    pop {r4, r5, r6, pc}

@ File offset 0x3814.
.type sub_003814, %function
sub_003814:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003840
    cmp r0, #1
    cmpne r0, #2
    strne r0, [r5, #4]
    movne r0, #0
    beq .Lloc_003850
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3840.
.Lloc_003840:
    ldr r0, [r5, #28]
    ldr r0, [r0]
    ldr r0, [r0, #20]
    bl import_veneer_000570

@ File offset 0x3850.
.Lloc_003850:
    ldr r0, [r5, #28]
    mov r8, #0
    mov r4, r8
    ldr r7, [r0, #8]
    cmp r7, #0
    bls .Lloc_003894

@ File offset 0x3868.
.Lloc_003868:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #36]
    cmp r0, #0
    beq .Lloc_003888
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #36]

@ File offset 0x3888.
.Lloc_003888:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_003868

@ File offset 0x3894.
.Lloc_003894:
    ldr r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_0038b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #32]

@ File offset 0x38b0.
.Lloc_0038b0:
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x38b8.
.type sub_0038b8, %function
sub_0038b8:
    ldr r2, [r0, #28]
    mov r1, #1
    strb r1, [r2, #112]
    ldr r0, [r0, #28]
    ldrb r2, [r0, #113]
    cmp r2, #0
    strbeq r1, [r0, #113]
    bx lr

@ File offset 0x38d8.
.type sub_0038d8, %function
sub_0038d8:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x38dc.
.type sub_0038dc, %function
sub_0038dc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #16
    ldr r0, [r0, #28]
    ldr r0, [r0]
    ldr r8, [r0, #20]
    mov r0, r8
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_0039ec
    ldr r0, [r5, #28]
    mov r2, #1
    ldr r6, [r0, #8]
    mov r0, r8
    mov r1, r6
    bl import_veneer_000578
    cmp r6, #0
    mov r4, #0
    bls .Lloc_00394c

@ File offset 0x3928.
.Lloc_003928:
    add r0, r5, r4, lsl #2
    ldr r3, [r5, #32]
    ldr r2, [r0, #36]
    mov r1, r4
    mov r0, r8
    bl import_veneer_000580
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_003928

@ File offset 0x394c.
.Lloc_00394c:
    ldr r0, [r5, #28]
    ldr r0, [r0, #8]
    cmp r0, #0
    bhi .Lloc_003970
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3970.
.Lloc_003970:
    ldr r0, [r5, #28]
    ldr r0, [r0]
    ldr r7, [r0, #28]
    cmp r7, #0
    bne .Lloc_003998
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3998.
.Lloc_003998:
    ldr r0, [r5, #28]
    mov r4, #0
    add r6, r0, #12

@ File offset 0x39a4.
.Lloc_0039a4:
    add r0, r6, r4
    mov r1, r4
    ldrsb r2, [r0, #1]
    mov r0, r7
    bl sub_0042b4
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0039a4
    mov r3, #0
    vldr s0, .Lliteral_0039f4
    mov r2, sp
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    add r1, r5, #24
    mov r0, r8
    bl import_veneer_000588
    mov r0, #2

@ File offset 0x39ec.
.Lloc_0039ec:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x39f4.
.Lliteral_0039f4:
    .fill 0x4, 1, 0x00

@ File offset 0x39f8.
.type sub_0039f8, %function
sub_0039f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r0, [r0]
    ldr r0, [r0, #20]
    bl import_veneer_000590
    ldr r1, [r4, #28]
    mov r0, #2
    strb r0, [r1, #113]
    pop {r4, pc}

@ File offset 0x3a20.
.type sub_003a20, %function
sub_003a20:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_at_003a20, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x3a24.
.type sub_003a24, %function
sub_003a24:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x3a28.
.type sub_003a28, %function
sub_003a28:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #112
    movs r5, r1
    mov r6, r0
    mov r7, r3
    ldr r4, [sp, #160]
    bne .Lloc_003a58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3a58.
.Lloc_003a58:
    cmp r7, #0
    bne .Lloc_003a74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3a74.
.Lloc_003a74:
    cmp r4, #0
    bne .Lloc_003a90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3a90.
.Lloc_003a90:
    ldr r0, [sp, #120]
    cmp r0, #0
    bne .Lloc_003ab0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x3ab0.
.Lloc_003ab0:
    ldr r1, .Lloc_003d0c
    add r8, sp, #64
    add r9, sp, #20
    add r3, r1, #76
    mov sl, #0
    ldm r3, {r3, ip}
    mov r2, #8
    str r5, [sp, #60]
    mov r0, r6
    stm r8, {r3, ip}
    add r3, r1, #84
    ldr r8, [r1, #92]
    ldm r3, {r3, ip}
    ldr r1, [r1, #100]
    str r5, [sp, #52]
    str r8, [sp, #48]
    str r1, [sp, #56]
    stm r9, {r4, sl}
    add r9, sp, #4
    str r2, [sp, #32]
    add r2, sp, #40
    str sl, [sp, #28]
    stm r2, {r3, ip}
    mov r1, #1
    stm r9, {r1, r2}
    add r3, sp, #60
    add r2, sp, #12
    str r3, [sp]
    stm r2, {r1, r7}
    mov r3, #32
    ldr r1, [r0, #132]
    mov r2, #0
    bl import_veneer_000390
    mov r1, #0
    mov r0, r6
    bl import_veneer_000398
    mov r8, r0
    mov r0, r6
    bl import_veneer_0003a0
    mov r7, r0
    mov r1, #0
    bl import_veneer_0003a8
    mov r9, r0
    ldr r0, [r6, #132]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003b84
    ldr r1, [r6, #132]
    add r2, sp, #120
    bl import_veneer_000310

@ File offset 0x3b84.
.Lloc_003b84:
    str r0, [r6, #140]
    mov r0, r7
    bl import_veneer_0004e0
    mov r4, r0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0004e8
    mov r5, r0
    mov r0, r7
    bl import_veneer_0004f0
    str sl, [sp]
    str sl, [sp, #4]
    ldr ip, [r6, #140]
    mov r1, r0
    mov r3, r4
    mov r2, r5
    mov r0, ip
    bl import_veneer_0004f8
    ldr r0, [r6, #140]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000500
    mov r1, #225
    mov r0, r8
    str sl, [sp, #92]
    str sl, [sp, #100]
    bl import_veneer_0003b8
    str r0, [sp, #88]
    mov r1, #226
    mov r0, r8
    bl import_veneer_0003b8
    mov r7, #2
    mov r4, #0
    add sl, sp, #88
    str r0, [sp, #96]

@ File offset 0x3c10.
.Lloc_003c10:
    add r5, sl, r4, lsl #3
    mov r3, r9
    ldr r1, [r5]
    mov r2, #29
    mov r0, r8
    bl import_veneer_0003f8
    add r4, r4, #1
    cmp r4, r7
    str r0, [r5, #4]
    bcc .Lloc_003c10
    add r4, sp, #88
    ldm r4, {r0, r1, r2, r3}
    add r4, r6, #148
    stm r4, {r0, r1, r2, r3}
    mov r2, #72
    add r0, sp, #16
    ldr r1, .Lloc_003d0c
    bl import_veneer_0001d8
    ldr r0, [sp, #88]
    mov r3, r9
    mov r2, #31
    mov r1, r0
    str r0, [sp, #20]
    mov r0, r8
    bl import_veneer_0003c0
    str r0, [sp, #24]
    ldr r0, [sp, #96]
    mov r3, r9
    mov r2, #31
    mov r1, r0
    str r0, [sp, #56]
    mov r0, r8
    bl import_veneer_0003c0
    str r0, [sp, #60]
    mov r1, #2
    str r1, [sp]
    ldr r1, [r6, #132]
    add r3, sp, #16
    mov r2, r8
    mov r0, r6
    bl import_veneer_0003c8
    add r1, r6, #128
    mov r0, r6
    bl import_veneer_0003d0
    mov r0, r6
    nop {0}
    bl import_veneer_0003d8
    ldr r8, .Lliteral_003d10
    mov r7, r0
    mov r5, #2
    mov r4, #0

@ File offset 0x3cdc.
.Lloc_003cdc:
    mov r2, r8
    mov r1, r4
    mov r0, r7
    bl import_veneer_0003e0
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_003cdc
    mov r1, #0
    mov r0, r6
    bl sub_005bc4
    add sp, sp, #128
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3d0c.
.Lloc_003d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d10.
.Lliteral_003d10:
    .word 0x00050006

@ File offset 0x3d14.
.type sub_003d14, %function
sub_003d14:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x3d1c.
.type sub_003d1c, %function
sub_003d1c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_003f04
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000420
    cmp r0, #0
    beq .Lloc_003d64
    mov r0, r4
    bl import_veneer_0003d8
    ldr r1, [r4, #164]
    bl import_veneer_000428
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3d64.
.Lloc_003d64:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_003d9c
    mov r0, r4
    bl import_veneer_0003d8
    mov r1, #1
    nop {0}
    bl import_veneer_000428
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3d9c.
.Lloc_003d9c:
    ldr r0, [r4, #164]
    ldr r6, .Lliteral_003f0c
    cmp r0, #1
    bge .Lloc_003e0c
    mov r2, #0
    mov r1, #8
    mov r0, r5
    bl import_veneer_000598
    cmp r0, #0
    nop {0}
    beq .Lloc_003e00
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_0005a0
    ldr r0, [r4, #164]
    add r0, r0, #1
    and r1, r0, #255
    str r0, [r4, #164]
    mov r0, r4
    bl sub_005bc4
    nop {0}
    nop {0}
    b .Lloc_003f04

@ File offset 0x3e00.
.Lloc_003e00:
    ldr r0, [r4, #164]
    cmp r0, #1
    blt .Lloc_003e58

@ File offset 0x3e0c.
.Lloc_003e0c:
    mov r2, #0
    mov r1, #8
    mov r0, r5
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_003e58
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_0005a0
    mov r1, #0
    mov r0, r4
    str r1, [r4, #164]
    bl sub_005bc4
    nop {0}
    nop {0}
    b .Lloc_003f04

@ File offset 0x3e58.
.Lloc_003e58:
    ldr r0, [r4, #164]
    cmp r0, #0
    ble .Lloc_003ec4
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_000598
    cmp r0, #0
    nop {0}
    beq .Lloc_003eb8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_0005a0
    ldr r0, [r4, #164]
    sub r0, r0, #1
    and r1, r0, #255
    str r0, [r4, #164]
    mov r0, r4
    bl sub_005bc4
    nop {0}
    nop {0}
    b .Lloc_003f04

@ File offset 0x3eb8.
.Lloc_003eb8:
    ldr r0, [r4, #164]
    cmp r0, #0
    bgt .Lloc_003f04

@ File offset 0x3ec4.
.Lloc_003ec4:
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_003f04
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_0005a0
    mov r1, #1
    mov r0, r4
    str r1, [r4, #164]
    bl sub_005bc4

@ File offset 0x3f04.
.Lloc_003f04:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x3f0c.
.Lliteral_003f0c:
    .word 0x00050005

@ File offset 0x3f10.
.type sub_003f10, %function
sub_003f10:
    ldrb r2, [r0, #144]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    mov r4, r0
    strb r1, [r0, #145]
    mov r0, #1
    strb r0, [r4, #144]
    mov r0, r4
    bl import_veneer_0005a8
    cmp r0, #0
    beq .Lloc_003f54
    mov r0, r4
    bl import_veneer_0005a8
    mov r1, #0
    bl import_veneer_000430

@ File offset 0x3f54.
.Lloc_003f54:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3f5c.
.type sub_003f5c, %function
sub_003f5c:
#ifdef CRO_USE_CPP
    cpp_body team_select_bound_reference_at_003f5c_uint32, 0x18
    .set .Lloc_003f70, sub_003f5c + 0x14
#else
    ldrb r2, [r0, #144]
    cmp r2, #0
    bne .Lloc_003f70
    and r1, r1, #255
    b sub_005bc4

@ File offset 0x3f70.
.Lloc_003f70:
    bx lr
#endif

@ File offset 0x3f74.
.type sub_003f74, %function
sub_003f74:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #136]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000440
    mov r0, r4
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_003fcc
    strd r6, [sp]
    ldr r1, [r4, #136]!
    mov r3, #1
    ldr r0, [r4, #4]
    mov r2, r5
    bl import_veneer_000540

@ File offset 0x3fcc.
.Lloc_003fcc:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3fd4.
.type sub_003fd4, %function
sub_003fd4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #144]
    cmp r0, #1
    bne .Lloc_003ff8
    mov r0, r4
    bl import_veneer_000448
    cmp r0, #0
    beq .Lloc_00400c

@ File offset 0x3ff8.
.Lloc_003ff8:
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #140]
    pop {r4, lr}
    b import_veneer_000548

@ File offset 0x400c.
.Lloc_00400c:
    mov r0, #2
    strb r0, [r4, #144]
    ldrb r1, [r4, #145]
    strb r1, [r4, #146]
    b .Lloc_003ff8

@ File offset 0x4020.
.type sub_004020, %function
sub_004020:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #140]
    mov r4, #1
    bl import_veneer_000550
    cmp r0, #0
    moveq r4, #0
    mov r0, r5
    bl import_veneer_000460
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x4054.
.type sub_004054, %function
sub_004054:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    strb r1, [r0, #144]
    beq .Lloc_004080
    cmp r1, #1
    beq .Lloc_0040ac
    cmp r1, #2
    ldrbeq r0, [r4, #145]
    strbeq r0, [r4, #146]

@ File offset 0x407c.
.Lloc_00407c:
    pop {r4, pc}

@ File offset 0x4080.
.Lloc_004080:
    mov r0, #3
    strb r0, [r4, #146]
    strb r0, [r4, #145]
    ldr r0, [r4, #140]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000500
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000430

@ File offset 0x40ac.
.Lloc_0040ac:
    nop {0}
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00407c
    mov r0, r4
    bl import_veneer_0005a8
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000430

@ File offset 0x40d4.
.type sub_0040d4, %function
sub_0040d4:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000468
    ldr r1, .Lloc_004164
    mov r4, r0
    cmp r6, #0
    add r2, r1, #104
    str r1, [r0]
    str r2, [r0, #128]
    mov r1, #0
    str r1, [r0, #132]
    str r1, [r0, #136]
    str r1, [r0, #140]
    strb r1, [r0, #144]
    mov r2, #3
    strb r1, [r0, #168]
    strb r2, [r0, #145]
    strb r2, [r0, #146]
    str r1, [r0, #164]
    str r1, [r0, #148]
    str r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r4, #160]
    bne .Lloc_004154
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4154.
.Lloc_004154:
    add r0, r4, #132
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x4164.
.Lloc_004164:
    .fill 0x4, 1, 0x00

@ File offset 0x4168.
.type sub_004168, %function
sub_004168:
    push {r4, lr}
    ldr r2, .Lloc_0041d0
    ldr r1, [r0, #140]
    mov r4, r0
    str r2, [r0], #128
    add r3, r2, #104
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_0041a4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #140]

@ File offset 0x41a4.
.Lloc_0041a4:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    nop {0}
    bl import_veneer_000488
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x41d0.
.Lloc_0041d0:
    .fill 0x4, 1, 0x00

@ File offset 0x41d4.
.type sub_0041d4, %function
sub_0041d4:
    ldr r1, .Lloc_00422c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    add r2, r1, #104
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #128]
    beq .Lloc_00420c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #140]

@ File offset 0x420c.
.Lloc_00420c:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x422c.
.Lloc_00422c:
    .fill 0x4, 1, 0x00

@ File offset 0x4230.
.type sub_004230, %function
sub_004230:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    bne .Lloc_004258
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4258.
.Lloc_004258:
    ldr r0, [r4, #136]
    mov r2, r6
    mov r1, r5
    bl sub_005384
    ldr r0, [r4, #136]
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0x4280.
.Lloc_004280:
    ldr r0, [r5, #196]
    add r6, r5, r4, lsl #5
    mov r2, #0
    ldr r1, [r6, #28]
    bl import_veneer_000400
    ldr r1, [r6, #24]
    ldr r0, [r5, #196]
    mov r2, #0
    bl import_veneer_000400
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_004280
    pop {r4, r5, r6, pc}

@ File offset 0x42b4.
.type sub_0042b4, %function
sub_0042b4:
    ldr r0, [r0, #136]
    mov r0, r0
    push {r4, r5, r6, lr}
    cmp r1, #6
    mov r4, r0
    mov r5, r1
    mov r6, r2
    bcc .Lloc_0042e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x42e8.
.Lloc_0042e8:
    add r5, r4, r5, lsl #5
    ldr r0, [r4, #196]
    ldr r1, [r5, #28]
    cmp r6, #0
    beq .Lloc_004318
    mov r2, #1
    bl import_veneer_000400
    ldr r1, [r5, #24]
    ldr r0, [r4, #196]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000400

@ File offset 0x4318.
.Lloc_004318:
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #24]
    ldr r0, [r4, #196]
    pop {r4, r5, r6, lr}
    mov r2, #1
    b import_veneer_000400

@ File offset 0x4334.
.type sub_004334, %function
sub_004334:
#ifdef CRO_USE_CPP
    cpp_body team_select_clear_fields_at_004334, 40
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x435c.
.type sub_00435c, %function
sub_00435c:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    vpush {d8}
    sub sp, sp, #680
    mov r7, r3
    vldr s16, [sp, #712]
    bne .Lloc_004394
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4394.
.Lloc_004394:
    cmp r6, #0
    bne .Lloc_0043b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x43b0.
.Lloc_0043b0:
    cmp r7, #0
    bne .Lloc_0043cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x43cc.
.Lloc_0043cc:
    ldr r1, .Lloc_00450c
    add lr, sp, #44
    mov r8, #0
    add r3, r1, #324
    mov r2, #8
    ldm r3, {r3, ip}
    mov r0, r4
    str r5, [sp, #40]
    stm lr, {r3, ip}
    add r3, sp, #20
    vldr s3, [r1, #348]
    add r1, r1, #332
    add ip, sp, #4
    vldmia r1, {s0-s2}
    add r1, sp, #52
    vstr s3, [sp, #68]
    vstmia r1, {s0-s2}
    mov r1, #1
    str r5, [sp, #64]
    stm r3, {r7, r8}
    add r3, sp, #40
    str r2, [sp, #32]
    add r2, sp, #52
    str r8, [sp, #28]
    stm ip, {r1, r2}
    add r2, sp, #12
    str r3, [sp]
    stm r2, {r1, r6}
    mov r3, #32
    ldr r1, [r0, #128]
    mov r2, #0
    bl import_veneer_000390
    mov r1, #0
    mov r0, r4
    bl import_veneer_000398
    mov r5, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r6, r0
    mov r1, #0
    bl import_veneer_0003a8
    mov r7, r0
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #560
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne sub_005b64
    str r0, [r4, #136]
    add r1, sp, #8
    str r8, [sp]
    str r6, [sp, #4]
    str r8, [sp, #20]
    stm r1, {r5, r7}
    mov r1, #223
    vstr s16, [sp, #16]
    mov r0, r5
    bl import_veneer_0003b8
    str r0, [sp, #20]
    ldr r1, [sp, #20]
    add r0, r4, #140
    ldrd r2, [r1, #28]
    ldr r1, [r1, #36]
    str r1, [r4, #148]
    strd r2, [r0]
    ldr r1, .Lloc_00450c
    mov r2, #320
    add r0, sp, #344
    bl import_veneer_0001d8
    mov r2, #320
    add r1, sp, #344
    add r0, sp, #24
    bl import_veneer_0001d8
    ldr r0, [r4, #136]
    mov r1, sp
    bl sub_00582c
    add sp, sp, #680
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x450c.
.Lloc_00450c:
    .fill 0x4, 1, 0x00

@ File offset 0x4510.
.type sub_004510, %function
sub_004510:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000440
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4544.
.type sub_004544, %function
sub_004544:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_value_at_004544, 0x10
#else
    push {r4, lr}
    bl import_veneer_000460
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x4554.
.type sub_004554, %function
sub_004554:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r0, r0
    ldr r0, [r4, #8]
    mov r0, r0
    ldr r0, [r4, #16]
    mov r0, r0
    ldr r0, [r4, #12]
    cmp r0, #0
    blne sub_006850
    ldr r0, [r4, #24]
    mov r0, r0
    ldr r0, [r4, #28]
    pop {r4, lr}
    mov r0, r0
    bx lr

@ File offset 0x4598.
.type sub_004598, %function
sub_004598:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000468
    ldr r1, .Lloc_004608
    mov r4, r0
    vldr s0, .Lliteral_00460c
    str r1, [r0], #140
    mov r1, #0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    str r1, [r4, #128]
    str r1, [r4, #132]
    cmp r6, #0
    str r1, [r4, #136]
    bne .Lloc_0045f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x45f8.
.Lloc_0045f8:
    add r0, r4, #128
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x4608.
.Lloc_004608:
    .fill 0x4, 1, 0x00

@ File offset 0x460c.
.Lliteral_00460c:
    .fill 0x4, 1, 0x00

@ File offset 0x4610.
.type sub_004610, %function
sub_004610:
    push {r4, lr}
    ldr r2, .Lloc_004668
    ldr r1, [r0, #136]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_00463c
    mov r0, r1
    bl import_veneer_000188
    mov r0, #0
    str r0, [r4, #136]

@ File offset 0x463c.
.Lloc_00463c:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    nop {0}
    bl import_veneer_000488
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x4668.
.Lloc_004668:
    .fill 0x4, 1, 0x00

@ File offset 0x466c.
.type sub_00466c, %function
sub_00466c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    ldr r1, .Lloc_0046b4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_004694
    bl import_veneer_000188
    mov r0, #0
    str r0, [r4, #136]

@ File offset 0x4694.
.Lloc_004694:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x46b4.
.Lloc_0046b4:
    .fill 0x4, 1, 0x00

@ File offset 0x46b8.
.type sub_0046b8, %function
sub_0046b8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #4
    ldr r0, [r0, #24]
    cmp r0, #0
    bne .Lloc_0046e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x46e8.
.Lloc_0046e8:
    ldr r0, [r4, #24]
    ldrb r1, [r0, #8]
    cmp r1, #1
    beq .Lloc_0049f4
    ldr r1, [r0]
    ldr r0, [r4, #4]
    mov sl, #0
    mov r8, #1
    ldr r9, [r1, #4]!
    cmp r0, #0
    ldr r5, [r1, #8]
    mov fp, #2
    beq .Lloc_004730
    cmp r0, #1
    beq .Lloc_0048d4
    cmp r0, #2
    beq .Lloc_004914
    b .Lloc_0049f4

@ File offset 0x4730.
.Lloc_004730:
    ldrb r0, [r5, #160]
    cmp r0, #2
    bne .Lloc_0049f4
    ldrb r7, [r5, #140]
    mov r0, r5
    bl sub_0079f0
    ldr r1, [r4, #24]
    cmp r7, #0
    str r0, [r1, #12]
    beq .Lloc_004780
    cmp r7, #1
    beq .Lloc_004794
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8
    nop {0}
    nop {0}
    b .Lloc_0049f4

@ File offset 0x4780.
.Lloc_004780:
    ldr r0, [r4, #24]
    strb r8, [r0, #9]
    ldr r0, [r4, #24]
    strb r8, [r0, #8]
    b .Lloc_0049f4

@ File offset 0x4794.
.Lloc_004794:
    ldr r1, [r5, #196]
    mov r6, r0
    cmp r1, r6
    bhi .Lloc_0047b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x47b8.
.Lloc_0047b8:
    ldr r0, [r5, #192]
    rsb r1, r6, r6, lsl #3
    add r1, r0, r1, lsl #2
    ldr r2, [r1]
    ldrb r0, [r2, #4]
    cmp r0, #2
    beq .Lloc_0047e8
    cmp r0, #1
    beq .Lloc_004a04
    cmp r0, #0
    beq .Lloc_004a1c
    b .Lloc_0049f4

@ File offset 0x47e8.
.Lloc_0047e8:
    ldrb r0, [r2, #5]
    cmp r0, #0
    beq .Lloc_0048e4
    cmp r0, #1
    mov r5, #0
    beq .Lloc_00482c
    cmp r0, #2
    moveq r5, #1
    beq .Lloc_00482c
    cmp r0, #3
    moveq r5, #2
    beq .Lloc_00482c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x482c.
.Lloc_00482c:
    ldr r0, [r4, #24]
    mov r6, #31
    ldr r0, [r0]
    ldr fp, [r0, #4]!
    ldr r7, [r0, #8]
    mov r0, fp
    bl import_veneer_0003a0
    cmp r5, #0
    str r0, [sp]
    beq .Lloc_00486c
    cmp r5, #1
    beq .Lloc_004868
    cmp r5, #2
    moveq r6, #39
    beq .Lloc_00486c

@ File offset 0x4868.
.Lloc_004868:
    mov r6, #32

@ File offset 0x486c.
.Lloc_00486c:
    mov r1, #0
    bl import_veneer_0004c8
    mov r1, r0
    ldr r0, [sp]
    mov r2, r6
    bl import_veneer_0004d0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0004c8
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, fp
    str sl, [sp]
    bl sub_005ca8
    mov r0, r7
    nop {0}
    bl import_veneer_000570
    mov r2, #0
    mov r1, r2
    mov r0, fp
    bl sub_005e7c
    mov r0, fp
    nop {0}
    bl sub_0026bc
    str r8, [r4, #4]

@ File offset 0x48d4.
.Lloc_0048d4:
    ldrb r0, [r9, #147]
    cmp r0, #0
    beq .Lloc_004ac8
    b .Lloc_0049f4

@ File offset 0x48e4.
.Lloc_0048e4:
    ldr r0, [r4, #24]
    mov r2, #0
    ldr r0, [r0]
    ldr r6, [r0, #28]
    mov r0, r6
    bl sub_004230
    ldr r0, [r6]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r6
    blx r2
    str fp, [r4, #4]

@ File offset 0x4914.
.Lloc_004914:
    vldr s0, [r4, #28]
    vldr s1, .Lliteral_004b20
    ldr r0, [r4, #24]
    mov r7, #0
    vadd.f32 s0, s0, s1
    ldr r1, [r0]
    ldr r6, [r1, #28]
    vmov r0, s0
    vstr s0, [r4, #28]
    cmp r0, #1065353216
    blt .Lloc_00494c
    mov r7, #1
    vldr s0, .Lliteral_004b24
    vstr s0, [r4, #28]

@ File offset 0x494c.
.Lloc_00494c:
    vldr s0, [r6, #144]
    vldr s1, .Lliteral_004b28
    mov r0, r5
    vadd.f32 s17, s0, s1
    bl sub_004f9c
    ldr r9, .Lloc_004b2c
    vmov.f32 s16, s0
    vldr s0, [r4, #28]
    ldr r0, [r9, #4]
    blx r0
    vmov.f32 s1, s0
    vsub.f32 s0, s17, s16
    mov r0, r5
    vmla.f32 s16, s0, s1
    bl sub_0079f8
    vmov.f32 s0, s16
    mov r1, r0
    mov r0, r5
    bl sub_006300
    mov r0, r5
    nop {0}
    bl sub_004f9c
    vldr s1, .Lliteral_004b30
    ldr r0, [r9, #4]
    vldr s16, [r6, #144]
    vadd.f32 s0, s0, s1
    vadd.f32 s17, s0, s1
    vldr s0, [r4, #28]
    blx r0
    vsub.f32 s2, s16, s17
    vmov.f32 s1, s0
    vmov.f32 s0, s17
    mov r0, r6
    vmla.f32 s0, s2, s1
    bl sub_0052c0
    cmp r7, #0
    nop {0}
    beq .Lloc_0049f4
    ldr r0, [r4, #24]
    strb fp, [r0, #9]
    ldr r0, [r4, #24]
    strb r8, [r0, #8]

@ File offset 0x49f4.
.Lloc_0049f4:
    add sp, sp, #4
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4a04.
.Lloc_004a04:
    ldr r1, [r4, #24]
    mov r0, #3
    strb r0, [r1, #9]
    ldr r0, [r4, #24]
    strb r8, [r0, #8]
    b .Lloc_0049f4

@ File offset 0x4a1c.
.Lloc_004a1c:
    ldr r0, [r4, #24]
    mov r1, #0
    ldr r0, [r0]
    ldr r6, [r0, #4]!
    ldr r5, [r0, #8]
    mov r0, r6
    bl sub_005e30
    mov r1, #0
    mov r0, r5
    bl sub_005194
    mov r0, r5
    nop {0}
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_004b08

@ File offset 0x4a5c.
.Lloc_004a5c:
    mov r2, #1
    mov r1, #0
    mov r0, r6
    bl sub_005e7c
    str sl, [r4, #4]
    ldr r0, [r4, #24]
    ldr r0, [r0]
    ldr r4, [r0, #4]
    mov r0, r4
    bl import_veneer_0003a0
    mov r5, r0
    mov r1, #0
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #34
    mov r0, r5
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #1
    mov r0, r4
    bl sub_005100
    nop {0}
    nop {0}
    b .Lloc_0049f4

@ File offset 0x4ac8.
.Lloc_004ac8:
    ldr r0, [r4, #24]
    mov r1, #0
    ldr r0, [r0]
    ldr r6, [r0, #4]!
    ldr r5, [r0, #8]
    mov r0, r6
    bl sub_005e30
    mov r1, #0
    mov r0, r5
    bl sub_005194
    mov r0, r5
    nop {0}
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    bne .Lloc_004a5c

@ File offset 0x4b08.
.Lloc_004b08:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0004d8
    nop {0}
    nop {0}
    b .Lloc_004a5c

@ File offset 0x4b20.
.Lliteral_004b20:
    .word 0x3dcccccd

@ File offset 0x4b24.
.Lliteral_004b24:
    .word 0x3f800000

@ File offset 0x4b28.
.Lliteral_004b28:
    .word 0x43700000

@ Import _ZZN4gfl24math6Easing8GetValueENS1_8EaseFuncEfE15sc_easeFuncList (VA 0x006721fc)
@ File offset 0x4b2c.
.Lloc_004b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x4b30.
.Lliteral_004b30:
    .word 0xc2f00000

@ File offset 0x4b34.
.type sub_004b34, %function
sub_004b34:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_value_at_004b34, 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #24]
    ldr r0, [r0]
    ldr r0, [r0, #4]
    bl sub_005c6c
    mov r0, #2
    pop {r4, pc}
#endif

@ File offset 0x4b50.
.type sub_004b50, %function
sub_004b50:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x4b54.
.type sub_004b54, %function
sub_004b54:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_2_at_002f38, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x4b5c.
.type sub_004b5c, %function
sub_004b5c:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_at_004b5c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x4b60.
.type sub_004b60, %function
sub_004b60:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x4b64.
.type sub_004b64, %function
sub_004b64:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #348
    mov r4, r1
    ldr r0, [r1]
    cmp r0, #0
    bne .Lloc_004b94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4b94.
.Lloc_004b94:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_004bb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4bb4.
.Lloc_004bb4:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_004bd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4bd4.
.Lloc_004bd4:
    ldr r1, [r4, #4]
    vldr s0, [r4]
    vldr s1, [r4, #8]
    add r4, r4, #12
    add r6, r5, #188
    ldm r4, {r0, r2, r3}
    add r7, sp, #36
    vstr s0, [r5, #176]
    ldr r4, .Lloc_004f44
    str r1, [r5, #180]
    vstr s1, [r5, #184]
    stm r6, {r0, r2, r3}
    add r2, r4, #516
    mov r9, #0
    ldm r2, {r2, r3}
    mov r0, #8
    strd r2, [sp, #60]
    vstr s0, [sp, #56]
    add r2, r4, #524
    ldr r6, [r4, #540]
    ldm r2, {r2, r3, ip}
    str r6, [sp, #52]
    add r6, sp, #8
    stm r7, {r2, r3, ip}
    add r3, sp, #56
    vstr s0, [sp, #48]
    vstr s1, [sp, #20]
    mov r2, #1
    str r9, [sp, #24]
    str r0, [sp, #32]
    str r3, [sp]
    add r0, sp, #36
    str r9, [sp, #28]
    str r1, [sp, #16]
    str r2, [sp, #4]
    stm r6, {r0, r2}
    mov r3, #32
    ldr r1, [r5, #132]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000390
    mov r1, #0
    mov r0, r5
    bl import_veneer_000398
    mov r8, r0
    mov r0, r5
    bl import_veneer_0003a0
    mov sl, r0
    mov r1, #0
    bl import_veneer_0003a8
    str r0, [sp, #4]
    ldr r0, [r4, #340]!
    ldr r1, [r4, #8]!
    ldr r2, [r4, #8]!
    ldr r3, [r4, #8]
    str r1, [sp, #20]
    str r0, [sp, #12]
    mov r1, #241
    mov r0, r8
    str r2, [sp, #28]
    str r3, [sp, #36]
    bl import_veneer_0003b8
    str r0, [sp, #8]
    mov r1, #240
    mov r0, r8
    bl import_veneer_0003b8
    str r0, [sp, #16]
    mov r1, #249
    mov r0, r8
    bl import_veneer_0003b8
    str r0, [sp, #24]
    mov r1, #250
    mov r0, r8
    bl import_veneer_0003b8
    mov r7, #4
    mov r4, #0
    add fp, sp, #8
    str r0, [sp, #32]

@ File offset 0x4d0c.
.Lloc_004d0c:
    cmp r4, #0
    cmpne r4, #1
    bne .Lloc_004d40
    add r6, fp, r4, lsl #3
    ldr r3, [sp, #4]
    ldr r1, [r6]
    mov r2, #43
    mov r0, r8
    bl import_veneer_0003f8
    mov r1, r0
    ldr r2, [r6, #4]
    mov r0, sl
    bl import_veneer_000508

@ File offset 0x4d40.
.Lloc_004d40:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_004d0c
    ldr r1, .Lloc_004f48
    mov r2, #144
    add r0, sp, #40
    bl import_veneer_0001d8
    ldr r0, [sp, #8]
    mov r2, #45
    str r0, [sp, #44]
    mov r1, r0
    ldr r3, [sp, #4]
    mov r0, r8
    bl import_veneer_0003c0
    str r0, [sp, #48]
    ldr r0, [sp, #16]
    ldr r3, [sp, #4]
    mov r2, #45
    mov r1, r0
    str r0, [sp, #80]
    mov r0, r8
    bl import_veneer_0003c0
    str r0, [sp, #84]
    ldr r0, [sp, #24]
    ldr r3, [sp, #4]
    mov r2, #68
    mov r1, r0
    str r0, [sp, #116]
    mov r0, r8
    bl import_veneer_0003c0
    str r0, [sp, #120]
    ldr r0, [sp, #32]
    ldr r3, [sp, #4]
    mov r2, #68
    mov r1, r0
    str r0, [sp, #152]
    mov r0, r8
    bl import_veneer_0003c0
    mov r1, #4
    str r0, [sp, #156]
    str r1, [sp]
    ldr r1, [r5, #132]
    add r3, sp, #40
    mov r2, r8
    mov r0, r5
    bl import_veneer_0003c8
    add r1, r5, #128
    mov r0, r5
    bl import_veneer_0003d0
    mov r0, r5
    nop {0}
    bl import_veneer_0003d8
    ldr r8, .Lliteral_004f4c
    mov r7, r0
    mov r6, #4
    mov r4, #0

@ File offset 0x4e20.
.Lloc_004e20:
    mov r2, r8
    mov r1, r4
    mov r0, r7
    bl import_veneer_0003e0
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_004e20
    ldr sl, .Lloc_004f50
    str r9, [sp]
    mov r4, #0
    str r9, [sp, #4]
    str r9, [sp, #16]
    str r9, [sp, #20]
    str r9, [sp, #8]
    str r9, [sp, #12]

@ File offset 0x4e5c.
.Lloc_004e5c:
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #560
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne sub_005b64
    add r8, r5, r4, lsl #2
    cmp r4, #4
    mov r7, sp
    str r0, [r8, #144]
    bcc .Lloc_004ea0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4ea0.
.Lloc_004ea0:
    mov r1, #0
    mov r0, r5
    str r9, [sp]
    bl import_veneer_000398
    str r0, [sp, #8]
    mov r0, r5
    bl import_veneer_0003a0
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_0003a8
    str r0, [sp, #12]
    add r2, r4, r4, lsl #4
    ldr r1, [r5, #188]
    add r0, r2, r4, lsl #6
    add r6, sl, r0, lsl #2
    str r1, [sp, #16]
    ldr r0, [sp, #8]
    ldr r1, [r6]
    bl import_veneer_0003b8
    cmp r0, #0
    str r0, [sp, #20]
    bne .Lloc_004f0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4f0c.
.Lloc_004f0c:
    mov r2, #320
    add r1, r6, #4
    add r0, r7, #24
    bl import_veneer_0001d8
    ldr r0, [r8, #144]
    mov r1, sp
    bl sub_00582c
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_004e5c
    add sp, sp, #348
    add r0, r5, #200
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b .Lloc_0065f8

@ File offset 0x4f44.
.Lloc_004f44:
    .fill 0x4, 1, 0x00

@ File offset 0x4f48.
.Lloc_004f48:
    .fill 0x4, 1, 0x00

@ File offset 0x4f4c.
.Lliteral_004f4c:
    .word 0x00050006

@ File offset 0x4f50.
.Lloc_004f50:
    .fill 0x4, 1, 0x00

@ File offset 0x4f54.
.type sub_004f54, %function
sub_004f54:
    push {r4, r5, r6, lr}
    cmp r1, #2
    mov r5, r0
    mov r4, r1
    mov r6, r2
    bcc .Lloc_004f80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4f80.
.Lloc_004f80:
    mov r0, r5
    bl import_veneer_0003a0
    add r1, r5, r4, lsl #3
    mov r2, r6
    ldr r1, [r1, #152]
    pop {r4, r5, r6, lr}
    b import_veneer_000508

@ File offset 0x4f9c.
.type sub_004f9c, %function
sub_004f9c:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_004f9c_float, 0xc
#else
    ldr r0, [r0, #144]
    vldr s0, [r0, #552]
    bx lr
#endif

@ File offset 0x4fa8.
.type sub_004fa8, %function
sub_004fa8:
    push {r4, r5, r6, r7, r8, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_004fcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x4fcc.
.Lloc_004fcc:
    str r4, [r5, #24]
    ldr r0, [r4]
    ldr r7, [r0, #24]
    mov r0, r7
    bl import_veneer_0004c0
    ldr r0, [r4]
    ldr r6, [r0, #28]
    mov r0, r7
    mov r1, r6
    bl import_veneer_0004d8
    ldr r0, [r6]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r6
    blx r2
    mov r1, #8
    mov r0, r7
    bl sub_005eb0
    ldr r0, [r4]
    ldr r6, [r0, #4]
    mov r0, r6
    bl import_veneer_0004c0
    ldr r0, [r4]
    ldr r4, [r0, #12]
    mov r0, r6
    mov r1, r4
    bl import_veneer_0004d8
    mov r0, r4
    nop {0}
    bl sub_00637c
    mov r1, #0
    mov r0, r6
    bl sub_005e30
    mov r1, #0
    mov r0, r4
    bl sub_005194
    mov r2, #1
    mov r1, #0
    mov r0, r6
    bl sub_005e7c
    ldr r0, [r5, #24]
    ldr r0, [r0]
    ldr r4, [r0, #4]
    mov r0, r4
    bl import_veneer_0003a0
    mov r5, r0
    mov r1, #0
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #34
    mov r0, r5
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #1
    mov r0, r4
    bl sub_005100
    mov r0, r6
    nop {0}
    bl import_veneer_0003a0
    mov r4, r0
    mov r1, #0
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #34
    mov r0, r4
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0004c8
    mov r1, r0
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    mov r0, r0

@ File offset 0x5100.
.type sub_005100, %function
sub_005100:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    bne .Lloc_005128
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5128.
.Lloc_005128:
    ldr r0, [r4, #164]
    bl import_veneer_0005e8
    mov r0, r4
    nop {0}
    bl import_veneer_0003a0
    ldr r1, [r4, #152]
    mov r7, r0
    mov r2, #1
    bl import_veneer_000400
    cmp r6, #0
    nop {0}
    beq .Lloc_00516c
    ldr r1, [r4, #156]
    mov r2, r5
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0005f0

@ File offset 0x516c.
.Lloc_00516c:
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    mov r1, r5
    blx r2
    ldr r0, [r4, #160]
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #15
    mov r1, #0
    b import_veneer_0005f8

@ File offset 0x5194.
.type sub_005194, %function
sub_005194:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #0
    strb r1, [r4, #160]
    cmp r1, #0
    str r0, [r4, #164]
    beq .Lloc_005258
    cmp r1, #1
    beq .Lloc_00527c
    cmp r1, #2
    beq .Lloc_0052a4
    cmp r1, #3
    bne .Lloc_0052b4
    ldr r0, [r4, #212]
    ldr r1, .Lloc_0052b8
    cmp r0, #0
    blne import_veneer_000600
    mov r0, r4
    bl import_veneer_0003d8
    mov r6, r0
    mov r5, #0
    mov r1, #1
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    bl import_veneer_0003d8
    mov r4, r0
    mov r2, r5
    mov r1, #1
    bl import_veneer_000610
    mov r2, r5
    mov r1, #0
    mov r0, r4
    bl import_veneer_000610
    mov r2, r5
    mov r1, #2
    mov r0, r4
    bl import_veneer_000610
    mov r2, r5
    mov r1, #3
    mov r0, r4
    bl import_veneer_000610
    mov r1, #2
    mov r0, r6
    bl import_veneer_000418
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r1, #3
    b import_veneer_000418

@ File offset 0x5258.
.Lloc_005258:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000430
    ldr r0, [r4, #212]
    ldr r1, .Lloc_0052bc
    cmp r0, #0
    beq .Lloc_0052b4
    pop {r4, r5, r6, lr}
    b import_veneer_000600

@ File offset 0x527c.
.Lloc_00527c:
    mov r0, r4
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0052b4
    mov r0, r4
    bl import_veneer_0005a8
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000430

@ File offset 0x52a4.
.Lloc_0052a4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000430

@ File offset 0x52b4.
.Lloc_0052b4:
    pop {r4, r5, r6, pc}

@ File offset 0x52b8.
.Lloc_0052b8:
    .fill 0x4, 1, 0x00

@ File offset 0x52bc.
.Lloc_0052bc:
    .fill 0x4, 1, 0x00

@ File offset 0x52c0.
.type sub_0052c0, %function
sub_0052c0:
    ldr r0, [r0, #136]
    mov r0, r0

@ File offset 0x52c8.
.type sub_0052c8, %function
sub_0052c8:
    ldr r1, [r0, #212]
    ldr r0, [r0, #212]
    ldr r2, [r1, #28]
    ldr r1, [r1, #36]
    str r2, [r0, #28]
    vstr s0, [r0, #32]
    str r1, [r0, #36]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    bx lr

@ File offset 0x52f8.
.type sub_0052f8, %function
sub_0052f8:
    push {r4, r5, r6, lr}
    cmp r2, #4
    mov r4, r0
    mov r6, r2
    mov r5, r3
    bcc .Lloc_005324
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5324.
.Lloc_005324:
    ldr r4, [r4, #4]
    cmp r6, #4
    bcc .Lloc_005344
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5344.
.Lloc_005344:
    ldr r0, [r4, #196]
    cmp r0, r5
    bhi .Lloc_005364
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5364.
.Lloc_005364:
    ldr r1, [r4, #192]
    add r0, r4, r6, lsl #2
    rsb r2, r5, r5, lsl #3
    ldr r0, [r0, #144]
    pop {r4, r5, r6, lr}
    add r1, r1, r2, lsl #2
    mov r2, #0
    mov r0, r0

@ File offset 0x5384.
.type sub_005384, %function
sub_005384:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    movs r7, r1
    mov r4, r0
    mov r8, r2
    bne .Lloc_0053b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x53b0.
.Lloc_0053b0:
    ldr r0, [r7]
    cmp r0, #0
    bne .Lloc_0053d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x53d0.
.Lloc_0053d0:
    ldr r0, [r7]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_0053f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x53f4.
.Lloc_0053f4:
    ldr r0, [r4, #208]
    cmp r0, #0
    bne .Lloc_005414
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5414.
.Lloc_005414:
    mov r6, #0

@ File offset 0x5418.
.Lloc_005418:
    ldr r0, [r4, #196]
    add r5, r4, r6, lsl #5
    mov r2, #0
    ldr r1, [r5]
    bl import_veneer_000400
    ldr r1, [r5, #12]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #24]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #16]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #20]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #28]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_005418
    ldr r0, [r4, #196]
    ldr r1, [r4, #544]
    mov r2, #0
    bl import_veneer_000400
    ldr r0, [r4, #196]
    ldr r1, [r4, #536]
    mov r2, #0
    bl import_veneer_000400
    ldr r0, [r7]
    mov r5, #1
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq .Lloc_0054c8
    cmp r1, #1
    beq .Lloc_0054e8
    b .Lloc_005514

@ File offset 0x54c8.
.Lloc_0054c8:
    str r5, [sp]
    ldr r1, [r4, #192]!
    mov r3, #1
    ldr r0, [r4, #4]!
    ldr r2, [r4, #20]
    bl import_veneer_0003b0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x54e8.
.Lloc_0054e8:
    cmp r8, #0
    beq .Lloc_0055d0
    ldrb r1, [r0, #13]
    cmp r1, #1
    bne .Lloc_0055d0
    ldr r0, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0055d0

@ File offset 0x5514.
.Lloc_005514:
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #196]
    ldr r1, [r4, #192]
    ldr r2, [r4, #216]
    mov r3, #1
    bl import_veneer_0003b0
    ldr r0, [r4, #196]
    ldr r1, [r4, #540]
    mov r2, #0
    bl import_veneer_000400
    ldr r0, [r7]
    ldrb r0, [r0, #5]
    cmp r0, #0
    beq .Lloc_005560
    ldr r0, [r4, #196]
    ldr r1, [r4, #544]
    mov r2, #1
    bl import_veneer_000400

@ File offset 0x5560.
.Lloc_005560:
    ldr r0, [r4, #196]
    ldr r1, [r4, #536]
    mov r2, #1
    bl import_veneer_000400
    ldr r0, [r7]
    ldr r1, [r4, #536]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r0, [r4, #196]
    bl import_veneer_0005f0
    ldr r0, [r7]
    ldr r0, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0001a8
    subs r8, r0, #0
    ldrhi fp, .Lliteral_005824
    mov r6, #0
    bls .Lloc_0057cc

@ File offset 0x55a8.
.Lloc_0055a8:
    ldr r0, [r7]
    add r5, r4, r6, lsl #5
    mov r1, r6
    ldr r0, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_000618
    movs r9, r0
    nop {0}
    bne .Lloc_005614
    b .Lloc_005600

@ File offset 0x55d0.
.Lloc_0055d0:
    str r5, [sp]
    ldr r0, [r4, #196]
    ldr r1, [r4, #192]
    ldr r2, [r4, #220]
    mov r3, #1
    bl import_veneer_0003b0
    ldr r0, [r4, #196]!
    mov r2, #1
    ldr r1, [r4, #344]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000400

@ File offset 0x5600.
.Lloc_005600:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5614.
.Lloc_005614:
    mov r0, r9
    bl import_veneer_000620
    str r0, [sp, #16]
    mov r0, r9
    bl import_veneer_000628
    cmp r0, #0
    nop {0}
    bne .Lloc_0057b4
    ldr r1, [r5]
    ldr r0, [r4, #196]
    mov r2, #1
    bl import_veneer_000400
    mov r0, r9
    nop {0}
    bl import_veneer_000630
    cmp r0, #0
    nop {0}
    beq .Lloc_005668
    cmp r0, #1
    beq .Lloc_005678
    b .Lloc_0056c4

@ File offset 0x5668.
.Lloc_005668:
    add r0, r6, r6, lsl #1
    add r0, r4, r0, lsl #4
    ldr sl, [r0, #288]
    b .Lloc_005684

@ File offset 0x5678.
.Lloc_005678:
    add r0, r6, r6, lsl #1
    add r0, r4, r0, lsl #4
    ldr sl, [r0, #292]

@ File offset 0x5684.
.Lloc_005684:
    cmp sl, fp
    beq .Lloc_0056c4
    ldr r1, [r5, #12]
    ldr r0, [r4, #196]
    mov r2, #1
    bl import_veneer_000400
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #196]
    ldr r1, [r4, #192]
    mov r3, #1
    mov r2, sl
    bl import_veneer_0003b0
    nop {0}
    nop {0}
    b .Lloc_0056d4

@ File offset 0x56c4.
.Lloc_0056c4:
    ldr r1, [r5, #12]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400

@ File offset 0x56d4.
.Lloc_0056d4:
    mov r1, #2
    mov r0, r9
    bl import_veneer_000638
    cmp r0, #0
    ldr r1, [r5, #16]
    ldr r0, [r4, #196]
    beq .Lloc_005718
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #20]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #12]
    ldr r0, [r4, #196]
    mov r2, #0
    b .Lloc_00572c

@ File offset 0x5718.
.Lloc_005718:
    mov r2, #1
    bl import_veneer_000400
    ldr r1, [r5, #20]
    ldr r0, [r4, #196]
    mov r2, #1

@ File offset 0x572c.
.Lloc_00572c:
    bl import_veneer_000400
    mov sl, #0
    add r0, r7, r6, lsl #2
    str sl, [sp]
    ldr r1, [r0, #4]
    ldr r2, [r5, #4]
    ldr r0, [r4, #208]
    mov r3, sl
    bl import_veneer_000640
    ldr r1, [r5, #16]
    ldr r0, [r4, #196]
    mov r2, #16
    bl import_veneer_000508
    mov r0, r9
    bl import_veneer_000648
    mov r1, #3
    stm sp, {r1, sl}
    mov r2, #1
    str r2, [sp, #12]
    str sl, [sp, #8]
    ldr ip, [r4, #196]
    mov r3, r0
    ldr r1, [r5, #20]
    mov r2, #12
    mov r0, ip
    bl import_veneer_000650
    mov r0, r9
    bl import_veneer_000658
    cmp r0, #0
    ldr r1, [r5, #8]
    ldr r0, [r4, #196]
    movne r2, #1
    moveq r2, #0
    bl import_veneer_000400

@ File offset 0x57b4.
.Lloc_0057b4:
    ldr r1, [sp, #16]
    mov r0, r9
    bl import_veneer_000660
    add r6, r6, #1
    cmp r6, r8
    bcc .Lloc_0055a8

@ File offset 0x57cc.
.Lloc_0057cc:
    ldr r0, [r7]
    mov r5, #2
    ldr r0, [r0, #8]
    cmp r0, #6
    ldrcc r1, .Lloc_005828
    ldrbcc r5, [r1, r0]
    bcc .Lloc_0057fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x57fc.
.Lloc_0057fc:
    mov r0, #1
    str r0, [sp]
    add r0, r4, r5, lsl #2
    ldr r1, [r4, #192]!
    ldr r2, [r0, #216]
    ldr r0, [r4, #4]
    mov r3, #1
    bl import_veneer_0003b0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5824.
.Lliteral_005824:
    .word 0x0000ffff

@ File offset 0x5828.
.Lloc_005828:
    .fill 0x4, 1, 0x00

@ File offset 0x582c.
.type sub_00582c, %function
sub_00582c:
    push {r4, r5, r6, r7, r8, r9, lr}
    movs r5, r1
    sub sp, sp, #148
    mov r4, r0
    bne .Lloc_005854
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5854.
.Lloc_005854:
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_005874
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5874.
.Lloc_005874:
    mov r2, #344
    mov r1, r5
    add r0, r4, #192
    bl import_veneer_0001d8
    ldr r3, [r4, #212]
    add r0, r4, #548
    ldr r1, [r3, #28]
    ldr r2, [r3, #32]
    ldr r3, [r3, #36]
    stm r0, {r1, r2, r3}
    add r0, r4, #200
    ldr r1, [r4, #212]
    ldm r0, {r0, r3}
    mov r2, #179
    bl import_veneer_0003f8
    cmp r0, #0
    str r0, [r4, #536]
    bne .Lloc_0058d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x58d0.
.Lloc_0058d0:
    ldr r0, [r4, #196]
    ldr r1, [r4, #536]
    mov r2, #0
    bl import_veneer_000400
    add r0, r4, #200
    ldr r1, [r4, #212]
    ldm r0, {r0, r3}
    mov r2, #177
    bl import_veneer_000520
    cmp r0, #0
    str r0, [r4, #544]
    bne .Lloc_005914
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5914.
.Lloc_005914:
    ldr r0, [r4, #196]
    ldr r1, [r4, #544]
    mov r2, #0
    bl import_veneer_000400
    add r0, r4, #200
    ldr r1, [r4, #212]
    ldm r0, {r0, r3}
    mov r2, #183
    bl import_veneer_0003f8
    cmp r0, #0
    str r0, [r4, #540]
    bne .Lloc_005958
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5958.
.Lloc_005958:
    ldr r0, [r4, #196]
    ldr r1, [r4, #540]
    mov r2, #15
    bl import_veneer_000508
    ldr r0, [r4, #196]
    ldr r1, [r4, #540]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, .Lloc_005b60
    mov r8, #6
    mov r2, #144
    mov r0, sp
    bl import_veneer_0001d8
    mov r7, #0
    mov r9, sp

@ File offset 0x5994.
.Lloc_005994:
    add r0, r7, r7, lsl #1
    ldr r1, [r4, #212]
    add r6, r9, r0, lsl #3
    add r0, r4, #200
    ldr r2, [r6]
    ldm r0, {r0, r3}
    add r5, r4, r7, lsl #5
    bl import_veneer_000668
    cmp r0, #0
    str r0, [r5]
    bne .Lloc_0059d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x59d4.
.Lloc_0059d4:
    add r0, r4, #200
    ldr r1, [r5]
    ldm r0, {r0, r3}
    mov r2, #19
    bl import_veneer_000670
    cmp r0, #0
    str r0, [r5, #4]
    bne .Lloc_005a08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5a08.
.Lloc_005a08:
    add r0, r4, #200
    ldr r1, [r5]
    ldm r0, {r0, r3}
    mov r2, #23
    bl import_veneer_000520
    cmp r0, #0
    str r0, [r5, #8]
    bne .Lloc_005a3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5a3c.
.Lloc_005a3c:
    add r0, r4, #200
    ldr r2, [r6, #4]
    ldm r0, {r0, r3}
    ldr r1, [r4, #212]
    bl import_veneer_000668
    cmp r0, #0
    str r0, [r5, #12]
    bne .Lloc_005a70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5a70.
.Lloc_005a70:
    ldr r3, [r4, #204]
    ldr r2, [r6, #12]
    ldr r0, [r4, #200]
    ldr r1, [r4, #212]
    bl import_veneer_0003f8
    str r0, [r5, #16]
    ldr r3, [r4, #204]
    ldr r2, [r6, #16]
    ldr r0, [r4, #200]
    ldr r1, [r4, #212]
    bl import_veneer_0003f8
    str r0, [r5, #20]
    ldr r3, [r4, #204]
    ldr r2, [r6, #8]
    ldr r0, [r4, #200]
    ldr r1, [r4, #212]
    bl import_veneer_000520
    str r0, [r5, #24]
    add r0, r4, #200
    ldr r2, [r6, #20]
    ldm r0, {r0, r3}
    ldr r1, [r4, #212]
    bl import_veneer_000520
    cmp r0, #0
    str r0, [r5, #28]
    bne .Lloc_005aec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5aec.
.Lloc_005aec:
    ldr r1, [r5]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #12]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #24]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #16]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #20]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    ldr r1, [r5, #28]
    ldr r0, [r4, #196]
    mov r2, #0
    bl import_veneer_000400
    add r7, r7, #1
    cmp r7, r8
    bcc .Lloc_005994
    add sp, sp, #148
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5b60.
.Lloc_005b60:
    .fill 0x4, 1, 0x00

@ File offset 0x5b64.
.type sub_005b64, %function
sub_005b64:
    ldr r1, .Lloc_005bbc
    mov r3, #6
    mov r2, #32
    push {r4, lr}
    bl import_veneer_0002b8
    mov r1, r0
    mov r2, #0
    str r2, [r0, #192]!
    vldr s0, .Lliteral_005bc0
    str r2, [r0, #4]
    str r2, [r0, #16]
    str r2, [r0, #20]
    str r2, [r0, #8]
    str r2, [r0, #12]
    vstr s0, [r1, #548]
    vstr s0, [r1, #552]
    vstr s0, [r1, #556]
    str r2, [r1, #536]
    str r2, [r1, #540]
    mov r0, r1
    str r2, [r1, #544]
    pop {r4, pc}

@ File offset 0x5bbc.
.Lloc_005bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc0.
.Lliteral_005bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc4.
.type sub_005bc4, %function
sub_005bc4:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #2
    mov r4, r0
    mov r5, r1
    bcc .Lloc_005bec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5bec.
.Lloc_005bec:
    mov r1, #0
    mov r0, r4
    bl import_veneer_000398
    mov r7, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r1, #0
    nop {0}
    bl import_veneer_0003a8
    add r1, r4, r5, lsl #3
    mov r3, r0
    ldr r1, [r1, #148]
    mov r2, #37
    mov r0, r7
    bl import_veneer_000520
    movs r6, r0
    nop {0}
    bne .Lloc_005c48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5c48.
.Lloc_005c48:
    ldr r0, [r4, #140]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000528
    ldr r0, [r4, #140]
    nop {0}
    bl import_veneer_000530
    str r5, [r4, #164]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5c6c.
.type sub_005c6c, %function
sub_005c6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldr r1, [r4, #152]
    mov r5, r0
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_005c9c
    ldr r1, [r4, #152]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000400

@ File offset 0x5c9c.
.Lloc_005c9c:
    ldr r0, [r4, #164]
    pop {r4, r5, r6, lr}
    b import_veneer_0005e8

@ File offset 0x5ca8.
.type sub_005ca8, %function
sub_005ca8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    ldr r7, [sp, #32]
    mov r8, r3
    bne .Lloc_005cd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5cd8.
.Lloc_005cd8:
    mov r0, #0
    strb r0, [r4, #148]
    ldr r0, [r4, #164]
    cmp r6, #0
    mov r9, #1
    beq .Lloc_005d00
    bl import_veneer_000678
    strb r9, [r4, #148]
    nop {0}
    b .Lloc_005d08

@ File offset 0x5d00.
.Lloc_005d00:
    nop {0}
    bl import_veneer_000680

@ File offset 0x5d08.
.Lloc_005d08:
    ldr r0, [r4, #164]
    mov r3, r7
    mov r2, r8
    mov r1, r5
    bl import_veneer_000688
    strb r9, [r4, #147]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5d24.
.type sub_005d24, %function
sub_005d24:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    mov r4, r0
    strb r1, [r0, #144]
    beq .Lloc_005d50
    cmp r1, #1
    beq .Lloc_005e08
    cmp r1, #2
    ldrbeq r0, [r4, #145]
    strbeq r0, [r4, #146]

@ File offset 0x5d4c.
.Lloc_005d4c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5d50.
.Lloc_005d50:
    mov r0, #2
    strb r0, [r4, #146]
    mov r1, #0
    strb r0, [r4, #145]
    str r1, [r4, #156]
    ldr r0, [r4, #140]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000500
    ldr r0, [r4, #156]
    mov r1, #0
    and r5, r0, #255
    mov r0, r4
    bl import_veneer_000398
    mov r7, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r1, #0
    nop {0}
    bl import_veneer_0003a8
    add r1, r4, r5, lsl #3
    mov r3, r0
    ldr r1, [r1, #148]
    mov r2, #37
    mov r0, r7
    bl import_veneer_000520
    movs r6, r0
    nop {0}
    bne .Lloc_005dd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x5dd8.
.Lloc_005dd8:
    ldr r0, [r4, #140]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000528
    ldr r0, [r4, #140]
    nop {0}
    bl import_veneer_000530
    mov r0, r4
    str r5, [r4, #156]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000430

@ File offset 0x5e08.
.Lloc_005e08:
    nop {0}
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_005d4c
    mov r0, r4
    bl import_veneer_0005a8
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b import_veneer_000430

@ File offset 0x5e30.
.type sub_005e30, %function
sub_005e30:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    strb r1, [r0, #144]
    beq .Lloc_005e58
    cmp r1, #1
    bne .Lloc_005e78
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000430

@ File offset 0x5e58.
.Lloc_005e58:
    ldr r0, [r4, #164]
    bl import_veneer_0005e8
    mov r0, #0
    strb r0, [r4, #146]
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000430

@ File offset 0x5e78.
.Lloc_005e78:
    pop {r4, pc}

@ File offset 0x5e7c.
.type sub_005e7c, %function
sub_005e7c:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_at_005e7c_uint32, 0x34
    .set .Lloc_005ea4, sub_005e7c + 0x28
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_0003d8
    cmp r4, #0
    beq .Lloc_005ea4
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_0005c8

@ File offset 0x5ea4.
.Lloc_005ea4:
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000418
#endif

@ File offset 0x5eb0.
.type sub_005eb0, %function
sub_005eb0:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    ldr r1, [r4, #136]
    mov r6, r0
    bl import_veneer_000438
    cmp r0, #0
    bne .Lloc_005f00
    ldr r1, [r4, #136]
    mov r2, #1
    mov r0, r6
    bl import_veneer_000400
    mov r0, #1
    mov r3, r0
    mov r2, #0
    str r0, [sp]
    mov r1, r2
    mov r0, r6
    bl import_veneer_0003b0

@ File offset 0x5f00.
.Lloc_005f00:
    ldr r1, [r4, #140]
    mov r2, r5
    mov r0, r6
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000508

@ File offset 0x5f14.
.type sub_005f14, %function
sub_005f14:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x5f1c.
.type sub_005f1c, %function
sub_005f1c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #160]
    cmp r0, #0
    bne .Lloc_006150
    mov r0, r4
    bl import_veneer_0003d8
    mov r8, r0
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_000420
    cmp r0, #0
    beq .Lloc_005f80
    mov r1, #1
    mov r0, r8
    bl import_veneer_0005b0
    cmp r0, #0
    beq .Lloc_006150
    mov r1, #1
    mov r0, r8
    bl import_veneer_000428
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5f80.
.Lloc_005f80:
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_005fc8
    mov r1, #0
    mov r0, r8
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006150
    mov r1, #0
    mov r0, r8
    bl import_veneer_000428
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5fc8.
.Lloc_005fc8:
    ldr r0, [r4, #212]
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    bne .Lloc_006150
    mov r0, r4
    bl import_veneer_0003d8
    mov r7, r0
    ldr r0, [r4, #212]
    bl import_veneer_0005c0
    mov r5, r0
    ldr r0, [r4, #196]
    cmp r0, #1
    bhi .Lloc_006018
    mov r1, #2
    mov r0, r7
    bl import_veneer_000418
    nop {0}
    nop {0}
    b .Lloc_006054

@ File offset 0x6018.
.Lloc_006018:
    mov r2, #0
    mov r1, #2
    mov r0, r7
    bl import_veneer_0005c8
    mov r2, #0
    mov r1, #3
    mov r0, r7
    bl import_veneer_0005c8
    cmp r5, #0
    nop {0}
    beq .Lloc_006098
    ldr r0, [r4, #196]
    sub r0, r0, #1
    cmp r0, r5
    bhi .Lloc_006060

@ File offset 0x6054.
.Lloc_006054:
    mov r1, #3
    mov r0, r7
    bl import_veneer_000418

@ File offset 0x6060.
.Lloc_006060:
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_000420
    cmp r0, #0
    mov r5, #1
    beq .Lloc_0060b0
    mov r1, #2
    mov r0, r8
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    bne .Lloc_006104
    b .Lloc_006150

@ File offset 0x6098.
.Lloc_006098:
    mov r1, #2
    mov r0, r7
    bl import_veneer_000418
    nop {0}
    nop {0}
    b .Lloc_006060

@ File offset 0x60b0.
.Lloc_0060b0:
    mov r2, #0
    mov r1, #512
    mov r0, r6
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_0060e8
    mov r1, #3
    mov r0, r8
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    bne .Lloc_006138
    b .Lloc_006150

@ File offset 0x60e8.
.Lloc_0060e8:
    mov r2, #0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0005d8
    cmp r0, #0
    mov r5, #0
    beq .Lloc_00611c

@ File offset 0x6104.
.Lloc_006104:
    mov r1, #2
    mov r0, r8
    strb r5, [r4, #329]
    bl import_veneer_000428
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x611c.
.Lloc_00611c:
    mov r2, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0005d8
    cmp r0, #0
    nop {0}
    beq .Lloc_006150

@ File offset 0x6138.
.Lloc_006138:
    mov r1, #3
    mov r0, r8
    strb r5, [r4, #329]
    bl import_veneer_000428
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6150.
.Lloc_006150:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6158.
.type sub_006158, %function
sub_006158:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x6160.
.type sub_006160, %function
sub_006160:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldrb r0, [r0, #160]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0061a8
    and r0, r1, #255
    cmp r0, #2
    mov r7, #0
    add r1, r4, #256
    strb r0, [r4, #140]
    beq .Lloc_0061ac
    cmp r0, #3
    beq .Lloc_006238
    mov r1, #1
    mov r0, r4
    bl sub_005194
    mov r0, #0

@ File offset 0x61a8.
.Lloc_0061a8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x61ac.
.Lloc_0061ac:
    ldrb r0, [r1, #73]
    cmp r0, #1
    beq .Lloc_0061dc
    ldr r0, [r4, #212]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_006254

@ File offset 0x61c8.
.Lloc_0061c8:
    nop {0}
    bl import_veneer_0005e0
    nop {0}
    nop {0}
    b .Lloc_006254

@ File offset 0x61dc.
.Lloc_0061dc:
    ldr r0, [r4, #196]
    mov r5, #0
    mov r6, #1
    cmp r0, #0
    bhi .Lloc_006204
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6204.
.Lloc_006204:
    ldr r0, [r4, #212]
    bl import_veneer_0005c0
    cmp r0, #0
    nop {0}
    beq .Lloc_006254

@ File offset 0x6218.
.Lloc_006218:
    str r5, [r4, #168]
    mov r0, r4
    mov r1, #3
    strb r6, [r4, #172]
    bl sub_005194
    nop {0}
    nop {0}
    b .Lloc_006254

@ File offset 0x6238.
.Lloc_006238:
    ldrb r0, [r1, #73]
    cmp r0, #1
    beq .Lloc_006260
    ldr r0, [r4, #212]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_0061c8

@ File offset 0x6254.
.Lloc_006254:
    mov r0, #0
    strb r7, [r4, #329]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6260.
.Lloc_006260:
    ldr r0, [r4, #196]
    mov r6, #1
    sub r5, r0, #1
    cmp r0, r5
    bhi .Lloc_006288
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6288.
.Lloc_006288:
    ldr r0, [r4, #212]
    bl import_veneer_0005c0
    cmp r0, r5
    nop {0}
    beq .Lloc_006254
    b .Lloc_006218

@ File offset 0x62a0.
.type sub_0062a0, %function
sub_0062a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #196]
    mov r5, r1
    mov r6, r2
    cmp r0, r5
    bhi .Lloc_0062d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x62d0.
.Lloc_0062d0:
    ldr r0, [r4, #212]
    bl import_veneer_0005c0
    cmp r0, r5
    moveq r0, #0
    beq .Lloc_0062fc
    str r5, [r4, #168]
    mov r1, #3
    mov r0, r4
    strb r6, [r4, #172]
    bl sub_005194
    mov r0, #1

@ File offset 0x62fc.
.Lloc_0062fc:
    pop {r4, r5, r6, pc}

@ File offset 0x6300.
.type sub_006300, %function
sub_006300:
    push {r4, r5, r6, lr}
    cmp r1, #4
    mov r5, r0
    vpush {d8}
    vmov.f32 s16, s0
    mov r4, r1
    bcc .Lloc_006330
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6330.
.Lloc_006330:
    add r0, r5, r4, lsl #2
    vmov.f32 s0, s16
    ldr r0, [r0, #144]
    vpop {d8}
    pop {r4, r5, r6, lr}
    b sub_0052c8

@ File offset 0x6348.
.type sub_006348, %function
sub_006348:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0003a0
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r4, #136]
    mov r2, r5
    bl import_veneer_000440
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x637c.
.type sub_00637c, %function
sub_00637c:
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r5, #4
    mov r4, #0

@ File offset 0x638c.
.Lloc_00638c:
    add r0, r6, r4, lsl #2
    ldr r0, [r0, #144]
    vldr s0, [r0, #552]
    bl sub_0052c8
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_00638c
    pop {r4, r5, r6, pc}

@ File offset 0x63ac.
.type sub_0063ac, %function
sub_0063ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #160]
    cmp r0, #0
    bne .Lloc_00649c
    ldr r0, [r4, #212]
    bl import_veneer_0005b8
    eor r5, r0, #1
    eor r1, r5, #1
    mov r0, r4
    bl import_veneer_000608
    mov r0, r4
    bl import_veneer_0003d8
    mov r6, r0
    mov r2, r5
    mov r1, #1
    bl import_veneer_000610
    mov r2, r5
    mov r1, #0
    mov r0, r6
    bl import_veneer_000610
    mov r2, r5
    mov r1, #2
    mov r0, r6
    bl import_veneer_000610
    mov r2, r5
    mov r1, #3
    mov r0, r6
    bl import_veneer_000610
    mov r0, r4
    bl import_veneer_0003d8
    mov r6, r0
    ldr r0, [r4, #212]
    bl import_veneer_0005c0
    mov r5, r0
    ldr r0, [r4, #196]
    cmp r0, #1
    bhi .Lloc_006454
    mov r1, #2
    mov r0, r6
    bl import_veneer_000418
    b .Lloc_006490

@ File offset 0x6454.
.Lloc_006454:
    mov r2, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0005c8
    mov r2, #0
    mov r1, #3
    mov r0, r6
    bl import_veneer_0005c8
    cmp r5, #0
    nop {0}
    beq .Lloc_0064ac
    ldr r0, [r4, #196]
    sub r0, r0, #1
    cmp r0, r5
    bhi .Lloc_00649c

@ File offset 0x6490.
.Lloc_006490:
    mov r1, #3
    mov r0, r6
    bl import_veneer_000418

@ File offset 0x649c.
.Lloc_00649c:
    ldrb r0, [r4, #160]
    cmp r0, #1
    bne .Lloc_0064e4
    b .Lloc_0064c4

@ File offset 0x64ac.
.Lloc_0064ac:
    mov r1, #2
    mov r0, r6
    bl import_veneer_000418
    nop {0}
    nop {0}
    b .Lloc_00649c

@ File offset 0x64c4.
.Lloc_0064c4:
    mov r0, r4
    bl import_veneer_000448
    cmp r0, #0
    nop {0}
    bne .Lloc_0064e4
    mov r1, #2
    mov r0, r4
    bl sub_005194

@ File offset 0x64e4.
.Lloc_0064e4:
    ldrb r0, [r4, #160]
    cmp r0, #3
    bne .Lloc_0065a4
    ldr r0, [r4, #164]
    cmp r0, #0
    bne .Lloc_006548
    ldr r0, [r4, #212]
    bl import_veneer_0005c0
    ldr r1, [r4, #168]
    mov r5, #1
    cmp r1, r0
    ldrne r0, [r4, #212]
    bne .Lloc_006558
    ldrb r0, [r4, #172]
    cmp r0, #1
    beq .Lloc_00653c
    mov r1, #2
    mov r0, r4
    bl sub_005194
    nop {0}
    nop {0}
    b .Lloc_006548

@ File offset 0x653c.
.Lloc_00653c:
    mov r1, #0
    mov r0, r4
    bl sub_005194

@ File offset 0x6548.
.Lloc_006548:
    ldr r0, [r4, #164]
    cmp r0, #1
    bne .Lloc_0065a4
    b .Lloc_006590

@ File offset 0x6558.
.Lloc_006558:
    nop {0}
    bcs .Lloc_006580
    cmp r0, #0
    mov r1, #1
    beq .Lloc_00658c

@ File offset 0x656c.
.Lloc_00656c:
    nop {0}
    bl import_veneer_0005e0
    nop {0}
    nop {0}
    b .Lloc_00658c

@ File offset 0x6580.
.Lloc_006580:
    cmp r0, #0
    mov r1, #0
    bne .Lloc_00656c

@ File offset 0x658c.
.Lloc_00658c:
    str r5, [r4, #164]

@ File offset 0x6590.
.Lloc_006590:
    ldr r0, [r4, #212]
    bl import_veneer_0005b8
    cmp r0, #0
    moveq r0, #0
    streq r0, [r4, #164]

@ File offset 0x65a4.
.Lloc_0065a4:
    mov r0, r4
    bl import_veneer_000450
    ldrb r0, [r4, #328]
    cmp r0, #0
    bne .Lloc_0065dc
    ldr r0, .Lliteral_0065e0
    mvn r2, #0
    mov r1, #0
    bl import_veneer_000690
    pop {r4, r5, r6, lr}
    mvn r2, #0
    ldr r0, .Lliteral_0065e4
    mov r1, #0
    b import_veneer_000690

@ File offset 0x65dc.
.Lloc_0065dc:
    pop {r4, r5, r6, pc}

@ File offset 0x65e0.
.Lliteral_0065e0:
    .word 0x00050006

@ File offset 0x65e4.
.Lliteral_0065e4:
    .word 0x00050005

@ File offset 0x65e8.
.type sub_0065e8, %function
sub_0065e8:
#ifdef CRO_USE_CPP
    cpp_body team_select_call_and_return_value_at_0065e8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000460
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x65f8.
.Lloc_0065f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #56
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000398
    movs r4, r0
    bne .Lloc_00662c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x662c.
.Lloc_00662c:
    ldr r0, .Lloc_006834
    ldr r1, [r5, #4]
    mov r2, #4
    add r6, r0, #560
    vldr s0, [r0, #544]
    ldr r7, [r1, #196]
    add r1, sp, #24
    vldmia r6, {s1-s4}
    add r3, r5, #16
    vstr s0, [sp, #8]
    ldr r8, .Lloc_006838
    vstmia r1, {s1-s4}
    add r1, r0, #576
    ldr r6, [r0, #584]
    ldm r1, {r1, ip}
    ldr r0, [r0, #588]
    str r2, [sp, #20]
    str r3, [sp, #16]
    str r0, [sp, #52]
    add r0, sp, #40
    str r4, [sp, #12]
    str r6, [sp, #48]
    stm r0, {r1, ip}
    mov r4, #0
    strh r7, [sp, #24]
    ldr r0, [r5, #4]
    ldr r0, [r0, #144]
    ldr r0, [r0, #552]
    str r0, [sp, #40]

@ File offset 0x66a0.
.Lloc_0066a0:
    ldr r6, [r5, #4]
    cmp r4, #4
    bcc .Lloc_0066c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x66c0.
.Lloc_0066c0:
    add r0, r6, r4, lsl #2
    rsb r2, r4, r4, lsl #3
    ldr r0, [r0, #144]
    add r4, r4, #1
    cmp r4, #4
    ldr r1, [r0, #212]
    add r0, r5, r2, lsl #2
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    ldr r1, [r8]
    str r1, [r0, #28]
    ldr r1, [r8]
    str r1, [r0, #32]
    ldr r1, [r8]
    str r1, [r0, #36]
    ldr r1, [r8]
    str r1, [r0, #40]
    bcc .Lloc_0066a0
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    mov r0, #316
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006738
    ldr r1, [r5, #8]
    mov r3, r5
    add r2, sp, #8
    bl import_veneer_000698

@ File offset 0x6738.
.Lloc_006738:
    mov r1, #320
    str r0, [r5, #12]
    str r1, [sp]
    mov r3, #0
    mov r2, #210
    mov r1, #30
    bl import_veneer_0006a0
    ldr r0, [r5, #12]
    mov r1, #0
    bl import_veneer_0006a8
    ldr r0, [r5, #12]
    nop {0}
    bl import_veneer_0006b0
    ldr r2, .Lliteral_00683c
    ldr r0, [r5, #12]
    add r1, r2, #1
    bl import_veneer_0006b8
    ldr r0, [r5, #12]
    mov r1, #1
    bl import_veneer_0006c0
    mov r3, #0
    ldr r0, [r5, #12]
    mov r2, #1
    mov r1, r3
    bl import_veneer_0006c8
    ldr r0, [r5, #12]
    nop {0}
    bl import_veneer_0006d0
    ldr r0, [r5, #4]
    ldr r1, [r5, #12]
    bl import_veneer_0004d8
    cmp r7, #4
    movcs r7, #4
    movcs r4, #0
    bcc .Lloc_00682c

@ File offset 0x67c4.
.Lloc_0067c4:
    ldr r6, [r5, #4]
    cmp r4, #4
    bcc .Lloc_0067e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x67e4.
.Lloc_0067e4:
    ldr r1, [r6, #196]
    cmp r1, r4
    bhi .Lloc_006804
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6804.
.Lloc_006804:
    ldr r1, [r6, #192]
    rsb r2, r4, r4, lsl #3
    add r3, r6, r4, lsl #2
    add r1, r1, r2, lsl #2
    ldr r0, [r3, #144]
    mov r2, #0
    bl sub_005384
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0067c4

@ File offset 0x682c.
.Lloc_00682c:
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6834.
.Lloc_006834:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x6838.
.Lloc_006838:
    .fill 0x4, 1, 0x00

@ File offset 0x683c.
.Lliteral_00683c:
    .word 0x00050005

@ File offset 0x6840.
.type sub_006840, %function
sub_006840:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x6844.
.type sub_006844, %function
sub_006844:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x6848.
.type sub_006848, %function
sub_006848:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_at_006848, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x684c.
.type sub_00684c, %function
sub_00684c:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x6850.
.type sub_006850, %function
sub_006850:
#ifdef CRO_USE_CPP
    cpp_body team_select_indirect_dispatch_value_at_006850, 0x44
    .set .Lloc_006890, sub_006850 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #212]
    cmp r0, #0
    beq .Lloc_006890
    bl import_veneer_000570
    ldr r0, [r4, #212]
    bl import_veneer_0006d8
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_006890
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #212]

@ File offset 0x6890.
.Lloc_006890:
    pop {r4, pc}
#endif

@ File offset 0x6894.
.type sub_006894, %function
sub_006894:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r7, r2
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000468
    mov r4, r0
    ldr r0, .Lloc_006984
    mov r8, #0
    add r5, r4, #200
    add r1, r0, #100
    str r0, [r4]
    str r1, [r4, #128]
    str r8, [r4, #176]
    str r8, [r4, #180]
    str r8, [r4, #184]
    ldr r0, .Lloc_006988
    str r8, [r4, #188]
    str r8, [r4, #192]
    str r8, [r4, #196]
    stm r5, {r0, r8}
    mov r1, #112
    str r8, [r4, #212]
    add r0, r4, #216
    str r8, [r4, #208]
    bl import_veneer_0001d0
    cmp r6, #0
    bne .Lloc_006918
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6918.
.Lloc_006918:
    add r5, r5, #4
    mov r1, #4
    stm r5, {r4, r6}
    mov r0, #1
    str r8, [r4, #132]
    str r8, [r4, #136]
    strb r8, [r4, #160]
    strb r1, [r4, #140]
    str r8, [r4, #164]
    str r8, [r4, #168]
    strb r0, [r4, #328]
    strb r8, [r4, #329]
    strb r0, [r4, #172]
    str r8, [r4, #144]
    str r8, [r4, #148]
    str r8, [r4, #152]
    cmp r7, #0
    str r8, [r4, #156]
    bne .Lloc_006978
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x6978.
.Lloc_006978:
    strd r6, [r4, #132]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6984.
.Lloc_006984:
    .fill 0x4, 1, 0x00

@ File offset 0x6988.
.Lloc_006988:
    .fill 0x4, 1, 0x00

@ File offset 0x698c.
.type sub_00698c, %function
sub_00698c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_006a00
    mov r7, #4
    mov r8, r4
    add r1, r0, #100
    str r0, [r6]
    str r1, [r6, #128]

@ File offset 0x69b0.
.Lloc_0069b0:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #144]
    cmp r0, #0
    beq .Lloc_0069c8
    bl import_veneer_000188
    str r8, [r5, #144]

@ File offset 0x69c8.
.Lloc_0069c8:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_0069b0
    mov r0, r6
    bl import_veneer_000478
    mov r0, r6
    nop {0}
    bl import_veneer_000480
    mov r0, r6
    nop {0}
    bl import_veneer_000488
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x6a00.
.Lloc_006a00:
    .fill 0x4, 1, 0x00

@ File offset 0x6a04.
.type sub_006a04, %function
sub_006a04:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_006a6c
    mov r7, #4
    mov r8, r4
    add r1, r0, #100
    str r0, [r6]
    str r1, [r6, #128]

@ File offset 0x6a28.
.Lloc_006a28:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #144]
    cmp r0, #0
    beq .Lloc_006a40
    bl import_veneer_000188
    str r8, [r5, #144]

@ File offset 0x6a40.
.Lloc_006a40:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_006a28
    mov r0, r6
    bl import_veneer_000478
    mov r0, r6
    nop {0}
    bl import_veneer_000480
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000488

@ File offset 0x6a6c.
.Lloc_006a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a70.
.type sub_006a70, %function
sub_006a70:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_006ac4
    bl import_veneer_0006e0
    ldr r0, [r4, #52]
    bl import_veneer_0006e8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_006ae0
    ldr r0, [r4, #52]
    bl import_veneer_0006f0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_006ac4
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x6ac4.
.Lloc_006ac4:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_006adc
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1

@ File offset 0x6adc.
.Lloc_006adc:
    mov r0, #1

@ File offset 0x6ae0.
.Lloc_006ae0:
    pop {r4, pc}

@ File offset 0x6ae4.
.type sub_006ae4, %function
sub_006ae4:
#ifdef CRO_USE_CPP
    cpp_body team_select_set_word_1c, 12
#else
    mov r1, #0
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x6af0.
.type sub_006af0, %function
sub_006af0:
    vldmia r1, {s0-s3}
    add r0, r0, #32
    vstmia r0, {s0-s3}
    bx lr

@ File offset 0x6b00.
.type sub_006b00, %function
sub_006b00:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    mov r0, sp
    bl import_veneer_0006f8
    mov r1, r5
    mov r0, sp
    bl import_veneer_000700
    bl import_veneer_000708
    mov r1, sp
    bl import_veneer_000710
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    bl import_veneer_000718
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x6b48.
.type sub_006b48, %function
sub_006b48:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r1
    mov r0, sp
    bl import_veneer_0006f8
    mov r1, r5
    mov r0, sp
    bl import_veneer_000720
    bl import_veneer_000708
    mov r1, sp
    bl import_veneer_000710
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    bl import_veneer_000718
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x6b90.
.type sub_006b90, %function
sub_006b90:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [sp, #16]
    mov r6, r3
    cmp r5, #0
    moveq r0, #3
    streq r0, [r4, #20]
    beq .Lloc_006bf4
    bl import_veneer_0002c8
    ldr r0, [r0, #36]
    mov r2, #256
    mov r1, r6
    ldr r0, [r0, #44]
    bl import_veneer_000728
    mov r0, #2
    str r0, [r4, #20]
    ldr r0, [r4, #32]
    bl import_veneer_0001a8
    ldr ip, [r4, #52]
    mov r3, r5
    mov r2, r6
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, ip
    b import_veneer_000730

@ File offset 0x6bf4.
.Lloc_006bf4:
    pop {r4, r5, r6, pc}

@ File offset 0x6bf8.
.type sub_006bf8, %function
sub_006bf8:
#ifdef CRO_USE_CPP
    cpp_body team_select_set_byte_10, 12
#else
    mov r1, #1
    strb r1, [r0, #16]
    bx lr
#endif

@ File offset 0x6c04.
.type sub_006c04, %function
sub_006c04:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #500
    ldr r0, [r0, #48]
    add r1, r0, #1
    cmp r0, #60
    str r1, [r4, #48]
    bcc .Lloc_0072e0
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_006c4c
    cmp r0, #1
    beq .Lloc_0072e0
    cmp r0, #2
    beq .Lloc_0072ec
    cmp r0, #3
    bne .Lloc_0072e0
    b .Lloc_007310

@ File offset 0x6c4c.
.Lloc_006c4c:
    ldr r1, [r4, #40]
    add r0, sp, #488
    bl import_veneer_000738
    ldr r1, [r4, #36]
    add r0, sp, #488
    bl import_veneer_000740
    ldr r0, [r4, #36]
    mov r6, #0
    bl import_veneer_000748
    cmp r0, #16
    ldrcc pc, [pc, r0, lsl #2]
    b sub_006d1c

@ File offset 0x6c7c.
.Lloc_006c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x6c80.
.Lloc_006c80:
    .fill 0x4, 1, 0x00

@ File offset 0x6c84.
.Lloc_006c84:
    .fill 0x4, 1, 0x00

@ File offset 0x6c88.
.Lloc_006c88:
    .fill 0x4, 1, 0x00

@ File offset 0x6c8c.
.Lloc_006c8c:
    .fill 0x4, 1, 0x00

@ File offset 0x6c90.
.Lloc_006c90:
    .fill 0x4, 1, 0x00

@ File offset 0x6c94.
.Lloc_006c94:
    .fill 0x4, 1, 0x00

@ File offset 0x6c98.
.Lloc_006c98:
    .fill 0x4, 1, 0x00

@ File offset 0x6c9c.
.Lloc_006c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x6ca0.
.Lloc_006ca0:
    .fill 0x4, 1, 0x00

@ File offset 0x6ca4.
.Lloc_006ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x6ca8.
.Lloc_006ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x6cac.
.Lloc_006cac:
    .fill 0x4, 1, 0x00

@ File offset 0x6cb0.
.Lloc_006cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x6cb4.
.Lloc_006cb4:
    .fill 0x4, 1, 0x00

@ File offset 0x6cb8.
.Lloc_006cb8:
    .fill 0x4, 1, 0x00

@ File offset 0x6cbc.
.type sub_006cbc, %function
sub_006cbc:
    mov r5, #0

@ File offset 0x6cc0.
.Lloc_006cc0:
    ldr r0, [r4, #32]
    mov r1, r5
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000750
    cmp r0, #0
    nop {0}
    beq .Lloc_006d10
    ldr r0, [r4, #32]
    mov r1, r5
    bl import_veneer_000618
    mov r1, #2
    nop {0}
    bl import_veneer_000638
    cmp r0, #0
    nop {0}
    beq .Lloc_006d10
    mov r6, #1
    b sub_006d1c

@ File offset 0x6d10.
.Lloc_006d10:
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_006cc0

@ File offset 0x6d1c.
.type sub_006d1c, %function
sub_006d1c:
    ldr r1, [r4, #32]
    add r2, sp, #100
    add r0, sp, #488
    bl import_veneer_000758
    bics r0, r0, r6
    nop {0}
    beq .Lloc_006d4c
    bl import_veneer_000760
    cmp r0, #2
    movne r0, #2
    beq .Lloc_0071f4
    b .Lloc_0072d4

@ File offset 0x6d4c.
.Lloc_006d4c:
    mov r5, #0
    mov r1, #100
    mov r0, sp
    bl import_veneer_0001d0
    ldrb r0, [sp, #100]
    cmp r0, #0
    beq .Lloc_006d74
    mov r0, #2
    mov r5, #1
    strb r0, [sp]

@ File offset 0x6d74.
.Lloc_006d74:
    ldrb r0, [sp, #101]
    cmp r0, #0
    beq .Lloc_006d90
    rsb r1, r5, r5, lsl #3
    mov r0, #3
    add r5, r5, #1
    strb r0, [sp, r1]

@ File offset 0x6d90.
.Lloc_006d90:
    ldrb r0, [sp, #102]
    cmp r0, #0
    beq .Lloc_006dac
    rsb r1, r5, r5, lsl #3
    mov r0, #4
    add r5, r5, #1
    strb r0, [sp, r1]

@ File offset 0x6dac.
.Lloc_006dac:
    ldrb r0, [sp, #103]
    cmp r0, #0
    beq .Lloc_006e20
    rsb r1, r5, r5, lsl #3
    mov r2, #5
    mov r0, sp
    mov r6, #0
    add r8, sp, #100
    mov r9, #1
    add r7, r1, r0
    strb r2, [sp, r1]

@ File offset 0x6dd8.
.Lloc_006dd8:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000750
    cmp r0, #0
    nop {0}
    beq .Lloc_006e10
    add r0, r8, r6
    ldrb r0, [r0, #144]
    cmp r0, #1
    addeq r0, r7, r6
    strbeq r9, [r0, #1]

@ File offset 0x6e10.
.Lloc_006e10:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_006dd8
    add r5, r5, #1

@ File offset 0x6e20.
.Lloc_006e20:
    ldrb r0, [sp, #104]
    cmp r0, #0
    beq .Lloc_006e94
    rsb r1, r5, r5, lsl #3
    mov r2, #6
    mov r0, sp
    mov r6, #0
    add r8, sp, #100
    mov r9, #1
    add r7, r1, r0
    strb r2, [sp, r1]

@ File offset 0x6e4c.
.Lloc_006e4c:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000750
    cmp r0, #0
    nop {0}
    beq .Lloc_006e84
    add r0, r8, r6
    ldrb r0, [r0, #132]
    cmp r0, #1
    addeq r0, r7, r6
    strbeq r9, [r0, #1]

@ File offset 0x6e84.
.Lloc_006e84:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_006e4c
    add r5, r5, #1

@ File offset 0x6e94.
.Lloc_006e94:
    ldrb r0, [sp, #105]
    cmp r0, #0
    beq .Lloc_006f08
    rsb r1, r5, r5, lsl #3
    mov r2, #7
    mov r0, sp
    mov r6, #0
    add r8, sp, #100
    mov r9, #1
    add r7, r1, r0
    strb r2, [sp, r1]

@ File offset 0x6ec0.
.Lloc_006ec0:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_006ef8
    add r0, r8, r6
    ldrb r0, [r0, #138]
    cmp r0, #1
    addeq r0, r7, r6
    strbeq r9, [r0, #1]

@ File offset 0x6ef8.
.Lloc_006ef8:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_006ec0
    add r5, r5, #1

@ File offset 0x6f08.
.Lloc_006f08:
    ldrb r0, [sp, #106]
    cmp r0, #0
    beq .Lloc_006f7c
    rsb r1, r5, r5, lsl #3
    mov r2, #8
    mov r0, sp
    mov r6, #0
    add r8, sp, #100
    mov r9, #1
    add r7, r1, r0
    strb r2, [sp, r1]

@ File offset 0x6f34.
.Lloc_006f34:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000750
    cmp r0, #0
    nop {0}
    beq .Lloc_006f6c
    add r0, r8, r6
    ldrb r0, [r0, #150]
    cmp r0, #1
    addeq r0, r7, r6
    strbeq r9, [r0, #1]

@ File offset 0x6f6c.
.Lloc_006f6c:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_006f34
    add r5, r5, #1

@ File offset 0x6f7c.
.Lloc_006f7c:
    ldrb r0, [sp, #107]
    cmp r0, #0
    beq .Lloc_007008
    rsb r1, r5, r5, lsl #3
    mov r2, #9
    mov r0, sp
    mov r6, #0
    add r8, sp, #100
    mov r9, #1
    add r7, r1, r0
    strb r2, [sp, r1]

@ File offset 0x6fa8.
.Lloc_006fa8:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000750
    movs r1, r0
    movne r0, #0
    addne r2, r7, r6
    beq .Lloc_006ff8

@ File offset 0x6fd0.
.Lloc_006fd0:
    add r3, r8, r0, lsl #2
    add r0, r0, #2
    ldr ip, [r3, #96]
    cmp ip, r1
    strbeq r9, [r2, #1]
    ldr r3, [r3, #100]
    cmp r3, r1
    strbeq r9, [r2, #1]
    cmp r0, #6
    bcc .Lloc_006fd0

@ File offset 0x6ff8.
.Lloc_006ff8:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_006fa8
    add r5, r5, #1

@ File offset 0x7008.
.Lloc_007008:
    ldrb r0, [sp, #108]
    cmp r0, #0
    beq .Lloc_007094
    rsb r1, r5, r5, lsl #3
    mov r2, #10
    mov r0, sp
    mov r6, #0
    add r8, sp, #100
    mov r9, #1
    add r7, r1, r0
    strb r2, [sp, r1]

@ File offset 0x7034.
.Lloc_007034:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000658
    movs r1, r0
    movne r0, #0
    addne r2, r7, r6
    beq .Lloc_007084

@ File offset 0x705c.
.Lloc_00705c:
    add r3, r8, r0, lsl #1
    add r0, r0, #2
    ldrh ip, [r3, #120]
    cmp ip, r1
    strbeq r9, [r2, #1]
    ldrh r3, [r3, #122]
    cmp r3, r1
    strbeq r9, [r2, #1]
    cmp r0, #6
    bcc .Lloc_00705c

@ File offset 0x7084.
.Lloc_007084:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_007034
    add r5, r5, #1

@ File offset 0x7094.
.Lloc_007094:
    ldrb r0, [sp, #109]
    cmp r0, #0
    beq .Lloc_0070b0
    rsb r1, r5, r5, lsl #3
    mov r0, #11
    add r5, r5, #1
    strb r0, [sp, r1]

@ File offset 0x70b0.
.Lloc_0070b0:
    ldrb r0, [sp, #110]
    cmp r0, #0
    beq .Lloc_0070cc
    rsb r1, r5, r5, lsl #3
    mov r0, #12
    add r5, r5, #1
    strb r0, [sp, r1]

@ File offset 0x70cc.
.Lloc_0070cc:
    ldrb r0, [sp, #111]
    cmp r0, #0
    beq .Lloc_0070e8
    rsb r1, r5, r5, lsl #3
    mov r0, #13
    add r5, r5, #1
    strb r0, [sp, r1]

@ File offset 0x70e8.
.Lloc_0070e8:
    ldr r0, [r4, #36]
    bl import_veneer_000748
    cmp r0, #16
    ldrcc pc, [pc, r0, lsl #2]
    b sub_0071c0

@ File offset 0x70fc.
.Lloc_0070fc:
    .fill 0x4, 1, 0x00

@ File offset 0x7100.
.Lloc_007100:
    .fill 0x4, 1, 0x00

@ File offset 0x7104.
.Lloc_007104:
    .fill 0x4, 1, 0x00

@ File offset 0x7108.
.Lloc_007108:
    .fill 0x4, 1, 0x00

@ File offset 0x710c.
.Lloc_00710c:
    .fill 0x4, 1, 0x00

@ File offset 0x7110.
.Lloc_007110:
    .fill 0x4, 1, 0x00

@ File offset 0x7114.
.Lloc_007114:
    .fill 0x4, 1, 0x00

@ File offset 0x7118.
.Lloc_007118:
    .fill 0x4, 1, 0x00

@ File offset 0x711c.
.Lloc_00711c:
    .fill 0x4, 1, 0x00

@ File offset 0x7120.
.Lloc_007120:
    .fill 0x4, 1, 0x00

@ File offset 0x7124.
.Lloc_007124:
    .fill 0x4, 1, 0x00

@ File offset 0x7128.
.Lloc_007128:
    .fill 0x4, 1, 0x00

@ File offset 0x712c.
.Lloc_00712c:
    .fill 0x4, 1, 0x00

@ File offset 0x7130.
.Lloc_007130:
    .fill 0x4, 1, 0x00

@ File offset 0x7134.
.Lloc_007134:
    .fill 0x4, 1, 0x00

@ File offset 0x7138.
.Lloc_007138:
    .fill 0x4, 1, 0x00

@ File offset 0x713c.
.type sub_00713c, %function
sub_00713c:
    mov r7, #0
    mov fp, sp
    rsb r8, r5, r5, lsl #3
    mov r6, r7
    mov sl, #1
    add r9, r8, fp

@ File offset 0x7154.
.Lloc_007154:
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000750
    cmp r0, #0
    nop {0}
    beq .Lloc_0071a8
    ldr r0, [r4, #32]
    mov r1, r6
    bl import_veneer_000618
    mov r1, #2
    nop {0}
    bl import_veneer_000638
    cmp r0, #0
    nop {0}
    beq .Lloc_0071a8
    add r0, r9, r6
    mov r7, #1
    strb sl, [r0, #1]

@ File offset 0x71a8.
.Lloc_0071a8:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_007154
    cmp r7, #0
    addne r5, r5, #1
    strbne sl, [fp, r8]

@ File offset 0x71c0.
.type sub_0071c0, %function
sub_0071c0:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0071e0
    ldr r1, [r0]
    mov r2, sp
    ldr r3, [r1, #4]
    mov r1, r5
    blx r3

@ File offset 0x71e0.
.Lloc_0071e0:
    add r0, sp, #488
    bl import_veneer_000768
    add sp, sp, #500
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x71f4.
.Lloc_0071f4:
    ldrb r0, [r4, #44]
    mov r5, #1024
    ldr r1, [r4, #40]
    cmp r0, #1
    ldr r0, .Lliteral_007328
    moveq r5, #1536
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne import_veneer_000770
    str r0, [r4, #52]
    nop {0}
    bl import_veneer_000778
    nop {0}
    nop {0}
    bl import_veneer_000780
    str r5, [sp]
    ldr r1, [r4, #40]
    mov r3, r0
    ldr r0, [r4, #52]
    mov r2, r1
    bl import_veneer_000788
    ldr r0, [r4, #52]
    add r1, r4, #24
    bl import_veneer_000790
    ldr r0, [r4, #32]
    mov r5, #0
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    bls .Lloc_0072b4

@ File offset 0x7270.
.Lloc_007270:
    ldr r0, [r4, #32]
    mov r1, r5
    bl import_veneer_000350
    add r1, sp, #256
    nop {0}
    bl import_veneer_000798
    ldr r0, [r4, #52]
    add r3, sp, #256
    mov r2, #0
    mov r1, r5
    bl import_veneer_0007a0
    ldr r0, [r4, #32]
    add r5, r5, #1
    bl import_veneer_0001a8
    cmp r0, r5
    nop {0}
    bhi .Lloc_007270

@ File offset 0x72b4.
.Lloc_0072b4:
    ldr r0, [r4, #32]
    bl import_veneer_0001a8
    ldr r3, [r4, #52]
    mov r2, r0
    ldr r1, [r4, #40]
    mov r0, r3
    bl import_veneer_0007a8
    mov r0, #1

@ File offset 0x72d4.
.Lloc_0072d4:
    str r0, [r4, #20]
    add r0, sp, #488
    bl import_veneer_000768

@ File offset 0x72e0.
.Lloc_0072e0:
    add sp, sp, #500
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x72ec.
.Lloc_0072ec:
    ldr r0, [r4, #28]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq .Lloc_007304

@ File offset 0x7300.
.Lloc_007300:
    blx r1

@ File offset 0x7304.
.Lloc_007304:
    add sp, sp, #500
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7310.
.Lloc_007310:
    ldr r0, [r4, #28]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #8]
    bne .Lloc_007300
    b .Lloc_007304

@ File offset 0x7328.
.Lliteral_007328:
    .word 0x00002b1c

@ File offset 0x732c.
.type sub_00732c, %function
sub_00732c:
    mov r2, #0
    mov r3, r2
    strd r2, [r0, #8]
    mov r1, r2
    strb r2, [r0, #16]
    ldr r2, .Lloc_007374
    add ip, r0, #20
    add r3, r2, #44
    str r2, [r0]
    stm ip, {r1, r3}
    str r1, [r0, #28]
    str r1, [r0, #48]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #52]
    bx lr

@ File offset 0x7374.
.Lloc_007374:
    .fill 0x4, 1, 0x00

@ File offset 0x7378.
.type sub_007378, %function
sub_007378:
    ldr r1, .Lloc_0073cc
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #44
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_0073c0
    bl import_veneer_0006f0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0073c0
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x73c0.
.Lloc_0073c0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x73cc.
.Lloc_0073cc:
    .fill 0x4, 1, 0x00

@ File offset 0x73d0.
.type sub_0073d0, %function
sub_0073d0:
    ldr r1, .Lloc_007420
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #44
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_007418
    bl import_veneer_0006f0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_007418
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x7418.
.Lloc_007418:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7420.
.Lloc_007420:
    .fill 0x4, 1, 0x00

@ File offset 0x7424.
.type sub_007424, %function
sub_007424:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    movs r4, r1
    mov r7, r0
    bne .Lloc_007448
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7448.
.Lloc_007448:
    ldr r0, [r4, #8]
    ldr r6, [r0, #24]
    cmp r6, #0
    bne .Lloc_00746c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x746c.
.Lloc_00746c:
    mov r0, r6
    bl import_veneer_0004c0
    ldr r0, [r4, #8]
    ldr r5, [r0, #28]
    cmp r5, #0
    bne .Lloc_007498
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7498.
.Lloc_007498:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0004d8
    vldr s0, [r5, #144]
    mov r0, r5
    bl sub_0052c0
    ldr r1, [r4, #4]
    mov r2, #1
    mov r0, r5
    bl sub_004230
    mov r1, #8
    mov r0, r6
    bl sub_005eb0
    ldr r0, [r4, #8]
    ldr r6, [r0, #4]
    cmp r6, #0
    bne .Lloc_0074f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x74f0.
.Lloc_0074f0:
    mov r0, r6
    bl import_veneer_0004c0
    ldr r0, [r4, #8]
    mov r2, #3
    mov r1, #0
    ldr r5, [r0, #16]
    mov r0, r5
    bl sub_004f54
    mov r2, #4
    mov r1, #1
    mov r0, r5
    bl sub_004f54
    mov r1, #0
    mov r0, r5
    bl sub_005bc4
    mov r1, #0
    mov r0, r6
    bl sub_005e30
    mov r1, #0
    mov r0, r5
    bl sub_004054
    mov r2, #0
    mov r1, r2
    mov r0, r6
    bl sub_005e7c
    mov r0, r6
    nop {0}
    bl import_veneer_0003a0
    mov r8, r0
    ldr r0, [r4, #4]
    mov r9, #0
    mov r3, r9
    mov r1, r9
    ldr r0, [r0]
    ldr r0, [r0]
    str r9, [sp]
    ldr r2, [r0]
    mov r0, r8
    bl import_veneer_0007b0
    ldrb r0, [r4]
    mov r1, #1
    cmp r0, #1
    cmpne r0, #2
    moveq r5, #33
    movne r5, #36
    mov r0, r8
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, r5
    mov r0, r8
    bl import_veneer_0007b8
    mov r1, #1
    mov r0, r8
    bl import_veneer_0004c8
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r6
    str r9, [sp]
    bl sub_005ca8
    str r4, [r7, #24]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x75e8.
.type sub_0075e8, %function
sub_0075e8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]!
    ldr r2, [r0, #20]
    cmp r5, #0
    ldr r1, [r2, #8]
    ldr r0, [r1, #4]
    ldr r1, [r1, #16]
    beq .Lloc_007618
    cmp r5, #1
    beq .Lloc_007634
    b .Lloc_007678

@ File offset 0x7618.
.Lloc_007618:
    ldrb r2, [r0, #147]
    cmp r2, #0
    bne .Lloc_007678
    bl import_veneer_0004d8
    mov r5, #1
    nop {0}
    b .Lloc_007678

@ File offset 0x7634.
.Lloc_007634:
    ldrb r0, [r1, #144]
    cmp r0, #2
    bne .Lloc_007678
    mov r3, #1
    strb r3, [r2, #12]
    ldrb r0, [r1, #146]
    cmp r0, #0
    ldreq r0, [r4, #24]
    strbeq r3, [r0, #13]
    beq .Lloc_007678
    cmp r0, #1
    beq .Lloc_007684
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7678.
.Lloc_007678:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x7684.
.Lloc_007684:
    ldr r1, [r4, #24]
    mov r0, #2
    strb r0, [r1, #13]
    b .Lloc_007678

@ File offset 0x7694.
.type sub_007694, %function
sub_007694:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_2_at_002f38, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x769c.
.type sub_00769c, %function
sub_00769c:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x76a0.
.type sub_0076a0, %function
sub_0076a0:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_2_at_002f38, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x76a8.
.type sub_0076a8, %function
sub_0076a8:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_at_0076a8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x76ac.
.type sub_0076ac, %function
sub_0076ac:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x76b0.
.type sub_0076b0, %function
sub_0076b0:
    push {r3, r4, r5, r6, r7, lr}
    movs r4, r1
    mov r7, r0
    bne .Lloc_0076d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x76d4.
.Lloc_0076d4:
    ldr r0, [r4, #4]
    ldr r5, [r0, #24]
    cmp r5, #0
    bne .Lloc_0076f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x76f8.
.Lloc_0076f8:
    mov r0, r5
    bl import_veneer_0004c0
    ldr r0, [r4, #4]
    ldr r6, [r0, #28]
    cmp r6, #0
    bne .Lloc_007724
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7724.
.Lloc_007724:
    mov r1, r6
    mov r0, r5
    bl import_veneer_0004d8
    mov r1, #8
    mov r0, r5
    bl sub_005eb0
    ldr r0, [r4, #4]
    ldr r5, [r0, #4]
    cmp r5, #0
    bne .Lloc_007760
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7760.
.Lloc_007760:
    mov r0, r5
    bl import_veneer_0004c0
    mov r1, #0
    mov r0, r5
    bl sub_005e30
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl sub_005e7c
    mov r0, r5
    nop {0}
    bl import_veneer_0003a0
    mov r6, r0
    mov r1, #0
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #38
    mov r0, r6
    bl import_veneer_0004d0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0004c8
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r1, r0
    mov r2, #0
    mov r0, r5
    bl sub_005ca8
    str r4, [r7, #28]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x77dc.
.type sub_0077dc, %function
sub_0077dc:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, #1
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_007800
    cmp r5, #1
    beq .Lloc_0078b0
    b .Lloc_0078e8

@ File offset 0x7800.
.Lloc_007800:
    ldr r0, [r4, #28]
    ldrb r1, [r0, #24]
    cmp r1, #0
    beq .Lloc_0078e8
    cmp r1, #1
    cmpne r1, #2
    beq .Lloc_0078a8
    cmp r1, #3
    beq .Lloc_007830
    cmp r1, #4
    beq .Lloc_0078a8
    b .Lloc_0078e8

@ File offset 0x7830.
.Lloc_007830:
    ldr r0, [r0, #4]
    ldr r5, [r0, #4]
    cmp r5, #0
    bne .Lloc_007854
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7854.
.Lloc_007854:
    mov r0, r5
    bl import_veneer_0003a0
    mov r6, r0
    mov r1, #1
    bl import_veneer_0004c8
    mov r1, r0
    mov r2, #37
    mov r0, r6
    bl import_veneer_0004d0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0004c8
    mov r2, #0
    mov r1, r0
    mov r3, r2
    mov r0, r5
    str r2, [sp]
    bl sub_005ca8
    mov r5, #1
    nop {0}
    b .Lloc_0078e8

@ File offset 0x78a8.
.Lloc_0078a8:
    strb r7, [r0, #132]
    b .Lloc_0078e8

@ File offset 0x78b0.
.Lloc_0078b0:
    ldr r0, [r4, #28]
    ldr r0, [r0, #4]
    ldr r6, [r0, #4]
    cmp r6, #0
    bne .Lloc_0078d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x78d8.
.Lloc_0078d8:
    ldrb r0, [r6, #147]
    cmp r0, #0
    ldreq r0, [r4, #28]
    strbeq r7, [r0, #132]

@ File offset 0x78e8.
.Lloc_0078e8:
    mov r0, #0
    str r5, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x78f4.
.type sub_0078f4, %function
sub_0078f4:
    ldr r1, [r0, #28]
    mov r0, #1
    strb r0, [r1, #24]
    bx lr

@ File offset 0x7904.
.type sub_007904, %function
sub_007904:
    push {r4, r5}
    ldr r4, [r0, #28]
    mov r3, #2
    mov ip, r2
    rsb r2, r1, r1, lsl #3
    strb r3, [r4, #24]
    ldr r3, [r0, #28]
    str r1, [r3, #28]
    ldr r0, [r0, #28]
    pop {r4, r5}
    mov r1, ip
    add r0, r0, #32
    b import_veneer_000728

@ File offset 0x7938.
.type sub_007938, %function
sub_007938:
    ldr r1, [r0, #28]
    mov r0, #3
    strb r0, [r1, #24]
    bx lr

@ File offset 0x7948.
.type sub_007948, %function
sub_007948:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_2_at_002f38, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x7950.
.type sub_007950, %function
sub_007950:
    ldr r1, [r0, #28]
    mov r0, #4
    strb r0, [r1, #24]
    bx lr

@ File offset 0x7960.
.type sub_007960, %function
sub_007960:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x7964.
.type sub_007964, %function
sub_007964:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    cmp r0, #0
    bne .Lloc_00798c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x798c.
.Lloc_00798c:
    ldr r0, [r4, #28]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_0079b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x79b0.
.Lloc_0079b0:
    ldr r0, [r4, #28]
    mov r1, #0
    strb r1, [r0, #24]!
    mov r1, #104
    add r0, r0, #4
    bl import_veneer_0001d0
    ldr r2, [r4, #28]
    add r1, r4, #24
    ldr r0, [r2], #8
    bl sub_002c1c
    mov r0, #2
    pop {r4, pc}

@ File offset 0x79e0.
.type sub_0079e0, %function
sub_0079e0:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_at_0079e0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x79e4.
.type sub_0079e4, %function
sub_0079e4:
#ifdef CRO_USE_CPP
    cpp_body team_select_empty_callback_at_0007f0, 4
#else
    bx lr
#endif

@ File offset 0x79e8.
.type sub_0079e8, %function
sub_0079e8:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_0_at_00377c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x79f0.
.type sub_0079f0, %function
sub_0079f0:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_loaded_at_0079f0, 0x8
#else
    ldr r0, [r0, #212]
    b import_veneer_0005c0
#endif

@ File offset 0x79f8.
.type sub_0079f8, %function
sub_0079f8:
    push {r4, lr}
    ldr r0, [r0, #212]
    mov r4, #4
    bl import_veneer_0005c0
    mov r1, r4
    bl import_veneer_0007c0
    mov r0, r1
    pop {r4, pc}

@ File offset 0x7a18.
.type sub_007a18, %function
sub_007a18:
#ifdef CRO_USE_CPP
    cpp_body team_select_return_1_at_00080c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7a20.
.type sub_007a20, %function
sub_007a20:
    push {r4, lr}
    ldrb r2, [r0, #16]
    sub r4, r0, #128
    mov r0, r1
    cmp r2, #0
    beq .Lloc_007a40

@ File offset 0x7a38.
.Lloc_007a38:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x7a40.
.Lloc_007a40:
    mov r2, #0
    mov r1, #32
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_007a38
    mov r0, r4
    bl import_veneer_0003d8
    mov r1, #0
    nop {0}
    bl import_veneer_000428
    mov r0, #0
    pop {r4, pc}

@ File offset 0x7a74.
.type sub_007a74, %function
sub_007a74:
    sub r0, r0, #128
    push {r4, lr}
    ldrb r2, [r0, #144]
    cmp r2, #0
    cmpeq r1, #0
    movne r0, #1
    bne .Lloc_007aac
    mov r1, #0
    strb r1, [r0, #145]
    mov r1, #1
    strb r1, [r0, #144]
    mov r1, #0
    bl import_veneer_000430
    mov r0, #0

@ File offset 0x7aac.
.Lloc_007aac:
    pop {r4, pc}

@ File offset 0x7ab0.
.type sub_007ab0, %function
sub_007ab0:
    push {r4, lr}
    ldrb r2, [r0, #16]
    sub r4, r0, #128
    mov r0, r1
    cmp r2, #0
    beq .Lloc_007ad0

@ File offset 0x7ac8.
.Lloc_007ac8:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x7ad0.
.Lloc_007ad0:
    mov r2, #0
    mov r1, #16
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_007ac8
    mov r0, r4
    bl import_veneer_0003d8
    ldr r1, [r4, #156]
    nop {0}
    bl import_veneer_000518
    cmp r0, #0
    nop {0}
    beq .Lloc_007ac8
    mov r0, r4
    bl import_veneer_0003d8
    ldr r1, [r4, #156]
    nop {0}
    bl import_veneer_000428
    mov r0, #0
    pop {r4, pc}

@ File offset 0x7b24.
.type sub_007b24, %function
sub_007b24:
    sub r0, r0, #128
    push {r4, lr}
    ldrb r2, [r0, #144]
    cmp r2, #0
    movne r0, #1
    bne .Lloc_007b4c
    strb r1, [r0, #145]
    mov r1, #1
    bl sub_005d24
    mov r0, #0

@ File offset 0x7b4c.
.Lloc_007b4c:
    pop {r4, pc}

@ File offset 0x7b50.
.type sub_007b50, %function
sub_007b50:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_007bdc
    and r5, r1, #255
    mov r1, #0
    mov r0, r4
    bl import_veneer_000398
    mov r7, r0
    mov r0, r4
    bl import_veneer_0003a0
    mov r1, #0
    bl import_veneer_0003a8
    add r1, r4, r5, lsl #3
    mov r3, r0
    ldr r1, [r1, #148]
    mov r2, #37
    mov r0, r7
    bl import_veneer_000520
    movs r6, r0
    bne .Lloc_007bbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7bbc.
.Lloc_007bbc:
    ldr r0, [r4, #140]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000528
    ldr r0, [r4, #140]
    nop {0}
    bl import_veneer_000530
    str r5, [r4, #156]

@ File offset 0x7bdc.
.Lloc_007bdc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7be0.
.type sub_007be0, %function
sub_007be0:
    push {r4, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #16]
    cmp r0, #0
    mov r0, #1
    strbeq r1, [r4, #145]
    strbeq r0, [r4, #144]
    bne .Lloc_007c24
    mov r0, r4
    bl import_veneer_0005a8
    cmp r0, #0
    beq .Lloc_007c20
    mov r0, r4
    bl import_veneer_0005a8
    mov r1, #0
    bl import_veneer_000430

@ File offset 0x7c20.
.Lloc_007c20:
    mov r0, #0

@ File offset 0x7c24.
.Lloc_007c24:
    pop {r4, pc}

@ File offset 0x7c28.
.type sub_007c28, %function
sub_007c28:
    sub r0, r0, #128
    ldrb r2, [r0, #144]
    cmp r2, #0
    bne .Lloc_007c40
    and r1, r1, #255
    b sub_005bc4

@ File offset 0x7c40.
.Lloc_007c40:
    bx lr

@ File offset 0x7c44.
.type sub_007c44, %function
sub_007c44:
    cmp r1, #1
    sub r0, r0, #132
    mov r2, #0
    beq .Lloc_007c68
    cmp r1, #0
    bne .Lloc_007c6c
    ldrb r1, [r0, #148]
    cmp r1, #0
    bne .Lloc_007c6c

@ File offset 0x7c68.
.Lloc_007c68:
    strb r2, [r0, #147]

@ File offset 0x7c6c.
.Lloc_007c6c:
    bx lr

@ File offset 0x7c70.
.type sub_007c70, %function
sub_007c70:
    ldr r2, .Lloc_007d00
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r0, #-132]
    stm r5, {r1, r3}
    sub r4, r0, #132
    ldr r0, [r0, #28]
    bl import_veneer_000470
    ldr r0, [r4, #160]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007cb8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x7cb8.
.Lloc_007cb8:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_007cd4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x7cd4.
.Lloc_007cd4:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    nop {0}
    bl import_veneer_000488
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x7d00.
.Lloc_007d00:
    .fill 0x4, 1, 0x00

@ File offset 0x7d04.
.type sub_007d04, %function
sub_007d04:
    ldr r3, .Lloc_007d88
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    add r1, r3, #104
    add r2, r3, #140
    str r3, [r0, #-132]
    stm r5, {r1, r2}
    sub r4, r0, #132
    ldr r0, [r0, #28]
    bl import_veneer_000470
    ldr r0, [r4, #160]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007d4c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x7d4c.
.Lloc_007d4c:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_007d68
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x7d68.
.Lloc_007d68:
    mov r0, r4
    bl import_veneer_000478
    mov r0, r4
    nop {0}
    bl import_veneer_000480
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000488

@ File offset 0x7d88.
.Lloc_007d88:
    .fill 0x4, 1, 0x00

@ File offset 0x7d8c.
.type sub_007d8c, %function
sub_007d8c:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    mov r5, r1
    ldr r0, [r0, #8]
    cmp r0, r5
    bhi .Lloc_007dbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7dbc.
.Lloc_007dbc:
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r6, [r0, #28]
    cmp r6, #0
    bne .Lloc_007de4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c8

@ File offset 0x7de4.
.Lloc_007de4:
    ldr r0, [r4, #28]
    rsb r1, r5, r5, lsl #3
    add r1, r1, #12
    add r5, r0, r1
    mov r4, #0

@ File offset 0x7df8.
.Lloc_007df8:
    add r0, r5, r4
    mov r1, r4
    ldrsb r2, [r0, #1]
    mov r0, r6
    bl sub_0042b4
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_007df8
    pop {r4, r5, r6, pc}

@ File offset 0x7e1c.
.type sub_007e1c, %function
sub_007e1c:
    ldr r2, [r0, #4]
    mov r1, #1
    strb r1, [r2, #112]
    ldr r0, [r0, #4]
    ldrb r2, [r0, #113]
    cmp r2, #0
    strbeq r1, [r0, #113]
    bx lr

@ File offset 0x7e3c.
.type sub_007e3c, %function
sub_007e3c:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    ldr r0, [r0]
    ldr r0, [r0, #20]
    bl import_veneer_000590
    ldr r1, [r4, #28]
    mov r0, #2
    strb r0, [r1, #113]
    pop {r4, pc}

@ File offset 0x7e64.
.type sub_007e64, %function
sub_007e64:
#ifdef CRO_USE_CPP
    cpp_body team_select_forward_adjusted_at_007e64, 0x8
#else
    sub r0, r0, #24
    b import_veneer_000188
#endif

@ File offset 0x7e6c.
.type sub_007e6c, %function
sub_007e6c:
#ifdef CRO_USE_CPP
    cpp_body team_select_sub_constant, 8
#else
    sub r0, r0, #24
    bx lr
#endif

@ File offset 0x7e74.
.type sub_007e74, %function
sub_007e74:
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r2
    mov r0, sp
    bl import_veneer_0006f8
    mov r1, r5
    mov r0, sp
    bl import_veneer_000700
    bl import_veneer_000708
    mov r1, sp
    bl import_veneer_000710
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    bl import_veneer_000718
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7ebc.
.type sub_007ebc, %function
sub_007ebc:
    push {r4, r5, lr}
    sub sp, sp, #12
    sub r4, r0, #24
    mov r5, r1
    mov r0, sp
    bl import_veneer_0006f8
    mov r1, r5
    mov r0, sp
    bl import_veneer_000720
    bl import_veneer_000708
    mov r1, sp
    bl import_veneer_000710
    mov r0, #1
    strb r0, [r4, #16]
    mov r0, sp
    bl import_veneer_000718
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7f04.
.type sub_007f04, %function
sub_007f04:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r5, [sp, #16]
    mov r6, r3
    cmp r5, #0
    moveq r0, #3
    streq r0, [r4, #20]
    beq .Lloc_007f68
    bl import_veneer_0002c8
    ldr r0, [r0, #36]
    mov r2, #256
    mov r1, r6
    ldr r0, [r0, #44]
    bl import_veneer_000728
    mov r0, #2
    str r0, [r4, #20]
    ldr r0, [r4, #32]
    bl import_veneer_0001a8
    ldr ip, [r4, #52]
    mov r3, r5
    mov r2, r6
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, ip
    b import_veneer_000730

@ File offset 0x7f68.
.Lloc_007f68:
    pop {r4, r5, r6, pc}

@ File offset 0x7f6c.
.type sub_007f6c, %function
sub_007f6c:
#ifdef CRO_USE_CPP
    cpp_body team_select_field_access_at_007f6c_void, 0xc
#else
    mov r1, #1
    strb r1, [r0, #-8]
    bx lr
#endif

@ File offset 0x7f78.
.type sub_007f78, %function
sub_007f78:
#ifdef CRO_USE_CPP
    cpp_body team_select_set_indirect_byte_18_via_4_at_007f78, 16
#else
    ldr r0, [r0, #4]
    mov r1, #1
    strb r1, [r0, #24]
    bx lr
#endif

@ File offset 0x7f88.
.type sub_007f88, %function
sub_007f88:
    push {r4, r5}
    ldr r4, [r0, #4]
    mov ip, #2
    mov r3, r2
    rsb r2, r1, r1, lsl #3
    strb ip, [r4, #24]
    ldr ip, [r0, #4]
    str r1, [ip, #28]
    ldr r0, [r0, #4]
    pop {r4, r5}
    mov r1, r3
    add r0, r0, #32
    b import_veneer_000728

@ File offset 0x7fbc.
.type sub_007fbc, %function
sub_007fbc:
#ifdef CRO_USE_CPP
    cpp_body team_select_set_indirect_byte_18_via_4_at_007fbc, 16
#else
    ldr r0, [r0, #4]
    mov r1, #3
    strb r1, [r0, #24]
    bx lr
#endif

@ File offset 0x7fcc.
.type sub_007fcc, %function
sub_007fcc:
#ifdef CRO_USE_CPP
    cpp_body team_select_set_indirect_byte_18_via_4_at_007fcc, 16
#else
    ldr r0, [r0, #4]
    mov r1, #4
    strb r1, [r0, #24]
    bx lr
#endif

@ File offset 0x7fdc.
.type sub_007fdc, %function
sub_007fdc:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_007fdc, 0x2c0
    .set .Lloc_008040, sub_007fdc + 0x64
    .set .Lloc_008070, sub_007fdc + 0x94
    .set .Lloc_008098, sub_007fdc + 0xbc
    .set .Lloc_0080ec, sub_007fdc + 0x110
    .set .Lloc_00811c, sub_007fdc + 0x140
    .set .Lloc_008144, sub_007fdc + 0x168
    .set .Lloc_008198, sub_007fdc + 0x1bc
    .set .Lloc_0081c8, sub_007fdc + 0x1ec
    .set .Lloc_0081f8, sub_007fdc + 0x21c
    .set .Lliteral_008200, sub_007fdc + 0x224
    .set .Lliteral_008204, sub_007fdc + 0x228
    .set .Lloc_008208, sub_007fdc + 0x22c
    .set .Lloc_00820c, sub_007fdc + 0x230
    .set .Lloc_008210, sub_007fdc + 0x234
    .set .Lloc_008214, sub_007fdc + 0x238
    .set .Ldata_008218, sub_007fdc + 0x23c
    .set .Lloc_008228, sub_007fdc + 0x24c
    .set .Lloc_00822c, sub_007fdc + 0x250
    .set .Lloc_008230, sub_007fdc + 0x254
    .set .Lloc_008234, sub_007fdc + 0x258
    .set .Ldata_008238, sub_007fdc + 0x25c
    .set .Lloc_008254, sub_007fdc + 0x278
    .set .Lloc_008258, sub_007fdc + 0x27c
    .set .Lloc_00825c, sub_007fdc + 0x280
    .set .Lloc_008260, sub_007fdc + 0x284
    .set .Ldata_008264, sub_007fdc + 0x288
    .set .Lloc_008298, sub_007fdc + 0x2bc
#else
    ldr r0, .Lloc_008208
    vldr s0, .Lliteral_008200
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00820c
    ldr r4, .Lliteral_008204
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008098
    ldr r0, .Lloc_00820c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008098
    ldr r0, .Lloc_008210
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008070
    ldr r0, .Lloc_008210
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008070
    ldr r1, .Lloc_008214
    add r0, pc, #472  @ .Ldata_008218
    str r4, [r1]

@ File offset 0x8040.
.Lloc_008040:
    ldr r2, [r1]
    ldr r3, .Lliteral_008204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008040
    ldr r0, .Lloc_008210
    bl import_veneer_0007d0

@ File offset 0x8070.
.Lloc_008070:
    ldr r0, .Lloc_008214
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008228
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00820c
    bl import_veneer_0007d0

@ File offset 0x8098.
.Lloc_008098:
    ldr r0, .Lloc_00822c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008144
    ldr r0, .Lloc_00822c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008144
    ldr r0, .Lloc_008230
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00811c
    ldr r0, .Lloc_008230
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00811c
    ldr r1, .Lloc_008234
    add r0, pc, #332  @ .Ldata_008238
    str r4, [r1]

@ File offset 0x80ec.
.Lloc_0080ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_008204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0080ec
    ldr r0, .Lloc_008230
    bl import_veneer_0007d0

@ File offset 0x811c.
.Lloc_00811c:
    ldr r0, .Lloc_008234
    ldr r1, .Lloc_008228
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008254
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00822c
    bl import_veneer_0007d0

@ File offset 0x8144.
.Lloc_008144:
    ldr r0, .Lloc_008258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081f8
    ldr r0, .Lloc_008258
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0081f8
    ldr r0, .Lloc_00825c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081c8
    ldr r0, .Lloc_00825c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0081c8
    ldr r1, .Lloc_008260
    add r0, pc, #204  @ .Ldata_008264
    str r4, [r1]

@ File offset 0x8198.
.Lloc_008198:
    ldr r2, [r1]
    ldr r3, .Lliteral_008204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008198
    ldr r0, .Lloc_00825c
    bl import_veneer_0007d0

@ File offset 0x81c8.
.Lloc_0081c8:
    ldr r0, .Lloc_008260
    ldr r1, .Lloc_008254
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008298
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008258
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x81f8.
.Lloc_0081f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8200.
.Lliteral_008200:
    .word 0x3f32b8c3

@ File offset 0x8204.
.Lliteral_008204:
    .word 0x01000193

@ File offset 0x8208.
.Lloc_008208:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x820c.
.Lloc_00820c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8210.
.Lloc_008210:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8214.
.Lloc_008214:
    .fill 0x4, 1, 0x00

@ File offset 0x8218.
.Ldata_008218:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8228.
.Lloc_008228:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x822c.
.Lloc_00822c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8230.
.Lloc_008230:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8234.
.Lloc_008234:
    .fill 0x4, 1, 0x00

@ File offset 0x8238.
.Ldata_008238:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8254.
.Lloc_008254:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8258.
.Lloc_008258:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x825c.
.Lloc_00825c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8260.
.Lloc_008260:
    .fill 0x4, 1, 0x00

@ File offset 0x8264.
.Ldata_008264:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8298.
.Lloc_008298:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x829c.
.type sub_00829c, %function
sub_00829c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00829c, 0x2c0
    .set .Lloc_008300, sub_00829c + 0x64
    .set .Lloc_008330, sub_00829c + 0x94
    .set .Lloc_008358, sub_00829c + 0xbc
    .set .Lloc_0083ac, sub_00829c + 0x110
    .set .Lloc_0083dc, sub_00829c + 0x140
    .set .Lloc_008404, sub_00829c + 0x168
    .set .Lloc_008458, sub_00829c + 0x1bc
    .set .Lloc_008488, sub_00829c + 0x1ec
    .set .Lloc_0084b8, sub_00829c + 0x21c
    .set .Lliteral_0084c0, sub_00829c + 0x224
    .set .Lliteral_0084c4, sub_00829c + 0x228
    .set .Lloc_0084c8, sub_00829c + 0x22c
    .set .Lloc_0084cc, sub_00829c + 0x230
    .set .Lloc_0084d0, sub_00829c + 0x234
    .set .Lloc_0084d4, sub_00829c + 0x238
    .set .Ldata_0084d8, sub_00829c + 0x23c
    .set .Lloc_0084e8, sub_00829c + 0x24c
    .set .Lloc_0084ec, sub_00829c + 0x250
    .set .Lloc_0084f0, sub_00829c + 0x254
    .set .Lloc_0084f4, sub_00829c + 0x258
    .set .Ldata_0084f8, sub_00829c + 0x25c
    .set .Lloc_008514, sub_00829c + 0x278
    .set .Lloc_008518, sub_00829c + 0x27c
    .set .Lloc_00851c, sub_00829c + 0x280
    .set .Lloc_008520, sub_00829c + 0x284
    .set .Ldata_008524, sub_00829c + 0x288
    .set .Lloc_008558, sub_00829c + 0x2bc
#else
    ldr r0, .Lloc_0084c8
    vldr s0, .Lliteral_0084c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0084cc
    ldr r4, .Lliteral_0084c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008358
    ldr r0, .Lloc_0084cc
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008358
    ldr r0, .Lloc_0084d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008330
    ldr r0, .Lloc_0084d0
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008330
    ldr r1, .Lloc_0084d4
    add r0, pc, #472  @ .Ldata_0084d8
    str r4, [r1]

@ File offset 0x8300.
.Lloc_008300:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008300
    ldr r0, .Lloc_0084d0
    bl import_veneer_0007d0

@ File offset 0x8330.
.Lloc_008330:
    ldr r0, .Lloc_0084d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_0084e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0084cc
    bl import_veneer_0007d0

@ File offset 0x8358.
.Lloc_008358:
    ldr r0, .Lloc_0084ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008404
    ldr r0, .Lloc_0084ec
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008404
    ldr r0, .Lloc_0084f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0083dc
    ldr r0, .Lloc_0084f0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0083dc
    ldr r1, .Lloc_0084f4
    add r0, pc, #332  @ .Ldata_0084f8
    str r4, [r1]

@ File offset 0x83ac.
.Lloc_0083ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0083ac
    ldr r0, .Lloc_0084f0
    bl import_veneer_0007d0

@ File offset 0x83dc.
.Lloc_0083dc:
    ldr r0, .Lloc_0084f4
    ldr r1, .Lloc_0084e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008514
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0084ec
    bl import_veneer_0007d0

@ File offset 0x8404.
.Lloc_008404:
    ldr r0, .Lloc_008518
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0084b8
    ldr r0, .Lloc_008518
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0084b8
    ldr r0, .Lloc_00851c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008488
    ldr r0, .Lloc_00851c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008488
    ldr r1, .Lloc_008520
    add r0, pc, #204  @ .Ldata_008524
    str r4, [r1]

@ File offset 0x8458.
.Lloc_008458:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008458
    ldr r0, .Lloc_00851c
    bl import_veneer_0007d0

@ File offset 0x8488.
.Lloc_008488:
    ldr r0, .Lloc_008520
    ldr r1, .Lloc_008514
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008558
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008518
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x84b8.
.Lloc_0084b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x84c0.
.Lliteral_0084c0:
    .word 0x3f32b8c3

@ File offset 0x84c4.
.Lliteral_0084c4:
    .word 0x01000193

@ File offset 0x84c8.
.Lloc_0084c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x84cc.
.Lloc_0084cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x84d0.
.Lloc_0084d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x84d4.
.Lloc_0084d4:
    .fill 0x4, 1, 0x00

@ File offset 0x84d8.
.Ldata_0084d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x84e8.
.Lloc_0084e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x84ec.
.Lloc_0084ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x84f0.
.Lloc_0084f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x84f4.
.Lloc_0084f4:
    .fill 0x4, 1, 0x00

@ File offset 0x84f8.
.Ldata_0084f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8514.
.Lloc_008514:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8518.
.Lloc_008518:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x851c.
.Lloc_00851c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8520.
.Lloc_008520:
    .fill 0x4, 1, 0x00

@ File offset 0x8524.
.Ldata_008524:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8558.
.Lloc_008558:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x855c.
.type sub_00855c, %function
sub_00855c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00855c, 0x2c0
    .set .Lloc_0085c0, sub_00855c + 0x64
    .set .Lloc_0085f0, sub_00855c + 0x94
    .set .Lloc_008618, sub_00855c + 0xbc
    .set .Lloc_00866c, sub_00855c + 0x110
    .set .Lloc_00869c, sub_00855c + 0x140
    .set .Lloc_0086c4, sub_00855c + 0x168
    .set .Lloc_008718, sub_00855c + 0x1bc
    .set .Lloc_008748, sub_00855c + 0x1ec
    .set .Lloc_008778, sub_00855c + 0x21c
    .set .Lliteral_008780, sub_00855c + 0x224
    .set .Lliteral_008784, sub_00855c + 0x228
    .set .Lloc_008788, sub_00855c + 0x22c
    .set .Lloc_00878c, sub_00855c + 0x230
    .set .Lloc_008790, sub_00855c + 0x234
    .set .Lloc_008794, sub_00855c + 0x238
    .set .Ldata_008798, sub_00855c + 0x23c
    .set .Lloc_0087a8, sub_00855c + 0x24c
    .set .Lloc_0087ac, sub_00855c + 0x250
    .set .Lloc_0087b0, sub_00855c + 0x254
    .set .Lloc_0087b4, sub_00855c + 0x258
    .set .Ldata_0087b8, sub_00855c + 0x25c
    .set .Lloc_0087d4, sub_00855c + 0x278
    .set .Lloc_0087d8, sub_00855c + 0x27c
    .set .Lloc_0087dc, sub_00855c + 0x280
    .set .Lloc_0087e0, sub_00855c + 0x284
    .set .Ldata_0087e4, sub_00855c + 0x288
    .set .Lloc_008818, sub_00855c + 0x2bc
#else
    ldr r0, .Lloc_008788
    vldr s0, .Lliteral_008780
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00878c
    ldr r4, .Lliteral_008784
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008618
    ldr r0, .Lloc_00878c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008618
    ldr r0, .Lloc_008790
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0085f0
    ldr r0, .Lloc_008790
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_0085f0
    ldr r1, .Lloc_008794
    add r0, pc, #472  @ .Ldata_008798
    str r4, [r1]

@ File offset 0x85c0.
.Lloc_0085c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_008784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0085c0
    ldr r0, .Lloc_008790
    bl import_veneer_0007d0

@ File offset 0x85f0.
.Lloc_0085f0:
    ldr r0, .Lloc_008794
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_0087a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00878c
    bl import_veneer_0007d0

@ File offset 0x8618.
.Lloc_008618:
    ldr r0, .Lloc_0087ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086c4
    ldr r0, .Lloc_0087ac
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0086c4
    ldr r0, .Lloc_0087b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00869c
    ldr r0, .Lloc_0087b0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00869c
    ldr r1, .Lloc_0087b4
    add r0, pc, #332  @ .Ldata_0087b8
    str r4, [r1]

@ File offset 0x866c.
.Lloc_00866c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00866c
    ldr r0, .Lloc_0087b0
    bl import_veneer_0007d0

@ File offset 0x869c.
.Lloc_00869c:
    ldr r0, .Lloc_0087b4
    ldr r1, .Lloc_0087a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_0087d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0087ac
    bl import_veneer_0007d0

@ File offset 0x86c4.
.Lloc_0086c4:
    ldr r0, .Lloc_0087d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008778
    ldr r0, .Lloc_0087d8
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008778
    ldr r0, .Lloc_0087dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008748
    ldr r0, .Lloc_0087dc
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008748
    ldr r1, .Lloc_0087e0
    add r0, pc, #204  @ .Ldata_0087e4
    str r4, [r1]

@ File offset 0x8718.
.Lloc_008718:
    ldr r2, [r1]
    ldr r3, .Lliteral_008784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008718
    ldr r0, .Lloc_0087dc
    bl import_veneer_0007d0

@ File offset 0x8748.
.Lloc_008748:
    ldr r0, .Lloc_0087e0
    ldr r1, .Lloc_0087d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008818
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0087d8
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x8778.
.Lloc_008778:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8780.
.Lliteral_008780:
    .word 0x3f32b8c3

@ File offset 0x8784.
.Lliteral_008784:
    .word 0x01000193

@ File offset 0x8788.
.Lloc_008788:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x878c.
.Lloc_00878c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8790.
.Lloc_008790:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8794.
.Lloc_008794:
    .fill 0x4, 1, 0x00

@ File offset 0x8798.
.Ldata_008798:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x87a8.
.Lloc_0087a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x87ac.
.Lloc_0087ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x87b0.
.Lloc_0087b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x87b4.
.Lloc_0087b4:
    .fill 0x4, 1, 0x00

@ File offset 0x87b8.
.Ldata_0087b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x87d4.
.Lloc_0087d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x87d8.
.Lloc_0087d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x87dc.
.Lloc_0087dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x87e0.
.Lloc_0087e0:
    .fill 0x4, 1, 0x00

@ File offset 0x87e4.
.Ldata_0087e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8818.
.Lloc_008818:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x881c.
.type sub_00881c, %function
sub_00881c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00881c, 0x2c0
    .set .Lloc_008880, sub_00881c + 0x64
    .set .Lloc_0088b0, sub_00881c + 0x94
    .set .Lloc_0088d8, sub_00881c + 0xbc
    .set .Lloc_00892c, sub_00881c + 0x110
    .set .Lloc_00895c, sub_00881c + 0x140
    .set .Lloc_008984, sub_00881c + 0x168
    .set .Lloc_0089d8, sub_00881c + 0x1bc
    .set .Lloc_008a08, sub_00881c + 0x1ec
    .set .Lloc_008a38, sub_00881c + 0x21c
    .set .Lliteral_008a40, sub_00881c + 0x224
    .set .Lliteral_008a44, sub_00881c + 0x228
    .set .Lloc_008a48, sub_00881c + 0x22c
    .set .Lloc_008a4c, sub_00881c + 0x230
    .set .Lloc_008a50, sub_00881c + 0x234
    .set .Lloc_008a54, sub_00881c + 0x238
    .set .Ldata_008a58, sub_00881c + 0x23c
    .set .Lloc_008a68, sub_00881c + 0x24c
    .set .Lloc_008a6c, sub_00881c + 0x250
    .set .Lloc_008a70, sub_00881c + 0x254
    .set .Lloc_008a74, sub_00881c + 0x258
    .set .Ldata_008a78, sub_00881c + 0x25c
    .set .Lloc_008a94, sub_00881c + 0x278
    .set .Lloc_008a98, sub_00881c + 0x27c
    .set .Lloc_008a9c, sub_00881c + 0x280
    .set .Lloc_008aa0, sub_00881c + 0x284
    .set .Ldata_008aa4, sub_00881c + 0x288
    .set .Lloc_008ad8, sub_00881c + 0x2bc
#else
    ldr r0, .Lloc_008a48
    vldr s0, .Lliteral_008a40
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008a4c
    ldr r4, .Lliteral_008a44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0088d8
    ldr r0, .Lloc_008a4c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_0088d8
    ldr r0, .Lloc_008a50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0088b0
    ldr r0, .Lloc_008a50
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_0088b0
    ldr r1, .Lloc_008a54
    add r0, pc, #472  @ .Ldata_008a58
    str r4, [r1]

@ File offset 0x8880.
.Lloc_008880:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008880
    ldr r0, .Lloc_008a50
    bl import_veneer_0007d0

@ File offset 0x88b0.
.Lloc_0088b0:
    ldr r0, .Lloc_008a54
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008a68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008a4c
    bl import_veneer_0007d0

@ File offset 0x88d8.
.Lloc_0088d8:
    ldr r0, .Lloc_008a6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008984
    ldr r0, .Lloc_008a6c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008984
    ldr r0, .Lloc_008a70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00895c
    ldr r0, .Lloc_008a70
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00895c
    ldr r1, .Lloc_008a74
    add r0, pc, #332  @ .Ldata_008a78
    str r4, [r1]

@ File offset 0x892c.
.Lloc_00892c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00892c
    ldr r0, .Lloc_008a70
    bl import_veneer_0007d0

@ File offset 0x895c.
.Lloc_00895c:
    ldr r0, .Lloc_008a74
    ldr r1, .Lloc_008a68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008a94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008a6c
    bl import_veneer_0007d0

@ File offset 0x8984.
.Lloc_008984:
    ldr r0, .Lloc_008a98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a38
    ldr r0, .Lloc_008a98
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008a38
    ldr r0, .Lloc_008a9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a08
    ldr r0, .Lloc_008a9c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008a08
    ldr r1, .Lloc_008aa0
    add r0, pc, #204  @ .Ldata_008aa4
    str r4, [r1]

@ File offset 0x89d8.
.Lloc_0089d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0089d8
    ldr r0, .Lloc_008a9c
    bl import_veneer_0007d0

@ File offset 0x8a08.
.Lloc_008a08:
    ldr r0, .Lloc_008aa0
    ldr r1, .Lloc_008a94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008ad8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008a98
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x8a38.
.Lloc_008a38:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8a40.
.Lliteral_008a40:
    .word 0x3f32b8c3

@ File offset 0x8a44.
.Lliteral_008a44:
    .word 0x01000193

@ File offset 0x8a48.
.Lloc_008a48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8a4c.
.Lloc_008a4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8a50.
.Lloc_008a50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8a54.
.Lloc_008a54:
    .fill 0x4, 1, 0x00

@ File offset 0x8a58.
.Ldata_008a58:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8a68.
.Lloc_008a68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8a6c.
.Lloc_008a6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8a70.
.Lloc_008a70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8a74.
.Lloc_008a74:
    .fill 0x4, 1, 0x00

@ File offset 0x8a78.
.Ldata_008a78:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8a94.
.Lloc_008a94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8a98.
.Lloc_008a98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8a9c.
.Lloc_008a9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8aa0.
.Lloc_008aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x8aa4.
.Ldata_008aa4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8ad8.
.Lloc_008ad8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8adc.
.type sub_008adc, %function
sub_008adc:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_008adc, 0x2c0
    .set .Lloc_008b40, sub_008adc + 0x64
    .set .Lloc_008b70, sub_008adc + 0x94
    .set .Lloc_008b98, sub_008adc + 0xbc
    .set .Lloc_008bec, sub_008adc + 0x110
    .set .Lloc_008c1c, sub_008adc + 0x140
    .set .Lloc_008c44, sub_008adc + 0x168
    .set .Lloc_008c98, sub_008adc + 0x1bc
    .set .Lloc_008cc8, sub_008adc + 0x1ec
    .set .Lloc_008cf8, sub_008adc + 0x21c
    .set .Lliteral_008d00, sub_008adc + 0x224
    .set .Lliteral_008d04, sub_008adc + 0x228
    .set .Lloc_008d08, sub_008adc + 0x22c
    .set .Lloc_008d0c, sub_008adc + 0x230
    .set .Lloc_008d10, sub_008adc + 0x234
    .set .Lloc_008d14, sub_008adc + 0x238
    .set .Ldata_008d18, sub_008adc + 0x23c
    .set .Lloc_008d28, sub_008adc + 0x24c
    .set .Lloc_008d2c, sub_008adc + 0x250
    .set .Lloc_008d30, sub_008adc + 0x254
    .set .Lloc_008d34, sub_008adc + 0x258
    .set .Ldata_008d38, sub_008adc + 0x25c
    .set .Lloc_008d54, sub_008adc + 0x278
    .set .Lloc_008d58, sub_008adc + 0x27c
    .set .Lloc_008d5c, sub_008adc + 0x280
    .set .Lloc_008d60, sub_008adc + 0x284
    .set .Ldata_008d64, sub_008adc + 0x288
    .set .Lloc_008d98, sub_008adc + 0x2bc
#else
    ldr r0, .Lloc_008d08
    vldr s0, .Lliteral_008d00
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008d0c
    ldr r4, .Lliteral_008d04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008b98
    ldr r0, .Lloc_008d0c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008b98
    ldr r0, .Lloc_008d10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008b70
    ldr r0, .Lloc_008d10
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008b70
    ldr r1, .Lloc_008d14
    add r0, pc, #472  @ .Ldata_008d18
    str r4, [r1]

@ File offset 0x8b40.
.Lloc_008b40:
    ldr r2, [r1]
    ldr r3, .Lliteral_008d04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008b40
    ldr r0, .Lloc_008d10
    bl import_veneer_0007d0

@ File offset 0x8b70.
.Lloc_008b70:
    ldr r0, .Lloc_008d14
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008d28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008d0c
    bl import_veneer_0007d0

@ File offset 0x8b98.
.Lloc_008b98:
    ldr r0, .Lloc_008d2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c44
    ldr r0, .Lloc_008d2c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008c44
    ldr r0, .Lloc_008d30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c1c
    ldr r0, .Lloc_008d30
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008c1c
    ldr r1, .Lloc_008d34
    add r0, pc, #332  @ .Ldata_008d38
    str r4, [r1]

@ File offset 0x8bec.
.Lloc_008bec:
    ldr r2, [r1]
    ldr r3, .Lliteral_008d04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008bec
    ldr r0, .Lloc_008d30
    bl import_veneer_0007d0

@ File offset 0x8c1c.
.Lloc_008c1c:
    ldr r0, .Lloc_008d34
    ldr r1, .Lloc_008d28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008d54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008d2c
    bl import_veneer_0007d0

@ File offset 0x8c44.
.Lloc_008c44:
    ldr r0, .Lloc_008d58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008cf8
    ldr r0, .Lloc_008d58
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008cf8
    ldr r0, .Lloc_008d5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008cc8
    ldr r0, .Lloc_008d5c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008cc8
    ldr r1, .Lloc_008d60
    add r0, pc, #204  @ .Ldata_008d64
    str r4, [r1]

@ File offset 0x8c98.
.Lloc_008c98:
    ldr r2, [r1]
    ldr r3, .Lliteral_008d04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008c98
    ldr r0, .Lloc_008d5c
    bl import_veneer_0007d0

@ File offset 0x8cc8.
.Lloc_008cc8:
    ldr r0, .Lloc_008d60
    ldr r1, .Lloc_008d54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008d98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008d58
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x8cf8.
.Lloc_008cf8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8d00.
.Lliteral_008d00:
    .word 0x3f32b8c3

@ File offset 0x8d04.
.Lliteral_008d04:
    .word 0x01000193

@ File offset 0x8d08.
.Lloc_008d08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8d0c.
.Lloc_008d0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8d10.
.Lloc_008d10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8d14.
.Lloc_008d14:
    .fill 0x4, 1, 0x00

@ File offset 0x8d18.
.Ldata_008d18:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8d28.
.Lloc_008d28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8d2c.
.Lloc_008d2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8d30.
.Lloc_008d30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8d34.
.Lloc_008d34:
    .fill 0x4, 1, 0x00

@ File offset 0x8d38.
.Ldata_008d38:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8d54.
.Lloc_008d54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8d58.
.Lloc_008d58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8d5c.
.Lloc_008d5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8d60.
.Lloc_008d60:
    .fill 0x4, 1, 0x00

@ File offset 0x8d64.
.Ldata_008d64:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8d98.
.Lloc_008d98:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8d9c.
.type sub_008d9c, %function
sub_008d9c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_008d9c, 0x2c0
    .set .Lloc_008e00, sub_008d9c + 0x64
    .set .Lloc_008e30, sub_008d9c + 0x94
    .set .Lloc_008e58, sub_008d9c + 0xbc
    .set .Lloc_008eac, sub_008d9c + 0x110
    .set .Lloc_008edc, sub_008d9c + 0x140
    .set .Lloc_008f04, sub_008d9c + 0x168
    .set .Lloc_008f58, sub_008d9c + 0x1bc
    .set .Lloc_008f88, sub_008d9c + 0x1ec
    .set .Lloc_008fb8, sub_008d9c + 0x21c
    .set .Lliteral_008fc0, sub_008d9c + 0x224
    .set .Lliteral_008fc4, sub_008d9c + 0x228
    .set .Lloc_008fc8, sub_008d9c + 0x22c
    .set .Lloc_008fcc, sub_008d9c + 0x230
    .set .Lloc_008fd0, sub_008d9c + 0x234
    .set .Lloc_008fd4, sub_008d9c + 0x238
    .set .Ldata_008fd8, sub_008d9c + 0x23c
    .set .Lloc_008fe8, sub_008d9c + 0x24c
    .set .Lloc_008fec, sub_008d9c + 0x250
    .set .Lloc_008ff0, sub_008d9c + 0x254
    .set .Lloc_008ff4, sub_008d9c + 0x258
    .set .Ldata_008ff8, sub_008d9c + 0x25c
    .set .Lloc_009014, sub_008d9c + 0x278
    .set .Lloc_009018, sub_008d9c + 0x27c
    .set .Lloc_00901c, sub_008d9c + 0x280
    .set .Lloc_009020, sub_008d9c + 0x284
    .set .Ldata_009024, sub_008d9c + 0x288
    .set .Lloc_009058, sub_008d9c + 0x2bc
#else
    ldr r0, .Lloc_008fc8
    vldr s0, .Lliteral_008fc0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008fcc
    ldr r4, .Lliteral_008fc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e58
    ldr r0, .Lloc_008fcc
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008e58
    ldr r0, .Lloc_008fd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e30
    ldr r0, .Lloc_008fd0
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_008e30
    ldr r1, .Lloc_008fd4
    add r0, pc, #472  @ .Ldata_008fd8
    str r4, [r1]

@ File offset 0x8e00.
.Lloc_008e00:
    ldr r2, [r1]
    ldr r3, .Lliteral_008fc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008e00
    ldr r0, .Lloc_008fd0
    bl import_veneer_0007d0

@ File offset 0x8e30.
.Lloc_008e30:
    ldr r0, .Lloc_008fd4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_008fe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008fcc
    bl import_veneer_0007d0

@ File offset 0x8e58.
.Lloc_008e58:
    ldr r0, .Lloc_008fec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f04
    ldr r0, .Lloc_008fec
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008f04
    ldr r0, .Lloc_008ff0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008edc
    ldr r0, .Lloc_008ff0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008edc
    ldr r1, .Lloc_008ff4
    add r0, pc, #332  @ .Ldata_008ff8
    str r4, [r1]

@ File offset 0x8eac.
.Lloc_008eac:
    ldr r2, [r1]
    ldr r3, .Lliteral_008fc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008eac
    ldr r0, .Lloc_008ff0
    bl import_veneer_0007d0

@ File offset 0x8edc.
.Lloc_008edc:
    ldr r0, .Lloc_008ff4
    ldr r1, .Lloc_008fe8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009014
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008fec
    bl import_veneer_0007d0

@ File offset 0x8f04.
.Lloc_008f04:
    ldr r0, .Lloc_009018
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008fb8
    ldr r0, .Lloc_009018
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008fb8
    ldr r0, .Lloc_00901c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f88
    ldr r0, .Lloc_00901c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008f88
    ldr r1, .Lloc_009020
    add r0, pc, #204  @ .Ldata_009024
    str r4, [r1]

@ File offset 0x8f58.
.Lloc_008f58:
    ldr r2, [r1]
    ldr r3, .Lliteral_008fc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008f58
    ldr r0, .Lloc_00901c
    bl import_veneer_0007d0

@ File offset 0x8f88.
.Lloc_008f88:
    ldr r0, .Lloc_009020
    ldr r1, .Lloc_009014
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009058
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009018
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x8fb8.
.Lloc_008fb8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8fc0.
.Lliteral_008fc0:
    .word 0x3f32b8c3

@ File offset 0x8fc4.
.Lliteral_008fc4:
    .word 0x01000193

@ File offset 0x8fc8.
.Lloc_008fc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8fcc.
.Lloc_008fcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8fd0.
.Lloc_008fd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8fd4.
.Lloc_008fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x8fd8.
.Ldata_008fd8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8fe8.
.Lloc_008fe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8fec.
.Lloc_008fec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8ff0.
.Lloc_008ff0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8ff4.
.Lloc_008ff4:
    .fill 0x4, 1, 0x00

@ File offset 0x8ff8.
.Ldata_008ff8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9014.
.Lloc_009014:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9018.
.Lloc_009018:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x901c.
.Lloc_00901c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9020.
.Lloc_009020:
    .fill 0x4, 1, 0x00

@ File offset 0x9024.
.Ldata_009024:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9058.
.Lloc_009058:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x905c.
.type sub_00905c, %function
sub_00905c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00905c, 0x2c0
    .set .Lloc_0090c0, sub_00905c + 0x64
    .set .Lloc_0090f0, sub_00905c + 0x94
    .set .Lloc_009118, sub_00905c + 0xbc
    .set .Lloc_00916c, sub_00905c + 0x110
    .set .Lloc_00919c, sub_00905c + 0x140
    .set .Lloc_0091c4, sub_00905c + 0x168
    .set .Lloc_009218, sub_00905c + 0x1bc
    .set .Lloc_009248, sub_00905c + 0x1ec
    .set .Lloc_009278, sub_00905c + 0x21c
    .set .Lliteral_009280, sub_00905c + 0x224
    .set .Lliteral_009284, sub_00905c + 0x228
    .set .Lloc_009288, sub_00905c + 0x22c
    .set .Lloc_00928c, sub_00905c + 0x230
    .set .Lloc_009290, sub_00905c + 0x234
    .set .Lloc_009294, sub_00905c + 0x238
    .set .Ldata_009298, sub_00905c + 0x23c
    .set .Lloc_0092a8, sub_00905c + 0x24c
    .set .Lloc_0092ac, sub_00905c + 0x250
    .set .Lloc_0092b0, sub_00905c + 0x254
    .set .Lloc_0092b4, sub_00905c + 0x258
    .set .Ldata_0092b8, sub_00905c + 0x25c
    .set .Lloc_0092d4, sub_00905c + 0x278
    .set .Lloc_0092d8, sub_00905c + 0x27c
    .set .Lloc_0092dc, sub_00905c + 0x280
    .set .Lloc_0092e0, sub_00905c + 0x284
    .set .Ldata_0092e4, sub_00905c + 0x288
    .set .Lloc_009318, sub_00905c + 0x2bc
#else
    ldr r0, .Lloc_009288
    vldr s0, .Lliteral_009280
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00928c
    ldr r4, .Lliteral_009284
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009118
    ldr r0, .Lloc_00928c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009118
    ldr r0, .Lloc_009290
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0090f0
    ldr r0, .Lloc_009290
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_0090f0
    ldr r1, .Lloc_009294
    add r0, pc, #472  @ .Ldata_009298
    str r4, [r1]

@ File offset 0x90c0.
.Lloc_0090c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_009284
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0090c0
    ldr r0, .Lloc_009290
    bl import_veneer_0007d0

@ File offset 0x90f0.
.Lloc_0090f0:
    ldr r0, .Lloc_009294
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_0092a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00928c
    bl import_veneer_0007d0

@ File offset 0x9118.
.Lloc_009118:
    ldr r0, .Lloc_0092ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0091c4
    ldr r0, .Lloc_0092ac
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0091c4
    ldr r0, .Lloc_0092b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00919c
    ldr r0, .Lloc_0092b0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00919c
    ldr r1, .Lloc_0092b4
    add r0, pc, #332  @ .Ldata_0092b8
    str r4, [r1]

@ File offset 0x916c.
.Lloc_00916c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009284
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00916c
    ldr r0, .Lloc_0092b0
    bl import_veneer_0007d0

@ File offset 0x919c.
.Lloc_00919c:
    ldr r0, .Lloc_0092b4
    ldr r1, .Lloc_0092a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_0092d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0092ac
    bl import_veneer_0007d0

@ File offset 0x91c4.
.Lloc_0091c4:
    ldr r0, .Lloc_0092d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009278
    ldr r0, .Lloc_0092d8
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009278
    ldr r0, .Lloc_0092dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009248
    ldr r0, .Lloc_0092dc
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009248
    ldr r1, .Lloc_0092e0
    add r0, pc, #204  @ .Ldata_0092e4
    str r4, [r1]

@ File offset 0x9218.
.Lloc_009218:
    ldr r2, [r1]
    ldr r3, .Lliteral_009284
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009218
    ldr r0, .Lloc_0092dc
    bl import_veneer_0007d0

@ File offset 0x9248.
.Lloc_009248:
    ldr r0, .Lloc_0092e0
    ldr r1, .Lloc_0092d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009318
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0092d8
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x9278.
.Lloc_009278:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9280.
.Lliteral_009280:
    .word 0x3f32b8c3

@ File offset 0x9284.
.Lliteral_009284:
    .word 0x01000193

@ File offset 0x9288.
.Lloc_009288:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x928c.
.Lloc_00928c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9290.
.Lloc_009290:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9294.
.Lloc_009294:
    .fill 0x4, 1, 0x00

@ File offset 0x9298.
.Ldata_009298:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x92a8.
.Lloc_0092a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x92ac.
.Lloc_0092ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x92b0.
.Lloc_0092b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x92b4.
.Lloc_0092b4:
    .fill 0x4, 1, 0x00

@ File offset 0x92b8.
.Ldata_0092b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x92d4.
.Lloc_0092d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x92d8.
.Lloc_0092d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x92dc.
.Lloc_0092dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x92e0.
.Lloc_0092e0:
    .fill 0x4, 1, 0x00

@ File offset 0x92e4.
.Ldata_0092e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9318.
.Lloc_009318:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x931c.
.type sub_00931c, %function
sub_00931c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00931c, 0x2c0
    .set .Lloc_009380, sub_00931c + 0x64
    .set .Lloc_0093b0, sub_00931c + 0x94
    .set .Lloc_0093d8, sub_00931c + 0xbc
    .set .Lloc_00942c, sub_00931c + 0x110
    .set .Lloc_00945c, sub_00931c + 0x140
    .set .Lloc_009484, sub_00931c + 0x168
    .set .Lloc_0094d8, sub_00931c + 0x1bc
    .set .Lloc_009508, sub_00931c + 0x1ec
    .set .Lloc_009538, sub_00931c + 0x21c
    .set .Lliteral_009540, sub_00931c + 0x224
    .set .Lliteral_009544, sub_00931c + 0x228
    .set .Lloc_009548, sub_00931c + 0x22c
    .set .Lloc_00954c, sub_00931c + 0x230
    .set .Lloc_009550, sub_00931c + 0x234
    .set .Lloc_009554, sub_00931c + 0x238
    .set .Ldata_009558, sub_00931c + 0x23c
    .set .Lloc_009568, sub_00931c + 0x24c
    .set .Lloc_00956c, sub_00931c + 0x250
    .set .Lloc_009570, sub_00931c + 0x254
    .set .Lloc_009574, sub_00931c + 0x258
    .set .Ldata_009578, sub_00931c + 0x25c
    .set .Lloc_009594, sub_00931c + 0x278
    .set .Lloc_009598, sub_00931c + 0x27c
    .set .Lloc_00959c, sub_00931c + 0x280
    .set .Lloc_0095a0, sub_00931c + 0x284
    .set .Ldata_0095a4, sub_00931c + 0x288
    .set .Lloc_0095d8, sub_00931c + 0x2bc
#else
    ldr r0, .Lloc_009548
    vldr s0, .Lliteral_009540
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00954c
    ldr r4, .Lliteral_009544
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0093d8
    ldr r0, .Lloc_00954c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_0093d8
    ldr r0, .Lloc_009550
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0093b0
    ldr r0, .Lloc_009550
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_0093b0
    ldr r1, .Lloc_009554
    add r0, pc, #472  @ .Ldata_009558
    str r4, [r1]

@ File offset 0x9380.
.Lloc_009380:
    ldr r2, [r1]
    ldr r3, .Lliteral_009544
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009380
    ldr r0, .Lloc_009550
    bl import_veneer_0007d0

@ File offset 0x93b0.
.Lloc_0093b0:
    ldr r0, .Lloc_009554
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009568
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00954c
    bl import_veneer_0007d0

@ File offset 0x93d8.
.Lloc_0093d8:
    ldr r0, .Lloc_00956c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009484
    ldr r0, .Lloc_00956c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009484
    ldr r0, .Lloc_009570
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00945c
    ldr r0, .Lloc_009570
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00945c
    ldr r1, .Lloc_009574
    add r0, pc, #332  @ .Ldata_009578
    str r4, [r1]

@ File offset 0x942c.
.Lloc_00942c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009544
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00942c
    ldr r0, .Lloc_009570
    bl import_veneer_0007d0

@ File offset 0x945c.
.Lloc_00945c:
    ldr r0, .Lloc_009574
    ldr r1, .Lloc_009568
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009594
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00956c
    bl import_veneer_0007d0

@ File offset 0x9484.
.Lloc_009484:
    ldr r0, .Lloc_009598
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009538
    ldr r0, .Lloc_009598
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009538
    ldr r0, .Lloc_00959c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009508
    ldr r0, .Lloc_00959c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009508
    ldr r1, .Lloc_0095a0
    add r0, pc, #204  @ .Ldata_0095a4
    str r4, [r1]

@ File offset 0x94d8.
.Lloc_0094d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009544
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0094d8
    ldr r0, .Lloc_00959c
    bl import_veneer_0007d0

@ File offset 0x9508.
.Lloc_009508:
    ldr r0, .Lloc_0095a0
    ldr r1, .Lloc_009594
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_0095d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009598
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x9538.
.Lloc_009538:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9540.
.Lliteral_009540:
    .word 0x3f32b8c3

@ File offset 0x9544.
.Lliteral_009544:
    .word 0x01000193

@ File offset 0x9548.
.Lloc_009548:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x954c.
.Lloc_00954c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9550.
.Lloc_009550:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9554.
.Lloc_009554:
    .fill 0x4, 1, 0x00

@ File offset 0x9558.
.Ldata_009558:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9568.
.Lloc_009568:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x956c.
.Lloc_00956c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9570.
.Lloc_009570:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9574.
.Lloc_009574:
    .fill 0x4, 1, 0x00

@ File offset 0x9578.
.Ldata_009578:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9594.
.Lloc_009594:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9598.
.Lloc_009598:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x959c.
.Lloc_00959c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x95a0.
.Lloc_0095a0:
    .fill 0x4, 1, 0x00

@ File offset 0x95a4.
.Ldata_0095a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x95d8.
.Lloc_0095d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x95dc.
.type sub_0095dc, %function
sub_0095dc:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_0095dc, 0x2c0
    .set .Lloc_009640, sub_0095dc + 0x64
    .set .Lloc_009670, sub_0095dc + 0x94
    .set .Lloc_009698, sub_0095dc + 0xbc
    .set .Lloc_0096ec, sub_0095dc + 0x110
    .set .Lloc_00971c, sub_0095dc + 0x140
    .set .Lloc_009744, sub_0095dc + 0x168
    .set .Lloc_009798, sub_0095dc + 0x1bc
    .set .Lloc_0097c8, sub_0095dc + 0x1ec
    .set .Lloc_0097f8, sub_0095dc + 0x21c
    .set .Lliteral_009800, sub_0095dc + 0x224
    .set .Lliteral_009804, sub_0095dc + 0x228
    .set .Lloc_009808, sub_0095dc + 0x22c
    .set .Lloc_00980c, sub_0095dc + 0x230
    .set .Lloc_009810, sub_0095dc + 0x234
    .set .Lloc_009814, sub_0095dc + 0x238
    .set .Ldata_009818, sub_0095dc + 0x23c
    .set .Lloc_009828, sub_0095dc + 0x24c
    .set .Lloc_00982c, sub_0095dc + 0x250
    .set .Lloc_009830, sub_0095dc + 0x254
    .set .Lloc_009834, sub_0095dc + 0x258
    .set .Ldata_009838, sub_0095dc + 0x25c
    .set .Lloc_009854, sub_0095dc + 0x278
    .set .Lloc_009858, sub_0095dc + 0x27c
    .set .Lloc_00985c, sub_0095dc + 0x280
    .set .Lloc_009860, sub_0095dc + 0x284
    .set .Ldata_009864, sub_0095dc + 0x288
    .set .Lloc_009898, sub_0095dc + 0x2bc
#else
    ldr r0, .Lloc_009808
    vldr s0, .Lliteral_009800
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00980c
    ldr r4, .Lliteral_009804
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009698
    ldr r0, .Lloc_00980c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009698
    ldr r0, .Lloc_009810
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009670
    ldr r0, .Lloc_009810
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009670
    ldr r1, .Lloc_009814
    add r0, pc, #472  @ .Ldata_009818
    str r4, [r1]

@ File offset 0x9640.
.Lloc_009640:
    ldr r2, [r1]
    ldr r3, .Lliteral_009804
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009640
    ldr r0, .Lloc_009810
    bl import_veneer_0007d0

@ File offset 0x9670.
.Lloc_009670:
    ldr r0, .Lloc_009814
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009828
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00980c
    bl import_veneer_0007d0

@ File offset 0x9698.
.Lloc_009698:
    ldr r0, .Lloc_00982c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009744
    ldr r0, .Lloc_00982c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009744
    ldr r0, .Lloc_009830
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00971c
    ldr r0, .Lloc_009830
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00971c
    ldr r1, .Lloc_009834
    add r0, pc, #332  @ .Ldata_009838
    str r4, [r1]

@ File offset 0x96ec.
.Lloc_0096ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_009804
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0096ec
    ldr r0, .Lloc_009830
    bl import_veneer_0007d0

@ File offset 0x971c.
.Lloc_00971c:
    ldr r0, .Lloc_009834
    ldr r1, .Lloc_009828
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009854
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00982c
    bl import_veneer_0007d0

@ File offset 0x9744.
.Lloc_009744:
    ldr r0, .Lloc_009858
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097f8
    ldr r0, .Lloc_009858
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0097f8
    ldr r0, .Lloc_00985c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097c8
    ldr r0, .Lloc_00985c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0097c8
    ldr r1, .Lloc_009860
    add r0, pc, #204  @ .Ldata_009864
    str r4, [r1]

@ File offset 0x9798.
.Lloc_009798:
    ldr r2, [r1]
    ldr r3, .Lliteral_009804
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009798
    ldr r0, .Lloc_00985c
    bl import_veneer_0007d0

@ File offset 0x97c8.
.Lloc_0097c8:
    ldr r0, .Lloc_009860
    ldr r1, .Lloc_009854
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009898
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009858
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x97f8.
.Lloc_0097f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9800.
.Lliteral_009800:
    .word 0x3f32b8c3

@ File offset 0x9804.
.Lliteral_009804:
    .word 0x01000193

@ File offset 0x9808.
.Lloc_009808:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x980c.
.Lloc_00980c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9810.
.Lloc_009810:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9814.
.Lloc_009814:
    .fill 0x4, 1, 0x00

@ File offset 0x9818.
.Ldata_009818:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9828.
.Lloc_009828:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x982c.
.Lloc_00982c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9830.
.Lloc_009830:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9834.
.Lloc_009834:
    .fill 0x4, 1, 0x00

@ File offset 0x9838.
.Ldata_009838:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9854.
.Lloc_009854:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9858.
.Lloc_009858:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x985c.
.Lloc_00985c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9860.
.Lloc_009860:
    .fill 0x4, 1, 0x00

@ File offset 0x9864.
.Ldata_009864:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9898.
.Lloc_009898:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x989c.
.type sub_00989c, %function
sub_00989c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00989c, 0x2c0
    .set .Lloc_009900, sub_00989c + 0x64
    .set .Lloc_009930, sub_00989c + 0x94
    .set .Lloc_009958, sub_00989c + 0xbc
    .set .Lloc_0099ac, sub_00989c + 0x110
    .set .Lloc_0099dc, sub_00989c + 0x140
    .set .Lloc_009a04, sub_00989c + 0x168
    .set .Lloc_009a58, sub_00989c + 0x1bc
    .set .Lloc_009a88, sub_00989c + 0x1ec
    .set .Lloc_009ab8, sub_00989c + 0x21c
    .set .Lliteral_009ac0, sub_00989c + 0x224
    .set .Lliteral_009ac4, sub_00989c + 0x228
    .set .Lloc_009ac8, sub_00989c + 0x22c
    .set .Lloc_009acc, sub_00989c + 0x230
    .set .Lloc_009ad0, sub_00989c + 0x234
    .set .Lloc_009ad4, sub_00989c + 0x238
    .set .Ldata_009ad8, sub_00989c + 0x23c
    .set .Lloc_009ae8, sub_00989c + 0x24c
    .set .Lloc_009aec, sub_00989c + 0x250
    .set .Lloc_009af0, sub_00989c + 0x254
    .set .Lloc_009af4, sub_00989c + 0x258
    .set .Ldata_009af8, sub_00989c + 0x25c
    .set .Lloc_009b14, sub_00989c + 0x278
    .set .Lloc_009b18, sub_00989c + 0x27c
    .set .Lloc_009b1c, sub_00989c + 0x280
    .set .Lloc_009b20, sub_00989c + 0x284
    .set .Ldata_009b24, sub_00989c + 0x288
    .set .Lloc_009b58, sub_00989c + 0x2bc
#else
    ldr r0, .Lloc_009ac8
    vldr s0, .Lliteral_009ac0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009acc
    ldr r4, .Lliteral_009ac4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009958
    ldr r0, .Lloc_009acc
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009958
    ldr r0, .Lloc_009ad0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009930
    ldr r0, .Lloc_009ad0
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009930
    ldr r1, .Lloc_009ad4
    add r0, pc, #472  @ .Ldata_009ad8
    str r4, [r1]

@ File offset 0x9900.
.Lloc_009900:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ac4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009900
    ldr r0, .Lloc_009ad0
    bl import_veneer_0007d0

@ File offset 0x9930.
.Lloc_009930:
    ldr r0, .Lloc_009ad4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009ae8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009acc
    bl import_veneer_0007d0

@ File offset 0x9958.
.Lloc_009958:
    ldr r0, .Lloc_009aec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a04
    ldr r0, .Lloc_009aec
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009a04
    ldr r0, .Lloc_009af0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0099dc
    ldr r0, .Lloc_009af0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0099dc
    ldr r1, .Lloc_009af4
    add r0, pc, #332  @ .Ldata_009af8
    str r4, [r1]

@ File offset 0x99ac.
.Lloc_0099ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ac4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0099ac
    ldr r0, .Lloc_009af0
    bl import_veneer_0007d0

@ File offset 0x99dc.
.Lloc_0099dc:
    ldr r0, .Lloc_009af4
    ldr r1, .Lloc_009ae8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009b14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009aec
    bl import_veneer_0007d0

@ File offset 0x9a04.
.Lloc_009a04:
    ldr r0, .Lloc_009b18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ab8
    ldr r0, .Lloc_009b18
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009ab8
    ldr r0, .Lloc_009b1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a88
    ldr r0, .Lloc_009b1c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009a88
    ldr r1, .Lloc_009b20
    add r0, pc, #204  @ .Ldata_009b24
    str r4, [r1]

@ File offset 0x9a58.
.Lloc_009a58:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ac4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009a58
    ldr r0, .Lloc_009b1c
    bl import_veneer_0007d0

@ File offset 0x9a88.
.Lloc_009a88:
    ldr r0, .Lloc_009b20
    ldr r1, .Lloc_009b14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009b58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009b18
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x9ab8.
.Lloc_009ab8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9ac0.
.Lliteral_009ac0:
    .word 0x3f32b8c3

@ File offset 0x9ac4.
.Lliteral_009ac4:
    .word 0x01000193

@ File offset 0x9ac8.
.Lloc_009ac8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9acc.
.Lloc_009acc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9ad0.
.Lloc_009ad0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9ad4.
.Lloc_009ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x9ad8.
.Ldata_009ad8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9ae8.
.Lloc_009ae8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9aec.
.Lloc_009aec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9af0.
.Lloc_009af0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9af4.
.Lloc_009af4:
    .fill 0x4, 1, 0x00

@ File offset 0x9af8.
.Ldata_009af8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9b14.
.Lloc_009b14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9b18.
.Lloc_009b18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9b1c.
.Lloc_009b1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9b20.
.Lloc_009b20:
    .fill 0x4, 1, 0x00

@ File offset 0x9b24.
.Ldata_009b24:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9b58.
.Lloc_009b58:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9b5c.
.type sub_009b5c, %function
sub_009b5c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_009b5c, 0x2c0
    .set .Lloc_009bc0, sub_009b5c + 0x64
    .set .Lloc_009bf0, sub_009b5c + 0x94
    .set .Lloc_009c18, sub_009b5c + 0xbc
    .set .Lloc_009c6c, sub_009b5c + 0x110
    .set .Lloc_009c9c, sub_009b5c + 0x140
    .set .Lloc_009cc4, sub_009b5c + 0x168
    .set .Lloc_009d18, sub_009b5c + 0x1bc
    .set .Lloc_009d48, sub_009b5c + 0x1ec
    .set .Lloc_009d78, sub_009b5c + 0x21c
    .set .Lliteral_009d80, sub_009b5c + 0x224
    .set .Lliteral_009d84, sub_009b5c + 0x228
    .set .Lloc_009d88, sub_009b5c + 0x22c
    .set .Lloc_009d8c, sub_009b5c + 0x230
    .set .Lloc_009d90, sub_009b5c + 0x234
    .set .Lloc_009d94, sub_009b5c + 0x238
    .set .Ldata_009d98, sub_009b5c + 0x23c
    .set .Lloc_009da8, sub_009b5c + 0x24c
    .set .Lloc_009dac, sub_009b5c + 0x250
    .set .Lloc_009db0, sub_009b5c + 0x254
    .set .Lloc_009db4, sub_009b5c + 0x258
    .set .Ldata_009db8, sub_009b5c + 0x25c
    .set .Lloc_009dd4, sub_009b5c + 0x278
    .set .Lloc_009dd8, sub_009b5c + 0x27c
    .set .Lloc_009ddc, sub_009b5c + 0x280
    .set .Lloc_009de0, sub_009b5c + 0x284
    .set .Ldata_009de4, sub_009b5c + 0x288
    .set .Lloc_009e18, sub_009b5c + 0x2bc
#else
    ldr r0, .Lloc_009d88
    vldr s0, .Lliteral_009d80
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009d8c
    ldr r4, .Lliteral_009d84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c18
    ldr r0, .Lloc_009d8c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009c18
    ldr r0, .Lloc_009d90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009bf0
    ldr r0, .Lloc_009d90
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009bf0
    ldr r1, .Lloc_009d94
    add r0, pc, #472  @ .Ldata_009d98
    str r4, [r1]

@ File offset 0x9bc0.
.Lloc_009bc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_009d84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009bc0
    ldr r0, .Lloc_009d90
    bl import_veneer_0007d0

@ File offset 0x9bf0.
.Lloc_009bf0:
    ldr r0, .Lloc_009d94
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009da8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009d8c
    bl import_veneer_0007d0

@ File offset 0x9c18.
.Lloc_009c18:
    ldr r0, .Lloc_009dac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009cc4
    ldr r0, .Lloc_009dac
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009cc4
    ldr r0, .Lloc_009db0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c9c
    ldr r0, .Lloc_009db0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009c9c
    ldr r1, .Lloc_009db4
    add r0, pc, #332  @ .Ldata_009db8
    str r4, [r1]

@ File offset 0x9c6c.
.Lloc_009c6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009d84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009c6c
    ldr r0, .Lloc_009db0
    bl import_veneer_0007d0

@ File offset 0x9c9c.
.Lloc_009c9c:
    ldr r0, .Lloc_009db4
    ldr r1, .Lloc_009da8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009dd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009dac
    bl import_veneer_0007d0

@ File offset 0x9cc4.
.Lloc_009cc4:
    ldr r0, .Lloc_009dd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d78
    ldr r0, .Lloc_009dd8
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009d78
    ldr r0, .Lloc_009ddc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d48
    ldr r0, .Lloc_009ddc
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009d48
    ldr r1, .Lloc_009de0
    add r0, pc, #204  @ .Ldata_009de4
    str r4, [r1]

@ File offset 0x9d18.
.Lloc_009d18:
    ldr r2, [r1]
    ldr r3, .Lliteral_009d84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009d18
    ldr r0, .Lloc_009ddc
    bl import_veneer_0007d0

@ File offset 0x9d48.
.Lloc_009d48:
    ldr r0, .Lloc_009de0
    ldr r1, .Lloc_009dd4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_009e18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009dd8
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0x9d78.
.Lloc_009d78:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9d80.
.Lliteral_009d80:
    .word 0x3f32b8c3

@ File offset 0x9d84.
.Lliteral_009d84:
    .word 0x01000193

@ File offset 0x9d88.
.Lloc_009d88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9d8c.
.Lloc_009d8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9d90.
.Lloc_009d90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9d94.
.Lloc_009d94:
    .fill 0x4, 1, 0x00

@ File offset 0x9d98.
.Ldata_009d98:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9da8.
.Lloc_009da8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9dac.
.Lloc_009dac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9db0.
.Lloc_009db0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9db4.
.Lloc_009db4:
    .fill 0x4, 1, 0x00

@ File offset 0x9db8.
.Ldata_009db8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9dd4.
.Lloc_009dd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9dd8.
.Lloc_009dd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9ddc.
.Lloc_009ddc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9de0.
.Lloc_009de0:
    .fill 0x4, 1, 0x00

@ File offset 0x9de4.
.Ldata_009de4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9e18.
.Lloc_009e18:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9e1c.
.type sub_009e1c, %function
sub_009e1c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_009e1c, 0x2c0
    .set .Lloc_009e80, sub_009e1c + 0x64
    .set .Lloc_009eb0, sub_009e1c + 0x94
    .set .Lloc_009ed8, sub_009e1c + 0xbc
    .set .Lloc_009f2c, sub_009e1c + 0x110
    .set .Lloc_009f5c, sub_009e1c + 0x140
    .set .Lloc_009f84, sub_009e1c + 0x168
    .set .Lloc_009fd8, sub_009e1c + 0x1bc
    .set .Lloc_00a008, sub_009e1c + 0x1ec
    .set .Lloc_00a038, sub_009e1c + 0x21c
    .set .Lliteral_00a040, sub_009e1c + 0x224
    .set .Lliteral_00a044, sub_009e1c + 0x228
    .set .Lloc_00a048, sub_009e1c + 0x22c
    .set .Lloc_00a04c, sub_009e1c + 0x230
    .set .Lloc_00a050, sub_009e1c + 0x234
    .set .Lloc_00a054, sub_009e1c + 0x238
    .set .Ldata_00a058, sub_009e1c + 0x23c
    .set .Lloc_00a068, sub_009e1c + 0x24c
    .set .Lloc_00a06c, sub_009e1c + 0x250
    .set .Lloc_00a070, sub_009e1c + 0x254
    .set .Lloc_00a074, sub_009e1c + 0x258
    .set .Ldata_00a078, sub_009e1c + 0x25c
    .set .Lloc_00a094, sub_009e1c + 0x278
    .set .Lloc_00a098, sub_009e1c + 0x27c
    .set .Lloc_00a09c, sub_009e1c + 0x280
    .set .Lloc_00a0a0, sub_009e1c + 0x284
    .set .Ldata_00a0a4, sub_009e1c + 0x288
    .set .Lloc_00a0d8, sub_009e1c + 0x2bc
#else
    ldr r0, .Lloc_00a048
    vldr s0, .Lliteral_00a040
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a04c
    ldr r4, .Lliteral_00a044
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ed8
    ldr r0, .Lloc_00a04c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009ed8
    ldr r0, .Lloc_00a050
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009eb0
    ldr r0, .Lloc_00a050
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_009eb0
    ldr r1, .Lloc_00a054
    add r0, pc, #472  @ .Ldata_00a058
    str r4, [r1]

@ File offset 0x9e80.
.Lloc_009e80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a044
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009e80
    ldr r0, .Lloc_00a050
    bl import_veneer_0007d0

@ File offset 0x9eb0.
.Lloc_009eb0:
    ldr r0, .Lloc_00a054
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a068
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a04c
    bl import_veneer_0007d0

@ File offset 0x9ed8.
.Lloc_009ed8:
    ldr r0, .Lloc_00a06c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009f84
    ldr r0, .Lloc_00a06c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009f84
    ldr r0, .Lloc_00a070
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009f5c
    ldr r0, .Lloc_00a070
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009f5c
    ldr r1, .Lloc_00a074
    add r0, pc, #332  @ .Ldata_00a078
    str r4, [r1]

@ File offset 0x9f2c.
.Lloc_009f2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a044
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009f2c
    ldr r0, .Lloc_00a070
    bl import_veneer_0007d0

@ File offset 0x9f5c.
.Lloc_009f5c:
    ldr r0, .Lloc_00a074
    ldr r1, .Lloc_00a068
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a094
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a06c
    bl import_veneer_0007d0

@ File offset 0x9f84.
.Lloc_009f84:
    ldr r0, .Lloc_00a098
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a038
    ldr r0, .Lloc_00a098
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a038
    ldr r0, .Lloc_00a09c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a008
    ldr r0, .Lloc_00a09c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a008
    ldr r1, .Lloc_00a0a0
    add r0, pc, #204  @ .Ldata_00a0a4
    str r4, [r1]

@ File offset 0x9fd8.
.Lloc_009fd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a044
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009fd8
    ldr r0, .Lloc_00a09c
    bl import_veneer_0007d0

@ File offset 0xa008.
.Lloc_00a008:
    ldr r0, .Lloc_00a0a0
    ldr r1, .Lloc_00a094
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a0d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a098
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0xa038.
.Lloc_00a038:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa040.
.Lliteral_00a040:
    .word 0x3f32b8c3

@ File offset 0xa044.
.Lliteral_00a044:
    .word 0x01000193

@ File offset 0xa048.
.Lloc_00a048:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa04c.
.Lloc_00a04c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa050.
.Lloc_00a050:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa054.
.Lloc_00a054:
    .fill 0x4, 1, 0x00

@ File offset 0xa058.
.Ldata_00a058:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa068.
.Lloc_00a068:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa06c.
.Lloc_00a06c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa070.
.Lloc_00a070:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa074.
.Lloc_00a074:
    .fill 0x4, 1, 0x00

@ File offset 0xa078.
.Ldata_00a078:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa094.
.Lloc_00a094:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa098.
.Lloc_00a098:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa09c.
.Lloc_00a09c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa0a0.
.Lloc_00a0a0:
    .fill 0x4, 1, 0x00

@ File offset 0xa0a4.
.Ldata_00a0a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa0d8.
.Lloc_00a0d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa0dc.
.type sub_00a0dc, %function
sub_00a0dc:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00a0dc, 0x2c0
    .set .Lloc_00a140, sub_00a0dc + 0x64
    .set .Lloc_00a170, sub_00a0dc + 0x94
    .set .Lloc_00a198, sub_00a0dc + 0xbc
    .set .Lloc_00a1ec, sub_00a0dc + 0x110
    .set .Lloc_00a21c, sub_00a0dc + 0x140
    .set .Lloc_00a244, sub_00a0dc + 0x168
    .set .Lloc_00a298, sub_00a0dc + 0x1bc
    .set .Lloc_00a2c8, sub_00a0dc + 0x1ec
    .set .Lloc_00a2f8, sub_00a0dc + 0x21c
    .set .Lliteral_00a300, sub_00a0dc + 0x224
    .set .Lliteral_00a304, sub_00a0dc + 0x228
    .set .Lloc_00a308, sub_00a0dc + 0x22c
    .set .Lloc_00a30c, sub_00a0dc + 0x230
    .set .Lloc_00a310, sub_00a0dc + 0x234
    .set .Lloc_00a314, sub_00a0dc + 0x238
    .set .Ldata_00a318, sub_00a0dc + 0x23c
    .set .Lloc_00a328, sub_00a0dc + 0x24c
    .set .Lloc_00a32c, sub_00a0dc + 0x250
    .set .Lloc_00a330, sub_00a0dc + 0x254
    .set .Lloc_00a334, sub_00a0dc + 0x258
    .set .Ldata_00a338, sub_00a0dc + 0x25c
    .set .Lloc_00a354, sub_00a0dc + 0x278
    .set .Lloc_00a358, sub_00a0dc + 0x27c
    .set .Lloc_00a35c, sub_00a0dc + 0x280
    .set .Lloc_00a360, sub_00a0dc + 0x284
    .set .Ldata_00a364, sub_00a0dc + 0x288
    .set .Lloc_00a398, sub_00a0dc + 0x2bc
#else
    ldr r0, .Lloc_00a308
    vldr s0, .Lliteral_00a300
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a30c
    ldr r4, .Lliteral_00a304
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a198
    ldr r0, .Lloc_00a30c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a198
    ldr r0, .Lloc_00a310
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a170
    ldr r0, .Lloc_00a310
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a170
    ldr r1, .Lloc_00a314
    add r0, pc, #472  @ .Ldata_00a318
    str r4, [r1]

@ File offset 0xa140.
.Lloc_00a140:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a304
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a140
    ldr r0, .Lloc_00a310
    bl import_veneer_0007d0

@ File offset 0xa170.
.Lloc_00a170:
    ldr r0, .Lloc_00a314
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a328
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a30c
    bl import_veneer_0007d0

@ File offset 0xa198.
.Lloc_00a198:
    ldr r0, .Lloc_00a32c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a244
    ldr r0, .Lloc_00a32c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a244
    ldr r0, .Lloc_00a330
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a21c
    ldr r0, .Lloc_00a330
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a21c
    ldr r1, .Lloc_00a334
    add r0, pc, #332  @ .Ldata_00a338
    str r4, [r1]

@ File offset 0xa1ec.
.Lloc_00a1ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a304
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a1ec
    ldr r0, .Lloc_00a330
    bl import_veneer_0007d0

@ File offset 0xa21c.
.Lloc_00a21c:
    ldr r0, .Lloc_00a334
    ldr r1, .Lloc_00a328
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a354
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a32c
    bl import_veneer_0007d0

@ File offset 0xa244.
.Lloc_00a244:
    ldr r0, .Lloc_00a358
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a2f8
    ldr r0, .Lloc_00a358
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a2f8
    ldr r0, .Lloc_00a35c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a2c8
    ldr r0, .Lloc_00a35c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a2c8
    ldr r1, .Lloc_00a360
    add r0, pc, #204  @ .Ldata_00a364
    str r4, [r1]

@ File offset 0xa298.
.Lloc_00a298:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a304
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a298
    ldr r0, .Lloc_00a35c
    bl import_veneer_0007d0

@ File offset 0xa2c8.
.Lloc_00a2c8:
    ldr r0, .Lloc_00a360
    ldr r1, .Lloc_00a354
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a398
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a358
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0xa2f8.
.Lloc_00a2f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa300.
.Lliteral_00a300:
    .word 0x3f32b8c3

@ File offset 0xa304.
.Lliteral_00a304:
    .word 0x01000193

@ File offset 0xa308.
.Lloc_00a308:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa30c.
.Lloc_00a30c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa310.
.Lloc_00a310:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa314.
.Lloc_00a314:
    .fill 0x4, 1, 0x00

@ File offset 0xa318.
.Ldata_00a318:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa328.
.Lloc_00a328:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa32c.
.Lloc_00a32c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa330.
.Lloc_00a330:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa334.
.Lloc_00a334:
    .fill 0x4, 1, 0x00

@ File offset 0xa338.
.Ldata_00a338:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa354.
.Lloc_00a354:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa358.
.Lloc_00a358:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa35c.
.Lloc_00a35c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa360.
.Lloc_00a360:
    .fill 0x4, 1, 0x00

@ File offset 0xa364.
.Ldata_00a364:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa398.
.Lloc_00a398:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa39c.
.type sub_00a39c, %function
sub_00a39c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00a39c, 0x2c0
    .set .Lloc_00a400, sub_00a39c + 0x64
    .set .Lloc_00a430, sub_00a39c + 0x94
    .set .Lloc_00a458, sub_00a39c + 0xbc
    .set .Lloc_00a4ac, sub_00a39c + 0x110
    .set .Lloc_00a4dc, sub_00a39c + 0x140
    .set .Lloc_00a504, sub_00a39c + 0x168
    .set .Lloc_00a558, sub_00a39c + 0x1bc
    .set .Lloc_00a588, sub_00a39c + 0x1ec
    .set .Lloc_00a5b8, sub_00a39c + 0x21c
    .set .Lliteral_00a5c0, sub_00a39c + 0x224
    .set .Lliteral_00a5c4, sub_00a39c + 0x228
    .set .Lloc_00a5c8, sub_00a39c + 0x22c
    .set .Lloc_00a5cc, sub_00a39c + 0x230
    .set .Lloc_00a5d0, sub_00a39c + 0x234
    .set .Lloc_00a5d4, sub_00a39c + 0x238
    .set .Ldata_00a5d8, sub_00a39c + 0x23c
    .set .Lloc_00a5e8, sub_00a39c + 0x24c
    .set .Lloc_00a5ec, sub_00a39c + 0x250
    .set .Lloc_00a5f0, sub_00a39c + 0x254
    .set .Lloc_00a5f4, sub_00a39c + 0x258
    .set .Ldata_00a5f8, sub_00a39c + 0x25c
    .set .Lloc_00a614, sub_00a39c + 0x278
    .set .Lloc_00a618, sub_00a39c + 0x27c
    .set .Lloc_00a61c, sub_00a39c + 0x280
    .set .Lloc_00a620, sub_00a39c + 0x284
    .set .Ldata_00a624, sub_00a39c + 0x288
    .set .Lloc_00a658, sub_00a39c + 0x2bc
#else
    ldr r0, .Lloc_00a5c8
    vldr s0, .Lliteral_00a5c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a5cc
    ldr r4, .Lliteral_00a5c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a458
    ldr r0, .Lloc_00a5cc
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a458
    ldr r0, .Lloc_00a5d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a430
    ldr r0, .Lloc_00a5d0
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a430
    ldr r1, .Lloc_00a5d4
    add r0, pc, #472  @ .Ldata_00a5d8
    str r4, [r1]

@ File offset 0xa400.
.Lloc_00a400:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a5c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a400
    ldr r0, .Lloc_00a5d0
    bl import_veneer_0007d0

@ File offset 0xa430.
.Lloc_00a430:
    ldr r0, .Lloc_00a5d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a5e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a5cc
    bl import_veneer_0007d0

@ File offset 0xa458.
.Lloc_00a458:
    ldr r0, .Lloc_00a5ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a504
    ldr r0, .Lloc_00a5ec
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a504
    ldr r0, .Lloc_00a5f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a4dc
    ldr r0, .Lloc_00a5f0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a4dc
    ldr r1, .Lloc_00a5f4
    add r0, pc, #332  @ .Ldata_00a5f8
    str r4, [r1]

@ File offset 0xa4ac.
.Lloc_00a4ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a5c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a4ac
    ldr r0, .Lloc_00a5f0
    bl import_veneer_0007d0

@ File offset 0xa4dc.
.Lloc_00a4dc:
    ldr r0, .Lloc_00a5f4
    ldr r1, .Lloc_00a5e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a614
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a5ec
    bl import_veneer_0007d0

@ File offset 0xa504.
.Lloc_00a504:
    ldr r0, .Lloc_00a618
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a5b8
    ldr r0, .Lloc_00a618
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a5b8
    ldr r0, .Lloc_00a61c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a588
    ldr r0, .Lloc_00a61c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a588
    ldr r1, .Lloc_00a620
    add r0, pc, #204  @ .Ldata_00a624
    str r4, [r1]

@ File offset 0xa558.
.Lloc_00a558:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a5c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a558
    ldr r0, .Lloc_00a61c
    bl import_veneer_0007d0

@ File offset 0xa588.
.Lloc_00a588:
    ldr r0, .Lloc_00a620
    ldr r1, .Lloc_00a614
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a658
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a618
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0xa5b8.
.Lloc_00a5b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa5c0.
.Lliteral_00a5c0:
    .word 0x3f32b8c3

@ File offset 0xa5c4.
.Lliteral_00a5c4:
    .word 0x01000193

@ File offset 0xa5c8.
.Lloc_00a5c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa5cc.
.Lloc_00a5cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa5d0.
.Lloc_00a5d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa5d4.
.Lloc_00a5d4:
    .fill 0x4, 1, 0x00

@ File offset 0xa5d8.
.Ldata_00a5d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa5e8.
.Lloc_00a5e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa5ec.
.Lloc_00a5ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa5f0.
.Lloc_00a5f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa5f4.
.Lloc_00a5f4:
    .fill 0x4, 1, 0x00

@ File offset 0xa5f8.
.Ldata_00a5f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa614.
.Lloc_00a614:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa618.
.Lloc_00a618:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa61c.
.Lloc_00a61c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa620.
.Lloc_00a620:
    .fill 0x4, 1, 0x00

@ File offset 0xa624.
.Ldata_00a624:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa658.
.Lloc_00a658:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa65c.
.type sub_00a65c, %function
sub_00a65c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00a65c, 0x2c0
    .set .Lloc_00a6c0, sub_00a65c + 0x64
    .set .Lloc_00a6f0, sub_00a65c + 0x94
    .set .Lloc_00a718, sub_00a65c + 0xbc
    .set .Lloc_00a76c, sub_00a65c + 0x110
    .set .Lloc_00a79c, sub_00a65c + 0x140
    .set .Lloc_00a7c4, sub_00a65c + 0x168
    .set .Lloc_00a818, sub_00a65c + 0x1bc
    .set .Lloc_00a848, sub_00a65c + 0x1ec
    .set .Lloc_00a878, sub_00a65c + 0x21c
    .set .Lliteral_00a880, sub_00a65c + 0x224
    .set .Lliteral_00a884, sub_00a65c + 0x228
    .set .Lloc_00a888, sub_00a65c + 0x22c
    .set .Lloc_00a88c, sub_00a65c + 0x230
    .set .Lloc_00a890, sub_00a65c + 0x234
    .set .Lloc_00a894, sub_00a65c + 0x238
    .set .Ldata_00a898, sub_00a65c + 0x23c
    .set .Lloc_00a8a8, sub_00a65c + 0x24c
    .set .Lloc_00a8ac, sub_00a65c + 0x250
    .set .Lloc_00a8b0, sub_00a65c + 0x254
    .set .Lloc_00a8b4, sub_00a65c + 0x258
    .set .Ldata_00a8b8, sub_00a65c + 0x25c
    .set .Lloc_00a8d4, sub_00a65c + 0x278
    .set .Lloc_00a8d8, sub_00a65c + 0x27c
    .set .Lloc_00a8dc, sub_00a65c + 0x280
    .set .Lloc_00a8e0, sub_00a65c + 0x284
    .set .Ldata_00a8e4, sub_00a65c + 0x288
    .set .Lloc_00a918, sub_00a65c + 0x2bc
#else
    ldr r0, .Lloc_00a888
    vldr s0, .Lliteral_00a880
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a88c
    ldr r4, .Lliteral_00a884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a718
    ldr r0, .Lloc_00a88c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a718
    ldr r0, .Lloc_00a890
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a6f0
    ldr r0, .Lloc_00a890
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a6f0
    ldr r1, .Lloc_00a894
    add r0, pc, #472  @ .Ldata_00a898
    str r4, [r1]

@ File offset 0xa6c0.
.Lloc_00a6c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a884
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a6c0
    ldr r0, .Lloc_00a890
    bl import_veneer_0007d0

@ File offset 0xa6f0.
.Lloc_00a6f0:
    ldr r0, .Lloc_00a894
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a8a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a88c
    bl import_veneer_0007d0

@ File offset 0xa718.
.Lloc_00a718:
    ldr r0, .Lloc_00a8ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7c4
    ldr r0, .Lloc_00a8ac
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a7c4
    ldr r0, .Lloc_00a8b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a79c
    ldr r0, .Lloc_00a8b0
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a79c
    ldr r1, .Lloc_00a8b4
    add r0, pc, #332  @ .Ldata_00a8b8
    str r4, [r1]

@ File offset 0xa76c.
.Lloc_00a76c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a884
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a76c
    ldr r0, .Lloc_00a8b0
    bl import_veneer_0007d0

@ File offset 0xa79c.
.Lloc_00a79c:
    ldr r0, .Lloc_00a8b4
    ldr r1, .Lloc_00a8a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a8d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a8ac
    bl import_veneer_0007d0

@ File offset 0xa7c4.
.Lloc_00a7c4:
    ldr r0, .Lloc_00a8d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a878
    ldr r0, .Lloc_00a8d8
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a878
    ldr r0, .Lloc_00a8dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a848
    ldr r0, .Lloc_00a8dc
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00a848
    ldr r1, .Lloc_00a8e0
    add r0, pc, #204  @ .Ldata_00a8e4
    str r4, [r1]

@ File offset 0xa818.
.Lloc_00a818:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a884
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a818
    ldr r0, .Lloc_00a8dc
    bl import_veneer_0007d0

@ File offset 0xa848.
.Lloc_00a848:
    ldr r0, .Lloc_00a8e0
    ldr r1, .Lloc_00a8d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00a918
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a8d8
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0xa878.
.Lloc_00a878:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa880.
.Lliteral_00a880:
    .word 0x3f32b8c3

@ File offset 0xa884.
.Lliteral_00a884:
    .word 0x01000193

@ File offset 0xa888.
.Lloc_00a888:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa88c.
.Lloc_00a88c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa890.
.Lloc_00a890:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa894.
.Lloc_00a894:
    .fill 0x4, 1, 0x00

@ File offset 0xa898.
.Ldata_00a898:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa8a8.
.Lloc_00a8a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa8ac.
.Lloc_00a8ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa8b0.
.Lloc_00a8b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa8b4.
.Lloc_00a8b4:
    .fill 0x4, 1, 0x00

@ File offset 0xa8b8.
.Ldata_00a8b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa8d4.
.Lloc_00a8d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa8d8.
.Lloc_00a8d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa8dc.
.Lloc_00a8dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa8e0.
.Lloc_00a8e0:
    .fill 0x4, 1, 0x00

@ File offset 0xa8e4.
.Ldata_00a8e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa918.
.Lloc_00a918:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa91c.
.type sub_00a91c, %function
sub_00a91c:
#ifdef CRO_USE_CPP
    cpp_body team_select_initialize_scenegraph_at_00a91c, 0x2c0
    .set .Lloc_00a980, sub_00a91c + 0x64
    .set .Lloc_00a9b0, sub_00a91c + 0x94
    .set .Lloc_00a9d8, sub_00a91c + 0xbc
    .set .Lloc_00aa2c, sub_00a91c + 0x110
    .set .Lloc_00aa5c, sub_00a91c + 0x140
    .set .Lloc_00aa84, sub_00a91c + 0x168
    .set .Lloc_00aad8, sub_00a91c + 0x1bc
    .set .Lloc_00ab08, sub_00a91c + 0x1ec
    .set .Lloc_00ab38, sub_00a91c + 0x21c
    .set .Lliteral_00ab40, sub_00a91c + 0x224
    .set .Lliteral_00ab44, sub_00a91c + 0x228
    .set .Lloc_00ab48, sub_00a91c + 0x22c
    .set .Lloc_00ab4c, sub_00a91c + 0x230
    .set .Lloc_00ab50, sub_00a91c + 0x234
    .set .Lloc_00ab54, sub_00a91c + 0x238
    .set .Ldata_00ab58, sub_00a91c + 0x23c
    .set .Lloc_00ab68, sub_00a91c + 0x24c
    .set .Lloc_00ab6c, sub_00a91c + 0x250
    .set .Lloc_00ab70, sub_00a91c + 0x254
    .set .Lloc_00ab74, sub_00a91c + 0x258
    .set .Ldata_00ab78, sub_00a91c + 0x25c
    .set .Lloc_00ab94, sub_00a91c + 0x278
    .set .Lloc_00ab98, sub_00a91c + 0x27c
    .set .Lloc_00ab9c, sub_00a91c + 0x280
    .set .Lloc_00aba0, sub_00a91c + 0x284
    .set .Ldata_00aba4, sub_00a91c + 0x288
    .set .Lloc_00abd8, sub_00a91c + 0x2bc
#else
    ldr r0, .Lloc_00ab48
    vldr s0, .Lliteral_00ab40
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ab4c
    ldr r4, .Lliteral_00ab44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9d8
    ldr r0, .Lloc_00ab4c
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a9d8
    ldr r0, .Lloc_00ab50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9b0
    ldr r0, .Lloc_00ab50
    bl import_veneer_0007c8
    cmp r0, #0
    beq .Lloc_00a9b0
    ldr r1, .Lloc_00ab54
    add r0, pc, #472  @ .Ldata_00ab58
    str r4, [r1]

@ File offset 0xa980.
.Lloc_00a980:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a980
    ldr r0, .Lloc_00ab50
    bl import_veneer_0007d0

@ File offset 0xa9b0.
.Lloc_00a9b0:
    ldr r0, .Lloc_00ab54
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00ab68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ab4c
    bl import_veneer_0007d0

@ File offset 0xa9d8.
.Lloc_00a9d8:
    ldr r0, .Lloc_00ab6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa84
    ldr r0, .Lloc_00ab6c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa84
    ldr r0, .Lloc_00ab70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa5c
    ldr r0, .Lloc_00ab70
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa5c
    ldr r1, .Lloc_00ab74
    add r0, pc, #332  @ .Ldata_00ab78
    str r4, [r1]

@ File offset 0xaa2c.
.Lloc_00aa2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aa2c
    ldr r0, .Lloc_00ab70
    bl import_veneer_0007d0

@ File offset 0xaa5c.
.Lloc_00aa5c:
    ldr r0, .Lloc_00ab74
    ldr r1, .Lloc_00ab68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00ab94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ab6c
    bl import_veneer_0007d0

@ File offset 0xaa84.
.Lloc_00aa84:
    ldr r0, .Lloc_00ab98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab38
    ldr r0, .Lloc_00ab98
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab38
    ldr r0, .Lloc_00ab9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab08
    ldr r0, .Lloc_00ab9c
    bl import_veneer_0007c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab08
    ldr r1, .Lloc_00aba0
    add r0, pc, #204  @ .Ldata_00aba4
    str r4, [r1]

@ File offset 0xaad8.
.Lloc_00aad8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aad8
    ldr r0, .Lloc_00ab9c
    bl import_veneer_0007d0

@ File offset 0xab08.
.Lloc_00ab08:
    ldr r0, .Lloc_00aba0
    ldr r1, .Lloc_00ab94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0007d8
    ldr r0, .Lloc_00abd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ab98
    pop {r4, lr}
    b import_veneer_0007d0

@ File offset 0xab38.
.Lloc_00ab38:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xab40.
.Lliteral_00ab40:
    .word 0x3f32b8c3

@ File offset 0xab44.
.Lliteral_00ab44:
    .word 0x01000193

@ File offset 0xab48.
.Lloc_00ab48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xab4c.
.Lloc_00ab4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xab50.
.Lloc_00ab50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xab54.
.Lloc_00ab54:
    .fill 0x4, 1, 0x00

@ File offset 0xab58.
.Ldata_00ab58:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xab68.
.Lloc_00ab68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xab6c.
.Lloc_00ab6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xab70.
.Lloc_00ab70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xab74.
.Lloc_00ab74:
    .fill 0x4, 1, 0x00

@ File offset 0xab78.
.Ldata_00ab78:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xab94.
.Lloc_00ab94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xab98.
.Lloc_00ab98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xab9c.
.Lloc_00ab9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xaba0.
.Lloc_00aba0:
    .fill 0x4, 1, 0x00

@ File offset 0xaba4.
.Ldata_00aba4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xabd8.
.Lloc_00abd8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xabdc.
#include "control_object.inc"

@ File offset 0xac88.
.type sub_00ac88, %function
sub_00ac88:
    push {r4, lr}
    vpush {d8}
    vmov.f32 s16, s0
    vldr s0, .Lliteral_00acb8
    vmul.f32 s0, s16, s0
    bl import_veneer_0007e0
    vmul.f32 s1, s16, s16
    vmul.f32 s1, s1, s16
    vmls.f32 s1, s16, s0
    vpop {d8}
    vmov.f32 s0, s1
    pop {r4, pc}

@ File offset 0xacb8.
.Lliteral_00acb8:
    .word 0x40490fdb

@ File offset 0xacbc.
.type sub_00acbc, %function
sub_00acbc:
    push {r4, lr}
    vpush {d8}
    vldr s17, .Lliteral_00acf0
    vsub.f32 s16, s17, s0
    vldr s0, .Lliteral_00acf4
    vmul.f32 s0, s16, s0
    bl import_veneer_0007e0
    vmul.f32 s1, s16, s16
    vmul.f32 s1, s1, s16
    vmls.f32 s1, s16, s0
    vsub.f32 s0, s17, s1
    vpop {d8}
    pop {r4, pc}

@ File offset 0xacf0.
.Lliteral_00acf0:
    .word 0x3f800000

@ File offset 0xacf4.
.Lliteral_00acf4:
    .word 0x40490fdb

@ File offset 0xacf8.
.type sub_00acf8, %function
sub_00acf8:
    push {r4, lr}
    vmov r0, s0
    vpush {d8-d9}
    cmp r0, #1056964608
    vldr s3, .Lliteral_00ad74
    vldr s2, .Lliteral_00ad78
    vldr s16, .Lliteral_00ad7c
    bge .Lloc_00ad3c
    vmul.f32 s17, s0, s3
    vmul.f32 s0, s17, s2
    bl import_veneer_0007e0
    vmul.f32 s1, s17, s17
    vmul.f32 s1, s1, s17
    vmls.f32 s1, s17, s0
    vmul.f32 s0, s1, s16
    vpop {d8-d9}
    pop {r4, pc}

@ File offset 0xad3c.
.Lloc_00ad3c:
    vldr s18, .Lliteral_00ad80
    vmov.f32 s1, s18
    vnmls.f32 s1, s0, s3
    vsub.f32 s17, s18, s1
    vmul.f32 s0, s17, s2
    bl import_veneer_0007e0
    vmul.f32 s1, s17, s17
    vmul.f32 s1, s1, s17
    vmls.f32 s1, s17, s0
    vmov.f32 s0, s16
    vsub.f32 s1, s18, s1
    vmla.f32 s0, s1, s16
    vpop {d8-d9}
    pop {r4, pc}

@ File offset 0xad74.
.Lliteral_00ad74:
    .word 0x40000000

@ File offset 0xad78.
.Lliteral_00ad78:
    .word 0x40490fdb

@ File offset 0xad7c.
.Lliteral_00ad7c:
    .word 0x3f000000

@ File offset 0xad80.
.Lliteral_00ad80:
    .word 0x3f800000

@ File offset 0xad84.
.type sub_00ad84, %function
sub_00ad84:
    vldr s1, .Lliteral_00ad9c
    vmov.f32 s2, s1
    vmls.f32 s1, s0, s0
    vsqrt.f32 s0, s1
    vsub.f32 s0, s2, s0
    bx lr

@ File offset 0xad9c.
.Lliteral_00ad9c:
    .word 0x3f800000

@ File offset 0xada0.
.type sub_00ada0, %function
sub_00ada0:
    vldr s1, .Lliteral_00adc0
    vsub.f32 s0, s1, s0
    vmov.f32 s2, s1
    vmls.f32 s2, s0, s0
    vsqrt.f32 s0, s2
    vsub.f32 s0, s1, s0
    vsub.f32 s0, s1, s0
    bx lr

@ File offset 0xadc0.
.Lliteral_00adc0:
    .word 0x3f800000

@ File offset 0xadc4.
.type sub_00adc4, %function
sub_00adc4:
    vmov r0, s0
    vldr s4, .Lliteral_00ae24
    vldr s1, .Lliteral_00ae28
    vldr s3, .Lliteral_00ae2c
    cmp r0, #1056964608
    bge .Lloc_00adf8
    vmul.f32 s2, s0, s4
    vmov.f32 s0, s1
    vmls.f32 s0, s2, s2
    vsqrt.f32 s2, s0
    vsub.f32 s0, s1, s2
    vmul.f32 s0, s0, s3
    bx lr

@ File offset 0xadf8.
.Lloc_00adf8:
    vmov.f32 s2, s1
    vnmls.f32 s2, s0, s4
    vsub.f32 s0, s1, s2
    vmov.f32 s2, s1
    vmls.f32 s2, s0, s0
    vsqrt.f32 s0, s2
    vsub.f32 s0, s1, s0
    vsub.f32 s1, s1, s0
    vmov.f32 s0, s3
    vmla.f32 s0, s1, s3
    bx lr

@ File offset 0xae24.
.Lliteral_00ae24:
    .word 0x40000000

@ File offset 0xae28.
.Lliteral_00ae28:
    .word 0x3f800000

@ File offset 0xae2c.
.Lliteral_00ae2c:
    .word 0x3f000000

@ File offset 0xae30.
.type sub_00ae30, %function
sub_00ae30:
    vldr s1, .Lliteral_00ae5c
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00ae58
    vldr s1, .Lliteral_00ae60
    vldr s2, .Lliteral_00ae64
    vsub.f32 s0, s0, s1
    vmul.f32 s1, s0, s2
    vldr s0, .Lliteral_00ae68
    b import_veneer_0007e8

@ File offset 0xae58.
.Lloc_00ae58:
    bx lr

@ File offset 0xae5c.
.Lliteral_00ae5c:
    .fill 0x4, 1, 0x00

@ File offset 0xae60.
.Lliteral_00ae60:
    .word 0x3f800000

@ File offset 0xae64.
.Lliteral_00ae64:
    .word 0x41200000

@ File offset 0xae68.
.Lliteral_00ae68:
    .word 0x40000000

@ File offset 0xae6c.
.type sub_00ae6c, %function
sub_00ae6c:
    push {r4, lr}
    vldr s1, .Lliteral_00aeb0
    vpush {d8}
    vldr s16, .Lliteral_00aeac
    vsub.f32 s0, s16, s0
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00aea0
    vsub.f32 s0, s0, s16
    vldr s1, .Lliteral_00aeb4
    vmul.f32 s1, s0, s1
    vldr s0, .Lliteral_00aeb8
    bl import_veneer_0007e8

@ File offset 0xaea0.
.Lloc_00aea0:
    vsub.f32 s0, s16, s0
    vpop {d8}
    pop {r4, pc}

@ File offset 0xaeac.
.Lliteral_00aeac:
    .word 0x3f800000

@ File offset 0xaeb0.
.Lliteral_00aeb0:
    .fill 0x4, 1, 0x00

@ File offset 0xaeb4.
.Lliteral_00aeb4:
    .word 0x41200000

@ File offset 0xaeb8.
.Lliteral_00aeb8:
    .word 0x40000000

@ File offset 0xaebc.
.type sub_00aebc, %function
sub_00aebc:
    push {r4, lr}
    vmov r0, s0
    vpush {d8}
    vldr s3, .Lliteral_00af4c
    vldr s4, .Lliteral_00af50
    vldr s17, .Lliteral_00af54
    vldr s2, .Lliteral_00af58
    vldr s16, .Lliteral_00af5c
    cmp r0, #1056964608
    bge .Lloc_00af10
    vmul.f32 s0, s0, s2
    vcmp.f32 s0, s4
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00af04
    vsub.f32 s0, s0, s16
    vmul.f32 s1, s0, s3
    vmov.f32 s0, s2
    bl import_veneer_0007e8

@ File offset 0xaf04.
.Lloc_00af04:
    vmul.f32 s0, s0, s17
    vpop {d8}
    pop {r4, pc}

@ File offset 0xaf10.
.Lloc_00af10:
    vmov.f32 s1, s16
    vnmls.f32 s1, s0, s2
    vsub.f32 s0, s16, s1
    vcmp.f32 s0, s4
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00af38
    vsub.f32 s0, s0, s16
    vmul.f32 s1, s0, s3
    vmov.f32 s0, s2
    bl import_veneer_0007e8

@ File offset 0xaf38.
.Lloc_00af38:
    vsub.f32 s1, s16, s0
    vmov.f32 s0, s17
    vmla.f32 s0, s1, s17
    vpop {d8}
    pop {r4, pc}

@ File offset 0xaf4c.
.Lliteral_00af4c:
    .word 0x41200000

@ File offset 0xaf50.
.Lliteral_00af50:
    .fill 0x4, 1, 0x00

@ File offset 0xaf54.
.Lliteral_00af54:
    .word 0x3f000000

@ File offset 0xaf58.
.Lliteral_00af58:
    .word 0x40000000

@ File offset 0xaf5c.
.Lliteral_00af5c:
    .word 0x3f800000

@ File offset 0xaf60.
.type sub_00af60, %function
sub_00af60:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_00af60_float, 0x8
#else
    vmul.f32 s0, s0, s0
    bx lr
#endif

@ File offset 0xaf68.
.type sub_00af68, %function
sub_00af68:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_00af68_float, 0x18
    .set .Lliteral_00af7c, sub_00af68 + 0x14
#else
    vldr s1, .Lliteral_00af7c
    vsub.f32 s2, s1, s0
    vmov.f32 s0, s1
    vmls.f32 s0, s2, s2
    bx lr

@ File offset 0xaf7c.
.Lliteral_00af7c:
    .word 0x3f800000
#endif

@ File offset 0xaf80.
.type sub_00af80, %function
sub_00af80:
    vmov.f32 s2, s0
    vldr s4, .Lliteral_00afc8
    vldr s3, .Lliteral_00afcc
    vmov r0, s2
    cmp r0, #1056964608
    bge .Lloc_00afa8
    vmul.f32 s0, s2, s4
    vmul.f32 s0, s0, s0
    vmul.f32 s0, s0, s3
    bx lr

@ File offset 0xafa8.
.Lloc_00afa8:
    vldr s1, .Lliteral_00afd0
    vmov.f32 s0, s3
    vmov.f32 s5, s1
    vnmls.f32 s5, s2, s4
    vsub.f32 s2, s1, s5
    vmls.f32 s1, s2, s2
    vmla.f32 s0, s1, s3
    bx lr

@ File offset 0xafc8.
.Lliteral_00afc8:
    .word 0x40000000

@ File offset 0xafcc.
.Lliteral_00afcc:
    .word 0x3f000000

@ File offset 0xafd0.
.Lliteral_00afd0:
    .word 0x3f800000

@ File offset 0xafd4.
.type sub_00afd4, %function
sub_00afd4:
    push {r4, lr}
    vldr s1, .Lliteral_00b000
    vpush {d8}
    vldr s16, .Lliteral_00affc
    vsub.f32 s0, s0, s16
    vmul.f32 s0, s0, s1
    bl import_veneer_0007e0
    vadd.f32 s0, s0, s16
    vpop {d8}
    pop {r4, pc}

@ File offset 0xaffc.
.Lliteral_00affc:
    .word 0x3f800000

@ File offset 0xb000.
.Lliteral_00b000:
    .word 0x3fc90fdb

@ File offset 0xb004.
.type sub_00b004, %function
sub_00b004:
    push {r4, lr}
    vldr s1, .Lliteral_00b038
    vpush {d8}
    vldr s16, .Lliteral_00b034
    vsub.f32 s0, s16, s0
    vsub.f32 s0, s0, s16
    vmul.f32 s0, s0, s1
    bl import_veneer_0007e0
    vadd.f32 s0, s0, s16
    vsub.f32 s0, s16, s0
    vpop {d8}
    pop {r4, pc}

@ File offset 0xb034.
.Lliteral_00b034:
    .word 0x3f800000

@ File offset 0xb038.
.Lliteral_00b038:
    .word 0x3fc90fdb

@ File offset 0xb03c.
.type sub_00b03c, %function
sub_00b03c:
    push {r4, lr}
    vmov r0, s0
    vpush {d8}
    vldr s3, .Lliteral_00b0b0
    vldr s16, .Lliteral_00b0b4
    vldr s2, .Lliteral_00b0b8
    vldr s17, .Lliteral_00b0bc
    cmp r0, #1056964608
    bge .Lloc_00b080
    vmul.f32 s0, s0, s3
    vsub.f32 s0, s0, s16
    vmul.f32 s0, s0, s2
    bl import_veneer_0007e0
    vadd.f32 s0, s0, s16
    vmul.f32 s0, s0, s17
    vpop {d8}
    pop {r4, pc}

@ File offset 0xb080.
.Lloc_00b080:
    vmov.f32 s1, s16
    vnmls.f32 s1, s0, s3
    vsub.f32 s0, s16, s1
    vsub.f32 s0, s0, s16
    vmul.f32 s0, s0, s2
    bl import_veneer_0007e0
    vadd.f32 s0, s0, s16
    vsub.f32 s1, s16, s0
    vmov.f32 s0, s17
    vmla.f32 s0, s1, s17
    vpop {d8}
    pop {r4, pc}

@ File offset 0xb0b0.
.Lliteral_00b0b0:
    .word 0x40000000

@ File offset 0xb0b4.
.Lliteral_00b0b4:
    .word 0x3f800000

@ File offset 0xb0b8.
.Lliteral_00b0b8:
    .word 0x3fc90fdb

@ File offset 0xb0bc.
.Lliteral_00b0bc:
    .word 0x3f000000

@ File offset 0xb0c0.
.type sub_00b0c0, %function
sub_00b0c0:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_00b0c0_float, 0xc
#else
    vmul.f32 s1, s0, s0
    vmul.f32 s0, s1, s0
    bx lr
#endif

@ File offset 0xb0cc.
.type sub_00b0cc, %function
sub_00b0cc:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_00b0cc_float, 0x1c
    .set .Lliteral_00b0e4, sub_00b0cc + 0x18
#else
    vldr s1, .Lliteral_00b0e4
    vsub.f32 s2, s1, s0
    vmov.f32 s0, s1
    vmul.f32 s3, s2, s2
    vmls.f32 s0, s3, s2
    bx lr

@ File offset 0xb0e4.
.Lliteral_00b0e4:
    .word 0x3f800000
#endif

@ File offset 0xb0e8.
.type sub_00b0e8, %function
sub_00b0e8:
    vmov.f32 s2, s0
    vldr s4, .Lliteral_00b138
    vldr s1, .Lliteral_00b13c
    vmov r0, s2
    cmp r0, #1056964608
    bge .Lloc_00b114
    vmul.f32 s0, s2, s4
    vmul.f32 s2, s0, s0
    vmul.f32 s0, s2, s0
    vmul.f32 s0, s0, s1
    bx lr

@ File offset 0xb114.
.Lloc_00b114:
    vldr s3, .Lliteral_00b140
    vmov.f32 s0, s3
    vnmls.f32 s0, s2, s4
    vsub.f32 s0, s3, s0
    vmul.f32 s2, s0, s0
    vmls.f32 s3, s2, s0
    vmov.f32 s0, s1
    vmla.f32 s0, s3, s1
    bx lr

@ File offset 0xb138.
.Lliteral_00b138:
    .word 0x40000000

@ File offset 0xb13c.
.Lliteral_00b13c:
    .word 0x3f000000

@ File offset 0xb140.
.Lliteral_00b140:
    .word 0x3f800000

@ File offset 0xb144.
.type sub_00b144, %function
sub_00b144:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_00b144_float, 0x10
#else
    vmul.f32 s1, s0, s0
    vmul.f32 s1, s1, s0
    vmul.f32 s0, s1, s0
    bx lr
#endif

@ File offset 0xb154.
.type sub_00b154, %function
sub_00b154:
    vldr s1, .Lliteral_00b170
    vsub.f32 s2, s1, s0
    vmul.f32 s0, s2, s2
    vmul.f32 s3, s0, s2
    vmov.f32 s0, s1
    vmls.f32 s0, s3, s2
    bx lr

@ File offset 0xb170.
.Lliteral_00b170:
    .word 0x3f800000

@ File offset 0xb174.
.type sub_00b174, %function
sub_00b174:
    vmov.f32 s2, s0
    vldr s4, .Lliteral_00b1cc
    vldr s3, .Lliteral_00b1d0
    vmov r0, s2
    cmp r0, #1056964608
    bge .Lloc_00b1a4
    vmul.f32 s0, s2, s4
    vmul.f32 s1, s0, s0
    vmul.f32 s1, s1, s0
    vmul.f32 s0, s1, s0
    vmul.f32 s0, s0, s3
    bx lr

@ File offset 0xb1a4.
.Lloc_00b1a4:
    vldr s1, .Lliteral_00b1d4
    vmov.f32 s0, s3
    vmov.f32 s5, s1
    vnmls.f32 s5, s2, s4
    vsub.f32 s2, s1, s5
    vmul.f32 s4, s2, s2
    vmul.f32 s4, s4, s2
    vmls.f32 s1, s4, s2
    vmla.f32 s0, s1, s3
    bx lr

@ File offset 0xb1cc.
.Lliteral_00b1cc:
    .word 0x40000000

@ File offset 0xb1d0.
.Lliteral_00b1d0:
    .word 0x3f000000

@ File offset 0xb1d4.
.Lliteral_00b1d4:
    .word 0x3f800000

@ File offset 0xb1d8.
.type sub_00b1d8, %function
sub_00b1d8:
#ifdef CRO_USE_CPP
    cpp_body team_select_float_fields_at_00b1d8_float, 0x14
#else
    vmul.f32 s1, s0, s0
    vmul.f32 s1, s1, s0
    vmul.f32 s1, s1, s0
    vmul.f32 s0, s1, s0
    bx lr
#endif

@ File offset 0xb1ec.
.type sub_00b1ec, %function
sub_00b1ec:
    vldr s1, .Lliteral_00b20c
    vsub.f32 s2, s1, s0
    vmul.f32 s0, s2, s2
    vmul.f32 s0, s0, s2
    vmul.f32 s3, s0, s2
    vmov.f32 s0, s1
    vmls.f32 s0, s3, s2
    bx lr

@ File offset 0xb20c.
.Lliteral_00b20c:
    .word 0x3f800000

@ File offset 0xb210.
.type sub_00b210, %function
sub_00b210:
    vmov r0, s0
    vldr s3, .Lliteral_00b26c
    vldr s2, .Lliteral_00b270
    cmp r0, #1056964608
    bge .Lloc_00b240
    vmul.f32 s0, s0, s3
    vmul.f32 s1, s0, s0
    vmul.f32 s1, s1, s0
    vmul.f32 s1, s1, s0
    vmul.f32 s0, s1, s0
    vmul.f32 s0, s0, s2
    bx lr

@ File offset 0xb240.
.Lloc_00b240:
    vldr s1, .Lliteral_00b274
    vmov.f32 s4, s1
    vnmls.f32 s4, s0, s3
    vsub.f32 s0, s1, s4
    vmul.f32 s3, s0, s0
    vmul.f32 s3, s3, s0
    vmul.f32 s3, s3, s0
    vmls.f32 s1, s3, s0
    vmov.f32 s0, s2
    vmla.f32 s0, s1, s2
    bx lr

@ File offset 0xb26c.
.Lliteral_00b26c:
    .word 0x40000000

@ File offset 0xb270.
.Lliteral_00b270:
    .word 0x3f000000

@ File offset 0xb274.
.Lliteral_00b274:
    .word 0x3f800000

@ File offset 0xb278.
.type sub_00b278, %function
sub_00b278:
    vldr s1, .Lliteral_00b32c
    ldr r1, .Lliteral_00b330
    vsub.f32 s0, s1, s0
    vmov r0, s0
    cmp r0, r1
    bge .Lloc_00b2a8
    vldr s3, .Lliteral_00b334
    vldr s2, .Lliteral_00b338
    vmul.f32 s3, s0, s3
    vmul.f32 s0, s3, s0
    vmul.f32 s0, s0, s2
    b .Lloc_00b324

@ File offset 0xb2a8.
.Lloc_00b2a8:
    ldr r1, .Lliteral_00b33c
    vmov r0, s0
    cmp r0, r1
    bge .Lloc_00b2d8
    vldr s2, .Lliteral_00b340
    vldr s3, .Lliteral_00b344
    vldr s4, .Lliteral_00b348
    vmul.f32 s2, s0, s2
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s3
    vadd.f32 s0, s2, s4
    b .Lloc_00b324

@ File offset 0xb2d8.
.Lloc_00b2d8:
    ldr r1, .Lliteral_00b34c
    vmov r0, s0
    cmp r0, r1
    bge .Lloc_00b308
    vldr s2, .Lliteral_00b350
    vldr s3, .Lliteral_00b354
    vldr s4, .Lliteral_00b358
    vmul.f32 s2, s0, s2
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s3
    vadd.f32 s0, s2, s4
    b .Lloc_00b324

@ File offset 0xb308.
.Lloc_00b308:
    vldr s2, .Lliteral_00b35c
    vldr s3, .Lliteral_00b360
    vldr s4, .Lliteral_00b364
    vmul.f32 s2, s0, s2
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s3
    vadd.f32 s0, s2, s4

@ File offset 0xb324.
.Lloc_00b324:
    vsub.f32 s0, s1, s0
    bx lr

@ File offset 0xb32c.
.Lliteral_00b32c:
    .word 0x3f800000

@ File offset 0xb330.
.Lliteral_00b330:
    .word 0x3eba2e8c

@ File offset 0xb334.
.Lliteral_00b334:
    .word 0x42f20000

@ File offset 0xb338.
.Lliteral_00b338:
    .word 0x3d800000

@ File offset 0xb33c.
.Lliteral_00b33c:
    .word 0x3f3a2e8c

@ File offset 0xb340.
.Lliteral_00b340:
    .word 0x41113333

@ File offset 0xb344.
.Lliteral_00b344:
    .word 0x411e6666

@ File offset 0xb348.
.Lliteral_00b348:
    .word 0x4059999a

@ File offset 0xb34c.
.Lliteral_00b34c:
    .word 0x3f666666

@ File offset 0xb350.
.Lliteral_00b350:
    .word 0x4141104f

@ File offset 0xb354.
.Lliteral_00b354:
    .word 0x419d156b

@ File offset 0xb358.
.Lliteral_00b358:
    .word 0x410e5e75

@ File offset 0xb35c.
.Lliteral_00b35c:
    .word 0x412ccccd

@ File offset 0xb360.
.Lliteral_00b360:
    .word 0x41a428f6

@ File offset 0xb364.
.Lliteral_00b364:
    .word 0x412b851f

@ File offset 0xb368.
.type sub_00b368, %function
sub_00b368:
    vldr s1, .Lliteral_00b424
    ldr r1, .Lliteral_00b428
    vsub.f32 s0, s1, s0
    vsub.f32 s0, s1, s0
    vmov r0, s0
    cmp r0, r1
    bge .Lloc_00b39c
    vldr s3, .Lliteral_00b42c
    vldr s2, .Lliteral_00b430
    vmul.f32 s3, s0, s3
    vmul.f32 s0, s3, s0
    vmul.f32 s0, s0, s2
    b .Lloc_00b418

@ File offset 0xb39c.
.Lloc_00b39c:
    ldr r1, .Lliteral_00b434
    vmov r0, s0
    cmp r0, r1
    bge .Lloc_00b3cc
    vldr s2, .Lliteral_00b438
    vldr s3, .Lliteral_00b43c
    vldr s4, .Lliteral_00b440
    vmul.f32 s2, s0, s2
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s3
    vadd.f32 s0, s2, s4
    b .Lloc_00b418

@ File offset 0xb3cc.
.Lloc_00b3cc:
    ldr r1, .Lliteral_00b444
    vmov r0, s0
    cmp r0, r1
    bge .Lloc_00b3fc
    vldr s2, .Lliteral_00b448
    vldr s3, .Lliteral_00b44c
    vldr s4, .Lliteral_00b450
    vmul.f32 s2, s0, s2
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s3
    vadd.f32 s0, s2, s4
    b .Lloc_00b418

@ File offset 0xb3fc.
.Lloc_00b3fc:
    vldr s2, .Lliteral_00b454
    vldr s3, .Lliteral_00b458
    vldr s4, .Lliteral_00b45c
    vmul.f32 s2, s0, s2
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s3
    vadd.f32 s0, s2, s4

@ File offset 0xb418.
.Lloc_00b418:
    vsub.f32 s0, s1, s0
    vsub.f32 s0, s1, s0
    bx lr

@ File offset 0xb424.
.Lliteral_00b424:
    .word 0x3f800000

@ File offset 0xb428.
.Lliteral_00b428:
    .word 0x3eba2e8c

@ File offset 0xb42c.
.Lliteral_00b42c:
    .word 0x42f20000

@ File offset 0xb430.
.Lliteral_00b430:
    .word 0x3d800000

@ File offset 0xb434.
.Lliteral_00b434:
    .word 0x3f3a2e8c

@ File offset 0xb438.
.Lliteral_00b438:
    .word 0x41113333

@ File offset 0xb43c.
.Lliteral_00b43c:
    .word 0x411e6666

@ File offset 0xb440.
.Lliteral_00b440:
    .word 0x4059999a

@ File offset 0xb444.
.Lliteral_00b444:
    .word 0x3f666666

@ File offset 0xb448.
.Lliteral_00b448:
    .word 0x4141104f

@ File offset 0xb44c.
.Lliteral_00b44c:
    .word 0x419d156b

@ File offset 0xb450.
.Lliteral_00b450:
    .word 0x410e5e75

@ File offset 0xb454.
.Lliteral_00b454:
    .word 0x412ccccd

@ File offset 0xb458.
.Lliteral_00b458:
    .word 0x41a428f6

@ File offset 0xb45c.
.Lliteral_00b45c:
    .word 0x412b851f

@ File offset 0xb460.
.type sub_00b460, %function
sub_00b460:
    vmov r2, s0
    ldr r0, .Lliteral_00b5b4
    ldr r1, .Lliteral_00b5c4
    cmp r2, #1056964608
    vldr s13, .Lliteral_00b5ac
    vldr s14, .Lliteral_00b5b0
    vldr s7, .Lliteral_00b5b8
    vldr s8, .Lliteral_00b5bc
    vldr s4, .Lliteral_00b5c0
    vldr s9, .Lliteral_00b5c8
    vldr s10, .Lliteral_00b5cc
    vldr s5, .Lliteral_00b5d0
    vldr s11, .Lliteral_00b5d4
    vldr s12, .Lliteral_00b5d8
    vldr s6, .Lliteral_00b5dc
    vldr s15, .Lliteral_00b5e0
    vldr s3, .Lliteral_00b5e4
    sub r2, r0, #8388608
    bge .Lloc_00b524
    vmul.f32 s0, s0, s15
    vldr s1, .Lliteral_00b5e8
    vsub.f32 s0, s1, s0
    vmov r3, s0
    cmp r3, r2
    bge .Lloc_00b4d4
    vmul.f32 s2, s0, s13
    vmul.f32 s0, s2, s0
    vmul.f32 s0, s0, s14
    b .Lloc_00b4f0

@ File offset 0xb4d4.
.Lloc_00b4d4:
    vmov r2, s0
    cmp r2, r0
    bge .Lloc_00b4fc
    vmul.f32 s2, s0, s7
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s8
    vadd.f32 s0, s2, s4

@ File offset 0xb4f0.
.Lloc_00b4f0:
    vsub.f32 s0, s1, s0
    vmul.f32 s0, s0, s3
    bx lr

@ File offset 0xb4fc.
.Lloc_00b4fc:
    vmov r0, s0
    cmp r0, r1
    vmullt.f32 s2, s0, s9
    vmulge.f32 s2, s0, s11
    vmul.f32 s2, s2, s0
    vmlslt.f32 s2, s0, s10
    vaddlt.f32 s0, s2, s5
    vmlsge.f32 s2, s0, s12
    vaddge.f32 s0, s2, s6
    b .Lloc_00b4f0

@ File offset 0xb524.
.Lloc_00b524:
    vldr s1, .Lliteral_00b5e8
    vmov.f32 s2, s1
    vnmls.f32 s2, s0, s15
    vsub.f32 s0, s1, s2
    vsub.f32 s0, s1, s0
    vmov r3, s0
    cmp r3, r2
    bge .Lloc_00b554
    vmul.f32 s2, s0, s13
    vmul.f32 s0, s2, s0
    vmul.f32 s0, s0, s14
    b .Lloc_00b570

@ File offset 0xb554.
.Lloc_00b554:
    vmov r2, s0
    cmp r2, r0
    bge .Lloc_00b584
    vmul.f32 s2, s0, s7
    vmul.f32 s2, s2, s0
    vmls.f32 s2, s0, s8
    vadd.f32 s0, s2, s4

@ File offset 0xb570.
.Lloc_00b570:
    vsub.f32 s0, s1, s0
    vsub.f32 s1, s1, s0
    vmov.f32 s0, s3
    vmla.f32 s0, s1, s3
    bx lr

@ File offset 0xb584.
.Lloc_00b584:
    vmov r0, s0
    cmp r0, r1
    vmullt.f32 s2, s0, s9
    vmulge.f32 s2, s0, s11
    vmul.f32 s2, s2, s0
    vmlslt.f32 s2, s0, s10
    vaddlt.f32 s0, s2, s5
    vmlsge.f32 s2, s0, s12
    vaddge.f32 s0, s2, s6
    b .Lloc_00b570

@ File offset 0xb5ac.
.Lliteral_00b5ac:
    .word 0x42f20000

@ File offset 0xb5b0.
.Lliteral_00b5b0:
    .word 0x3d800000

@ File offset 0xb5b4.
.Lliteral_00b5b4:
    .word 0x3f3a2e8c

@ File offset 0xb5b8.
.Lliteral_00b5b8:
    .word 0x41113333

@ File offset 0xb5bc.
.Lliteral_00b5bc:
    .word 0x411e6666

@ File offset 0xb5c0.
.Lliteral_00b5c0:
    .word 0x4059999a

@ File offset 0xb5c4.
.Lliteral_00b5c4:
    .word 0x3f666666

@ File offset 0xb5c8.
.Lliteral_00b5c8:
    .word 0x4141104f

@ File offset 0xb5cc.
.Lliteral_00b5cc:
    .word 0x419d156b

@ File offset 0xb5d0.
.Lliteral_00b5d0:
    .word 0x410e5e75

@ File offset 0xb5d4.
.Lliteral_00b5d4:
    .word 0x412ccccd

@ File offset 0xb5d8.
.Lliteral_00b5d8:
    .word 0x41a428f6

@ File offset 0xb5dc.
.Lliteral_00b5dc:
    .word 0x412b851f

@ File offset 0xb5e0.
.Lliteral_00b5e0:
    .word 0x40000000

@ File offset 0xb5e4.
.Lliteral_00b5e4:
    .word 0x3f000000

@ File offset 0xb5e8.
.Lliteral_00b5e8:
    .word 0x3f800000

@ File offset 0xb5ec.
.type sub_00b5ec, %function
sub_00b5ec:
    vldr s3, .Lliteral_00b630
    vldr s2, .Lliteral_00b62c
    vldr s1, .Lliteral_00b634
    vsub.f32 s3, s0, s3
    push {r4, lr}
    vmul.f32 s0, s0, s2
    vpush {d8}
    vmul.f32 s16, s3, s1
    bl import_veneer_0007e0
    vmov.f32 s17, s0
    vmov.f32 s1, s16
    vldr s0, .Lliteral_00b638
    bl import_veneer_0007e8
    vmul.f32 s0, s17, s0
    vpop {d8}
    pop {r4, pc}

@ File offset 0xb62c.
.Lliteral_00b62c:
    .word 0x41a35ce2

@ File offset 0xb630.
.Lliteral_00b630:
    .word 0x3f800000

@ File offset 0xb634.
.Lliteral_00b634:
    .word 0x41200000

@ File offset 0xb638.
.Lliteral_00b638:
    .word 0x40000000

@ File offset 0xb63c.
.type sub_00b63c, %function
sub_00b63c:
    push {r4, lr}
    vldr s2, .Lliteral_00b68c
    vldr s1, .Lliteral_00b690
    vpush {d8-d9}
    vldr s16, .Lliteral_00b688
    vsub.f32 s0, s16, s0
    vsub.f32 s3, s0, s16
    vmul.f32 s0, s0, s2
    vmul.f32 s17, s3, s1
    bl import_veneer_0007e0
    vmov.f32 s18, s0
    vmov.f32 s1, s17
    vldr s0, .Lliteral_00b694
    bl import_veneer_0007e8
    vmov.f32 s1, s0
    vmov.f32 s0, s16
    vmls.f32 s0, s18, s1
    vpop {d8-d9}
    pop {r4, pc}

@ File offset 0xb688.
.Lliteral_00b688:
    .word 0x3f800000

@ File offset 0xb68c.
.Lliteral_00b68c:
    .word 0x41a35ce2

@ File offset 0xb690.
.Lliteral_00b690:
    .word 0x41200000

@ File offset 0xb694.
.Lliteral_00b694:
    .word 0x40000000

@ File offset 0xb698.
.type sub_00b698, %function
sub_00b698:
    push {r4, lr}
    vmov r0, s0
    vpush {d8-d10}
    cmp r0, #1056964608
    vldr s17, .Lliteral_00b734
    vldr s3, .Lliteral_00b738
    vldr s16, .Lliteral_00b73c
    vldr s2, .Lliteral_00b740
    vldr s18, .Lliteral_00b744
    bge .Lloc_00b6f4
    vmul.f32 s0, s0, s17
    vsub.f32 s1, s0, s16
    vmul.f32 s0, s0, s3
    vmul.f32 s16, s1, s2
    bl import_veneer_0007e0
    vmov.f32 s19, s0
    vmov.f32 s1, s16
    vmov.f32 s0, s17
    bl import_veneer_0007e8
    vmul.f32 s0, s19, s0
    vmul.f32 s0, s0, s18
    vpop {d8-d10}
    pop {r4, pc}

@ File offset 0xb6f4.
.Lloc_00b6f4:
    vmov.f32 s1, s16
    vnmls.f32 s1, s0, s17
    vsub.f32 s0, s16, s1
    vsub.f32 s1, s0, s16
    vmul.f32 s0, s0, s3
    vmul.f32 s19, s1, s2
    bl import_veneer_0007e0
    vmov.f32 s20, s0
    vmov.f32 s1, s19
    vmov.f32 s0, s17
    bl import_veneer_0007e8
    vmls.f32 s16, s20, s0
    vmov.f32 s0, s18
    vmla.f32 s0, s16, s18
    vpop {d8-d10}
    pop {r4, pc}

@ File offset 0xb734.
.Lliteral_00b734:
    .word 0x40000000

@ File offset 0xb738.
.Lliteral_00b738:
    .word 0x41a35ce2

@ File offset 0xb73c.
.Lliteral_00b73c:
    .word 0x3f800000

@ File offset 0xb740.
.Lliteral_00b740:
    .word 0x41200000

@ File offset 0xb744.
.Lliteral_00b744:
    .word 0x3f000000

@ File offset 0xb748.
.Lloc_00b748:
    .fill 0x4, 1, 0x00

@ File offset 0xb74c.
.Lloc_00b74c:
    .fill 0x4, 1, 0x00

@ File offset 0xb750.
.Lloc_00b750:
    .fill 0x4, 1, 0x00

@ File offset 0xb754.
.Lloc_00b754:
    .fill 0x4, 1, 0x00

@ File offset 0xb758.
.Lloc_00b758:
    .fill 0x4, 1, 0x00

@ File offset 0xb75c.
.Lloc_00b75c:
    .fill 0x4, 1, 0x00

@ File offset 0xb760.
.Lloc_00b760:
    .fill 0x4, 1, 0x00

@ File offset 0xb764.
.Lloc_00b764:
    .fill 0x4, 1, 0x00

@ File offset 0xb768.
.Lloc_00b768:
    .fill 0x4, 1, 0x00

@ File offset 0xb76c.
.Lloc_00b76c:
    .fill 0x4, 1, 0x00

@ File offset 0xb770.
.Lloc_00b770:
    .fill 0x4, 1, 0x00

@ File offset 0xb774.
.Lloc_00b774:
    .fill 0x4, 1, 0x00

@ File offset 0xb778.
.Lloc_00b778:
    .fill 0x4, 1, 0x00

@ File offset 0xb77c.
.Lloc_00b77c:
    .fill 0x4, 1, 0x00

@ File offset 0xb780.
.Lloc_00b780:
    .fill 0x4, 1, 0x00

@ File offset 0xb784.
.Lloc_00b784:
    .fill 0x4, 1, 0x00

@ File offset 0xb788.
text_end:
    .fill 0x878, 1, 0x00

@ File offset 0xc000.
rodata_start:
    .word 0x00000001, 0x00000012, 0x00000002, 0x00000013
    .word 0x00000003, 0x00000014, 0x00000004, 0x00000015
    .word 0x00000005, 0x00000016, 0x00000006, 0x00000017
    .word 0x00000007, 0x00000018, 0x00000008, 0x00000019
    .word 0x00000009, 0x0000001a, 0x0000000a, 0x0000001b
    .word 0x0000000b, 0x0000001c, 0x0000000c, 0x0000001d
    .word 0x0000000d, 0x0000001e, 0xffffff01, 0x05040302
    .word 0x00000706, 0x0000008d, 0x000000ab, 0x000000bf
    .word 0x00000093, 0x00000095, 0x000000cf, 0x0000008e
    .word 0x000000ac, 0x000000c1, 0x00000097, 0x00000099
    .word 0x000000d1, 0x0000008f, 0x000000ad, 0x000000c3
    .word 0x0000009b, 0x0000009d, 0x000000d3, 0x00000090
    .word 0x000000ae, 0x000000c5, 0x0000009f, 0x000000a1
    .word 0x000000d5, 0x00000091, 0x000000af, 0x000000c7
    .word 0x000000a3, 0x000000a5, 0x000000d7, 0x00000092
    .word 0x000000b0, 0x000000c9, 0x000000a7, 0x000000a9
    .word 0x000000d9, 0x00000000, 0x00000000, 0x00000000
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000012
    .word 0x00000011, 0x00000010, 0x00000000, 0x00000020
    .fill 0x8, 1, 0x00
    .word 0x00000065, 0x00000014, 0x00000000, 0x00010101
    .word 0x000000ec, 0x00000002, 0x00000003, 0x00000004
    .word 0x00000005, 0x00000006, 0x00000007, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x00000011, 0x00000015, 0x00000016, 0x00000058
    .word 0x00000059, 0x00000017, 0x00000018, 0x00000019
    .word 0x0000001a, 0x0000001b, 0x0000001c, 0x0000001d
    .word 0x0000001e, 0x00000022, 0x00000023, 0x0000005a
    .word 0x0000005b, 0x00000024, 0x00000025, 0x00000026
    .word 0x00000027, 0x00000028, 0x00000029, 0x0000002a
    .word 0x0000002b, 0x0000002f, 0x00000030, 0x0000005c
    .word 0x0000005d, 0x00000031, 0x00000032, 0x00000033
    .word 0x00000034, 0x00000035, 0x00000036, 0x00000037
    .word 0x00000038, 0x0000003c, 0x0000003d, 0x0000005e
    .word 0x0000005f, 0x0000003e, 0x0000003f, 0x00000040
    .word 0x00000041, 0x00000042, 0x00000043, 0x00000044
    .word 0x00000045, 0x00000049, 0x0000004a, 0x00000060
    .word 0x00000061, 0x0000004b, 0x0000004c, 0x0000004d
    .word 0x0000004e, 0x0000004f, 0x00000050, 0x00000051
    .word 0x00000052, 0x00000056, 0x00000057, 0x00000062
    .word 0x00000063, 0x000000ed, 0x00000064, 0x00000065
    .word 0x00000066, 0x00000067, 0x00000068, 0x00000069
    .word 0x0000006a, 0x0000006b, 0x0000006c, 0x0000006d
    .word 0x0000006e, 0x0000006f, 0x00000070, 0x00000071
    .word 0x00000072, 0x00000073, 0x00000077, 0x00000078
    .word 0x000000ba, 0x000000bb, 0x00000079, 0x0000007a
    .word 0x0000007b, 0x0000007c, 0x0000007d, 0x0000007e
    .word 0x0000007f, 0x00000080, 0x00000084, 0x00000085
    .word 0x000000bc, 0x000000bd, 0x00000086, 0x00000087
    .word 0x00000088, 0x00000089, 0x0000008a, 0x0000008b
    .word 0x0000008c, 0x0000008d, 0x00000091, 0x00000092
    .word 0x000000be, 0x000000bf, 0x00000093, 0x00000094
    .word 0x00000095, 0x00000096, 0x00000097, 0x00000098
    .word 0x00000099, 0x0000009a, 0x0000009e, 0x0000009f
    .word 0x000000c0, 0x000000c1, 0x000000a0, 0x000000a1
    .word 0x000000a2, 0x000000a3, 0x000000a4, 0x000000a5
    .word 0x000000a6, 0x000000a7, 0x000000ab, 0x000000ac
    .word 0x000000c2, 0x000000c3, 0x000000ad, 0x000000ae
    .word 0x000000af, 0x000000b0, 0x000000b1, 0x000000b2
    .word 0x000000b3, 0x000000b4, 0x000000b8, 0x000000b9
    .word 0x000000c4, 0x000000c5, 0x000000ee, 0x000000c6
    .word 0x000000c7, 0x000000c8, 0x000000c9, 0x000000ca
    .word 0x000000cb, 0x000000cc, 0x000000cd, 0x000000ce
    .word 0x000000cf, 0x000000d0, 0x000000d1, 0x000000d2
    .word 0x000000d3, 0x000000d4, 0x000000d5, 0x000000d9
    .word 0x000000da, 0x0000011c, 0x0000011d, 0x000000db
    .word 0x000000dc, 0x000000dd, 0x000000de, 0x000000df
    .word 0x000000e0, 0x000000e1, 0x000000e2, 0x000000e6
    .word 0x000000e7, 0x0000011e, 0x0000011f, 0x000000e8
    .word 0x000000e9, 0x000000ea, 0x000000eb, 0x000000ec
    .word 0x000000ed, 0x000000ee, 0x000000ef, 0x000000f3
    .word 0x000000f4, 0x00000120, 0x00000121, 0x000000f5
    .word 0x000000f6, 0x000000f7, 0x000000f8, 0x000000f9
    .word 0x000000fa, 0x000000fb, 0x000000fc, 0x00000100
    .word 0x00000101, 0x00000122, 0x00000123, 0x00000102
    .word 0x00000103, 0x00000104, 0x00000105, 0x00000106
    .word 0x00000107, 0x00000108, 0x00000109, 0x0000010d
    .word 0x0000010e, 0x00000124, 0x00000125, 0x0000010f
    .word 0x00000110, 0x00000111, 0x00000112, 0x00000113
    .word 0x00000114, 0x00000115, 0x00000116, 0x0000011a
    .word 0x0000011b, 0x00000126, 0x00000127, 0x000000ef
    .word 0x00000128, 0x00000129, 0x0000012a, 0x0000012b
    .word 0x0000012c, 0x0000012d, 0x0000012e, 0x0000012f
    .word 0x00000130, 0x00000131, 0x00000132, 0x00000133
    .word 0x00000134, 0x00000135, 0x00000136, 0x00000137
    .word 0x0000013b, 0x0000013c, 0x0000017e, 0x0000017f
    .word 0x0000013d, 0x0000013e, 0x0000013f, 0x00000140
    .word 0x00000141, 0x00000142, 0x00000143, 0x00000144
    .word 0x00000148, 0x00000149, 0x00000180, 0x00000181
    .word 0x0000014a, 0x0000014b, 0x0000014c, 0x0000014d
    .word 0x0000014e, 0x0000014f, 0x00000150, 0x00000151
    .word 0x00000155, 0x00000156, 0x00000182, 0x00000183
    .word 0x00000157, 0x00000158, 0x00000159, 0x0000015a
    .word 0x0000015b, 0x0000015c, 0x0000015d, 0x0000015e
    .word 0x00000162, 0x00000163, 0x00000184, 0x00000185
    .word 0x00000164, 0x00000165, 0x00000166, 0x00000167
    .word 0x00000168, 0x00000169, 0x0000016a, 0x0000016b
    .word 0x0000016f, 0x00000170, 0x00000186, 0x00000187
    .word 0x00000171, 0x00000172, 0x00000173, 0x00000174
    .word 0x00000175, 0x00000176, 0x00000177, 0x00000178
    .word 0x0000017c, 0x0000017d, 0x00000188, 0x00000189
    .word 0x3e4ccccd, 0x3d4ccccd, 0x3e99999a, 0x3d75c28f
    .word 0x3ecccccd, 0x3d8f5c29, 0x3f000000, 0x3da3d70a
    .word 0x40c00000, 0x3d23d70a, 0x40c33333, 0x3cf5c28f
    .word 0x40c66666, 0x3ca3d70a, 0x40c9999a, 0x3c23d70a
    .fill 0x4, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0xffffffff, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000190, 0x00000191, 0x00000192, 0x00000195
    .word 0x00000194, 0x00000193, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000018a, 0x0000018b, 0x0000018c, 0x0000018f
    .word 0x0000018e, 0x0000018d, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000199, 0x0000019a, 0x0000019b, 0x0000019e
    .word 0x0000019d, 0x0000019c, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000001a2, 0x000001a3, 0x000001a4, 0x000001a7
    .word 0x000001a6, 0x000001a5, 0x00000000, 0x00000020
    .fill 0x8, 1, 0x00
    .word 0x00000073, 0x000001a8, 0x00000000, 0x00010101
    .fill 0x26, 1, 0x00
    .byte 0x20, 0x43
    .word 0x0001ffff, 0x00000000, 0x00000000, 0x00000001
    .fill 0xc, 1, 0x00
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000000, 0x00000020
    .fill 0x8, 1, 0x00
    .word 0x00000072, 0x00000012, 0x00000000, 0x00010101
    .fill 0x10, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000000, 0x00000020
    .fill 0x8, 1, 0x00
    .word 0x00000071, 0x0000000c, 0x00000000, 0x00010101
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x00000005, 0x00000006, 0x00000007, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000013
    .word 0x00000014, 0x00000056, 0x00000057, 0x00000015
    .word 0x00000016, 0x00000017, 0x00000018, 0x00000019
    .word 0x0000001a, 0x0000001b, 0x0000001c, 0x00000020
    .word 0x00000021, 0x00000058, 0x00000059, 0x00000022
    .word 0x00000023, 0x00000024, 0x00000025, 0x00000026
    .word 0x00000027, 0x00000028, 0x00000029, 0x0000002d
    .word 0x0000002e, 0x0000005a, 0x0000005b, 0x0000002f
    .word 0x00000030, 0x00000031, 0x00000032, 0x00000033
    .word 0x00000034, 0x00000035, 0x00000036, 0x0000003a
    .word 0x0000003b, 0x0000005c, 0x0000005d, 0x0000003c
    .word 0x0000003d, 0x0000003e, 0x0000003f, 0x00000040
    .word 0x00000041, 0x00000042, 0x00000043, 0x00000047
    .word 0x00000048, 0x0000005e, 0x0000005f, 0x00000049
    .word 0x0000004a, 0x0000004b, 0x0000004c, 0x0000004d
    .word 0x0000004e, 0x0000004f, 0x00000050, 0x00000054
    .word 0x00000055, 0x00000060, 0x00000061, 0x00000000
    .word 0x00000020, 0x00000000, 0x00000000, 0x00000070
    .word 0x00000062, 0x00000000, 0x00010001, 0x00000000
    .word 0x00000020, 0x00000000, 0x00000000, 0x00000066
    .word 0x00000003, 0x00000000, 0x00010001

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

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
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001800

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x31316c6f, 0x5077654e
    .word 0x4c656e61, 0x31747369, 0x73694c32, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70704133, 0x6f6f5434
    .word 0x4330336c, 0x6f6d6d6f, 0x73654d6e, 0x65676173
    .word 0x646e6957, 0x614d776f, 0x7570696e, 0x6f74616c
    .word 0x49333172, 0x6e657645, 0x6e614874, 0x72656c64
    .word 0x334e0045, 0x32707061, 0x35316975, 0x6e494955
    .word 0x4c747570, 0x65747369, 0x4572656e, 0x61334e00
    .word 0x74347070, 0x326c6f6f, 0x666e4932, 0x6e69576f
    .word 0x42776f64, 0x4c657361, 0x65747369, 0x4572656e
    .word 0x61334e00, 0x74347070, 0x326c6f6f, 0x666e4936
    .word 0x6e69576f, 0x42776f64, 0x546b6f6f, 0x4c657079
    .word 0x65747369, 0x4572656e, 0x67344e00, 0x34326c66
    .word 0x636f7270, 0x61423131, 0x72506573, 0x7365636f
    .word 0x4e004573, 0x74654e36, 0x31707041, 0x61655430
    .word 0x6c65536d, 0x31746365, 0x61655434, 0x6c65536d
    .word 0x50746365, 0x45636f72, 0x4e364e00, 0x70417465
    .word 0x54303170, 0x536d6165, 0x63656c65, 0x54303274
    .word 0x536d6165, 0x63656c65, 0x56495574, 0x50776569
    .word 0x456c6f6f, 0x4e364e00, 0x70417465, 0x54303170
    .word 0x536d6165, 0x63656c65, 0x54313274, 0x536d6165
    .word 0x63656c65, 0x776f4c74, 0x746f6f52, 0x77656956
    .word 0x364e0045, 0x4174654e, 0x30317070, 0x6d616554
    .word 0x656c6553, 0x31327463, 0x6d616554, 0x656c6553
    .word 0x70557463, 0x6f6f5270, 0x65695674, 0x4e004577
    .word 0x74654e36, 0x31707041, 0x61655430, 0x6c65536d
    .word 0x32746365, 0x61655433, 0x6c65536d, 0x52746365
    .word 0x65757165, 0x6c437473, 0x746e6569, 0x364e0045
    .word 0x4174654e, 0x30317070, 0x6d616554, 0x656c6553
    .word 0x36327463, 0x6d616554, 0x656c6553, 0x65527463
    .word 0x6e6f7073, 0x694c6573, 0x6e657473, 0x00457265
    .word 0x654e364e, 0x70704174, 0x65543031, 0x65536d61
    .word 0x7463656c, 0x65543732, 0x65536d61, 0x7463656c
    .word 0x53706f54, 0x65537165, 0x7463656c, 0x6d617246
    .word 0x4e004565, 0x74654e36, 0x31707041, 0x61655430
    .word 0x6c65536d, 0x32746365, 0x61655439, 0x6c65536d
    .word 0x4c746365, 0x6f54776f, 0x71655370, 0x656c6553
    .word 0x69567463, 0x00457765, 0x654e364e, 0x70704174
    .word 0x65543031, 0x65536d61, 0x7463656c, 0x65543033
    .word 0x65536d61, 0x7463656c, 0x6f727245, 0x67655272
    .word 0x74616c75, 0x466e6f69, 0x656d6172, 0x364e0045
    .word 0x4174654e, 0x30317070, 0x6d616554, 0x656c6553
    .word 0x30337463, 0x6d616554, 0x656c6553, 0x6f4c7463
    .word 0x6f775477, 0x6d657449, 0x656c6553, 0x69567463
    .word 0x00457765, 0x654e364e, 0x70704174, 0x65543031
    .word 0x65536d61, 0x7463656c, 0x65543133, 0x65536d61
    .word 0x7463656c, 0x45707055, 0x7972746e, 0x656b6f50
    .word 0x74726150, 0x65695679, 0x4e004577, 0x74654e36
    .word 0x31707041, 0x61655430, 0x6c65536d, 0x33746365
    .word 0x61655433, 0x6c65536d, 0x54746365, 0x6f50706f
    .word 0x6150656b, 0x53797472, 0x63656c65, 0x61724674
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x65543031
    .word 0x65536d61, 0x7463656c, 0x65543533, 0x65536d61
    .word 0x7463656c, 0x54776f4c, 0x6f50706f, 0x6150656b
    .word 0x53797472, 0x63656c65, 0x65695674, 0x694c3977
    .word 0x61507473, 0x45797472, 0x4e364e00, 0x70417465
    .word 0x54303170, 0x536d6165, 0x63656c65, 0x54353374
    .word 0x536d6165, 0x63656c65, 0x776f4c74, 0x50706f54
    .word 0x50656b6f, 0x79747261, 0x656c6553, 0x69567463
    .word 0x00457765, 0x654e364e, 0x70704174, 0x65543031
    .word 0x65536d61, 0x7463656c, 0x65543533, 0x65536d61
    .word 0x7463656c, 0x696c6156, 0x69746164, 0x65526e6f
    .word 0x73657571, 0x71655374, 0x636e6575, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x61655430, 0x6c65536d
    .word 0x33746365, 0x61655437, 0x6c65536d, 0x43746365
    .word 0x69666e6f, 0x65536d72, 0x7463656c, 0x656b6f50
    .word 0x74726150, 0x61724679, 0x0045656d, 0x654e364e
    .word 0x70704174, 0x65543031, 0x65536d61, 0x7463656c
    .word 0x65543833, 0x65536d61, 0x7463656c, 0x76726553
    .word 0x65527265, 0x73657571, 0x67655274, 0x74616c75
    .word 0x466e6f69, 0x656d6172, 0x364e0045, 0x4c74654e
    .word 0x30316269, 0x696c6156, 0x69746164, 0x35326e6f
    .word 0x656b6f50, 0x566e6f6d, 0x64696c61, 0x6f697461
    .word 0x73694c6e, 0x656e6574, 0x4e004572, 0x70706136
    .word 0x3562696c, 0x6d617266, 0x65433965, 0x75536c6c
    .word 0x45726570, 0x67374e00, 0x656e6c66, 0x32313274
    .word 0x76726553, 0x6c437265, 0x746e6569, 0x65523931
    .word 0x73657571, 0x71655374, 0x636e6575, 0x73614265
    .word 0xff004565, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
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
    .fill 0x40, 1, 0x00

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
    .fill 0x44, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00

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
    .fill 0x60, 1, 0x00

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
    .fill 0x40, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x60, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0xad4, 1, 0x00

@ File offset 0xe000.
code_range_end:
module_name:
    .asciz "TeamSelect"

@ File offset 0xe00b.
module_name_end:
    .byte 0x00

@ File offset 0xe00c.
segments:
    .word 0x000180, 0xb608, 0  @ segment 0
    .word 0x00c000, 0x1534, 1  @ segment 1
    .word 0x0146bc, 0xfc, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xe048.
segments_end:
named_exports:
    .word 0x00e060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xe050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xe060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xe073.
export_strings_end:
    .byte 0x00

@ File offset 0xe074.
import_patches:
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010601, 2, 0, 0, 0, 0x0
    cro_patch 0x00010641, 2, 0, 0, 0, 0x0
    cro_patch 0x00010701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00820c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00878c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00928c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00954c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00980c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009acc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009d8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a04c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a30c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a88c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00822c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00956c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00982c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a06c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a32c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009018 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009598 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009858 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a098 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a358 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a618 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ad0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009d90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a050 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a310 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a890 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab50 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009db0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab70 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00825c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00851c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00901c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00959c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00985c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ddc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a09c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a35c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a61c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011781, 2, 0, 0, 0, 0x0
    cro_patch 0x00012081, 2, 0, 0, 0, 0x0
    cro_patch 0x00012e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000136c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000141c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000115c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00013501, 2, 0, 0, 0, 0x0
    cro_patch 0x00014001, 2, 1, 0, 0, 0x0
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011601, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013541, 2, 0, 0, 0, 0x0
    cro_patch 0x00014041, 2, 1, 0, 0, 0x0
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000116c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00013601, 2, 0, 0, 0, 0x0
    cro_patch 0x00014101, 2, 1, 0, 0, 0x0
    cro_patch 0x00010c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011681, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d01, 2, 0, 0, 0, 0x0
    cro_patch 0x000135c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000140c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011981, 2, 0, 0, 0, 0x0
    cro_patch 0x00012281, 2, 0, 0, 0, 0x0
    cro_patch 0x00013001, 2, 0, 0, 0, 0x0
    cro_patch 0x000138c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000143c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011081, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012381, 2, 0, 0, 0, 0x0
    cro_patch 0x00013101, 2, 0, 0, 0, 0x0
    cro_patch 0x000139c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000144c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013141, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00014501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00011901, 2, 0, 0, 0, 0x0
    cro_patch 0x00013841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006838 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009014 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009594 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a354 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009318 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009898 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a398 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a658 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a918 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00abd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010a01, 2, 1, 0, 0, 0x0
    cro_patch 0x000109c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00010dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000120c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00013701, 2, 0, 0, 0, 0x0
    cro_patch 0x00014201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00011001, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012301, 2, 0, 0, 0, 0x0
    cro_patch 0x00013081, 2, 0, 0, 0, 0x0
    cro_patch 0x00013941, 2, 0, 0, 0, 0x0
    cro_patch 0x00014441, 2, 1, 0, 0, 0x0
    cro_patch 0x00010fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000122c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013041, 2, 0, 0, 0, 0x0
    cro_patch 0x00013901, 2, 0, 0, 0, 0x0
    cro_patch 0x00014401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a081, 2, 1, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b641, 2, 1, 0, 0, 0x8
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b281, 2, 1, 0, 0, 0x8
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x8
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b341, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_008214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009d94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a894 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008234 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ff4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009574 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009834 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009af4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009db4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008aa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009de0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aba0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004b2c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xf82c.
import_patches_end:
named_imports:
    .word 0x00ff94, 0x00e074  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00ffa4, 0x00e080  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x00ffb3, 0x00e08c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00ffc3, 0x00e098  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x00ffd4, 0x00e0a4  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00fff5, 0x00e0b0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x010009, 0x00e0bc  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x01001d, 0x00e0c8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x010030, 0x00e0ec  @ __hardfp_powf (VA 0x004b6688 ARM)
    .word 0x01003e, 0x00e0f8  @ __hardfp_sinf (VA 0x004b6dfc ARM)
    .word 0x01004c, 0x00e104  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x010053, 0x00e110  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x01005a, 0x00e11c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0100bc, 0x00e1dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x010130, 0x00e29c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0101b3, 0x00e35c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0101f9, 0x00e41c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x01024e, 0x00e4dc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0102ac, 0x00e59c  @ _ZN14PokeRegulation13SetRegulationEP10Regulation (VA 0x0015ed7c ARM)
    .word 0x0102dd, 0x00e5a8  @ _ZN14PokeRegulation24CheckPokePartyForBtlTeamEPN3pml9PokePartyERNS_16ViolationDetailsE (VA 0x0015f878 ARM)
    .word 0x010334, 0x00e5b4  @ _ZN14PokeRegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x001601e4 ARM)
    .word 0x010365, 0x00e5c0  @ _ZN14PokeRegulationD1Ev (VA 0x00160200 ARM)
    .word 0x01037d, 0x00e5cc  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0103a9, 0x00e5d8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0103eb, 0x00e5e4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x010418, 0x00e62c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x01047d, 0x00e638  @ _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
    .word 0x0104ad, 0x00e644  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0104e5, 0x00e68c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x010520, 0x00e6d4  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x01055c, 0x00e71c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x01059f, 0x00e764  @ _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
    .word 0x0105e2, 0x00e770  @ _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
    .word 0x010625, 0x00e77c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x010648, 0x00e788  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x010668, 0x00e7d0  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x010688, 0x00e7dc  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0106fb, 0x00e824  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x01071d, 0x00e830  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x010740, 0x00e878  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x010766, 0x00e884  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x01078f, 0x00e890  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x0107bb, 0x00e89c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0107d6, 0x00e8c0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x010869, 0x00e8cc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x010886, 0x00e8d8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0108bb, 0x00e8e4  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x0108d8, 0x00e8f0  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x010919, 0x00e8fc  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x01092f, 0x00e908  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x010957, 0x00e914  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x01097e, 0x00e920  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x0109a7, 0x00e92c  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x0109d2, 0x00e938  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x010a50, 0x00e944  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x010a7d, 0x00e950  @ _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
    .word 0x010abc, 0x00e95c  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x010b2b, 0x00e968  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x010b4d, 0x00e974  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x010b7b, 0x00e980  @ _ZN3App4Tool11NewPaneList10GetListPosEv (VA 0x002cb7cc ARM)
    .word 0x010ba3, 0x00e98c  @ _ZN3App4Tool11NewPaneList10InitializeEv (VA 0x002cb7e4 ARM)
    .word 0x010bcb, 0x00e998  @ _ZN3App4Tool11NewPaneList11SetExScrollENS1_10ScrollModeE (VA 0x002cbdc0 ARM)
    .word 0x010c04, 0x00e9a4  @ _ZN3App4Tool11NewPaneList11SetupNoLoopEv (VA 0x002cbe28 ARM)
    .word 0x010c2d, 0x00e9b0  @ _ZN3App4Tool11NewPaneList14IsModuleActionEv (VA 0x002cc1a8 ARM)
    .word 0x010c59, 0x00e9bc  @ _ZN3App4Tool11NewPaneList14SetupInputModeEbbb (VA 0x002cc1bc ARM)
    .word 0x010c87, 0x00e9c8  @ _ZN3App4Tool11NewPaneList14SetupTouchAreaEssss (VA 0x002cc1cc ARM)
    .word 0x010cb6, 0x00e9d4  @ _ZN3App4Tool11NewPaneList15SetupEffectModeENS1_10EffectModeE (VA 0x002cc534 ARM)
    .word 0x010cf3, 0x00e9e0  @ _ZN3App4Tool11NewPaneList15SetupInsertPaneEPN2nw3lyt4PaneE (VA 0x002cc53c ARM)
    .word 0x010d2e, 0x00e9ec  @ _ZN3App4Tool11NewPaneList16SetupScrollParamEPKNS1_11ScrollParamE (VA 0x002cc544 ARM)
    .word 0x010d6f, 0x00e9f8  @ _ZN3App4Tool11NewPaneList7SetupSEEjj (VA 0x002cd9dc ARM)
    .word 0x010d94, 0x00ea04  @ _ZN3App4Tool11NewPaneList9TerminateEv (VA 0x002cd9e8 ARM)
    .word 0x010dba, 0x00ea10  @ _ZN3App4Tool11NewPaneListC1EPN3app4util4HeapEPKNS1_11SETUP_PARAMEPNS1_12ListListenerE (VA 0x002cda60 ARM)
    .word 0x010e10, 0x00ea1c  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x010e3d, 0x00ea28  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x010e6e, 0x00ea34  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x010e9e, 0x00ea40  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x010ed0, 0x00ea4c  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x010f02, 0x00ea58  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x010f37, 0x00ea64  @ _ZN3app4tool18InfoWindowBookType10StartCloseEv (VA 0x002f6880 ARM)
    .word 0x010f66, 0x00ea70  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x010f99, 0x00ea7c  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x010fe3, 0x00ea88  @ _ZN3app4tool18InfoWindowBookType16StartAsyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002eeaf8 ARM)
    .word 0x01105f, 0x00ea94  @ _ZN3app4tool18InfoWindowBookType22SetCommandButtonActiveEb (VA 0x002f7ec0 ARM)
    .word 0x01109a, 0x00eaa0  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x01110c, 0x00eaac  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x01113f, 0x00eab8  @ _ZN3App4Tool30CommonMessageWindowManipulator11HideMessageEv (VA 0x00311708 ARM)
    .word 0x01117b, 0x00eac4  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x0111cc, 0x00ead0  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x011209, 0x00eadc  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x01124c, 0x00eae8  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x011294, 0x00eaf4  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x0112dc, 0x00eb00  @ _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
    .word 0x01130d, 0x00eb0c  @ _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
    .word 0x011331, 0x00eb18  @ _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
    .word 0x011356, 0x00eb24  @ _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
    .word 0x011397, 0x00eb30  @ _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
    .word 0x0113bd, 0x00eb3c  @ _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
    .word 0x0113e5, 0x00eb48  @ _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
    .word 0x011425, 0x00eb54  @ _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
    .word 0x01145f, 0x00eb60  @ _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
    .word 0x01149a, 0x00eb6c  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x0114d2, 0x00eb78  @ _ZN3app4util19AppRenderingManager10SyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00307528 ARM)
    .word 0x011556, 0x00eb84  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x011597, 0x00eb90  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x0115c2, 0x00eb9c  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x0115ee, 0x00eba8  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x011614, 0x00ebb4  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x011642, 0x00ebc0  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x011671, 0x00ebcc  @ _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
    .word 0x0116dd, 0x00ebd8  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x011720, 0x00ebe4  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x011736, 0x00ebf0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x01175c, 0x00ebfc  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x011782, 0x00ec08  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x0117ab, 0x00ec14  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x0117e1, 0x00ec20  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x011809, 0x00ec2c  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x011844, 0x00ec38  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x0118a2, 0x00ec44  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x0118cc, 0x00ec50  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x01190e, 0x00ec5c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x01193a, 0x00ec68  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x0119a9, 0x00ec74  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x0119e8, 0x00ec80  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x011a39, 0x00ec8c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x011aa3, 0x00ec98  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x011ad7, 0x00eca4  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x011afd, 0x00ecb0  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x011b50, 0x00ecbc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x011bb0, 0x00ed7c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x011c22, 0x00ee3c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x011ca3, 0x00eefc  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x011cd2, 0x00ef08  @ _ZN4gfl23str6StrWin13SetFinishModeENS1_10FinishTypeEh (VA 0x00354ed4 ARM)
    .word 0x011d08, 0x00ef14  @ _ZN4gfl23str6StrWin5ClearEv (VA 0x003552f0 ARM)
    .word 0x011d24, 0x00ef20  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x011d52, 0x00ef2c  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x011d91, 0x00ef38  @ _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
    .word 0x011ddb, 0x00ef44  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x011e35, 0x00ef50  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x011e7e, 0x00ef5c  @ _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
    .word 0x011ee4, 0x00ef68  @ _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv (VA 0x00357708 ARM)
    .word 0x011f30, 0x00ef74  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x011f78, 0x00ef80  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x011faf, 0x00ef8c  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x011fe8, 0x00ef98  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x012014, 0x00efa4  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x012054, 0x00efb0  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x01207d, 0x00efbc  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x0120c7, 0x00efc8  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x0120fd, 0x00efd4  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x012126, 0x00efe0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x012148, 0x00efec  @ _ZN5print13MessageWindowC1EPKN4gfl22ui13DeviceManagerEPNS1_3lyt5LytWkEtiPNS1_4heap11CtrHeapBaseEj (VA 0x003bf3b4 ARM)
    .word 0x0121aa, 0x00eff8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0121d9, 0x00f004  @ _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
    .word 0x01221b, 0x00f010  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x012241, 0x00f01c  @ _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
    .word 0x01226d, 0x00f028  @ _ZN5print31SystemFont_ResetDefaultFontInfoEv (VA 0x003c08e8 ARM)
    .word 0x01229a, 0x00f034  @ _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
    .word 0x0122cb, 0x00f040  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x0122e1, 0x00f04c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0122f7, 0x00f058  @ _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
    .word 0x01230c, 0x00f064  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x01232b, 0x00f070  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x012363, 0x00f07c  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x012383, 0x00f088  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x0123b6, 0x00f094  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x0123ec, 0x00f0a0  @ _ZN6NetLib10Validation17PokemonValidation10InitializeEPN4gfl24heap11CtrHeapBaseES5_PKcNS1_8GameModeE (VA 0x003d02dc ARM)
    .word 0x012451, 0x00f0ac  @ _ZN6NetLib10Validation17PokemonValidation10SetPokemonEjPN6NetApp3GTS12GtsIndexDataEPNS3_24GtsSerializePokemonParamE (VA 0x003d03d8 ARM)
    .word 0x0124c5, 0x00f0b8  @ _ZN6NetLib10Validation17PokemonValidation16CancelConnectingEv (VA 0x003d060c ARM)
    .word 0x012503, 0x00f0c4  @ _ZN6NetLib10Validation17PokemonValidation17CheckPokemonASyncEPN4gfl24heap11CtrHeapBaseEj (VA 0x003d0628 ARM)
    .word 0x01255c, 0x00f0d0  @ _ZN6NetLib10Validation17PokemonValidation18CheckRsaValidationEjPKhj (VA 0x003d098c ARM)
    .word 0x0125a0, 0x00f0dc  @ _ZN6NetLib10Validation17PokemonValidation28SetPokemonValidationListenerEPNS0_25PokemonValidationListenerE (VA 0x003d0c84 ARM)
    .word 0x01260a, 0x00f0e8  @ _ZN6NetLib10Validation17PokemonValidation8FinalizeEv (VA 0x003d0f78 ARM)
    .word 0x01263f, 0x00f0f4  @ _ZN6NetLib10Validation17PokemonValidationC1Ev (VA 0x003d1134 ARM)
    .word 0x01266d, 0x00f100  @ _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
    .word 0x01269d, 0x00f10c  @ _ZN6NetLib5Error16NijiNetworkError18SetResultErrorCodeEj (VA 0x003de8c8 ARM)
    .word 0x0126d6, 0x00f118  @ _ZN6NetLib5Error16NijiNetworkError22SetResultValidation5xxEj (VA 0x003deb70 ARM)
    .word 0x012713, 0x00f124  @ _ZN6NetLib5Error16NijiNetworkErrorC1Ev (VA 0x003ded8c ARM)
    .word 0x01273a, 0x00f130  @ _ZN6NetLib5Error16NijiNetworkErrorD1Ev (VA 0x003dedb8 ARM)
    .word 0x012761, 0x00f13c  @ _ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE (VA 0x003df468 ARM)
    .word 0x0127b5, 0x00f148  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0127ed, 0x00f154  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x01282b, 0x00f160  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x012844, 0x00f16c  @ _ZN7gflnet212ServerClient26ServerClientRequestManager10InitializeEPN4gfl24heap11CtrHeapBaseE (VA 0x003f49b8 ARM)
    .word 0x0128a1, 0x00f178  @ _ZN7gflnet212ServerClient26ServerClientRequestManager14RemoveListenerEy (VA 0x003f4a28 ARM)
    .word 0x0128e9, 0x00f184  @ _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
    .word 0x012932, 0x00f190  @ _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
    .word 0x0129a0, 0x00f19c  @ _ZN7gflnet212ServerClient26ServerClientRequestManager8FinalizeEv (VA 0x003f512c ARM)
    .word 0x0129e1, 0x00f1a8  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x012a01, 0x00f1b4  @ _ZNK10Regulation17GetBattleCategoryEv (VA 0x00474b88 ARM)
    .word 0x012a27, 0x00f1c0  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x012a52, 0x00f1cc  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x012a80, 0x00f220  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x012aa1, 0x00f22c  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x012ac5, 0x00f238  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x012ae4, 0x00f28c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x012b03, 0x00f2d4  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x012b32, 0x00f2e0  @ _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
    .word 0x012b62, 0x00f2ec  @ _ZNK3app4tool13ButtonManager19IsButtonInputEnableEj (VA 0x0048da08 ARM)
    .word 0x012b96, 0x00f2f8  @ _ZNK3app4tool18InfoWindowBookType9IsCreatedEv (VA 0x0048e168 ARM)
    .word 0x012bc4, 0x00f304  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x012bf5, 0x00f310  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x012c24, 0x00f31c  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
    .word 0x012c5a, 0x00f328  @ _ZNK3pml8pokepara12PokemonParam14Serialize_CoreEPv (VA 0x00492724 ARM)
    .word 0x012c8d, 0x00f334  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x012cb8, 0x00f340  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x012ce5, 0x00f34c  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x012d1b, 0x00f358  @ _ZNK3pml8pokepara9CoreParam6GetSexEv (VA 0x00491c3c ARM)
    .word 0x012d40, 0x00f364  @ _ZNK3pml8pokepara9CoreParam6IsNullEv (VA 0x00492da4 ARM)
    .word 0x012d65, 0x00f370  @ _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
    .word 0x012d8b, 0x00f37c  @ _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
    .word 0x012db2, 0x00f388  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x012dda, 0x00f394  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x012dff, 0x00f3a0  @ _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
    .word 0x012e2b, 0x00f3ac  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x012e5b, 0x00f3b8  @ _ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE (VA 0x00498f40 ARM)
    .word 0x012e8d, 0x00f3c4  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x012ec0, 0x00f3d0  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x012ee4, 0x00f3dc  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x012f2e, 0x00f3e8  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x012f7a, 0x00f3f4  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x012fc6, 0x00f400  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x013013, 0x00f40c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x013057, 0x00f418  @ _ZNK6NetLib10Validation17PokemonValidation12IsConnectingEv (VA 0x004a2b04 ARM)
    .word 0x013092, 0x00f424  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x0130c2, 0x00f430  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0130f3, 0x00f43c  @ _ZNK7gflnet23nex10NexManager22GetAuthenticationTokenEv (VA 0x004a34b0 ARM)
    .word 0x01312a, 0x00f448  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x01314a, 0x00f454  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x01315f, 0x00f49c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x013177, 0x00f4a8  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x01319d, 0x00f52c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0131c6, 0x00f58c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0131f0, 0x00f5e0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x013234, 0x00f6a0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x013287, 0x00f760  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x0132e3, 0x00f820  @ _ZZN4gfl24math6Easing8GetValueENS1_8EaseFuncEfE15sc_easeFuncList (VA 0x006721fc)

@ File offset 0xff94.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_uidivmod"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "__hardfp_powf"
    .asciz "__hardfp_sinf"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN14PokeRegulation13SetRegulationEP10Regulation"
    .asciz "_ZN14PokeRegulation24CheckPokePartyForBtlTeamEPN3pml9PokePartyERNS_16ViolationDetailsE"
    .asciz "_ZN14PokeRegulationC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN14PokeRegulationD1Ev"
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
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView12GetSuperViewEv"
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
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3App4Tool11NewPaneList10GetListPosEv"
    .asciz "_ZN3App4Tool11NewPaneList10InitializeEv"
    .asciz "_ZN3App4Tool11NewPaneList11SetExScrollENS1_10ScrollModeE"
    .asciz "_ZN3App4Tool11NewPaneList11SetupNoLoopEv"
    .asciz "_ZN3App4Tool11NewPaneList14IsModuleActionEv"
    .asciz "_ZN3App4Tool11NewPaneList14SetupInputModeEbbb"
    .asciz "_ZN3App4Tool11NewPaneList14SetupTouchAreaEssss"
    .asciz "_ZN3App4Tool11NewPaneList15SetupEffectModeENS1_10EffectModeE"
    .asciz "_ZN3App4Tool11NewPaneList15SetupInsertPaneEPN2nw3lyt4PaneE"
    .asciz "_ZN3App4Tool11NewPaneList16SetupScrollParamEPKNS1_11ScrollParamE"
    .asciz "_ZN3App4Tool11NewPaneList7SetupSEEjj"
    .asciz "_ZN3App4Tool11NewPaneList9TerminateEv"
    .asciz "_ZN3App4Tool11NewPaneListC1EPN3app4util4HeapEPKNS1_11SETUP_PARAMEPNS1_12ListListenerE"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType10StartCloseEv"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType16StartAsyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType22SetCommandButtonActiveEb"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11HideMessageEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN3app4tool8PokeIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8PokeIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb"
    .asciz "_ZN3app4tool8PokeIcon12IsModuleFreeEv"
    .asciz "_ZN3app4tool8PokeIcon14IsLoadFinishedEj"
    .asciz "_ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb"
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
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrWin13SetFinishModeENS1_10FinishTypeEh"
    .asciz "_ZN4gfl23str6StrWin5ClearEv"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv"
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
    .asciz "_ZN5print13MessageWindowC1EPKN4gfl22ui13DeviceManagerEPNS1_3lyt5LytWkEtiPNS1_4heap11CtrHeapBaseEj"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print30SystemFont_SetLytSystemNumFontEv"
    .asciz "_ZN5print31SystemFont_ResetDefaultFontInfoEv"
    .asciz "_ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound6StopSEEjji"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6NetLib10Validation17PokemonValidation10InitializeEPN4gfl24heap11CtrHeapBaseES5_PKcNS1_8GameModeE"
    .asciz "_ZN6NetLib10Validation17PokemonValidation10SetPokemonEjPN6NetApp3GTS12GtsIndexDataEPNS3_24GtsSerializePokemonParamE"
    .asciz "_ZN6NetLib10Validation17PokemonValidation16CancelConnectingEv"
    .asciz "_ZN6NetLib10Validation17PokemonValidation17CheckPokemonASyncEPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN6NetLib10Validation17PokemonValidation18CheckRsaValidationEjPKhj"
    .asciz "_ZN6NetLib10Validation17PokemonValidation28SetPokemonValidationListenerEPNS0_25PokemonValidationListenerE"
    .asciz "_ZN6NetLib10Validation17PokemonValidation8FinalizeEv"
    .asciz "_ZN6NetLib10Validation17PokemonValidationC1Ev"
    .asciz "_ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv"
    .asciz "_ZN6NetLib5Error16NijiNetworkError18SetResultErrorCodeEj"
    .asciz "_ZN6NetLib5Error16NijiNetworkError22SetResultValidation5xxEj"
    .asciz "_ZN6NetLib5Error16NijiNetworkErrorC1Ev"
    .asciz "_ZN6NetLib5Error16NijiNetworkErrorD1Ev"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager10InitializeEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager14RemoveListenerEy"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager8FinalizeEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK10Regulation17GetBattleCategoryEv"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool13ButtonManager15IsButtonVisibleEj"
    .asciz "_ZNK3app4tool13ButtonManager19IsButtonInputEnableEj"
    .asciz "_ZNK3app4tool18InfoWindowBookType9IsCreatedEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE"
    .asciz "_ZNK3pml8pokepara12PokemonParam14Serialize_CoreEPv"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml8pokepara9CoreParam6GetSexEv"
    .asciz "_ZNK3pml8pokepara9CoreParam6IsNullEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetItemEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK3pml9PokeParty21GetMemberPointerConstEj"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK6NetLib10Validation17PokemonValidation12IsConnectingEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7gflnet23nex10NexManager22GetAuthenticationTokenEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl24math6Easing8GetValueENS1_8EaseFuncEfE15sc_easeFuncList"

@ File offset 0x13324.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_00262c - text_start) << 4), 2, 1, 0, 0, 0x104
    cro_patch ((.Lloc_002b08 - text_start) << 4), 2, 1, 0, 0, 0x9ac
    cro_patch ((.Lloc_002f14 - text_start) << 4), 2, 1, 0, 0, 0x68
    cro_patch ((.Lloc_0031e0 - text_start) << 4), 2, 1, 0, 0, 0x798
    cro_patch ((.Lloc_003778 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003d0c - text_start) << 4), 2, 1, 0, 0, 0x7e4
    cro_patch ((.Lloc_00450c - text_start) << 4), 2, 1, 0, 0, 0x84c
    cro_patch ((.Lloc_004f44 - text_start) << 4), 2, 1, 0, 0, 0x548
    cro_patch ((.Lloc_004f48 - text_start) << 4), 2, 1, 0, 0, 0x6b8
    cro_patch ((.Lloc_004f50 - text_start) << 4), 2, 1, 0, 0, 0x148
    cro_patch ((.Lloc_0052b8 - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_0052bc - text_start) << 4), 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_006834 - text_start) << 4), 2, 1, 0, 0, 0x548
    cro_patch ((.Lloc_005828 - text_start) << 4), 2, 1, 0, 0, 0x6c
    cro_patch ((.Lloc_005b60 - text_start) << 4), 2, 1, 0, 0, 0x74
    cro_patch ((.Lloc_008208 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0084c8 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_008788 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_008a48 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_008d08 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_008fc8 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_009288 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_009548 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_009808 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_009ac8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_009d88 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00a048 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00a308 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00a5c8 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00a888 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00ab48 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00b768 - text_start) << 4), 2, 0, 0, 0, 0x7e5c
    cro_patch ((.Lloc_00b76c - text_start) << 4), 2, 0, 0, 0, 0x811c
    cro_patch ((.Lloc_00b770 - text_start) << 4), 2, 0, 0, 0, 0x83dc
    cro_patch ((.Lloc_00b784 - text_start) << 4), 2, 0, 0, 0, 0x869c
    cro_patch ((.Lloc_00b760 - text_start) << 4), 2, 0, 0, 0, 0x895c
    cro_patch ((.Lloc_00b758 - text_start) << 4), 2, 0, 0, 0, 0x8c1c
    cro_patch ((.Lloc_00b778 - text_start) << 4), 2, 0, 0, 0, 0x8edc
    cro_patch ((.Lloc_00b74c - text_start) << 4), 2, 0, 0, 0, 0x919c
    cro_patch ((.Lloc_00b77c - text_start) << 4), 2, 0, 0, 0, 0x945c
    cro_patch ((.Lloc_00b75c - text_start) << 4), 2, 0, 0, 0, 0x971c
    cro_patch ((.Lloc_00b780 - text_start) << 4), 2, 0, 0, 0, 0x99dc
    cro_patch ((.Lloc_00b754 - text_start) << 4), 2, 0, 0, 0, 0x9c9c
    cro_patch ((.Lloc_00b774 - text_start) << 4), 2, 0, 0, 0, 0x9f5c
    cro_patch ((.Lloc_00b764 - text_start) << 4), 2, 0, 0, 0, 0xa21c
    cro_patch ((.Lloc_00b748 - text_start) << 4), 2, 0, 0, 0, 0xa4dc
    cro_patch ((.Lloc_00b750 - text_start) << 4), 2, 0, 0, 0, 0xa79c
    cro_patch ((.Lloc_006c7c - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006c80 - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006c84 - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006c88 - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006c8c - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006c90 - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006c94 - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006c98 - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006c9c - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006ca0 - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006ca4 - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006ca8 - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006cac - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006cb0 - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_006cb4 - text_start) << 4), 2, 0, 0, 0, 0x6b9c
    cro_patch ((.Lloc_006cb8 - text_start) << 4), 2, 0, 0, 0, 0x6b3c
    cro_patch ((.Lloc_0070fc - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007100 - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_007104 - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_007108 - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_00710c - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_007110 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007114 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007118 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_00711c - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007120 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007124 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007128 - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_00712c - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_007130 - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((.Lloc_007134 - text_start) << 4), 2, 0, 0, 0, 0x7040
    cro_patch ((.Lloc_007138 - text_start) << 4), 2, 0, 0, 0, 0x6fbc
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xaa84
    cro_patch 0x000aa740, 2, 0, 0, 0, 0xaa8c
    cro_patch 0x000aa780, 2, 0, 0, 0, 0xaa94
    cro_patch 0x000aa7c0, 2, 0, 0, 0, 0xaaa0
    cro_patch 0x000aa800, 2, 0, 0, 0, 0xaab0
    cro_patch 0x00011241, 2, 0, 0, 0, 0x684
    cro_patch 0x00012541, 2, 0, 0, 0, 0x684
    cro_patch 0x000132c1, 2, 0, 0, 0, 0x684
    cro_patch 0x00014641, 2, 0, 0, 0, 0x684
    cro_patch 0x00011281, 2, 0, 0, 0, 0x68c
    cro_patch 0x00012581, 2, 0, 0, 0, 0x68c
    cro_patch 0x00013301, 2, 0, 0, 0, 0x68c
    cro_patch 0x00014681, 2, 0, 0, 0, 0x68c
    cro_patch 0x00011301, 2, 0, 0, 0, 0x694
    cro_patch 0x00012601, 2, 0, 0, 0, 0x694
    cro_patch 0x00013381, 2, 0, 0, 0, 0x694
    cro_patch 0x00014701, 2, 0, 0, 0, 0x694
    cro_patch 0x00011381, 2, 0, 0, 0, 0x69c
    cro_patch 0x00014781, 2, 0, 0, 0, 0x69c
    cro_patch 0x00011341, 2, 0, 0, 0, 0x6a0
    cro_patch 0x00012641, 2, 0, 0, 0, 0x6a0
    cro_patch 0x000133c1, 2, 0, 0, 0, 0x6a0
    cro_patch 0x00014741, 2, 0, 0, 0, 0x6a0
    cro_patch 0x00010e01, 2, 0, 0, 0, 0x6a4
    cro_patch 0x00011801, 2, 0, 0, 0, 0x6a4
    cro_patch 0x00012101, 2, 0, 0, 0, 0x6a4
    cro_patch 0x00012e81, 2, 0, 0, 0, 0x6a4
    cro_patch 0x00013741, 2, 0, 0, 0, 0x6a4
    cro_patch 0x00014241, 2, 0, 0, 0, 0x6a4
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x6a8
    cro_patch 0x00011881, 2, 0, 0, 0, 0x6a8
    cro_patch 0x00012181, 2, 0, 0, 0, 0x6a8
    cro_patch 0x00012f01, 2, 0, 0, 0, 0x6a8
    cro_patch 0x000137c1, 2, 0, 0, 0, 0x6a8
    cro_patch 0x000142c1, 2, 0, 0, 0, 0x6a8
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00011841, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00012141, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00012ec1, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00013781, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00014281, 2, 0, 0, 0, 0x6ac
    cro_patch 0x00011041, 2, 0, 0, 0, 0x6b0
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x6b0
    cro_patch 0x00012341, 2, 0, 0, 0, 0x6b0
    cro_patch 0x000130c1, 2, 0, 0, 0, 0x6b0
    cro_patch 0x00013981, 2, 0, 0, 0, 0x6b0
    cro_patch 0x00014481, 2, 0, 0, 0, 0x6b0
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x6b4
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x6b4
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x6b4
    cro_patch 0x00012f41, 2, 0, 0, 0, 0x6b4
    cro_patch 0x00013801, 2, 0, 0, 0, 0x6b4
    cro_patch 0x00014301, 2, 0, 0, 0, 0x6b4
    cro_patch 0x00013e81, 2, 0, 0, 0, 0x670
    cro_patch 0x00013e01, 2, 0, 0, 0, 0x674
    cro_patch 0x00013ec1, 2, 0, 0, 0, 0x678
    cro_patch 0x00013e41, 2, 0, 0, 0, 0x67c
    cro_patch 0x00013dc1, 2, 0, 0, 0, 0x680
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x6b8
    cro_patch 0x00011641, 2, 0, 0, 0, 0x6b8
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x6b8
    cro_patch 0x00012cc1, 2, 0, 0, 0, 0x6b8
    cro_patch 0x00013581, 2, 0, 0, 0, 0x6b8
    cro_patch 0x00014081, 2, 0, 0, 0, 0x6b8
    cro_patch ((.Lloc_001bb4 - text_start) << 4), 2, 0, 0, 0, 0x6bc
    cro_patch 0x00000802, 2, 0, 0, 0, 0x6ec
    cro_patch 0x00000d82, 2, 0, 0, 0, 0xab08
    cro_patch 0x00000dc2, 2, 0, 0, 0, 0xab3c
    cro_patch 0x00000e02, 2, 0, 0, 0, 0xab78
    cro_patch 0x00000cc2, 2, 0, 0, 0, 0xac04
    cro_patch 0x00000d02, 2, 0, 0, 0, 0xac20
    cro_patch 0x00000d42, 2, 0, 0, 0, 0xac44
    cro_patch 0x00000c02, 2, 0, 0, 0, 0xacb0
    cro_patch 0x00000c42, 2, 0, 0, 0, 0xacec
    cro_patch 0x00000c82, 2, 0, 0, 0, 0xad3c
    cro_patch 0x00000902, 2, 0, 0, 0, 0xade0
    cro_patch 0x00000942, 2, 0, 0, 0, 0xade8
    cro_patch 0x00000982, 2, 0, 0, 0, 0xae00
    cro_patch 0x00000842, 2, 0, 0, 0, 0xae54
    cro_patch 0x00000882, 2, 0, 0, 0, 0xae84
    cro_patch 0x000008c2, 2, 0, 0, 0, 0xaebc
    cro_patch 0x000009c2, 2, 0, 0, 0, 0xaf40
    cro_patch 0x00000a02, 2, 0, 0, 0, 0xaf4c
    cro_patch 0x00000a42, 2, 0, 0, 0, 0xaf68
    cro_patch 0x00000a82, 2, 0, 0, 0, 0xafc4
    cro_patch 0x00000ac2, 2, 0, 0, 0, 0xafd4
    cro_patch 0x00000b02, 2, 0, 0, 0, 0xaff4
    cro_patch 0x00000b42, 2, 0, 0, 0, 0xb058
    cro_patch 0x00000b82, 2, 0, 0, 0, 0xb06c
    cro_patch 0x00000bc2, 2, 0, 0, 0, 0xb090
    cro_patch 0x00000f02, 2, 0, 0, 0, 0xb0f8
    cro_patch 0x00000f42, 2, 0, 0, 0, 0xb1e8
    cro_patch 0x00000f82, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x00000e42, 2, 0, 0, 0, 0xb46c
    cro_patch 0x00000e82, 2, 0, 0, 0, 0xb4bc
    cro_patch 0x00000ec2, 2, 0, 0, 0, 0xb518
    cro_patch 0x00010681, 2, 0, 0, 0, 0x6f0
    cro_patch 0x000106c1, 2, 0, 0, 0, 0x6f4
    cro_patch 0x000105c1, 2, 0, 0, 0, 0x6f8
    cro_patch 0x00010581, 2, 0, 0, 0, 0x730
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x7868
    cro_patch 0x00012901, 2, 0, 0, 0, 0x7868
    cro_patch 0x00013c41, 2, 0, 0, 0, 0x7868
    cro_patch 0x00014e41, 2, 0, 0, 0, 0x7868
    cro_patch 0x00015081, 2, 0, 0, 0, 0x7868
    cro_patch 0x00010881, 2, 0, 0, 0, 0x764
    cro_patch 0x000108c1, 2, 0, 0, 0, 0xfc0
    cro_patch 0x00010941, 2, 0, 0, 0, 0xfc8
    cro_patch 0x00010901, 2, 0, 0, 0, 0x1278
    cro_patch 0x00010841, 2, 0, 0, 0, 0x12c4
    cro_patch 0x00010801, 2, 0, 0, 0, 0x1b70
    cro_patch 0x000107c1, 2, 0, 0, 0, 0x1ba8
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x202c
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0x203c
    cro_patch 0x00011141, 2, 0, 0, 0, 0x24b4
    cro_patch 0x00011101, 2, 0, 0, 0, 0x2504
    cro_patch 0x00011181, 2, 0, 0, 0, 0x2574
    cro_patch 0x00010f41, 2, 0, 0, 0, 0x259c
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x25d0
    cro_patch 0x00010d41, 2, 0, 0, 0, 0x26e0
    cro_patch 0x00010d01, 2, 0, 0, 0, 0x2774
    cro_patch 0x00011941, 2, 0, 0, 0, 0x298c
    cro_patch 0x00011741, 2, 0, 0, 0, 0x2a38
    cro_patch 0x00011701, 2, 0, 0, 0, 0x2a6c
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0x2b80
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x2bc4
    cro_patch 0x00011d41, 2, 0, 0, 0, 0x2cd4
    cro_patch 0x00011dc1, 2, 0, 0, 0, 0x2d98
    cro_patch 0x00011d81, 2, 0, 0, 0, 0x2db4
    cro_patch 0x00011d01, 2, 0, 0, 0, 0x2db8
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0x2dc0
    cro_patch 0x00011c81, 2, 0, 0, 0, 0x2dc4
    cro_patch 0x00012481, 2, 0, 0, 0, 0x3068
    cro_patch 0x00012401, 2, 0, 0, 0, 0x30d0
    cro_patch 0x00012441, 2, 0, 0, 0, 0x30f8
    cro_patch 0x00012241, 2, 0, 0, 0, 0x3184
    cro_patch 0x00012201, 2, 0, 0, 0, 0x31e4
    cro_patch 0x00012041, 2, 0, 0, 0, 0x32e8
    cro_patch 0x00012001, 2, 0, 0, 0, 0x3354
    cro_patch 0x00012841, 2, 0, 0, 0, 0x35fc
    cro_patch 0x00012981, 2, 0, 0, 0, 0x3604
    cro_patch 0x000128c1, 2, 0, 0, 0, 0x3694
    cro_patch 0x00012941, 2, 0, 0, 0, 0x3738
    cro_patch 0x00012881, 2, 0, 0, 0, 0x3758
    cro_patch 0x00012801, 2, 0, 0, 0, 0x375c
    cro_patch 0x000129c1, 2, 0, 0, 0, 0x3878
    cro_patch 0x000127c1, 2, 0, 0, 0, 0x38a0
    cro_patch 0x00012781, 2, 0, 0, 0, 0x38a4
    cro_patch 0x00013201, 2, 0, 0, 0, 0x3b9c
    cro_patch 0x00013181, 2, 0, 0, 0, 0x3d90
    cro_patch 0x000131c1, 2, 0, 0, 0, 0x3ddc
    cro_patch 0x00012fc1, 2, 0, 0, 0, 0x3df4
    cro_patch 0x00012f81, 2, 0, 0, 0, 0x3e54
    cro_patch 0x00012dc1, 2, 0, 0, 0, 0x3fe8
    cro_patch 0x00012d81, 2, 0, 0, 0, 0x4054
    cro_patch ((.Lloc_005bbc - text_start) << 4), 2, 0, 0, 0, 0x41b4
    cro_patch 0x00013881, 2, 0, 0, 0, 0x4390
    cro_patch 0x00013681, 2, 0, 0, 0, 0x4490
    cro_patch 0x00013641, 2, 0, 0, 0, 0x44ec
    cro_patch 0x00013b81, 2, 0, 0, 0, 0x4538
    cro_patch 0x00013c01, 2, 0, 0, 0, 0x49b4
    cro_patch 0x00013bc1, 2, 0, 0, 0, 0x49d0
    cro_patch 0x00013b41, 2, 0, 0, 0, 0x49d4
    cro_patch 0x00013b01, 2, 0, 0, 0, 0x49dc
    cro_patch 0x00013ac1, 2, 0, 0, 0, 0x49e0
    cro_patch 0x00014581, 2, 0, 0, 0, 0x5d9c
    cro_patch 0x00014541, 2, 0, 0, 0, 0x5fe0
    cro_patch 0x00014381, 2, 0, 0, 0, 0x61c8
    cro_patch 0x00014341, 2, 0, 0, 0, 0x622c
    cro_patch 0x00013d01, 2, 0, 0, 0, 0x5178
    cro_patch 0x00013d81, 2, 0, 0, 0, 0x66c0
    cro_patch 0x00013d41, 2, 0, 0, 0, 0x66c4
    cro_patch 0x00013f41, 2, 0, 0, 0, 0x66c8
    cro_patch 0x00013f01, 2, 0, 0, 0, 0x66cc
    cro_patch 0x00014181, 2, 0, 0, 0, 0x680c
    cro_patch 0x00014141, 2, 0, 0, 0, 0x6884
    cro_patch 0x00014941, 2, 0, 0, 0, 0x68f0
    cro_patch 0x00014981, 2, 0, 0, 0, 0x6964
    cro_patch 0x00014a01, 2, 0, 0, 0, 0x69c8
    cro_patch 0x00014a41, 2, 0, 0, 0, 0x6980
    cro_patch 0x000149c1, 2, 0, 0, 0, 0x6a10
    cro_patch 0x00014a81, 2, 0, 0, 0, 0x6a78
    cro_patch 0x00014901, 2, 0, 0, 0, 0x6a84
    cro_patch 0x000148c1, 2, 0, 0, 0, 0x71f8
    cro_patch 0x00014881, 2, 0, 0, 0, 0x7250
    cro_patch 0x00014d81, 2, 0, 0, 0, 0x7468
    cro_patch 0x00014e01, 2, 0, 0, 0, 0x7514
    cro_patch 0x00014dc1, 2, 0, 0, 0, 0x751c
    cro_patch 0x00014d41, 2, 0, 0, 0, 0x7520
    cro_patch 0x00014d01, 2, 0, 0, 0, 0x7528
    cro_patch 0x00014cc1, 2, 0, 0, 0, 0x752c
    cro_patch 0x00014fc1, 2, 0, 0, 0, 0x765c
    cro_patch 0x000150c1, 2, 0, 0, 0, 0x7774
    cro_patch 0x00015101, 2, 0, 0, 0, 0x7784
    cro_patch 0x00015141, 2, 0, 0, 0, 0x77b8
    cro_patch 0x00015041, 2, 0, 0, 0, 0x77c8
    cro_patch 0x00015181, 2, 0, 0, 0, 0x77d0
    cro_patch 0x00015001, 2, 0, 0, 0, 0x77e0
    cro_patch 0x00014f81, 2, 0, 0, 0, 0x77e4
    cro_patch 0x00014f41, 2, 0, 0, 0, 0x7860
    cro_patch 0x00014f01, 2, 0, 0, 0, 0x7864
    cro_patch 0x00010981, 2, 0, 0, 0, 0x7898
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x78a0
    cro_patch 0x000112c1, 2, 0, 0, 0, 0x78f4
    cro_patch 0x000126c1, 2, 0, 0, 0, 0x7930
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x79a4
    cro_patch 0x00012681, 2, 0, 0, 0, 0x79d0
    cro_patch 0x00013441, 2, 0, 0, 0, 0x3b94
    cro_patch 0x00013341, 2, 0, 0, 0, 0x7a60
    cro_patch 0x00013401, 2, 0, 0, 0, 0x7aa8
    cro_patch 0x000147c1, 2, 0, 0, 0, 0x5d94
    cro_patch 0x000146c1, 2, 0, 0, 0, 0x5fd8
    cro_patch 0x00011501, 2, 0, 0, 0, 0x7ac4
    cro_patch 0x000114c1, 2, 0, 0, 0, 0x7af0
    cro_patch 0x00011481, 2, 0, 0, 0, 0x7b84
    cro_patch 0x00012b41, 2, 0, 0, 0, 0x7c0c
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x7c9c
    cro_patch 0x00012b81, 2, 0, 0, 0, 0x7cbc
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0x7ce4
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x7cec
    cro_patch 0x00014b81, 2, 0, 0, 0, 0x7d3c
    cro_patch 0x00014bc1, 2, 0, 0, 0, 0x7cf4
    cro_patch 0x00014b41, 2, 0, 0, 0, 0x7d84
    cro_patch 0x00014c01, 2, 0, 0, 0, 0x7dec
    cro_patch 0x00015241, 2, 0, 0, 0, 0x7df8
    cro_patch 0x00015281, 2, 0, 0, 0, 0x7e08
    cro_patch 0x000152c1, 2, 0, 0, 0, 0x7e3c
    cro_patch 0x00015301, 2, 0, 0, 0, 0x7e4c
    cro_patch 0x0000a2c1, 2, 1, 0, 0, 0x9dc
    cro_patch 0x0000a7c1, 2, 1, 0, 0, 0x9dc
    cro_patch 0x0000abc1, 2, 1, 0, 0, 0x9dc
    cro_patch 0x0000b001, 2, 1, 0, 0, 0x9dc
    cro_patch 0x0000ae41, 2, 1, 0, 0, 0x9cc
    cro_patch 0x00009f41, 2, 1, 0, 0, 0x9e4
    cro_patch 0x0000a9c1, 2, 1, 0, 0, 0x9ec
    cro_patch 0x0000a341, 2, 1, 0, 0, 0x9d4
    cro_patch 0x00010541, 2, 1, 0, 0, 0x9f8
    cro_patch 0x0000a601, 2, 1, 0, 0, 0xb5c
    cro_patch 0x0000a941, 2, 1, 0, 0, 0xb5c
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0xb5c
    cro_patch 0x0000b301, 2, 1, 0, 0, 0xb5c
    cro_patch 0x0000b441, 2, 1, 0, 0, 0xb5c
    cro_patch 0x00010781, 2, 1, 0, 0, 0xa00
    cro_patch 0x00010a81, 2, 1, 0, 0, 0xa0c
    cro_patch 0x00010b81, 2, 1, 0, 0, 0xa14
    cro_patch 0x00011201, 2, 1, 0, 0, 0xa14
    cro_patch 0x00011441, 2, 1, 0, 0, 0xa14
    cro_patch 0x00011581, 2, 1, 0, 0, 0xa3c
    cro_patch 0x00011b41, 2, 1, 0, 0, 0xa48
    cro_patch 0x0000b4c1, 2, 1, 0, 0, 0xa50
    cro_patch 0x00011c41, 2, 1, 0, 0, 0xa58
    cro_patch 0x00011e81, 2, 1, 0, 0, 0xa64
    cro_patch 0x00012501, 2, 1, 0, 0, 0xa64
    cro_patch 0x00012741, 2, 1, 0, 0, 0xa84
    cro_patch 0x00012a41, 2, 1, 0, 0, 0xa84
    cro_patch 0x00012c01, 2, 1, 0, 0, 0xaa4
    cro_patch 0x00013281, 2, 1, 0, 0, 0xaa4
    cro_patch 0x000134c1, 2, 1, 0, 0, 0xac4
    cro_patch 0x00013a81, 2, 1, 0, 0, 0xad0
    cro_patch 0x00013cc1, 2, 1, 0, 0, 0xadc
    cro_patch 0x00013fc1, 2, 1, 0, 0, 0xae8
    cro_patch 0x00014601, 2, 1, 0, 0, 0xae8
    cro_patch 0x00014841, 2, 1, 0, 0, 0xb08
    cro_patch 0x00014b01, 2, 1, 0, 0, 0xb08
    cro_patch 0x00014c81, 2, 1, 0, 0, 0xb28
    cro_patch 0x00014ec1, 2, 1, 0, 0, 0xb34
    cro_patch 0x00015201, 2, 1, 0, 0, 0xb34
    cro_patch 0x0000b201, 2, 1, 0, 0, 0xb54
    cro_patch 0x0000b181, 2, 1, 0, 0, 0xb64
    cro_patch 0x00009e01, 2, 1, 0, 0, 0xbce
    cro_patch 0x00009d01, 2, 1, 0, 0, 0xb6c
    cro_patch 0x00009e81, 2, 1, 0, 0, 0xbe9
    cro_patch 0x00009f01, 2, 1, 0, 0, 0xc0d
    cro_patch 0x00009d81, 2, 1, 0, 0, 0xb93
    cro_patch 0x00009fc1, 2, 1, 0, 0, 0xc35
    cro_patch 0x0000b601, 2, 1, 0, 0, 0x1007
    cro_patch 0x0000a041, 2, 1, 0, 0, 0xc4f
    cro_patch 0x0000a101, 2, 1, 0, 0, 0xc75
    cro_patch 0x0000a181, 2, 1, 0, 0, 0xca1
    cro_patch 0x0000a401, 2, 1, 0, 0, 0xcce
    cro_patch 0x0000a4c1, 2, 1, 0, 0, 0xcfb
    cro_patch 0x0000a541, 2, 1, 0, 0, 0xd2a
    cro_patch 0x0000a5c1, 2, 1, 0, 0, 0xd5c
    cro_patch 0x0000a681, 2, 1, 0, 0, 0xd8f
    cro_patch 0x0000a881, 2, 1, 0, 0, 0xdc4
    cro_patch 0x0000aa81, 2, 1, 0, 0, 0xdfa
    cro_patch 0x0000ac81, 2, 1, 0, 0, 0xe30
    cro_patch 0x0000ad41, 2, 1, 0, 0, 0xe67
    cro_patch 0x0000ae01, 2, 1, 0, 0, 0xea0
    cro_patch 0x0000aec1, 2, 1, 0, 0, 0xee5
    cro_patch 0x0000b0c1, 2, 1, 0, 0, 0xf20
    cro_patch 0x0000b2c1, 2, 1, 0, 0, 0xf5b
    cro_patch 0x0000b381, 2, 1, 0, 0, 0xf98
    cro_patch 0x0000b581, 2, 1, 0, 0, 0xfd6
    cro_patch 0x0000b681, 2, 1, 0, 0, 0x1021
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x1058
    cro_patch ((.Lloc_0008e0 - text_start) << 4), 2, 1, 0, 0, 0x1058
    cro_patch ((.Lloc_001d24 - text_start) << 4), 2, 1, 0, 0, 0x1058
    cro_patch ((.Lloc_001d58 - text_start) << 4), 2, 1, 0, 0, 0x1058
    cro_patch ((.Lloc_001cec - text_start) << 4), 2, 1, 0, 0, 0x107c
    cro_patch ((.Lloc_0021a8 - text_start) << 4), 2, 1, 0, 0, 0x10ac
    cro_patch ((.Lloc_00229c - text_start) << 4), 2, 1, 0, 0, 0x10ac
    cro_patch ((.Lloc_00285c - text_start) << 4), 2, 1, 0, 0, 0x10bc
    cro_patch ((.Lloc_0028f0 - text_start) << 4), 2, 1, 0, 0, 0x10bc
    cro_patch ((.Lloc_002978 - text_start) << 4), 2, 1, 0, 0, 0x10bc
    cro_patch ((.Lloc_007d00 - text_start) << 4), 2, 1, 0, 0, 0x10bc
    cro_patch ((.Lloc_007d88 - text_start) << 4), 2, 1, 0, 0, 0x10bc
    cro_patch ((.Lloc_002bb4 - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_002be8 - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_002c18 - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_002d40 - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_002d78 - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_000f14 - text_start) << 4), 2, 1, 0, 0, 0x11c8
    cro_patch ((.Lloc_003464 - text_start) << 4), 2, 1, 0, 0, 0x11ec
    cro_patch ((.Lloc_0034d0 - text_start) << 4), 2, 1, 0, 0, 0x11ec
    cro_patch ((.Lloc_00352c - text_start) << 4), 2, 1, 0, 0, 0x11ec
    cro_patch ((.Lloc_00113c - text_start) << 4), 2, 1, 0, 0, 0x1278
    cro_patch ((.Lloc_004164 - text_start) << 4), 2, 1, 0, 0, 0x12c4
    cro_patch ((.Lloc_0041d0 - text_start) << 4), 2, 1, 0, 0, 0x12c4
    cro_patch ((.Lloc_00422c - text_start) << 4), 2, 1, 0, 0, 0x12c4
    cro_patch ((.Lloc_004608 - text_start) << 4), 2, 1, 0, 0, 0x1350
    cro_patch ((.Lloc_004668 - text_start) << 4), 2, 1, 0, 0, 0x1350
    cro_patch ((.Lloc_0046b4 - text_start) << 4), 2, 1, 0, 0, 0x1350
    cro_patch ((.Lloc_000f18 - text_start) << 4), 2, 1, 0, 0, 0x13ac
    cro_patch ((.Lloc_006988 - text_start) << 4), 2, 1, 0, 0, 0x13d0
    cro_patch ((.Lloc_006984 - text_start) << 4), 2, 1, 0, 0, 0x1400
    cro_patch ((.Lloc_006a00 - text_start) << 4), 2, 1, 0, 0, 0x1400
    cro_patch ((.Lloc_006a6c - text_start) << 4), 2, 1, 0, 0, 0x1400
    cro_patch ((.Lloc_007374 - text_start) << 4), 2, 1, 0, 0, 0x1488
    cro_patch ((.Lloc_0073cc - text_start) << 4), 2, 1, 0, 0, 0x1488
    cro_patch ((.Lloc_007420 - text_start) << 4), 2, 1, 0, 0, 0x1488
    cro_patch ((.Lloc_000f20 - text_start) << 4), 2, 1, 0, 0, 0x14cc
    cro_patch ((.Lloc_000f24 - text_start) << 4), 2, 1, 0, 0, 0x14f0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xb5c8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xb608
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x1534
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x1534

@ File offset 0x146bc.
data:
internal_patches_end:
data_start:
    .fill 0xfc, 1, 0x00

@ File offset 0x147b8.
data_end:
    .fill 0x848, 1, 0xcc

cro_end:
