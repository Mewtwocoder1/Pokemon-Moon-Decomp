#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xb565f597, 0x546f79f5, 0x06ae8d29, 0x945902ca
    .word 0xbff142a1, 0x9f897fb8, 0xee963b4d, 0x68294b6b
    .word 0x3de842c2, 0x6ccf0214, 0x687542cd, 0xbda62b6c
    .word 0x53eb81a3, 0x4c61bfcf, 0xc46e87aa, 0x2466b93a
    .word 0xb8824dad, 0x6b4497d4, 0x5ed95887, 0x61adb9f8
    .word 0xc2b895ed, 0x6ed32c02, 0x77abd880, 0xfbe31bb0
    .word 0x69a8882a, 0x5c2a4351, 0xe042407a, 0x3512a08a
    .word 0xb1345a21, 0x78823f1a, 0x90c340d4, 0x20903b33

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x40, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x017058, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x019348, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x01e1b8, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x01e1b8, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK3app4util7G2DUtil15IsPaneTouchHoldEjPN2nw3lyt4PaneE (VA 0x0048ef28 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4tool25AppToolHPGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fbc0c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN4item18ITEM_GetPieceTableEPj (VA 0x0036d170 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE (VA 0x0040cd0c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3pml4waza18ZenryokuWazaSystem20IsZenryokuWazaEnableEPKNS_8pokepara12PokemonParamEt (VA 0x00313d04 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4tool20AppCommonGrpIconData36ReplacePaneTextureByPokeDokudokuIconEPN2nw3lyt7PictureE (VA 0x002fab70 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE (VA 0x002fab54 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK3pml8pokepara9CoreParam7GetSickEv (VA 0x00492dd4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE (VA 0x002faa40 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3App8PokeList16IntermediateData14GetMemberCountEv (VA 0x002e0fa0 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3App8PokeList16IntermediateData12GetPokeConstEh (VA 0x002e0cb8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK3pml8pokepara9CoreParam8HaveWazaE6WazaNo (VA 0x0049342c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4item21ITEM_GetWazaMashineNoEt (VA 0x0036d328 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK3pml8pokepara9CoreParam16CheckWazaMachineEj (VA 0x003163f4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4tool25AppToolHPGaugePartsLayout10StartAnimeEiiii (VA 0x002fb8f8 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK3app4tool25AppToolHPGaugePartsLayout7IsAnimeEv (VA 0x0048e648 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb (VA 0x003051e8 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool25AppToolHPGaugePartsLayout6UpdateEv (VA 0x002fbb80 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4tool10MenuCursor13GetLayoutWorkEv (VA 0x002e9868 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK4gfl23lyt5LytWk9IsDrawingEv (VA 0x0049a794 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb (VA 0x00310db4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN5print24SystemFont_IsLoadNumFontEv (VA 0x003c0308 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE (VA 0x003c032c ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZNK3app4tool8PaneList15GetUpdateResultEv (VA 0x0048e718 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app3bag8PlayData13GetPocketDataEj (VA 0x002e81ac ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZNK3app4util7G2DUtil15GetPaneLocalPosEPKN2nw3lyt4PaneE (VA 0x0048eec0 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util7G2DUtil18SetMessageCallbackEPN5print11MsgCallbackE (VA 0x00310a58 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool8PaneList13SetCursorDataEjf (VA 0x00302430 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4tool8PaneList11InitListPutEv (VA 0x003004a0 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN5print21SystemFont_GetNumFontEv (VA 0x003bfec4 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003bff94 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZNK3app4util7G2DUtil10GetHitPaneEjPN2nw3lyt4PaneEttb (VA 0x0048ec40 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK3app4util7G2DUtil10GetHitPaneEjjttb (VA 0x004994f4 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app4util9AppCameraC1Ev (VA 0x00311de4 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app4util9AppCamera13SetViewMatrixERKN4gfl24math7Vector3ES6_f (VA 0x00311a68 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4util9AppCamera24SetOrthoProjectionMatrixEffffb (VA 0x00311d10 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app4util19AppRenderingManager18SetEffectAppCameraENS1_15RenderPlaceType3TagEPNS0_9AppCameraEj (VA 0x00308af8 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4util19AppRenderingManager20UnsetEffectAppCameraENS1_15RenderPlaceType3TagEj (VA 0x00309620 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4tool8PaneList13SetChangeFlagEb (VA 0x00300444 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3App8PokeList16IntermediateData7GetPokeEh (VA 0x002e1074 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZNK8Savedata6MyItem5IsNewEPKNS0_7ITEM_STE (VA 0x004a7f74 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN5print7WordSet23RegisterFieldPocketNameEjt (VA 0x003c1d9c ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN3app4util7G2DUtil22SetRegisterTokuseiNameEjj (VA 0x003c192c ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4util7G2DUtil15DeleteMsgCursorEv (VA 0x003100c0 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN3App4Tool10ItemEffect6UpdateEv (VA 0x002c8b80 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310f80 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import FieldBag anonymous export (segment 0+0x148c)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN4item15ITEM_CheckBeadsEt (VA 0x0036d020 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN4item17ITEM_CheckPokeAddEt (VA 0x0036d118 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import FieldBag anonymous export (segment 0+0x1e04)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN8Savedata6MyItem12AddFreeSpaceEPPNS0_7ITEM_STES2_Pjb (VA 0x00441cb4 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN8Savedata6MyItem12SubFreeSpaceEPNS0_7ITEM_STE (VA 0x00441d9c ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN8Savedata6MyItem10SortByNameEPKN3app4sort10StringItemEPPNS0_7ITEM_STEj (VA 0x00441b00 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN8Savedata6MyItem14SortByWazaNameEPKN3app4sort10StringWazaEPPNS0_7ITEM_STEj (VA 0x00441e88 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN5Field9EventWork15GetZigarudeCellEv (VA 0x0039a364 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN5Field9EventWork12GetEventWorkEt (VA 0x00399f9c ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN3app4tool8PaneList14IsInputEnabledEv (VA 0x00302524 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import FieldBag anonymous export (segment 0+0x374)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN8Savedata6MyItem6ChangeEPNS0_7ITEM_STES2_ (VA 0x0044273c ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import FieldBag anonymous export (segment 0+0x4b0)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZNK8Savedata6MyItem13GetPocketItemEjPj (VA 0x004a7e00 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN8Savedata6MyItem22MakeFreeSpaceItemTableEPPNS0_7ITEM_STEj (VA 0x00442298 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN5Field9EventWork15CanUseMushiyokeEv (VA 0x0039a1a0 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN5Field9EventWork17SetMushiyokeCountEtt (VA 0x0039a500 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZNK8Savedata4Misc20GetGakusyuusoutiFlagEv (VA 0x004a7c70 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN3app4tool10MenuWindow9StartMenuEjNS1_7PutTypeEff (VA 0x002eaaec ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseEi (VA 0x004b4a00 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00317db8 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN8Savedata12UnionPokemon10GetPokemonEPN3pml8pokepara12PokemonParamE (VA 0x0043a77c ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN3pml8pokepara9CoreParam12ChangeFormNoEh (VA 0x0031bb4c ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN8Savedata9ZukanData10SetPokeSeeERKN3pml8pokepara9CoreParamE (VA 0x00446094 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN8PokeTool4form12SetHuupaFormEPN3pml8pokepara12PokemonParamEh (VA 0x00430e58 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN8Savedata6MyItem4SwapEj (VA 0x00442614 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN3App8PokeList16IntermediateData12GetPokePartyEv (VA 0x002e0cec ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN3pml9PokeParty9AddMemberERKNS_8pokepara12PokemonParamE (VA 0x0031f21c ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN8Savedata12UnionPokemon15InitPokemonDataEPN4gfl24heap11CtrHeapBaseE (VA 0x0043a794 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN3App8PokeList16IntermediateData13IsSickMoudokuEh (VA 0x002e0f48 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN8Savedata12UnionPokemon10SetPokemonEPN3pml8pokepara12PokemonParamE (VA 0x0048fdc4 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN3pml9PokeParty12RemoveMemberEj (VA 0x0031ea74 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZNK3pml8pokepara9CoreParam25GetNextFormNoFromHoldItemEt (VA 0x00492bc4 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE (VA 0x0048eca8 ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjjN5print7WordSet4FormE (VA 0x003102bc ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN3app4tool25AppToolHPGaugePartsLayout9SetNumberEii (VA 0x002fbbd4 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN3app3bag8PlayData13SetPocketDataEjjj (VA 0x002e81e0 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN3pml8pokepara9CoreParam7SetItemEt (VA 0x0031d9a0 ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZN4item15ITEM_CheckPieceEt (VA 0x0036d0ac ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZNK8Savedata6MyItem8AddCheckEtt (VA 0x004a80d8 ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN3app3bag8PlayData12SetPocketPosEj (VA 0x002e81a4 ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import FieldBag anonymous export (segment 0+0x3dc)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ Import _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
@ File offset 0x868.
import_veneer_000868:
    cro_import_veneer .Lloc_00086c

@ Import _ZN4item21ITEM_CheckWazaMachineEt (VA 0x0036d274 ARM)
@ File offset 0x870.
import_veneer_000870:
    cro_import_veneer .Lloc_000874

@ Import _ZNK3pml8pokepara9CoreParam15CanEvolveByItemEtP6MonsNoPj (VA 0x00492730 ARM)
@ File offset 0x878.
import_veneer_000878:
    cro_import_veneer .Lloc_00087c

@ Import _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
@ File offset 0x880.
import_veneer_000880:
    cro_import_veneer .Lloc_000884

@ Import _ZN3pml8personal17GetTokuseiPatternEv (VA 0x0031593c ARM)
@ File offset 0x888.
import_veneer_000888:
    cro_import_veneer .Lloc_00088c

@ Import _ZNK3pml8pokepara9CoreParam15GetTokuseiIndexEv (VA 0x00492780 ARM)
@ File offset 0x890.
import_veneer_000890:
    cro_import_veneer .Lloc_000894

@ Import _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
@ File offset 0x898.
import_veneer_000898:
    cro_import_veneer .Lloc_00089c

@ Import _ZN4item9ITEM_DATAC1Eb (VA 0x0036dd24 ARM)
@ File offset 0x8a0.
import_veneer_0008a0:
    cro_import_veneer .Lloc_0008a4

@ Import _ZN7itemman12ITEM_MANAGER7GetDataEiRN4item9ITEM_DATAE (VA 0x0040ca94 ARM)
@ File offset 0x8a8.
import_veneer_0008a8:
    cro_import_veneer .Lloc_0008ac

@ Import _ZN4item27ITEM_UTIL_IsNeedSelectSkillEPKNS_9ITEM_DATAE (VA 0x0036d638 ARM)
@ File offset 0x8b0.
import_veneer_0008b0:
    cro_import_veneer .Lloc_0008b4

@ Import _ZN4item28ITEM_UTIL_GetHealingItemTypeEPKNS_9ITEM_DATAE (VA 0x0036d684 ARM)
@ File offset 0x8b8.
import_veneer_0008b8:
    cro_import_veneer .Lloc_0008bc

@ Import _ZN4item9ITEM_DATAD1Ev (VA 0x0036dd70 ARM)
@ File offset 0x8c0.
import_veneer_0008c0:
    cro_import_veneer .Lloc_0008c4

@ Import _ZN4item31ITEM_UTIL_IsDeathRecoverAllItemEPKNS_9ITEM_DATAE (VA 0x0036d930 ARM)
@ File offset 0x8c8.
import_veneer_0008c8:
    cro_import_veneer .Lloc_0008cc

@ Import _ZN8PokeTool21ITEM_RCV_RecoverCheckEPKN3pml8pokepara12PokemonParamEttPN7itemman12ITEM_MANAGERE (VA 0x00430498 ARM)
@ File offset 0x8d0.
import_veneer_0008d0:
    cro_import_veneer .Lloc_0008d4

@ Import FieldBag anonymous export (segment 0+0x478)
@ File offset 0x8d8.
import_veneer_0008d8:
    cro_import_veneer .Lloc_0008dc

@ Import FieldBag anonymous export (segment 0+0x3fc)
@ File offset 0x8e0.
import_veneer_0008e0:
    cro_import_veneer .Lloc_0008e4

@ Import _ZN8Savedata6MyItem19MakePocketItemTableEjPPNS0_7ITEM_STEj (VA 0x00442214 ARM)
@ File offset 0x8e8.
import_veneer_0008e8:
    cro_import_veneer .Lloc_0008ec

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x8f0.
import_veneer_0008f0:
    cro_import_veneer .Lloc_0008f4

@ Import _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
@ File offset 0x8f8.
import_veneer_0008f8:
    cro_import_veneer .Lloc_0008fc

@ Import _ZN8Savedata6MyItem8ResetNewEPNS0_7ITEM_STE (VA 0x00442898 ARM)
@ File offset 0x900.
import_veneer_000900:
    cro_import_veneer .Lloc_000904

@ Import _ZNK8Savedata6MyItem10GetItemNumEt (VA 0x004a7d48 ARM)
@ File offset 0x908.
import_veneer_000908:
    cro_import_veneer .Lloc_00090c

@ Import _ZN8Savedata6MyItem3SubEtt (VA 0x00442518 ARM)
@ File offset 0x910.
import_veneer_000910:
    cro_import_veneer .Lloc_000914

@ Import FieldBag anonymous export (segment 0+0x14b8)
@ File offset 0x918.
import_veneer_000918:
    cro_import_veneer .Lloc_00091c

@ Import FieldBag anonymous export (segment 0+0x458)
@ File offset 0x920.
import_veneer_000920:
    cro_import_veneer .Lloc_000924

@ Import _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
@ File offset 0x928.
import_veneer_000928:
    cro_import_veneer .Lloc_00092c

@ Import _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
@ File offset 0x930.
import_veneer_000930:
    cro_import_veneer .Lloc_000934

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x938.
import_veneer_000938:
    cro_import_veneer .Lloc_00093c

@ Import _ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002e9c80 ARM)
@ File offset 0x940.
import_veneer_000940:
    cro_import_veneer .Lloc_000944

@ Import _ZN3app4tool10MenuCursor7SetSizeEPN2nw3lyt4PaneE (VA 0x002e9ce0 ARM)
@ File offset 0x948.
import_veneer_000948:
    cro_import_veneer .Lloc_00094c

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x950.
import_veneer_000950:
    cro_import_veneer .Lloc_000954

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x958.
import_veneer_000958:
    cro_import_veneer .Lloc_00095c

@ Import _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
@ File offset 0x960.
import_veneer_000960:
    cro_import_veneer .Lloc_000964

@ Import FieldBag anonymous export (segment 0+0x4d0)
@ File offset 0x968.
import_veneer_000968:
    cro_import_veneer .Lloc_00096c

@ Import _ZN8Savedata6MyItem19IsRegisterFreeSpaceEj (VA 0x004421ec ARM)
@ File offset 0x970.
import_veneer_000970:
    cro_import_veneer .Lloc_000974

@ Import FieldBag anonymous export (segment 0+0x84c)
@ File offset 0x978.
import_veneer_000978:
    cro_import_veneer .Lloc_00097c

@ Import _ZN8PokeTool16ITEM_RCV_RecoverEPN3pml8pokepara12PokemonParamEtttPN7itemman12ITEM_MANAGERE (VA 0x0043008c ARM)
@ File offset 0x980.
import_veneer_000980:
    cro_import_veneer .Lloc_000984

@ Import _ZN6System17DeviceTurnWatcher10InitializeENS0_10COUNT_RATEENS0_10COUNT_MODEE (VA 0x003e5ae4 ARM)
@ File offset 0x988.
import_veneer_000988:
    cro_import_veneer .Lloc_00098c

@ Import _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
@ File offset 0x990.
import_veneer_000990:
    cro_import_veneer .Lloc_000994

@ Import _ZNK3pml8pokepara9CoreParam14GetFamiliarityEv (VA 0x004911b4 ARM)
@ File offset 0x998.
import_veneer_000998:
    cro_import_veneer .Lloc_00099c

@ Import _ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE (VA 0x00492588 ARM)
@ File offset 0x9a0.
import_veneer_0009a0:
    cro_import_veneer .Lloc_0009a4

@ Import _ZN3app4tool8ItemIcon10IsFileOpenEv (VA 0x00306850 ARM)
@ File offset 0x9a8.
import_veneer_0009a8:
    cro_import_veneer .Lloc_0009ac

@ Import _ZN3app4tool8ItemIcon11LoadRequestEjj (VA 0x002ff1f0 ARM)
@ File offset 0x9b0.
import_veneer_0009b0:
    cro_import_veneer .Lloc_0009b4

@ Import _ZN3app4tool8ItemIcon14IsLoadFinishedEj (VA 0x002ff788 ARM)
@ File offset 0x9b8.
import_veneer_0009b8:
    cro_import_veneer .Lloc_0009bc

@ Import FieldBag anonymous export (segment 0+0x37c)
@ File offset 0x9c0.
import_veneer_0009c0:
    cro_import_veneer .Lloc_0009c4

@ Import _ZN3app4tool8ItemIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x002ff840 ARM)
@ File offset 0x9c8.
import_veneer_0009c8:
    cro_import_veneer .Lloc_0009cc

@ Import FieldBag anonymous export (segment 0+0x1c44)
@ File offset 0x9d0.
import_veneer_0009d0:
    cro_import_veneer .Lloc_0009d4

@ Import FieldBag anonymous export (segment 0+0x1dbc)
@ File offset 0x9d8.
import_veneer_0009d8:
    cro_import_veneer .Lloc_0009dc

@ Import FieldBag anonymous export (segment 0+0x1dfc)
@ File offset 0x9e0.
import_veneer_0009e0:
    cro_import_veneer .Lloc_0009e4

@ Import FieldBag anonymous export (segment 0+0x1a54)
@ File offset 0x9e8.
import_veneer_0009e8:
    cro_import_veneer .Lloc_0009ec

@ Import FieldBag anonymous export (segment 0+0x1c34)
@ File offset 0x9f0.
import_veneer_0009f0:
    cro_import_veneer .Lloc_0009f4

@ Import FieldBag anonymous export (segment 0+0x1db4)
@ File offset 0x9f8.
import_veneer_0009f8:
    cro_import_veneer .Lloc_0009fc

@ Import FieldBag anonymous export (segment 0+0x1d04)
@ File offset 0xa00.
import_veneer_000a00:
    cro_import_veneer .Lloc_000a04

@ Import _ZN8Savedata4Misc7AddGoldEj (VA 0x00441940 ARM)
@ File offset 0xa08.
import_veneer_000a08:
    cro_import_veneer .Lloc_000a0c

@ Import _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
@ File offset 0xa10.
import_veneer_000a10:
    cro_import_veneer .Lloc_000a14

@ Import FieldBag anonymous export (segment 0+0x398)
@ File offset 0xa18.
import_veneer_000a18:
    cro_import_veneer .Lloc_000a1c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0xa20.
import_veneer_000a20:
    cro_import_veneer .Lloc_000a24

@ Import _ZN4item18ITEM_GetBeadsTableEPj (VA 0x0036d15c ARM)
@ File offset 0xa28.
import_veneer_000a28:
    cro_import_veneer .Lloc_000a2c

@ Import _ZN3app4tool8PaneList12MainExScrollEv (VA 0x003015ec ARM)
@ File offset 0xa30.
import_veneer_000a30:
    cro_import_veneer .Lloc_000a34

@ Import _ZN3app4tool8PaneList12InitExScrollEi (VA 0x00301594 ARM)
@ File offset 0xa38.
import_veneer_000a38:
    cro_import_veneer .Lloc_000a3c

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0xa40.
import_veneer_000a40:
    cro_import_veneer .Lloc_000a44

@ Import _ZN4item17GetBattlePocketIDENS_9BtlPocketE (VA 0x0036d0f8 ARM)
@ File offset 0xa48.
import_veneer_000a48:
    cro_import_veneer .Lloc_000a4c

@ Import _ZN6System17DeviceTurnWatcher6UpdateEv (VA 0x003e5b0c ARM)
@ File offset 0xa50.
import_veneer_000a50:
    cro_import_veneer .Lloc_000a54

@ Import FieldBag anonymous export (segment 0+0xa34)
@ File offset 0xa58.
import_veneer_000a58:
    cro_import_veneer .Lloc_000a5c

@ Import FieldBag anonymous export (segment 0+0xa20)
@ File offset 0xa60.
import_veneer_000a60:
    cro_import_veneer .Lloc_000a64

@ Import _ZN3pml8pokepara9CoreParam26LearnNewWazaOnCurrentLevelEPjP6WazaNoPNS1_13WazaLearnWorkE (VA 0x0031d380 ARM)
@ File offset 0xa68.
import_veneer_000a68:
    cro_import_veneer .Lloc_000a6c

@ Import _ZN8PokeTool20SetupEvolveSituationEPN3pml8pokepara15EvolveSituationEPN7GameSys11GameManagerEbN5Field7weather11WeatherKindE (VA 0x0043038c ARM)
@ File offset 0xa70.
import_veneer_000a70:
    cro_import_veneer .Lloc_000a74

@ Import _ZNK3pml8pokepara9CoreParam9CanEvolveEPKNS0_15EvolveSituationEPKNS_9PokePartyEP6MonsNoPj (VA 0x004934a0 ARM)
@ File offset 0xa78.
import_veneer_000a78:
    cro_import_veneer .Lloc_000a7c

@ Import _ZN5Field12FieldItemUse12ItemUseCheckERKNS0_19ITEM_USE_CHECK_WORKEj (VA 0x00384b68 ARM)
@ File offset 0xa80.
import_veneer_000a80:
    cro_import_veneer .Lloc_000a84

@ Import _ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo (VA 0x0031d9c4 ARM)
@ File offset 0xa88.
import_veneer_000a88:
    cro_import_veneer .Lloc_000a8c

@ Import _ZN9PokeDiary3SetE4PDIDttt (VA 0x0047431c ARM)
@ File offset 0xa90.
import_veneer_000a90:
    cro_import_veneer .Lloc_000a94

@ Import _ZN8Savedata4Misc20SetGakusyuusoutiFlagEb (VA 0x004417a4 ARM)
@ File offset 0xa98.
import_veneer_000a98:
    cro_import_veneer .Lloc_000a9c

@ Import _ZNK3pml8pokepara9CoreParam16GetEventPokeFlagEv (VA 0x0049128c ARM)
@ File offset 0xaa0.
import_veneer_000aa0:
    cro_import_veneer .Lloc_000aa4

@ Import _ZN5Field6EvTime16GetAlolaTimeZoneEPKN7GameSys8GameDataE (VA 0x003967f4 ARM)
@ File offset 0xaa8.
import_veneer_000aa8:
    cro_import_veneer .Lloc_000aac

@ Import _ZN3App4Tool10ItemEffect6CreateEjNS1_4TypeEPN4gfl24math22ExtendedVectorTemplateINS4_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEb (VA 0x002c89fc ARM)
@ File offset 0xab0.
import_veneer_000ab0:
    cro_import_veneer .Lloc_000ab4

@ Import _ZN3App4Tool10ItemEffect8IsCreateEj (VA 0x002c8c3c ARM)
@ File offset 0xab8.
import_veneer_000ab8:
    cro_import_veneer .Lloc_000abc

@ Import _ZN3App4Tool10ItemEffect5StartEv (VA 0x002c87e8 ARM)
@ File offset 0xac0.
import_veneer_000ac0:
    cro_import_veneer .Lloc_000ac4

@ Import _ZN3App4Tool10ItemEffect5IsEndEj (VA 0x002c87bc ARM)
@ File offset 0xac8.
import_veneer_000ac8:
    cro_import_veneer .Lloc_000acc

@ Import _ZN3App4Tool10ItemEffect3EndEv (VA 0x00309db8 ARM)
@ File offset 0xad0.
import_veneer_000ad0:
    cro_import_veneer .Lloc_000ad4

@ Import _ZN3App4Tool10ItemEffect6DeleteEj (VA 0x002c8b08 ARM)
@ File offset 0xad8.
import_veneer_000ad8:
    cro_import_veneer .Lloc_000adc

@ Import _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
@ File offset 0xae0.
import_veneer_000ae0:
    cro_import_veneer .Lloc_000ae4

@ Import _ZN8Savedata6MyItem19IsRegisterFreeSpaceEPKNS0_7ITEM_STE (VA 0x004421cc ARM)
@ File offset 0xae8.
import_veneer_000ae8:
    cro_import_veneer .Lloc_000aec

@ Import _ZNK8Savedata6MyItem16GetItemPocketPosEjtb (VA 0x004a7eb0 ARM)
@ File offset 0xaf0.
import_veneer_000af0:
    cro_import_veneer .Lloc_000af4

@ Import _ZN8Savedata6MyItem6InsertEjjjb (VA 0x00442750 ARM)
@ File offset 0xaf8.
import_veneer_000af8:
    cro_import_veneer .Lloc_000afc

@ Import _ZN8Savedata6MyItem15InsertFreeSpaceEPPNS0_7ITEM_STES2_Pjj (VA 0x00441f44 ARM)
@ File offset 0xb00.
import_veneer_000b00:
    cro_import_veneer .Lloc_000b04

@ Import _ZNK8Savedata6MyItem7GetItemEt (VA 0x004a7fd4 ARM)
@ File offset 0xb08.
import_veneer_000b08:
    cro_import_veneer .Lloc_000b0c

@ Import _ZN3pml8pokepara9CoreParam19AddWazaIfEmptyExistE6WazaNo (VA 0x0031ce4c ARM)
@ File offset 0xb10.
import_veneer_000b10:
    cro_import_veneer .Lloc_000b14

@ Import _ZN3App4Tool10ItemEffect23GetFormChangeEffectTypeE6MonsNohj (VA 0x002c84c4 ARM)
@ File offset 0xb18.
import_veneer_000b18:
    cro_import_veneer .Lloc_000b1c

@ Import _ZN3App4Tool10ItemEffect14IsUpdateTimingEj (VA 0x002c8490 ARM)
@ File offset 0xb20.
import_veneer_000b20:
    cro_import_veneer .Lloc_000b24

@ Import _ZN5Sound9PlayVoiceEhPKN3pml8pokepara9CoreParamENS_9VoiceTypeEi (VA 0x003aed54 ARM)
@ File offset 0xb28.
import_veneer_000b28:
    cro_import_veneer .Lloc_000b2c

@ Import _ZN5Sound15IsVoiceFinishedEh (VA 0x003acd74 ARM)
@ File offset 0xb30.
import_veneer_000b30:
    cro_import_veneer .Lloc_000b34

@ Import _ZN3pml8pokepara9CoreParam16FlipTokuseiIndexEv (VA 0x00319494 ARM)
@ File offset 0xb38.
import_veneer_000b38:
    cro_import_veneer .Lloc_000b3c

@ Import _ZN6System17DeviceTurnWatcherD1Ev (VA 0x003e5bc4 ARM)
@ File offset 0xb40.
import_veneer_000b40:
    cro_import_veneer .Lloc_000b44

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0xb48.
import_veneer_000b48:
    cro_import_veneer .Lloc_000b4c

@ Import FieldBag anonymous export (segment 0+0x534)
@ File offset 0xb50.
import_veneer_000b50:
    cro_import_veneer .Lloc_000b54

@ Import _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
@ File offset 0xb58.
import_veneer_000b58:
    cro_import_veneer .Lloc_000b5c

@ Import _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
@ File offset 0xb60.
import_veneer_000b60:
    cro_import_veneer .Lloc_000b64

@ Import _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
@ File offset 0xb68.
import_veneer_000b68:
    cro_import_veneer .Lloc_000b6c

@ Import _ZN3app4tool8ItemIcon12IsModuleFreeEv (VA 0x002f97ec ARM)
@ File offset 0xb70.
import_veneer_000b70:
    cro_import_veneer .Lloc_000b74

@ Import _ZN3app4tool8ItemIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff8b0 ARM)
@ File offset 0xb78.
import_veneer_000b78:
    cro_import_veneer .Lloc_000b7c

@ Import _ZN3app4tool8ItemIcon11IsFileCloseEv (VA 0x00306874 ARM)
@ File offset 0xb80.
import_veneer_000b80:
    cro_import_veneer .Lloc_000b84

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0xb88.
import_veneer_000b88:
    cro_import_veneer .Lloc_000b8c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0xb90.
import_veneer_000b90:
    cro_import_veneer .Lloc_000b94

@ Import _ZN3App4Tool10ItemEffect9TerminateEb (VA 0x002c8cf0 ARM)
@ File offset 0xb98.
import_veneer_000b98:
    cro_import_veneer .Lloc_000b9c

@ Import _ZN3App4Tool10ItemEffectD1Ev (VA 0x002c8e5c ARM)
@ File offset 0xba0.
import_veneer_000ba0:
    cro_import_veneer .Lloc_000ba4

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0xba8.
import_veneer_000ba8:
    cro_import_veneer .Lloc_000bac

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0xbb0.
import_veneer_000bb0:
    cro_import_veneer .Lloc_000bb4

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0xbb8.
import_veneer_000bb8:
    cro_import_veneer .Lloc_000bbc

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0xbc0.
import_veneer_000bc0:
    cro_import_veneer .Lloc_000bc4

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0xbc8.
import_veneer_000bc8:
    cro_import_veneer .Lloc_000bcc

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0xbd0.
import_veneer_000bd0:
    cro_import_veneer .Lloc_000bd4

@ Import _ZN7itemman12ITEM_MANAGER9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cd6c ARM)
@ File offset 0xbd8.
import_veneer_000bd8:
    cro_import_veneer .Lloc_000bdc

@ Import _ZN7itemman12ITEM_MANAGER11IsFileCloseEv (VA 0x0040ca44 ARM)
@ File offset 0xbe0.
import_veneer_000be0:
    cro_import_veneer .Lloc_000be4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0xbe8.
import_veneer_000be8:
    cro_import_veneer .Lloc_000bec

@ Import _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
@ File offset 0xbf0.
import_veneer_000bf0:
    cro_import_veneer .Lloc_000bf4

@ Import _ZNK7GameSys8GameData12GetNowZoneIDEv (VA 0x004a32d0 ARM)
@ File offset 0xbf8.
import_veneer_000bf8:
    cro_import_veneer .Lloc_000bfc

@ Import _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
@ File offset 0xc00.
import_veneer_000c00:
    cro_import_veneer .Lloc_000c04

@ Import _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
@ File offset 0xc08.
import_veneer_000c08:
    cro_import_veneer .Lloc_000c0c

@ Import _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
@ File offset 0xc10.
import_veneer_000c10:
    cro_import_veneer .Lloc_000c14

@ Import _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
@ File offset 0xc18.
import_veneer_000c18:
    cro_import_veneer .Lloc_000c1c

@ Import _ZN7itemman12ITEM_MANAGERC1EPN4gfl24heap11CtrHeapBaseEib (VA 0x0040ce0c ARM)
@ File offset 0xc20.
import_veneer_000c20:
    cro_import_veneer .Lloc_000c24

@ Import _ZN7itemman12ITEM_MANAGER8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cc48 ARM)
@ File offset 0xc28.
import_veneer_000c28:
    cro_import_veneer .Lloc_000c2c

@ Import _ZN7itemman12ITEM_MANAGER10IsFileOpenEv (VA 0x0040c9f4 ARM)
@ File offset 0xc30.
import_veneer_000c30:
    cro_import_veneer .Lloc_000c34

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0xc38.
import_veneer_000c38:
    cro_import_veneer .Lloc_000c3c

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0xc40.
import_veneer_000c40:
    cro_import_veneer .Lloc_000c44

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0xc48.
import_veneer_000c48:
    cro_import_veneer .Lloc_000c4c

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0xc50.
import_veneer_000c50:
    cro_import_veneer .Lloc_000c54

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0xc58.
import_veneer_000c58:
    cro_import_veneer .Lloc_000c5c

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0xc60.
import_veneer_000c60:
    cro_import_veneer .Lloc_000c64

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0xc68.
import_veneer_000c68:
    cro_import_veneer .Lloc_000c6c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0xc70.
import_veneer_000c70:
    cro_import_veneer .Lloc_000c74

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0xc78.
import_veneer_000c78:
    cro_import_veneer .Lloc_000c7c

@ Import _ZN3app4tool8ItemIconC1EPN4gfl24heap11CtrHeapBaseES5_j (VA 0x002ff8f4 ARM)
@ File offset 0xc80.
import_veneer_000c80:
    cro_import_veneer .Lloc_000c84

@ Import _ZN3app4tool8ItemIcon18AllocTextureBufferEj (VA 0x002ff790 ARM)
@ File offset 0xc88.
import_veneer_000c88:
    cro_import_veneer .Lloc_000c8c

@ Import _ZN3app4tool8ItemIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff88c ARM)
@ File offset 0xc90.
import_veneer_000c90:
    cro_import_veneer .Lloc_000c94

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0xc98.
import_veneer_000c98:
    cro_import_veneer .Lloc_000c9c

@ Import _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
@ File offset 0xca0.
import_veneer_000ca0:
    cro_import_veneer .Lloc_000ca4

@ Import _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
@ File offset 0xca8.
import_veneer_000ca8:
    cro_import_veneer .Lloc_000cac

@ Import _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
@ File offset 0xcb0.
import_veneer_000cb0:
    cro_import_veneer .Lloc_000cb4

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0xcb8.
import_veneer_000cb8:
    cro_import_veneer .Lloc_000cbc

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0xcc0.
import_veneer_000cc0:
    cro_import_veneer .Lloc_000cc4

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0xcc8.
import_veneer_000cc8:
    cro_import_veneer .Lloc_000ccc

@ Import _ZN3app4sort10StringItemC1Ev (VA 0x002e8274 ARM)
@ File offset 0xcd0.
import_veneer_000cd0:
    cro_import_veneer .Lloc_000cd4

@ Import _ZN3app4sort10StringWazaC1Ev (VA 0x002e82dc ARM)
@ File offset 0xcd8.
import_veneer_000cd8:
    cro_import_veneer .Lloc_000cdc

@ Import _ZN3app4sort10StringItem9LoadSetupEPN4gfl24heap11CtrHeapBaseES5_ (VA 0x002e8250 ARM)
@ File offset 0xce0.
import_veneer_000ce0:
    cro_import_veneer .Lloc_000ce4

@ Import _ZN3app4sort12StringBinary8LoadMainEv (VA 0x002e839c ARM)
@ File offset 0xce8.
import_veneer_000ce8:
    cro_import_veneer .Lloc_000cec

@ Import _ZN3app4sort10StringWaza9LoadSetupEPN4gfl24heap11CtrHeapBaseES5_ (VA 0x002e82b8 ARM)
@ File offset 0xcf0.
import_veneer_000cf0:
    cro_import_veneer .Lloc_000cf4

@ Import _ZN3App4Tool10ItemEffectC1EPN3app4util4HeapEPNS3_19AppRenderingManagerENS6_15RenderPlaceType3TagE (VA 0x002c8dcc ARM)
@ File offset 0xcf8.
import_veneer_000cf8:
    cro_import_veneer .Lloc_000cfc

@ Import _ZN3App4Tool10ItemEffect10InitializeEb (VA 0x002c8360 ARM)
@ File offset 0xd00.
import_veneer_000d00:
    cro_import_veneer .Lloc_000d04

@ Import FieldBag anonymous export (segment 0+0x758)
@ File offset 0xd08.
import_veneer_000d08:
    cro_import_veneer .Lloc_000d0c

@ Import _ZN3app4util7G2DUtil10GetMsgDataEv (VA 0x0030f4c8 ARM)
@ File offset 0xd10.
import_veneer_000d10:
    cro_import_veneer .Lloc_000d14

@ Import FieldBag anonymous export (segment 0+0x55c)
@ File offset 0xd18.
import_veneer_000d18:
    cro_import_veneer .Lloc_000d1c

@ Import FieldBag anonymous export (segment 0+0x3e0)
@ File offset 0xd20.
import_veneer_000d20:
    cro_import_veneer .Lloc_000d24

@ Import FieldBag anonymous export (segment 0+0x1e18)
@ File offset 0xd28.
import_veneer_000d28:
    cro_import_veneer .Lloc_000d2c

@ Import FieldBag anonymous export (segment 0+0xcd8)
@ File offset 0xd30.
import_veneer_000d30:
    cro_import_veneer .Lloc_000d34

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0xd38.
import_veneer_000d38:
    cro_import_veneer .Lloc_000d3c

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0xd40.
import_veneer_000d40:
    cro_import_veneer .Lloc_000d44

@ Import _ZN6System17DeviceTurnWatcherC1EPN4gfl24heap11CtrHeapBaseEPNS1_2ui13DeviceManagerE (VA 0x003e5b88 ARM)
@ File offset 0xd48.
import_veneer_000d48:
    cro_import_veneer .Lloc_000d4c

@ Import _ZN4gfl26thread12ThreadStatic12CurrentSleepEi (VA 0x0035eb44 ARM)
@ File offset 0xd50.
import_veneer_000d50:
    cro_import_veneer .Lloc_000d54

@ Import _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
@ File offset 0xd58.
import_veneer_000d58:
    cro_import_veneer .Lloc_000d5c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0xd60.
import_veneer_000d60:
    cro_import_veneer .Lloc_000d64

@ File offset 0xd68.
.type sub_000d68, %function
sub_000d68:
#ifdef CRO_USE_CPP
    cpp_body bag_return_1_at_000d68, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd70.
.type sub_000d70, %function
sub_000d70:
#ifdef CRO_USE_CPP
    cpp_body bag_return_1_at_000d68, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd78.
.type sub_000d78, %function
sub_000d78:
#ifdef CRO_USE_CPP
    cpp_body bag_return_1_at_000d68, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd80.
.type sub_000d80, %function
sub_000d80:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd84.
.type sub_000d84, %function
sub_000d84:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd88.
.type sub_000d88, %function
sub_000d88:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd8c.
.type sub_000d8c, %function
sub_000d8c:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd90.
.type sub_000d90, %function
sub_000d90:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd94.
.type sub_000d94, %function
sub_000d94:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd98.
.type sub_000d98, %function
sub_000d98:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0xd9c.
.type sub_000d9c, %function
sub_000d9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #458]
    mov r3, r1
    mov r5, r2
    cmp r0, #1
    bne .Lloc_000ea8
    mov r2, #0
    mov r1, #16
    mov r0, r3
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_000de8
    mov r0, r4
    bl import_veneer_000188
    ldr r1, .Lliteral_000eb0
    ldrsh r1, [r1, r4]
    bl import_veneer_000190
    b .Lloc_000ea0

@ File offset 0xde8.
.Lloc_000de8:
    mov r1, #4
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000e18
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_00b530
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe18.
.Lloc_000e18:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000e48
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_00b530
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe48.
.Lloc_000e48:
    mov r1, #4
    mov r0, r5
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_000e78
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_00b530
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe78.
.Lloc_000e78:
    mov r1, #8
    mov r0, r5
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_000ea8
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_00b530

@ File offset 0xea0.
.Lloc_000ea0:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xea8.
.Lloc_000ea8:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xeb0.
.Lliteral_000eb0:
    .word 0x000001c6

@ File offset 0xeb4.
.type sub_000eb4, %function
sub_000eb4:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    mov r0, r2
    bl import_veneer_0001a8
    movs r1, r0
    add r0, r4, r4, lsl #2
    add r0, r5, r0, lsl #3
    ldr r0, [r0, #168]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orrne r1, r1, #1
    strb r1, [r0, #68]
    pop {r4, r5, r6, pc}

@ File offset 0xeec.
.type sub_000eec, %function
sub_000eec:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r0
    mov r1, #0
    ldr r0, [r0, #136]
    bl import_veneer_0001b0
    mov r8, r0
    ldr r0, [r7, #136]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #4]
    ldr r0, [r7, #132]
    ldr r1, [r0, #4]
    mov r0, #216
    bl import_veneer_0001c0
    ldr r9, .Lloc_001010
    ldr fp, .Lliteral_001014
    mov r6, r0
    mov r4, #0
    add sl, r9, #120

@ File offset 0xf44.
.Lloc_000f44:
    ldr r1, [r9, r4, lsl #2]
    mov r0, r8
    bl import_veneer_0001c8
    mov r1, r0
    add r0, r4, r4, lsl #3
    add r3, sp, #4
    add r2, sl, r0, lsl #2
    add r5, r6, r0, lsl #2
    vldmia r2, {s0-s7}
    vstmia r5, {s0-s7}
    ldr r0, [r2, #32]
    mov r2, fp
    str r0, [r5, #32]
    mov r0, r8
    str r1, [r5, #4]
    bl import_veneer_0001d0
    add r4, r4, #1
    cmp r4, #6
    str r0, [r5, #8]
    bcc .Lloc_000f44
    mov r0, #6
    str r0, [sp]
    ldr r1, [r7, #132]
    mov r3, r6
    mov r2, r8
    mov r0, r7
    bl import_veneer_0001d8
    mov r0, r6
    nop {0}
    bl import_veneer_0001e0
    mov r0, r7
    nop {0}
    bl import_veneer_000188
    ldr r6, .Lliteral_001018
    mov r5, r0
    mov r4, #0

@ File offset 0xfd4.
.Lloc_000fd4:
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_0001e8
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl import_veneer_0001f0
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_000fd4
    add r0, sp, #4
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1010.
.Lloc_001010:
    .fill 0x4, 1, 0x00

@ File offset 0x1014.
.Lliteral_001014:
    .word 0x00000109

@ File offset 0x1018.
.Lliteral_001018:
    .word 0x00050006

@ File offset 0x101c.
.type sub_00101c, %function
sub_00101c:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x1024.
.type sub_001024, %function
sub_001024:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r7, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_000188
    bl import_veneer_000200
    cmp r0, #0
    bne .Lloc_001120
    ldrb r0, [r4, #458]
    cmp r0, #0
    beq .Lloc_00107c
    cmp r0, #1
    mov r8, #0
    mov r9, #2
    add r5, r4, #256
    beq .Lloc_001094
    cmp r0, #2
    beq .Lloc_00112c
    cmp r0, #3
    bne .Lloc_001120
    b .Lloc_0011e8

@ File offset 0x107c.
.Lloc_00107c:
    add sp, sp, #12
    mov r2, r6
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_001730

@ File offset 0x1094.
.Lloc_001094:
    cmp r6, #0
    mov r0, r7
    strbeq r8, [r4, #536]
    beq .Lloc_001120
    ldrb r1, [r4, #536]
    mov r6, #1
    cmp r1, #0
    bne .Lloc_0010c4
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_0010e0

@ File offset 0x10c4.
.Lloc_0010c4:
    mov r0, r4
    bl sub_00b4bc
    ldrsh r2, [r5, #198]
    mov r1, r0
    sxth r0, r0
    cmp r2, r0
    bne .Lloc_0010ec

@ File offset 0x10e0.
.Lloc_0010e0:
    add sp, sp, #12
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10ec.
.Lloc_0010ec:
    cmp r1, #6
    beq .Lloc_001120
    mov r0, r4
    bl sub_00b3b4
    mov r3, #0
    ldr r0, .Lliteral_0012a4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    strb r6, [r4, #536]
    add sp, sp, #12
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1120.
.Lloc_001120:
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x112c.
.Lloc_00112c:
    cmp r6, #0
    mov r0, r7
    beq .Lloc_0011c4
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000218
    ldr r0, [r4, #460]
    ldr r5, [r4, #444]
    cmp r0, #6
    beq .Lloc_001194
    add r0, r0, r0, lsl #2
    mov r1, #0
    add r0, r4, r0, lsl #3
    ldr r2, [r0, #160]
    ldr r0, [r4, #136]
    bl import_veneer_000220
    cmp r0, #0
    ldr r0, [r5]
    ldrne r3, [r4, #460]
    ldrh r2, [sp, #4]
    ldrh r1, [sp]
    ldr ip, [r0, #4]
    moveq r3, #6
    mov r0, r5
    blx ip
    b .Lloc_0011b8

@ File offset 0x1194.
.Lloc_001194:
    mov r0, r4
    bl sub_00b4bc
    ldr r1, [r5]
    mov r3, r0
    ldrh r2, [sp, #4]
    mov r0, r5
    ldr ip, [r1, #4]
    ldrh r1, [sp]
    blx ip

@ File offset 0x11b8.
.Lloc_0011b8:
    add sp, sp, #12
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x11c4.
.Lloc_0011c4:
    ldr r0, [r4, #444]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #4
    blx r2
    strb r8, [r4, #458]
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x11e8.
.Lloc_0011e8:
    cmp r6, #0
    beq .Lloc_001280
    ldr r0, [r4, #460]
    cmp r0, #6
    beq .Lloc_001228
    add r0, r0, r0, lsl #2
    add r1, r4, r0, lsl #3
    ldr r0, [r4, #136]
    ldr r2, [r1, #160]
    mov r1, #0
    bl import_veneer_000220
    cmp r0, #0
    ldrne r0, [r4, #460]
    moveq r0, #6
    strh r0, [r5, #198]
    b .Lloc_001248

@ File offset 0x1228.
.Lloc_001228:
    mov r0, r4
    bl sub_00b4bc
    mov r1, r0
    ldrsh r0, [r5, #198]
    sxth r2, r1
    cmp r0, r2
    movne r0, r4
    blne sub_00b3b4

@ File offset 0x1248.
.Lloc_001248:
    add r2, sp, #4
    mov r1, sp
    mov r0, r7
    bl import_veneer_000218
    ldr r0, [r4, #444]
    ldrsh r3, [r5, #198]
    ldrh r2, [sp, #4]
    ldr r1, [r0]
    ldr ip, [r1, #4]
    ldrh r1, [sp]
    blx ip
    add sp, sp, #12
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1280.
.Lloc_001280:
    ldr r0, [r4, #444]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #5
    blx r2
    strb r8, [r4, #458]
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x12a4.
.Lliteral_0012a4:
    .word 0x00050005

@ File offset 0x12a8.
.type sub_0012a8, %function
sub_0012a8:
#ifdef CRO_USE_CPP
    cpp_body bag_bound_reference_at_0012a8_void, 0x2c
    .set .Lloc_0012d0, sub_0012a8 + 0x28
#else
    ldr r1, [r0, #460]
    cmp r1, #6
    addne r0, r0, #256
    strhne r1, [r0, #198]
    bne .Lloc_0012d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x12d0.
.Lloc_0012d0:
    bx lr
#endif

@ File offset 0x12d4.
.type sub_0012d4, %function
sub_0012d4:
#ifdef CRO_USE_CPP
    cpp_body bag_field_access_at_0012d4_uint32, 0x20
#else
    add r1, r1, r1, lsl #2
    add r0, r0, r1, lsl #3
    ldr r0, [r0, #156]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    bx lr
#endif

@ File offset 0x12f4.
.type sub_0012f4, %function
sub_0012f4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #52
    mov r3, #3
    mov r1, #0
    ldr r0, [r0, #136]
    ldr r9, .Lliteral_00150c
    mov r2, #27
    stm sp, {r0, r1, r2, r3}
    mov r5, r1
    eor sl, r9, r3, lsl #2
    add fp, r2, #251

@ File offset 0x1324.
.Lloc_001324:
    ldr r0, .Lloc_001510
    ldr r7, .Lliteral_001514
    mov r1, #0
    add r6, r0, r5, lsl #4
    ldr r0, [r4, #136]
    bl import_veneer_0001b0
    str r0, [sp, #44]
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    add r3, sp, #48
    mov r2, r7
    str r0, [sp, #48]
    add r0, r5, r5, lsl #2
    add r8, r4, r0, lsl #3
    ldr r0, [sp, #44]
    ldr r1, [r8, #156]
    bl import_veneer_000230
    mov r7, r0
    mov r1, r0
    ldr r0, [sp, #44]
    add r3, sp, #48
    mov r2, r9
    bl import_veneer_000238
    str r0, [sp, #16]
    ldr r0, [sp, #44]
    add r3, sp, #48
    mov r2, #328
    mov r1, r7
    bl import_veneer_000238
    str r0, [sp, #20]
    ldr r0, [sp, #44]
    add r3, sp, #48
    mov r2, sl
    mov r1, r7
    bl import_veneer_000238
    str r0, [sp, #24]
    ldr r0, [r6]
    str r0, [sp, #28]
    ldr r0, [r6, #4]
    str r0, [sp, #32]
    ldr r0, [r6, #8]
    str r0, [sp, #36]
    ldr r0, [r6, #12]
    str r0, [sp, #40]
    add r0, sp, #48
    bl import_veneer_0001f8
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #56
    bl import_veneer_000240
    movs r3, r0
    nop {0}
    beq .Lloc_001414
    ldr r0, [r4, #132]
    mov r1, sp
    ldr r2, [r0, #4]
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x1414.
.Lloc_001414:
    add r7, r4, r5, lsl #2
    mov r1, #0
    str r0, [r7, #396]
    ldr r0, [r4, #136]
    bl import_veneer_0001b0
    str r0, [sp, #44]
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    add r3, sp, #48
    mov r2, fp
    str r0, [sp, #48]
    ldr r1, [r8, #156]
    ldr r0, [sp, #44]
    bl import_veneer_000230
    mov r8, r0
    mov r1, r0
    ldr r0, [sp, #44]
    add r3, sp, #48
    mov r2, r9
    bl import_veneer_000238
    str r0, [sp, #16]
    ldr r0, [sp, #44]
    add r3, sp, #48
    mov r2, #328
    mov r1, r8
    bl import_veneer_000238
    str r0, [sp, #20]
    ldr r0, [sp, #44]
    add r3, sp, #48
    mov r2, sl
    mov r1, r8
    bl import_veneer_000238
    str r0, [sp, #24]
    ldr r0, [r6, #96]
    str r0, [sp, #28]
    ldr r0, [r6, #100]
    str r0, [sp, #32]
    ldr r0, [r6, #104]
    str r0, [sp, #36]
    ldr r0, [r6, #108]
    str r0, [sp, #40]
    add r0, sp, #48
    bl import_veneer_0001f8
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #56
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_0014f4
    ldr r1, [r4, #132]
    ldr r2, [r1, #4]
    mov r1, sp
    bl import_veneer_000248

@ File offset 0x14f4.
.Lloc_0014f4:
    add r5, r5, #1
    cmp r5, #6
    str r0, [r7, #420]
    bcc .Lloc_001324
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x150c.
.Lliteral_00150c:
    .word 0x00000146

@ File offset 0x1510.
.Lloc_001510:
    .fill 0x4, 1, 0x00

@ File offset 0x1514.
.Lliteral_001514:
    .word 0x00000105

@ File offset 0x1518.
.type sub_001518, %function
sub_001518:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r7, r0
    mov r8, r1
    add r1, r7, r8
    ldr r4, [sp, #40]
    mov r0, #1
    strb r0, [r1, #448]
    mov sl, r2
    mov r9, r3
    mov r0, sp
    bl import_veneer_000250
    mov r5, r0
    mov r2, #20
    mov r1, r4
    mov r0, r9
    bl import_veneer_000258
    mov r6, r0
    ldr r0, [sp]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_0015a8

@ File offset 0x156c.
.Lloc_00156c:
    add r0, r5, r4, lsl #1
    mov r2, #20
    ldrh r1, [r0]
    mov r0, r9
    bl import_veneer_000258
    cmp r0, r6
    nop {0}
    bne .Lloc_001598
    add r0, r5, r4, lsl #1
    ldrh r5, [r0]
    b .Lloc_0015c0

@ File offset 0x1598.
.Lloc_001598:
    ldr r0, [sp]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00156c

@ File offset 0x15a8.
.Lloc_0015a8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    ldrh r5, [r5]

@ File offset 0x15c0.
.Lloc_0015c0:
    mov r0, sl
    bl import_veneer_0001a8
    add r1, r8, r8, lsl #2
    cmp r0, r5
    add r4, r7, r1, lsl #3
    bne .Lloc_0015f4
    ldr r1, [r4, #180]
    ldr r0, [r7, #136]
    mov r2, #131
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_001618

@ File offset 0x15f4.
.Lloc_0015f4:
    uxth r1, r5
    mov r0, sl
    bl import_veneer_000268
    cmp r0, #0
    ldr r1, [r4, #180]
    ldr r0, [r7, #136]
    moveq r2, #132
    movne r2, #130
    bl import_veneer_000260

@ File offset 0x1618.
.Lloc_001618:
    ldr r1, [r4, #188]
    ldrb r0, [r1, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    ldr r1, [r4, #172]
    ldrb r0, [r1, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x163c.
.type sub_00163c, %function
sub_00163c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r3
    mov r7, r2
    mov r0, r2
    bl import_veneer_000270
    add r1, r4, r4, lsl #2
    cmp r0, #0
    add r4, r5, r1, lsl #3
    beq .Lloc_001694
    cmp r6, #0
    beq .Lloc_0016b4
    ldr r1, [r4, #192]
    ldr r0, [r5, #144]
    bl import_veneer_000278
    ldr r0, [r4, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1694.
.Lloc_001694:
    ldr r1, [r4, #192]
    ldr r0, [r5, #144]
    bl import_veneer_000280
    ldr r0, [r4, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    b .Lloc_001708

@ File offset 0x16b4.
.Lloc_0016b4:
    mov r0, r7
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_0016fc
    mov r0, r7
    bl import_veneer_000290
    ldr r3, [r5, #144]
    mov r1, r0
    ldr r2, [r4, #192]
    mov r0, r3
    bl import_veneer_000298
    ldr r0, [r4, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x16fc.
.Lloc_0016fc:
    ldr r0, [r4, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254

@ File offset 0x1708.
.Lloc_001708:
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1710.
.type sub_001710, %function
sub_001710:
#ifdef CRO_USE_CPP
    cpp_body bag_indirect_dispatch_value_at_001710, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #444]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x1730.
.Lloc_001730:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r7, r1
    ldr r0, [r0, #460]
    cmp r0, #6
    bne .Lloc_00191c
    cmp r2, #0
    mov r8, #0
    add r6, r4, #256
    beq .Lloc_00176c
    ldrb r0, [r4, #536]
    cmp r0, #0
    beq .Lloc_0017dc
    b .Lloc_0017f0

@ File offset 0x176c.
.Lloc_00176c:
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0017b8
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    bls .Lloc_0017b8

@ File offset 0x178c.
.Lloc_00178c:
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl sub_00b008
    ldr r0, [r4, #140]
    add r5, r5, #1
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r5
    nop {0}
    bhi .Lloc_00178c

@ File offset 0x17b8.
.Lloc_0017b8:
    mov r0, #6
    strh r0, [r6, #198]
    ldr r0, [r4, #444]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    strb r8, [r4, #536]
    b .Lloc_00191c

@ File offset 0x17dc.
.Lloc_0017dc:
    mov r0, r1
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_00191c

@ File offset 0x17f0.
.Lloc_0017f0:
    mov r0, r4
    bl sub_00b4bc
    ldrsh r1, [r6, #198]
    mov r5, r0
    sxth r0, r0
    cmp r1, r0
    mov r9, #1
    beq .Lloc_00185c
    mov r1, r5
    mov r0, r4
    bl sub_00b3b4
    mov r3, #0
    ldr r0, .Lliteral_001928
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldr r0, [r4, #444]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    cmp r5, #6
    strb r8, [r4, #457]
    movne r0, #2
    strbne r9, [r4, #536]
    bne .Lloc_001908
    b .Lloc_00191c

@ File offset 0x185c.
.Lloc_00185c:
    cmp r5, #6
    beq .Lloc_00191c
    ldrb r0, [r6, #203]
    cmp r0, #0
    beq .Lloc_001910
    ldr r0, [r4, #140]
    and r1, r1, #255
    bl import_veneer_0002a8
    nop {0}
    nop {0}
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001910
    ldrb r0, [r4, #457]
    ldr r1, .Lloc_00192c
    add r0, r0, #1
    and r0, r0, #255
    strb r0, [r4, #457]
    ldr r1, [r1]
    cmp r1, r0
    bhi .Lloc_001910
    mov r0, #2
    strb r8, [r4, #457]
    strb r0, [r4, #458]
    add r2, sp, #4
    mov r1, sp
    mov r0, r7
    bl import_veneer_000218
    ldr r0, [r4, #444]
    ldrsh r3, [r6, #198]
    ldrh r2, [sp, #4]
    ldr r1, [r0]
    ldr ip, [r1, #4]
    ldrh r1, [sp]
    blx ip
    ldr r0, [r4, #444]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    mov r0, #0
    strb r8, [r4, #536]

@ File offset 0x1908.
.Lloc_001908:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1910.
.Lloc_001910:
    add sp, sp, #12
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x191c.
.Lloc_00191c:
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1928.
.Lliteral_001928:
    .word 0x00050005

@ Import _ZN3app4util21DEFAULT_GET_COUNT_30FE (VA 0x0059cd9c)
@ File offset 0x192c.
.Lloc_00192c:
    .fill 0x4, 1, 0x00

@ File offset 0x1930.
.type sub_001930, %function
sub_001930:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    add r1, r5, r4
    mov r0, #1
    strb r0, [r1, #448]
    uxth r0, r3
    mov r7, r2
    mov r6, r3
    bl import_veneer_0002b0
    mov r1, r0
    mov r0, r7
    bl import_veneer_0002b8
    add r1, r4, r4, lsl #2
    cmp r0, #0
    add r4, r5, r1, lsl #3
    beq .Lloc_001988
    ldr r1, [r4, #180]
    ldr r0, [r5, #136]
    mov r2, #127
    bl import_veneer_000260
    b .Lloc_0019b4

@ File offset 0x1988.
.Lloc_001988:
    uxth r0, r6
    bl import_veneer_0002c0
    mov r1, r0
    mov r0, r7
    bl import_veneer_0002c8
    cmp r0, #0
    ldr r1, [r4, #180]
    ldr r0, [r5, #136]
    movne r2, #125
    moveq r2, #126
    bl import_veneer_000260

@ File offset 0x19b4.
.Lloc_0019b4:
    ldr r0, [r4, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #172]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x19d8.
.type sub_0019d8, %function
sub_0019d8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r7, r3
    mov r6, r2
    mov r0, r2
    bl import_veneer_000270
    mov r8, r0
    mov r0, r6
    bl import_veneer_0002d0
    mov r6, r0
    mov r9, #30
    add r4, r4, r5, lsl #2
    str r9, [sp]
    ldr r0, [r4, #396]
    mov r3, r6
    mov r2, r7
    mov r1, r8
    bl import_veneer_0002d8
    str r9, [sp]
    ldr r0, [r4, #420]
    mov r3, r6
    mov r2, r7
    mov r1, r8
    bl import_veneer_0002d8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1a40.
.type sub_001a40, %function
sub_001a40:
#ifdef CRO_USE_CPP
    cpp_body bag_call_sequence_at_001a40_uint32, 0x30
    .set .Lloc_001a68, sub_001a40 + 0x28
    .set .Lloc_001a6c, sub_001a40 + 0x2c
#else
    push {r4, lr}
    add r4, r0, r1, lsl #2
    ldr r0, [r4, #396]
    bl import_veneer_0002e0
    cmp r0, #0
    bne .Lloc_001a68
    ldr r0, [r4, #420]
    bl import_veneer_0002e0
    cmp r0, #0
    beq .Lloc_001a6c

@ File offset 0x1a68.
.Lloc_001a68:
    mov r0, #1

@ File offset 0x1a6c.
.Lloc_001a6c:
    pop {r4, pc}
#endif

@ File offset 0x1a70.
.type sub_001a70, %function
sub_001a70:
#ifdef CRO_USE_CPP
    cpp_body bag_set_byte_1c9_and_byte_1ca, 20
#else
    mov r2, #0
    mov r1, #3
    strb r2, [r0, #457]
    strb r1, [r0, #458]
    bx lr
#endif

@ File offset 0x1a84.
.type sub_001a84, %function
sub_001a84:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0x1a88.
.type sub_001a88, %function
sub_001a88:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    sub sp, sp, #16
    cmp r0, #0
    blne import_veneer_0002a0
    ldr r1, [r4, #152]
    cmp r0, r1
    bhi .Lloc_001b14
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001af0
    bl import_veneer_0002a0
    cmp r0, #0
    bls .Lloc_001af0

@ File offset 0x1ac8.
.Lloc_001ac8:
    mov r1, r5
    mov r0, r4
    bl sub_00acd8
    ldr r0, [r4, #140]
    add r5, r5, #1
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r5
    nop {0}
    bhi .Lloc_001ac8

@ File offset 0x1af0.
.Lloc_001af0:
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0002e8
    mov r0, r4
    mov r1, #0
    bl import_veneer_0002f0
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1b14.
.Lloc_001b14:
    mov r6, #0
    str r6, [r4, #152]
    ldr r0, [r4, #140]
    cmp r0, #0
    blne import_veneer_0002a0
    ldr r1, [r4, #152]
    cmp r0, r1
    bls .Lloc_001b94

@ File offset 0x1b34.
.Lloc_001b34:
    mov r5, r1
    ldr r0, [r4, #140]
    and r1, r1, #255
    bl import_veneer_0002a8
    add r1, r5, r5, lsl #2
    str r6, [sp]
    str r6, [sp, #4]
    str r6, [sp, #8]
    ldr ip, [r4, #148]
    add r1, r4, r1, lsl #3
    mov r2, r0
    ldr r3, [r1, #164]
    mov r1, r5
    mov r0, ip
    bl import_veneer_0002f8
    ldr r0, [r4, #152]
    add r0, r0, #1
    str r0, [r4, #152]
    ldr r0, [r4, #140]
    cmp r0, #0
    blne import_veneer_0002a0
    ldr r1, [r4, #152]
    cmp r0, r1
    bhi .Lloc_001b34

@ File offset 0x1b94.
.Lloc_001b94:
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1ba0.
.type sub_001ba0, %function
sub_001ba0:
    push {r3, r4, r5, lr}
    mov r5, r0
    mov r4, r1
    mov r0, r2
    bl import_veneer_000300
    ldr r2, .Lloc_001c48
    add r3, r4, r4, lsl #2
    cmp r0, #0
    add r2, r2, r4, lsl #4
    mov r1, #1
    add r4, r5, r3, lsl #3
    beq .Lloc_001bec
    cmp r0, #1
    beq .Lloc_001c18
    ldr r0, [r4, #172]
    ldrb r1, [r0, #68]
    and r1, r1, #254

@ File offset 0x1be4.
.Lloc_001be4:
    strb r1, [r0, #68]
    pop {r3, r4, r5, pc}

@ File offset 0x1bec.
.Lloc_001bec:
    str r1, [sp]
    ldrh r2, [r2]
    ldr r0, [r5, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    ldr r0, [r4, #172]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    b .Lloc_001be4

@ File offset 0x1c18.
.Lloc_001c18:
    str r1, [sp]
    ldrh r2, [r2, #2]
    ldr r0, [r5, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    ldr r0, [r4, #172]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    pop {r3, r4, r5, pc}

@ File offset 0x1c48.
.Lloc_001c48:
    .fill 0x4, 1, 0x00

@ File offset 0x1c4c.
.type sub_001c4c, %function
sub_001c4c:
    push {r4, r5, r6, lr}
    mov r5, r0
    bl import_veneer_000310
    mov r4, #0

@ File offset 0x1c5c.
.Lloc_001c5c:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #396]
    bl import_veneer_000318
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_001c5c
    pop {r4, r5, r6, pc}

@ File offset 0x1c78.
.type sub_001c78, %function
sub_001c78:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_at_001c78_uint32, 0x18
#else
    push {r4, lr}
    ldr r0, [r0, #140]
    and r1, r1, #255
    bl import_veneer_0002a8
    pop {r4, lr}
    b import_veneer_0001a8
#endif

@ File offset 0x1c90.
.type sub_001c90, %function
sub_001c90:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #12
    mov r1, #0
    ldr r0, [r0, #136]
    bl import_veneer_0001b0
    str r0, [sp]
    ldr r0, [r6, #136]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r8, .Lliteral_001dfc
    ldr r0, [r0]
    ldr r7, .Lloc_001df8
    mov r5, #0
    add r9, r8, #40
    add sl, r8, #44
    orr fp, r8, r8, asr #6
    str r0, [sp, #8]

@ File offset 0x1cd8.
.Lloc_001cd8:
    ldr r1, [r7, r5, lsl #2]
    ldr r0, [sp]
    bl import_veneer_0001c8
    add r2, r5, r5, lsl #2
    mov r1, r0
    add r4, r6, r2, lsl #3
    add r3, sp, #8
    str r0, [r4, #156]
    ldr r0, [sp]
    mov r2, r8
    bl import_veneer_0001d0
    str r0, [r4, #160]
    ldr r1, [r4, #156]
    ldr r0, [sp]
    add r3, sp, #8
    mov r2, #260
    bl import_veneer_000230
    mov r1, r0
    str r0, [sp, #4]
    ldr r0, [sp]
    add r3, sp, #8
    mov r2, r9
    bl import_veneer_000320
    str r0, [r4, #164]
    add r3, sp, #8
    mov r2, sl
    ldrd r0, [sp]
    bl import_veneer_000320
    str r0, [r4, #168]
    ldr r1, [r4, #156]
    ldr r0, [sp]
    add r3, sp, #8
    mov r2, fp
    bl import_veneer_000230
    str r0, [r4, #172]
    ldr r1, [r4, #156]
    ldr r2, .Lliteral_001e00
    ldr r0, [sp]
    add r3, sp, #8
    bl import_veneer_000238
    str r0, [r4, #176]
    ldr r1, [r4, #156]
    ldr r2, .Lliteral_001e04
    ldr r0, [sp]
    add r3, sp, #8
    bl import_veneer_000238
    str r0, [r4, #180]
    ldr r1, [r4, #156]
    ldr r2, .Lliteral_001e08
    ldr r0, [sp]
    add r3, sp, #8
    bl import_veneer_000238
    str r0, [r4, #184]
    ldr r1, [r4, #156]
    ldr r2, .Lliteral_001e0c
    ldr r0, [sp]
    add r3, sp, #8
    bl import_veneer_000230
    mov r1, r0
    str r0, [r4, #188]
    ldr r2, .Lliteral_001e10
    ldr r0, [sp]
    add r3, sp, #8
    bl import_veneer_000320
    add r5, r5, #1
    cmp r5, #6
    str r0, [r4, #192]
    bcc .Lloc_001cd8
    add r0, sp, #8
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1df8.
.Lloc_001df8:
    .fill 0x4, 1, 0x00

@ File offset 0x1dfc.
.Lliteral_001dfc:
    .word 0x00000109

@ File offset 0x1e00.
.Lliteral_001e00:
    .word 0x0000010b

@ File offset 0x1e04.
.Lliteral_001e04:
    .word 0x0000010f

@ File offset 0x1e08.
.Lliteral_001e08:
    .word 0x00000106

@ File offset 0x1e0c.
.Lliteral_001e0c:
    .word 0x0000010e

@ File offset 0x1e10.
.Lliteral_001e10:
    .word 0x00000156

@ File offset 0x1e14.
.type sub_001e14, %function
sub_001e14:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r2
    mov r7, r1
    mov r0, sp
    bl import_veneer_000250
    mov r5, r0
    mov r2, #20
    mov r1, r4
    mov r0, r7
    bl import_veneer_000258
    mov r6, r0
    ldr r0, [sp]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_001e8c

@ File offset 0x1e50.
.Lloc_001e50:
    add r0, r5, r4, lsl #1
    mov r2, #20
    ldrh r1, [r0]
    mov r0, r7
    bl import_veneer_000258
    cmp r0, r6
    nop {0}
    bne .Lloc_001e7c
    add r0, r5, r4, lsl #1
    ldrh r0, [r0]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1e7c.
.Lloc_001e7c:
    ldr r0, [sp]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_001e50

@ File offset 0x1e8c.
.Lloc_001e8c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    ldrh r0, [r5]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1ea8.
.type sub_001ea8, %function
sub_001ea8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #460]
    mov r5, r1
    cmp r0, #6
    movne r0, #0
    beq .Lloc_001f68

@ File offset 0x1ec4.
.Lloc_001ec4:
    add r1, r0, r0, lsl #2
    add r5, r0, r0, lsl #1
    add r1, r4, r1, lsl #3
    add r5, r4, r5, lsl #2
    ldr r2, [r1, #156]
    add r3, r2, #28
    ldr r2, [r2, #36]
    ldm r3, {r3, ip}
    str r2, [r5, #472]
    add r5, r5, #464
    stm r5, {r3, ip}
    ldr r2, [r4, #460]
    cmp r2, r0
    beq .Lloc_001f0c
    ldr r1, [r1, #156]
    ldrb r2, [r1, #68]
    and r2, r2, #254
    strb r2, [r1, #68]

@ File offset 0x1f0c.
.Lloc_001f0c:
    add r0, r0, #1
    cmp r0, #6
    bcc .Lloc_001ec4
    ldr r0, [r4, #460]
    ldr r2, [r4, #492]
    add r0, r0, r0, lsl #1
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #464]!
    ldr r3, [r0, #8]
    ldr r0, [r4, #460]
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #3
    ldr r0, [r0, #156]
    add r5, r0, #28
    stm r5, {r1, r2, r3}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r1, [r4, #460]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b sub_00b3b4

@ File offset 0x1f68.
.Lloc_001f68:
    ldr r0, [r4, #140]
    cmp r0, #0
    moveq r1, #0
    moveq r0, r1
    beq .Lloc_001fac
    bl import_veneer_0002a0
    mov r1, r0
    mov r0, #0

@ File offset 0x1f88.
.Lloc_001f88:
    cmp r0, r1
    bcs .Lloc_001fac
    add r2, r0, r0, lsl #2
    add r2, r4, r2, lsl #3
    ldr r2, [r2, #156]
    ldrb r3, [r2, #68]
    and r3, r3, #254
    orr r3, r3, #1
    b .Lloc_001fc0

@ File offset 0x1fac.
.Lloc_001fac:
    add r2, r0, r0, lsl #2
    add r2, r4, r2, lsl #3
    ldr r2, [r2, #156]
    ldrb r3, [r2, #68]
    and r3, r3, #254

@ File offset 0x1fc0.
.Lloc_001fc0:
    add r0, r0, #1
    cmp r0, #6
    strb r3, [r2, #68]
    bcc .Lloc_001f88
    cmp r5, #6
    beq .Lloc_001fe8
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b sub_00b3b4

@ File offset 0x1fe8.
.Lloc_001fe8:
    pop {r4, r5, r6, pc}

@ File offset 0x1fec.
.type sub_001fec, %function
sub_001fec:
    push {r4, r5, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r5, r1
    mov r0, r2
    bl import_veneer_000328
    mov r3, #1
    mov r1, #0
    stm sp, {r1, r3}
    ldr ip, [r4, #136]
    mov r2, r0
    mov r3, #3
    mov r0, ip
    bl import_veneer_000330
    add r0, r5, r5, lsl #2
    mov r2, #27
    add r0, r4, r0, lsl #3
    ldr r1, [r0, #184]
    ldr r0, [r4, #136]
    add sp, sp, #12
    pop {r4, r5, lr}
    b import_veneer_000338

@ File offset 0x2044.
.type sub_002044, %function
sub_002044:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #12
    ldr r0, [r0, #140]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_0020e8
    bl import_veneer_0002a0
    cmp r0, #0
    movhi r7, #0
    bls .Lloc_0020e8

@ File offset 0x2070.
.Lloc_002070:
    ldr r0, [r5, #140]
    and r1, r4, #255
    bl import_veneer_0002a8
    mov r2, r0
    add r0, r4, r4, lsl #2
    str r7, [sp]
    add r6, r5, r0, lsl #3
    str r7, [sp, #4]
    str r7, [sp, #8]
    ldr r3, [r6, #164]
    ldr r0, [r5, #148]
    mov r1, r4
    bl import_veneer_0002f8
    mov r1, r4
    mov r0, r5
    bl sub_00acd8
    ldr r0, [r6, #156]
    add r4, r4, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r5, #140]
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r4
    nop {0}
    bhi .Lloc_002070
    cmp r4, #6
    bcs .Lloc_00210c

@ File offset 0x20e8.
.Lloc_0020e8:
    add r0, r4, r4, lsl #2
    add r4, r4, #1
    add r0, r5, r0, lsl #3
    cmp r4, #6
    ldr r0, [r0, #156]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    bcc .Lloc_0020e8

@ File offset 0x210c.
.Lloc_00210c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2114.
.type sub_002114, %function
sub_002114:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r8, r2
    mov r7, r3
    vpush {d8-d9}
    add r1, sp, #60
    ldr r4, [sp, #48]
    ldr r5, [sp, #56]
    vldr s18, [sp, #52]
    ldr r2, [r4, #20]
    vldmia r1, {s16-s17}
    mov r3, r2
    mov r1, r4
    bl import_veneer_000340
    ldr ip, .Lloc_0021e4
    add sl, r0, #128
    mov r9, #0
    add r3, ip, #104
    str ip, [r0]
    stm sl, {r3, r4}
    add r3, r0, #140
    vstr s18, [r0, #136]
    stm r3, {r6, r7, r8, r9}
    mov r1, #6
    mov r3, r1
    ldr r2, .Lliteral_0021e8
    str r9, [r0, #444]
    strh r1, [r2, r0]
    strb r9, [r0, #456]
    strb r9, [r0, #457]
    strb r9, [r0, #458]
    strb r5, [r0, #459]
    vstr s16, [r0, #460]
    ldr r1, .Lloc_0021ec
    mov r2, #12
    add r0, r0, #464
    bl import_veneer_000348
    strb r9, [r0, #72]
    sub r4, r0, #464
    vstr s17, [r0, #76]
    sub r0, r0, #208
    str r9, [r4, #448]
    strh r9, [r0, #196]
    mov r0, r4
    bl sub_001c90
    mov r0, r4
    bl sub_000eec
    mov r0, r4
    bl sub_0012f4
    vpop {d8-d9}
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x21e4.
.Lloc_0021e4:
    .fill 0x4, 1, 0x00

@ File offset 0x21e8.
.Lliteral_0021e8:
    .word 0x000001c6

@ File offset 0x21ec.
.Lloc_0021ec:
    .fill 0x4, 1, 0x00

@ File offset 0x21f0.
.type sub_0021f0, %function
sub_0021f0:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_002250
    mov r7, r4
    add r1, r0, #104
    str r0, [r6]
    str r1, [r6, #128]

@ File offset 0x2210.
.Lloc_002210:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #396]
    cmp r0, #0
    beq .Lloc_002230
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #396]

@ File offset 0x2230.
.Lloc_002230:
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_002210
    mov r0, r6
    bl import_veneer_000350
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_000358

@ File offset 0x2250.
.Lloc_002250:
    .fill 0x4, 1, 0x00

@ File offset 0x2254.
.type sub_002254, %function
sub_002254:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_0022ac
    mov r7, r4
    add r1, r0, #104
    str r0, [r6]
    str r1, [r6, #128]

@ File offset 0x2274.
.Lloc_002274:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #396]
    cmp r0, #0
    beq .Lloc_002294
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #396]

@ File offset 0x2294.
.Lloc_002294:
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_002274
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000350

@ File offset 0x22ac.
.Lloc_0022ac:
    .fill 0x4, 1, 0x00

@ File offset 0x22b0.
.type sub_0022b0, %function
sub_0022b0:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    strb r0, [r4, #164]
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_0022f0
    ldr r0, [r4, #148]
    bl import_veneer_000360
    bl import_veneer_000368
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0022f4

@ File offset 0x22f0.
.Lloc_0022f0:
    mov r0, #0

@ File offset 0x22f4.
.Lloc_0022f4:
    pop {r4, pc}

@ File offset 0x22f8.
.type sub_0022f8, %function
sub_0022f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #156]
    mov r6, r2
    cmp r0, #2
    bne .Lloc_0023d8
    mov r0, r4
    bl import_veneer_000188
    mov r7, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_002348
    ldrsh r1, [r4, #154]
    mov r0, r7
    bl import_veneer_000190
    b .Lloc_0023d0

@ File offset 0x2348.
.Lloc_002348:
    mov r0, r7
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    bne .Lloc_0023d0
    mov r1, #4
    mov r0, r6
    bl import_veneer_0001a0
    ldr r5, .Lliteral_0023e0
    cmp r0, #0
    beq .Lloc_00238c
    ldrh r0, [r4, #154]
    sub r0, r0, #1
    sxth r1, r0
    cmp r1, #0
    movlt r1, #3
    b .Lloc_0023b4

@ File offset 0x238c.
.Lloc_00238c:
    mov r1, #8
    mov r0, r6
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0023d8
    ldrsh r0, [r4, #154]
    add r1, r0, #1
    cmp r1, #4
    movge r1, #0

@ File offset 0x23b4.
.Lloc_0023b4:
    mov r0, r4
    bl sub_00ac0c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_000210

@ File offset 0x23d0.
.Lloc_0023d0:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x23d8.
.Lloc_0023d8:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x23e0.
.Lliteral_0023e0:
    .word 0x00050005

@ File offset 0x23e4.
.type sub_0023e4, %function
sub_0023e4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r7, r0
    ldr r9, .Lloc_002560
    sub r0, r9, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002430
    sub r0, r9, #8
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_002430
    ldr r0, .Lloc_002564
    ldr r1, [r0]
    str r1, [r9, #172]
    ldr r0, [r0]
    str r0, [r9, #176]
    sub r0, r9, #8
    bl import_veneer_000378

@ File offset 0x2430.
.Lloc_002430:
    mov r0, r7
    bl import_veneer_000380
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #4]
    ldr r0, [r7, #136]
    ldr r1, [r0, #4]
    mov r0, #180
    bl import_veneer_0001c0
    ldr sl, .Lloc_002568
    mov r6, r0
    mov r4, #0

@ File offset 0x247c.
.Lloc_00247c:
    mov r0, r8
    ldr r1, [sl, r4, lsl #2]
    bl import_veneer_0001c8
    add r2, r4, r4, lsl #3
    mov r1, r0
    add r0, r9, r2, lsl #2
    add r5, r6, r2, lsl #2
    vldmia r0, {s0-s7}
    add r3, sp, #4
    mov r2, #12
    vstmia r5, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [r5, #32]
    mov r0, r8
    str r1, [r5, #4]
    bl import_veneer_0001d0
    add r4, r4, #1
    cmp r4, #5
    str r0, [r5, #8]
    bcc .Lloc_00247c
    mov r0, #5
    str r0, [sp]
    ldr r1, [r7, #136]
    mov r3, r6
    mov r2, r8
    mov r0, r7
    bl import_veneer_0001d8
    mov r0, r6
    nop {0}
    bl import_veneer_0001e0
    mov r0, r7
    nop {0}
    bl import_veneer_000188
    ldr r6, .Lliteral_00256c
    mov r5, r0
    mov r4, #0

@ File offset 0x250c.
.Lloc_00250c:
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_0001e8
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_00250c
    mov r3, #0
    mov r2, #32
    mov r1, #4
    mov r0, r5
    bl import_veneer_000388
    ldr r2, .Lliteral_002570
    mov r1, #4
    mov r0, r5
    bl import_veneer_0001e8
    add r0, sp, #4
    nop {0}
    bl import_veneer_0001f8
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2560.
.Lloc_002560:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x2564.
.Lloc_002564:
    .fill 0x4, 1, 0x00

@ File offset 0x2568.
.Lloc_002568:
    .fill 0x4, 1, 0x00

@ File offset 0x256c.
.Lliteral_00256c:
    .word 0x00050006

@ File offset 0x2570.
.Lliteral_002570:
    .word 0x00050007

@ File offset 0x2574.
.type sub_002574, %function
sub_002574:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #156]
    cmp r0, #2
    bne .Lloc_0025a4
    strh r1, [r4, #152]
    ldr r0, [r4, #148]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000390
    mov r0, #3
    strb r0, [r4, #156]

@ File offset 0x25a4.
.Lloc_0025a4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x25ac.
.type sub_0025ac, %function
sub_0025ac:
#ifdef CRO_USE_CPP
    cpp_body bag_bound_reference_at_0025ac_uint32, 0x1c
    .set .Lloc_0025c4, sub_0025ac + 0x18
#else
    ldrb r2, [r0, #156]
    cmp r2, #2
    bne .Lloc_0025c4
    cmp r1, #4
    beq .Lloc_0025c4
    b sub_00ac0c

@ File offset 0x25c4.
.Lloc_0025c4:
    bx lr
#endif

@ File offset 0x25c8.
.type sub_0025c8, %function
sub_0025c8:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #164]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_002620
    mov r0, r4
    bl import_veneer_000380
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #140]
    mov r3, r7
    mov r2, r5
    bl import_veneer_000398
    strd r6, [sp]
    ldr r1, [r4, #140]!
    mov r3, #1
    ldr r0, [r4, #8]
    mov r2, r5
    bl import_veneer_0003a0

@ File offset 0x2620.
.Lloc_002620:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2628.
.type sub_002628, %function
sub_002628:
    ldrb r0, [r0, #156]
    cmp r0, #0
    cmpne r0, #3
    beq .Lloc_002644
    cmp r0, #4
    movne r0, #0
    bne .Lloc_002648

@ File offset 0x2644.
.Lloc_002644:
    mov r0, #1

@ File offset 0x2648.
.Lloc_002648:
    bx lr

@ File offset 0x264c.
.type sub_00264c, %function
sub_00264c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    add r6, sp, #56
    mov r9, r0
    add r7, sp, #20
    ldr r0, .Lloc_002884
    ldr fp, [sp, #104]
    mov sl, #0
    mov ip, #8
    ldrd r4, [r0, #4]
    stm r6, {r1, r4, r5}
    add r4, r0, #12
    ldr r0, [r0, #28]
    ldm r4, {r4, r5, r6}
    str r0, [sp, #52]
    str r1, [sp, #48]
    stm r7, {r3, sl}
    mov r0, #1
    add r1, sp, #36
    add r3, sp, #56
    strd r0, [sp, #4]
    add r7, sp, #12
    str r3, [sp]
    stm r7, {r0, r2}
    add r0, sp, #36
    mov r3, #1
    stm r0, {r4, r5, r6}
    add r0, sp, #28
    mov r2, #0
    stm r0, {sl, ip}
    mov r0, r9
    ldr r1, [r9, #136]
    bl import_veneer_0003a8
    mov r5, r9
    mov r0, r9
    bl import_veneer_000380
    ldr r7, .Lloc_002888
    mov r4, #0
    str r0, [sp]

@ File offset 0x26e8.
.Lloc_0026e8:
    mov r8, #49
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #8]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r7, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r6, r0
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #8
    mov r2, r8
    mov r1, r6
    bl import_veneer_000238
    mov r6, r0
    add r0, sp, #8
    bl import_veneer_0001f8
    ldr r0, [sp]
    mov r1, r6
    mov r2, #10
    bl import_veneer_000260
    mov r8, #55
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #8]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r7, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r6, r0
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #8
    mov r2, r8
    mov r1, r6
    bl import_veneer_000238
    mov r6, r0
    add r0, sp, #8
    bl import_veneer_0001f8
    ldr r0, [sp]
    mov r1, r6
    mov r2, #11
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0026e8
    mov r0, r9
    bl sub_0023e4
    ldr r0, [r9, #136]
    mov r5, r9
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_002820
    ldr r1, [r5, #136]
    mov r2, fp
    bl import_veneer_0003b0

@ File offset 0x2820.
.Lloc_002820:
    str r0, [r5, #148]
    mov r0, r5
    bl import_veneer_000380
    mov r6, r0
    nop {0}
    bl import_veneer_0003b8
    mov r7, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0003c0
    mov r4, r0
    mov r0, r6
    bl import_veneer_0003c8
    str sl, [sp]
    str sl, [sp, #4]
    ldr ip, [r5, #148]
    mov r1, r0
    mov r3, r7
    mov r2, r4
    mov r0, ip
    bl import_veneer_0003d0
    ldr r0, [r5, #148]
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0003d8

@ File offset 0x2884.
.Lloc_002884:
    .fill 0x4, 1, 0x00

@ File offset 0x2888.
.Lloc_002888:
    .fill 0x4, 1, 0x00

@ File offset 0x288c.
.type sub_00288c, %function
sub_00288c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000310
    ldr r0, [r4, #148]
    bl import_veneer_0003e0
    ldrb r0, [r4, #156]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x28ac.
.type sub_0028ac, %function
sub_0028ac:
    pop {r4, pc}

@ File offset 0x28b0.
.Lloc_0028b0:
    .fill 0x4, 1, 0x00

@ File offset 0x28b4.
.Lloc_0028b4:
    .fill 0x4, 1, 0x00

@ File offset 0x28b8.
.Lloc_0028b8:
    .fill 0x4, 1, 0x00

@ File offset 0x28bc.
.Lloc_0028bc:
    .fill 0x4, 1, 0x00

@ File offset 0x28c0.
.Lloc_0028c0:
    .fill 0x4, 1, 0x00

@ File offset 0x28c4.
.type sub_0028c4, %function
sub_0028c4:
    mov r0, #2
    strb r0, [r4, #156]
    pop {r4, pc}

@ File offset 0x28d0.
.type sub_0028d0, %function
sub_0028d0:
    mov r0, r4
    mov r1, #0
    bl import_veneer_0002f0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002e8
    mov r0, #4
    nop {0}
    b .Lloc_002928

@ File offset 0x28f4.
.type sub_0028f4, %function
sub_0028f4:
    ldr r0, [r4, #132]
    ldrb r0, [r0]
    cmp r0, #2
    bne .Lloc_002910
    ldrh r0, [r4, #152]
    cmp r0, #4
    bcc .Lloc_002924

@ File offset 0x2910.
.Lloc_002910:
    mov r0, r4
    bl import_veneer_000380
    mov r2, #0
    mov r1, r2
    bl import_veneer_0003e8

@ File offset 0x2924.
.Lloc_002924:
    mov r0, #0

@ File offset 0x2928.
.Lloc_002928:
    strb r0, [r4, #156]
    pop {r4, pc}

@ File offset 0x2930.
.type sub_002930, %function
sub_002930:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r5, r2
    mov r7, r3
    vpush {d8}
    add r1, sp, #32
    ldr r2, [r2, #20]
    vldmia r1, {s16-s17}
    mov r3, r2
    mov r1, r5
    bl import_veneer_000340
    ldr ip, .Lloc_0029b4
    str r6, [r0, #132]
    add lr, r0, #136
    add r8, ip, #104
    str r8, [r0, #128]
    str ip, [r0]
    stm lr, {r5, r7}
    mov r1, #0
    vstr s16, [r0, #144]
    mvn r2, #0
    str r1, [r0, #148]
    strh r2, [r0, #152]
    strh r1, [r0, #154]
    mov r4, r0
    strb r1, [r0, #156]
    mov r3, #1
    vstr s17, [r0, #160]
    strb r3, [r4, #164]
    bl import_veneer_0002f0
    vpop {d8}
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x29b4.
.Lloc_0029b4:
    .fill 0x4, 1, 0x00

@ File offset 0x29b8.
.type sub_0029b8, %function
sub_0029b8:
    ldr r1, .Lloc_002a18
    push {r4, lr}
    mov r4, r0
    add r2, r1, #104
    str r1, [r0]
    str r2, [r0, #128]
    ldr r0, [r0, #148]
    bl import_veneer_0003f0
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0029f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #148]

@ File offset 0x29f8.
.Lloc_0029f8:
    mov r0, r4
    bl import_veneer_0003f8
    mov r0, r4
    nop {0}
    bl import_veneer_000350
    pop {r4, lr}
    nop {0}
    b import_veneer_000358

@ File offset 0x2a18.
.Lloc_002a18:
    .fill 0x4, 1, 0x00

@ File offset 0x2a1c.
.type sub_002a1c, %function
sub_002a1c:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_002a70
    add r1, r0, #104
    str r0, [r4]
    str r1, [r4, #128]
    ldr r0, [r4, #148]
    bl import_veneer_0003f0
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_002a5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #148]

@ File offset 0x2a5c.
.Lloc_002a5c:
    mov r0, r4
    bl import_veneer_0003f8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000350

@ File offset 0x2a70.
.Lloc_002a70:
    .fill 0x4, 1, 0x00

@ File offset 0x2a74.
.type sub_002a74, %function
sub_002a74:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_at_002a74_uint32, 0x20
#else
    push {r4, lr}
    mov r4, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r2, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000400
#endif

@ File offset 0x2a94.
.Lloc_002a94:
    push {r4, r5, r6, r7, r8}
    cmp r1, r2
    beq .Lloc_002b90
    ldr r6, [r0, #180]
    ldr r7, [r6, r1, lsl #2]
    vldr s0, [r7]
    ble .Lloc_002af0
    sub r3, r1, r2
    cmp r3, #0
    movgt ip, #0
    mvngt r6, #3
    ble .Lloc_002b84

@ File offset 0x2ac4.
.Lloc_002ac4:
    ldr r4, [r0, #180]
    add r5, r1, ip
    subs r3, r3, #1
    add r7, r6, r5, lsl #2
    sub ip, ip, #1
    ldr r7, [r4, r7]
    ldr r4, [r4, r5, lsl #2]
    vldr s1, [r7]
    vstr s1, [r4]
    bne .Lloc_002ac4
    b .Lloc_002b84

@ File offset 0x2af0.
.Lloc_002af0:
    sub r5, r2, r1
    cmp r5, #0
    ble .Lloc_002b84
    cmp r2, r1
    mov r4, #4
    mov ip, #0
    movle r3, #0
    ble .Lloc_002b30
    and r3, r5, #1
    cmp r3, #1
    bne .Lloc_002b30
    add ip, r4, r1, lsl #2
    ldr ip, [r6, ip]
    ldr r6, [ip]
    mov ip, #1
    str r6, [r7]

@ File offset 0x2b30.
.Lloc_002b30:
    cmp r5, r3
    ble .Lloc_002b84

@ File offset 0x2b38.
.Lloc_002b38:
    ldr r6, [r0, #180]
    add r7, r1, ip
    add ip, ip, #1
    add r8, r4, r7, lsl #2
    ldr r7, [r6, r7, lsl #2]
    ldr r8, [r6, r8]
    add r6, r1, ip
    add r3, r3, #2
    cmp r5, r3
    vldr s1, [r8]
    add r8, r4, r6, lsl #2
    vstr s1, [r7]
    ldr r7, [r0, #180]
    add ip, ip, #1
    ldr r8, [r7, r8]
    ldr r6, [r7, r6, lsl #2]
    vldr s1, [r8]
    vstr s1, [r6]
    bgt .Lloc_002b38

@ File offset 0x2b84.
.Lloc_002b84:
    ldr r0, [r0, #180]
    ldr r0, [r0, r2, lsl #2]
    vstr s0, [r0]

@ File offset 0x2b90.
.Lloc_002b90:
    pop {r4, r5, r6, r7, r8}
    bx lr

@ File offset 0x2b98.
.type sub_002b98, %function
sub_002b98:
#ifdef CRO_USE_CPP
    cpp_body bag_indirect_dispatch_value_at_002b98, 0x14
#else
    ldr r0, [r0, #188]
    add r1, r1, #16
    ldr r2, [r0]
    ldr r2, [r2]
    bx r2
#endif

@ File offset 0x2bac.
.type sub_002bac, %function
sub_002bac:
#ifdef CRO_USE_CPP
    cpp_body bag_call_sequence_value_at_002bac, 0x3c
    .set .Lloc_002be4, sub_002bac + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #220]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002be4
    bl import_veneer_000408
    cmp r0, #0
    beq .Lloc_002be4
    ldr r0, [r4, #152]
    ldr r0, [r0, #4]
    bl import_veneer_000410
    bl import_veneer_000418
    mov r0, #1

@ File offset 0x2be4.
.Lloc_002be4:
    pop {r4, pc}
#endif

@ File offset 0x2be8.
.type sub_002be8, %function
sub_002be8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002c18
    bl import_veneer_000420
    ldr r0, [r4, #204]
    bl import_veneer_000428
    ldr r0, [r4, #204]
    bl import_veneer_000430
    str r5, [r4, #204]

@ File offset 0x2c18.
.Lloc_002c18:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_002c2c
    bl import_veneer_0001e0
    str r5, [r4, #208]

@ File offset 0x2c2c.
.Lloc_002c2c:
    pop {r4, r5, r6, pc}

@ File offset 0x2c30.
.type sub_002c30, %function
sub_002c30:
#ifdef CRO_USE_CPP
    cpp_body bag_call_sequence_at_002c30_uint32, 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    mov r1, #1
    bl import_veneer_000438
    mov r5, r0
    mov r2, r4
    mov r1, #0
    mov r0, r6
    bl import_veneer_000440
    mov r2, #2
    mov r1, r5
    mov r0, r6
    bl import_veneer_000448
    mov r0, r5
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2c78.
.type sub_002c78, %function
sub_002c78:
    sub r0, r0, #132
    mov r0, r0

@ File offset 0x2c80.
.type sub_002c80, %function
sub_002c80:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    beq .Lloc_002dd0
    ldrb r0, [r4, #221]
    cmp r0, #1
    beq .Lloc_002d14
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_002cc4
    bl import_veneer_000450
    bl import_veneer_000458
    cmp r0, #0
    bne .Lloc_002dd0

@ File offset 0x2cc4.
.Lloc_002cc4:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_002d68
    ldr r0, [r4, #164]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_002d68
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002d18
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #24
    blx r2
    mov r0, #0

@ File offset 0x2d14.
.Lloc_002d14:
    pop {r4, r5, r6, pc}

@ File offset 0x2d18.
.Lloc_002d18:
    ldr r0, [r4, #164]
    ldrb r0, [r0]
    cmp r0, #0
    cmpne r0, #1
    cmpne r0, #3
    bne .Lloc_002d68
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002d68
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #25
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2d68.
.Lloc_002d68:
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002d9c
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #8
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2d9c.
.Lloc_002d9c:
    mov r1, #2
    mov r0, r6
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002dd0
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #9
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2dd0.
.Lloc_002dd0:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2dd8.
.type sub_002dd8, %function
sub_002dd8:
#ifdef CRO_USE_CPP
    cpp_body bag_indirect_dispatch_at_002dd8_uint32, 0x1c
    .set .Lloc_002df0, sub_002dd8 + 0x18
#else
    ldr r2, .Lloc_002df0
    ldr r0, [r0, #188]
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [r0]
    ldr r2, [r2]
    bx r2

@ File offset 0x2df0.
.Lloc_002df0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2df4.
.type sub_002df4, %function
sub_002df4:
    push {r4, r5, r6, r7, lr}
    mov r6, r3
    mov r5, r0
    mov r4, r2
    vpush {d8}
    sub sp, sp, #68
    vmov.f32 s17, s0
    ldr r7, [sp, #100]
    vldr s16, [sp, #96]
    mov r3, #0
    bl sub_00a698
    vcvt.u32.f32 s0, s17
    str r4, [r5, #216]
    str r6, [r5, #180]
    vstr s16, [r5, #184]
    mov r2, r7
    mov r1, sp
    mov r0, r5
    vmov r3, s0
    bl sub_004010
    ldr r0, [r5, #204]
    mov r1, sp
    bl import_veneer_000460
    mov r1, sp
    mov r0, r5
    bl sub_004338
    mov r4, #0

@ File offset 0x2e60.
.Lloc_002e60:
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl sub_00a448
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_002e60
    add r0, r5, #4
    bl import_veneer_000380
    ldr r1, [r5, #184]
    cmp r1, #0
    beq .Lloc_002eac
    mov r3, #0
    mov r2, #4
    mov r1, r3
    bl import_veneer_000468
    add sp, sp, #68
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2eac.
.Lloc_002eac:
    mov r3, #1
    mov r2, #4
    mov r1, #0
    bl import_veneer_000468
    add sp, sp, #68
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2ec8.
.type sub_002ec8, %function
sub_002ec8:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #1
    mov r5, r0
    vpush {d8}
    sub sp, sp, #148
    vldr s16, [sp, #208]
    str r1, [r0, #204]
    ldrd r0, [sp, #164]
    str r0, [r5, #216]
    str r1, [r5, #180]
    vstr s16, [r5, #184]
    ldr r0, [r5, #152]
    ldr r1, [r0, #4]
    mov r0, #288
    bl import_veneer_0001c0
    str r0, [r5, #208]
    add r0, r5, #4
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp, #144]
    bl import_veneer_0001b0
    str r0, [sp, #128]
    ldr r0, [sp, #144]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    ldr r8, .Lloc_003218
    mov r4, #0
    mov r9, #4
    mov sl, #8
    add r7, r8, #932
    mov fp, #16
    str r0, [sp, #140]

@ File offset 0x2f4c.
.Lloc_002f4c:
    ldr r1, [r8, r4, lsl #2]
    ldr r0, [sp, #128]
    bl import_veneer_0001c8
    mov r6, r0
    ldr r0, [r5, #208]
    add r3, sp, #140
    mov r2, #237
    mov r1, r6
    str r6, [r0, r4, lsl #5]
    ldr r0, [sp, #128]
    bl import_veneer_000238
    ldr r1, [r5, #208]
    add r2, r9, r4, lsl #5
    add r3, sp, #140
    str r0, [r1, r2]
    ldr r0, [sp, #128]
    mov r2, #236
    mov r1, r6
    bl import_veneer_0001d0
    ldr r1, [r5, #208]
    add r2, sl, r4, lsl #5
    add r3, sp, #140
    str r0, [r1, r2]
    ldr r0, [sp, #128]
    mov r2, #247
    mov r1, r6
    bl import_veneer_000470
    ldr r1, [r5, #208]
    mov r2, #12
    add r2, r2, r4, lsl #5
    str r0, [r1, r2]
    add r0, r7, r4, lsl #4
    ldr r1, [r5, #208]
    ldr r3, [r0]
    add r2, fp, r4, lsl #5
    str r3, [r1, r2]
    ldr r6, [r5, #208]
    ldr ip, [r0, #4]
    mov r2, #20
    add lr, r2, r4, lsl #5
    mov r1, #24
    str ip, [r6, lr]
    ldr ip, [r5, #208]
    add r6, r1, r4, lsl #5
    ldr r1, [r0, #8]
    mov r2, #28
    str r1, [ip, r6]
    add r1, r2, r4, lsl #5
    ldr r2, [r5, #208]
    ldr r0, [r0, #12]
    add r4, r4, #1
    cmp r4, #9
    str r0, [r2, r1]
    bcc .Lloc_002f4c
    ldr r0, [r5, #164]
    ldr r1, [sp, #164]
    ldrb r2, [r0]
    cmp r2, #2
    beq .Lloc_0031d8
    ldr r0, [r5, #172]
    bl import_veneer_000478
    ldrh r1, [r0]
    str r1, [sp, #132]
    ldrh r0, [r0, #2]

@ File offset 0x304c.
.Lloc_00304c:
    add r2, sp, #136
    add r1, sp, #132
    str r0, [sp, #136]
    ldr r0, [r5, #164]
    ldrh r0, [r0, #68]
    vstr s16, [sp]
    ldr r3, [sp, #168]
    str r0, [sp, #4]
    mov r0, r5
    bl sub_0040c8
    ldrd r2, [sp, #132]
    add r1, sp, #8
    mov r0, r5
    bl sub_004010
    ldrd r0, [sp, #24]
    add sl, sp, #76
    cmp r0, r1
    subhi r1, r0, r1
    ldr r0, .Lloc_00321c
    movls r1, #0
    add r2, r0, #80
    ldm r2, {r2, r3, r4, r6, r7, r8, r9, ip}
    stm sl, {r2, r3, r4, r6, r7, r8, r9, ip}
    add r2, r0, #112
    ldr r4, [r0, #124]
    ldr r0, [r0, #128]
    ldm r2, {r2, r3, ip}
    str r0, [sp, #124]
    add r0, sp, #108
    str r4, [sp, #120]
    stm r0, {r2, r3, ip}
    ldr r0, [r5, #152]
    ldr r0, [r0, #4]
    str r1, [sp, #84]
    add r1, sp, #8
    str r0, [sp, #76]
    ldr r0, [sp, #128]
    str r0, [sp, #88]
    ldr r0, [sp, #140]
    str r0, [sp, #92]
    ldr r0, [r5, #204]
    bl import_veneer_000480
    ldr r0, [r5, #204]
    add r1, sp, #76
    bl import_veneer_000488
    ldr r0, [r5, #204]
    add r1, r5, #144
    bl import_veneer_000490
    add r1, sp, #8
    mov r0, r5
    bl sub_004338
    mov r0, #1
    mov r3, r0
    add r2, r0, #612
    str r0, [sp]
    ldr r0, [sp, #144]
    mov r1, #0
    bl import_veneer_000308
    mov r4, #0

@ File offset 0x3138.
.Lloc_003138:
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl sub_00a448
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_003138
    ldr r1, [r5, #204]
    add r0, r5, #4
    bl import_veneer_000498
    add r0, r5, #4
    nop {0}
    bl import_veneer_000380
    ldr r1, [r5, #184]
    cmp r1, #0
    beq .Lloc_0031fc
    mov r3, #0
    mov r2, #4
    mov r1, r3
    bl import_veneer_000468

@ File offset 0x3188.
.Lloc_003188:
    mov r4, #0
    ldr r0, [r5, #204]
    mov r1, r4
    bl import_veneer_0002f0
    ldr r0, [r5, #204]
    nop {0}
    bl import_veneer_000450
    mov r1, r4
    nop {0}
    bl import_veneer_0004a0
    add r0, sp, #92
    nop {0}
    bl import_veneer_0001f8
    add r0, sp, #140
    nop {0}
    bl import_veneer_0001f8
    add sp, sp, #148
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x31d8.
.Lloc_0031d8:
    mov r2, #22
    add r1, r2, r1, lsl #3
    ldrh r0, [r0, r1]
    lsr r0, r0, #12
    str r0, [sp, #132]
    ldr r0, [r5, #164]
    ldrh r0, [r0, r1]
    bic r0, r0, #61440
    b .Lloc_00304c

@ File offset 0x31fc.
.Lloc_0031fc:
    mov r3, #1
    mov r2, #4
    mov r1, #0
    bl import_veneer_000468
    nop {0}
    nop {0}
    b .Lloc_003188

@ File offset 0x3218.
.Lloc_003218:
    .fill 0x4, 1, 0x00

@ File offset 0x321c.
.Lloc_00321c:
    .fill 0x4, 1, 0x00

@ File offset 0x3220.
.type sub_003220, %function
sub_003220:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r6, r2
    mov r4, r3
    sub sp, sp, #68
    ldr r0, .Lloc_00356c
    add r7, sp, #56
    add r2, r0, #292
    ldm r2, {r2, r3}
    stm r7, {r1, r2, r3}
    add r2, r0, #300
    ldr r0, [r0, #316]
    ldm r2, {r2, r3, ip}
    str r0, [sp, #52]
    add r0, sp, #36
    str r1, [sp, #48]
    stm r0, {r2, r3, ip}
    ldr r0, [r5, #152]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000240
    cmp r0, #0
    beq .Lloc_00328c
    ldr r1, [r5, #152]
    ldr r2, [r1, #8]
    mov r1, r6
    bl import_veneer_0004a8

@ File offset 0x328c.
.Lloc_00328c:
    str r0, [r5, #192]
    ldr r0, [r5, #152]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_0032b8
    ldr r1, [r5, #152]
    ldr r1, [r1, #8]
    bl import_veneer_0004b0

@ File offset 0x32b8.
.Lloc_0032b8:
    add r2, sp, #20
    str r0, [r5, #196]
    mov r6, #0
    str r4, [r5, #92]
    stm r2, {r0, r6}
    mov r1, #8
    str r1, [sp, #32]
    str r6, [sp, #28]
    ldr r0, [r5, #192]
    add r1, sp, #36
    mov r7, #1
    str r1, [sp, #8]
    add r1, sp, #56
    str r0, [sp, #16]
    str r7, [sp, #4]
    str r1, [sp]
    str r7, [sp, #12]
    ldr r1, [r5, #152]
    mov r3, #2
    mov r2, #0
    add r0, r5, #4
    bl import_veneer_0003a8
    add r0, r5, #4
    nop {0}
    bl import_veneer_000380
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #98
    str r0, [sp]
    mov r0, r8
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #243
    mov r0, r8
    bl import_veneer_000470
    mov r2, r0
    mov r1, r4
    add r0, sp, #4
    bl import_veneer_0004b8
    ldr r0, [sp, #8]
    str r0, [r5, #248]
    mov r0, sp
    bl import_veneer_0001f8
    ldr r0, [r5, #164]
    ldrb r0, [r0]
    cmp r0, #2
    add r0, r5, #4
    beq .Lloc_00354c
    bl import_veneer_000380
    mov fp, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r8, r0
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001b8
    ldr r0, [r0]
    ldr r9, .Lloc_003570
    ldr sl, .Lloc_003574
    mov r4, #0
    str r0, [sp, #4]

@ File offset 0x33c8.
.Lloc_0033c8:
    str r7, [sp]
    ldr r2, [r9, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, fp
    bl import_veneer_000308
    ldr r1, [sl, r4, lsl #2]
    mov r0, r8
    bl import_veneer_0001c8
    mov r1, r0
    add r3, sp, #4
    mov r2, #254
    mov r0, r8
    bl import_veneer_000230
    mov r1, r0
    add r3, sp, #4
    mov r2, #368
    mov r0, r8
    bl import_veneer_000320
    ldr r2, [r5, #160]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0004c0
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_0033c8
    add r0, sp, #4
    bl import_veneer_0001f8

@ File offset 0x3438.
.Lloc_003438:
    add r0, r5, #4
    bl import_veneer_000380
    mov fp, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov sl, r0
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #78
    str r0, [sp, #12]
    mov r0, sl
    bl import_veneer_0001c8
    mov r1, r0
    ldr r2, .Lliteral_003578
    add r3, sp, #12
    mov r0, sl
    bl import_veneer_000230
    mov r4, r0
    mov r1, r0
    ldr r2, .Lliteral_00357c
    add r3, sp, #12
    mov r0, sl
    bl import_veneer_000238
    mov r9, r0
    ldr r2, .Lliteral_003580
    add r3, sp, #12
    mov r1, r4
    mov r0, sl
    bl import_veneer_000238
    mov r8, r0
    nop {0}
    bl import_veneer_0004c8
    nop {0}
    nop {0}
    bl import_veneer_0004d0
    ldr r2, [r5, #152]
    mov r1, r0
    add r0, sp, #4
    str r8, [sp]
    stm r0, {r2, r6}
    mov r3, r9
    mov r2, #0
    mov r0, fp
    bl import_veneer_0004d8
    mov r1, r5
    mov r0, fp
    bl import_veneer_0004e0
    add r3, sp, #12
    mov r2, #384
    mov r1, r4
    mov r0, sl
    bl import_veneer_000470
    mov r2, r0
    ldr r1, [r5, #152]
    mov r0, fp
    bl import_veneer_0004e8
    mov r3, #1
    mov r2, #39
    mov r1, #0
    mov r0, fp
    str r7, [sp]
    bl import_veneer_000308
    add r0, sp, #12
    nop {0}
    bl import_veneer_0001f8
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x354c.
.Lloc_00354c:
    nop {0}
    bl import_veneer_000380
    mov r2, #0
    mov r1, r2
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    b .Lloc_003438

@ File offset 0x356c.
.Lloc_00356c:
    .fill 0x4, 1, 0x00

@ File offset 0x3570.
.Lloc_003570:
    .fill 0x4, 1, 0x00

@ File offset 0x3574.
.Lloc_003574:
    .fill 0x4, 1, 0x00

@ File offset 0x3578.
.Lliteral_003578:
    .word 0x00000199

@ File offset 0x357c.
.Lliteral_00357c:
    .word 0x00000177

@ File offset 0x3580.
.Lliteral_003580:
    .word 0x00000179

@ File offset 0x3584.
.type sub_003584, %function
sub_003584:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    add r0, r0, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    ldrh r2, [r4, #232]
    ldrh r1, [r4, #230]
    rsb r2, r2, #120
    sub r1, r1, #160
    vmov s1, r2
    vmov s0, r1
    add r1, r0, #28
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s0, s0
    vstmia r1, {s0-s1}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    strh r5, [r4, #230]
    strh r6, [r4, #232]
    pop {r4, r5, r6, pc}

@ File offset 0x35f0.
.type sub_0035f0, %function
sub_0035f0:
    cmp r1, r2
    bxeq lr
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    mov r5, r1
    ldr r1, [r4, #216]
    sub sp, sp, #20
    ldrb r2, [r0]
    cmp r2, #2
    beq .Lloc_00367c
    ldr r0, [r4, #172]
    bl import_veneer_000478
    ldrh r1, [r0]
    str r1, [sp, #8]
    ldrh r0, [r0, #2]

@ File offset 0x3630.
.Lloc_003630:
    add r2, sp, #12
    add r1, sp, #8
    str r0, [sp, #12]
    ldr r0, [r4, #184]
    stm sp, {r0, r5}
    ldr r3, [r4, #180]
    mov r0, r4
    bl sub_0040c8
    ldr r0, [r4, #204]
    bl import_veneer_000450
    vldr s0, [sp, #12]
    ldr r1, [sp, #8]
    mov r4, r0
    vcvt.f32.u32 s0, s0
    bl import_veneer_0004f0
    mov r0, r4
    bl import_veneer_0004f8
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x367c.
.Lloc_00367c:
    mov r2, #22
    add r1, r2, r1, lsl #3
    ldrh r0, [r0, r1]
    lsr r0, r0, #12
    str r0, [sp, #8]
    ldr r0, [r4, #164]
    ldrh r0, [r0, r1]
    bic r0, r0, #61440
    b .Lloc_003630

@ File offset 0x36a0.
.type sub_0036a0, %function
sub_0036a0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000500
    cmp r0, #0
    bne .Lloc_0036c8
    ldr r0, [r4, #152]
    ldrd r0, [r0, #4]
    bl import_veneer_000508
    mov r0, #1
    strb r0, [r4, #220]

@ File offset 0x36c8.
.Lloc_0036c8:
    pop {r4, pc}

@ File offset 0x36cc.
.type sub_0036cc, %function
sub_0036cc:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_at_0036cc_uint32, 0x20
    .set .Lloc_0036e8, sub_0036cc + 0x1c
#else
    push {r4, lr}
    ldrb r0, [r0, #220]
    cmp r0, #1
    bne .Lloc_0036e8
    bl import_veneer_000510
    pop {r4, lr}
    b import_veneer_000518

@ File offset 0x36e8.
.Lloc_0036e8:
    pop {r4, pc}
#endif

@ File offset 0x36ec.
.type sub_0036ec, %function
sub_0036ec:
    sub r0, r0, #148
    mov r0, r0

@ File offset 0x36f4.
.type sub_0036f4, %function
sub_0036f4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    cmp r3, #6
    mov r8, #1
    strh r1, [r0, #230]
    strh r2, [r0, #232]
    strhne r8, [r5, #234]
    mov r7, r1
    mov r6, r2
    strhne r3, [r0, #236]
    bne .Lloc_0037bc
    add r0, r5, #4
    bl import_veneer_000380
    mov fp, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov sl, r0
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001b8
    ldr r0, [r0]
    ldr r9, .Lloc_00387c
    mov r4, #0
    str r0, [sp, #8]

@ File offset 0x3758.
.Lloc_003758:
    mov r0, sl
    ldr r1, [r9, r4, lsl #2]
    bl import_veneer_0001c8
    mov r1, r0
    add r3, sp, #8
    mov r2, #12
    mov r0, sl
    bl import_veneer_000470
    mov r2, r0
    mov r3, r7
    mov r1, #0
    mov r0, fp
    stm sp, {r6, r8}
    bl import_veneer_000520
    cmp r0, #0
    nop {0}
    beq .Lloc_0037c4
    add r0, sp, #8
    bl import_veneer_0001f8
    cmp r4, #7
    nop {0}
    beq .Lloc_0037d8
    mov r0, #3
    strh r0, [r5, #234]
    strh r4, [r5, #236]

@ File offset 0x37bc.
.Lloc_0037bc:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x37c4.
.Lloc_0037c4:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_003758
    add r0, sp, #8
    bl import_veneer_0001f8

@ File offset 0x37d8.
.Lloc_0037d8:
    add r0, r5, #4
    bl import_veneer_000380
    mov r4, r0
    mov r3, r7
    mov r2, #137
    mov r1, #0
    stm sp, {r6, r8}
    bl import_veneer_000528
    cmp r0, #0
    nop {0}
    beq .Lloc_003818

@ File offset 0x3804.
.Lloc_003804:
    mov r0, #4
    strh r0, [r5, #234]
    strh r8, [r5, #236]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3818.
.Lloc_003818:
    mov r3, r7
    mov r2, #136
    mov r1, #0
    mov r0, r4
    stm sp, {r6, r8}
    bl import_veneer_000528
    cmp r0, #0
    mvnne r8, #0
    moveq r4, #0
    bne .Lloc_003804
    mov r3, sp
    mov r2, r6
    mov r1, r7
    mov r0, r5
    str r4, [sp]
    bl sub_003e84
    cmp r0, #0
    strheq r4, [r5, #234]
    beq .Lloc_0037bc
    mov r0, #2
    strh r0, [r5, #234]
    ldr r0, [sp]
    strh r0, [r5, #236]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x387c.
.Lloc_00387c:
    .fill 0x4, 1, 0x00

@ File offset 0x3880.
.type sub_003880, %function
sub_003880:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    mov r4, r0
    mov r5, r2
    vpush {d8}
    add r3, sp, #36
    vldr s16, [sp, #32]
    ldm r3, {r7, r8}
    mov r3, #0
    bl sub_00a698
    str r5, [r4, #216]
    str r6, [r4, #180]
    vstr s16, [r4, #184]
    mov r2, r8
    vpop {d8}
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #164]
    mov r4, r2
    mov r6, r1
    ldr r1, [r5, #216]
    ldrb r2, [r0]
    sub sp, sp, #88
    cmp r2, #2
    beq .Lloc_0039a4
    ldr r0, [r5, #172]
    bl import_veneer_000478
    ldrh r1, [r0]
    str r1, [sp, #76]
    ldrh r0, [r0, #2]

@ File offset 0x3908.
.Lloc_003908:
    cmn r4, #1
    strne r4, [sp, #76]
    str r0, [sp, #80]
    ldr r0, [r5, #184]
    add r2, sp, #80
    add r1, sp, #76
    stm sp, {r0, r6}
    ldr r3, [r5, #180]
    mov r0, r5
    bl sub_0040c8
    ldrd r2, [sp, #76]
    add r1, sp, #8
    mov r0, r5
    bl sub_004010
    ldr r0, [r5, #204]
    add r1, sp, #8
    bl import_veneer_000460
    add r1, sp, #8
    mov r0, r5
    bl sub_004338
    mov r4, #0

@ File offset 0x395c.
.Lloc_00395c:
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl sub_00a448
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_00395c
    add r0, r5, #4
    bl import_veneer_000380
    ldr r1, [r5, #184]
    cmp r1, #0
    beq .Lloc_0039c8
    mov r3, #0
    mov r2, #4
    mov r1, r3
    bl import_veneer_000468
    add sp, sp, #88
    pop {r4, r5, r6, pc}

@ File offset 0x39a4.
.Lloc_0039a4:
    mov r2, #22
    add r1, r2, r1, lsl #3
    ldrh r0, [r0, r1]
    lsr r0, r0, #12
    str r0, [sp, #76]
    ldr r0, [r5, #164]
    ldrh r0, [r0, r1]
    bic r0, r0, #61440
    b .Lloc_003908

@ File offset 0x39c8.
.Lloc_0039c8:
    mov r3, #1
    mov r2, #4
    mov r1, #0
    bl import_veneer_000468
    add sp, sp, #88
    pop {r4, r5, r6, pc}

@ File offset 0x39e0.
.type sub_0039e0, %function
sub_0039e0:
    cmp r1, #0
    str r1, [r0, #260]
    bxeq lr
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    sub sp, sp, #24
    ldr r1, [r0, #4]
    mov r0, #120
    bl import_veneer_000240
    cmp r0, #0
    blne import_veneer_000530
    str r0, [r4, #264]
    vldr s0, .Lliteral_003a7c
    vldr s1, .Lliteral_003a80
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp]
    add r3, sp, #4
    add r2, sp, #12
    vstmia r3, {s0-s1}
    mov r1, sp
    ldr r0, [r4, #264]
    bl import_veneer_000538
    ldr r0, [r4, #264]
    mov r1, #1
    vldr s3, .Lliteral_003a84
    vldr s2, .Lliteral_003a88
    vldr s1, .Lliteral_003a8c
    vldr s0, .Lliteral_003a90
    bl import_veneer_000540
    ldr r0, [r4, #156]!
    mov r3, #0
    ldr r2, [r4, #108]
    mov r1, #1
    bl import_veneer_000548
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x3a7c.
.Lliteral_003a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a80.
.Lliteral_003a80:
    .word 0x42a00000

@ File offset 0x3a84.
.Lliteral_003a84:
    .word 0x447a0000

@ File offset 0x3a88.
.Lliteral_003a88:
    .word 0x3c23d70a

@ File offset 0x3a8c.
.Lliteral_003a8c:
    .word 0x43700000

@ File offset 0x3a90.
.Lliteral_003a90:
    .word 0x3faaaaab

@ File offset 0x3a94.
.type sub_003a94, %function
sub_003a94:
    ldr r1, [r0, #164]
    ldrb r1, [r1]
    cmp r1, #4
    bxne lr
    add r0, r0, #4
    push {r3, lr}
    bl import_veneer_000380
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #7
    mov r1, #0
    bl import_veneer_000308
    pop {r3, pc}

@ File offset 0x3acc.
.type sub_003acc, %function
sub_003acc:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_at_003acc_uint32, 0x20
#else
    push {r4, lr}
    mov r4, r0
    add r0, r0, #4
    bl import_veneer_000380
    ldr r2, [r4, #256]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000400
#endif

@ File offset 0x3aec.
.type sub_003aec, %function
sub_003aec:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r2
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_003b64
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #254
    mov r0, r7
    bl import_veneer_000230
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3b64.
.Lloc_003b64:
    .fill 0x4, 1, 0x00

@ File offset 0x3b68.
.type sub_003b68, %function
sub_003b68:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r8, r0
    ldr r7, .Lloc_003e6c
    add sl, r7, #8
    ldr r0, [r7]
    tst r0, #1
    bne .Lloc_003c94
    add r0, r7, #0
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_003c94
    ldr r0, .Lloc_003e70
    ldr r1, [r0]
    str r1, [sl, #28]
    ldr r1, [r0]
    str r1, [sl, #32]
    ldr r1, [r0]
    str r1, [sl, #48]
    ldr r1, [r0]
    str r1, [sl, #52]
    ldr r1, [r0]
    str r1, [sl, #56]
    ldr r1, [r0]
    str r1, [sl, #60]
    ldr r1, [r0]
    str r1, [sl, #84]
    ldr r1, [r0]
    str r1, [sl, #88]
    ldr r1, [r0]
    str r1, [sl, #92]
    ldr r1, [r0]
    str r1, [sl, #96]
    ldr r1, [r0]
    str r1, [sl, #120]
    ldr r1, [r0]
    str r1, [sl, #124]
    ldr r1, [r0]
    str r1, [sl, #128]
    ldr r1, [r0]
    str r1, [sl, #132]
    ldr r1, [r0]
    str r1, [sl, #156]
    ldr r1, [r0]
    str r1, [sl, #160]
    ldr r1, [r0]
    str r1, [sl, #164]
    ldr r1, [r0]
    str r1, [sl, #168]
    ldr r1, [r0]
    str r1, [sl, #192]
    ldr r1, [r0]
    str r1, [sl, #196]
    ldr r1, [r0]
    str r1, [sl, #200]
    ldr r1, [r0]
    str r1, [sl, #204]
    ldr r1, [r0]
    str r1, [sl, #228]
    ldr r1, [r0]
    str r1, [sl, #232]
    ldr r1, [r0]
    str r1, [sl, #236]
    ldr r1, [r0]
    str r1, [sl, #240]
    ldr r1, [r0]
    str r1, [sl, #264]
    ldr r1, [r0]
    str r1, [sl, #268]
    ldr r1, [r0]
    str r1, [sl, #272]
    ldr r0, [r0]
    str r0, [sl, #276]
    add r0, r7, #0
    bl import_veneer_000378

@ File offset 0x3c94.
.Lloc_003c94:
    ldr r0, [r8, #164]
    ldrb r1, [r0]
    ldrb r9, [r0, #48]
    add r0, r8, #4
    cmp r1, #2
    moveq r6, #5
    movne r6, #8
    bl import_veneer_000380
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001b0
    str r0, [sp, #4]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, [r0]
    add r2, r6, r6, lsl #3
    str r0, [sp, #8]
    ldr r0, [r8, #152]
    ldr r1, [r0, #4]
    lsl r0, r2, #2
    mov r2, #1
    bl import_veneer_0001c0
    mov r5, r0
    ldr r0, [sp, #4]
    mov r1, #74
    bl import_veneer_0001c8
    mov r1, r0
    add r0, r7, #16
    vldr s0, [r7, #8]
    ldr r2, .Lliteral_003e74
    add r3, sp, #8
    vldmia r0, {s1-s6}
    add r0, r5, #8
    vstr s0, [r5]
    vstmia r0, {s1-s6}
    ldr r0, [r7, #40]
    str r0, [r5, #32]
    str r1, [r5, #4]
    ldr r0, [sp, #4]
    bl import_veneer_0001d0
    cmp r6, #1
    ldrhi fp, .Lloc_003e78
    mov r4, #1
    str r0, [r5, #8]
    bls .Lloc_003d9c

@ File offset 0x3d4c.
.Lloc_003d4c:
    ldr r1, [fp, r4, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_0001c8
    mov r1, r0
    add r0, r4, r4, lsl #3
    add r3, sp, #8
    add r2, sl, r0, lsl #2
    add r7, r5, r0, lsl #2
    vldmia r2, {s0-s7}
    vstmia r7, {s0-s7}
    ldr r0, [r2, #32]
    mov r2, #12
    str r0, [r7, #32]
    str r1, [r7, #4]
    ldr r0, [sp, #4]
    bl import_veneer_0001d0
    add r4, r4, #1
    cmp r6, r4
    str r0, [r7, #8]
    bhi .Lloc_003d4c

@ File offset 0x3d9c.
.Lloc_003d9c:
    str r6, [sp]
    ldr r1, [r8, #152]
    ldr r2, [sp, #4]
    mov r3, r5
    add r0, r8, #4
    bl import_veneer_0001d8
    add r0, r8, #4
    nop {0}
    bl import_veneer_000188
    mov r3, #0
    mov r8, r0
    mov r2, #32
    mov r1, r3
    bl import_veneer_000388
    ldr r2, .Lliteral_003e7c
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001e8
    cmp r6, #1
    ldrhi r7, .Lliteral_003e80
    mov r4, #1
    bls .Lloc_003e14

@ File offset 0x3df4.
.Lloc_003df4:
    add r0, r4, r4, lsl #3
    mov r2, r7
    ldr r1, [r5, r0, lsl #2]
    mov r0, r8
    bl import_veneer_0001e8
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_003df4

@ File offset 0x3e14.
.Lloc_003e14:
    add r4, r9, #1
    cmp r6, r4
    movhi r9, #0
    bls .Lloc_003e50

@ File offset 0x3e24.
.Lloc_003e24:
    add r7, r4, r4, lsl #3
    mov r2, #0
    ldr r1, [r5, r7, lsl #2]
    mov r0, r8
    bl import_veneer_000550
    add r0, r5, r7, lsl #2
    add r4, r4, #1
    ldr r0, [r0, #4]
    cmp r6, r4
    strb r9, [r0, #69]
    bhi .Lloc_003e24

@ File offset 0x3e50.
.Lloc_003e50:
    mov r0, r5
    bl import_veneer_0001e0
    add r0, sp, #8
    nop {0}
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3e6c.
.Lloc_003e6c:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x3e70.
.Lloc_003e70:
    .fill 0x4, 1, 0x00

@ File offset 0x3e74.
.Lliteral_003e74:
    .word 0x00000127

@ File offset 0x3e78.
.Lloc_003e78:
    .fill 0x4, 1, 0x00

@ File offset 0x3e7c.
.Lliteral_003e7c:
    .word 0x00050007

@ File offset 0x3e80.
.Lliteral_003e80:
    .word 0x00050011

@ File offset 0x3e84.
.type sub_003e84, %function
sub_003e84:
    sub r1, r1, #160
    vmov s0, r1
    rsb r2, r2, #120
    vmov s1, r2
    vldr s3, .Lliteral_003f50
    vldr s4, .Lliteral_003f48
    vldr s7, .Lliteral_003f4c
    vcvt.f32.s32 s0, s0
    vldr s2, .Lliteral_003f54
    vcvt.f32.s32 s1, s1
    vldr s5, .Lliteral_003f58
    vldr s6, .Lliteral_003f5c
    vcmpe.f32 s0, s3
    vmrs APSR_nzcv, fpscr
    bcc .Lloc_003ee4
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    bge .Lloc_003ee4
    vcmpe.f32 s1, s6
    vmrs APSR_nzcv, fpscr
    bls .Lloc_003ee4
    vcmpe.f32 s1, s5
    vmrs APSR_nzcv, fpscr
    ble .Lloc_003eec

@ File offset 0x3ee4.
.Lloc_003ee4:
    mov r0, #0
    bx lr

@ File offset 0x3eec.
.Lloc_003eec:
    vldr s0, [r0, #248]
    vldr s3, .Lliteral_003f60
    mov r0, #0
    vadd.f32 s0, s0, s7

@ File offset 0x3efc.
.Lloc_003efc:
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    vsub.f32 s2, s0, s3
    bcs .Lloc_003f30
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    blt .Lloc_003f30
    vsub.f32 s0, s0, s4
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    addcc r0, r0, #1
    str r0, [r3]
    b .Lloc_003f40

@ File offset 0x3f30.
.Lloc_003f30:
    vmov.f32 s0, s2
    add r0, r0, #1
    cmp r0, #9
    bcc .Lloc_003efc

@ File offset 0x3f40.
.Lloc_003f40:
    mov r0, #1
    bx lr

@ File offset 0x3f48.
.Lliteral_003f48:
    .word 0x41600000

@ File offset 0x3f4c.
.Lliteral_003f4c:
    .word 0x42aa0000

@ File offset 0x3f50.
.Lliteral_003f50:
    .word 0xc0800000

@ File offset 0x3f54.
.Lliteral_003f54:
    .word 0x43200000

@ File offset 0x3f58.
.Lliteral_003f58:
    .word 0x42a80000

@ File offset 0x3f5c.
.Lliteral_003f5c:
    .word 0xc3270000

@ File offset 0x3f60.
.Lliteral_003f60:
    .word 0x41e00000

@ File offset 0x3f64.
.type sub_003f64, %function
sub_003f64:
    ldr r1, [r0, #164]
    ldrb r1, [r1]
    cmp r1, #2
    bxne lr
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    mov r2, #1
    mov r1, #0
    b import_veneer_0003e8

@ File offset 0x3f90.
.type sub_003f90, %function
sub_003f90:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #260]
    cmp r0, #0
    beq .Lloc_003fd8
    ldr r0, [r4, #156]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000558
    ldr r0, [r4, #264]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003fd4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #264]

@ File offset 0x3fd4.
.Lloc_003fd4:
    str r5, [r4, #260]

@ File offset 0x3fd8.
.Lloc_003fd8:
    pop {r4, r5, r6, pc}

@ File offset 0x3fdc.
.type sub_003fdc, %function
sub_003fdc:
#ifdef CRO_USE_CPP
    cpp_body bag_call_sequence_value_at_003fdc, 0x34
#else
    push {r4, lr}
    mov r4, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    pop {r4, pc}
#endif

@ File offset 0x4010.
.type sub_004010, %function
sub_004010:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    mov r7, r2
    mov r6, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    ldr r1, [r5, #152]
    vmov s0, r6
    add r8, r4, #8
    mov r2, #9
    ldr r1, [r1, #4]
    str r0, [r4, #4]
    mov r3, #7
    str r1, [r4]
    ldr r1, [r5, #208]
    vcvt.f32.u32 s0, s0
    vldr s1, .Lliteral_0040bc
    stm r8, {r1, r2}
    add r2, r4, #16
    ldr r1, [r5, #184]
    vldr s2, .Lliteral_0040c0
    vldr s3, .Lliteral_0040c4
    stm r2, {r1, r3, r7}
    add r1, r4, #28
    mvn ip, #0
    vstmia r1, {s0-s3}
    mov r1, #132
    str ip, [r4, #44]
    bl import_veneer_000560
    mov r1, #0
    add r3, r4, #48
    add r2, r5, #140
    str r1, [r4, #56]
    stm r3, {r0, r2}
    bl import_veneer_0004c8
    bl import_veneer_0004d0
    str r0, [r4, #60]
    ldr r0, [r5, #200]
    str r0, [r4, #64]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x40bc.
.Lliteral_0040bc:
    .word 0x428e0000

@ File offset 0x40c0.
.Lliteral_0040c0:
    .word 0x43240000

@ File offset 0x40c4.
.Lliteral_0040c4:
    .word 0x41e00000

@ File offset 0x40c8.
.type sub_0040c8, %function
sub_0040c8:
    push {r4, r5, r6}
    mov r0, #0
    ldr ip, [sp, #12]
    ldr r5, [r2]
    ldr r4, [sp, #16]
    cmp ip, #7
    subcs r0, ip, #7
    cmp r5, r0
    movhi r5, r0
    cmp r0, #0
    mov r0, #0
    movne r0, #6
    str r5, [r2]
    bne .Lloc_004108
    cmp ip, #0
    subne r0, ip, #1

@ File offset 0x4108.
.Lloc_004108:
    ldr r5, [r1]
    cmp r5, r0
    movls r0, r5
    cmp r4, #0
    str r0, [r1]
    beq .Lloc_004184
    ldr r5, [r2]
    add r0, r0, r5
    ldr r0, [r3, r0, lsl #2]
    ldr r0, [r0]
    lsl r0, r0, #22
    lsr r0, r0, #22
    cmp r0, r4
    beq .Lloc_004184
    mov r6, #0
    cmp ip, #0
    mov r0, r6
    bls .Lloc_004198

@ File offset 0x4150.
.Lloc_004150:
    ldr r5, [r3, r0, lsl #2]
    ldr r5, [r5]
    lsl r5, r5, #22
    lsr r5, r5, #22
    cmp r5, r4
    bne .Lloc_00418c
    cmp r0, #6
    strcc r6, [r2]
    bcc .Lloc_004180
    sub r3, r0, #6
    mov r0, #6
    str r3, [r2]

@ File offset 0x4180.
.Lloc_004180:
    str r0, [r1]

@ File offset 0x4184.
.Lloc_004184:
    pop {r4, r5, r6}
    bx lr

@ File offset 0x418c.
.Lloc_00418c:
    add r0, r0, #1
    cmp ip, r0
    bhi .Lloc_004150

@ File offset 0x4198.
.Lloc_004198:
    str r6, [r1]
    str r6, [r2]
    pop {r4, r5, r6}
    bx lr

@ File offset 0x41a8.
.type sub_0041a8, %function
sub_0041a8:
    mov r2, r0
    push {r4, lr}
    ldr r0, [r0, #188]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0041fc
    cmp r1, #0
    beq .Lloc_004200
    ldr r2, [r2, #164]
    ldrb r3, [r2]
    cmp r3, #2
    ldrbeq r2, [r2, #48]
    addeq r2, r2, #1
    movne r2, #8
    cmp r2, r1
    movls r0, #0
    bls .Lloc_0041fc
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r0, #0

@ File offset 0x41fc.
.Lloc_0041fc:
    pop {r4, pc}

@ File offset 0x4200.
.Lloc_004200:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0x4218.
.type sub_004218, %function
sub_004218:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r4, r1
    mov r7, r3
    ldr r6, [sp, #32]
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    cmp r4, #47
    mov r8, r0
    beq .Lloc_0042a0
    cmp r4, #48
    bne .Lloc_0042c4
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r3, #1
    mov r2, r6
    mov r1, r3
    mov r0, r9
    bl import_veneer_000568
    mov r2, #134
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    mov r1, r8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x42a0.
.Lloc_0042a0:
    mov r1, r0
    mov r2, #133
    mov r0, r9
    bl import_veneer_000570
    mov r1, r8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #0
    b .Lloc_00a348

@ File offset 0x42c4.
.Lloc_0042c4:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x42c8.
.type sub_0042c8, %function
sub_0042c8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    strb r1, [r0, #212]
    ldr r0, [r0, #204]
    mov r5, r1
    bl import_veneer_000450
    mov r1, r5
    bl import_veneer_000578
    cmp r5, #0
    beq .Lloc_004330
    ldr r0, [r4, #204]
    bl import_veneer_000450
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    vldr s0, [sp, #4]
    ldr r2, [sp]
    ldr r1, [r4, #180]
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    add r0, r0, r2
    ldr r0, [r1, r0, lsl #2]
    ldr r0, [r0]
    bic r0, r0, #64512
    strh r0, [r4, #214]

@ File offset 0x4330.
.Lloc_004330:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4338.
.type sub_004338, %function
sub_004338:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    sub sp, sp, #8
    mov r5, r1
    bl import_veneer_000450
    mov r6, r0
    ldr r0, [r4, #164]
    mov r1, #0
    mov r3, #1
    ldrb r0, [r0]
    cmp r0, #4
    mov r0, #1
    strd r0, [sp]
    mov r2, r0
    moveq r3, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_000588
    ldr r3, .Lliteral_0043e8
    mov r0, r6
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_000590
    ldr r0, [r4, #208]
    ldr r1, [r5, #16]!
    vldr s5, .Lliteral_0043ec
    vldr s4, .Lliteral_0043f0
    ldr r0, [r0, #8]
    vldr s0, .Lliteral_0043f4
    vldr s1, .Lliteral_0043f8
    vldr s2, [r0, #32]
    ldr r0, [r5, #4]
    add sp, sp, #8
    vadd.f32 s2, s2, s5
    cmp r1, r0
    movcc r0, r1
    vmov s3, r0
    mov r0, r6
    pop {r4, r5, r6, lr}
    vcvt.f32.u32 s6, s3
    vmov.f32 s3, s2
    vmls.f32 s3, s6, s4
    b import_veneer_000598

@ File offset 0x43e8.
.Lliteral_0043e8:
    .word 0x00050007

@ File offset 0x43ec.
.Lliteral_0043ec:
    .word 0x42aa0000

@ File offset 0x43f0.
.Lliteral_0043f0:
    .word 0x41e00000

@ File offset 0x43f4.
.Lliteral_0043f4:
    .word 0xc0800000

@ File offset 0x43f8.
.Lliteral_0043f8:
    .word 0x43200000

@ File offset 0x43fc.
.type sub_0043fc, %function
sub_0043fc:
    ldr r2, .Lliteral_0044d4
    cmp r1, #6
    push {r4, lr}
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00445c

@ File offset 0x4410.
.Lloc_004410:
    .fill 0x4, 1, 0x00

@ File offset 0x4414.
.Lloc_004414:
    .fill 0x4, 1, 0x00

@ File offset 0x4418.
.Lloc_004418:
    .fill 0x4, 1, 0x00

@ File offset 0x441c.
.Lloc_00441c:
    .fill 0x4, 1, 0x00

@ File offset 0x4420.
.Lloc_004420:
    .fill 0x4, 1, 0x00

@ File offset 0x4424.
.Lloc_004424:
    .fill 0x4, 1, 0x00

@ File offset 0x4428.
.type sub_004428, %function
sub_004428:
    ldr r0, [r0, #224]
    mvn r1, #0
    bl import_veneer_0005a0
    cmp r0, #0
    nop {0}
    bne .Lloc_00445c
    b .Lloc_004464

@ File offset 0x4444.
.type sub_004444, %function
sub_004444:
    ldr r0, [r0, #224]
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_004464
    bl import_veneer_0005b0

@ File offset 0x445c.
.Lloc_00445c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x4464.
.Lloc_004464:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x446c.
.type sub_00446c, %function
sub_00446c:
    ldr ip, .Lliteral_0044d8
    mov r3, #0
    mvn r2, #0
    str ip, [r0, #224]
    mov r1, r3
    mov r0, ip
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_00445c

@ File offset 0x4494.
.type sub_004494, %function
sub_004494:
    ldr ip, .Lliteral_0044dc
    mov r3, #0
    mvn r2, #0
    str ip, [r0, #224]
    mov r1, r3
    mov r0, ip
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_00445c

@ File offset 0x44bc.
.type sub_0044bc, %function
sub_0044bc:
    str r2, [r0, #224]
    mov r0, r2
    bl import_veneer_0005b8
    nop {0}
    nop {0}
    b .Lloc_00445c

@ File offset 0x44d4.
.Lliteral_0044d4:
    .word 0x00040001

@ File offset 0x44d8.
.Lliteral_0044d8:
    .word 0x00050025

@ File offset 0x44dc.
.Lliteral_0044dc:
    .word 0x0005001e

@ File offset 0x44e0.
.type sub_0044e0, %function
sub_0044e0:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0x44e4.
.type sub_0044e4, %function
sub_0044e4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r6, r2
    mov r8, r3
    ldr r5, [sp, #48]
    add r0, r0, #4
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b0
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    ldr sl, .Lloc_004738
    add r1, r6, r8, lsl #5
    str r0, [sp, #4]
    ldr r6, [r1, #4]
    ldr r1, [sl, r8, lsl #2]
    mov r0, r7
    bl import_veneer_0001c8
    mov r1, r0
    add r3, sp, #4
    mov r2, #252
    mov r0, r7
    bl import_veneer_000238
    mov r7, r0
    ldr r0, [r4, #180]
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_0002b0
    movs fp, r0
    beq .Lloc_0045a0
    mov r2, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_000440
    ldr r0, [r4, #164]
    mov r9, #2
    ldrb r1, [r0]
    cmp r1, #1
    beq .Lloc_0045d0
    b .Lloc_004630

@ File offset 0x45a0.
.Lloc_0045a0:
    ldr r0, [r4, #180]
    mov r3, #1
    mov r1, #0
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    lsl r2, r0, #22
    ldr r0, [sp]
    lsr r2, r2, #22
    bl import_veneer_000568
    mov r9, #1
    nop {0}
    b .Lloc_004630

@ File offset 0x45d0.
.Lloc_0045d0:
    ldrd r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0005c0
    mov r1, fp
    str r0, [sp, #8]
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    bne .Lloc_004624
    ldr r0, [r4, #180]
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_0002c0
    mov r1, r0
    ldr r0, [sp, #8]
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    bne .Lloc_004630

@ File offset 0x4624.
.Lloc_004624:
    mov r0, r6
    mov r6, r7
    mov r7, r0

@ File offset 0x4630.
.Lloc_004630:
    ldr r0, [sp]
    mov r2, r9
    mov r1, r6
    bl import_veneer_000338
    ldrb r0, [r6, #68]
    mov r2, #0
    and r0, r0, #254
    orr r0, r0, #1
    strb r0, [r6, #68]
    ldrb r0, [r7, #68]
    and r0, r0, #254
    strb r0, [r7, #68]
    ldrb r0, [r4, #212]
    cmp r0, #0
    ldrbeq r0, [r4, #213]
    cmpeq r0, #0
    beq .Lloc_004694
    ldr r1, [r4, #180]
    ldrh r0, [r4, #214]
    ldr r1, [r1, r5, lsl #2]
    ldr r1, [r1]
    lsl r1, r1, #22
    lsr r1, r1, #22
    cmp r1, r0
    moveq r2, #1

@ File offset 0x4694.
.Lloc_004694:
    mov r1, r8
    mov r0, r4
    bl sub_00a448
    ldr r0, [r4, #164]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_004728
    ldr r0, [r4, #180]
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #176]
    bl import_veneer_0005c8
    mov r5, r0
    add r0, r4, #4
    bl import_veneer_000380
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp]
    ldr r1, [sl, r8, lsl #2]
    mov r0, r6
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #254
    mov r0, r6
    bl import_veneer_000230
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_0001f8

@ File offset 0x4728.
.Lloc_004728:
    add r0, sp, #4
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4738.
.Lloc_004738:
    .fill 0x4, 1, 0x00

@ File offset 0x473c.
.type sub_00473c, %function
sub_00473c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    add r0, r0, #4
    bl import_veneer_000380
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp]
    add r0, r4, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    mov r1, r0
    ldr r2, .Lliteral_0047b0
    mov r3, sp
    mov r0, r6
    bl import_veneer_000320
    mov r4, r0
    mov r0, sp
    bl import_veneer_0001f8
    mov r0, r4
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x47b0.
.Lliteral_0047b0:
    .word 0x0000015e

@ File offset 0x47b4.
.type sub_0047b4, %function
sub_0047b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    ldr r2, [r4, #184]
    mov r5, r3
    ldr r3, [sp, #16]
    ldr r1, [r0]
    cmp r2, #0
    ldr r2, [r1, #4]
    beq .Lloc_004828
    ldr r1, [r4, #180]
    ldr r1, [r1, r3, lsl #2]
    blx r2
    ldrb r0, [r4, #213]
    cmp r0, #0
    bne .Lloc_004834
    ldrb r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_004814
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #1
    b sub_00a448

@ File offset 0x4814.
.Lloc_004814:
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    b sub_00a448

@ File offset 0x4828.
.Lloc_004828:
    pop {r4, r5, r6, lr}
    mov r1, #0
    bx r2

@ File offset 0x4834.
.Lloc_004834:
    pop {r4, r5, r6, pc}

@ File offset 0x4838.
.type sub_004838, %function
sub_004838:
#ifdef CRO_USE_CPP
    cpp_body bag_set_halfword_ea_at_004838, 12
#else
    mov r1, #0
    strh r1, [r0, #234]
    bx lr
#endif

@ File offset 0x4844.
.type sub_004844, %function
sub_004844:
#ifdef CRO_USE_CPP
    cpp_body bag_set_halfword_ea_at_004844, 12
#else
    mov r1, #5
    strh r1, [r0, #234]
    bx lr
#endif

@ File offset 0x4850.
.type sub_004850, %function
sub_004850:
    push {r3, r4, r5, lr}
    mov r5, #0
    str r5, [sp]
    ldrh r2, [r0, #232]
    ldrh r1, [r0, #230]
    mov r4, r0
    mov r3, sp
    bl sub_003e84
    cmp r0, #0
    strheq r5, [r4, #234]
    beq .Lloc_00488c
    mov r0, #2
    strh r0, [r4, #234]
    ldr r0, [sp]
    strh r0, [r4, #236]

@ File offset 0x488c.
.Lloc_00488c:
    pop {r3, r4, r5, pc}

@ File offset 0x4890.
.type sub_004890, %function
sub_004890:
    mov r1, r2
    ldr r2, [r0, #216]
    cmp r2, #5
    mov r2, r3
    beq .Lloc_0048a8
    b .Lloc_002a94

@ File offset 0x48a8.
.Lloc_0048a8:
    nop {0}
    mov r0, r0

@ File offset 0x48b0.
.Lloc_0048b0:
    push {r4, r5, r6, r7, r8, r9, sl, fp}
    cmp r1, r2
    lsl r3, r1, #20
    add r3, r3, #1048576
    ldrne ip, [r0, #180]
    bic r4, r3, #-1073741824
    ldrne r8, [ip, r1, lsl #2]
    beq .Lloc_004a64
    ble .Lloc_004984
    sub r3, r1, r2
    and r3, r3, #1
    cmp r3, #1
    mvn r9, #3
    bne .Lloc_004908
    add r5, r9, r1, lsl #2
    ldr r5, [ip, r5]
    str r5, [ip, r1, lsl #2]
    ldr ip, [r5]
    bic ip, ip, #805306368
    bic ip, ip, #267386880
    orr ip, ip, r4
    str ip, [r5]

@ File offset 0x4908.
.Lloc_004908:
    sub r1, r1, r3
    cmp r1, r2
    mvngt r5, #7
    mvngt r6, #-1073741824
    ble .Lloc_004a3c

@ File offset 0x491c.
.Lloc_00491c:
    ldr r4, [r0, #180]
    lsl r3, r1, #20
    add ip, r9, r1, lsl #2
    add r7, r3, #1048576
    ldr r3, [r4, ip]
    bic r7, r7, #-1073741824
    add sl, r5, r1, lsl #2
    str r3, [r4, r1, lsl #2]
    ldr r4, [r3]
    and fp, r6, r1, lsl #20
    sub r1, r1, #2
    bic r4, r4, #805306368
    bic r4, r4, #267386880
    orr r4, r4, r7
    str r4, [r3]
    ldr r4, [r0, #180]
    cmp r1, r2
    ldr r3, [r4, sl]
    str r3, [r4, ip]
    ldr ip, [r3]
    bic ip, ip, #805306368
    bic ip, ip, #267386880
    orr ip, ip, fp
    str ip, [r3]
    bgt .Lloc_00491c
    b .Lloc_004a3c

@ File offset 0x4984.
.Lloc_004984:
    cmp r2, r1
    mov r6, #4
    movle r3, #0
    ble .Lloc_0049c4
    sub r3, r2, r1
    and r3, r3, #1
    cmp r3, #1
    bne .Lloc_0049c4
    add r5, r6, r1, lsl #2
    ldr r5, [ip, r5]
    str r5, [ip, r1, lsl #2]
    ldr ip, [r5]
    bic ip, ip, #805306368
    bic ip, ip, #267386880
    orr ip, ip, r4
    str ip, [r5]

@ File offset 0x49c4.
.Lloc_0049c4:
    add r1, r1, r3
    cmp r1, r2
    movlt r5, #8
    bge .Lloc_004a3c

@ File offset 0x49d4.
.Lloc_0049d4:
    ldr r4, [r0, #180]
    lsl r3, r1, #20
    add ip, r6, r1, lsl #2
    add r7, r3, #1048576
    add r9, r3, #2097152
    ldr r3, [r4, ip]
    bic r7, r7, #-1073741824
    add sl, r5, r1, lsl #2
    str r3, [r4, r1, lsl #2]
    ldr r4, [r3]
    bic r9, r9, #-1073741824
    add r1, r1, #2
    bic r4, r4, #805306368
    bic r4, r4, #267386880
    orr r4, r4, r7
    str r4, [r3]
    ldr r4, [r0, #180]
    cmp r1, r2
    ldr r3, [r4, sl]
    str r3, [r4, ip]
    ldr ip, [r3]
    bic ip, ip, #805306368
    bic ip, ip, #267386880
    orr ip, ip, r9
    str ip, [r3]
    blt .Lloc_0049d4

@ File offset 0x4a3c.
.Lloc_004a3c:
    ldr r0, [r0, #180]
    lsl r1, r2, #20
    str r8, [r0, r2, lsl #2]
    add r0, r1, #1048576
    ldr r1, [r8]
    bic r0, r0, #-1073741824
    bic r1, r1, #805306368
    bic r1, r1, #267386880
    orr r0, r0, r1
    str r0, [r8]

@ File offset 0x4a64.
.Lloc_004a64:
    pop {r4, r5, r6, r7, r8, r9, sl, fp}
    bx lr

@ File offset 0x4a6c.
.type sub_004a6c, %function
sub_004a6c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r0, r0, #4
    bl import_veneer_000380
    mov r8, r0
    ldr r0, [r4, #164]
    mov r4, #0
    ldrb r0, [r0]
    cmp r0, #2
    ldreq r6, .Lloc_004af8
    ldrne r6, .Lloc_004afc
    moveq r7, #4
    movne r7, #7

@ File offset 0x4aa0.
.Lloc_004aa0:
    add r5, r6, r4, lsl #3
    mov r1, #0
    ldr r2, [r5]
    mov r0, r8
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_004af0
    ldr r2, [r5, #4]
    mov r1, #0
    mov r0, r8
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_004af0
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_004aa0
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4af0.
.Lloc_004af0:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4af8.
.Lloc_004af8:
    .fill 0x4, 1, 0x00

@ File offset 0x4afc.
.Lloc_004afc:
    .fill 0x4, 1, 0x00

@ File offset 0x4b00.
.type sub_004b00, %function
sub_004b00:
#ifdef CRO_USE_CPP
    cpp_body bag_call_sequence_at_004b00_uint32, 0x48
    .set .Lloc_004b2c, sub_004b00 + 0x2c
#else
    push {r4, lr}
    mov r4, r1
    ldr r1, [r0, #164]
    ldrb r1, [r1]
    cmp r1, #2
    beq .Lloc_004b2c
    add r0, r0, #4
    bl import_veneer_000188
    add r1, r4, #1
    pop {r4, lr}
    b import_veneer_0005d0

@ File offset 0x4b2c.
.Lloc_004b2c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x4b48.
.type sub_004b48, %function
sub_004b48:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r7, r0
    mov r1, #1
    bl import_veneer_000438
    mov r6, r0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_0005d8
    ldr r2, .Lliteral_004bb0
    mov r1, #1
    mov r0, r7
    bl import_veneer_000440
    mov r2, #135
    mov r1, r6
    mov r0, r7
    bl import_veneer_000448
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x4bb0.
.Lliteral_004bb0:
    .word 0x00000175

@ File offset 0x4bb4.
.type sub_004bb4, %function
sub_004bb4:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    bl import_veneer_000450
    mov r1, #0
    bl import_veneer_0005e0
    ldr r1, .Lloc_004bfc
    ldr r0, [r1, r0, lsl #2]
    str r0, [r4, #256]
    add r0, r4, #4
    bl import_veneer_000380
    mov r1, #1
    str r1, [sp]
    mov r3, r1
    ldr r2, [r4, #256]
    mov r1, #0
    bl import_veneer_000308
    pop {r3, r4, r5, pc}

@ File offset 0x4bfc.
.Lloc_004bfc:
    .fill 0x4, 1, 0x00

@ File offset 0x4c00.
.type sub_004c00, %function
sub_004c00:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    mov r7, r2
    mov r6, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    cmp r5, #36
    mov r8, r0
    beq .Lloc_004c54
    cmp r5, #37
    beq .Lloc_004c8c
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x4c54.
.Lloc_004c54:
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r2, #57
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x4c8c.
.Lloc_004c8c:
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r0, r9
    nop {0}
    bl import_veneer_0005e8
    uxth r2, r6
    mov r1, #1
    bl import_veneer_0005f0
    mov r2, #58
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x4cdc.
.type sub_004cdc, %function
sub_004cdc:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    add r0, r0, #4
    bl import_veneer_000188
    mov r6, r0
    ldr r0, [r5, #164]
    cmp r4, #0
    mov r4, #1
    ldrb r1, [r0]
    beq .Lloc_004d58
    cmp r1, #2
    bne .Lloc_004d20
    ldrb r0, [r0, #48]
    add r0, r0, #1
    cmp r0, #1
    bls .Lloc_004d54

@ File offset 0x4d20.
.Lloc_004d20:
    mov r2, #1
    mov r1, r4
    mov r0, r6
    bl import_veneer_0005f8
    ldr r0, [r5, #164]
    add r4, r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    ldrbeq r0, [r0, #48]
    addeq r0, r0, #1
    movne r0, #8
    cmp r0, r4
    bhi .Lloc_004d20

@ File offset 0x4d54.
.Lloc_004d54:
    pop {r4, r5, r6, pc}

@ File offset 0x4d58.
.Lloc_004d58:
    cmp r1, #2
    bne .Lloc_004d70
    ldrb r0, [r0, #48]
    add r0, r0, #1
    cmp r0, #1
    bls .Lloc_004d54

@ File offset 0x4d70.
.Lloc_004d70:
    mov r2, #1
    mov r1, r4
    mov r0, r6
    bl import_veneer_000550
    ldr r0, [r5, #164]
    add r4, r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    ldrbeq r0, [r0, #48]
    addeq r0, r0, #1
    movne r0, #8
    cmp r0, r4
    bhi .Lloc_004d70
    pop {r4, r5, r6, pc}

@ File offset 0x4da8.
.type sub_004da8, %function
sub_004da8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #124]
    mov r5, r7
    mov r6, r7
    bl sub_00a1e0
    eor r3, r0, #1
    ldr r0, [r4, #124]
    mov r2, r6
    mov r1, r7
    bl sub_007bf4
    strb r5, [r4, #250]
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00a4c8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_0072b8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_004cdc
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009f9c
    ldr r0, [r4, #112]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    mov r0, r0

@ File offset 0x4e28.
.type sub_004e28, %function
sub_004e28:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    sub sp, sp, #8
    mov r5, r1
    bl import_veneer_000450
    mov r6, r0
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    ldr r1, [sp]
    mov r0, r6
    bl import_veneer_0005e0
    mov r1, r0
    mov r2, r5
    mov r0, r4
    bl sub_00a448
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x4e74.
.type sub_004e74, %function
sub_004e74:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #78
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0001c8
    mov r1, r0
    ldr r2, .Lliteral_004ee4
    mov r3, sp
    mov r0, r5
    bl import_veneer_000230
    mov r1, r0
    mov r2, r4
    mov r0, r6
    bl import_veneer_000600
    mov r0, sp
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4ee4.
.Lliteral_004ee4:
    .word 0x00000199

@ File offset 0x4ee8.
.type sub_004ee8, %function
sub_004ee8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    add r0, r0, #4
    bl import_veneer_000380
    mov r8, r0
    mov r1, #1
    bl import_veneer_000438
    mov r7, r0
    mov r2, r5
    mov r1, #0
    mov r0, r8
    bl import_veneer_0005d8
    mov r2, r6
    mov r1, #1
    mov r0, r8
    bl import_veneer_000440
    mov r2, #120
    mov r1, r7
    mov r0, r8
    bl import_veneer_000448
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #0
    b .Lloc_00a348

@ File offset 0x4f54.
.type sub_004f54, %function
sub_004f54:
    ldr r2, [r0, #180]
    ldr r0, [r0, #188]
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    bx r2

@ File offset 0x4f6c.
.type sub_004f6c, %function
sub_004f6c:
    ldr r2, [r0, #180]
    ldr r0, [r0, #188]
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x4f84.
.type sub_004f84, %function
sub_004f84:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    mov r7, r2
    mov r6, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    cmp r5, #20
    mov r8, r0
    beq .Lloc_004fd8
    cmp r5, #21
    beq .Lloc_00501c
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x4fd8.
.Lloc_004fd8:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, r6
    mov r1, #1
    mov r0, r9
    bl import_veneer_000608
    mov r2, #61
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #0
    b .Lloc_00a348

@ File offset 0x501c.
.Lloc_00501c:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, r6
    mov r1, #1
    mov r0, r9
    bl import_veneer_000608
    mov r2, #107
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x5060.
.type sub_005060, %function
sub_005060:
#ifdef CRO_USE_CPP
    cpp_body bag_set_byte_d5, 12
#else
    mov r1, #0
    strb r1, [r0, #213]
    bx lr
#endif

@ File offset 0x506c.
.type sub_00506c, %function
sub_00506c:
    push {r4, r5, r6, lr}
    mov r6, #0
    mov r4, r0
    strb r6, [r0, #268]
    ldr r0, [r0, #4]
    ldr r1, [r0, #68]
    add r0, r4, #4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_005100
    ldr r0, [r4, #200]
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_005100
    add r0, r4, #4
    bl import_veneer_000380
    mov r5, r0
    bl import_veneer_000610
    mov r0, r5
    bl import_veneer_000618
    add r0, r4, #4
    bl import_veneer_0003f8
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_0050e0
    bl import_veneer_000620
    bl import_veneer_000358
    str r6, [r4, #196]

@ File offset 0x50e0.
.Lloc_0050e0:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_0050fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #192]

@ File offset 0x50fc.
.Lloc_0050fc:
    mov r0, #1

@ File offset 0x5100.
.Lloc_005100:
    pop {r4, r5, r6, pc}

@ File offset 0x5104.
.type sub_005104, %function
sub_005104:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #268]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00516c
    add r0, r4, #4
    bl import_veneer_000380
    mov r6, #0
    mov r7, #128
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #156]
    mov r3, r6
    mov r2, r5
    bl import_veneer_000398
    ldr r0, [r4, #200]
    mov r2, r5
    cmp r0, #0
    beq .Lloc_00516c
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #156]
    mov r3, #1
    bl import_veneer_0003a0

@ File offset 0x516c.
.Lloc_00516c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5174.
.type sub_005174, %function
sub_005174:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r0, r2
    add r6, sp, #32
    mov r2, r3
    ldm r6, {r3, r5}
    str r1, [r4, #164]
    mov r1, r0
    mov r0, r4
    bl sub_003220
    add r0, r4, #4
    str r5, [r4, #200]
    bl import_veneer_000380
    mov r6, r0
    bl import_veneer_0003b8
    mov r7, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0003c0
    mov r5, r0
    mov r0, r6
    bl import_veneer_0003c8
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    ldr ip, [r4, #200]
    mov r1, r0
    mov r3, r7
    mov r2, r5
    mov r0, ip
    bl import_veneer_0003d0
    ldr r0, [r4, #200]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000390
    ldr r0, [r4, #200]
    bl import_veneer_0003d8
    mov r0, r4
    bl sub_003b68
    add r1, r4, #132
    add r0, r4, #4
    bl import_veneer_0002e8
    add sp, sp, #12
    add r0, r4, #4
    pop {r4, r5, r6, r7, lr}
    mov r1, #0
    b import_veneer_0002f0

@ File offset 0x5234.
.type sub_005234, %function
sub_005234:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #252]
    mov r1, #1
    ldrb r0, [r0]
    cmp r0, #0
    movne r1, #0
    add r0, r4, #4
    bl import_veneer_0002f0
    ldr r0, [r4, #252]
    mov r5, #1
    ldrb r0, [r0]
    cmp r0, #0
    movne r5, #0
    ldr r0, [r4, #204]
    mov r1, r5
    bl import_veneer_0002f0
    ldr r0, [r4, #204]
    bl import_veneer_000450
    mov r1, r5
    bl import_veneer_0004a0
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x5290.
.type sub_005290, %function
sub_005290:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #4
    bl import_veneer_000310
    ldr r0, [r4, #200]
    cmp r0, #0
    blne import_veneer_0003e0
    ldr r0, [r4, #260]
    cmp r0, #0
    beq .Lloc_0052c0
    pop {r4, lr}
    b import_veneer_000628

@ File offset 0x52c0.
.Lloc_0052c0:
    pop {r4, pc}

@ File offset 0x52c4.
.type sub_0052c4, %function
sub_0052c4:
    push {r4, lr}
    movs r4, r1
    sub sp, sp, #24
    beq .Lloc_005310
    add r0, r0, #4
    bl import_veneer_000380
    mov r3, #8
    mov r1, #0
    add ip, sp, #12
    str r3, [sp, #4]
    mov r2, #1
    str r1, [sp, #8]
    str r4, [sp]
    stm ip, {r1, r2}
    mov r3, #19
    mov r2, #53
    bl import_veneer_000630
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x5310.
.Lloc_005310:
    add sp, sp, #24
    mov r3, #20
    pop {r4, lr}
    mov r2, #53
    mov r1, #0
    add r0, r0, #4
    b import_veneer_000638

@ File offset 0x532c.
.type sub_00532c, %function
sub_00532c:
#ifdef CRO_USE_CPP
    cpp_body bag_call_sequence_value_at_00532c, 0x38
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_000438
    mov r5, r0
    mov r1, r0
    mov r2, r4
    mov r0, r6
    bl import_veneer_000570
    mov r0, r5
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x5364.
.type sub_005364, %function
sub_005364:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r1
    mov r6, r2
    mov r7, r3
    ldr r1, .Lloc_0054a0
    vpush {d8}
    vldr s16, [sp, #40]
    str r1, [r0], #4
    ldr r2, [r5, #20]
    mov r1, r5
    mov r3, r2
    bl import_veneer_000340
    sub r4, r0, #4
    ldr r0, .Lloc_0054a4
    mov r1, #0
    vldr s0, .Lliteral_0054a8
    add r2, r0, #72
    str r0, [r4]
    str r1, [r4, #164]
    str r2, [r4, #4]
    str r1, [r4, #168]
    str r1, [r4, #172]
    str r1, [r4, #176]
    str r1, [r4, #180]
    str r1, [r4, #184]
    str r1, [r4, #188]
    str r1, [r4, #192]
    add r3, r2, #92
    str r1, [r4, #196]
    str r1, [r4, #200]
    add ip, r3, #36
    add r2, r4, #132
    str r1, [r4, #204]
    str r1, [r4, #208]
    stm r2, {r3, ip}
    add r2, r4, #152
    add r8, ip, #12
    stm r2, {r5, r6, r7}
    add r2, r4, #140
    add r9, ip, #36
    add sl, ip, #52
    stm r2, {r8, r9, sl}
    mov r0, #1
    strb r1, [r4, #212]
    strb r1, [r4, #213]
    strh r1, [r4, #214]
    str r1, [r4, #216]
    strb r1, [r4, #220]
    strb r1, [r4, #221]
    strb r1, [r4, #222]
    strb r0, [r4, #223]
    str r1, [r4, #224]
    strb r1, [r4, #228]
    strb r1, [r4, #229]
    strh r1, [r4, #230]
    strh r1, [r4, #232]
    strh r1, [r4, #234]
    strh r1, [r4, #236]
    vstr s0, [r4, #240]
    vstr s0, [r4, #244]
    vstr s0, [r4, #248]
    vstr s16, [r4, #252]
    str r1, [r4, #256]
    str r1, [r4, #260]
    str r1, [r4, #264]
    strb r0, [r4, #268]
    bl import_veneer_0004c8
    ldr r0, [r0, #36]
    ldr r1, [r0, #4]
    add r1, r1, #3744
    str r1, [r4, #168]
    ldr r1, [r0, #52]
    str r1, [r4, #172]
    ldr r0, [r0, #4]
    add r0, r0, #8
    str r0, [r4, #176]
    mov r0, r4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x54a0.
.Lloc_0054a0:
    .fill 0x4, 1, 0x00

@ File offset 0x54a4.
.Lloc_0054a4:
    .fill 0x4, 1, 0x00

@ File offset 0x54a8.
.Lliteral_0054a8:
    .fill 0x4, 1, 0x00

@ File offset 0x54ac.
.type sub_0054ac, %function
sub_0054ac:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_at_0054ac_uint32, 0x18
#else
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000350
    pop {r4, lr}
    sub r0, r0, #4
    b import_veneer_000358
#endif

@ File offset 0x54c4.
.type sub_0054c4, %function
sub_0054c4:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_value_at_0054c4, 0x14
#else
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000350
    sub r0, r0, #4
    pop {r4, pc}
#endif

@ File offset 0x54d8.
.type sub_0054d8, %function
sub_0054d8:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x54e0.
.type sub_0054e0, %function
sub_0054e0:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #112]
    bl sub_00a254
    cmp r0, #0
    beq .Lloc_005510
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #0
    mov r1, #1
    b .Lloc_006a98

@ File offset 0x5510.
.Lloc_005510:
    ldr r0, [r4, #40]
    mov r7, #0
    mov r8, #1
    ldrb r0, [r0]
    cmp r0, #2
    ldr r0, [r5]
    beq .Lloc_0055d4
    mov r2, #0
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00a1f4
    ldr r0, [r4, #128]
    mov r1, r5
    bl import_veneer_000640
    ldr r0, [r4, #124]
    nop {0}
    bl sub_00a1e0
    ldr r2, [r5]
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    lsl r2, r2, #22
    mov r0, ip
    lsr r2, r2, #22
    bl sub_00a154
    mov r1, r5
    mov r0, r4
    bl sub_009fc8
    ldr r0, [r4, #40]
    mov r9, #2
    mov sl, #0
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_005644
    cmp r0, #1
    mov sl, #6
    beq .Lloc_005664
    cmp r0, #3
    beq .Lloc_0056fc
    cmp r0, #4
    beq .Lloc_005834
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x55d4.
.Lloc_0055d4:
    bic r5, r0, #64512
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #40]
    strh r5, [r0, #68]
    ldr r0, [r4, #40]
    strh r7, [r0, #70]
    ldr r0, [r4, #40]
    strh r7, [r0, #76]
    ldr r0, [r4, #40]
    strh r7, [r0, #72]
    ldr r1, [r4, #40]
    ldr r0, [r4, #108]
    strh r0, [r1, #66]
    mov r0, #400
    strb r8, [r4, #298]
    ldrsb r4, [r0, r4]
    bl import_veneer_000648
    mov r1, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000650

@ File offset 0x5644.
.Lloc_005644:
    ldr r0, [r5]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_006cdc
    mov r6, r0
    mov r1, #0
    b .Lloc_0056d0

@ File offset 0x5664.
.Lloc_005664:
    ldr r0, [r4, #124]
    bl sub_0012a8
    ldr r0, [r5]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00ec68
    movs r6, r0
    movne r1, #0
    movne ip, #7
    beq .Lloc_0056b8

@ File offset 0x5690.
.Lloc_005690:
    add r2, r4, r1
    ldrb r3, [r2, #156]
    cmp r3, #8
    strbeq sl, [r2, #156]
    beq .Lloc_0056ac
    cmp r3, #9
    strbeq ip, [r2, #156]

@ File offset 0x56ac.
.Lloc_0056ac:
    subs r0, r0, #1
    add r1, r1, #1
    bne .Lloc_005690

@ File offset 0x56b8.
.Lloc_0056b8:
    ldr r0, [r4, #40]
    ldrd r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0002a8
    mov sl, r0
    mov r1, #1

@ File offset 0x56d0.
.Lloc_0056d0:
    ldr r0, [r4, #112]
    cmp r6, #1
    beq .Lloc_005910
    mov r3, sl
    mov r2, r5
    bl sub_00a810
    mov r1, r6
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #0
    b sub_009da0

@ File offset 0x56fc.
.Lloc_0056fc:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r5]
    mov r2, #9
    lsl r6, r0, #22
    ldr r0, [r4, #28]
    lsr r6, r6, #22
    mov r1, r6
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_0057b0
    uxth r0, r6
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    bne .Lloc_0057b0
    uxth r0, r6
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0057b0
    ldr r0, [r4, #124]
    bl sub_0012a8
    str r7, [sp]
    ldr r1, [r5]
    ldr r0, [r4, #112]
    mov r3, #0
    lsl r2, r1, #22
    mov r1, #6
    lsr r2, r2, #22
    bl sub_009920
    strh r8, [r4, #118]
    str sl, [r4, #4]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x57b0.
.Lloc_0057b0:
    ldr r0, [r5]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_005808
    ldr r0, [r4, #124]
    bl sub_0012a8
    ldr r0, [r4, #40]
    ldrd r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0005c0
    ldr r1, [r5]
    mov r2, r0
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    lsl r1, r1, #22
    mov r3, #0
    lsr r1, r1, #22
    b .Lloc_0068c0

@ File offset 0x5808.
.Lloc_005808:
    str r7, [sp]
    ldr r1, [r5]
    ldr r0, [r4, #112]
    mov r3, #0
    lsl r2, r1, #22
    mov r1, #7
    lsr r2, r2, #22
    bl sub_009920
    nop {0}
    nop {0}
    b .Lloc_0058e0

@ File offset 0x5834.
.Lloc_005834:
    mov r1, r5
    mov r0, r4
    bl sub_0098a0
    mov r1, r0
    ldr r0, [r4, #112]
    bl sub_0052c4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r1, r5
    mov r0, r4
    bl sub_0098a0
    movs r2, r0
    nop {0}
    beq .Lloc_0058c4
    ldr r0, [r5]
    mov r6, #21
    lsl r1, r0, #12
    cmp r8, r1, lsr #22
    bne .Lloc_0058e8
    ldr r0, [r4, #148]
    mov r1, r5
    bl import_veneer_000668
    mov r0, #4
    str r6, [r4, #4]
    strh r0, [r4, #118]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x58c4.
.Lloc_0058c4:
    ldr r1, [r5]
    ldr r0, [r4, #112]
    mov r3, #0
    lsl r2, r1, #22
    mov r1, #43
    lsr r2, r2, #22
    bl sub_0096c8

@ File offset 0x58e0.
.Lloc_0058e0:
    str r9, [r4, #4]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x58e8.
.Lloc_0058e8:
    ldr ip, [r4, #112]
    lsl r2, r0, #22
    mov r3, #0
    lsr r2, r2, #22
    mov r1, #42
    mov r0, ip
    bl sub_0096c8
    str r6, [r4, #4]
    strh r7, [r4, #118]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5910.
.Lloc_005910:
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #12
    bl sub_009920
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    str r9, [r4, #4]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x595c.
.Lloc_00595c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #152]
    mov r1, #1
    bl import_veneer_000670
    add r0, r4, r5
    ldrb r1, [r0, #156]
    cmp r1, #27
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_005a74

@ File offset 0x5988.
.Lloc_005988:
    .fill 0x4, 1, 0x00

@ File offset 0x598c.
.Lloc_00598c:
    .fill 0x4, 1, 0x00

@ File offset 0x5990.
.Lloc_005990:
    .fill 0x4, 1, 0x00

@ File offset 0x5994.
.Lloc_005994:
    .fill 0x4, 1, 0x00

@ File offset 0x5998.
.Lloc_005998:
    .fill 0x4, 1, 0x00

@ File offset 0x599c.
.Lloc_00599c:
    .fill 0x4, 1, 0x00

@ File offset 0x59a0.
.Lloc_0059a0:
    .fill 0x4, 1, 0x00

@ File offset 0x59a4.
.Lloc_0059a4:
    .fill 0x4, 1, 0x00

@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ac.
.Lloc_0059ac:
    .fill 0x4, 1, 0x00

@ File offset 0x59b0.
.Lloc_0059b0:
    .fill 0x4, 1, 0x00

@ File offset 0x59b4.
.Lloc_0059b4:
    .fill 0x4, 1, 0x00

@ File offset 0x59b8.
.Lloc_0059b8:
    .fill 0x4, 1, 0x00

@ File offset 0x59bc.
.Lloc_0059bc:
    .fill 0x4, 1, 0x00

@ File offset 0x59c0.
.Lloc_0059c0:
    .fill 0x4, 1, 0x00

@ File offset 0x59c4.
.Lloc_0059c4:
    .fill 0x4, 1, 0x00

@ File offset 0x59c8.
.Lloc_0059c8:
    .fill 0x4, 1, 0x00

@ File offset 0x59cc.
.Lloc_0059cc:
    .fill 0x4, 1, 0x00

@ File offset 0x59d0.
.Lloc_0059d0:
    .fill 0x4, 1, 0x00

@ File offset 0x59d4.
.Lloc_0059d4:
    .fill 0x4, 1, 0x00

@ File offset 0x59d8.
.Lloc_0059d8:
    .fill 0x4, 1, 0x00

@ File offset 0x59dc.
.Lloc_0059dc:
    .fill 0x4, 1, 0x00

@ File offset 0x59e0.
.Lloc_0059e0:
    .fill 0x4, 1, 0x00

@ File offset 0x59e4.
.Lloc_0059e4:
    .fill 0x4, 1, 0x00

@ File offset 0x59e8.
.Lloc_0059e8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ec.
.Lloc_0059ec:
    .fill 0x4, 1, 0x00

@ File offset 0x59f0.
.Lloc_0059f0:
    .fill 0x4, 1, 0x00

@ File offset 0x59f4.
.type sub_0059f4, %function
sub_0059f4:
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    b .Lloc_011eec

@ File offset 0x5a00.
.type sub_005a00, %function
sub_005a00:
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, #0
    ldr r0, [r4, #112]
    beq .Lloc_005a48
    mov r1, #1
    bl sub_009c54
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #5
    bl sub_00a810
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r2, #0
    mov r1, #3
    b sub_009f34

@ File offset 0x5a48.
.Lloc_005a48:
    mov r1, #0
    bl sub_009c54
    mov r0, #0
    mov r3, #0
    str r0, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #4
    bl sub_009920
    mov r0, #2
    str r0, [r4, #4]

@ File offset 0x5a74.
.Lloc_005a74:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5a78.
.type sub_005a78, %function
sub_005a78:
    mov r0, r4
    bl sub_00966c
    mov r5, r0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r1, [r5]
    ldr r0, [r4, #112]
    mov r3, #0
    lsl r2, r1, #22
    mov r1, #36
    lsr r2, r2, #22
    bl sub_004c00
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    add r3, r4, #228
    mov r2, r5
    bl import_veneer_000678
    mov r1, #5
    mov r0, r4
    bl sub_0095f8
    ldrh r2, [r4, #246]
    ldr r0, [r4, #112]
    mov r1, #5
    bl sub_00956c
    ldr r0, [r5]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_0094d0
    ldr r1, [r4, #108]
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    nop {0}
    nop {0}
    b .Lloc_005e40

@ File offset 0x5b24.
.type sub_005b24, %function
sub_005b24:
    mov r0, r4
    bl sub_00966c
    ldr r1, [r0]
    mov r5, r0
    ldr r0, [r4, #28]
    mov r2, #11
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000258
    mov r6, r0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r1, [r5]
    ldr r0, [r4, #112]
    mov r3, r6
    lsl r2, r1, #22
    mov r1, #37
    lsr r2, r2, #22
    bl sub_004c00
    ldr r0, [r4, #60]
    mov r1, r5
    bl import_veneer_000680
    ldr r0, [r5]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_0094d0
    ldr r1, [r4, #108]
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    nop {0}
    nop {0}
    b .Lloc_005e40

@ File offset 0x5bc0.
.type sub_005bc0, %function
sub_005bc0:
    mov r0, r4
    bl sub_00966c
    mov r5, r0
    ldr r0, [r0]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_009354
    cmp r0, #1
    nop {0}
    beq .Lloc_005cd8
    cmp r0, #0
    beq .Lloc_005c18
    ldr r0, [r4, #124]
    bl sub_009348
    mov r1, r0
    add sp, sp, #4
    mov r2, r5
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r3, #1
    b .Lloc_008e60

@ File offset 0x5c18.
.Lloc_005c18:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r0, #0
    mov r3, #0
    str r0, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    mov r0, #2
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5c4c.
.type sub_005c4c, %function
sub_005c4c:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r1, r0
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r2, #1
    b .Lloc_006784

@ File offset 0x5c68.
.type sub_005c68, %function
sub_005c68:
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r5, [r0, r1, lsl #2]
    ldr r0, [r5]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_009354
    cmp r0, #1
    nop {0}
    beq .Lloc_005cd8
    cmp r0, #0
    beq .Lloc_005c18
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    mov r1, r0
    add sp, sp, #4
    mov r2, r5
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r3, #1
    b .Lloc_008e60

@ File offset 0x5cd8.
.Lloc_005cd8:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, #8
    nop {0}
    b .Lloc_005f60

@ File offset 0x5cf0.
.type sub_005cf0, %function
sub_005cf0:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    mov r1, r0
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r2, #1
    b .Lloc_006784

@ File offset 0x5d0c.
.type sub_005d0c, %function
sub_005d0c:
    mov r0, r4
    bl sub_0136ac
    ldr r0, .Lloc_005fb8
    ldr r1, [r4, #108]
    mvn r3, #0
    mov r2, #0
    ldr r0, [r0, r1, lsl #2]
    cmp r0, #2
    mov r0, r4
    beq .Lloc_005d7c
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r1, #38
    bl sub_008de8
    mov r3, #0
    ldr r0, .Lliteral_005fbc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    mov r0, #2
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5d7c.
.Lloc_005d7c:
    nop {0}
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r1, #40
    bl sub_008de8
    mov r3, #0
    ldr r0, .Lliteral_005fbc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    mov r0, #2
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5dc8.
.type sub_005dc8, %function
sub_005dc8:
    ldr r1, .Lloc_005fb8
    ldr r0, [r4, #108]
    ldr r1, [r1, r0, lsl #2]
    add r0, r4, r0, lsl #2
    ldr r2, [r0, #180]!
    cmp r1, #2
    ldr r3, [r0, #28]
    beq .Lloc_005e48
    ldr r0, [r4, #60]
    ldr r1, [r4, #304]
    bl import_veneer_000688

@ File offset 0x5df4.
.Lloc_005df4:
    ldr r1, [r4, #108]
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r1, #39
    bl sub_008de8
    mov r3, #0
    ldr r0, .Lliteral_005fbc
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210

@ File offset 0x5e40.
.Lloc_005e40:
    mov r0, #2
    b .Lloc_005f60

@ File offset 0x5e48.
.Lloc_005e48:
    ldr r0, [r4, #60]
    ldr r1, [r4, #308]
    bl import_veneer_000690
    nop {0}
    nop {0}
    b .Lloc_005df4

@ File offset 0x5e60.
.type sub_005e60, %function
sub_005e60:
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    b .Lloc_006658

@ File offset 0x5e6c.
.type sub_005e6c, %function
sub_005e6c:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000698
    mov r5, r0
    ldr r0, [r4, #76]
    ldr r1, .Lliteral_005fc0
    bl import_veneer_0006a0
    ldr ip, [r4, #112]
    mov r2, r0
    mov r3, r5
    mov r1, #51
    mov r0, ip
    bl sub_00a264
    nop {0}
    nop {0}
    b .Lloc_005e40

@ File offset 0x5eb8.
.type sub_005eb8, %function
sub_005eb8:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    nop {0}
    nop {0}
    bl import_veneer_0006a8
    cmp r0, #3
    cmpne r0, #2
    beq .Lloc_005f18
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #50
    bl sub_00a264
    mov r0, #2
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5f18.
.Lloc_005f18:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r6, #0
    ldr r2, .Lliteral_005fc4
    mov r3, #6
    mov r1, r5
    mov r0, r4
    str r6, [sp]
    bl sub_008d48
    mov r0, #12
    strb r6, [r4, #284]

@ File offset 0x5f60.
.Lloc_005f60:
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5f68.
.type sub_005f68, %function
sub_005f68:
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    b .Lloc_006de4

@ File offset 0x5f74.
.type sub_005f74, %function
sub_005f74:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    b sub_004da8

@ File offset 0x5f8c.
.type sub_005f8c, %function
sub_005f8c:
    strb r1, [r4, #251]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5f94.
.type sub_005f94, %function
sub_005f94:
    add r0, r4, r5, lsl #1
    add r2, r0, #256
    mov r3, #376
    ldrh r2, [r2, #110]
    mov r1, #0
    mov r0, #15
    strh r2, [r3, r4]
    strh r1, [r4, #118]
    b .Lloc_005f60

@ File offset 0x5fb8.
.Lloc_005fb8:
    .fill 0x4, 1, 0x00

@ File offset 0x5fbc.
.Lliteral_005fbc:
    .word 0x0005000f

@ File offset 0x5fc0.
.Lliteral_005fc0:
    .word 0x000040a9

@ File offset 0x5fc4.
.Lliteral_005fc4:
    .word 0x0000034f

@ File offset 0x5fc8.
.type sub_005fc8, %function
sub_005fc8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #112]
    add r0, r0, #4
    bl import_veneer_0006b0
    mov r0, r4
    bl sub_00c824
    ldr r0, [r4, #108]
    add r5, r4, #256
    add r0, r4, r0, lsl #1
    ldrh r0, [r0, #236]
    cmp r0, #0
    beq .Lloc_0060d0
    ldr r0, [r4, #172]
    bl import_veneer_000450
    mov r6, r0
    ldrb r0, [r5, #59]
    mov r7, #2
    cmp r0, #0
    bne .Lloc_00603c
    mov r0, r6
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00603c
    mov r0, r6
    bl import_veneer_000458
    cmp r0, #0
    beq .Lloc_006064

@ File offset 0x603c.
.Lloc_00603c:
    ldrb r0, [r5, #58]
    cmp r0, #16
    bne .Lloc_00605c
    ldr r1, [r4, #108]
    add r0, r4, r1, lsl #2
    ldr r0, [r0, #208]
    cmp r0, #0
    bne .Lloc_0060d0

@ File offset 0x605c.
.Lloc_00605c:
    strb r7, [r4, #314]
    b .Lloc_0060d0

@ File offset 0x6064.
.Lloc_006064:
    ldr r1, [r4, #108]
    add r0, r4, r1, lsl #2
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_00605c
    mov r0, r4
    bl sub_00966c
    ldr r3, [r0]
    mov r1, r0
    ldrh r2, [r5, #56]
    lsl r0, r3, #22
    lsr r0, r0, #22
    cmp r0, r2
    bne .Lloc_0060c0
    ldrsb r0, [r5, #58]
    cmp r0, #0
    subgt r0, r0, #1
    movle r0, r4
    strbgt r0, [r4, #314]
    blle sub_009fc8
    nop {0}
    nop {0}
    b .Lloc_0060d0

@ File offset 0x60c0.
.Lloc_0060c0:
    ldrb r2, [r5, #58]
    strh r0, [r5, #56]
    cmp r2, #16
    bne .Lloc_00605c

@ File offset 0x60d0.
.Lloc_0060d0:
    ldr r0, [r4, #4]
    cmp r0, #25
    ldrcc pc, [pc, r0, lsl #2]
    b sub_006640

@ File offset 0x60e0.
.Lloc_0060e0:
    .fill 0x4, 1, 0x00

@ File offset 0x60e4.
.Lloc_0060e4:
    .fill 0x4, 1, 0x00

@ File offset 0x60e8.
.Lloc_0060e8:
    .fill 0x4, 1, 0x00

@ File offset 0x60ec.
.Lloc_0060ec:
    .fill 0x4, 1, 0x00

@ File offset 0x60f0.
.Lloc_0060f0:
    .fill 0x4, 1, 0x00

@ File offset 0x60f4.
.Lloc_0060f4:
    .fill 0x4, 1, 0x00

@ File offset 0x60f8.
.Lloc_0060f8:
    .fill 0x4, 1, 0x00

@ File offset 0x60fc.
.Lloc_0060fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6100.
.Lloc_006100:
    .fill 0x4, 1, 0x00

@ File offset 0x6104.
.Lloc_006104:
    .fill 0x4, 1, 0x00

@ File offset 0x6108.
.Lloc_006108:
    .fill 0x4, 1, 0x00

@ File offset 0x610c.
.Lloc_00610c:
    .fill 0x4, 1, 0x00

@ File offset 0x6110.
.Lloc_006110:
    .fill 0x4, 1, 0x00

@ File offset 0x6114.
.Lloc_006114:
    .fill 0x4, 1, 0x00

@ File offset 0x6118.
.Lloc_006118:
    .fill 0x4, 1, 0x00

@ File offset 0x611c.
.Lloc_00611c:
    .fill 0x4, 1, 0x00

@ File offset 0x6120.
.Lloc_006120:
    .fill 0x4, 1, 0x00

@ File offset 0x6124.
.Lloc_006124:
    .fill 0x4, 1, 0x00

@ File offset 0x6128.
.Lloc_006128:
    .fill 0x4, 1, 0x00

@ File offset 0x612c.
.Lloc_00612c:
    .fill 0x4, 1, 0x00

@ File offset 0x6130.
.Lloc_006130:
    .fill 0x4, 1, 0x00

@ File offset 0x6134.
.Lloc_006134:
    .fill 0x4, 1, 0x00

@ File offset 0x6138.
.Lloc_006138:
    .fill 0x4, 1, 0x00

@ File offset 0x613c.
.Lloc_00613c:
    .fill 0x4, 1, 0x00

@ File offset 0x6140.
.Lloc_006140:
    .fill 0x4, 1, 0x00

@ File offset 0x6144.
.type sub_006144, %function
sub_006144:
    mov r0, r4
    bl sub_00d268
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6158.
.type sub_006158, %function
sub_006158:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne sub_006640
    b .Lloc_0061f0

@ File offset 0x6170.
.type sub_006170, %function
sub_006170:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne sub_006640
    b .Lloc_00627c

@ File offset 0x6188.
.type sub_006188, %function
sub_006188:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne sub_006640
    ldr r0, [r4, #360]
    mov r2, #18
    uxth r5, r0
    str r5, [r4, #360]
    ldr r0, [r4, #28]
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_0061f0
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_0006c0
    cmp r0, #0
    movne r1, #1
    strbne r1, [r4, #364]
    mov r2, #1
    mov r1, r5
    mov r0, r4
    bl sub_00a080

@ File offset 0x61f0.
.Lloc_0061f0:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    mov r0, #1
    str r0, [r4, #4]
    b sub_006640

@ File offset 0x6214.
.type sub_006214, %function
sub_006214:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne sub_006640
    ldr r0, [r4, #360]
    mov r2, #18
    uxth r5, r0
    str r5, [r4, #360]
    ldr r0, [r4, #28]
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_00627c
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_0006c0
    cmp r0, #0
    movne r1, #1
    strbne r1, [r4, #364]
    mov r2, #1
    mov r1, r5
    mov r0, r4
    bl sub_00a080

@ File offset 0x627c.
.Lloc_00627c:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    ldr r2, [r4, #120]
    ldrb r1, [r4, #250]
    mov r0, r4
    bl sub_009f34
    mov r0, #1
    str r0, [r4, #4]
    b sub_006640

@ File offset 0x62a4.
.type sub_0062a4, %function
sub_0062a4:
    mov r0, r4
    bl sub_00867c
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x62b8.
.type sub_0062b8, %function
sub_0062b8:
    mov r0, r4
    bl sub_00e724
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x62cc.
.type sub_0062cc, %function
sub_0062cc:
    mov r0, r4
    bl sub_010a24
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x62e0.
.type sub_0062e0, %function
sub_0062e0:
    mov r0, r4
    bl sub_00e1d8
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x62f4.
.type sub_0062f4, %function
sub_0062f4:
    ldr r0, [r4, #144]
    bl sub_002628
    cmp r0, #0
    nop {0}
    beq sub_006640
    ldr r0, [r4, #144]
    ldrh r0, [r0, #152]
    cmp r0, #4
    mov r6, r0
    bcs .Lloc_0063b4
    ldr r0, [r4, #124]
    bl sub_009348
    mov r7, r0
    ldr r0, [r4, #40]
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_00638c
    ldr r0, [r0, #4]
    and r1, r7, #255
    bl import_veneer_0005c0
    mov r8, r0
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    moveq r1, #0
    mov r3, r7
    mov r2, r8
    lslne r1, r0, #22
    ldrsb r0, [r5, #92]
    lsrne r1, r1, #22
    str r6, [sp]
    str r0, [sp, #4]
    mov r0, r4
    bl sub_00bea0
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x638c.
.Lloc_00638c:
    str r6, [sp, #4]
    str r7, [sp]
    ldrh r2, [r0, #68]
    mov r3, #0
    mov r1, #1
    mov r0, r4
    bl sub_008c14
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x63b4.
.Lloc_0063b4:
    ldrb r0, [r5, #92]
    cmp r0, #0
    beq .Lloc_0063e0
    mov r0, r4
    bl sub_004da8

@ File offset 0x63c8.
.Lloc_0063c8:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, #1
    nop {0}
    b .Lloc_00663c

@ File offset 0x63e0.
.Lloc_0063e0:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r2, r0
    ldrb r1, [r4, #250]
    mov r0, r4
    bl sub_009f34
    nop {0}
    nop {0}
    b .Lloc_0063c8

@ File offset 0x6404.
.type sub_006404, %function
sub_006404:
    mov r0, r4
    bl sub_011780
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6418.
.type sub_006418, %function
sub_006418:
    mov r0, r4
    bl sub_010fd4
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x642c.
.type sub_00642c, %function
sub_00642c:
    mov r0, r4
    bl sub_011580
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6440.
.type sub_006440, %function
sub_006440:
    mov r0, r4
    bl sub_00ee70
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6454.
.type sub_006454, %function
sub_006454:
    mov r0, r4
    bl sub_010ca8
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6468.
.type sub_006468, %function
sub_006468:
    mov r0, r4
    bl sub_00e82c
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x647c.
.type sub_00647c, %function
sub_00647c:
    mov r0, r4
    bl sub_00fc1c
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6490.
.type sub_006490, %function
sub_006490:
    mov r0, r4
    bl sub_00f418
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x64a4.
.type sub_0064a4, %function
sub_0064a4:
    mov r0, r4
    bl sub_010e08
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x64b8.
.type sub_0064b8, %function
sub_0064b8:
    mov r0, r4
    bl sub_010720
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x64cc.
.type sub_0064cc, %function
sub_0064cc:
    mov r0, r4
    bl sub_00c948
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x64e0.
.type sub_0064e0, %function
sub_0064e0:
    ldrb r0, [r4, #357]
    cmp r0, #0
    beq .Lloc_0064f8
    cmp r0, #1
    bne sub_006640
    b .Lloc_006534

@ File offset 0x64f8.
.Lloc_0064f8:
    ldr r0, [r4, #112]
    bl sub_003acc
    cmp r0, #0
    nop {0}
    beq sub_006640
    mov r0, #1
    str r0, [r4, #4]
    mvn r3, #0
    mov r2, #0
    mov r1, #2
    mov r0, r4
    bl sub_009458
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x6534.
.Lloc_006534:
    ldr r0, [r4, #112]
    bl sub_003acc
    cmp r0, #0
    nop {0}
    beq sub_006640
    mov r6, #1
    str r6, [r4, #4]
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r2, [r4, #40]
    mov r1, #4
    mov r0, #0
    strh r1, [r2, #68]
    ldr r1, [r4, #40]
    strh r0, [r1, #70]
    ldr r1, [r4, #40]
    strh r0, [r1, #76]
    ldr r1, [r4, #40]
    strh r0, [r1, #72]
    ldr r1, [r4, #40]
    ldr r0, [r4, #108]
    strh r0, [r1, #66]
    strb r6, [r4, #298]
    ldrsb r4, [r5, #144]
    bl import_veneer_000648
    mov r1, r4
    nop {0}
    bl import_veneer_000650
    nop {0}
    nop {0}
    b sub_006640

@ File offset 0x65cc.
.type sub_0065cc, %function
sub_0065cc:
    nop {0}
    bl import_veneer_0006c8
    mov r1, #0
    nop {0}
    bl import_veneer_0006d0
    cmp r0, #0
    nop {0}
    beq sub_006640
    bl import_veneer_0006c8
    mov r1, #1
    nop {0}
    bl import_veneer_0006d0
    cmp r0, #0
    nop {0}
    beq sub_006640
    ldr r0, [r4, #112]
    mov r0, #1
    cmp r0, #0
    nop {0}
    beq sub_006640
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_006638
    bl import_veneer_0006d8
    cmp r0, #0
    nop {0}
    beq sub_006640

@ File offset 0x6638.
.Lloc_006638:
    mov r0, #24

@ File offset 0x663c.
.Lloc_00663c:
    str r0, [r4, #4]

@ File offset 0x6640.
.type sub_006640, %function
sub_006640:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x664c.
.type sub_00664c, %function
sub_00664c:
    add sp, sp, #8
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6658.
.Lloc_006658:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    ldr r0, [r0, #108]
    cmp r0, #5
    beq .Lloc_0066b0
    add r0, r6, r0, lsl #2
    mov r8, #0
    ldr r5, [r0, #180]!
    ldr r7, [r0, #28]
    sub r9, r7, #1
    cmp r9, #0
    ble .Lloc_006728

@ File offset 0x6688.
.Lloc_006688:
    ldr r1, [r5, r8, lsl #2]
    ldr r0, [r1]
    lsls r0, r0, #22
    beq .Lloc_0066b0
    ldr r0, [r6, #60]
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0066d0
    b .Lloc_00671c

@ File offset 0x66b0.
.Lloc_0066b0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_006728

@ File offset 0x66d0.
.Lloc_0066d0:
    add r4, r8, #1
    cmp r4, r7
    bge .Lloc_00671c

@ File offset 0x66dc.
.Lloc_0066dc:
    ldr r0, [r6, #60]
    ldr r1, [r5, r4, lsl #2]
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_006710
    ldr r0, [r6, #60]
    ldr r2, [r5, r4, lsl #2]
    ldr r1, [r5, r8, lsl #2]
    bl import_veneer_0006e0
    nop {0}
    nop {0}
    b .Lloc_00671c

@ File offset 0x6710.
.Lloc_006710:
    add r4, r4, #1
    cmp r4, r7
    blt .Lloc_0066dc

@ File offset 0x671c.
.Lloc_00671c:
    add r8, r8, #1
    cmp r8, r9
    blt .Lloc_006688

@ File offset 0x6728.
.Lloc_006728:
    ldr r1, [r6, #108]
    mvn r3, #0
    mov r2, #0
    mov r0, r6
    bl sub_009458
    ldr r0, [r6, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r6, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r6, #112]
    mov r1, #41
    bl sub_008de8
    mov r3, #0
    ldr r0, .Lliteral_006780
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    mov r0, #2
    str r0, [r6, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6780.
.Lliteral_006780:
    .word 0x0005000f

@ File offset 0x6784.
.Lloc_006784:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #40]
    and r1, r1, #255
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r7, r0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r1, #2
    mov r0, r7
    bl import_veneer_0006e8
    cmp r0, #0
    mov r9, #2
    mov r8, #0
    beq .Lloc_006824
    mov r3, #0
    str r8, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #8
    bl sub_009920
    cmp r6, #0
    streq r5, [r4, #120]
    moveq r0, #3
    strne r9, [r4, #4]
    bne .Lloc_006898
    b .Lloc_006894

@ File offset 0x6824.
.Lloc_006824:
    mov r0, r7
    bl import_veneer_0001a8
    movs r2, r0
    nop {0}
    beq .Lloc_006858
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r3, #0
    mov r1, #10
    bl sub_009920
    strh r9, [r4, #118]
    nop {0}
    b .Lloc_006890

@ File offset 0x6858.
.Lloc_006858:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    str r8, [sp]
    mov r3, #0
    mov r1, #6
    lslne r2, r0, #22
    ldr r0, [r4, #112]
    lsrne r2, r2, #22
    moveq r2, r8
    bl sub_009920
    mov r0, #1
    strh r0, [r4, #118]

@ File offset 0x6890.
.Lloc_006890:
    mov r0, #6

@ File offset 0x6894.
.Lloc_006894:
    str r0, [r4, #4]

@ File offset 0x6898.
.Lloc_006898:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x689c.
.type sub_00689c, %function
sub_00689c:
#ifdef CRO_USE_CPP
    cpp_body bag_set_byte_164, 12
#else
    mov r1, #1
    strb r1, [r0, #356]
    bx lr
#endif

@ File offset 0x68a8.
.type sub_0068a8, %function
sub_0068a8:
#ifdef CRO_USE_CPP
    cpp_body bag_get_signed_byte_191, 12
#else
    add r0, r0, #256
    ldrsb r0, [r0, #145]
    bx lr
#endif

@ File offset 0x68b4.
.type sub_0068b4, %function
sub_0068b4:
#ifdef CRO_USE_CPP
    cpp_body bag_get_signed_byte_12a, 12
#else
    add r0, r0, #256
    ldrsb r0, [r0, #42]
    bx lr
#endif

@ File offset 0x68c0.
.Lloc_0068c0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r7, r2
    strb r3, [r0, #348]
    ldr r0, [r0, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #124]
    ldr r1, [r4, #28]
    mov r2, r6
    bl sub_001e14
    uxth r1, r0
    mov r5, r0
    mov r0, r7
    bl import_veneer_000268
    cmp r0, #0
    mov r8, #14
    beq .Lloc_006958
    str r5, [sp]
    ldr r0, [r4, #112]
    mov r3, r6
    mov r2, r7
    mov r1, #48
    bl sub_004218
    mov r0, #2
    strh r0, [r4, #118]

@ File offset 0x6950.
.Lloc_006950:
    str r8, [r4, #4]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6958.
.Lloc_006958:
    mov r5, #0
    str r5, [sp]
    ldr r0, [r4, #112]
    mov r3, r5
    mov r2, r5
    mov r1, #47
    bl sub_004218
    strh r5, [r4, #118]
    nop {0}
    b .Lloc_006950

@ File offset 0x6980.
.Lloc_006980:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    strb r3, [r0, #348]
    mov r4, r2
    mov r0, r2
    bl import_veneer_0006f0
    sub r1, r0, #512
    ldr r0, [r5, #112]
    subs r1, r1, #206
    beq .Lloc_0069fc
    mov r1, #0
    bl sub_009c54
    ldr r0, [r5, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_009ed0
    mov r0, #0
    mov r3, #0
    str r0, [sp]
    ldr r0, [r5, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    mov r0, #2
    b .Lloc_006a8c

@ File offset 0x69fc.
.Lloc_0069fc:
    mov r3, r4
    mov r2, r6
    mov r1, #49
    bl sub_00a810
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_00a4c8
    ldr r7, .Lloc_006a94
    mov r0, #15
    mov r6, #1
    mov r4, #0
    strb r0, [r5, #156]

@ File offset 0x6a2c.
.Lloc_006a2c:
    ldr r0, [r7, r4, lsl #2]
    ldr r2, [r5, #76]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_0006f8
    cmp r0, #0
    nop {0}
    beq .Lloc_006a60
    add r0, r5, r6
    mov r1, #16
    add r6, r6, #1
    strb r1, [r0, #156]
    b .Lloc_006a6c

@ File offset 0x6a60.
.Lloc_006a60:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_006a2c

@ File offset 0x6a6c.
.Lloc_006a6c:
    add r2, r5, r6
    mov r0, #17
    strb r0, [r2, #156]
    add r1, r6, #1
    mov r2, #0
    mov r0, r5
    bl sub_009da0
    mov r0, #1

@ File offset 0x6a8c.
.Lloc_006a8c:
    str r0, [r5, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6a94.
.Lloc_006a94:
    .fill 0x4, 1, 0x00

@ File offset 0x6a98.
.Lloc_006a98:
    push {r3, r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_006b18
    cmp r2, #0
    beq .Lloc_006ac4
    mov r3, #0
    ldr r0, .Lliteral_006c18
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210

@ File offset 0x6ac4.
.Lloc_006ac4:
    ldr r0, [r4, #316]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006adc
    bl import_veneer_0001e0
    str r5, [r4, #316]

@ File offset 0x6adc.
.Lloc_006adc:
    ldr r0, [r4, #320]
    cmp r0, #0
    beq .Lloc_006af0
    bl import_veneer_0001e0
    str r5, [r4, #320]

@ File offset 0x6af0.
.Lloc_006af0:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_0042c8
    ldr r0, [r4, #128]
    cmp r0, #0
    movne r1, #1
    blne import_veneer_000700
    mov r0, r4
    pop {r3, r4, r5, lr}
    b sub_004da8

@ File offset 0x6b18.
.Lloc_006b18:
    ldr r0, [r4, #108]
    cmp r0, #5
    beq .Lloc_006b54
    ldr r1, .Lloc_006c1c
    mov r2, sp
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #60]
    bl import_veneer_000708
    ldr r2, [sp]
    ldr r1, [r4, #316]
    lsl r2, r2, #2
    bl import_veneer_000710
    nop {0}
    nop {0}
    b .Lloc_006ac4

@ File offset 0x6b54.
.Lloc_006b54:
    ldr r0, [r4, #228]
    ldr r2, [r4, #200]
    mov r1, #0
    cmp r0, #0
    bls .Lloc_006bf0

@ File offset 0x6b68.
.Lloc_006b68:
    ldr r0, [r4, #108]
    add r3, r4, r0, lsl #2
    mov r0, #0
    ldr ip, [r3, #208]
    cmp ip, #0
    bls .Lloc_006bd8
    ldr r3, [r4, #320]
    add r3, r3, r1, lsl #1
    ldrh r3, [r3]

@ File offset 0x6b8c.
.Lloc_006b8c:
    ldr r5, [r2, r0, lsl #2]
    ldr r5, [r5]
    lsl r5, r5, #22
    lsr r5, r5, #22
    cmp r3, r5
    bne .Lloc_006bcc
    ldr r0, [r2, r0, lsl #2]
    lsl ip, r1, #20
    add ip, ip, #1048576
    bic ip, ip, #-1073741824
    ldr r3, [r0]
    bic r3, r3, #805306368
    bic r3, r3, #267386880
    orr r3, r3, ip
    str r3, [r0]
    b .Lloc_006bd8

@ File offset 0x6bcc.
.Lloc_006bcc:
    add r0, r0, #1
    cmp ip, r0
    bhi .Lloc_006b8c

@ File offset 0x6bd8.
.Lloc_006bd8:
    ldr r0, [r4, #108]
    add r1, r1, #1
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #208]
    cmp r0, r1
    bhi .Lloc_006b68

@ File offset 0x6bf0.
.Lloc_006bf0:
    ldr r0, [r4, #108]
    mov r2, #888
    add r1, r4, r0, lsl #2
    ldr r0, [r4, #60]
    ldr r1, [r1, #180]
    bl import_veneer_000718
    ldr r1, [r4, #108]
    add r1, r4, r1, lsl #2
    str r0, [r1, #208]
    b .Lloc_006ac4

@ File offset 0x6c18.
.Lliteral_006c18:
    .word 0x00050006

@ File offset 0x6c1c.
.Lloc_006c1c:
    .fill 0x4, 1, 0x00

@ File offset 0x6c20.
.type sub_006c20, %function
sub_006c20:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #76]
    bl import_veneer_000720
    cmp r0, #0
    mov r6, #0
    beq .Lloc_006ca0
    ldr r0, [r4, #28]
    mov r2, #3
    mov r1, r5
    bl import_veneer_000258
    ldr r1, .Lliteral_006cd4
    add r0, r0, r0, lsl #2
    and r2, r1, r0, lsl #1
    ldr r0, [r4, #76]
    mov r1, r5
    bl import_veneer_000728
    mov r3, #0
    ldr r0, .Lliteral_006cd8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    str r6, [sp]
    ldr r0, [r4, #112]
    mov r3, #0
    mov r2, r5
    mov r1, #14
    bl sub_009920
    mov r0, #4
    str r5, [r4, #360]
    b .Lloc_006cbc

@ File offset 0x6ca0.
.Lloc_006ca0:
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #17
    bl sub_009920
    mov r0, #2

@ File offset 0x6cbc.
.Lloc_006cbc:
    str r0, [r4, #4]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6cd4.
.Lliteral_006cd4:
    .word 0x0000ffff

@ File offset 0x6cd8.
.Lliteral_006cd8:
    .word 0x00050020

@ File offset 0x6cdc.
.type sub_006cdc, %function
sub_006cdc:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #28]
    mov r6, r1
    mov r4, #0
    mov r2, #13
    bl import_veneer_000258
    cmp r0, #0
    beq .Lloc_006d14
    cmp r6, #216
    beq .Lloc_006d34
    mov r0, #0
    mov r4, #1
    strb r0, [r5, #156]

@ File offset 0x6d14.
.Lloc_006d14:
    ldr r0, [r5, #28]
    mov r2, #9
    mov r1, r6
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_006d8c
    b .Lloc_006d54

@ File offset 0x6d34.
.Lloc_006d34:
    ldr r0, [r5, #68]
    bl import_veneer_000730
    cmp r0, #0
    movne r0, #2
    moveq r0, #1
    mov r4, #1
    strb r0, [r5, #156]
    b .Lloc_006d14

@ File offset 0x6d54.
.Lloc_006d54:
    uxth r0, r6
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    bne .Lloc_006d8c
    uxth r0, r6
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_006d8c
    add r1, r5, r4
    mov r0, #3
    add r4, r4, #1
    strb r0, [r1, #156]

@ File offset 0x6d8c.
.Lloc_006d8c:
    sub r0, r6, #768
    subs r0, r0, #79
    bne .Lloc_006da8
    add r1, r5, r4
    mov r0, #14
    add r4, r4, #1
    strb r0, [r1, #156]

@ File offset 0x6da8.
.Lloc_006da8:
    ldr r1, .Lloc_006de0
    ldr r0, [r5, #108]
    ldr r0, [r1, r0, lsl #2]
    add r1, r5, r4
    cmp r0, #7
    movne r0, #4
    moveq r0, #5
    strb r0, [r1, #156]
    add r0, r4, #1
    add r2, r5, r0
    mov r1, #17
    add r0, r4, #2
    strb r1, [r2, #156]
    pop {r4, r5, r6, pc}

@ File offset 0x6de0.
.Lloc_006de0:
    .fill 0x4, 1, 0x00

@ File offset 0x6de4.
.Lloc_006de4:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r6, #0
    mov r4, r6
    mov r8, r6
    ldr sl, .Lloc_006f08
    sub r9, sl, #12

@ File offset 0x6e00.
.Lloc_006e00:
    ldr r1, [sl, r4, lsl #2]
    ldr r0, [r5, #76]
    uxth r1, r1
    bl import_veneer_0006f8
    cmp r0, #0
    nop {0}
    beq .Lloc_006e68
    add r7, r9, r4, lsl #1
    ldr r0, [r5, #112]
    ldrh r1, [r7]
    bl sub_002c30
    str r8, [sp]
    ldr ip, [r5, #152]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000738
    add r1, r5, r6
    add r0, r6, #20
    strb r0, [r1, #156]
    ldrh r0, [r7]
    add r1, r5, r6, lsl #1
    add r1, r1, #256
    add r6, r6, #1
    strh r0, [r1, #110]

@ File offset 0x6e68.
.Lloc_006e68:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_006e00
    ldr r0, [r5, #112]
    mov r1, #39
    bl sub_00532c
    str r8, [sp]
    ldr ip, [r5, #152]
    mov r3, #1
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000738
    add r1, r5, r6
    mov r0, #17
    strb r0, [r1, #156]
    ldr r1, .Lloc_006f0c
    ldr r0, [r5, #152]
    mov r2, #3
    vldr s1, [r1]
    ldr r1, .Lloc_006f10
    vldr s0, [r1]
    mov r1, #0
    bl import_veneer_000740
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_004e74
    ldr r0, [r5, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r5, #112]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #0
    b sub_009ed0

@ File offset 0x6f08.
.Lloc_006f08:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow14DEFAULT_PUT_FYE (VA 0x0059833c)
@ File offset 0x6f0c.
.Lloc_006f0c:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow14DEFAULT_PUT_FXE (VA 0x00598338)
@ File offset 0x6f10.
.Lloc_006f10:
    .fill 0x4, 1, 0x00

@ File offset 0x6f14.
.type sub_006f14, %function
sub_006f14:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r3, #3
    mov r2, #4
    mov r9, r0
    mov sl, r1
    mov r1, #0
    add r0, r0, #4
    bl import_veneer_000638
    ldr r0, [r9, #164]
    ldrb r0, [r0]
    cmp r0, #4
    bne .Lloc_006f5c
    mov r3, #18
    mov r2, #85
    mov r1, #0
    add r0, r9, #4
    bl import_veneer_000638

@ File offset 0x6f5c.
.Lloc_006f5c:
    ldr r0, [r9, #164]
    ldrb r0, [r0]
    cmp r0, #2
    ldreq r8, .Lloc_0070a4
    ldrne r8, .Lloc_0070a8
    ldreq r7, .Lloc_0070ac
    ldrne r7, .Lloc_0070b0
    moveq r6, #4
    movne r6, #7
    add r0, r9, #4
    bl import_veneer_000380
    cmp r6, #0
    mov fp, #1
    mov r4, #0
    str r0, [sp, #4]
    bls .Lloc_007000

@ File offset 0x6f9c.
.Lloc_006f9c:
    add r5, r8, r4, lsl #3
    ldr r0, [sp, #4]
    ldr r2, [r5]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0007b8
    ldr r2, [r5]
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_0007c0
    str fp, [sp]
    ldr r2, [r5]
    ldr r0, [sp, #4]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0007c8
    str fp, [sp]
    ldr r2, [r7, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_006f9c

@ File offset 0x7000.
.Lloc_007000:
    cmp sl, #0
    mov r3, #1
    mov r2, sl
    beq .Lloc_007084
    mov r1, #0
    mov r0, r9
    bl sub_00a698

@ File offset 0x701c.
.Lloc_00701c:
    add r0, r9, #4
    bl import_veneer_000380
    str fp, [sp]
    ldr r1, [sp, #20]
    mov r5, r0
    ldr r0, .Lloc_0070b4
    mov r3, #1
    add r4, r0, r1, lsl #3
    mov r1, #0
    ldr r2, [r4]
    mov r0, r5
    bl import_veneer_000308
    str fp, [sp]
    ldr r2, [r4, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000308
    ldr r0, [sp, #24]
    cmp r0, #0
    beq .Lloc_00709c
    add sp, sp, #28
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #1
    b sub_00a5b0

@ File offset 0x7084.
.Lloc_007084:
    mov r1, #1
    mov r0, r9
    bl sub_00a698
    nop {0}
    nop {0}
    b .Lloc_00701c

@ File offset 0x709c.
.Lloc_00709c:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x70a4.
.Lloc_0070a4:
    .fill 0x4, 1, 0x00

@ File offset 0x70a8.
.Lloc_0070a8:
    .fill 0x4, 1, 0x00

@ File offset 0x70ac.
.Lloc_0070ac:
    .fill 0x4, 1, 0x00

@ File offset 0x70b0.
.Lloc_0070b0:
    .fill 0x4, 1, 0x00

@ File offset 0x70b4.
.Lloc_0070b4:
    .fill 0x4, 1, 0x00

@ File offset 0x70b8.
.Lloc_0070b8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r6, [r0, #230]
    ldrh r5, [r0, #232]
    add r0, r0, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    ldrh r2, [r4, #232]
    ldrh r1, [r4, #230]
    rsb r2, r2, #120
    sub r1, r1, #160
    vmov s1, r2
    vmov s0, r1
    add r1, r0, #28
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s0, s0
    vstmia r1, {s0-s1}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    strh r6, [r4, #230]
    strh r5, [r4, #232]
    pop {r4, r5, r6, pc}

@ File offset 0x7124.
.type sub_007124, %function
sub_007124:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #8
    add r0, r0, #4
    bl import_veneer_000380
    mov r5, r0
    mov r0, #1
    mov r3, r0
    str r0, [sp]
    mov r2, #31
    mov r1, #0
    mov r0, r5
    bl import_veneer_000308
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    add r0, r4, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    mov r1, r0
    ldr r2, .Lliteral_0071e8
    add r3, sp, #4
    mov r0, r6
    bl import_veneer_000470
    vldr s0, .Lliteral_0071ec
    mov r3, #0
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    ldrb r1, [r0, #68]
    mvn r2, #0
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, .Lliteral_0071f0
    mov r1, r3
    bl import_veneer_000210
    add r0, sp, #4
    bl import_veneer_0001f8
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x71e8.
.Lliteral_0071e8:
    .word 0x00000161

@ File offset 0x71ec.
.Lliteral_0071ec:
    .fill 0x4, 1, 0x00

@ File offset 0x71f0.
.Lliteral_0071f0:
    .word 0x00050016

@ File offset 0x71f4.
.type sub_0071f4, %function
sub_0071f4:
#ifdef CRO_USE_CPP
    cpp_body bag_field_access_at_0071f4_uint32, 0x20
#else
    add r1, r1, r1, lsl #2
    add r0, r0, r1, lsl #3
    ldr r0, [r0, #168]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    bx lr
#endif

@ File offset 0x7214.
.type sub_007214, %function
sub_007214:
#ifdef CRO_USE_CPP
    cpp_body bag_bound_reference_at_007214_uint32, 0x14
#else
    add r2, r2, r2, lsl #2
    add r2, r1, r2, lsl #3
    ldr r1, [r1, #136]
    ldr r2, [r2, #164]
    b import_veneer_0007d0
#endif

@ File offset 0x7228.
.type sub_007228, %function
sub_007228:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    uxth r1, r3
    mov r6, r2
    mov r0, r2
    bl import_veneer_0007b0
    mov r5, r0
    mov r0, r6
    bl import_veneer_0006a8
    cmp r0, r5
    moveq r0, #0
    beq .Lloc_0072b4
    mov r0, r6
    bl import_veneer_0006f0
    sub r1, r0, #256
    subs r1, r1, #237
    subne r1, r0, #512
    subsne r1, r1, #137
    beq .Lloc_007288
    sub r1, r0, #768
    subs r1, r1, #5
    movne r0, #1
    bne .Lloc_0072b4

@ File offset 0x7288.
.Lloc_007288:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000760
    ldr r0, [r4, #124]
    mov r2, r6
    mov r1, r7
    bl sub_007cd0
    ldr r0, [r4, #72]
    mov r1, r6
    bl import_veneer_000768
    mov r0, #0

@ File offset 0x72b4.
.Lloc_0072b4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x72b8.
.type sub_0072b8, %function
sub_0072b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    add r0, r0, #4
    bl import_veneer_000188
    mov r7, r0
    ldr r0, [r5, #164]
    mov r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    bne .Lloc_0072f4
    ldrb r0, [r0, #48]
    add r0, r0, #1
    cmp r0, #1
    bls .Lloc_007328

@ File offset 0x72f4.
.Lloc_0072f4:
    mov r2, r6
    mov r1, r4
    mov r0, r7
    bl import_veneer_0001f0
    ldr r0, [r5, #164]
    add r4, r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    ldrbeq r0, [r0, #48]
    addeq r0, r0, #1
    movne r0, #8
    cmp r0, r4
    bhi .Lloc_0072f4

@ File offset 0x7328.
.Lloc_007328:
    ldr r0, [r5, #252]
    mov r7, r6
    mov r4, r6
    ldrb r0, [r0]
    cmp r0, #0
    movne r7, #0
    ldr r0, [r5, #204]
    mov r1, r7
    bl import_veneer_0002f0
    ldr r0, [r5, #204]
    nop {0}
    bl import_veneer_000450
    mov r1, r7
    nop {0}
    bl import_veneer_0004a0
    cmp r4, #0
    nop {0}
    beq .Lloc_00737c
    ldr r0, [r5, #184]
    cmp r0, #0
    moveq r4, #0

@ File offset 0x737c.
.Lloc_00737c:
    ldr r0, [r5, #200]
    mov r2, #3
    mov r1, r4
    bl import_veneer_000390
    cmp r6, #0
    movne r0, #0
    strbne r0, [r5, #221]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x739c.
.type sub_00739c, %function
sub_00739c:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub sp, sp, #16
    mov r4, r0
    moveq r5, r0
    moveq r4, #0
    strb r1, [r0, #213]
    beq .Lloc_007438
    ldr r0, [r4, #204]
    mov r5, r1
    bl import_veneer_000450
    mov r6, r0
    add r2, sp, #12
    add r1, sp, #8
    bl import_veneer_000580
    ldr r1, [sp, #8]
    mov r0, r6
    bl import_veneer_0005e0
    mov r1, r0
    mov r2, r5
    mov r0, r4
    bl sub_00a448
    ldr r0, [r4, #204]
    bl import_veneer_000450
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    vldr s0, [sp, #4]
    ldr r2, [sp]
    ldr r1, [r4, #180]
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    add r0, r0, r2
    ldr r0, [r1, r0, lsl #2]
    ldr r0, [r0]
    bic r0, r0, #64512
    strh r0, [r4, #214]
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x7438.
.Lloc_007438:
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl sub_00a448
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_007438
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x745c.
.type sub_00745c, %function
sub_00745c:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    add r0, r4, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    mov r5, r0
    mov r2, #32
    mov r1, #0
    mov r0, r6
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_0074b8
    ldrb r0, [r5, #68]
    and r0, r0, #254
    strb r0, [r5, #68]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x74b8.
.Lloc_0074b8:
    add r4, r4, #240
    vldr s1, [r5, #28]
    vldr s0, [r5, #32]
    vldmia r4, {s2-s3}
    vadd.f32 s1, s1, s2
    vadd.f32 s0, s0, s3
    vstr s1, [r5, #28]
    vstr s0, [r5, #32]
    ldrb r0, [r5, #68]
    and r0, r0, #239
    orr r0, r0, #16
    strb r0, [r5, #68]
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x74f0.
.type sub_0074f0, %function
sub_0074f0:
    vmov s0, r2
    vldr s2, .Lliteral_00751c
    vldr s1, .Lliteral_007520
    vldr s3, .Lliteral_007524
    vldr s4, .Lliteral_007528
    vstr s3, [r0]
    vcvt.f32.u32 s0, s0
    vstr s4, [r0, #8]
    vmls.f32 s1, s0, s2
    vstr s1, [r0, #4]
    bx lr

@ File offset 0x751c.
.Lliteral_00751c:
    .word 0x41e00000

@ File offset 0x7520.
.Lliteral_007520:
    .word 0x428e0000

@ File offset 0x7524.
.Lliteral_007524:
    .word 0x429c0000

@ File offset 0x7528.
.Lliteral_007528:
    .fill 0x4, 1, 0x00

@ File offset 0x752c.
.type sub_00752c, %function
sub_00752c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, r2
    add r0, r1, #4
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_0075a4
    ldr r1, [r0, r4, lsl #2]
    mov r0, r7
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #12
    mov r0, r7
    bl import_veneer_000470
    mov r2, r0
    mov r1, r6
    mov r0, r5
    bl import_veneer_0007d0
    mov r0, sp
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x75a4.
.Lloc_0075a4:
    .fill 0x4, 1, 0x00

@ File offset 0x75a8.
.type sub_0075a8, %function
sub_0075a8:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    sub sp, sp, #8
    add r0, r0, #4
    bl import_veneer_000380
    mov r3, #0
    mov r6, r0
    mov r2, #31
    mov r1, r3
    bl import_veneer_0007d8
    mov r0, #1
    mov r3, r0
    str r0, [sp]
    mov r2, #32
    mov r1, #0
    mov r0, r6
    bl import_veneer_000308
    cmp r5, #0
    beq .Lloc_007670
    mov r2, #32
    mov r1, #0
    mov r0, r6
    bl import_veneer_0007c0
    vmov.f32 s16, s0
    add r0, r4, #4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    mov r1, #77
    bl import_veneer_0001c8
    add r0, r0, #28
    vldr s2, [r5]
    vldmia r0, {s0-s1}
    vsub.f32 s0, s2, s0
    vdiv.f32 s2, s0, s16
    vstr s2, [r4, #240]
    vldr s0, [r5, #4]
    vsub.f32 s0, s0, s1
    vdiv.f32 s1, s0, s16
    vstr s1, [r4, #244]

@ File offset 0x7650.
.Lloc_007650:
    add sp, sp, #8
    mov r3, #0
    vpop {d8}
    mvn r2, #0
    pop {r4, r5, r6, lr}
    mov r1, r3
    ldr r0, .Lliteral_007680
    b import_veneer_000210

@ File offset 0x7670.
.Lloc_007670:
    vldr s0, .Lliteral_007684
    vstr s0, [r4, #240]
    vstr s0, [r4, #244]
    b .Lloc_007650

@ File offset 0x7680.
.Lliteral_007680:
    .word 0x00050017

@ File offset 0x7684.
.Lliteral_007684:
    .fill 0x4, 1, 0x00

@ File offset 0x7688.
.type sub_007688, %function
sub_007688:
#ifdef CRO_USE_CPP
    cpp_body bag_bound_reference_at_007688_uint32, 0x14
#else
    add r2, r2, r2, lsl #2
    add r2, r1, r2, lsl #3
    ldr r1, [r1, #136]
    ldr r2, [r2, #168]
    b import_veneer_0007d0
#endif

@ File offset 0x769c.
.type sub_00769c, %function
sub_00769c:
#ifdef CRO_USE_CPP
    cpp_body bag_and_halfword_ea, 12
#else
    ldrh r0, [r0, #234]
    and r0, r0, #255
    bx lr
#endif

@ File offset 0x76a8.
.type sub_0076a8, %function
sub_0076a8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    sub sp, sp, #12
    mov r5, r1
    mov r7, r2
    mov r4, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    cmp r5, #28
    mov r8, r0
    ldrcc pc, [pc, r5, lsl #2]
    b sub_007a54

@ File offset 0x76e4.
.Lloc_0076e4:
    .fill 0x4, 1, 0x00

@ File offset 0x76e8.
.Lloc_0076e8:
    .fill 0x4, 1, 0x00

@ File offset 0x76ec.
.Lloc_0076ec:
    .fill 0x4, 1, 0x00

@ File offset 0x76f0.
.Lloc_0076f0:
    .fill 0x4, 1, 0x00

@ File offset 0x76f4.
.Lloc_0076f4:
    .fill 0x4, 1, 0x00

@ File offset 0x76f8.
.Lloc_0076f8:
    .fill 0x4, 1, 0x00

@ File offset 0x76fc.
.Lloc_0076fc:
    .fill 0x4, 1, 0x00

@ File offset 0x7700.
.Lloc_007700:
    .fill 0x4, 1, 0x00

@ File offset 0x7704.
.Lloc_007704:
    .fill 0x4, 1, 0x00

@ File offset 0x7708.
.Lloc_007708:
    .fill 0x4, 1, 0x00

@ File offset 0x770c.
.Lloc_00770c:
    .fill 0x4, 1, 0x00

@ File offset 0x7710.
.Lloc_007710:
    .fill 0x4, 1, 0x00

@ File offset 0x7714.
.Lloc_007714:
    .fill 0x4, 1, 0x00

@ File offset 0x7718.
.Lloc_007718:
    .fill 0x4, 1, 0x00

@ File offset 0x771c.
.Lloc_00771c:
    .fill 0x4, 1, 0x00

@ File offset 0x7720.
.Lloc_007720:
    .fill 0x4, 1, 0x00

@ File offset 0x7724.
.Lloc_007724:
    .fill 0x4, 1, 0x00

@ File offset 0x7728.
.Lloc_007728:
    .fill 0x4, 1, 0x00

@ File offset 0x772c.
.Lloc_00772c:
    .fill 0x4, 1, 0x00

@ File offset 0x7730.
.Lloc_007730:
    .fill 0x4, 1, 0x00

@ File offset 0x7734.
.Lloc_007734:
    .fill 0x4, 1, 0x00

@ File offset 0x7738.
.Lloc_007738:
    .fill 0x4, 1, 0x00

@ File offset 0x773c.
.Lloc_00773c:
    .fill 0x4, 1, 0x00

@ File offset 0x7740.
.Lloc_007740:
    .fill 0x4, 1, 0x00

@ File offset 0x7744.
.Lloc_007744:
    .fill 0x4, 1, 0x00

@ File offset 0x7748.
.Lloc_007748:
    .fill 0x4, 1, 0x00

@ File offset 0x774c.
.Lloc_00774c:
    .fill 0x4, 1, 0x00

@ File offset 0x7750.
.Lloc_007750:
    .fill 0x4, 1, 0x00

@ File offset 0x7754.
.type sub_007754, %function
sub_007754:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    ldr r2, [r4]
    mov r3, #3
    mov r0, r9
    bl import_veneer_000330
    mov r2, #99
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x779c.
.type sub_00779c, %function
sub_00779c:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #71
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x77c8.
.type sub_0077c8, %function
sub_0077c8:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #67
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x77f4.
.type sub_0077f4, %function
sub_0077f4:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #69
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7820.
.type sub_007820, %function
sub_007820:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #70
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x784c.
.type sub_00784c, %function
sub_00784c:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #68
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7878.
.type sub_007878, %function
sub_007878:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    nop {0}
    nop {0}
    b .Lloc_0078e4

@ File offset 0x7894.
.type sub_007894, %function
sub_007894:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    ldr r2, [r4]
    cmp r2, #0
    beq .Lloc_0078e4
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r3, #3
    mov r0, r9
    bl import_veneer_000330
    mov r2, #65
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x78e4.
.Lloc_0078e4:
    mov r2, #72
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7900.
.type sub_007900, %function
sub_007900:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #66
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x792c.
.type sub_00792c, %function
sub_00792c:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    ldr r0, .Lloc_007a84
    mov r3, #0
    mov r1, #1
    add r0, r0, r5, lsl #2
    ldr r2, [r0, #-48]
    mov r0, r9
    bl import_veneer_0007e0
    mov r2, #73
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7974.
.type sub_007974, %function
sub_007974:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005d8
    ldr r0, .Lloc_007a88
    mov r3, #0
    mov r1, #1
    add r0, r0, r5, lsl #2
    ldr r2, [r0, #-72]
    mov r0, r9
    bl import_veneer_0007e0
    ldr r0, [r4]
    cmp r0, #0
    ble .Lloc_0079f0
    ldr r0, [r4, #4]
    cmp r0, #0
    bge .Lloc_0079d4
    mov r2, #74
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x79d4.
.Lloc_0079d4:
    mov r2, #76
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x79f0.
.Lloc_0079f0:
    mov r2, #75
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7a0c.
.type sub_007a0c, %function
sub_007a0c:
    ldr r2, [r4]
    mov r1, #0
    mov r0, r9
    bl import_veneer_000440
    mov r2, #94
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7a38.
.type sub_007a38, %function
sub_007a38:
    mov r1, r0
    mov r2, #93
    mov r0, r9
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007a64

@ File offset 0x7a54.
.type sub_007a54, %function
sub_007a54:
    mov r1, r0
    mov r2, #86
    mov r0, r9
    bl import_veneer_000570

@ File offset 0x7a64.
.Lloc_007a64:
    add sp, sp, #12
    mov r1, r8
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x7a7c.
.type sub_007a7c, %function
sub_007a7c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7a84.
.Lloc_007a84:
    .fill 0x4, 1, 0x00

@ File offset 0x7a88.
.Lloc_007a88:
    .fill 0x4, 1, 0x00

@ File offset 0x7a8c.
.type sub_007a8c, %function
sub_007a8c:
#ifdef CRO_USE_CPP
    cpp_body bag_field_access_at_007a8c_uint32, 0x1c
#else
    add r1, r1, r1, lsl #2
    add r0, r0, r1, lsl #3
    ldr r0, [r0, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    bx lr
#endif

@ File offset 0x7aa8.
.type sub_007aa8, %function
sub_007aa8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r6, r1
    mov r7, r2
    add r0, r0, #4
    bl import_veneer_000188
    mov r8, r0
    ldr r0, [r5, #164]
    mov r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_007b0c

@ File offset 0x7ad8.
.Lloc_007ad8:
    mov r9, #1

@ File offset 0x7adc.
.Lloc_007adc:
    sub r0, r4, #1
    tst r6, r9, lsl r0
    beq .Lloc_007b60
    cmp r7, #0
    mov r1, r4
    mov r0, r8
    beq .Lloc_007b20
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    beq .Lloc_007b50
    b .Lloc_007b60

@ File offset 0x7b0c.
.Lloc_007b0c:
    ldrb r0, [r0, #48]
    add r0, r0, #1
    cmp r0, #1
    bhi .Lloc_007ad8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7b20.
.Lloc_007b20:
    nop {0}
    bl import_veneer_0005d0
    cmp r0, #0
    nop {0}
    beq .Lloc_007b60
    mov r2, #1
    mov r1, r4
    mov r0, r8
    bl import_veneer_000550
    nop {0}
    nop {0}
    b .Lloc_007b60

@ File offset 0x7b50.
.Lloc_007b50:
    mov r2, #1
    mov r1, r4
    mov r0, r8
    bl import_veneer_0005f8

@ File offset 0x7b60.
.Lloc_007b60:
    ldr r0, [r5, #164]
    add r4, r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    ldrbeq r0, [r0, #48]
    addeq r0, r0, #1
    movne r0, #8
    cmp r0, r4
    bhi .Lloc_007adc
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7b88.
.type sub_007b88, %function
sub_007b88:
    ldr r2, .Lloc_007bf0
    push {r4, lr}
    mov r0, #0
    ldr r3, [r2]
    cmp r3, r1
    movne r0, #1
    beq .Lloc_007bc4

@ File offset 0x7ba4.
.Lloc_007ba4:
    ldr r3, [r2, r0, lsl #2]
    cmp r3, r1
    beq .Lloc_007bc4
    add r3, r2, r0, lsl #2
    ldr r3, [r3, #4]
    cmp r3, r1
    bne .Lloc_007bc8
    add r0, r0, #1

@ File offset 0x7bc4.
.Lloc_007bc4:
    pop {r4, pc}

@ File offset 0x7bc8.
.Lloc_007bc8:
    add r0, r0, #2
    cmp r0, #7
    bcc .Lloc_007ba4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    mov r0, #0
    pop {r4, pc}

@ File offset 0x7bf0.
.Lloc_007bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x7bf4.
.type sub_007bf4, %function
sub_007bf4:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    add r6, r0, #256
    beq .Lloc_007c94
    mov ip, #1
    strh r2, [r6, #198]
    strb ip, [r0, #458]

@ File offset 0x7c10.
.Lloc_007c10:
    bics r1, r3, r1
    beq .Lloc_007cc4
    ldrh r4, [r6, #198]
    mov r5, r0
    bl import_veneer_000188
    mov r7, r0
    strh r4, [r6, #198]
    ldr r0, [r5, #140]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_007c90
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    bls .Lloc_007c90

@ File offset 0x7c4c.
.Lloc_007c4c:
    ldrsh r0, [r6, #198]
    sxth r1, r4
    cmp r0, r1
    ldrbeq r0, [r5, #458]
    cmpeq r0, #1
    beq .Lloc_007ca8
    mov r2, #0
    mov r1, r4
    mov r0, r7
    bl import_veneer_0001f0

@ File offset 0x7c74.
.Lloc_007c74:
    ldr r0, [r5, #140]
    add r4, r4, #1
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r4
    nop {0}
    bhi .Lloc_007c4c

@ File offset 0x7c90.
.Lloc_007c90:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7c94.
.Lloc_007c94:
    mov ip, #6
    mov r2, #0
    strh ip, [r6, #198]
    strb r2, [r0, #458]
    b .Lloc_007c10

@ File offset 0x7ca8.
.Lloc_007ca8:
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_007c74

@ File offset 0x7cc4.
.Lloc_007cc4:
    ldrsh r1, [r6, #198]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_00b3b4

@ File offset 0x7cd0.
.type sub_007cd0, %function
sub_007cd0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    mov r0, r2
    bl import_veneer_000270
    mov r7, r0
    mov r0, r6
    bl import_veneer_0002d0
    mov r6, r0
    add r4, r4, r5, lsl #2
    mov r2, r6
    ldr r0, [r4, #396]
    mov r1, r7
    bl import_veneer_0007e8
    ldr r0, [r4, #420]
    mov r2, r6
    mov r1, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0007e8

@ File offset 0x7d20.
.type sub_007d20, %function
sub_007d20:
    push {lr}
    sub sp, sp, #12
    mov r3, #0
    str r3, [sp]
    str r3, [sp, #4]
    str r3, [sp, #8]
    add r3, r1, r1, lsl #2
    add r3, r0, r3, lsl #3
    ldr r0, [r0, #148]
    ldr r3, [r3, #164]
    bl import_veneer_0002f8
    add sp, sp, #12
    pop {pc}

@ File offset 0x7d54.
.type sub_007d54, %function
sub_007d54:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    add r0, r0, #4
    bl import_veneer_000380
    mov r8, r0
    mov r1, #1
    bl import_veneer_000438
    mov r7, r0
    sub r0, r5, #22
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_007ee0

@ File offset 0x7d8c.
.Lloc_007d8c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d90.
.Lloc_007d90:
    .fill 0x4, 1, 0x00

@ File offset 0x7d94.
.Lloc_007d94:
    .fill 0x4, 1, 0x00

@ File offset 0x7d98.
.Lloc_007d98:
    .fill 0x4, 1, 0x00

@ File offset 0x7d9c.
.Lloc_007d9c:
    .fill 0x4, 1, 0x00

@ File offset 0x7da0.
.Lloc_007da0:
    .fill 0x4, 1, 0x00

@ File offset 0x7da4.
.type sub_007da4, %function
sub_007da4:
    mov r0, r6
    bl import_veneer_0006f0
    sub r1, r0, #512
    subs r1, r1, #206
    bne .Lloc_007e20
    mov r0, r6
    bl import_veneer_0006a8
    cmp r0, #3
    nop {0}
    beq .Lloc_007e04
    cmp r0, #2
    beq .Lloc_007de8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0x7de8.
.Lloc_007de8:
    mov r2, #109
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7e04.
.Lloc_007e04:
    mov r2, #110
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7e20.
.Lloc_007e20:
    mov r2, r6
    mov r1, #0
    mov r0, r8
    bl import_veneer_0005d8
    mov r2, #100
    mov r1, r7
    mov r0, r8
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7e4c.
.type sub_007e4c, %function
sub_007e4c:
    mov r2, #103
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7e68.
.type sub_007e68, %function
sub_007e68:
    mov r2, #104
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7e84.
.type sub_007e84, %function
sub_007e84:
    mov r2, #105
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7ea0.
.type sub_007ea0, %function
sub_007ea0:
    mov r2, #101
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_007ecc

@ File offset 0x7ebc.
.type sub_007ebc, %function
sub_007ebc:
    mov r2, #102
    mov r1, r7
    mov r0, r8
    bl import_veneer_000570

@ File offset 0x7ecc.
.Lloc_007ecc:
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x7ee0.
.Lloc_007ee0:
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x7ef8.
.type sub_007ef8, %function
sub_007ef8:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    sub sp, sp, #12
    mov r5, r1
    bl import_veneer_000450
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    ldr r0, [r4, #40]
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_007f50
    vldr s0, [sp, #4]
    ldr r0, [r4, #80]
    ldr r2, [sp]
    vcvt.u32.f32 s0, s0
    mov r1, r5
    vmov r3, s0
    bl import_veneer_0007f0

@ File offset 0x7f48.
.Lloc_007f48:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7f50.
.Lloc_007f50:
    ldrb r1, [r0, #48]
    cmp r1, r5
    bls .Lloc_007f48
    mov r1, #22
    ldr r2, [sp]
    add r1, r1, r5, lsl #3
    mov r3, #61440
    ldrh ip, [r0, r1]
    and r2, r3, r2, lsl #12
    bic r3, ip, #61440
    orr r2, r2, r3
    strh r2, [r0, r1]
    vldr s0, [sp, #4]
    and r3, r2, #61440
    ldr r0, [r4, #40]
    vcvt.u32.f32 s0, s0
    vmov r2, s0
    bic r2, r2, #61440
    orr r2, r2, r3
    strh r2, [r0, r1]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7fa8.
.type sub_007fa8, %function
sub_007fa8:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #24
    mov r5, r0
    bl import_veneer_000380
    str r0, [sp, #8]
    mov r0, r5
    bl import_veneer_000188
    str r0, [sp, #16]
    ldr r0, [sp, #8]
    mov r1, #1
    bl import_veneer_000438
    ldr r8, .Lloc_00866c
    mov r4, #0
    mov sl, r4
    mov r9, #1
    str r0, [sp, #12]

@ File offset 0x7fe8.
.Lloc_007fe8:
    ldr r0, [sp, #28]
    and r1, r4, #255
    bl import_veneer_0007f8
    movs r6, r0
    nop {0}
    beq .Lloc_0084b8
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_000440
    mov r2, #2
    ldrd r0, [sp, #8]
    bl import_veneer_000448
    mov fp, #47
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    add r3, sp, #8
    mov r1, r7
    ldm r3, {r0, r2}
    bl import_veneer_000800
    ldr r0, [sp, #28]
    and r1, r4, #255
    bl import_veneer_000808
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #0
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_000330
    mov r2, #15
    ldrd r0, [sp, #8]
    bl import_veneer_000448
    mov fp, #51
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    add r3, sp, #8
    mov r1, r7
    ldm r3, {r0, r2}
    bl import_veneer_000800
    ldr r0, [sp, #28]
    and r1, r4, #255
    bl import_veneer_000810
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #0
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_000330
    mov r2, #15
    ldrd r0, [sp, #8]
    bl import_veneer_000448
    mov fp, #53
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    add r3, sp, #8
    mov r1, r7
    ldm r3, {r0, r2}
    bl import_veneer_000800
    mov fp, #49
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    ldrb r0, [r7, #68]
    mov r1, #0
    and r0, r0, #254
    orr r0, r0, #1
    strb r0, [r7, #68]
    ldr r0, [sp, #8]
    bl import_veneer_0001b0
    mov r7, r0
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #57
    mov r0, r7
    bl import_veneer_000230
    mov r1, r0
    ldr r2, .Lliteral_008670
    mov r3, sp
    mov r0, r7
    bl import_veneer_000320
    mov r7, r0
    mov r0, r6
    bl import_veneer_000818
    mov r1, r0
    ldr r0, [r5, #144]
    mov r2, r7
    bl import_veneer_000820
    mov r0, sp
    nop {0}
    bl import_veneer_0001f8
    mov fp, #57
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000470
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    ldrb r1, [r7, #68]
    mov r2, #1
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r7, #68]
    ldr r0, [sp, #16]
    mov r1, r4
    bl import_veneer_0005f8

@ File offset 0x8394.
.Lloc_008394:
    mov r0, r5
    bl import_veneer_000380
    cmp r6, #0
    mov r7, r0
    beq .Lloc_008640
    mov r0, r6
    bl import_veneer_000818
    ldr r1, .Lloc_008674
    add r2, r4, r4, lsl #3
    mov r3, #1
    add r1, r1, r2, lsl #3
    ldr r2, [r1, r0, lsl #2]
    mov r1, #0
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000308

@ File offset 0x83d4.
.Lloc_0083d4:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_007fe8
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_0001b0
    mov r4, r0
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    ldr r1, .Lliteral_008678
    str r0, [sp]
    mov r0, r4
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #372
    mov r0, r4
    bl import_veneer_000238
    mov r4, r0
    mov r1, r0
    ldr r0, [sp, #8]
    ldr r2, [sp, #32]
    bl import_veneer_000260
    ldrb r1, [r4, #68]
    mov r0, sp
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r4, #68]
    bl import_veneer_0001f8
    ldr r0, [r5, #148]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000390
    mov r1, #0
    mov r0, r5
    bl sub_00ac0c
    mvn r0, #0
    strh r0, [r5, #152]
    ldr r0, [sp, #8]
    mov r2, #1
    mov r1, #0
    bl import_veneer_0003e8
    ldr r2, [r5, #160]
    mov r1, #1
    mov r0, r5
    ldrb r2, [r2]
    cmp r2, #0
    movne r1, #0
    bl import_veneer_0002f0
    add r1, r5, #128
    mov r0, r5
    bl import_veneer_0002e8
    strb r9, [r5, #156]
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x84b8.
.Lloc_0084b8:
    mov fp, #47
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    ldr r0, [sp, #8]
    mov r1, r7
    mov r2, #16
    bl import_veneer_000260
    mov fp, #49
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    ldrb r1, [r7, #68]
    mov fp, #57
    mov r0, r5
    and r1, r1, #254
    strb r1, [r7, #68]
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    ldr r1, [r8, r4, lsl #2]
    nop {0}
    bl import_veneer_0001c8
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b0
    add r3, sp, #4
    mov r2, fp
    mov r1, r7
    bl import_veneer_000470
    mov r7, r0
    add r0, sp, #4
    bl import_veneer_0001f8
    ldrb r1, [r7, #68]
    mov r2, #1
    and r1, r1, #254
    strb r1, [r7, #68]
    ldr r0, [sp, #16]
    mov r1, r4
    bl import_veneer_000550
    nop {0}
    nop {0}
    b .Lloc_008394

@ File offset 0x8640.
.Lloc_008640:
    ldr r0, .Lloc_008674
    add r1, r4, r4, lsl #3
    str r9, [sp]
    ldr r2, [r0, r1, lsl #3]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_0083d4

@ File offset 0x866c.
.Lloc_00866c:
    .fill 0x4, 1, 0x00

@ File offset 0x8670.
.Lliteral_008670:
    .word 0x0000015b

@ File offset 0x8674.
.Lloc_008674:
    .fill 0x4, 1, 0x00

@ File offset 0x8678.
.Lliteral_008678:
    .word 0x0000011e

@ File offset 0x867c.
.type sub_00867c, %function
sub_00867c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_0087f4
    ldrh r0, [r4, #118]
    mov r8, #1
    mov r7, #0
    cmp r0, #0
    beq .Lloc_008848
    cmp r0, #1
    beq .Lloc_0086c8
    cmp r0, #2
    beq .Lloc_0087fc
    cmp r0, #3
    bne .Lloc_008848
    b .Lloc_008834

@ File offset 0x86c8.
.Lloc_0086c8:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    lslne r5, r0, #22
    ldr r0, [r4, #124]
    lsrne r5, r5, #22
    moveq r5, r7
    bl sub_009348
    mov r9, r0
    ldr r0, [r4, #40]
    and r1, r9, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov sl, r0
    nop {0}
    bl import_veneer_0001a8
    mov r6, r0
    uxth r1, r5
    mov r0, sl
    bl import_veneer_000828
    ldr r0, [r4, #124]
    mov r2, sl
    mov r1, r9
    bl sub_000eb4
    cmp r6, #0
    nop {0}
    beq .Lloc_008758
    mov r3, #1
    uxth r1, r6
    ldr r0, [r4, #60]
    mov r2, r3
    bl import_veneer_000830
    mov r1, r6
    mov r0, r4
    bl sub_0094d0

@ File offset 0x8758.
.Lloc_008758:
    uxth r1, r5
    mov r2, #1
    mov r0, r4
    bl sub_00a080
    ldr r0, [r4, #124]
    nop {0}
    bl sub_009348
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r6, r0
    nop {0}
    bl import_veneer_0001a8
    mov r9, r0
    mov r3, r0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_007228
    cmp r0, #0
    nop {0}
    beq .Lloc_008848
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r5
    mov r1, #1
    bl sub_007bf4
    mov r3, #6
    mov r2, r9
    mov r1, r5
    mov r0, r4
    str r7, [sp]
    bl sub_008d48
    strh r7, [r4, #118]
    mov r0, #12
    strb r8, [r4, #284]
    str r0, [r4, #4]

@ File offset 0x87f4.
.Lloc_0087f4:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x87fc.
.Lloc_0087fc:
    mov r2, #18
    strb r2, [r4, #156]
    mov r0, #19
    strb r0, [r4, #157]
    mov r1, #2
    mov r2, #1
    mov r0, r4
    bl sub_009da0
    mov r1, #27
    mov r0, #3
    strb r1, [r4, #251]
    strh r0, [r4, #118]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8834.
.Lloc_008834:
    ldrb r0, [r4, #251]
    cmp r0, #18
    beq .Lloc_008880
    cmp r0, #19
    bne .Lloc_0087f4

@ File offset 0x8848.
.Lloc_008848:
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #3
    beq .Lloc_008938
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    strh r7, [r4, #118]
    str r8, [r4, #4]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8880.
.Lloc_008880:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    nop {0}
    nop {0}
    bl import_veneer_0001a8
    mov r5, r0
    nop {0}
    bl import_veneer_000838
    cmp r0, #0
    nop {0}
    bne .Lloc_0088d8
    uxth r1, r5
    ldr r0, [r4, #60]
    mov r2, #1
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_008914

@ File offset 0x88d8.
.Lloc_0088d8:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    str r7, [sp]
    mov r2, r5
    mov r1, #11
    lslne r3, r0, #22
    ldr r0, [r4, #112]
    lsrne r3, r3, #22
    moveq r3, r7
    bl sub_009920
    strh r8, [r4, #118]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8914.
.Lloc_008914:
    mov r3, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #9
    bl sub_009920
    strh r7, [r4, #118]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8938.
.Lloc_008938:
    mov r3, #0
    strh r7, [r4, #118]
    mov r2, r3
    mov r1, r3
    mov r0, r4
    str r7, [sp]
    str r7, [sp, #4]
    bl sub_008c14
    add sp, sp, #8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r0, r0

@ File offset 0x8968.
.type sub_008968, %function
sub_008968:
    push {r4, lr}
    ldr r0, [r0, #40]
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_008990
    ldr r0, .Lloc_008a00
    ldr r0, [r0, #4]
    tst r0, #1
    beq .Lloc_0089ac
    b .Lloc_0089e4

@ File offset 0x8990.
.Lloc_008990:
    ldrb r0, [r0, #48]
    cmp r0, #4
    beq .Lloc_0089fc
    bl import_veneer_0006c8
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000848

@ File offset 0x89ac.
.Lloc_0089ac:
    ldr r0, .Lloc_008a04
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0089e4
    ldr r0, .Lloc_008a0c
    vldr s0, .Lliteral_008a08
    vldr s1, .Lliteral_008a10
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_008a04
    bl import_veneer_000378

@ File offset 0x89e4.
.Lloc_0089e4:
    nop {0}
    bl import_veneer_0006c8
    ldr r2, .Lloc_008a0c
    pop {r4, lr}
    mov r1, #4
    b import_veneer_000850

@ File offset 0x89fc.
.Lloc_0089fc:
    pop {r4, pc}

@ File offset 0x8a00.
.Lloc_008a00:
    .fill 0x4, 1, 0x00

@ File offset 0x8a04.
.Lloc_008a04:
    .fill 0x4, 1, 0x00

@ File offset 0x8a08.
.Lliteral_008a08:
    .fill 0x4, 1, 0x00

@ File offset 0x8a0c.
.Lloc_008a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x8a10.
.Lliteral_008a10:
    .word 0x437f0000

@ File offset 0x8a14.
.type sub_008a14, %function
sub_008a14:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    mov r8, r2
    ldr r6, [sp, #32]
    mov r7, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov sl, r0
    mov r1, #1
    bl import_veneer_000438
    mov r9, r0
    sub r0, r5, #29
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_008bfc

@ File offset 0x8a54.
.Lloc_008a54:
    .fill 0x4, 1, 0x00

@ File offset 0x8a58.
.Lloc_008a58:
    .fill 0x4, 1, 0x00

@ File offset 0x8a5c.
.Lloc_008a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x8a60.
.Lloc_008a60:
    .fill 0x4, 1, 0x00

@ File offset 0x8a64.
.Lloc_008a64:
    .fill 0x4, 1, 0x00

@ File offset 0x8a68.
.Lloc_008a68:
    .fill 0x4, 1, 0x00

@ File offset 0x8a6c.
.Lloc_008a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x8a70.
.type sub_008a70, %function
sub_008a70:
    mov r2, #113
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    nop {0}
    nop {0}
    b .Lloc_008be8

@ File offset 0x8a8c.
.type sub_008a8c, %function
sub_008a8c:
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_0005d8
    mov r2, r7
    mov r1, #1
    mov r0, sl
    bl import_veneer_000440
    mov r2, #114
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_008be8

@ File offset 0x8ac8.
.type sub_008ac8, %function
sub_008ac8:
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_0005d8
    mov r2, r7
    mov r1, #1
    mov r0, sl
    bl import_veneer_000440
    mov r2, #115
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_008be8

@ File offset 0x8b04.
.type sub_008b04, %function
sub_008b04:
    mov r2, r7
    mov r1, #0
    mov r0, sl
    bl import_veneer_000440
    mov r2, #116
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_008be8

@ File offset 0x8b30.
.type sub_008b30, %function
sub_008b30:
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_0005d8
    mov r2, r7
    mov r1, #1
    mov r0, sl
    bl import_veneer_000440
    mov r2, #117
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_008be8

@ File offset 0x8b6c.
.type sub_008b6c, %function
sub_008b6c:
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_0005d8
    mov r2, r7
    mov r1, #1
    mov r0, sl
    bl import_veneer_000440
    mov r2, r6
    mov r1, #2
    mov r0, sl
    bl import_veneer_000440
    mov r2, #118
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_008be8

@ File offset 0x8bb8.
.type sub_008bb8, %function
sub_008bb8:
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_0005d8
    mov r2, r7
    mov r1, #1
    mov r0, sl
    bl import_veneer_000440
    mov r2, #119
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448

@ File offset 0x8be8.
.Lloc_008be8:
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x8bfc.
.Lloc_008bfc:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x8c14.
.type sub_008c14, %function
sub_008c14:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    add r0, sp, #32
    mov r9, r1
    ldm r0, {r5, r6}
    mov r7, r2
    ldr r0, [r4, #112]
    mov r8, r3
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #40]
    strb r9, [r0, #74]
    ldr r0, [r4, #40]
    strh r7, [r0, #68]
    ldr r0, [r4, #40]
    strh r8, [r0, #70]
    ldr r0, [r4, #40]
    strh r5, [r0, #76]
    ldr r0, [r4, #40]
    strh r6, [r0, #72]
    ldr r0, [r4, #40]
    ldrb r1, [r0]
    cmp r1, #2
    ldr r1, [r4, #108]
    strheq r1, [r0, #66]
    beq .Lloc_008cac
    ldr r2, .Lloc_008cdc
    ldr r1, [r2, r1, lsl #2]
    uxth r1, r1
    strh r1, [r0, #66]
    ldr r0, [r4, #80]
    bl import_veneer_000858

@ File offset 0x8cac.
.Lloc_008cac:
    ldr r1, [r4, #108]
    mov r0, r4
    bl sub_007ef8
    ldr r0, [r4, #112]
    nop {0}
    mov r0, r0
    ldr r0, [r4, #128]
    cmp r0, #0
    blne import_veneer_000860
    mov r0, #23
    str r0, [r4, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8cdc.
.Lloc_008cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x8ce0.
.type sub_008ce0, %function
sub_008ce0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #223]
    cmp r0, #0
    bne .Lloc_008d3c
    add r0, r4, #4
    bl import_veneer_000380
    bl import_veneer_000868
    ldrb r2, [r4, #222]
    mov r1, #1
    orrs r3, r2, r0
    strbeq r1, [r4, #223]
    beq .Lloc_008d3c
    cmp r2, #1
    cmpeq r0, #4
    movne r0, #1
    bne .Lloc_008d40
    mov r3, #0
    strb r1, [r4, #223]
    ldr r0, .Lliteral_008d44
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210

@ File offset 0x8d3c.
.Lloc_008d3c:
    mov r0, #0

@ File offset 0x8d40.
.Lloc_008d40:
    pop {r4, pc}

@ File offset 0x8d44.
.Lliteral_008d44:
    .word 0x0005000e

@ File offset 0x8d48.
.type sub_008d48, %function
sub_008d48:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    add r4, r0, #260
    mov r7, r1
    ldr r0, [r0, #40]
    ldr r8, [sp, #32]
    mov r9, r2
    mov r6, r3
    ldr r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0005c0
    str r0, [r4]
    strh r9, [r4, #4]
    strh r7, [r4, #6]
    ldr r0, [r5, #40]
    and r1, r7, #255
    ldr r0, [r0, #4]
    bl import_veneer_000798
    cmp r6, #6
    strb r0, [r4, #8]
    bcs .Lloc_008dcc
    ldr r0, [r5, #40]
    and r1, r6, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    str r0, [r4, #12]
    strh r8, [r4, #16]
    strh r6, [r4, #18]
    ldr r0, [r5, #40]
    and r1, r6, #255
    ldr r0, [r0, #4]
    bl import_veneer_000798
    b .Lloc_008de0

@ File offset 0x8dcc.
.Lloc_008dcc:
    mov r0, #0
    str r0, [r4, #12]
    mov r1, #6
    strh r0, [r4, #16]
    strh r1, [r4, #18]

@ File offset 0x8de0.
.Lloc_008de0:
    strb r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8de8.
.type sub_008de8, %function
sub_008de8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub r0, r1, #38
    cmp r0, #4
    mov r4, r1
    bcc .Lloc_008e18
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x8e18.
.Lloc_008e18:
    add r0, r5, #4
    bl import_veneer_000380
    mov r7, r0
    mov r1, #1
    bl import_veneer_000438
    mov r6, r0
    ldr r0, .Lloc_008e5c
    mov r1, r6
    add r0, r0, r4, lsl #2
    ldr r2, [r0, #-152]
    mov r0, r7
    bl import_veneer_000570
    mov r1, r6
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x8e5c.
.Lloc_008e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x8e60.
.Lloc_008e60:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r6, r1
    sub sp, sp, #52
    mov r5, r2
    ldr r0, [r0, #40]
    mov r8, r3
    and r1, r1, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    movs r7, r0
    beq .Lloc_008f00
    mov r1, #2
    bl import_veneer_0006e8
    cmp r0, #0
    mov r9, #0
    mov sl, #2
    mov fp, #3
    beq .Lloc_008f1c
    mov r3, #0
    str r9, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    cmp r8, #0
    beq .Lloc_009028
    b .Lloc_00901c

@ File offset 0x8f00.
.Lloc_008f00:
    add sp, sp, #52
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x8f1c.
.Lloc_008f1c:
    ldr r0, [r5]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_000870
    cmp r0, #0
    nop {0}
    beq .Lloc_009038
    ldr r0, [r5]
    lsl r5, r0, #22
    lsr r5, r5, #22
    mov r0, r5
    bl import_veneer_0002b0
    str r0, [sp, #4]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r1, [sp, #4]
    mov r0, r7
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_008fc0
    str r9, [sp]
    ldr r0, [r4, #112]
    ldr r3, [sp, #4]
    mov r2, r7
    mov r1, #31
    bl sub_008a14
    cmp r8, #0
    nop {0}
    beq .Lloc_009028
    b .Lloc_00901c

@ File offset 0x8fc0.
.Lloc_008fc0:
    uxth r0, r5
    bl import_veneer_0002c0
    mov r1, r0
    mov r0, r7
    bl import_veneer_0002c8
    cmp r0, #0
    str r9, [sp]
    ldr r0, [r4, #112]
    beq .Lloc_009000
    mov r3, #0
    mov r2, r3
    mov r1, #29
    bl sub_008a14
    mov r0, #13
    nop {0}
    b .Lloc_009198

@ File offset 0x9000.
.Lloc_009000:
    ldr r3, [sp, #4]
    mov r2, r7
    mov r1, #30
    bl sub_008a14
    cmp r8, #0
    nop {0}
    beq .Lloc_009028

@ File offset 0x901c.
.Lloc_00901c:
    str sl, [r4, #4]
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9028.
.Lloc_009028:
    str fp, [r4, #4]!
    str r6, [r4, #116]
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9038.
.Lloc_009038:
    ldr r1, [r5]
    mov r0, r7
    add r3, sp, #4
    mov r2, sp
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000878
    cmp r0, #0
    nop {0}
    beq .Lloc_009090
    stm sp, {r6, r9}
    ldr r0, [r5]
    mov r3, #0
    mov r1, #3
    lsl r2, r0, #22
    mov r0, r4
    lsr r2, r2, #22
    bl sub_008c14
    add sp, sp, #52
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_008968

@ File offset 0x9090.
.Lloc_009090:
    ldr r1, [r5]
    lsl r1, r1, #22
    lsr r1, r1, #22
    sub r0, r1, #512
    subs r0, r0, #133
    bne .Lloc_009118
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r0, r7
    nop {0}
    bl import_veneer_0006a8
    mov r5, r0
    mov r0, r7
    bl import_veneer_0006f0
    mov r1, r5
    nop {0}
    bl import_veneer_000880
    nop {0}
    nop {0}
    bl import_veneer_000888
    cmp r0, #2
    nop {0}
    bne .Lloc_0091a4
    b .Lloc_009158

@ File offset 0x9118.
.Lloc_009118:
    mov r2, r7
    mov r0, r4
    bl sub_00eafc
    cmp r0, #0
    nop {0}
    beq .Lloc_0091dc
    str r8, [sp]
    ldr r0, [r5]
    mov r3, r6
    mov r2, r7
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00d80c
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9158.
.Lloc_009158:
    mov r0, r7
    bl import_veneer_000890
    cmp r0, #2
    nop {0}
    beq .Lloc_0091a4
    cmp r0, #0
    beq .Lloc_0091c8
    mov r0, #26
    bl import_veneer_000898
    strb r0, [r4, #252]

@ File offset 0x9180.
.Lloc_009180:
    and r3, r0, #255
    ldr r0, [r4, #112]
    mov r2, r7
    mov r1, #20
    bl sub_004f84
    mov r0, #11

@ File offset 0x9198.
.Lloc_009198:
    str r0, [r4, #4]
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x91a4.
.Lloc_0091a4:
    mov r3, #0
    str r9, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    str sl, [r4, #4]
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x91c8.
.Lloc_0091c8:
    mov r0, #27
    bl import_veneer_000898
    strb r0, [r4, #252]
    nop {0}
    b .Lloc_009180

@ File offset 0x91dc.
.Lloc_0091dc:
    ldr r0, [r5]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00921c
    ldr r0, [r5]
    add sp, sp, #52
    mov r3, r8
    mov r2, r7
    lsl r1, r0, #22
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    lsr r1, r1, #22
    b .Lloc_0068c0

@ File offset 0x921c.
.Lloc_00921c:
    ldr r1, [r5]
    lsl sl, r1, #22
    lsr sl, sl, #22
    sub r0, sl, #768
    subs r0, r0, #79
    bne .Lloc_009250
    add sp, sp, #52
    mov r3, r8
    mov r2, r7
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b .Lloc_006980

@ File offset 0x9250.
.Lloc_009250:
    mov r1, #0
    add r0, sp, #8
    bl import_veneer_0008a0
    ldr r0, [r4, #28]
    add r2, sp, #8
    mov r1, sl
    bl import_veneer_0008a8
    add r0, sp, #8
    nop {0}
    bl import_veneer_0008b0
    cmp r0, #0
    nop {0}
    beq .Lloc_009318
    add r0, sp, #8
    bl import_veneer_0008b8
    cmp r0, #27
    ldr r0, [r4, #144]
    beq .Lloc_009300
    mov r2, #56
    mov r1, r7
    bl sub_007fa8

@ File offset 0x92a4.
.Lloc_0092a4:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00a5b0
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    strh r9, [r4, #118]
    mov r0, #10
    strb r8, [r4, #348]
    str r0, [r4, #4]
    add r0, sp, #8
    bl import_veneer_0008c0
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9300.
.Lloc_009300:
    mov r2, #55
    mov r1, r7
    bl sub_007fa8
    nop {0}
    nop {0}
    b .Lloc_0092a4

@ File offset 0x9318.
.Lloc_009318:
    mov r0, #4
    stm sp, {r0, r8}
    mov r3, r6
    mov r2, r7
    mov r1, sl
    mov r0, r4
    bl sub_00bea0
    add r0, sp, #8
    nop {0}
    bl import_veneer_0008c0
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9348.
.type sub_009348, %function
sub_009348:
#ifdef CRO_USE_CPP
    cpp_body bag_get_signed_halfword_1c6, 12
#else
    add r0, r0, #256
    ldrsh r0, [r0, #198]
    bx lr
#endif

@ File offset 0x9354.
.type sub_009354, %function
sub_009354:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #44
    mov r5, r0
    mov r4, r1
    mov r1, #0
    mov r0, sp
    bl import_veneer_0008a0
    ldr r0, [r5, #28]
    mov r2, sp
    mov r1, r4
    bl import_veneer_0008a8
    mov r0, sp
    bl import_veneer_0008c8
    cmp r0, #0
    beq .Lloc_0093d8
    ldr r0, [r5, #40]
    mov r6, r4
    mov r4, #0
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, #0
    bls .Lloc_009444

@ File offset 0x93ac.
.Lloc_0093ac:
    ldr r0, [r5, #40]
    and r1, r4, #255
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r7, r0
    mov r1, #2
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    bne .Lloc_009428
    b .Lloc_0093ec

@ File offset 0x93d8.
.Lloc_0093d8:
    mov r0, sp
    bl import_veneer_0008c0
    add sp, sp, #44
    mov r0, #2
    pop {r4, r5, r6, r7, pc}

@ File offset 0x93ec.
.Lloc_0093ec:
    ldr r3, [r5, #28]
    mov r2, #0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    beq .Lloc_009428
    cmn r4, #1
    beq .Lloc_009444
    mov r0, sp
    bl import_veneer_0008c0
    add sp, sp, #44
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9428.
.Lloc_009428:
    ldr r0, [r5, #40]
    add r4, r4, #1
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, r4
    nop {0}
    bhi .Lloc_0093ac

@ File offset 0x9444.
.Lloc_009444:
    mov r0, sp
    bl import_veneer_0008c0
    add sp, sp, #44
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9458.
.type sub_009458, %function
sub_009458:
    push {r4, r5, r6, r7, lr}
    mov r5, r1
    sub sp, sp, #12
    ldr r1, [r0, #108]
    mov r7, r2
    mov r6, r3
    mov r4, r0
    bl sub_007ef8
    add r0, r4, r5, lsl #2
    mov r2, r5
    ldr r1, [r0, #208]
    str r6, [sp, #8]
    stm sp, {r1, r7}
    ldr r3, [r0, #180]
    ldr r0, [r4, #112]
    ldr r1, [r4, #108]
    bl sub_003880
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_0094c0
    ldr r1, .Lloc_0094cc
    ldr r1, [r1, r5, lsl #2]
    bl import_veneer_0008d8
    ldr r0, [r4, #128]
    mov r1, r5
    bl import_veneer_0008e0

@ File offset 0x94c0.
.Lloc_0094c0:
    str r5, [r4, #108]
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x94cc.
.Lloc_0094cc:
    .fill 0x4, 1, 0x00

@ File offset 0x94d0.
.type sub_0094d0, %function
sub_0094d0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    uxth r0, r1
    mov r5, r1
    bl import_veneer_000838
    cmp r0, #0
    bne .Lloc_009568
    ldr r0, [r4, #28]
    mov r2, #11
    mov r1, r5
    bl import_veneer_000258
    mov r7, r0
    mov r1, r0
    mov r0, r4
    bl sub_007b88
    mov r6, r0
    ldr r0, [r4, #60]
    mov r2, sp
    mov r1, r7
    bl import_veneer_000708
    add r5, r4, r6, lsl #2
    ldr r0, [r4, #60]
    ldr r2, [r5, #180]
    ldr r3, [sp]
    mov r1, r7
    bl import_veneer_0008e8
    str r0, [r5, #208]
    mov r1, r6
    mov r0, r4
    bl sub_0095f8
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    mov r2, #888
    bl import_veneer_000718
    str r0, [r4, #228]
    mov r1, #5
    mov r0, r4
    bl sub_0095f8

@ File offset 0x9568.
.Lloc_009568:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x956c.
.type sub_00956c, %function
sub_00956c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    mov r5, r2
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    ldr r0, .Lloc_0095f4
    cmp r5, #0
    add r7, r0, #28
    ldr r2, [r0, r4, lsl #2]
    beq .Lloc_0095c8
    mov r3, #1
    mov r1, #0
    mov r0, r6
    bl import_veneer_000468
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [r7, r4, lsl #2]
    mov r1, #0
    mov r0, r6
    bl import_veneer_000308
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x95c8.
.Lloc_0095c8:
    mov r3, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000468
    ldr r2, [r7, r4, lsl #2]
    add sp, sp, #4
    mov r0, r6
    pop {r4, r5, r6, r7, lr}
    mov r3, #0
    mov r1, r3
    b import_veneer_0007d8

@ File offset 0x95f4.
.Lloc_0095f4:
    .fill 0x4, 1, 0x00

@ File offset 0x95f8.
.type sub_0095f8, %function
sub_0095f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_009668
    add r6, r5, r1, lsl #2
    add r7, r5, r1, lsl #1
    ldr r8, [r6, #180]
    mov r0, #0
    strh r0, [r7, #236]
    ldr r0, [r6, #208]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_009668

@ File offset 0x9634.
.Lloc_009634:
    ldr r0, [r5, #60]
    ldr r1, [r8, r4, lsl #2]
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009658
    ldrh r0, [r7, #236]
    add r0, r0, #1
    strh r0, [r7, #236]

@ File offset 0x9658.
.Lloc_009658:
    ldr r0, [r6, #208]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_009634

@ File offset 0x9668.
.Lloc_009668:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x966c.
.type sub_00966c, %function
sub_00966c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    sub sp, sp, #8
    bl import_veneer_000450
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    vldr s0, [sp, #4]
    ldr r1, [sp]
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    add r0, r0, r1
    str r0, [sp]
    ldr r1, [r4, #108]
    add r1, r4, r1, lsl #2
    ldr r2, [r1, #208]
    cmp r2, r0
    ldrhi r1, [r1, #180]
    movls r0, #0
    ldrhi r0, [r1, r0, lsl #2]
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x96c8.
.type sub_0096c8, %function
sub_0096c8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #8
    mov r5, r1
    mov r7, r2
    mov r6, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    mov r8, r0
    sub r0, r5, #42
    cmp r0, #5
    mov r5, #0
    mov sl, #1
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_009884

@ File offset 0x9710.
.Lloc_009710:
    .fill 0x4, 1, 0x00

@ File offset 0x9714.
.Lloc_009714:
    .fill 0x4, 1, 0x00

@ File offset 0x9718.
.Lloc_009718:
    .fill 0x4, 1, 0x00

@ File offset 0x971c.
.Lloc_00971c:
    .fill 0x4, 1, 0x00

@ File offset 0x9720.
.Lloc_009720:
    .fill 0x4, 1, 0x00

@ File offset 0x9724.
.type sub_009724, %function
sub_009724:
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r2, #95
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #0
    b .Lloc_00a348

@ File offset 0x9760.
.type sub_009760, %function
sub_009760:
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r2, #96
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x979c.
.type sub_00979c, %function
sub_00979c:
    mov r3, #8
    mov r2, r6
    mov r1, #0
    mov r0, r9
    stm sp, {r5, sl}
    bl import_veneer_000330
    mov r2, #97
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #0
    b .Lloc_00a348

@ File offset 0x97dc.
.type sub_0097dc, %function
sub_0097dc:
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r3, #8
    mov r2, r6
    mov r1, #1
    mov r0, r9
    stm sp, {r5, sl}
    bl import_veneer_000330
    mov r2, #98
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9830.
.type sub_009830, %function
sub_009830:
    mov r3, #1
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_000568
    mov r3, #8
    mov r2, r6
    mov r1, #1
    mov r0, r9
    stm sp, {r5, sl}
    bl import_veneer_000330
    mov r2, #155
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9884.
.Lloc_009884:
    add sp, sp, #8
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x98a0.
.type sub_0098a0, %function
sub_0098a0:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    beq .Lloc_009918
    ldr r1, [r4]
    ldr r0, [r5, #28]
    mov r2, #9
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000258
    cmp r0, #0
    bne .Lloc_009918
    ldr r1, [r4]
    ldr r0, [r5, #28]
    mov r2, #11
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000258
    cmp r0, #2
    cmpne r0, #4
    beq .Lloc_009918
    ldr r1, [r4]
    ldr r0, [r5, #28]
    mov r2, #1
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000258
    add r0, r0, r0, lsr #31
    asr r0, r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x9918.
.Lloc_009918:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x9920.
.type sub_009920, %function
sub_009920:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    mov r8, r2
    ldr r6, [sp, #32]
    mov r7, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov sl, r0
    mov r1, #1
    bl import_veneer_000438
    mov r9, r0
    sub r0, r5, #4
    cmp r0, #15
    ldrcc pc, [pc, r0, lsl #2]
    b sub_009c3c

@ File offset 0x9960.
.Lloc_009960:
    .fill 0x4, 1, 0x00

@ File offset 0x9964.
.Lloc_009964:
    .fill 0x4, 1, 0x00

@ File offset 0x9968.
.Lloc_009968:
    .fill 0x4, 1, 0x00

@ File offset 0x996c.
.Lloc_00996c:
    .fill 0x4, 1, 0x00

@ File offset 0x9970.
.Lloc_009970:
    .fill 0x4, 1, 0x00

@ File offset 0x9974.
.Lloc_009974:
    .fill 0x4, 1, 0x00

@ File offset 0x9978.
.Lloc_009978:
    .fill 0x4, 1, 0x00

@ File offset 0x997c.
.Lloc_00997c:
    .fill 0x4, 1, 0x00

@ File offset 0x9980.
.Lloc_009980:
    .fill 0x4, 1, 0x00

@ File offset 0x9984.
.Lloc_009984:
    .fill 0x4, 1, 0x00

@ File offset 0x9988.
.Lloc_009988:
    .fill 0x4, 1, 0x00

@ File offset 0x998c.
.Lloc_00998c:
    .fill 0x4, 1, 0x00

@ File offset 0x9990.
.Lloc_009990:
    .fill 0x4, 1, 0x00

@ File offset 0x9994.
.Lloc_009994:
    .fill 0x4, 1, 0x00

@ File offset 0x9998.
.Lloc_009998:
    .fill 0x4, 1, 0x00

@ File offset 0x999c.
.type sub_00999c, %function
sub_00999c:
    mov r2, #89
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x99c0.
.type sub_0099c0, %function
sub_0099c0:
    mov r3, #1
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_000568
    mov r2, #81
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x99f8.
.type sub_0099f8, %function
sub_0099f8:
    mov r3, #1
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_000568
    mov r2, #84
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9a30.
.type sub_009a30, %function
sub_009a30:
    mov r2, #90
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9a54.
.type sub_009a54, %function
sub_009a54:
    mov r2, #88
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9a78.
.type sub_009a78, %function
sub_009a78:
    mov r3, #1
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_000568
    mov r2, r6
    mov r1, #1
    mov r0, sl
    bl import_veneer_0005d8
    mov r2, #82
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #0
    b .Lloc_00a348

@ File offset 0x9ac0.
.type sub_009ac0, %function
sub_009ac0:
    mov r3, #1
    mov r2, r8
    mov r1, #0
    mov r0, sl
    bl import_veneer_000568
    mov r3, #1
    mov r2, r7
    mov r1, r3
    mov r0, sl
    bl import_veneer_000568
    mov r2, #83
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9b0c.
.type sub_009b0c, %function
sub_009b0c:
    mov r2, #64
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9b30.
.type sub_009b30, %function
sub_009b30:
    ldr r2, [r4, #168]
    mov r1, #0
    mov r0, sl
    bl import_veneer_0008f0
    mov r2, #87
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9b64.
.type sub_009b64, %function
sub_009b64:
    ldr r2, [r4, #168]
    mov r1, #0
    mov r0, sl
    bl import_veneer_0008f0
    mov r3, #1
    mov r2, r8
    mov r1, r3
    mov r0, sl
    bl import_veneer_000568
    mov r2, #77
    mov r1, r9
    mov r0, sl
    bl import_veneer_000448
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9bac.
.type sub_009bac, %function
sub_009bac:
    mov r2, #79
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9bd0.
.type sub_009bd0, %function
sub_009bd0:
    mov r2, #80
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9bf4.
.type sub_009bf4, %function
sub_009bf4:
    mov r2, #78
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9c18.
.type sub_009c18, %function
sub_009c18:
    mov r2, #86
    mov r1, r9
    mov r0, sl
    bl import_veneer_000570
    mov r1, r9
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0x9c3c.
.type sub_009c3c, %function
sub_009c3c:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x9c54.
.type sub_009c54, %function
sub_009c54:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, #0
    cmp r5, #0
    mov r7, r0
    mov r8, #1
    mov r3, r9
    beq .Lloc_009cdc
    mov r2, #33
    mov r1, #0
    bl import_veneer_0007d8
    ldrb r0, [r4, #228]
    cmp r0, #0
    beq .Lloc_009cd8
    mov r3, #1
    mov r2, #34
    mov r1, #0
    mov r0, r7
    bl import_veneer_0007b8
    mov r2, #34
    mov r1, #0
    mov r0, r7
    bl import_veneer_0007c0
    mov r3, #1
    mov r2, #34
    mov r1, #0
    mov r0, r7
    str r8, [sp]
    bl import_veneer_0007c8
    strb r9, [r4, #228]

@ File offset 0x9cd8.
.Lloc_009cd8:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9cdc.
.Lloc_009cdc:
    mov r2, #34
    mov r1, #0
    bl import_veneer_0007d8
    ldrb r0, [r4, #228]
    cmp r0, #0
    bne .Lloc_009cd8
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #78
    str r0, [sp]
    mov r0, r6
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, r0
    ldr r2, .Lliteral_009d9c
    mov r3, sp
    mov r0, r6
    bl import_veneer_000470
    ldrb r2, [r5, #68]
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r5, #68]
    strb r9, [r0, #69]
    mov r0, sp
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #33
    mov r1, #0
    mov r0, r7
    bl import_veneer_0007b8
    mov r2, #33
    mov r1, #0
    mov r0, r7
    bl import_veneer_0007c0
    mov r3, #1
    mov r2, #33
    mov r1, #0
    mov r0, r7
    str r8, [sp]
    bl import_veneer_0007c8
    strb r8, [r4, #228]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9d9c.
.Lliteral_009d9c:
    .word 0x0000019d

@ File offset 0x9da0.
.type sub_009da0, %function
sub_009da0:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    subs r7, r1, #0
    mov r8, r2
    mov r4, #0
    ldrhi sl, .Lloc_009ec4
    movhi r9, #0
    bls .Lloc_009e10

@ File offset 0x9dc0.
.Lloc_009dc0:
    add r6, r5, r4
    ldr r0, [r5, #112]
    ldrb r1, [r6, #156]
    ldr r1, [sl, r1, lsl #2]
    bl sub_00532c
    ldrb r1, [r6, #156]
    cmp r1, #17
    beq .Lloc_009e58
    str r9, [sp]
    ldr ip, [r5, #152]
    cmp r1, #19
    mov r3, #0
    beq .Lloc_009e80
    mov r1, r0
    mov r2, #0
    mov r0, ip
    bl import_veneer_000738

@ File offset 0x9e04.
.Lloc_009e04:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_009dc0

@ File offset 0x9e10.
.Lloc_009e10:
    ldr r0, [r5, #152]
    cmp r8, #0
    beq .Lloc_009e9c
    mov r1, #0
    bl import_veneer_0008f8

@ File offset 0x9e24.
.Lloc_009e24:
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r5, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r5, #112]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #0
    b sub_009ed0

@ File offset 0x9e58.
.Lloc_009e58:
    str r9, [sp]
    ldr ip, [r5, #152]
    mov r3, #1
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000738
    nop {0}
    nop {0}
    b .Lloc_009e04

@ File offset 0x9e80.
.Lloc_009e80:
    mov r1, r0
    mov r2, #1
    mov r0, ip
    bl import_veneer_000738
    nop {0}
    nop {0}
    b .Lloc_009e04

@ File offset 0x9e9c.
.Lloc_009e9c:
    ldr r1, .Lloc_009ec8
    mov r2, #3
    vldr s1, [r1]
    ldr r1, .Lloc_009ecc
    vldr s0, [r1]
    mov r1, #0
    bl import_veneer_000740
    nop {0}
    nop {0}
    b .Lloc_009e24

@ File offset 0x9ec4.
.Lloc_009ec4:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow14DEFAULT_PUT_FYE (VA 0x0059833c)
@ File offset 0x9ec8.
.Lloc_009ec8:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow14DEFAULT_PUT_FXE (VA 0x00598338)
@ File offset 0x9ecc.
.Lloc_009ecc:
    .fill 0x4, 1, 0x00

@ File offset 0x9ed0.
.type sub_009ed0, %function
sub_009ed0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #252]
    mov r6, r1
    mov r5, r1
    ldrb r0, [r0]
    cmp r0, #0
    movne r6, #0
    ldr r0, [r4, #204]
    mov r1, r6
    bl import_veneer_0002f0
    ldr r0, [r4, #204]
    bl import_veneer_000450
    mov r1, r6
    bl import_veneer_0004a0
    cmp r5, #0
    beq .Lloc_009f20
    ldr r0, [r4, #184]
    cmp r0, #0
    moveq r5, #0

@ File offset 0x9f20.
.Lloc_009f20:
    ldr r0, [r4, #200]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r2, #3
    b import_veneer_000390

@ File offset 0x9f34.
.type sub_009f34, %function
sub_009f34:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #124]
    mov r6, r2
    mov r7, #1
    bl sub_00a1e0
    eor r3, r0, #1
    ldr r0, [r4, #124]
    mov r2, r6
    mov r1, r7
    bl sub_007bf4
    strb r5, [r4, #250]
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_0072b8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_00a4c8
    ldr r0, [r4, #112]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    mov r0, r0

@ File offset 0x9f9c.
.type sub_009f9c, %function
sub_009f9c:
#ifdef CRO_USE_CPP
    cpp_body bag_bound_reference_at_009f9c_uint32, 0x18
#else
    ldr r2, [r0, #252]
    add r0, r0, #4
    ldrb r2, [r2]
    cmp r2, #0
    movne r1, #0
    b import_veneer_0002f0
#endif

@ File offset 0x9fb4.
.type sub_009fb4, %function
sub_009fb4:
#ifdef CRO_USE_CPP
    cpp_body bag_bound_reference_at_009fb4_uint32, 0x14
#else
    ldr r2, [r0, #540]
    ldrb r2, [r2]
    cmp r2, #0
    movne r1, #0
    b import_veneer_0002f0
#endif

@ File offset 0x9fc8.
.type sub_009fc8, %function
sub_009fc8:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r1
    sub sp, sp, #12
    ldrb r0, [r0]
    cmp r0, #2
    cmpne r5, #0
    beq .Lloc_00a078
    ldr r0, [r4, #60]
    bl import_veneer_0005c8
    cmp r0, #0
    beq .Lloc_00a078
    ldr r0, [r4, #60]
    mov r1, r5
    bl import_veneer_000900
    ldr r0, [r4, #172]
    bl import_veneer_000450
    mov r5, r0
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    ldr r1, [sp]
    mov r0, r5
    bl import_veneer_0005e0
    ldr r3, [r4, #112]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_003aec
    ldr r0, [r4, #108]
    add r1, r4, r0, lsl #1
    ldrh r0, [r1, #236]
    sub r0, r0, #1
    lsl r0, r0, #16
    lsrs r0, r0, #16
    strh r0, [r1, #236]
    ldr r1, [r4, #108]
    bne .Lloc_00a078
    ldr r0, [r4, #112]
    add sp, sp, #12
    mov r2, #0
    pop {r4, r5, lr}
    b sub_00956c

@ File offset 0xa078.
.Lloc_00a078:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xa080.
.type sub_00a080, %function
sub_00a080:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    mov r6, r2
    mov r5, r1
    bl import_veneer_000908
    ldr r0, [r4, #60]
    mov r2, r6
    mov r1, r5
    bl import_veneer_000910
    mov r1, r5
    mov r0, r4
    bl sub_0094d0
    ldr r1, [r4, #108]
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #164]
    mov r1, #0
    mov r2, #3
    bl import_veneer_000390
    mov r0, r4
    bl sub_00966c
    mov r5, #0
    cmp r0, #0
    mov r6, r5
    beq .Lloc_00a104
    ldr r0, [r0]
    lsl r1, r0, #12
    lsl r5, r0, #22
    lsr r6, r1, #22
    lsr r5, r5, #22

@ File offset 0xa104.
.Lloc_00a104:
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00a130
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl sub_00a1f4
    ldr r0, [r4, #128]
    mov r2, r6
    mov r1, r5
    bl import_veneer_000918

@ File offset 0xa130.
.Lloc_00a130:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr r1, [r4, #28]!
    mov r2, r5
    ldr ip, [r4, #96]
    pop {r4, r5, r6, lr}
    mov r3, r0
    mov r0, ip
    mov r0, r0

@ File offset 0xa154.
.type sub_00a154, %function
sub_00a154:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r6, r1
    ldr r0, [r0, #140]
    mov r7, r2
    mov r8, r3
    cmp r0, #0
    mov r4, #0
    beq .Lloc_00a1d8
    bl import_veneer_0002a0
    cmp r0, #0
    bls .Lloc_00a1d8

@ File offset 0xa188.
.Lloc_00a188:
    ldr r0, [r5, #140]
    and r1, r4, #255
    bl import_veneer_0002a8
    mov r9, r0
    ldr r0, [r5, #140]
    and r1, r4, #255
    bl import_veneer_000798
    mov r3, r0
    mov r2, r9
    mov r1, r4
    mov r0, r5
    stm sp, {r6, r7, r8}
    bl sub_00ae90
    ldr r0, [r5, #140]
    add r4, r4, #1
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r4
    nop {0}
    bhi .Lloc_00a188

@ File offset 0xa1d8.
.Lloc_00a1d8:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa1e0.
.type sub_00a1e0, %function
sub_00a1e0:
#ifdef CRO_USE_CPP
    cpp_body bag_test_word_1cc, 20
#else
    ldr r0, [r0, #460]
    cmp r0, #6
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0xa1f4.
.type sub_00a1f4, %function
sub_00a1f4:
    ldr r3, [r0, #92]
    cmp r3, #0
    bxeq lr
    cmp r2, #0
    ldreq r3, [r0, #128]
    cmpeq r3, #0
    bxeq lr
    add ip, r0, r2, lsl #1
    push {r4, r5}
    ldrh r4, [ip, #100]
    mov r3, #0
    cmp r4, r1
    moveq r3, #1
    strhne r1, [ip, #96]
    cmp r2, #0
    beq .Lloc_00a244
    ldr r0, [r0, #112]
    pop {r4, r5}
    mov r1, r3
    b sub_003fdc

@ File offset 0xa244.
.Lloc_00a244:
    ldr r0, [r0, #128]
    pop {r4, r5}
    mov r1, r3
    b import_veneer_000920

@ File offset 0xa254.
.type sub_00a254, %function
sub_00a254:
#ifdef CRO_USE_CPP
    cpp_body bag_test_byte_d4, 16
#else
    ldrb r0, [r0, #212]
    cmp r0, #0
    movne r0, #1
    bx lr
#endif

@ File offset 0xa264.
.type sub_00a264, %function
sub_00a264:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #8
    mov r5, r1
    mov r7, r2
    mov r6, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    cmp r5, #50
    mov r8, r0
    beq .Lloc_00a2c0
    cmp r5, #51
    beq .Lloc_00a2e8
    add sp, sp, #8
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0xa2c0.
.Lloc_00a2c0:
    mov r1, r0
    mov r2, #111
    mov r0, r9
    bl import_veneer_000570
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    b .Lloc_00a348

@ File offset 0xa2e8.
.Lloc_00a2e8:
    mov r5, #0
    mov sl, #1
    mov r3, #3
    mov r2, r7
    mov r1, r5
    mov r0, r9
    stm sp, {r5, sl}
    bl import_veneer_000330
    mov r3, #3
    mov r2, r6
    mov r1, #1
    mov r0, r9
    stm sp, {r5, sl}
    bl import_veneer_000330
    mov r2, #108
    mov r1, r8
    mov r0, r9
    bl import_veneer_000448
    add sp, sp, #8
    mov r1, r8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #1
    mov r0, r0

@ File offset 0xa348.
.Lloc_00a348:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r5, r2
    add r0, r0, #4
    bl import_veneer_000380
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, r6
    str r0, [sp]
    mov r0, r8
    bl import_veneer_000928
    mov r2, #0
    mov r1, r5
    mov r0, r8
    bl import_veneer_000930
    mov r0, #0
    strb r5, [r4, #222]
    strb r0, [r4, #223]
    mov r1, #78
    mov r0, r7
    bl import_veneer_0001c8
    mov r1, r0
    ldr r2, .Lliteral_00a440
    mov r3, sp
    mov r0, r7
    bl import_veneer_000230
    mov r5, r0
    mov r1, r0
    mov r2, #1
    mov r0, r8
    bl import_veneer_000600
    ldr r2, .Lliteral_00a444
    mov r3, sp
    mov r1, r5
    mov r0, r7
    bl import_veneer_000470
    mov r1, r0
    mov r2, #1
    mov r0, r8
    bl import_veneer_000600
    mov r3, sp
    mov r2, #372
    mov r1, r5
    mov r0, r7
    bl import_veneer_000470
    mov r1, r0
    mov r2, #0
    mov r0, r8
    bl import_veneer_000600
    mov r1, #0
    mov r0, r4
    bl sub_00a5b0
    mov r0, sp
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa440.
.Lliteral_00a440:
    .word 0x00000199

@ File offset 0xa444.
.Lliteral_00a444:
    .word 0x0000017b

@ File offset 0xa448.
.type sub_00a448, %function
sub_00a448:
    push {r3, r4, r5, lr}
    mov r5, #1
    ldr r3, [r0, #164]
    ldrb ip, [r3]
    ldr r3, [r0, #216]
    add r0, r0, #4
    cmp ip, #2
    ldrne ip, .Lloc_00a4c0
    rsbne r1, r1, r1, lsl #3
    addne r1, ip, r1, lsl #3
    ldreq ip, .Lloc_00a4c4
    addeq r1, ip, r1, lsl #5
    cmp r2, #0
    add r4, r1, r3, lsl #3
    beq .Lloc_00a4a0
    bl import_veneer_000380
    str r5, [sp]
    ldr r2, [r4, #4]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    pop {r3, r4, r5, pc}

@ File offset 0xa4a0.
.Lloc_00a4a0:
    nop {0}
    bl import_veneer_000380
    str r5, [sp]
    ldr r2, [r4]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    pop {r3, r4, r5, pc}

@ File offset 0xa4c0.
.Lloc_00a4c0:
    .fill 0x4, 1, 0x00

@ File offset 0xa4c4.
.Lloc_00a4c4:
    .fill 0x4, 1, 0x00

@ File offset 0xa4c8.
.type sub_00a4c8, %function
sub_00a4c8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    eor r7, r1, #1
    add r0, r0, #4
    bl import_veneer_000188
    mov r8, r0
    ldr r0, [r5, #164]
    mov r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    bne .Lloc_00a508
    ldrb r0, [r0, #48]
    add r0, r0, #1
    cmp r0, #1
    bls .Lloc_00a53c

@ File offset 0xa508.
.Lloc_00a508:
    mov r2, r7
    mov r1, r4
    mov r0, r8
    bl import_veneer_0001f0
    ldr r0, [r5, #164]
    add r4, r4, #1
    ldrb r1, [r0]
    cmp r1, #2
    ldrbeq r0, [r0, #48]
    addeq r0, r0, #1
    movne r0, #8
    cmp r0, r4
    bhi .Lloc_00a508

@ File offset 0xa53c.
.Lloc_00a53c:
    ldr r0, [r5, #252]
    eor r4, r6, #1
    mov r7, r4
    ldrb r0, [r0]
    cmp r0, #0
    movne r7, #0
    ldr r0, [r5, #204]
    mov r1, r7
    bl import_veneer_0002f0
    ldr r0, [r5, #204]
    nop {0}
    bl import_veneer_000450
    mov r1, r7
    nop {0}
    bl import_veneer_0004a0
    cmp r4, #0
    nop {0}
    beq .Lloc_00a590
    ldr r0, [r5, #184]
    cmp r0, #0
    moveq r4, #0

@ File offset 0xa590.
.Lloc_00a590:
    ldr r0, [r5, #200]
    mov r2, #3
    mov r1, r4
    bl import_veneer_000390
    mov r1, r6
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0xa5b0.
.type sub_00a5b0, %function
sub_00a5b0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #4
    bl import_veneer_000380
    cmp r5, #0
    mov r6, r0
    mov r7, #1
    mov r3, #0
    beq .Lloc_00a638
    mov r2, #1
    mov r1, #0
    bl import_veneer_0007d8
    ldrb r0, [r4, #229]
    cmp r0, #0
    bne .Lloc_00a630
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r6
    bl import_veneer_0007b8
    mov r2, #0
    mov r1, r2
    mov r0, r6
    bl import_veneer_0007c0
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r6
    str r7, [sp]
    bl import_veneer_0007c8
    strb r7, [r4, #229]

@ File offset 0xa630.
.Lloc_00a630:
    strb r7, [r4, #221]

@ File offset 0xa634.
.Lloc_00a634:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xa638.
.Lloc_00a638:
    mov r2, #0
    mov r1, r2
    bl import_veneer_0007d8
    ldrb r0, [r4, #229]
    cmp r0, #0
    beq .Lloc_00a634
    mov r3, #1
    mov r2, r3
    mov r1, #0
    mov r0, r6
    bl import_veneer_0007b8
    mov r2, #1
    mov r1, #0
    mov r0, r6
    bl import_veneer_0007c0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    mov r0, r6
    str r7, [sp]
    bl import_veneer_0007c8
    mov r0, #0
    strb r0, [r4, #229]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xa698.
.type sub_00a698, %function
sub_00a698:
    cmp r1, r2
    bxeq lr
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r1
    mov r6, r2
    mov r8, r3
    ldr r1, [r0, #164]
    add r0, r0, #4
    ldrb r1, [r1]
    cmp r1, #2
    ldreq r5, .Lloc_00a804
    ldrne r5, .Lloc_00a808
    moveq r7, #4
    movne r7, #7
    bl import_veneer_000380
    add r4, r5, r4, lsl #3
    mov r3, #0
    ldr r2, [r4, #4]
    mov r9, r0
    mov r1, r3
    bl import_veneer_0007d8
    ldr r2, [r5, r6, lsl #3]!
    mov r3, #0
    mov r1, r3
    mov r0, r9
    bl import_veneer_0007d8
    cmp r8, #0
    mov r8, #1
    beq .Lloc_00a7b0
    ldr r2, [r4]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_0007b8
    ldr r2, [r4]
    mov r1, #0
    mov r0, r9
    bl import_veneer_0007c0
    str r8, [sp]
    ldr r2, [r4]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_0007c8
    ldr r2, [r5, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_0007b8
    ldr r2, [r5, #4]
    mov r1, #0
    mov r0, r9
    bl import_veneer_0007c0
    str r8, [sp]
    ldr r2, [r5, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_0007c8

@ File offset 0xa784.
.Lloc_00a784:
    cmp r7, #7
    bne .Lloc_00a800
    ldr r2, .Lliteral_00a80c
    cmp r6, #6
    beq .Lloc_00a7ec
    add sp, sp, #4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r3, #0
    mov r1, r3
    b import_veneer_0007d8

@ File offset 0xa7b0.
.Lloc_00a7b0:
    str r8, [sp]
    ldr r2, [r4]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_000308
    str r8, [sp]
    ldr r2, [r5, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_00a784

@ File offset 0xa7ec.
.Lloc_00a7ec:
    mov r3, #1
    mov r1, #0
    mov r0, r9
    str r8, [sp]
    bl import_veneer_000308

@ File offset 0xa800.
.Lloc_00a800:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa804.
.Lloc_00a804:
    .fill 0x4, 1, 0x00

@ File offset 0xa808.
.Lloc_00a808:
    .fill 0x4, 1, 0x00

@ File offset 0xa80c.
.Lliteral_00a80c:
    .word 0x00000242

@ File offset 0xa810.
.type sub_00a810, %function
sub_00a810:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    mov r6, r2
    mov r8, r3
    add r0, r0, #4
    bl import_veneer_000380
    mov r9, r0
    mov r1, #1
    bl import_veneer_000438
    cmp r7, #5
    mov r5, r0
    beq .Lloc_00a9b4
    bgt .Lloc_00a86c
    cmp r7, #0
    beq .Lloc_00a8a0
    cmp r7, #1
    beq .Lloc_00a8dc
    cmp r7, #2
    beq .Lloc_00a928
    cmp r7, #3
    bne .Lloc_00a884
    b .Lloc_00a948

@ File offset 0xa86c.
.Lloc_00a86c:
    cmp r7, #19
    beq .Lloc_00aa20
    cmp r7, #28
    beq .Lloc_00aa8c
    cmp r7, #49
    beq .Lloc_00aaf8

@ File offset 0xa884.
.Lloc_00a884:
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0xa8a0.
.Lloc_00a8a0:
    ldr r0, [r6]
    mov r3, #1
    mov r1, #0
    lsl r2, r0, #22
    mov r0, r9
    lsr r2, r2, #22
    bl import_veneer_000568
    mov r2, #48
    mov r1, r5
    mov r0, r9
    bl import_veneer_000448
    mov r1, r5
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_00ab34

@ File offset 0xa8dc.
.Lloc_00a8dc:
    ldr r0, [r6]
    mov r3, #1
    mov r1, #0
    lsl r2, r0, #22
    mov r0, r9
    lsr r2, r2, #22
    bl import_veneer_000568
    mov r2, r8
    mov r1, #1
    mov r0, r9
    bl import_veneer_0005d8
    mov r2, #49
    mov r1, r5
    mov r0, r9
    bl import_veneer_000448
    mov r1, r5
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_00ab34

@ File offset 0xa928.
.Lloc_00a928:
    mov r1, r0
    mov r2, #50
    mov r0, r9
    bl import_veneer_000570
    mov r1, r5
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_00ab34

@ File offset 0xa948.
.Lloc_00a948:
    mov r1, r0
    mov r2, #121
    mov r0, r9
    bl import_veneer_000570
    add r0, r4, #4
    nop {0}
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r4, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #81
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000938
    mov r1, r0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000800
    mov r0, sp
    nop {0}
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa9b4.
.Lloc_00a9b4:
    mov r1, r0
    mov r2, #122
    mov r0, r9
    bl import_veneer_000570
    add r0, r4, #4
    nop {0}
    bl import_veneer_000380
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #81
    str r0, [sp]
    mov r0, r6
    bl import_veneer_000938
    mov r1, r0
    mov r2, r5
    mov r0, r4
    bl import_veneer_000800
    mov r0, sp
    nop {0}
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xaa20.
.Lloc_00aa20:
    mov r1, r0
    mov r2, #123
    mov r0, r9
    bl import_veneer_000570
    add r0, r4, #4
    nop {0}
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r4, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #81
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000938
    mov r1, r0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000800
    mov r0, sp
    nop {0}
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xaa8c.
.Lloc_00aa8c:
    mov r1, r0
    mov r2, #124
    mov r0, r9
    bl import_veneer_000570
    add r0, r4, #4
    nop {0}
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r4, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #81
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000938
    mov r1, r0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000800
    mov r0, sp
    nop {0}
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xaaf8.
.Lloc_00aaf8:
    ldr r0, [r6]
    mov r3, #1
    mov r1, #0
    lsl r2, r0, #22
    mov r0, r9
    lsr r2, r2, #22
    bl import_veneer_000568
    mov r2, #112
    mov r1, r5
    mov r0, r9
    bl import_veneer_000448
    mov r1, r5
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r0, r0

@ File offset 0xab34.
.Lloc_00ab34:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    add r0, r0, #4
    bl import_veneer_000380
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001b8
    ldr r0, [r0]
    mov r1, #78
    str r0, [sp]
    mov r0, r7
    bl import_veneer_0001c8
    mov r1, r0
    ldr r2, .Lliteral_00ac04
    mov r3, sp
    mov r0, r7
    bl import_veneer_000230
    mov r4, r0
    mov r1, r0
    mov r2, #1
    mov r0, r8
    bl import_veneer_000600
    mov r3, sp
    mov r2, #372
    mov r1, r4
    mov r0, r7
    bl import_veneer_000238
    mov r6, r0
    mov r1, r0
    mov r2, r5
    mov r0, r8
    bl import_veneer_000800
    mov r2, #1
    mov r1, r6
    mov r0, r8
    bl import_veneer_000600
    ldr r2, .Lliteral_00ac08
    mov r3, sp
    mov r1, r4
    mov r0, r7
    bl import_veneer_000470
    mov r1, r0
    mov r2, #0
    mov r0, r8
    bl import_veneer_000600
    mov r0, sp
    bl import_veneer_0001f8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xac04.
.Lliteral_00ac04:
    .word 0x00000199

@ File offset 0xac08.
.Lliteral_00ac08:
    .word 0x0000017b

@ File offset 0xac0c.
.type sub_00ac0c, %function
sub_00ac0c:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r5, r1
    mov r4, r0
    strh r1, [r0, #154]
    bl import_veneer_000380
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp, #12]
    mov r0, r4
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_0001b0
    ldr r1, .Lloc_00acd4
    ldr r1, [r1, r5, lsl #2]
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, r0
    add r3, sp, #12
    mov r2, #60
    mov r0, r7
    bl import_veneer_000470
    add r1, r0, #28
    vldr s1, [r5, #28]
    vldr s0, [r5, #32]
    vldr s2, [r5, #36]
    mov r6, r0
    vldmia r1, {s3-s5}
    mov r1, sp
    vadd.f32 s1, s1, s3
    vadd.f32 s0, s0, s4
    vadd.f32 s2, s2, s5
    vstr s1, [sp]
    vstr s0, [sp, #4]
    vstr s2, [sp, #8]
    ldr r0, [r4, #148]
    bl import_veneer_000940
    ldr r0, [r4, #148]
    mov r1, r6
    bl import_veneer_000948
    add r0, sp, #12
    bl import_veneer_0001f8
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0xacd4.
.Lloc_00acd4:
    .fill 0x4, 1, 0x00

@ File offset 0xacd8.
.type sub_00acd8, %function
sub_00acd8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r4, r1
    sub sp, sp, #12
    mov r1, #0
    ldr r0, [r0, #136]
    bl import_veneer_0001b0
    mov fp, r0
    ldr r0, [r5, #136]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    and r1, r4, #255
    str r0, [sp, #8]
    ldr r0, [r5, #140]
    bl import_veneer_0002a8
    mov r7, r0
    bl import_veneer_000950
    mov sl, r0
    mov r0, r7
    bl import_veneer_0001a8
    add r1, r4, r4, lsl #2
    cmp r0, #0
    add r6, r5, r1, lsl #3
    mov r8, #0
    ldr r0, [r6, #168]
    mov r9, #1
    mov r2, r7
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orrne r1, r1, #1
    strb r1, [r0, #68]
    mov r1, r4
    mov r0, r5
    bl sub_001ba0
    ldr r0, [r5, #136]
    mov r2, r7
    mov r1, #0
    bl import_veneer_0005d8
    ldr r1, [r6, #176]
    ldr r0, [r5, #136]
    mov r2, #0
    bl import_veneer_000338
    mov r0, r7
    bl import_veneer_000328
    strd r8, [sp]
    ldr ip, [r5, #136]
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, ip
    bl import_veneer_000330
    ldr r0, [r5, #136]
    ldr r1, [r6, #184]
    mov r2, #27
    bl import_veneer_000338
    ldr r1, [r6, #156]
    add r3, sp, #8
    mov r2, #276
    mov r0, fp
    bl import_veneer_000238
    ldr r3, [r5, #136]
    mov r1, r0
    mov r2, #26
    mov r0, r3
    bl import_veneer_000260
    mov r0, r7
    bl import_veneer_000270
    mov r9, r0
    mov r0, r7
    bl import_veneer_0002d0
    mov r8, r0
    add r4, r5, r4, lsl #2
    mov r2, r8
    ldr r0, [r4, #396]
    mov r1, r9
    bl import_veneer_0007e8
    ldr r0, [r4, #420]
    mov r2, r8
    mov r1, r9
    bl import_veneer_0007e8
    ldr r8, .Lloc_00ae8c
    mov r4, #0

@ File offset 0xae24.
.Lloc_00ae24:
    ldr r1, [r6, #156]
    add r3, sp, #8
    ldr r2, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000230
    mov r1, r0
    add r3, sp, #8
    mov r2, #328
    mov r0, fp
    bl import_veneer_000238
    ldr r3, [r5, #136]
    mov r1, r0
    mov r2, #28
    mov r0, r3
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00ae24
    mov r1, sl
    mov r0, r7
    bl import_veneer_000958
    add r0, sp, #8
    nop {0}
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xae8c.
.Lloc_00ae8c:
    .fill 0x4, 1, 0x00

@ File offset 0xae90.
.type sub_00ae90, %function
sub_00ae90:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r6, r0
    mov r8, r1
    mov r9, r2
    mov r1, #2
    ldr r5, [sp, #68]
    mov r0, r2
    bl import_veneer_0006e8
    movs r1, r0
    add r0, r8, r8, lsl #2
    add r7, r6, r8
    add r4, r6, r0, lsl #3
    movne r0, #2
    mov fp, #0
    mov sl, #1
    strbne r0, [r7, #448]
    bne .Lloc_00af68
    uxth r0, r5
    bl import_veneer_000870
    cmp r0, #0
    beq .Lloc_00af00
    mov r3, r5
    mov r2, r9
    mov r1, r8
    mov r0, r6
    bl sub_001930
    b .Lloc_00afec

@ File offset 0xaf00.
.Lloc_00af00:
    ldr r0, [sp, #64]
    mov r2, #15
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #1
    nop {0}
    bne .Lloc_00af8c
    ldr r0, [sp, #64]
    mov r2, #31
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_00af8c
    uxth r1, r5
    mov r0, r9
    add r3, sp, #4
    mov r2, sp
    strb sl, [r7, #448]
    bl import_veneer_000878
    cmp r0, #0
    ldr r1, [r4, #180]
    ldr r0, [r6, #136]
    movne r2, #128
    moveq r2, #129
    bl import_veneer_000260

@ File offset 0xaf68.
.Lloc_00af68:
    ldr r0, [r4, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #172]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    b .Lloc_00afec

@ File offset 0xaf8c.
.Lloc_00af8c:
    uxth r0, r5
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00afc4
    ldr r3, [sp, #64]
    mov r2, r9
    mov r1, r8
    mov r0, r6
    str r5, [sp]
    bl sub_001518
    nop {0}
    nop {0}
    b .Lloc_00afec

@ File offset 0xafc4.
.Lloc_00afc4:
    ldr r3, [sp, #24]
    mov r0, r6
    mov r1, r8
    mov r2, r9
    strb fp, [r7, #448]
    bl sub_00163c
    ldr r0, [r4, #172]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]

@ File offset 0xafec.
.Lloc_00afec:
    ldr r0, [sp, #72]
    add sp, sp, #28
    mov r1, r8
    eor r2, r0, #1
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r0, r0

@ File offset 0xb008.
.type sub_00b008, %function
sub_00b008:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r7, r2
    ldr r0, .Lloc_00b278
    mov r3, #0
    sub sp, sp, #12
    add r5, r0, r6, lsl #4
    ldr r0, [r4, #136]
    ldrh r2, [r5, #4]
    mov r1, r3
    bl import_veneer_0007d8
    mov r3, #0
    ldrh r2, [r5, #6]
    ldr r0, [r4, #136]
    mov r1, r3
    bl import_veneer_0007d8
    mov r3, #0
    ldrh r2, [r5, #8]
    ldr r0, [r4, #136]
    mov r1, r3
    bl import_veneer_0007d8
    mov r3, #0
    ldrh r2, [r5, #10]
    ldr r0, [r4, #136]
    mov r1, r3
    bl import_veneer_0007d8
    mov r3, #0
    ldrh r2, [r5, #12]
    ldr r0, [r4, #136]
    mov r1, r3
    bl import_veneer_0007d8
    mov r3, #0
    ldrh r2, [r5, #14]
    ldr r0, [r4, #136]
    mov r1, r3
    bl import_veneer_0007d8
    cmp r7, #0
    mov r0, #1
    add r7, r4, r6
    beq .Lloc_00b198
    ldrb r1, [r7, #448]
    cmp r1, #0
    beq .Lloc_00b0cc
    cmp r1, #1
    beq .Lloc_00b0f0
    cmp r1, #2
    bne .Lloc_00b12c
    b .Lloc_00b114

@ File offset 0xb0cc.
.Lloc_00b0cc:
    str r0, [sp]
    ldrh r2, [r5, #4]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_00b12c

@ File offset 0xb0f0.
.Lloc_00b0f0:
    str r0, [sp]
    ldrh r2, [r5, #8]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_00b12c

@ File offset 0xb114.
.Lloc_00b114:
    str r0, [sp]
    ldrh r2, [r5, #12]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308

@ File offset 0xb12c.
.Lloc_00b12c:
    ldr r0, [r4, #140]
    and r1, r6, #255
    bl import_veneer_0002a8
    mov r5, r0
    nop {0}
    bl import_veneer_000950
    mov r8, r0
    mov r2, r5
    mov r1, r6
    mov r0, r4
    bl sub_001ba0
    ldrb r0, [r7, #448]
    cmp r0, #1
    bne .Lloc_00b184
    ldr r0, [r4, #140]
    and r1, r6, #255
    bl import_veneer_000798
    mov r3, r0
    mov r2, r5
    mov r1, r6
    mov r0, r4
    bl sub_00163c

@ File offset 0xb184.
.Lloc_00b184:
    add sp, sp, #12
    mov r1, r8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000958

@ File offset 0xb198.
.Lloc_00b198:
    ldrb r2, [r7, #448]
    add r1, r6, r6, lsl #2
    mov r9, #0
    cmp r2, #0
    add r8, r4, r1, lsl #3
    beq .Lloc_00b1c4
    cmp r2, #1
    beq .Lloc_00b1e8
    cmp r2, #2
    bne .Lloc_00b240
    b .Lloc_00b20c

@ File offset 0xb1c4.
.Lloc_00b1c4:
    str r0, [sp]
    ldrh r2, [r5, #6]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_00b224

@ File offset 0xb1e8.
.Lloc_00b1e8:
    str r0, [sp]
    ldrh r2, [r5, #10]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308
    nop {0}
    nop {0}
    b .Lloc_00b224

@ File offset 0xb20c.
.Lloc_00b20c:
    str r0, [sp]
    ldrh r2, [r5, #14]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000308

@ File offset 0xb224.
.Lloc_00b224:
    ldrb r0, [r7, #448]
    cmp r0, #1
    bne .Lloc_00b240
    ldr r0, [r8, #188]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]

@ File offset 0xb240.
.Lloc_00b240:
    ldr r0, [r8, #172]
    mov r2, #130
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, .Lloc_00b27c
    str r9, [sp]
    str r9, [sp, #4]
    mov r1, #0
    ldr r3, [r0, r6, lsl #2]
    ldr r0, [r4, #136]
    bl import_veneer_000960
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xb278.
.Lloc_00b278:
    .fill 0x4, 1, 0x00

@ File offset 0xb27c.
.Lloc_00b27c:
    .fill 0x4, 1, 0x00

@ File offset 0xb280.
.type sub_00b280, %function
sub_00b280:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #460]
    cmp r0, #6
    beq .Lloc_00b330
    cmp r1, #0
    moveq r0, #0
    beq .Lloc_00b334
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00b2f4
    bl import_veneer_0002a0
    cmp r0, #0
    bls .Lloc_00b2f4

@ File offset 0xb2bc.
.Lloc_00b2bc:
    add r0, r5, r5, lsl #2
    add r5, r5, #1
    add r0, r4, r0, lsl #3
    ldr r0, [r0, #156]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #140]
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r5
    nop {0}
    bhi .Lloc_00b2bc

@ File offset 0xb2f4.
.Lloc_00b2f4:
    ldr r0, [r4, #460]
    add r1, r0, r0, lsl #1
    add r0, r0, r0, lsl #2
    add r1, r4, r1, lsl #2
    add r0, r4, r0, lsl #3
    add r2, r1, #464
    ldr r0, [r0, #156]
    ldr r1, [r1, #472]
    ldm r2, {r2, r3}
    str r1, [r0, #36]
    strd r2, [r0, #28]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]

@ File offset 0xb330.
.Lloc_00b330:
    pop {r4, r5, r6, pc}

@ File offset 0xb334.
.Lloc_00b334:
    ldr r1, [r4, #460]
    cmp r1, r0
    beq .Lloc_00b358
    add r1, r0, r0, lsl #2
    add r1, r4, r1, lsl #3
    ldr r1, [r1, #156]
    ldrb r2, [r1, #68]
    and r2, r2, #254
    strb r2, [r1, #68]

@ File offset 0xb358.
.Lloc_00b358:
    add r0, r0, #1
    cmp r0, #6
    bcc .Lloc_00b334
    ldr r0, [r4, #460]
    ldr r2, [r4, #492]
    add r0, r0, r0, lsl #1
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #464]!
    ldr r3, [r0, #8]
    ldr r0, [r4, #460]
    add r0, r0, r0, lsl #2
    add r0, r4, r0, lsl #3
    ldr r0, [r0, #156]
    add r5, r0, #28
    stm r5, {r1, r2, r3}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r1, [r4, #460]
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0xb3b4.
.type sub_00b3b4, %function
sub_00b3b4:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r1
    mov r5, r0
    bl import_veneer_000188
    add r6, r5, #256
    mov r7, r0
    strh r4, [r6, #198]
    ldr r0, [r5, #140]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_00b464
    bl import_veneer_0002a0
    cmp r0, #0
    bls .Lloc_00b464

@ File offset 0xb3f0.
.Lloc_00b3f0:
    ldrsh r0, [r6, #198]
    sxth r1, r4
    cmp r0, r1
    bne .Lloc_00b49c
    mov r2, #1
    mov r1, r4
    mov r0, r5
    bl sub_00b008
    ldrb r0, [r5, #458]
    cmp r0, #1
    bne .Lloc_00b438
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_00b448

@ File offset 0xb438.
.Lloc_00b438:
    mov r2, #0
    mov r1, r4
    mov r0, r7
    bl import_veneer_0001f0

@ File offset 0xb448.
.Lloc_00b448:
    ldr r0, [r5, #140]
    add r4, r4, #1
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r4
    nop {0}
    bhi .Lloc_00b3f0

@ File offset 0xb464.
.Lloc_00b464:
    ldrsh r1, [r6, #198]
    cmp r1, #6
    beq .Lloc_00b494
    ldr r2, .Lloc_00b4b8
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    ldr r3, [r2, r1, lsl #2]
    ldr r0, [r5, #136]
    mov r2, #130
    mov r1, #0
    bl import_veneer_000960

@ File offset 0xb494.
.Lloc_00b494:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0xb49c.
.Lloc_00b49c:
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl sub_00b008
    nop {0}
    nop {0}
    b .Lloc_00b438

@ File offset 0xb4b8.
.Lloc_00b4b8:
    .fill 0x4, 1, 0x00

@ File offset 0xb4bc.
.type sub_00b4bc, %function
sub_00b4bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00b528
    bl import_veneer_0002a0
    cmp r0, #0
    bls .Lloc_00b528

@ File offset 0xb4e0.
.Lloc_00b4e0:
    add r0, r5, r5, lsl #2
    add r1, r4, r0, lsl #3
    ldr r0, [r4, #136]
    ldr r2, [r1, #160]
    mov r1, #0
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_00b50c
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xb50c.
.Lloc_00b50c:
    ldr r0, [r4, #140]
    add r5, r5, #1
    cmp r0, #0
    blne import_veneer_0002a0
    cmp r0, r5
    nop {0}
    bhi .Lloc_00b4e0

@ File offset 0xb528.
.Lloc_00b528:
    mov r0, #6
    pop {r4, r5, r6, pc}

@ File offset 0xb530.
.type sub_00b530, %function
sub_00b530:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r8, r1
    ldr r0, [r0, #140]
    mov r6, r2
    cmp r0, #0
    beq .Lloc_00b604
    bl import_veneer_0002a0
    cmp r0, #1
    bls .Lloc_00b604
    add r4, r5, #256
    mov r2, #0
    ldrsh r7, [r4, #198]
    add r1, r7, r8
    sxth r1, r1
    cmp r1, #0
    strh r1, [r4, #198]
    bge .Lloc_00b584
    cmp r6, #0
    bne .Lloc_00b5a0
    b .Lloc_00b598

@ File offset 0xb584.
.Lloc_00b584:
    sxth r3, r0
    cmp r3, r1
    bgt .Lloc_00b5a8
    cmp r6, #0
    beq .Lloc_00b5a0

@ File offset 0xb598.
.Lloc_00b598:
    strh r2, [r4, #198]
    b .Lloc_00b5a8

@ File offset 0xb5a0.
.Lloc_00b5a0:
    sub r0, r0, #1
    strh r0, [r4, #198]

@ File offset 0xb5a8.
.Lloc_00b5a8:
    ldrsh r1, [r4, #198]
    cmp r1, r7
    beq .Lloc_00b604
    mov r0, r5
    bl sub_00b3b4
    mov r0, r5
    nop {0}
    bl import_veneer_000188
    mov r5, r0
    mov r2, #0
    mov r1, r7
    bl import_veneer_0001f0
    ldrsh r1, [r4, #198]
    mov r2, #1
    mov r0, r5
    bl import_veneer_0001f0
    mov r3, #0
    ldr r0, .Lliteral_00b60c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb604.
.Lloc_00b604:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb60c.
.Lliteral_00b60c:
    .word 0x00050005

@ File offset 0xb610.
.Lloc_00b610:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    and r1, r1, #255
    ldr r0, [r0, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    movs r8, r0
    beq .Lloc_00b698
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r1, #2
    mov r0, r8
    bl import_veneer_0006e8
    cmp r0, #0
    mov r9, #3
    beq .Lloc_00b6b0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #24
    bl sub_007d54
    str r9, [r4, #4]!
    str r5, [r4, #116]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb698.
.Lloc_00b698:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0xb6b0.
.Lloc_00b6b0:
    ldr r0, [r4, #44]
    mov r2, #1
    ldr r1, [r0, #4]
    mov r0, #16
    bl import_veneer_000748
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_00b6e0
    ldr r1, [r4, #44]
    ldr r1, [r1, #4]
    bl import_veneer_000750
    mov r6, r0

@ File offset 0xb6e0.
.Lloc_00b6e0:
    ldr r0, [r4, #64]
    mov r1, r6
    bl import_veneer_000758
    mov r0, r6
    nop {0}
    bl import_veneer_0006f0
    cmp r6, #0
    mov r7, r0
    beq .Lloc_00b714
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1

@ File offset 0xb714.
.Lloc_00b714:
    cmp r7, #0
    bne .Lloc_00b78c
    mov r0, r8
    bl import_veneer_0006f0
    cmp r0, #644
    nop {0}
    beq .Lloc_00b73c
    sub r1, r0, #512
    subs r1, r1, #131
    bne .Lloc_00b78c

@ File offset 0xb73c.
.Lloc_00b73c:
    mov r0, r8
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    beq .Lloc_00b764
    mov r1, #0
    mov r0, #12
    strb r1, [r4, #284]
    str r0, [r4, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb764.
.Lloc_00b764:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #27
    bl sub_007d54
    str r9, [r4, #4]!
    str r5, [r4, #116]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb78c.
.Lloc_00b78c:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #23
    bl sub_007d54
    str r9, [r4, #4]!
    str r5, [r4, #116]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb7b4.
.type sub_00b7b4, %function
sub_00b7b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #298]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00b7e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0xb7e0.
.Lloc_00b7e0:
    mov r1, #0
    strb r1, [r4, #298]
    mov r0, #19
    strb r5, [r4, #299]
    str r0, [r4, #4]
    mov r4, #1
    bl import_veneer_000648
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000650

@ File offset 0xb808.
.type sub_00b808, %function
sub_00b808:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r1
    mov r4, r0
    sub sp, sp, #16
    ldrh r1, [r1, #4]
    mov r7, #0
    sub r0, r1, #256
    subs r0, r0, #210
    subne r0, r1, #512
    subsne r0, r0, #126
    bne .Lloc_00b8c8
    ldr r0, [r5]
    bl import_veneer_0006a8
    ldr r2, [r5]
    eor r1, r0, #1
    mov r0, r2
    bl import_veneer_000760
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    beq .Lloc_00b87c

@ File offset 0xb86c.
.Lloc_00b86c:
    ldr r0, [r0]
    lsl r0, r0, #22
    lsr r0, r0, #22
    b .Lloc_00b880

@ File offset 0xb87c.
.Lloc_00b87c:
    mov r0, r7

@ File offset 0xb880.
.Lloc_00b880:
    ldr r1, [r4, #28]
    add r2, sp, #4
    str r1, [sp]
    stm r2, {r0, r7}
    ldrsb r3, [r5, #8]
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_00ae90
    ldr r0, [r4, #124]
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    bl sub_007cd0

@ File offset 0xb8b4.
.Lloc_00b8b4:
    ldr r1, [r5]
    ldr r0, [r4, #72]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000768

@ File offset 0xb8c8.
.Lloc_00b8c8:
    sub r0, r1, #768
    subs r0, r0, #79
    bne .Lloc_00b944
    ldr r0, [r5]
    bl import_veneer_0006a8
    cmp r0, #3
    mov r6, r0
    moveq r6, #2
    beq .Lloc_00b90c
    cmp r6, #2
    moveq r6, #3
    beq .Lloc_00b90c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0xb90c.
.Lloc_00b90c:
    ldr r0, [r5]
    mov r1, r6
    bl import_veneer_000760
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    nop {0}
    beq .Lloc_00b87c
    b .Lloc_00b86c

@ File offset 0xb944.
.Lloc_00b944:
    sub r0, r1, #512
    subs r0, r0, #253
    bne .Lloc_00b994
    ldr r0, [r5]
    bl import_veneer_0006a8
    ldr r2, [r5]
    eor r1, r0, #1
    mov r0, r2
    bl import_veneer_000770
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    nop {0}
    beq .Lloc_00b87c
    b .Lloc_00b86c

@ File offset 0xb994.
.Lloc_00b994:
    cmp r1, #628
    beq .Lloc_00bb68
    sub r0, r1, #512
    subs r0, r0, #117
    mov sl, #1
    bne .Lloc_00bcc0
    ldr r0, [r4, #60]
    bl import_veneer_000778
    mov r0, r4
    nop {0}
    bl sub_00966c
    ldr r2, [r4, #128]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000640
    ldr r0, [r4, #44]
    mov r2, #1
    ldr r1, [r0, #4]
    mov r0, #16
    bl import_veneer_000748
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_00ba00
    ldr r1, [r4, #44]
    ldr r1, [r1, #4]
    bl import_veneer_000750
    mov r6, r0

@ File offset 0xba00.
.Lloc_00ba00:
    ldr r0, [r4, #64]
    mov r1, r6
    bl import_veneer_000758
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_000780
    mov r9, r0
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    mov r8, r0
    mov r1, r6
    mov r0, r9
    bl import_veneer_000788
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #64]
    bl import_veneer_000790
    ldr r0, [r5]
    mov r1, #0
    bl import_veneer_000760
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    ldr r1, [r4, #28]
    add r2, sp, #4
    lslne r0, r0, #22
    str r1, [sp]
    lsrne r0, r0, #22
    moveq r0, r7
    stm r2, {r0, sl}
    ldrsb r3, [r5, #8]
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_00ae90
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_00acd8
    ldr r0, [r4, #124]
    mov r2, r6
    mov r1, r8
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    and r1, r8, #255
    lslne r7, r0, #22
    ldr r0, [r4, #40]
    lsrne r7, r7, #22
    ldr r0, [r0, #4]
    bl import_veneer_000798
    ldr r1, [r4, #28]
    mov r3, r0
    mov r2, r6
    stm sp, {r1, r7, sl}
    mov r1, r8
    ldr ip, [r4, #124]
    mov r0, ip
    bl sub_00ae90
    ldr r0, [r4, #124]
    mov r1, r8
    bl sub_00acd8
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r8
    bl sub_0012d4
    cmp r6, #0
    nop {0}
    beq .Lloc_00bb48
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1

@ File offset 0xbb48.
.Lloc_00bb48:
    ldrh r2, [r5, #6]
    ldr r0, [r4, #124]
    mov r3, #0
    mov r1, #1
    bl sub_007bf4
    nop {0}
    nop {0}
    b .Lloc_00b8b4

@ File offset 0xbb68.
.Lloc_00bb68:
    ldr r0, [r4, #60]
    bl import_veneer_000778
    mov r0, r4
    nop {0}
    bl sub_00966c
    ldr r2, [r4, #128]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000640
    ldr r0, [r4, #124]
    nop {0}
    bl sub_009348
    mov r6, r0
    ldr r0, [r4, #40]
    and r1, r6, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r8, r0
    nop {0}
    bl import_veneer_0006f0
    cmp r0, #644
    ldr r0, [r5]
    moveq r1, #2
    movne r1, #1
    bl import_veneer_000760
    ldrh r2, [r5, #6]
    ldr r0, [r4, #124]
    mov r3, #0
    mov r1, #1
    bl sub_007bf4
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    ldr r1, [r4, #28]
    add r2, sp, #4
    lslne r0, r0, #22
    str r1, [sp]
    lsrne r0, r0, #22
    moveq r0, r7
    stm r2, {r0, r7}
    ldrsb r3, [r5, #8]
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_00ae90
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_00acd8
    ldr r0, [r4, #124]
    mov r2, #0
    mov r1, r6
    bl sub_0012d4
    ldr r0, [r4, #64]
    mov r1, r8
    bl import_veneer_0007a0
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_000780
    mov r1, r6
    nop {0}
    bl import_veneer_0007a8
    ldr r0, [r4, #256]
    cmp r0, r6
    bls .Lloc_00b8b4
    sub r0, r0, #1
    str r0, [r4, #256]
    ldr r0, [r4, #124]
    bl sub_00a1e0
    cmp r0, #0
    nop {0}
    bne .Lloc_00b8b4
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    sub r1, r1, #1
    str r1, [r0, #8]
    ldr r0, [r4, #124]
    str r1, [r0, #460]
    nop {0}
    nop {0}
    b .Lloc_00b8b4

@ File offset 0xbcc0.
.Lloc_00bcc0:
    sub r0, r1, #768
    subs r0, r0, #85
    moveq r1, r7
    beq .Lloc_00bd40
    sub r2, r1, #768
    subs r2, r2, #86
    beq .Lloc_00bd3c
    sub r2, r1, #768
    subs r2, r2, #87
    moveq sl, #2
    beq .Lloc_00bd3c
    cmp r1, #856
    moveq sl, #3
    beq .Lloc_00bd3c
    ldr r0, [r5]
    bl import_veneer_0007b0
    ldr r2, [r5]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000760
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    nop {0}
    beq .Lloc_00b87c
    b .Lloc_00b86c

@ File offset 0xbd3c.
.Lloc_00bd3c:
    mov r1, sl

@ File offset 0xbd40.
.Lloc_00bd40:
    ldr r0, [r5]
    bl import_veneer_000760
    ldr r2, [r5]
    ldrh r1, [r5, #6]
    ldr r0, [r4, #124]
    bl sub_007d20
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    nop {0}
    beq .Lloc_00b87c
    b .Lloc_00b86c

@ File offset 0xbd74.
.Lloc_00bd74:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #124]
    bl sub_009348
    ldr r2, [r4, #124]
    mov r1, r0
    mov r0, r2
    bl sub_001c78
    mov r6, r0
    mov r1, r0
    mov r2, #1
    mov r0, r4
    bl sub_00a1f4
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00bde0
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl sub_00a1f4
    ldr r0, [r4, #128]
    mvn r2, #0
    mov r1, r6
    bl import_veneer_000918
    ldr r0, [r4, #128]
    bl import_veneer_000968

@ File offset 0xbde0.
.Lloc_00bde0:
    ldr r0, [r4, #396]
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000218
    ldr r0, [r4, #112]
    ldrh r2, [sp, #4]
    ldrh r1, [sp]
    bl sub_003584
    uxth r0, r6
    mvn r5, #0
    bl import_veneer_000838
    cmp r0, #0
    mov r7, #1
    bne .Lloc_00be50
    ldr r0, [r4, #60]
    mov r1, r6
    bl import_veneer_000970
    cmp r0, #0
    mvnne r5, #32
    bne .Lloc_00be50
    ldr r0, [r4, #28]
    mov r2, #11
    mov r1, r6
    bl import_veneer_000258
    mov r1, r0
    mov r0, r4
    bl sub_007b88
    eor r5, r5, r7, lsl r0

@ File offset 0xbe50.
.Lloc_00be50:
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, r5
    bl sub_007aa8
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    strb r7, [r4, #315]
    ldr r0, [r4, #124]
    bl sub_009348
    mov r2, #0
    str r0, [r4, #404]
    mov r1, #17
    strh r2, [r4, #118]
    str r1, [r4, #4]
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0xbea0.
.type sub_00bea0, %function
sub_00bea0:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r4, r0
    mov r5, r1
    uxth r1, r1
    mov r9, r3
    ldrd r6, [sp, #112]
    ldr r3, [r0, #28]
    ldr r0, [sp, #68]
    uxth r2, r6
    bl import_veneer_0008d0
    cmp r0, #0
    mov fp, #0
    beq .Lloc_00c494
    mov r1, #0
    add r0, sp, #8
    bl import_veneer_0008a0
    ldr r0, [r4, #28]
    add r2, sp, #8
    mov r1, r5
    bl import_veneer_0008a8
    add r0, sp, #8
    bl import_veneer_0008b8
    cmp r0, #28
    mov r8, r0
    ldrcc pc, [pc, r0, lsl #2]
    b sub_00c40c

@ File offset 0xbf0c.
.Lloc_00bf0c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf10.
.Lloc_00bf10:
    .fill 0x4, 1, 0x00

@ File offset 0xbf14.
.Lloc_00bf14:
    .fill 0x4, 1, 0x00

@ File offset 0xbf18.
.Lloc_00bf18:
    .fill 0x4, 1, 0x00

@ File offset 0xbf1c.
.Lloc_00bf1c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf20.
.Lloc_00bf20:
    .fill 0x4, 1, 0x00

@ File offset 0xbf24.
.Lloc_00bf24:
    .fill 0x4, 1, 0x00

@ File offset 0xbf28.
.Lloc_00bf28:
    .fill 0x4, 1, 0x00

@ File offset 0xbf2c.
.Lloc_00bf2c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf30.
.Lloc_00bf30:
    .fill 0x4, 1, 0x00

@ File offset 0xbf34.
.Lloc_00bf34:
    .fill 0x4, 1, 0x00

@ File offset 0xbf38.
.Lloc_00bf38:
    .fill 0x4, 1, 0x00

@ File offset 0xbf3c.
.Lloc_00bf3c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf40.
.Lloc_00bf40:
    .fill 0x4, 1, 0x00

@ File offset 0xbf44.
.Lloc_00bf44:
    .fill 0x4, 1, 0x00

@ File offset 0xbf48.
.Lloc_00bf48:
    .fill 0x4, 1, 0x00

@ File offset 0xbf4c.
.Lloc_00bf4c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf50.
.Lloc_00bf50:
    .fill 0x4, 1, 0x00

@ File offset 0xbf54.
.Lloc_00bf54:
    .fill 0x4, 1, 0x00

@ File offset 0xbf58.
.Lloc_00bf58:
    .fill 0x4, 1, 0x00

@ File offset 0xbf5c.
.Lloc_00bf5c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf60.
.Lloc_00bf60:
    .fill 0x4, 1, 0x00

@ File offset 0xbf64.
.Lloc_00bf64:
    .fill 0x4, 1, 0x00

@ File offset 0xbf68.
.Lloc_00bf68:
    .fill 0x4, 1, 0x00

@ File offset 0xbf6c.
.Lloc_00bf6c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf70.
.Lloc_00bf70:
    .fill 0x4, 1, 0x00

@ File offset 0xbf74.
.Lloc_00bf74:
    .fill 0x4, 1, 0x00

@ File offset 0xbf78.
.Lloc_00bf78:
    .fill 0x4, 1, 0x00

@ File offset 0xbf7c.
.type sub_00bf7c, %function
sub_00bf7c:
    ldr r0, [r4, #140]
    ldr r1, [sp, #68]
    bl import_veneer_000978
    ldr r0, [sp, #68]
    nop {0}
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    bne .Lloc_00bfac
    ldr r0, [r4, #124]
    mov r1, r9
    bl sub_007a8c

@ File offset 0xbfac.
.Lloc_00bfac:
    ldr r0, [r4, #28]
    uxth r1, r5
    mov r2, #0
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    ldr r0, [r4, #124]
    ldr r2, [sp, #68]
    mov r1, r9
    bl sub_001fec
    ldr r0, [r4, #124]
    ldr r2, [sp, #68]
    mov r1, r9
    bl sub_007cd0
    str r5, [r4, #360]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [sp, #68]
    nop {0}
    bl import_veneer_000328
    str r0, [sp]
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, sp
    mov r1, r8
    bl sub_0076a8
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #40]
    mov r2, #1
    mov r1, #2
    str fp, [r0, #120]
    strh fp, [r4, #118]
    ldr r0, [r4, #380]
    bl import_veneer_000988
    mov r0, #9
    str r0, [r4, #4]
    add r0, sp, #8
    bl import_veneer_0008c0
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc078.
.type sub_00c078, %function
sub_00c078:
    mov r3, #0
    ldr r0, .Lliteral_00c524
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldr r0, [sp, #68]
    nop {0}
    bl import_veneer_000270
    mov sl, r0
    ldr r0, [r4, #28]
    uxth r2, r6
    uxth r1, r5
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    ldr r0, [r4, #124]
    ldr r2, [sp, #68]
    mov r3, sl
    mov r1, r9
    bl sub_0019d8
    ldr r0, [sp, #68]
    nop {0}
    bl import_veneer_000270
    ldr r1, .Lliteral_00c528
    sub r0, r0, sl
    strh r0, [r1, r4]
    ldr r0, [sp, #68]
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    bne .Lloc_00c108
    ldr r0, [r4, #124]
    mov r1, r9
    bl sub_007a8c

@ File offset 0xc108.
.Lloc_00c108:
    str r5, [r4, #360]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00a5b0
    cmp r8, #11
    moveq r0, #1
    strbeq r0, [r4, #285]
    strbne fp, [r4, #285]
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    cmp r7, #0
    strb r7, [r4, #348]
    beq .Lloc_00c164
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54

@ File offset 0xc164.
.Lloc_00c164:
    mov r0, #7
    str r0, [r4, #4]
    mov r0, #48
    bl import_veneer_000990
    add r0, sp, #8
    nop {0}
    bl import_veneer_0008c0
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc188.
.type sub_00c188, %function
sub_00c188:
    mov r3, #0
    ldr r0, .Lliteral_00c524
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldr r0, [r4, #28]
    uxth r2, r6
    uxth r1, r5
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    cmp r6, #4
    nop {0}
    beq .Lloc_00c1f4
    ldr r0, [sp, #68]
    and r1, r6, #255
    bl import_veneer_0007f8
    str r0, [sp]
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, sp
    mov r1, r8
    bl sub_0076a8

@ File offset 0xc1ec.
.Lloc_00c1ec:
    mov r0, #48
    b .Lloc_00c27c

@ File offset 0xc1f4.
.Lloc_00c1f4:
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, #0
    mov r1, r8
    bl sub_0076a8
    nop {0}
    nop {0}
    b .Lloc_00c1ec

@ File offset 0xc214.
.type sub_00c214, %function
sub_00c214:
    mov r3, #0
    ldr r0, .Lliteral_00c524
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldr r0, [r4, #28]
    uxth r2, r6
    uxth r1, r5
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    cmp r6, #4
    nop {0}
    beq .Lloc_00c284
    ldr r0, [sp, #68]
    and r1, r6, #255
    bl import_veneer_0007f8
    str r0, [sp]
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, sp
    mov r1, r8
    bl sub_0076a8

@ File offset 0xc278.
.Lloc_00c278:
    mov r0, #124

@ File offset 0xc27c.
.Lloc_00c27c:
    bl import_veneer_000990
    b sub_00c40c

@ File offset 0xc284.
.Lloc_00c284:
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, #0
    mov r1, r8
    bl sub_0076a8
    nop {0}
    nop {0}
    b .Lloc_00c278

@ File offset 0xc2a4.
.type sub_00c2a4, %function
sub_00c2a4:
    mov r3, #0
    ldr r0, .Lliteral_00c524
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldr r0, [r4, #28]
    uxth r2, r6
    uxth r1, r5
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    ldr r0, [r4, #124]
    ldr r2, [sp, #68]
    mov r1, r9
    bl sub_007cd0
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, #0
    mov r1, r8
    bl sub_0076a8
    nop {0}
    nop {0}
    b sub_00c40c

@ File offset 0xc308.
.type sub_00c308, %function
sub_00c308:
    ldr r0, [sp, #68]
    bl import_veneer_000998
    str r0, [sp, #48]
    ldr r0, .Lloc_00c52c
    add sl, r0, r8
    ldr r0, [sp, #68]
    ldrb r1, [sl, #-18]
    bl import_veneer_0009a0
    str r0, [sp, #52]
    ldr r0, [r4, #28]
    uxth r2, r6
    uxth r1, r5
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    ldr r0, [sp, #68]
    nop {0}
    bl import_veneer_000998
    ldr r1, [sp, #48]
    sub r0, r0, r1
    str r0, [sp, #48]
    ldrb r1, [sl, #-18]
    ldr r0, [sp, #68]
    bl import_veneer_0009a0
    ldr r1, [sp, #52]
    ldr r2, [sp, #68]
    sub r0, r0, r1
    str r0, [sp, #52]
    ldr r0, [r4, #124]
    mov r1, r9
    bl sub_007cd0
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    add r3, sp, #48
    mov r1, r8
    bl sub_0076a8
    nop {0}
    nop {0}
    b sub_00c40c

@ File offset 0xc3ac.
.type sub_00c3ac, %function
sub_00c3ac:
    mov r3, #0
    ldr r0, .Lliteral_00c524
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldr r0, [r4, #28]
    uxth r2, r6
    uxth r1, r5
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    ldr r0, [sp, #68]
    bl import_veneer_000980
    ldr r0, [r4, #124]
    mov r1, r9
    bl sub_007a8c
    ldr r0, [r4, #112]
    ldr r2, [sp, #68]
    mov r3, #0
    mov r1, r8
    bl sub_0076a8
    mov r0, #48
    nop {0}
    bl import_veneer_000990

@ File offset 0xc40c.
.type sub_00c40c, %function
sub_00c40c:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    cmp r7, #0
    nop {0}
    bne .Lloc_00c484
    uxth r1, r5
    ldr r0, [r4, #60]
    mov r2, #2
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c484
    mov r0, #5
    str r0, [r4, #4]!
    str r9, [r4, #116]!
    str r5, [r4, #240]

@ File offset 0xc474.
.Lloc_00c474:
    add r0, sp, #8
    bl import_veneer_0008c0
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc484.
.Lloc_00c484:
    mov r0, #4
    str r0, [r4, #4]!
    str r5, [r4, #356]
    b .Lloc_00c474

@ File offset 0xc494.
.Lloc_00c494:
    mov r3, #0
    str fp, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    cmp r7, #0
    mov r6, #2
    bne .Lloc_00c518
    uxth r1, r5
    ldr r0, [r4, #60]
    mov r2, #1
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c518
    mov r0, #3
    str r0, [r4, #4]!
    str r9, [r4, #116]
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc518.
.Lloc_00c518:
    str r6, [r4, #4]
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc524.
.Lliteral_00c524:
    .word 0x00050021

@ File offset 0xc528.
.Lliteral_00c528:
    .word 0x0000011e

@ File offset 0xc52c.
.Lloc_00c52c:
    .fill 0x4, 1, 0x00

@ File offset 0xc530.
.type sub_00c530, %function
sub_00c530:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #112]
    sub sp, sp, #24
    bl sub_00769c
    cmp r0, #4
    ldreq r0, [r4, #112]
    bleq sub_004850
    ldr r0, [r4, #40]
    ldr r6, [r4, #404]
    ldr r0, [r0, #4]
    and r1, r6, #255
    bl import_veneer_0002a8
    mov r5, r0
    ldr r0, [r4, #112]
    bl sub_00769c
    cmp r0, #0
    beq .Lloc_00c594
    cmp r0, #1
    beq .Lloc_00c5b0
    cmp r0, #2
    beq .Lloc_00c630
    cmp r0, #3
    bne .Lloc_00c7ec
    b .Lloc_00c6f0

@ File offset 0xc594.
.Lloc_00c594:
    ldr r1, [r4, #124]
    mov r2, r6
    mov r0, sp
    bl sub_007688
    nop {0}
    nop {0}
    b .Lloc_00c618

@ File offset 0xc5b0.
.Lloc_00c5b0:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r1, #2
    nop {0}
    bl import_veneer_0006e8
    ldr r1, [r4, #124]
    cmp r0, #0
    beq .Lloc_00c600
    mov r2, r6
    add r0, sp, #12
    bl sub_007688
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    b .Lloc_00c618

@ File offset 0xc600.
.Lloc_00c600:
    mov r2, r5
    add r0, sp, #12
    bl sub_007688
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}

@ File offset 0xc618.
.Lloc_00c618:
    mov r1, sp
    ldr r0, [r4, #112]
    bl sub_0075a8
    nop {0}
    nop {0}
    b .Lloc_00c7ec

@ File offset 0xc630.
.Lloc_00c630:
    mov r0, r5
    bl import_veneer_0001a8
    mov r5, r0
    nop {0}
    bl import_veneer_000838
    cmp r0, #0
    nop {0}
    bne .Lloc_00c710
    uxth r1, r5
    ldr r0, [r4, #60]
    mov r2, #1
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c688
    ldr r0, [r4, #60]
    mov r1, r5
    bl import_veneer_000970
    cmp r0, #0
    movne r2, #5
    bne .Lloc_00c6c4
    b .Lloc_00c6a4

@ File offset 0xc688.
.Lloc_00c688:
    ldr r1, [r4, #124]
    mov r2, r6
    mov r0, sp
    bl sub_007688
    nop {0}
    nop {0}
    b .Lloc_00c7e0

@ File offset 0xc6a4.
.Lloc_00c6a4:
    ldr r0, [r4, #28]
    mov r2, #11
    mov r1, r5
    bl import_veneer_000258
    mov r1, r0
    mov r0, r4
    bl sub_007b88
    mov r2, r0

@ File offset 0xc6c4.
.Lloc_00c6c4:
    ldr r0, [r4, #108]
    cmp r0, r2
    ldreq r0, [r4, #112]
    moveq r1, #0
    beq .Lloc_00c7e8
    ldr r1, [r4, #112]
    mov r0, sp
    bl sub_00752c
    nop {0}
    nop {0}
    b .Lloc_00c7e0

@ File offset 0xc6f0.
.Lloc_00c6f0:
    mov r0, r5
    bl import_veneer_0001a8
    mov r5, r0
    nop {0}
    bl import_veneer_000838
    cmp r0, #0
    nop {0}
    beq .Lloc_00c734

@ File offset 0xc710.
.Lloc_00c710:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_0075a8
    ldr r0, [r4, #112]
    nop {0}
    bl sub_004844
    nop {0}
    nop {0}
    b .Lloc_00c7ec

@ File offset 0xc734.
.Lloc_00c734:
    uxth r1, r5
    ldr r0, [r4, #60]
    mov r2, #1
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c788
    ldr r0, [r4, #60]
    mov r1, r5
    bl import_veneer_000970
    cmp r0, #0
    nop {0}
    beq .Lloc_00c7a8
    ldr r1, [r4, #112]
    mov r2, #5
    add r0, sp, #12
    bl sub_00752c
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    b .Lloc_00c7e0

@ File offset 0xc788.
.Lloc_00c788:
    ldr r1, [r4, #124]
    mov r2, r6
    add r0, sp, #12
    bl sub_007688
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    b .Lloc_00c7e0

@ File offset 0xc7a8.
.Lloc_00c7a8:
    ldr r0, [r4, #28]
    mov r2, #11
    mov r1, r5
    bl import_veneer_000258
    mov r1, r0
    mov r0, r4
    bl sub_007b88
    mov r2, r0
    ldr r1, [r4, #112]
    add r0, sp, #12
    bl sub_00752c
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}

@ File offset 0xc7e0.
.Lloc_00c7e0:
    mov r1, sp
    ldr r0, [r4, #112]

@ File offset 0xc7e8.
.Lloc_00c7e8:
    bl sub_0075a8

@ File offset 0xc7ec.
.Lloc_00c7ec:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0xc824.
.type sub_00c824, %function
sub_00c824:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    ldr r0, [r0, #92]
    bl import_veneer_0009a8
    cmp r0, #0
    beq .Lloc_00c908
    mov r4, #0
    mov r9, #1
    mov r8, r4

@ File offset 0xc848.
.Lloc_00c848:
    and r7, r4, #255
    add r5, r6, r7, lsl #1
    ldrh r2, [r5, #96]
    cmp r2, #0
    beq .Lloc_00c8fc
    ldrh r0, [r5, #104]
    cmp r0, #0
    beq .Lloc_00c874
    cmp r0, #1
    beq .Lloc_00c88c
    b .Lloc_00c8fc

@ File offset 0xc874.
.Lloc_00c874:
    ldr r0, [r6, #92]
    mov r1, r7
    bl import_veneer_0009b0
    ldrh r0, [r5, #96]
    strh r0, [r5, #100]
    strh r9, [r5, #104]

@ File offset 0xc88c.
.Lloc_00c88c:
    ldr r0, [r6, #92]
    mov r1, r7
    bl import_veneer_0009b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c8fc
    ldrh r0, [r5, #100]
    ldrh r1, [r5, #96]
    cmp r0, r1
    bne .Lloc_00c8f8
    cmp r7, #1
    beq .Lloc_00c90c
    ldr r0, [r6, #128]
    cmp r0, #0
    beq .Lloc_00c8f4
    bl import_veneer_0009c0
    str r8, [sp]
    ldr ip, [r6, #92]
    mov r2, r0
    mov r3, #0
    mov r1, r7
    mov r0, ip
    bl import_veneer_0009c8
    ldr r0, [r6, #128]
    mov r1, #1
    bl import_veneer_000920

@ File offset 0xc8f4.
.Lloc_00c8f4:
    strh r8, [r5, #96]

@ File offset 0xc8f8.
.Lloc_00c8f8:
    strh r8, [r5, #104]

@ File offset 0xc8fc.
.Lloc_00c8fc:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00c848

@ File offset 0xc908.
.Lloc_00c908:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xc90c.
.Lloc_00c90c:
    ldr r0, [r6, #112]
    bl sub_00473c
    str r8, [sp]
    ldr ip, [r6, #92]
    mov r2, r0
    mov r3, #0
    mov r1, r7
    mov r0, ip
    bl import_veneer_0009c8
    ldr r0, [r6, #112]
    mov r1, #1
    bl sub_003fdc
    nop {0}
    nop {0}
    b .Lloc_00c8f4

@ File offset 0xc948.
.type sub_00c948, %function
sub_00c948:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, #0
    ldrh r0, [r0, #118]
    mov r5, #3
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0xc964.
.Lloc_00c964:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc968.
.Lloc_00c968:
    .fill 0x4, 1, 0x00

@ File offset 0xc96c.
.Lloc_00c96c:
    .fill 0x4, 1, 0x00

@ File offset 0xc970.
.Lloc_00c970:
    .fill 0x4, 1, 0x00

@ File offset 0xc974.
.Lloc_00c974:
    .fill 0x4, 1, 0x00

@ File offset 0xc978.
.Lloc_00c978:
    .fill 0x4, 1, 0x00

@ File offset 0xc97c.
.Lloc_00c97c:
    .fill 0x4, 1, 0x00

@ File offset 0xc980.
.Lloc_00c980:
    .fill 0x4, 1, 0x00

@ File offset 0xc984.
.Lloc_00c984:
    .fill 0x4, 1, 0x00

@ File offset 0xc988.
.type sub_00c988, %function
sub_00c988:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00c964
    mov r0, r4
    bl sub_00966c
    mov r5, r0
    mov r1, r0
    mov r0, r4
    bl sub_0098a0
    ldr r3, [r4, #148]
    mov r2, r0
    mov r1, r5
    mov r0, r3
    bl import_veneer_0009d0
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xc9d4.
.type sub_00c9d4, %function
sub_00c9d4:
    ldr r0, [r4, #148]
    bl import_veneer_0009d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c964
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xc9f4.
.type sub_00c9f4, %function
sub_00c9f4:
    ldr r0, [r4, #148]
    bl import_veneer_0009e0
    cmp r0, #2
    nop {0}
    beq .Lloc_00ca24
    cmp r0, #1
    bne .Lloc_00c964
    ldr r0, [r4, #148]
    bl import_veneer_0009e8
    mov r0, #4

@ File offset 0xca1c.
.Lloc_00ca1c:
    strh r0, [r4, #118]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xca24.
.Lloc_00ca24:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    ldr r0, [r4, #148]
    nop {0}
    bl import_veneer_0009e8
    ldrh r0, [r4, #118]
    add r0, r0, #1
    b .Lloc_00ca1c

@ File offset 0xca48.
.type sub_00ca48, %function
sub_00ca48:
    ldr r0, [r4, #148]
    bl import_veneer_0009f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c964
    mov r0, r4
    bl sub_004da8
    mov r0, #1
    str r0, [r4, #4]
    strh r6, [r4, #118]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xca74.
.type sub_00ca74, %function
sub_00ca74:
    ldr r0, [r4, #148]
    bl import_veneer_0009f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c964
    ldr r0, [r4, #148]
    bl import_veneer_0009f8
    mov r5, r0
    ldr r0, [r4, #148]
    bl import_veneer_000a00
    mul r5, r5, r0
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    mov r3, r5
    mov r1, #44
    lslne r6, r0, #22
    ldr r0, [r4, #112]
    lsrne r6, r6, #22
    mov r2, r6
    bl sub_0096c8
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xcad8.
.type sub_00cad8, %function
sub_00cad8:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00c964
    mov r2, #18
    strb r2, [r4, #156]
    mov r0, #19
    strb r0, [r4, #157]
    mov r1, #2
    mov r2, #1
    mov r0, r4
    bl sub_009da0
    ldrh r0, [r4, #118]
    mov r1, #27
    strb r1, [r4, #251]
    add r0, r0, #1
    b .Lloc_00ca1c

@ File offset 0xcb20.
.type sub_00cb20, %function
sub_00cb20:
    ldrb r0, [r4, #251]
    cmp r0, #18
    beq .Lloc_00cb38
    cmp r0, #19
    beq .Lloc_00cbf0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcb38.
.Lloc_00cb38:
    ldr r0, [r4, #148]
    bl import_veneer_000a00
    mov r5, r0
    ldr r0, [r4, #148]
    bl import_veneer_0009f8
    mul r7, r0, r5
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    mov r3, r7
    lslne r6, r0, #22
    ldr r0, [r4, #112]
    lsrne r6, r6, #22
    cmp r5, #1
    mov r2, r6
    moveq r1, #45
    movne r1, #46
    bl sub_0096c8
    uxth r2, r5
    uxth r1, r6
    mov r0, r4
    bl sub_00a080
    ldr r0, [r4, #68]
    mov r1, r7
    bl import_veneer_000a08
    ldr r0, [r4, #68]
    nop {0}
    bl import_veneer_000a10
    ldr r2, [r4, #128]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000a18
    mov r3, #0
    ldr r0, .Lliteral_00cc04
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    ldrh r0, [r4, #118]
    add r0, r0, #1
    b .Lloc_00ca1c

@ File offset 0xcbdc.
.type sub_00cbdc, %function
sub_00cbdc:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00c964

@ File offset 0xcbf0.
.Lloc_00cbf0:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    strh r5, [r4, #118]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcc04.
.Lliteral_00cc04:
    .word 0x00050022

@ File offset 0xcc08.
.type sub_00cc08, %function
sub_00cc08:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov sl, #0
    ldr r0, [r0, #40]
    ldrb r1, [r0]
    cmp r1, #2
    ldrne r8, .Lloc_00cf00
    movne r5, #0
    beq .Lloc_00cce4

@ File offset 0xcc2c.
.Lloc_00cc2c:
    ldr r6, [r8, r5, lsl #2]
    cmp r6, #7
    beq .Lloc_00ce00
    ldr r0, [r4, #60]
    mov r2, sp
    mov r1, r6
    bl import_veneer_000708
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [sp]
    lsl r0, r0, #2
    bl import_veneer_000a20
    add r7, r4, r5, lsl #2
    mov r2, r0
    str r0, [r7, #180]
    ldr ip, [r4, #60]
    ldr r3, [sp]
    mov r1, r6
    mov r0, ip
    bl import_veneer_0008e8
    str r0, [r7, #208]

@ File offset 0xcc80.
.Lloc_00cc80:
    add r5, r5, #1
    cmp r5, #7
    bcc .Lloc_00cc2c
    ldr r1, [r4, #40]
    mov r0, #7
    strb r0, [r1, #48]
    mov r0, sp
    str sl, [sp]
    bl import_veneer_000a28
    mov r6, r0
    ldr r0, [sp]
    mov r5, #0
    cmp r0, #0
    bls .Lloc_00ce44

@ File offset 0xccb8.
.Lloc_00ccb8:
    add r0, r6, r5, lsl #1
    mov r2, #1
    ldrh r1, [r0]
    ldr r0, [r4, #60]
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce34
    ldr r0, [r4, #40]
    ldrh r1, [r0, #66]
    b .Lloc_00ce64

@ File offset 0xcce4.
.Lloc_00cce4:
    ldrb r0, [r0, #48]
    mov r5, #0
    cmp r0, #0
    movhi r7, #20
    movhi r8, #16
    bls .Lloc_00cdd4

@ File offset 0xccfc.
.Lloc_00ccfc:
    ldr r0, [r4, #44]
    ldr r2, [r4, #40]
    add r6, r7, r5, lsl #3
    ldr r1, [r0, #8]
    ldrh r0, [r2, r6]
    lsl r0, r0, #2
    bl import_veneer_000a20
    mov r1, r0
    add r0, r4, r5, lsl #2
    str r1, [r0, #180]
    ldr r2, [r4, #40]
    ldrh r2, [r2, r6]
    str r2, [r0, #208]
    ldr r3, [r4, #40]
    ldrh r0, [r3, r6]
    cmp r0, #0
    beq .Lloc_00cdb0
    and r0, r0, #1
    cmp r0, #1
    mov r2, #0
    bne .Lloc_00cd60
    add ip, r8, r5, lsl #3
    mov r2, #1
    ldr r3, [r3, ip]
    str r3, [r1]

@ File offset 0xcd60.
.Lloc_00cd60:
    ldr r3, [r4, #40]
    ldrh r3, [r3, r6]
    cmp r3, r0
    addhi r3, r8, r5, lsl #3
    bls .Lloc_00cdb0

@ File offset 0xcd74.
.Lloc_00cd74:
    ldr ip, [r4, #40]
    add r0, r0, #2
    ldr ip, [ip, r3]
    add ip, ip, r2, lsl #2
    str ip, [r1, r2, lsl #2]
    ldr ip, [r4, #40]
    add r2, r2, #1
    ldr ip, [ip, r3]
    add ip, ip, r2, lsl #2
    str ip, [r1, r2, lsl #2]
    ldr ip, [r4, #40]
    add r2, r2, #1
    ldrh ip, [ip, r6]
    cmp ip, r0
    bhi .Lloc_00cd74

@ File offset 0xcdb0.
.Lloc_00cdb0:
    add r0, r4, r5, lsl #1
    add r5, r5, #1
    strh sl, [r0, #236]
    ldr r0, [r4, #40]
    ldrb r0, [r0, #48]
    cmp r0, r5
    bhi .Lloc_00ccfc
    cmp r5, #7
    bcs .Lloc_00cdf0

@ File offset 0xcdd4.
.Lloc_00cdd4:
    add r0, r4, r5, lsl #2
    add r1, r4, r5, lsl #1
    add r5, r5, #1
    str sl, [r0, #180]
    cmp r5, #7
    strh sl, [r1, #236]
    bcc .Lloc_00cdd4

@ File offset 0xcdf0.
.Lloc_00cdf0:
    ldr r0, [r4, #40]
    ldrh r0, [r0, #66]
    str r0, [r4, #108]

@ File offset 0xcdfc.
.Lloc_00cdfc:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xce00.
.Lloc_00ce00:
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    mov r0, #3552
    bl import_veneer_000a20
    add r6, r4, r5, lsl #2
    mov r2, #888
    str r0, [r6, #180]
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    bl import_veneer_000718
    str r0, [r6, #208]
    nop {0}
    b .Lloc_00cc80

@ File offset 0xce34.
.Lloc_00ce34:
    ldr r0, [sp]
    add r5, r5, #1
    cmp r5, r0
    bcc .Lloc_00ccb8

@ File offset 0xce44.
.Lloc_00ce44:
    ldr r0, [r4, #40]
    ldrb r1, [r0, #48]
    sub r1, r1, #1
    strb r1, [r0, #48]
    ldr r0, [r4, #40]
    ldrh r1, [r0, #66]
    cmp r1, #5
    moveq r1, #1

@ File offset 0xce64.
.Lloc_00ce64:
    mov r0, r4
    bl sub_007b88
    str r0, [r4, #108]
    ldr r0, [r4, #40]
    mov r9, #0
    ldrb r0, [r0, #48]
    cmp r0, #0
    bls .Lloc_00cdfc

@ File offset 0xce84.
.Lloc_00ce84:
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_00cee8
    add r6, r4, r9, lsl #2
    add r7, r4, r9, lsl #1
    ldr r8, [r6, #180]
    strh sl, [r7, #236]
    ldr r0, [r6, #208]
    mov r5, #0
    cmp r0, #0
    bls .Lloc_00cee8

@ File offset 0xceb4.
.Lloc_00ceb4:
    ldr r0, [r4, #60]
    ldr r1, [r8, r5, lsl #2]
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ced8
    ldrh r0, [r7, #236]
    add r0, r0, #1
    strh r0, [r7, #236]

@ File offset 0xced8.
.Lloc_00ced8:
    ldr r0, [r6, #208]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_00ceb4

@ File offset 0xcee8.
.Lloc_00cee8:
    ldr r0, [r4, #40]
    add r9, r9, #1
    ldrb r0, [r0, #48]
    cmp r0, r9
    bhi .Lloc_00ce84
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xcf00.
.Lloc_00cf00:
    .fill 0x4, 1, 0x00

@ File offset 0xcf04.
.type sub_00cf04, %function
sub_00cf04:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r4, r0, #256
    ldrb r0, [r0, #324]
    sub sp, sp, #16
    mov r8, #0
    cmp r0, #0
    beq .Lloc_00cf48
    ldr r0, [r5, #172]
    bl import_veneer_000450
    bl import_veneer_000a30
    cmp r0, #0
    bne .Lloc_00cf48
    strb r8, [r5, #324]
    ldrb r0, [r4, #136]
    cmp r0, #0
    bne .Lloc_00cfc4

@ File offset 0xcf48.
.Lloc_00cf48:
    ldrh r0, [r5, #118]
    cmp r0, #2
    bcs .Lloc_00cfc4
    ldr r0, [r5, #112]
    bl sub_00769c
    cmp r0, #5
    mov r7, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00cfc4

@ File offset 0xcf6c.
.Lloc_00cf6c:
    .fill 0x4, 1, 0x00

@ File offset 0xcf70.
.Lloc_00cf70:
    .fill 0x4, 1, 0x00

@ File offset 0xcf74.
.Lloc_00cf74:
    .fill 0x4, 1, 0x00

@ File offset 0xcf78.
.Lloc_00cf78:
    .fill 0x4, 1, 0x00

@ File offset 0xcf7c.
.Lloc_00cf7c:
    .fill 0x4, 1, 0x00

@ File offset 0xcf80.
.type sub_00cf80, %function
sub_00cf80:
    ldr r0, [r5, #112]
    ldrsh r0, [r0, #236]
    mov r6, r0
    ldrb r0, [r4, #68]
    cmp r0, #0
    bne .Lloc_00cfb8
    ldr r0, [r5, #172]
    bl import_veneer_000450
    mov r1, r6
    nop {0}
    bl import_veneer_000a38
    cmp r0, #0
    movne r0, #1
    strbne r0, [r5, #324]

@ File offset 0xcfb8.
.Lloc_00cfb8:
    str r6, [r5, #328]
    strh r7, [r4, #76]
    strh r8, [r4, #78]

@ File offset 0xcfc4.
.Lloc_00cfc4:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcfcc.
.type sub_00cfcc, %function
sub_00cfcc:
    ldrb r0, [r4, #68]
    cmp r0, #0
    strhne r7, [r4, #76]
    beq .Lloc_00cfe4

@ File offset 0xcfdc.
.Lloc_00cfdc:
    strh r8, [r4, #78]
    b .Lloc_00d0ac

@ File offset 0xcfe4.
.Lloc_00cfe4:
    ldr r0, [r5, #112]
    ldrsh r0, [r0, #236]
    mov r6, r0
    ldr r0, [r5, #112]
    mov r1, r6
    bl sub_004b00
    cmp r0, #0
    nop {0}
    beq .Lloc_00d0a4
    ldrh r7, [r4, #76]
    cmp r7, r6
    bne .Lloc_00d0a4
    ldr r1, [r5, #108]
    cmp r1, r6
    beq .Lloc_00d0a4
    ldrh r0, [r4, #78]
    ldr r2, .Lloc_00d0cc
    add r0, r0, #1
    uxth r0, r0
    strh r0, [r4, #78]
    ldr r2, [r2]
    cmp r2, r0
    bhi .Lloc_00d0ac
    mov r0, r5
    bl sub_007ef8
    add r0, r5, r7, lsl #2
    mvn r2, #0
    ldr r1, [r0, #208]
    str r2, [sp, #8]
    mov r2, r7
    stm sp, {r1, r8}
    ldr r3, [r0, #180]
    ldr r0, [r5, #112]
    ldr r1, [r5, #108]
    bl sub_003880
    ldr r0, [r5, #164]
    mov r1, #0
    mov r2, #3
    bl import_veneer_000390
    mov r3, #0
    ldr r0, .Lliteral_00d0d0
    mvn r2, #0
    mov r1, r3
    str r7, [r5, #108]
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_00cfdc

@ File offset 0xd0a4.
.Lloc_00d0a4:
    strh r8, [r4, #78]
    strh r6, [r4, #76]

@ File offset 0xd0ac.
.Lloc_00d0ac:
    str r8, [r5, #328]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd0b8.
.type sub_00d0b8, %function
sub_00d0b8:
    str r8, [r5, #328]
    strh r7, [r4, #76]
    strh r8, [r4, #78]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ Import _ZN3app4util21DEFAULT_GET_COUNT_30FE (VA 0x0059cd9c)
@ File offset 0xd0cc.
.Lloc_00d0cc:
    .fill 0x4, 1, 0x00

@ File offset 0xd0d0.
.Lliteral_00d0d0:
    .word 0x00050011

@ File offset 0xd0d4.
.Lloc_00d0d4:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl sub_00966c
    mov r1, r0
    mov r0, r4
    bl sub_009fc8
    ldr r0, [r4, #108]
    cmp r0, #5
    beq .Lloc_00d1a4
    ldr r1, .Lloc_00d260
    mov r2, sp
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #60]
    bl import_veneer_000708
    mov r5, r0
    ldr r0, [r4, #44]
    mov r2, #1
    ldr r1, [r0, #8]
    ldr r0, [sp]
    lsl r0, r0, #2
    bl import_veneer_0001c0
    str r0, [r4, #316]
    ldr r1, [sp]
    lsl r2, r1, #2
    mov r1, r5
    bl import_veneer_000710

@ File offset 0xd13c.
.Lloc_00d13c:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_0042c8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_004e28
    ldr r0, [r4, #128]
    cmp r0, #0
    movne r1, #0
    blne import_veneer_000700
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_004cdc
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009f9c
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mvn r2, #0
    mov r1, r3
    ldr r0, .Lliteral_00d264
    b import_veneer_000210

@ File offset 0xd1a4.
.Lloc_00d1a4:
    ldr r0, [r4, #44]
    ldr r2, [r4, #228]
    ldr r1, [r0, #8]
    lsl r0, r2, #1
    mov r2, #1
    bl import_veneer_0001c0
    mov r2, r0
    str r0, [r4, #320]
    ldr r0, [r4, #108]
    add r0, r4, r0, lsl #2
    ldr r1, [r0, #180]
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_00d13c
    and r0, r0, #1
    cmp r0, #1
    bne .Lloc_00d1f8
    ldr r3, [r1]
    ldr r3, [r3]
    bic r3, r3, #64512
    strh r3, [r2]

@ File offset 0xd1f8.
.Lloc_00d1f8:
    ldr r2, [r4, #108]
    add r2, r4, r2, lsl #2
    ldr r2, [r2, #208]
    cmp r2, r0
    movhi r2, #2
    bls .Lloc_00d13c

@ File offset 0xd210.
.Lloc_00d210:
    ldr ip, [r1, r0, lsl #2]
    ldr r3, [r4, #320]
    add r5, r1, r0, lsl #2
    add r6, r2, r0, lsl #1
    ldr ip, [ip]
    add r3, r3, r0, lsl #1
    add r0, r0, #2
    bic ip, ip, #64512
    strh ip, [r3]
    ldr ip, [r5, #4]
    ldr r3, [r4, #320]
    ldr ip, [ip]
    bic ip, ip, #64512
    strh ip, [r3, r6]
    ldr r3, [r4, #108]
    add r3, r4, r3, lsl #2
    ldr r3, [r3, #208]
    cmp r3, r0
    bhi .Lloc_00d210
    b .Lloc_00d13c

@ File offset 0xd260.
.Lloc_00d260:
    .fill 0x4, 1, 0x00

@ File offset 0xd264.
.Lliteral_00d264:
    .word 0x00050006

@ File offset 0xd268.
.type sub_00d268, %function
sub_00d268:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #118]
    mov r5, #1
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0xd280.
.Lloc_00d280:
    pop {r4, r5, r6, pc}

@ File offset 0xd284.
.Lloc_00d284:
    .fill 0x4, 1, 0x00

@ File offset 0xd288.
.Lloc_00d288:
    .fill 0x4, 1, 0x00

@ File offset 0xd28c.
.Lloc_00d28c:
    .fill 0x4, 1, 0x00

@ File offset 0xd290.
.Lloc_00d290:
    .fill 0x4, 1, 0x00

@ File offset 0xd294.
.Lloc_00d294:
    .fill 0x4, 1, 0x00

@ File offset 0xd298.
.type sub_00d298, %function
sub_00d298:
    strh r5, [r4, #118]
    ldr r0, [r4, #40]
    ldrb r1, [r0, #50]
    cmp r1, #1
    beq .Lloc_00d2dc
    cmp r1, #2
    bne .Lloc_00d2f0
    ldrh r0, [r0, #68]
    cmp r0, #50
    bne .Lloc_00d2f0
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, #50
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d2f0

@ File offset 0xd2dc.
.Lloc_00d2dc:
    ldr r0, [r4, #40]
    ldrh r1, [r0, #76]
    ldr r0, [r4, #124]
    pop {r4, r5, r6, lr}
    b sub_001ea8

@ File offset 0xd2f0.
.Lloc_00d2f0:
    ldr r0, [r4, #124]
    mov r1, #6
    bl sub_001ea8
    ldr r0, [r4, #40]
    ldrb r1, [r0]
    cmp r1, #2
    ldrbeq r0, [r0, #48]
    cmpeq r0, #4
    beq .Lloc_00d280

@ File offset 0xd314.
.type sub_00d314, %function
sub_00d314:
    ldr r0, [r4, #112]
    bl sub_004a6c
    cmp r0, #0
    nop {0}
    beq .Lloc_00d280
    ldr r0, [r4, #112]
    bl sub_003f64
    ldr r0, [r4, #112]
    nop {0}
    bl sub_003a94
    ldr r0, [r4, #40]
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_00d360
    bl import_veneer_0006c8
    mov r3, #2
    mov r2, #1
    mov r1, #4
    b .Lloc_00d37c

@ File offset 0xd360.
.Lloc_00d360:
    ldrb r0, [r0, #48]
    cmp r0, #4
    beq .Lloc_00d380
    bl import_veneer_0006c8
    mov r2, #1
    mov r3, #2
    mov r1, r2

@ File offset 0xd37c.
.Lloc_00d37c:
    bl import_veneer_000a40

@ File offset 0xd380.
.Lloc_00d380:
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xd38c.
.type sub_00d38c, %function
sub_00d38c:
    nop {0}
    bl import_veneer_0006c8
    mov r1, #0
    nop {0}
    bl import_veneer_0006d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d280
    bl import_veneer_0006c8
    mov r1, #1
    nop {0}
    bl import_veneer_0006d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d280
    ldrh r0, [r4, #118]
    strb r5, [r4, #401]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xd3d8.
.type sub_00d3d8, %function
sub_00d3d8:
    ldr r0, [r4, #112]
    bl sub_005234
    cmp r0, #0
    nop {0}
    beq .Lloc_00d280
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_009fb4
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xd404.
.type sub_00d404, %function
sub_00d404:
    mov r0, #0
    strh r0, [r4, #118]
    ldr r0, [r4, #40]
    ldrb r0, [r0, #50]
    cmp r0, #1
    beq .Lloc_00d428
    cmp r0, #2
    beq .Lloc_00d458
    b .Lloc_00d4b0

@ File offset 0xd428.
.Lloc_00d428:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r0, #16
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xd458.
.Lloc_00d458:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d4b0
    ldr r0, [r4, #40]
    ldrh r0, [r0, #68]
    cmp r0, #50
    bne .Lloc_00d4b0
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, #50
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d4b0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    nop {0}
    nop {0}
    b .Lloc_00d4d4

@ File offset 0xd4b0.
.Lloc_00d4b0:
    ldr r2, [r4, #108]
    mov r1, #1
    add r0, r4, r2, lsl #2
    mov r2, #3
    ldr r0, [r0, #208]
    cmp r0, #0
    ldr r0, [r4, #164]
    moveq r1, #0
    bl import_veneer_000390

@ File offset 0xd4d4.
.Lloc_00d4d4:
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xd4dc.
.type sub_00d4dc, %function
sub_00d4dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r6, r0, #256
    ldrb r0, [r0, #315]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00d5d4
    ldr r0, [r4, #128]
    cmp r0, #0
    blne import_veneer_000640
    ldrb r1, [r6, #108]
    cmp r5, #0
    mov r0, #0
    beq .Lloc_00d568
    cmp r1, #0
    strbne r0, [r4, #364]
    beq .Lloc_00d5a0

@ File offset 0xd520.
.Lloc_00d520:
    ldr r0, [r5]
    mov r2, #0
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00a1f4

@ File offset 0xd538.
.Lloc_00d538:
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #4
    bne .Lloc_00d5d4
    mov r1, r5
    mov r0, r4
    bl sub_0098a0
    ldr r2, [r4, #112]
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, r2
    b sub_0052c4

@ File offset 0xd568.
.Lloc_00d568:
    cmp r1, #0
    strbne r0, [r4, #364]
    bne .Lloc_00d538
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    mov r2, #0
    mov r0, ip
    bl sub_00a154
    nop {0}
    nop {0}
    b .Lloc_00d538

@ File offset 0xd5a0.
.Lloc_00d5a0:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr r2, [r5]
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    lsl r2, r2, #22
    mov r0, ip
    lsr r2, r2, #22
    bl sub_00a154
    nop {0}
    nop {0}
    b .Lloc_00d520

@ File offset 0xd5d4.
.Lloc_00d5d4:
    pop {r4, r5, r6, pc}

@ File offset 0xd5d8.
.type sub_00d5d8, %function
sub_00d5d8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #336]
    vldr s0, [r5, #344]
    ldr r2, [r5, #340]
    sub sp, sp, #40
    vcvt.u32.f32 s0, s0
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r4, [r0, r1, lsl #2]
    ldr r0, [r5, #112]
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r5, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r6, r0
    ldr r0, [r4]
    lsl r1, r0, #22
    mov r0, r5
    lsr r1, r1, #22
    bl sub_009354
    cmp r0, #1
    cmpne r0, #0
    beq .Lloc_00d758
    ldr r0, [r4]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_000870
    cmp r0, #0
    beq .Lloc_00d6a8
    ldr r0, [r4]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_0002b0
    mov r1, r0
    mov r0, r6
    bl import_veneer_0002b8
    cmp r0, #0
    bne .Lloc_00d754
    ldr r0, [r4]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_0002c0
    mov r1, r0
    mov r0, r6
    bl import_veneer_0002c8
    cmp r0, #0
    beq .Lloc_00d758
    b .Lloc_00d77c

@ File offset 0xd6a8.
.Lloc_00d6a8:
    ldr r1, [r4]
    mov r0, r6
    add r3, sp, #4
    mov r2, sp
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000878
    cmp r0, #0
    nop {0}
    bne .Lloc_00d77c
    ldr r1, [r4]
    lsl r1, r1, #22
    lsr r1, r1, #22
    sub r0, r1, #512
    subs r0, r0, #133
    bne .Lloc_00d724
    mov r0, r6
    bl import_veneer_0006a8
    mov r4, r0
    mov r0, r6
    bl import_veneer_0006f0
    mov r1, r4
    nop {0}
    bl import_veneer_000880
    nop {0}
    nop {0}
    bl import_veneer_000888
    cmp r0, #2
    nop {0}
    bne .Lloc_00d754
    b .Lloc_00d740

@ File offset 0xd724.
.Lloc_00d724:
    mov r2, r6
    mov r0, r5
    bl sub_00eafc
    cmp r0, #0
    nop {0}
    bne .Lloc_00d77c
    b .Lloc_00d760

@ File offset 0xd740.
.Lloc_00d740:
    mov r0, r6
    bl import_veneer_000890
    cmp r0, #2
    nop {0}
    bne .Lloc_00d77c

@ File offset 0xd754.
.Lloc_00d754:
    mov r0, #0

@ File offset 0xd758.
.Lloc_00d758:
    add sp, sp, #40
    pop {r4, r5, r6, pc}

@ File offset 0xd760.
.Lloc_00d760:
    ldr r0, [r4]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00d788

@ File offset 0xd77c.
.Lloc_00d77c:
    add sp, sp, #40
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xd788.
.Lloc_00d788:
    mov r1, #0
    mov r0, sp
    bl import_veneer_0008a0
    ldr r1, [r4]
    ldr r0, [r5, #28]
    mov r2, sp
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_0008a8
    mov r0, sp
    nop {0}
    bl import_veneer_0008b0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d7d8
    mov r0, sp
    bl import_veneer_0008c0
    add sp, sp, #40
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xd7d8.
.Lloc_00d7d8:
    ldr r0, [r4]
    ldr r3, [r5, #28]
    mov r2, #0
    lsl r1, r0, #22
    mov r0, r6
    lsr r1, r1, #22
    bl import_veneer_0008d0
    mov r4, r0
    mov r0, sp
    bl import_veneer_0008c0
    add sp, sp, #40
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xd80c.
.type sub_00d80c, %function
sub_00d80c:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #4
    mov r4, r0
    mov r5, r1
    ldr r0, [sp, #12]
    ldr r7, [sp, #56]
    bl import_veneer_0006f0
    mov r6, r0
    ldr r0, [sp, #12]
    bl import_veneer_0006a8
    sub r1, r5, #256
    subs r1, r1, #210
    subne r1, r5, #512
    subsne r1, r1, #126
    subne r1, r5, #512
    subsne r1, r1, #253
    mov r9, #12
    mov r8, #0
    beq .Lloc_00da9c
    ldr r1, .Lliteral_00dae8
    cmp r5, #628
    mov fp, #3
    mov sl, #2
    beq .Lloc_00d8ec
    sub r2, r5, #512
    subs r2, r2, #117
    bne .Lloc_00da50
    cmp r6, r1
    bne .Lloc_00d8e4
    cmp r0, #1
    cmpne r0, #2
    bne .Lloc_00d8e4
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, #6
    bcc .Lloc_00d9f0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #25
    bl sub_007d54
    str sl, [r4, #4]

@ File offset 0xd8e4.
.Lloc_00d8e4:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xd8ec.
.Lloc_00d8ec:
    cmp r6, r1
    cmpeq r0, #0
    bne .Lloc_00d8e4
    ldr r0, [sp, #12]
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    beq .Lloc_00d98c
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_00d928
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_00b280

@ File offset 0xd928.
.Lloc_00d928:
    cmp r7, #0
    beq .Lloc_00d93c
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54

@ File offset 0xd93c.
.Lloc_00d93c:
    ldr r2, [sp, #16]
    mov r1, #4
    mov r0, r4
    str r2, [r4, #256]
    bl sub_009f34
    str r8, [sp]
    ldr r1, [r4, #256]
    mov r3, #6
    mov r2, r5
    mov r0, r4
    bl sub_008d48
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #28
    bl sub_00a810
    mov r0, #1
    str r0, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xd98c.
.Lloc_00d98c:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #26
    bl sub_007d54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    cmp r7, #0
    strne sl, [r4, #4]
    bne .Lloc_00d8e4
    ldr r0, [r4, #124]
    bl sub_009348
    str fp, [r4, #4]!
    str r0, [r4, #116]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xd9f0.
.Lloc_00d9f0:
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_00da20
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_00b280
    ldr r0, [r4, #124]
    ldr r2, [sp, #16]
    mov r3, #0
    mov r1, #1
    bl sub_007bf4

@ File offset 0xda20.
.Lloc_00da20:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r1, r0
    mov r3, #6
    mov r2, r5
    mov r0, r4
    str r8, [sp]
    bl sub_008d48
    strb r8, [r4, #284]
    str r9, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xda50.
.Lloc_00da50:
    sub r1, r6, #512
    subs r1, r1, #229
    bne .Lloc_00d8e4
    sub r1, r5, #768
    subs r1, r1, #85
    subne r2, r5, #768
    subsne r2, r2, #86
    beq .Lloc_00da9c
    sub r2, r5, #768
    subs r2, r2, #87
    cmpne r5, #856
    beq .Lloc_00da9c
    cmp r0, #4
    bne .Lloc_00da9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0xda9c.
.Lloc_00da9c:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r1, [sp, #16]
    mov r3, #6
    mov r2, r5
    mov r0, r4
    str r8, [sp]
    bl sub_008d48
    strb r8, [r4, #284]
    str r9, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdae8.
.Lliteral_00dae8:
    .word 0x00000286

@ File offset 0xdaec.
.Lloc_00daec:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #40]
    sub sp, sp, #48
    and r1, r1, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r6, r0
    mov r1, #2
    bl import_veneer_0006e8
    cmp r0, #0
    mov r7, #0
    mov r8, #3
    beq .Lloc_00db80
    mov r3, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    str r8, [r4, #4]!
    str r5, [r4, #116]
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdb80.
.Lloc_00db80:
    ldr r0, [r4, #40]
    ldrb r0, [r0, #49]
    cmp r0, r5
    bne .Lloc_00dbdc
    ldr r0, [r4, #112]
    mov r1, r6
    bl sub_004b48
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    str r8, [r4, #4]!
    str r5, [r4, #116]
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdbdc.
.Lloc_00dbdc:
    mov r1, #0
    add r0, sp, #8
    bl import_veneer_0008a0
    ldr r0, [r4, #40]
    add r2, sp, #8
    ldrh r1, [r0, #68]
    ldr r0, [r4, #28]
    bl import_veneer_0008a8
    add r0, sp, #8
    nop {0}
    bl import_veneer_0008b0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dc58
    ldr r0, [r4, #144]
    mov r2, #55
    mov r1, r6
    bl sub_007fa8
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r0, #10
    strh r7, [r4, #118]
    str r0, [r4, #4]
    b .Lloc_00dc74

@ File offset 0xdc58.
.Lloc_00dc58:
    stm sp, {r5, r7}
    ldr r0, [r4, #40]
    mov r3, #0
    mov r1, #1
    ldrh r2, [r0, #68]
    mov r0, r4
    bl sub_008c14

@ File offset 0xdc74.
.Lloc_00dc74:
    add r0, sp, #8
    bl import_veneer_0008c0
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdc84.
.type sub_00dc84, %function
sub_00dc84:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #336]
    vldr s0, [r4, #344]
    ldr r2, [r4, #340]
    sub sp, sp, #24
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r5, [r0, r1, lsl #2]
    ldr r0, [r4, #112]
    bl sub_00769c
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00de04

@ File offset 0xdcc8.
.Lloc_00dcc8:
    .fill 0x4, 1, 0x00

@ File offset 0xdccc.
.Lloc_00dccc:
    .fill 0x4, 1, 0x00

@ File offset 0xdcd0.
.Lloc_00dcd0:
    .fill 0x4, 1, 0x00

@ File offset 0xdcd4.
.Lloc_00dcd4:
    .fill 0x4, 1, 0x00

@ File offset 0xdcd8.
.Lloc_00dcd8:
    .fill 0x4, 1, 0x00

@ File offset 0xdcdc.
.type sub_00dcdc, %function
sub_00dcdc:
    ldr r1, [r4, #112]
    ldr r2, [r4, #340]
    add r0, sp, #12
    bl sub_0074f0
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    b .Lloc_00de04

@ File offset 0xdcfc.
.type sub_00dcfc, %function
sub_00dcfc:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r1, #2
    nop {0}
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd5c

@ File offset 0xdd2c.
.Lloc_00dd2c:
    ldr r1, [r4, #112]
    ldr r2, [r4, #340]
    add r0, sp, #12
    bl sub_0074f0
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    ldr r0, [r4, #112]
    bl sub_004838
    nop {0}
    nop {0}
    b .Lloc_00de04

@ File offset 0xdd5c.
.Lloc_00dd5c:
    ldr r1, [r5]
    ldr r0, [r4, #28]
    mov r2, #12
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000258
    mov r5, r0
    mov r0, #0
    bl import_veneer_000a48
    mov r6, r0
    mov r0, #1
    bl import_veneer_000a48
    orr r0, r0, r6
    tst r0, r5
    beq .Lloc_00dd2c
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    ldr r1, [r4, #40]
    ldrb r1, [r1, #49]
    cmp r0, r1
    bne .Lloc_00dde0
    ldr r1, [r4, #112]
    ldr r2, [r4, #340]
    add r0, sp, #12
    bl sub_0074f0
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    ldr r0, [r4, #112]
    bl sub_004838
    mov r0, #1
    strb r0, [r4, #384]
    b .Lloc_00de04

@ File offset 0xdde0.
.Lloc_00dde0:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    mov r2, r0
    ldr r1, [r4, #124]
    add r0, sp, #12
    bl sub_007688
    add r3, sp, #12
    ldm r3, {r0, r1, r2}
    stm sp, {r0, r1, r2}

@ File offset 0xde04.
.Lloc_00de04:
    mov r1, sp
    ldr r0, [r4, #112]
    bl sub_0075a8
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0xde48.
.type sub_00de48, %function
sub_00de48:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #32
    ldr r0, [r0, #112]
    bl sub_00769c
    cmp r0, #4
    ldreq r0, [r4, #112]
    bleq sub_004850
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r6, [r0, r1, lsl #2]
    ldr r0, [r4, #112]
    bl sub_00769c
    cmp r0, #0
    beq .Lloc_00dec0
    cmp r0, #1
    beq .Lloc_00dee4
    cmp r0, #2
    ldreq r0, [r4, #112]
    moveq r1, #0
    beq .Lloc_00e170
    cmp r0, #3
    bne .Lloc_00e174
    b .Lloc_00e118

@ File offset 0xdec0.
.Lloc_00dec0:
    mov r0, r4
    bl sub_00eda0
    ldr r1, [r4, #112]
    ldr r2, [r4, #340]
    mov r0, sp
    bl sub_0074f0
    ldr r0, [r4, #112]
    mov r1, sp
    b .Lloc_00e170

@ File offset 0xdee4.
.Lloc_00dee4:
    mov r0, r4
    bl sub_00eda0
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r7, r0
    mov r1, #2
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    bne .Lloc_00e018
    ldr r0, [r6]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00ec68
    cmp r0, #1
    mov r5, r0
    beq .Lloc_00e018
    cmp r5, #3
    mov r8, #0
    beq .Lloc_00e03c
    ldrb r0, [r4, #156]
    cmp r0, #8
    beq .Lloc_00e0d0
    mov r0, r7
    bl import_veneer_0001a8
    movs r5, r0
    nop {0}
    beq .Lloc_00e0e4
    ldr r0, [r4, #112]
    bl sub_00745c
    cmp r0, #0
    nop {0}
    beq .Lloc_00df94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0xdf94.
.Lloc_00df94:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r3, #0
    mov r2, r5
    mov r1, #10
    bl sub_009920
    mov r0, #2
    strb r8, [r4, #315]
    mov r1, #6
    strh r0, [r4, #118]
    str r1, [r4, #4]

@ File offset 0xe00c.
.Lloc_00e00c:
    add sp, sp, #32
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe018.
.Lloc_00e018:
    ldr r1, [r4, #112]
    ldr r2, [r4, #340]
    add r0, sp, #16
    bl sub_0074f0
    add r3, sp, #16
    ldm r3, {r0, r1, r2}
    add r3, sp, #4
    stm r3, {r0, r1, r2}
    b .Lloc_00e10c

@ File offset 0xe03c.
.Lloc_00e03c:
    ldr r0, [r4, #112]
    bl sub_00745c
    cmp r0, #0
    nop {0}
    beq .Lloc_00e064
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228

@ File offset 0xe064.
.Lloc_00e064:
    ldr r0, [r4, #112]
    bl sub_005060
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r3, r0
    ldr r0, [r4, #112]
    mov r2, r6
    mov r1, #1
    bl sub_00a810
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl sub_009da0
    strb r8, [r4, #315]
    mov r0, #1
    strh r8, [r4, #118]
    str r0, [r4, #4]
    b .Lloc_00e00c

@ File offset 0xe0d0.
.Lloc_00e0d0:
    mov r0, r4
    bl sub_00d5d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e018

@ File offset 0xe0e4.
.Lloc_00e0e4:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    mov r2, r0
    ldr r1, [r4, #124]
    add r0, sp, #16
    bl sub_007688
    add r3, sp, #16
    ldm r3, {r0, r1, r2}
    add r3, sp, #4
    stm r3, {r0, r1, r2}

@ File offset 0xe10c.
.Lloc_00e10c:
    add r1, sp, #4
    ldr r0, [r4, #112]
    b .Lloc_00e170

@ File offset 0xe118.
.Lloc_00e118:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    ldr r1, [r4, #336]
    mov r5, r0
    cmp r1, r5
    beq .Lloc_00e1b0
    ldr r0, [r4, #112]
    mov r1, r5
    bl sub_004b00
    cmp r0, #0
    nop {0}
    beq .Lloc_00e1b0
    ldr r1, [r4, #112]
    mov r2, r5
    add r0, sp, #4
    bl sub_00752c
    add r3, sp, #4
    ldm r3, {r0, r1, r2}
    add r3, sp, #16
    stm r3, {r0, r1, r2}

@ File offset 0xe168.
.Lloc_00e168:
    add r1, sp, #16
    ldr r0, [r4, #112]

@ File offset 0xe170.
.Lloc_00e170:
    bl sub_0075a8

@ File offset 0xe174.
.Lloc_00e174:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #32
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe1b0.
.Lloc_00e1b0:
    mov r0, r4
    bl sub_00eda0
    ldr r1, [r4, #112]
    ldr r2, [r4, #340]
    mov r0, sp
    bl sub_0074f0
    ldm sp, {r0, r1, r2}
    add r3, sp, #16
    stm r3, {r0, r1, r2}
    b .Lloc_00e168

@ File offset 0xe1d8.
.type sub_00e1d8, %function
sub_00e1d8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #380]
    bl import_veneer_000a50
    ldrh r0, [r4, #118]
    mov r6, #0
    mov r8, #2
    cmp r0, #6
    mov r7, #1
    add r5, r4, #256
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00e244

@ File offset 0xe20c.
.Lloc_00e20c:
    .fill 0x4, 1, 0x00

@ File offset 0xe210.
.Lloc_00e210:
    .fill 0x4, 1, 0x00

@ File offset 0xe214.
.Lloc_00e214:
    .fill 0x4, 1, 0x00

@ File offset 0xe218.
.Lloc_00e218:
    .fill 0x4, 1, 0x00

@ File offset 0xe21c.
.Lloc_00e21c:
    .fill 0x4, 1, 0x00

@ File offset 0xe220.
.Lloc_00e220:
    .fill 0x4, 1, 0x00

@ File offset 0xe224.
.type sub_00e224, %function
sub_00e224:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00e244
    ldr r0, [r4, #140]
    bl import_veneer_000a58
    strh r7, [r4, #118]

@ File offset 0xe244.
.Lloc_00e244:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe24c.
.type sub_00e24c, %function
sub_00e24c:
    ldr r0, [r4, #140]
    bl import_veneer_000a60
    cmp r0, #0
    strhne r8, [r4, #118]
    beq .Lloc_00e244

@ File offset 0xe260.
.type sub_00e260, %function
sub_00e260:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r8, r0

@ File offset 0xe27c.
.Lloc_00e27c:
    ldr r0, [r4, #40]
    mov r3, #0
    add r2, r4, #296
    add r1, r0, #120
    mov r0, r8
    bl import_veneer_000a68
    cmp r0, #0
    nop {0}
    beq .Lloc_00e2d8
    cmp r0, #1
    beq .Lloc_00e300
    cmp r0, #2
    beq .Lloc_00e27c
    cmp r0, #3
    beq .Lloc_00e31c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_00e27c

@ File offset 0xe2d8.
.Lloc_00e2d8:
    str r6, [sp]
    ldrh r3, [r5, #40]
    ldr r0, [r4, #112]
    mov r2, r8
    mov r1, #33
    bl sub_008a14
    mov r0, #3
    strh r0, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe300.
.Lloc_00e300:
    ldrh r2, [r5, #40]
    ldr r0, [r4, #112]
    mov r1, r8
    bl sub_004ee8
    mov r0, #4
    nop {0}
    b .Lloc_00e538

@ File offset 0xe31c.
.Lloc_00e31c:
    ldr r0, [r4, #360]
    mov r2, #18
    uxth r5, r0
    str r5, [r4, #360]
    ldr r0, [r4, #28]
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_00e36c
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_0006c0
    cmp r0, #0
    mov r2, #1
    mov r1, r5
    mov r0, r4
    strbne r7, [r4, #364]
    bl sub_00a080

@ File offset 0xe36c.
.Lloc_00e36c:
    ldr r0, [r4, #40]
    ldr r1, [r4, #380]
    ldrsb r3, [r0, #64]
    ldrsb r2, [r1, #4]
    ldr r1, [r4, #52]
    add r0, r0, #80
    bl import_veneer_000a70
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_000780
    add r1, sp, #12
    str r1, [sp]
    ldr r1, [r4, #40]
    mov r2, r0
    add r3, sp, #8
    add r1, r1, #80
    mov r0, r8
    bl import_veneer_000a78
    cmp r0, #0
    nop {0}
    beq .Lloc_00e3f8
    strh r6, [r4, #118]
    ldr r0, [r4, #124]
    bl sub_009348
    stm sp, {r0, r6}
    mov r3, #0
    mov r2, #50
    mov r1, #3
    mov r0, r4
    bl sub_008c14
    mov r0, r4
    nop {0}
    bl sub_008968
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe3f8.
.Lloc_00e3f8:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, #50
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e4c4
    ldr r0, [r4, #124]
    bl sub_00a1e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e4c4
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #3
    bl sub_00a810
    ldr r0, [r4, #124]
    mov r5, #2
    bl sub_009348
    mov r8, r0
    ldr r0, [r4, #124]
    mov r9, #1
    bl sub_00a1e0
    eor r3, r0, #1
    ldr r0, [r4, #124]
    mov r2, r8
    mov r1, r9
    bl sub_007bf4
    strb r5, [r4, #250]
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_0072b8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_00a4c8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009f9c

@ File offset 0xe4ac.
.Lloc_00e4ac:
    ldr r0, [r4, #40]
    str r6, [r0, #120]
    strh r6, [r4, #118]
    str r7, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe4c4.
.Lloc_00e4c4:
    mov r0, r4
    bl sub_004da8
    nop {0}
    nop {0}
    b .Lloc_00e4ac

@ File offset 0xe4d8.
.type sub_00e4d8, %function
sub_00e4d8:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00e244

@ File offset 0xe4ec.
.Lloc_00e4ec:
    strh r8, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe4f8.
.type sub_00e4f8, %function
sub_00e4f8:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00e244
    mov r2, #18
    strb r2, [r4, #156]
    mov r0, #19
    strb r0, [r4, #157]
    mov r1, r8
    mov r2, #1
    mov r0, r4
    bl sub_009da0
    mov r1, #27
    mov r0, #5
    strb r1, [r4, #251]

@ File offset 0xe538.
.Lloc_00e538:
    strh r0, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe544.
.type sub_00e544, %function
sub_00e544:
    ldrb r0, [r4, #251]
    cmp r0, #18
    beq .Lloc_00e560
    cmp r0, #19
    beq .Lloc_00e4ec
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe560.
.Lloc_00e560:
    ldr r0, [r4, #124]
    bl sub_009348
    stm sp, {r0, r6}
    ldrh r3, [r5, #40]
    mov r2, #50
    mov r1, #2
    mov r0, r4
    bl sub_008c14
    mov r0, r4
    nop {0}
    bl sub_008968
    strh r6, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xe598.
.type sub_00e598, %function
sub_00e598:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #356]
    cmp r0, #0
    beq .Lloc_00e5e8
    cmp r1, #0
    mov r5, #22
    strb r1, [r4, #357]
    beq .Lloc_00e600
    cmp r1, #1
    bne .Lloc_00e5e4
    ldr r0, [r4, #112]
    bl sub_004bb4
    mov r3, #0
    ldr r0, .Lliteral_00e61c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    str r5, [r4, #4]

@ File offset 0xe5e4.
.Lloc_00e5e4:
    pop {r4, r5, r6, pc}

@ File offset 0xe5e8.
.Lloc_00e5e8:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0xe600.
.Lloc_00e600:
    mov r3, #0
    ldr r0, .Lliteral_00e620
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0xe61c.
.Lliteral_00e61c:
    .word 0x00050006

@ File offset 0xe620.
.Lliteral_00e620:
    .word 0x00050011

@ File offset 0xe624.
.type sub_00e624, %function
sub_00e624:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    sub sp, sp, #8
    mov r5, r1
    add r0, r0, #52
    bl import_veneer_000a80
    cmp r0, #0
    mov r6, #0
    beq .Lloc_00e684
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #13
    bl sub_009920
    mov r0, #2
    str r0, [r4, #4]

@ File offset 0xe678.
.Lloc_00e678:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe684.
.Lloc_00e684:
    cmp r5, #94
    cmpne r5, #78
    bne .Lloc_00e6dc
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_000910
    ldr r0, [r4, #108]
    cmp r0, #5
    bne .Lloc_00e6dc
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    bne .Lloc_00e6dc
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    mov r2, #888
    bl import_veneer_000718
    str r0, [r4, #228]

@ File offset 0xe6dc.
.Lloc_00e6dc:
    ldr r0, [r4, #56]
    mov r1, #1
    str r6, [r0, #68]
    ldr r0, [r4, #112]
    bl sub_009c54
    mov r3, #0
    mov r2, r5
    mov r1, #1
    mov r0, r4
    str r6, [sp]
    str r6, [sp, #4]
    bl sub_008c14
    mov r0, r4
    nop {0}
    bl sub_008968
    nop {0}
    nop {0}
    b .Lloc_00e678

@ File offset 0xe724.
.type sub_00e724, %function
sub_00e724:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r0, [r0, #124]
    bl sub_009348
    mov r6, r0
    ldr r0, [r4, #124]
    mov r1, r6
    bl sub_001a40
    cmp r0, #0
    bne .Lloc_00e820
    ldr r0, [r4, #40]
    and r1, r6, #255
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    ldrb r1, [r4, #285]
    add r5, r4, #256
    cmp r1, #0
    beq .Lloc_00e7c8
    ldr ip, [r4, #112]
    mov r2, r0
    mov r3, #0
    mov r1, #11
    mov r0, ip
    bl sub_0076a8

@ File offset 0xe784.
.Lloc_00e784:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldrb r0, [r5, #92]
    mov r5, #4
    cmp r0, #0
    bne .Lloc_00e824
    b .Lloc_00e7f4

@ File offset 0xe7c8.
.Lloc_00e7c8:
    ldrh r1, [r5, #30]
    mov r2, r0
    mov r3, sp
    str r1, [sp]
    ldr ip, [r4, #112]
    mov r1, #10
    mov r0, ip
    bl sub_0076a8
    nop {0}
    nop {0}
    b .Lloc_00e784

@ File offset 0xe7f4.
.Lloc_00e7f4:
    ldr r1, [r4, #360]
    ldr r0, [r4, #60]
    mov r2, #2
    uxth r1, r1
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e824
    mov r0, #5
    str r0, [r4, #4]!
    str r6, [r4, #116]

@ File offset 0xe820.
.Lloc_00e820:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xe824.
.Lloc_00e824:
    str r5, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xe82c.
.type sub_00e82c, %function
sub_00e82c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrh r0, [r0, #118]
    cmp r0, #3
    ldreq r0, [r4, #380]
    bleq import_veneer_000a50
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_00e894
    ldrh r0, [r4, #118]
    mov r9, #0
    mov r7, #1
    cmp r0, #0
    mov r8, #2
    beq .Lloc_00e89c
    cmp r0, #1
    beq .Lloc_00e9ec
    cmp r0, #2
    beq .Lloc_00ea54
    cmp r0, #3
    bne .Lloc_00e894
    mov r0, #9
    strh r8, [r4, #118]
    str r0, [r4, #4]

@ File offset 0xe894.
.Lloc_00e894:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe89c.
.Lloc_00e89c:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #40]
    ldrh r1, [r0, #76]
    ldrh r5, [r0, #70]
    ldr r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0005c0
    mov r6, r0
    ldr r0, [r4, #40]
    mov sl, #3
    add fp, sl, #844
    ldrh r0, [r0, #72]
    cmp r0, #4
    bcc .Lloc_00e944
    str r9, [sp]
    ldr r0, [r4, #112]
    mov r3, r5
    mov r2, r6
    mov r1, #35
    bl sub_008a14
    ldr r0, [r4, #40]
    ldrh r0, [r0, #68]
    bl import_veneer_000870
    cmp r0, #0
    nop {0}
    bne .Lloc_00e938
    ldr r0, [r4, #40]
    ldrh r0, [r0, #68]
    cmp r0, fp
    beq .Lloc_00e938

@ File offset 0xe91c.
.Lloc_00e91c:
    ldr r0, [r4, #380]
    mov r2, #1
    mov r1, #2
    bl import_veneer_000988
    strh sl, [r4, #118]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe938.
.Lloc_00e938:
    strh r8, [r4, #118]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe944.
.Lloc_00e944:
    and r1, r0, #255
    mov r0, r6
    bl import_veneer_0007f8
    str r5, [sp]
    ldr ip, [r4, #112]
    mov r3, r0
    mov r2, r6
    mov r1, #34
    mov r0, ip
    bl sub_008a14
    ldr r0, [r4, #40]
    mov r2, r5
    ldrh r0, [r0, #72]
    and r1, r0, #255
    mov r0, r6
    bl import_veneer_000a88
    ldr r0, [r4, #40]
    ldrh r0, [r0, #68]
    bl import_veneer_000870
    cmp r0, #0
    nop {0}
    beq .Lloc_00e9d0
    mov r0, #131
    bl import_veneer_000990
    mov r0, r6
    nop {0}
    bl import_veneer_0006f0
    mov r1, r0
    ldr r0, .Lliteral_00ea7c
    mov r3, #0
    mov r2, r5
    bl import_veneer_000a90
    strh r7, [r4, #118]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe9d0.
.Lloc_00e9d0:
    ldr r0, [r4, #40]
    ldrh r0, [r0, #68]
    cmp r0, fp
    strheq r7, [r4, #118]
    bne .Lloc_00e91c
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe9ec.
.Lloc_00e9ec:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr r1, [r4, #40]
    mov r5, r0
    ldrh r0, [r1, #76]
    ldr r2, [r1, #4]
    and r1, r0, #255
    mov r0, r2
    bl import_veneer_000798
    mov r6, r0
    ldr r0, [r4, #40]
    ldrh r1, [r0, #76]
    ldr r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0002a8
    ldr r1, [r4, #40]
    ldr r2, [r4, #28]
    ldrh r3, [r1, #68]
    stm sp, {r2, r3, r5}
    mov r2, r0
    ldr ip, [r4, #124]
    ldrh r1, [r1, #76]
    mov r3, r6
    mov r0, ip
    bl sub_00ae90
    strh r8, [r4, #118]

@ File offset 0xea54.
.Lloc_00ea54:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    strh r9, [r4, #118]
    str r7, [r4, #4]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xea7c.
.Lliteral_00ea7c:
    .word 0x00000222

@ File offset 0xea80.
.type sub_00ea80, %function
sub_00ea80:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    bl import_veneer_000730
    cmp r0, #0
    ldr r0, [r4, #68]
    mov r5, #0
    beq .Lloc_00eac0
    mov r1, #0
    bl import_veneer_000a98
    mov r3, #0
    str r5, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #16
    b .Lloc_00eadc

@ File offset 0xeac0.
.Lloc_00eac0:
    mov r1, #1
    bl import_veneer_000a98
    mov r3, #0
    str r5, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #15

@ File offset 0xeadc.
.Lloc_00eadc:
    bl sub_009920
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r0, #2
    str r0, [r4, #4]
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0xeafc.
.type sub_00eafc, %function
sub_00eafc:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r5, r1
    mov r7, r2
    mov r1, #2
    mov r0, r2
    bl import_veneer_0006e8
    cmp r0, #0
    bne .Lloc_00ec5c
    mov r0, r7
    bl import_veneer_0006f0
    mov r4, r0
    mov r0, r7
    bl import_veneer_0006a8
    sub r1, r5, #256
    subs r1, r1, #210
    bne .Lloc_00eb80
    cmp r4, #492
    cmpeq r0, #0
    bne .Lloc_00ec5c
    mov r0, r7
    bl import_veneer_000aa0
    cmp r0, #0
    beq .Lloc_00ec58
    mov r0, r7
    bl import_veneer_000290
    cmp r0, #3
    beq .Lloc_00ec5c
    ldr r0, [r6, #56]
    bl import_veneer_000aa8
    cmp r0, #3
    bcs .Lloc_00ec5c
    b .Lloc_00ec54

@ File offset 0xeb80.
.Lloc_00eb80:
    sub r1, r5, #512
    subs r1, r1, #126
    bne .Lloc_00ebac
    sub r0, r4, #512
    subs r0, r0, #129
    subne r0, r4, #512
    subsne r0, r0, #130
    subne r0, r4, #512
    subsne r0, r0, #133
    beq .Lloc_00ec54
    b .Lloc_00ec5c

@ File offset 0xebac.
.Lloc_00ebac:
    ldr r1, .Lliteral_00ec64
    cmp r5, #628
    beq .Lloc_00ebdc
    sub r2, r5, #512
    subs r2, r2, #117
    bne .Lloc_00ebec
    cmp r4, r1
    bne .Lloc_00ec5c
    cmp r0, #1
    cmpne r0, #2
    bne .Lloc_00ec5c
    b .Lloc_00ec54

@ File offset 0xebdc.
.Lloc_00ebdc:
    cmp r4, r1
    cmpeq r0, #0
    bne .Lloc_00ec5c
    b .Lloc_00ec54

@ File offset 0xebec.
.Lloc_00ebec:
    sub r1, r5, #512
    subs r1, r1, #253
    bne .Lloc_00ec08
    cmp r4, #720
    cmpeq r0, #0
    bne .Lloc_00ec5c
    b .Lloc_00ec54

@ File offset 0xec08.
.Lloc_00ec08:
    sub r1, r4, #512
    subs r1, r1, #229
    bne .Lloc_00ec5c
    sub r1, r5, #768
    subs r1, r1, #85
    beq .Lloc_00ec4c
    sub r1, r5, #768
    subs r1, r1, #86
    moveq r1, #1
    beq .Lloc_00ec4c
    sub r1, r5, #768
    subs r1, r1, #87
    moveq r1, #2
    beq .Lloc_00ec4c
    cmp r5, #856
    moveq r1, #3
    bne .Lloc_00ec5c

@ File offset 0xec4c.
.Lloc_00ec4c:
    cmp r1, r0
    beq .Lloc_00ec5c

@ File offset 0xec54.
.Lloc_00ec54:
    mov r0, #1

@ File offset 0xec58.
.Lloc_00ec58:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xec5c.
.Lloc_00ec5c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xec64.
.Lliteral_00ec64:
    .word 0x00000286

@ File offset 0xec68.
.type sub_00ec68, %function
sub_00ec68:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub r0, r1, #768
    subs r0, r0, #79
    ldr r0, [r5, #40]
    moveq r7, #1
    movne r7, #0
    mov r6, r1
    ldrb r0, [r0]
    mov r8, #8
    mov r4, #0
    cmp r0, #3
    beq .Lloc_00ed24
    ldr r0, [r5, #28]
    mov r2, #13
    bl import_veneer_000258
    cmp r0, #0
    beq .Lloc_00ed08
    ldr r0, [r5, #28]
    mov r2, #11
    mov r1, r6
    bl import_veneer_000258
    cmp r0, #4
    bne .Lloc_00ed00
    sub r0, r6, #256
    subs r0, r0, #210
    beq .Lloc_00ed00
    sub r0, r6, #512
    subs r0, r0, #126
    cmpne r6, #628
    beq .Lloc_00ed00
    sub r0, r6, #512
    subs r0, r0, #117
    subne r0, r6, #512
    subsne r0, r0, #253
    beq .Lloc_00ed00
    cmp r7, #0
    beq .Lloc_00ed38

@ File offset 0xed00.
.Lloc_00ed00:
    mov r4, #1
    strb r8, [r5, #156]

@ File offset 0xed08.
.Lloc_00ed08:
    cmp r7, #0
    beq .Lloc_00ed38
    add r1, r5, r4
    mov r0, #14
    add r4, r4, #1
    strb r0, [r1, #156]
    b .Lloc_00ed38

@ File offset 0xed24.
.Lloc_00ed24:
    uxth r0, r6
    bl import_veneer_000658
    cmp r0, #0
    movne r4, #1
    strbne r8, [r5, #156]

@ File offset 0xed38.
.Lloc_00ed38:
    ldr r0, [r5, #28]
    mov r2, #9
    mov r1, r6
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_00ed8c
    uxth r0, r6
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    bne .Lloc_00ed8c
    uxth r0, r6
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_00ed8c
    add r1, r5, r4
    mov r0, #9
    add r4, r4, #1
    strb r0, [r1, #156]

@ File offset 0xed8c.
.Lloc_00ed8c:
    add r2, r5, r4
    mov r1, #17
    add r0, r4, #1
    strb r1, [r2, #156]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xeda0.
.type sub_00eda0, %function
sub_00eda0:
    push {r4, r5, lr}
    mov r4, r0
    ldr r1, [r0, #108]
    ldr r0, [r0, #336]
    sub sp, sp, #12
    cmp r1, r0
    beq .Lloc_00ee08
    mov r0, r4
    bl sub_007ef8
    ldr r2, [r4, #336]
    ldr r3, [r4, #340]
    add r0, r4, r2, lsl #2
    ldr r1, [r0, #208]
    stm sp, {r1, r3}
    ldr r3, [r0, #180]
    ldr r0, [r4, #112]
    ldr r1, [r4, #108]
    vldr s0, [r4, #344]
    bl sub_002df4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    ldr r0, [r4, #336]
    str r0, [r4, #108]

@ File offset 0xee00.
.Lloc_00ee00:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xee08.
.Lloc_00ee08:
    ldr r0, [r4, #172]
    bl import_veneer_000450
    mov r5, r0
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000580
    ldr r1, [r4, #340]
    ldr r0, [sp]
    cmp r1, r0
    bne .Lloc_00ee44
    vldr s0, [r4, #344]
    vldr s1, [sp, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00ee00

@ File offset 0xee44.
.Lloc_00ee44:
    vldr s0, [r4, #344]
    mov r0, r5
    bl import_veneer_0004f0
    mov r0, r5
    nop {0}
    bl import_veneer_0004f8
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xee70.
.type sub_00ee70, %function
sub_00ee70:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_00eef8
    ldrh r1, [r4, #118]
    mov r9, #8
    mov r6, #5
    cmp r1, #9
    mov r7, #2
    mov r2, #18
    mov r0, #19
    mov r5, #27
    mov sl, #1
    mov r8, #0
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00eef8

@ File offset 0xeebc.
.Lloc_00eebc:
    .fill 0x4, 1, 0x00

@ File offset 0xeec0.
.Lloc_00eec0:
    .fill 0x4, 1, 0x00

@ File offset 0xeec4.
.Lloc_00eec4:
    .fill 0x4, 1, 0x00

@ File offset 0xeec8.
.Lloc_00eec8:
    .fill 0x4, 1, 0x00

@ File offset 0xeecc.
.Lloc_00eecc:
    .fill 0x4, 1, 0x00

@ File offset 0xeed0.
.Lloc_00eed0:
    .fill 0x4, 1, 0x00

@ File offset 0xeed4.
.Lloc_00eed4:
    .fill 0x4, 1, 0x00

@ File offset 0xeed8.
.Lloc_00eed8:
    .fill 0x4, 1, 0x00

@ File offset 0xeedc.
.Lloc_00eedc:
    .fill 0x4, 1, 0x00

@ File offset 0xeee0.
.type sub_00eee0, %function
sub_00eee0:
    ldrb r0, [r4, #251]
    cmp r0, #18
    beq .Lloc_00ef00
    cmp r0, #19
    bne .Lloc_00eef8

@ File offset 0xeef4.
.Lloc_00eef4:
    strh r9, [r4, #118]

@ File offset 0xeef8.
.Lloc_00eef8:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xef00.
.Lloc_00ef00:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    ldr r1, [r4, #28]
    lslne r5, r0, #22
    ldr r0, [r4, #124]
    lsrne r5, r5, #22
    moveq r5, r8
    mov r2, r5
    bl sub_001e14
    mov r6, r0
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r2, r0
    str r6, [sp]
    ldr r0, [r4, #112]
    mov r3, r5
    mov r1, #48
    bl sub_004218
    strh r7, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xef6c.
.type sub_00ef6c, %function
sub_00ef6c:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r5, r0
    nop {0}
    bl import_veneer_0001a8
    movs r2, r0
    nop {0}
    beq .Lloc_00efc0
    str r5, [sp]
    ldr r0, [r4, #112]
    mov r3, #0
    mov r1, #10
    bl sub_009920
    mov r0, #3
    strh r0, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xefc0.
.Lloc_00efc0:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r2, r0
    ldr r1, [r4, #124]
    add r0, sp, #4
    bl sub_007214
    mov r1, r8
    str r8, [sp]
    ldr r0, [r4, #388]
    add r3, sp, #4
    mov r2, r1
    bl import_veneer_000ab0
    strh r6, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xeffc.
.type sub_00effc, %function
sub_00effc:
    strb r2, [r4, #156]
    strb r0, [r4, #157]
    mov r1, r7
    mov r2, #1
    mov r0, r4
    bl sub_009da0
    ldrh r0, [r4, #118]
    strb r5, [r4, #251]
    add r0, r0, #1
    b .Lloc_00f0f0

@ File offset 0xf024.
.type sub_00f024, %function
sub_00f024:
    ldrb r0, [r4, #251]
    cmp r0, #18
    beq .Lloc_00f040
    cmp r0, #19
    beq .Lloc_00eef4
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf040.
.Lloc_00f040:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    nop {0}
    nop {0}
    bl import_veneer_0001a8
    mov r5, r0
    nop {0}
    bl import_veneer_000838
    cmp r0, #0
    nop {0}
    bne .Lloc_00efc0
    uxth r1, r5
    ldr r0, [r4, #60]
    mov r2, #1
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    bne .Lloc_00efc0
    mov r3, #0
    str r8, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #9
    bl sub_009920
    strh r9, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf0bc.
.type sub_00f0bc, %function
sub_00f0bc:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ab8
    cmp r0, #0
    nop {0}
    beq .Lloc_00eef8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    ldr r0, [r4, #388]
    nop {0}
    bl import_veneer_000ac0
    mov r0, #6

@ File offset 0xf0f0.
.Lloc_00f0f0:
    strh r0, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf0fc.
.type sub_00f0fc, %function
sub_00f0fc:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ac8
    cmp r0, #0
    nop {0}
    beq .Lloc_00eef8
    ldr r0, [r4, #388]
    bl import_veneer_000ad0
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ad8
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    nop {0}
    bl sub_009348
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov fp, r0
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    lslne r0, r0, #22
    lsrne r0, r0, #22
    moveq r0, r8
    uxth r6, r0
    mov r0, fp
    bl import_veneer_0001a8
    mov r9, r0
    ldr r0, [r4, #124]
    ldr r1, [r4, #28]
    mov r2, r6
    bl sub_001e14
    uxth r1, r0
    mov r7, r0
    mov r0, fp
    bl import_veneer_000828
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r5
    bl sub_0071f4
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_000798
    ldr r1, [r4, #28]
    mov r3, r0
    mov r2, fp
    stm sp, {r1, r6, sl}
    mov r1, r5
    ldr ip, [r4, #124]
    mov r0, ip
    bl sub_00ae90
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r5
    mov r1, #1
    bl sub_007bf4
    cmp r9, #0
    nop {0}
    beq .Lloc_00f26c
    mov r3, #1
    ldr r0, [r4, #60]
    mov r2, r3
    mov r1, r9
    bl import_veneer_000830
    mov r1, r9
    mov r0, r4
    strb sl, [r4, #364]
    bl sub_0094d0
    ldr r1, [r4, #108]
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #164]
    mov r1, #0
    mov r2, #3
    bl import_veneer_000390
    str r8, [sp]
    ldr r0, [r4, #112]
    mov r3, r7
    mov r2, r9
    mov r1, #11

@ File offset 0xf260.
.Lloc_00f260:
    bl sub_009920
    mov r0, #7
    b .Lloc_00f0f0

@ File offset 0xf26c.
.Lloc_00f26c:
    str r8, [sp]
    ldr r0, [r4, #112]
    mov r3, #0
    mov r2, r7
    mov r1, #6
    b .Lloc_00f260

@ File offset 0xf284.
.type sub_00f284, %function
sub_00f284:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r6, r0
    nop {0}
    bl import_veneer_0001a8
    mov r7, r0
    mov r3, r0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_007228
    cmp r0, #0
    nop {0}
    beq .Lloc_00eef4
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r5
    mov r1, #1
    bl sub_007bf4
    mov r3, #6
    mov r2, r7
    mov r1, r5
    mov r0, r4
    str r8, [sp]
    bl sub_008d48
    strh r8, [r4, #118]
    mov r0, #12
    strb sl, [r4, #284]
    str r0, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf314.
.type sub_00f314, %function
sub_00f314:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    strh r8, [r4, #118]
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #3
    beq .Lloc_00f344
    ldrb r0, [r4, #348]
    cmp r0, #0
    beq .Lloc_00f3b4
    b .Lloc_00f404

@ File offset 0xf344.
.Lloc_00f344:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    nop {0}
    nop {0}
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f3a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r4
    str r8, [sp]
    str r8, [sp, #4]
    bl sub_008c14
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_008968

@ File offset 0xf3a0.
.Lloc_00f3a0:
    mov r0, r4
    bl sub_004da8
    str sl, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf3b4.
.Lloc_00f3b4:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00f404
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #3
    bl sub_00a810
    ldr r0, [r4, #124]
    nop {0}
    bl sub_009348
    mov r2, r0
    mov r1, #2
    mov r0, r4
    bl sub_009f34
    nop {0}
    nop {0}
    b .Lloc_00f40c

@ File offset 0xf404.
.Lloc_00f404:
    mov r0, r4
    bl sub_004da8

@ File offset 0xf40c.
.Lloc_00f40c:
    str sl, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf418.
.type sub_00f418, %function
sub_00f418:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    bl sub_00cf04
    ldrh r0, [r4, #118]
    mov r8, #3
    mov r9, #1
    cmp r0, #5
    mov r7, #0
    add r5, r4, #256
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00f64c

@ File offset 0xf448.
.Lloc_00f448:
    .fill 0x4, 1, 0x00

@ File offset 0xf44c.
.Lloc_00f44c:
    .fill 0x4, 1, 0x00

@ File offset 0xf450.
.Lloc_00f450:
    .fill 0x4, 1, 0x00

@ File offset 0xf454.
.Lloc_00f454:
    .fill 0x4, 1, 0x00

@ File offset 0xf458.
.Lloc_00f458:
    .fill 0x4, 1, 0x00

@ File offset 0xf45c.
.type sub_00f45c, %function
sub_00f45c:
    ldr r0, [r4, #112]
    bl sub_007124
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xf47c.
.type sub_00f47c, %function
sub_00f47c:
    ldr r0, [r4, #396]
    bl import_veneer_000ae0
    cmp r0, #0
    nop {0}
    bne .Lloc_00f4a8
    ldrb r0, [r5, #136]
    mov r1, #0
    cmp r0, #0
    strbeq r9, [r4, #392]
    ldr r0, [r4, #112]
    bl sub_009ed0

@ File offset 0xf4a8.
.Lloc_00f4a8:
    ldrb r0, [r5, #136]
    cmp r0, #0
    beq .Lloc_00f4f4
    ldrb r0, [r5, #68]
    cmp r0, #0
    bne .Lloc_00f4f4
    strb r7, [r4, #392]
    ldr r1, [r4, #40]
    mov r0, r4
    ldrb r1, [r1]
    cmp r1, #2
    beq .Lloc_00f4ec
    bl sub_00de48
    cmp r0, #0
    nop {0}
    bne .Lloc_00f64c
    b .Lloc_00f4f4

@ File offset 0xf4ec.
.Lloc_00f4ec:
    nop {0}
    bl sub_00dc84

@ File offset 0xf4f4.
.Lloc_00f4f4:
    ldr r0, [r4, #112]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b .Lloc_0070b8

@ File offset 0xf504.
.type sub_00f504, %function
sub_00f504:
    ldrb r0, [r5, #68]
    cmp r0, #0
    bne .Lloc_00f64c
    ldr r0, [r4, #112]
    bl sub_00745c
    cmp r0, #0
    nop {0}
    bne .Lloc_00f64c
    ldr r0, [r4, #112]
    bl sub_00769c
    cmp r0, #0
    nop {0}
    beq .Lloc_00f888
    cmp r0, #1
    beq .Lloc_00f56c
    cmp r0, #2
    beq .Lloc_00f758
    cmp r0, #3
    bne .Lloc_00f64c
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    ldr r1, [r4, #336]
    mov r5, r0
    cmp r1, r5
    bne .Lloc_00f934
    b .Lloc_00f888

@ File offset 0xf56c.
.Lloc_00f56c:
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r1, #2
    nop {0}
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    bne .Lloc_00f888
    ldrb r0, [r4, #156]
    cmp r0, #17
    beq .Lloc_00f888
    cmp r0, #8
    beq .Lloc_00f654
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r5, [r0, r1, lsl #2]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    str r7, [sp]
    ldr r1, [r5]
    ldr r0, [r4, #112]
    mov r3, #0
    lsl r2, r1, #22
    mov r1, #6
    lsr r2, r2, #22
    bl sub_009920
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    ldr r3, [r4, #124]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_0071f4
    mov r0, #4
    strh r0, [r4, #118]

@ File offset 0xf64c.
.Lloc_00f64c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf654.
.Lloc_00f654:
    ldrb r0, [r4, #157]
    cmp r0, #9
    beq .Lloc_00f6f0
    ldr r0, [r4, #112]
    bl sub_005060
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    strb r7, [r4, #315]
    strh r7, [r4, #118]
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r5, [r0, r1, lsl #2]
    ldr r0, [r5]
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_009354
    cmp r0, #1
    nop {0}
    beq .Lloc_00f710
    cmp r0, #0
    ldr r0, [r4, #112]
    beq .Lloc_00f728
    ldrsh r0, [r0, #236]
    mov r1, r0
    add sp, sp, #12
    mov r2, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r3, #1
    b .Lloc_008e60

@ File offset 0xf6f0.
.Lloc_00f6f0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_00f888

@ File offset 0xf710.
.Lloc_00f710:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, #8
    nop {0}
    b .Lloc_00fbb4

@ File offset 0xf728.
.Lloc_00f728:
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    mov r0, #2
    str r0, [r4, #4]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf758.
.Lloc_00f758:
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r6, [r0, r1, lsl #2]
    ldr r0, [r6]
    lsl r9, r0, #22
    ldr r0, [r4, #172]
    lsr r9, r9, #22
    bl import_veneer_000450
    add r2, sp, #4
    add r1, sp, #8
    bl import_veneer_000580
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    vldr s0, [sp, #4]
    ldr r2, [r4, #108]
    vcvt.s32.f32 s0, s0
    cmp r2, #5
    vmov r1, s0
    add r5, r0, r1
    ldr r0, [r4, #60]
    mov r1, r6
    beq .Lloc_00f894
    bl import_veneer_000ae8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f7e8
    ldr r0, [r4, #60]
    mov r1, r6
    bl import_veneer_000680

@ File offset 0xf7e8.
.Lloc_00f7e8:
    ldr r1, .Lloc_00fc18
    ldr r0, [r4, #108]
    uxth r2, r9
    mov r3, #0
    ldr r6, [r1, r0, lsl #2]
    ldr r0, [r4, #60]
    mov r1, r6
    bl import_veneer_000af0
    cmp r0, r5
    mov r2, r0
    ldr r0, [r4, #108]
    sublt r5, r5, #1
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #208]
    cmp r0, r5
    suble r5, r0, #1
    cmp r2, r5
    beq .Lloc_00f844
    str r7, [sp]
    ldr r0, [r4, #60]
    mov r3, r5
    mov r1, r6
    bl import_veneer_000af8

@ File offset 0xf844.
.Lloc_00f844:
    mov r1, r9
    mov r0, r4
    bl sub_0094d0

@ File offset 0xf850.
.Lloc_00f850:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    vldr s0, [sp, #4]
    ldr r1, [r4, #108]
    mov r2, r9
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    sub r3, r5, r0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0

@ File offset 0xf888.
.Lloc_00f888:
    strh r8, [r4, #118]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf894.
.Lloc_00f894:
    nop {0}
    bl import_veneer_000ae8
    cmp r0, #0
    nop {0}
    bne .Lloc_00f8dc
    str r7, [sp]
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    add r3, r4, #228
    mov r2, r6
    bl import_veneer_000678
    mov r1, r9
    mov r0, r4
    bl sub_0094d0
    ldrh r2, [r4, #246]
    ldr r0, [r4, #112]
    mov r1, #5
    bl sub_00956c

@ File offset 0xf8dc.
.Lloc_00f8dc:
    ldr r1, [r6]
    mvn r0, #0
    lsl r1, r1, #2
    add r0, r0, r1, lsr #22
    ldr r1, [r4, #108]
    cmp r0, r5
    sublt r5, r5, #1
    add r1, r4, r1, lsl #2
    ldr r1, [r1, #208]
    cmp r1, r5
    suble r5, r1, #1
    cmp r0, r5
    beq .Lloc_00f850
    str r5, [sp]
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    add r3, r4, #228
    mov r2, r6
    bl import_veneer_000b00
    nop {0}
    nop {0}
    b .Lloc_00f850

@ File offset 0xf934.
.Lloc_00f934:
    ldr r0, [r4, #112]
    mov r1, r5
    bl sub_004b00
    cmp r0, #0
    nop {0}
    beq .Lloc_00f888
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    cmp r5, #5
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r1, [r0, r1, lsl #2]
    ldr r0, [r1]
    lsl r6, r0, #22
    lsr r6, r6, #22
    beq .Lloc_00f9e0
    ldr r0, [r4, #60]
    bl import_veneer_000680

@ File offset 0xf98c.
.Lloc_00f98c:
    mov r1, r6
    mov r0, r4
    bl sub_0094d0
    ldrh r2, [r4, #246]
    ldr r0, [r4, #112]
    mov r1, #5
    bl sub_00956c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    mvn r3, #0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    nop {0}
    nop {0}
    b .Lloc_00f888

@ File offset 0xf9e0.
.Lloc_00f9e0:
    str r7, [sp]
    ldr ip, [r4, #200]
    mov r2, r1
    ldr r0, [r4, #60]
    add r3, r4, #228
    mov r1, ip
    bl import_veneer_000678
    nop {0}
    nop {0}
    b .Lloc_00f98c

@ File offset 0xfa08.
.type sub_00fa08, %function
sub_00fa08:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    mov r0, r4
    nop {0}
    bl sub_004da8
    str r9, [r4, #4]
    strb r7, [r4, #315]
    strh r7, [r4, #118]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xfa44.
.type sub_00fa44, %function
sub_00fa44:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_00f64c
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r0, [r0, r1, lsl #2]
    ldr r0, [r0]
    lsl r5, r0, #22
    ldr r0, [r4, #124]
    lsr r5, r5, #22
    bl sub_009348
    mov sl, r0
    ldr r0, [r4, #40]
    and r1, sl, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov fp, r0
    nop {0}
    bl import_veneer_0001a8
    mov r6, r0
    mov r1, r5
    mov r0, fp
    bl import_veneer_000828
    ldr r0, [r4, #124]
    mov r2, fp
    mov r1, sl
    bl sub_000eb4
    cmp r6, #0
    nop {0}
    beq .Lloc_00fafc
    mov r3, #1
    uxth r1, r6
    ldr r0, [r4, #60]
    mov r2, r3
    bl import_veneer_000830
    mov r1, r6
    mov r0, r4
    bl sub_0094d0

@ File offset 0xfafc.
.Lloc_00fafc:
    uxth r1, r5
    mov r2, #1
    mov r0, r4
    bl sub_00a080
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r6, r0
    nop {0}
    bl import_veneer_0001a8
    mov sl, r0
    mov r3, r0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_007228
    cmp r0, #0
    nop {0}
    beq .Lloc_00fbc0
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    strb r7, [r4, #315]
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r5
    mov r1, #1
    bl sub_007bf4
    mov r3, #6
    mov r2, sl
    mov r1, r5
    mov r0, r4
    str r7, [sp]
    bl sub_008d48
    strh r7, [r4, #118]
    mov r0, #12
    strb r9, [r4, #284]

@ File offset 0xfbb4.
.Lloc_00fbb4:
    str r0, [r4, #4]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xfbc0.
.Lloc_00fbc0:
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #3
    beq .Lloc_00fbe8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    strh r8, [r4, #118]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xfbe8.
.Lloc_00fbe8:
    mov r3, #0
    strh r7, [r4, #118]
    mov r2, r3
    mov r1, r3
    mov r0, r4
    str r7, [sp]
    str r7, [sp, #4]
    bl sub_008c14
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_008968

@ File offset 0xfc18.
.Lloc_00fc18:
    .fill 0x4, 1, 0x00

@ File offset 0xfc1c.
.type sub_00fc1c, %function
sub_00fc1c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r0
    bl sub_00cf04
    ldrh r0, [r4, #118]
    ldr fp, .Lloc_01071c
    mov r8, #3
    cmp r0, #8
    mov sl, #12
    mov r9, #1
    mov r7, #0
    add r5, r4, #256
    ldrcc pc, [pc, r0, lsl #2]
    b sub_00fee0

@ File offset 0xfc54.
.Lloc_00fc54:
    .fill 0x4, 1, 0x00

@ File offset 0xfc58.
.Lloc_00fc58:
    .fill 0x4, 1, 0x00

@ File offset 0xfc5c.
.Lloc_00fc5c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc60.
.Lloc_00fc60:
    .fill 0x4, 1, 0x00

@ File offset 0xfc64.
.Lloc_00fc64:
    .fill 0x4, 1, 0x00

@ File offset 0xfc68.
.Lloc_00fc68:
    .fill 0x4, 1, 0x00

@ File offset 0xfc6c.
.Lloc_00fc6c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc70.
.Lloc_00fc70:
    .fill 0x4, 1, 0x00

@ File offset 0xfc74.
.type sub_00fc74, %function
sub_00fc74:
    ldr r0, [r4, #112]
    bl sub_007124
    ldr r0, [r4, #124]
    ldr r1, [r4, #404]
    mov r2, #0
    bl sub_0071f4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0xfca4.
.type sub_00fca4, %function
sub_00fca4:
    ldr r0, [r4, #396]
    bl import_veneer_000ae0
    cmp r0, #0
    nop {0}
    bne .Lloc_00fcd0
    ldrb r0, [r5, #136]
    mov r1, #0
    cmp r0, #0
    strbeq r9, [r4, #392]
    ldr r0, [r4, #112]
    bl sub_009ed0

@ File offset 0xfcd0.
.Lloc_00fcd0:
    ldrb r0, [r5, #136]
    cmp r0, #0
    beq .Lloc_00fcf4
    ldrb r0, [r5, #68]
    cmp r0, #0
    bne .Lloc_00fcf4
    mov r0, r4
    bl sub_00c530
    strb r7, [r4, #392]

@ File offset 0xfcf4.
.Lloc_00fcf4:
    ldr r0, [r4, #112]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b .Lloc_0070b8

@ File offset 0xfd04.
.type sub_00fd04, %function
sub_00fd04:
    ldrb r0, [r5, #68]
    cmp r0, #0
    bne sub_00fee0
    ldr r0, [r4, #112]
    bl sub_00745c
    cmp r0, #0
    nop {0}
    bne sub_00fee0
    ldr r0, [r4, #112]
    bl sub_00769c
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_00fee0

@ File offset 0xfd38.
.Lloc_00fd38:
    .fill 0x4, 1, 0x00

@ File offset 0xfd3c.
.Lloc_00fd3c:
    .fill 0x4, 1, 0x00

@ File offset 0xfd40.
.Lloc_00fd40:
    .fill 0x4, 1, 0x00

@ File offset 0xfd44.
.Lloc_00fd44:
    .fill 0x4, 1, 0x00

@ File offset 0xfd48.
.Lloc_00fd48:
    .fill 0x4, 1, 0x00

@ File offset 0xfd4c.
.Lloc_00fd4c:
    .fill 0x4, 1, 0x00

@ File offset 0xfd50.
.type sub_00fd50, %function
sub_00fd50:
    ldr r0, [r4, #124]
    ldr r1, [r4, #404]
    mov r2, #1
    b .Lloc_00fdb0

@ File offset 0xfd60.
.type sub_00fd60, %function
sub_00fd60:
    ldr r0, [r4, #404]
    uxth r5, r0
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    uxth r6, r0
    ldr r0, [r4, #40]
    and r1, r6, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    cmp r5, r6
    str r0, [sp, #12]
    beq .Lloc_00fda4
    mov r1, #2
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fdb8

@ File offset 0xfda4.
.Lloc_00fda4:
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r5

@ File offset 0xfdb0.
.Lloc_00fdb0:
    bl sub_0071f4
    b .Lloc_010710

@ File offset 0xfdb8.
.Lloc_00fdb8:
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov fp, r0
    nop {0}
    bl import_veneer_0001a8
    mov r8, r0
    ldr r0, [sp, #12]
    bl import_veneer_0001a8
    mov sl, r0
    mov r1, r0
    mov r0, fp
    bl import_veneer_000828
    ldr r0, [sp, #12]
    mov r1, r8
    bl import_veneer_000828
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r6
    bl sub_0071f4
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    and r1, r6, #255
    lslne r8, r0, #22
    ldr r0, [r4, #40]
    lsrne r8, r8, #22
    moveq r8, r7
    ldr r0, [r0, #4]
    bl import_veneer_000798
    ldr r1, [r4, #28]
    mov r3, r0
    stm sp, {r1, r8, r9}
    mov r1, r6
    ldr ip, [r4, #124]
    ldr r2, [sp, #12]
    mov r0, ip
    bl sub_00ae90
    cmp sl, #0
    nop {0}
    beq .Lloc_00fe90
    mov r2, #1
    mov r1, sl
    mov r0, r4
    bl sub_00a1f4
    ldr r0, [r4, #112]
    nop {0}
    bl sub_007124
    mov r0, #4
    nop {0}
    b .Lloc_00fedc

@ File offset 0xfe90.
.Lloc_00fe90:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    and r1, r5, #255
    lslne r7, r0, #22
    ldr r0, [r4, #40]
    lsrne r7, r7, #22
    ldr r0, [r0, #4]
    bl import_veneer_000798
    ldr r1, [r4, #28]
    mov r3, r0
    mov r2, fp
    stm sp, {r1, r7, r9}
    mov r1, r5
    ldr ip, [r4, #124]
    mov r0, ip
    bl sub_00ae90
    mov r0, #6

@ File offset 0xfedc.
.Lloc_00fedc:
    strh r0, [r4, #118]

@ File offset 0xfee0.
.type sub_00fee0, %function
sub_00fee0:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xfee8.
.type sub_00fee8, %function
sub_00fee8:
    ldr r0, [r4, #40]
    ldr r9, [r4, #404]
    ldr r0, [r0, #4]
    and r1, r9, #255
    bl import_veneer_0005c0
    mov fp, r0
    nop {0}
    bl import_veneer_0001a8
    mov r6, r0
    mov r3, #1
    ldr r0, [r4, #60]
    mov r1, r6
    mov r2, r3
    bl import_veneer_000830
    cmp r0, #0
    nop {0}
    beq .Lloc_00ff5c
    ldr r0, [r4, #28]
    mov r2, #11
    mov r1, r6
    bl import_veneer_000258
    str r0, [sp, #12]
    ldr r0, [r4, #60]
    mov r1, r6
    bl import_veneer_000970
    cmp r0, #0
    movne r0, #5
    beq .Lloc_00ff9c
    b .Lloc_00ffa8

@ File offset 0xff5c.
.Lloc_00ff5c:
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r9
    bl sub_0071f4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #9
    bl sub_009920
    mov r0, #7
    nop {0}
    b .Lloc_00fedc

@ File offset 0xff9c.
.Lloc_00ff9c:
    ldr r1, [sp, #12]
    mov r0, r4
    bl sub_007b88

@ File offset 0xffa8.
.Lloc_00ffa8:
    ldr r1, [r4, #108]
    cmp r1, r0
    bne .Lloc_01011c
    ldr r0, [r4, #172]
    bl import_veneer_000450
    add r2, sp, #4
    add r1, sp, #8
    bl import_veneer_000580
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    vldr s0, [sp, #4]
    ldr r2, [r4, #108]
    vcvt.s32.f32 s0, s0
    cmp r2, #5
    vmov r1, s0
    add r5, r0, r1
    beq .Lloc_010090
    mov r1, r6
    mov r0, r4
    bl sub_0094d0
    uxth r2, r6
    ldr r0, [r4, #60]
    ldr r1, [sp, #12]
    mov r3, #0
    bl import_veneer_000af0
    mov r2, r0
    ldr r0, [r4, #108]
    cmp r5, r2
    subgt r5, r5, #1
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #208]
    cmp r0, r5
    suble r5, r0, #1
    cmp r2, r5
    beq .Lloc_010058
    str r7, [sp]
    ldr r0, [r4, #60]
    ldr r1, [sp, #12]
    mov r3, r5
    bl import_veneer_000af8
    mov r1, r6
    mov r0, r4
    bl sub_0094d0

@ File offset 0x10058.
.Lloc_010058:
    vldr s0, [sp, #4]
    ldr r1, [r4, #108]
    mov r2, r6
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    sub r3, r5, r0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    nop {0}
    nop {0}
    b .Lloc_010144

@ File offset 0x10090.
.Lloc_010090:
    uxth r1, r6
    ldr r0, [r4, #60]
    mov r2, #2
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    bne .Lloc_0100b8
    mov r1, r6
    mov r0, r4
    bl sub_0094d0

@ File offset 0x100b8.
.Lloc_0100b8:
    uxth r1, r6
    ldr r0, [r4, #60]
    bl import_veneer_000b08
    ldr r1, [r0]
    mov r2, r0
    mvn r0, #0
    lsl r1, r1, #2
    add r0, r0, r1, lsr #22
    ldr r1, [r4, #108]
    cmp r0, r5
    sublt r5, r5, #1
    add r1, r4, r1, lsl #2
    ldr r1, [r1, #208]
    cmp r1, r5
    suble r5, r1, #1
    cmp r0, r5
    beq .Lloc_010058
    str r5, [sp]
    ldr r0, [r4, #60]
    ldr r1, [r4, #200]
    add r3, r4, #228
    bl import_veneer_000b00
    nop {0}
    nop {0}
    b .Lloc_010058

@ File offset 0x1011c.
.Lloc_01011c:
    uxth r1, r6
    ldr r0, [r4, #60]
    mov r2, #2
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    bne .Lloc_010144
    mov r1, r6
    mov r0, r4
    bl sub_0094d0

@ File offset 0x10144.
.Lloc_010144:
    mov r1, #0
    mov r0, fp
    bl import_veneer_000828
    mov r3, #0
    mov r2, fp
    mov r1, r9
    mov r0, r4
    bl sub_007228
    cmp r0, #0
    nop {0}
    beq .Lloc_010710
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r9
    mov r1, #1
    bl sub_007bf4
    mov r3, #6
    mov r2, #0
    mov r1, r9
    mov r0, r4
    str r7, [sp]
    bl sub_008d48
    mov r0, #2
    strh r7, [r4, #118]
    strb r0, [r4, #284]
    str sl, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x101b4.
.type sub_0101b4, %function
sub_0101b4:
    ldr r0, [r4, #40]
    ldr r6, [r4, #404]
    ldr r0, [r0, #4]
    and r1, r6, #255
    bl import_veneer_0005c0
    mov r9, r0
    nop {0}
    bl import_veneer_0001a8
    ldr ip, [r4, #60]
    mov r5, r0
    mov r1, r0
    mov r3, #1
    mov r2, r3
    mov r0, ip
    bl import_veneer_000830
    cmp r0, #0
    nop {0}
    beq .Lloc_010230
    ldr r0, [r4, #60]
    mov r1, r5
    bl import_veneer_000970
    cmp r0, #0
    ldr r0, [r4, #60]
    uxth r1, r5
    mov r2, #2
    beq .Lloc_0102b0
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_010270
    b .Lloc_0102f4

@ File offset 0x10230.
.Lloc_010230:
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r6
    bl sub_0071f4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #9
    bl sub_009920
    mov r0, #7
    nop {0}
    b .Lloc_00fedc

@ File offset 0x10270.
.Lloc_010270:
    mov r1, r5
    mov r0, r4
    bl sub_0094d0
    ldr r1, [r4, #108]
    cmp r1, #5
    bne .Lloc_0102f4

@ File offset 0x10288.
.Lloc_010288:
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    nop {0}
    nop {0}
    b .Lloc_0102f4

@ File offset 0x102b0.
.Lloc_0102b0:
    nop {0}
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    bne .Lloc_0102f4
    mov r1, r5
    mov r0, r4
    bl sub_0094d0
    ldr r0, [r4, #108]
    mov r2, #11
    mov r1, r5
    ldr fp, [fp, r0, lsl #2]
    ldr r0, [r4, #28]
    bl import_veneer_000258
    cmp fp, r0
    ldreq r1, [r4, #108]
    beq .Lloc_010288

@ File offset 0x102f4.
.Lloc_0102f4:
    mov r1, #0
    mov r0, r9
    bl import_veneer_000828
    mov r3, #0
    mov r2, r9
    mov r1, r6
    mov r0, r4
    bl sub_007228
    cmp r0, #0
    nop {0}
    beq .Lloc_010710
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r6
    mov r1, #1
    bl sub_007bf4
    mov r3, #6
    mov r2, #0
    mov r1, r6
    mov r0, r4
    str r7, [sp]
    bl sub_008d48
    mov r0, #2
    strh r7, [r4, #118]
    strb r0, [r4, #284]
    b .Lloc_0106a4

@ File offset 0x1035c.
.type sub_01035c, %function
sub_01035c:
    ldr r0, [r4, #40]
    ldr r5, [r4, #404]
    ldr r0, [r0, #4]
    and r1, r5, #255
    bl import_veneer_0005c0
    mov r6, r0
    mov r1, #0
    bl import_veneer_000828
    mov r3, #0
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_007228
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    and r1, r5, #255
    lslne r7, r0, #22
    ldr r0, [r4, #40]
    lsrne r7, r7, #22
    ldr r0, [r0, #4]
    bl import_veneer_000798
    ldr r1, [r4, #28]
    mov r3, r0
    mov r2, r6
    stm sp, {r1, r7, r9}
    mov r1, r5
    ldr ip, [r4, #124]
    mov r0, ip
    bl sub_00ae90
    nop {0}
    nop {0}
    b .Lloc_010710

@ File offset 0x103e8.
.type sub_0103e8, %function
sub_0103e8:
    mov r0, r4
    bl sub_00966c
    movs r5, r0
    nop {0}
    beq .Lloc_01044c
    ldr r0, [r5]
    mov r2, #0
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00a1f4
    ldr r0, [r4, #124]
    nop {0}
    bl sub_00a1e0
    ldr r2, [r5]
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    lsl r2, r2, #22
    mov r0, ip
    lsr r2, r2, #22
    bl sub_00a154
    nop {0}
    nop {0}
    b .Lloc_01046c

@ File offset 0x1044c.
.Lloc_01044c:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    mov r2, #0
    mov r0, ip
    bl sub_00a154

@ File offset 0x1046c.
.Lloc_01046c:
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_01049c
    mov r1, r5
    bl import_veneer_000640
    ldr r0, [r4, #108]
    ldr r1, [fp, r0, lsl #2]
    ldr r0, [r4, #128]
    bl import_veneer_0008d8
    ldr r0, [r4, #128]
    ldr r1, [r4, #108]
    bl import_veneer_0008e0

@ File offset 0x1049c.
.Lloc_01049c:
    mov r3, #0
    ldr r0, [r4, #124]
    ldr r2, [r4, #404]
    mov r1, r3
    bl sub_007bf4
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    mov r0, r4
    nop {0}
    bl sub_004da8
    str r9, [r4, #4]
    strb r7, [r4, #315]
    strh r7, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x104e0.
.type sub_0104e0, %function
sub_0104e0:
    ldr r0, [r4, #112]
    mov r1, #31
    bl sub_002a74
    cmp r0, #0
    nop {0}
    beq sub_00fee0
    ldr r1, [r4, #124]
    ldr r2, [r4, #404]
    mov r0, sp
    bl sub_007688
    ldr r0, [r4, #112]
    mov r1, sp
    bl sub_0075a8
    mov r0, #5
    nop {0}
    b .Lloc_00fedc

@ File offset 0x10520.
.type sub_010520, %function
sub_010520:
    ldr r0, [r4, #112]
    bl sub_00745c
    cmp r0, #0
    nop {0}
    bne sub_00fee0
    ldr r5, [r4, #404]
    ldr r0, [r4, #124]
    mov r2, #1
    mov r1, r5
    bl sub_0071f4
    mov r0, r4
    nop {0}
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    and r1, r5, #255
    lslne r7, r0, #22
    ldr r0, [r4, #40]
    lsrne r7, r7, #22
    ldr r0, [r0, #4]
    bl import_veneer_000798
    mov r6, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    ldr r1, [r4, #28]
    mov r2, r0
    mov r3, r6
    stm sp, {r1, r7, r9}
    mov r1, r5
    ldr ip, [r4, #124]
    mov r0, ip
    bl sub_00ae90
    mov r0, #6
    nop {0}
    b .Lloc_00fedc

@ File offset 0x105b4.
.type sub_0105b4, %function
sub_0105b4:
    ldr r0, [r4, #404]
    uxth r6, r0
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    uxth r5, r0
    ldr r0, [r4, #40]
    and r1, r6, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    str r0, [sp]
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r9, r0
    ldr r0, [sp]
    bl import_veneer_0001a8
    str r0, [sp, #4]
    mov r0, r9
    bl import_veneer_0001a8
    mov fp, r0
    mov r1, r6
    mov r0, r4
    ldrd r2, [sp]
    bl sub_007228
    str r0, [sp]
    mov r3, fp
    mov r2, r9
    mov r1, r5
    mov r0, r4
    bl sub_007228
    mov r9, r0
    ldr r0, [sp]
    cmp r0, #0
    beq .Lloc_0106b0
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r6
    mov r1, #1
    bl sub_007bf4
    cmp r9, #0
    nop {0}
    beq .Lloc_010684
    ldr r2, [sp, #4]
    mov r3, r5
    mov r1, r6
    mov r0, r4
    str fp, [sp]
    bl sub_008d48
    nop {0}
    nop {0}
    b .Lloc_01069c

@ File offset 0x10684.
.Lloc_010684:
    ldr r2, [sp, #4]
    mov r3, #6
    mov r1, r6
    mov r0, r4
    str r7, [sp]
    bl sub_008d48

@ File offset 0x1069c.
.Lloc_01069c:
    strh r7, [r4, #118]
    strb r8, [r4, #284]

@ File offset 0x106a4.
.Lloc_0106a4:
    str sl, [r4, #4]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x106b0.
.Lloc_0106b0:
    cmp r9, #0
    beq .Lloc_010710
    ldr r0, [r4, #124]
    mov r3, #0
    mov r2, r5
    mov r1, #1
    bl sub_007bf4
    mov r3, #6
    mov r2, fp
    mov r1, r5
    mov r0, r4
    str r7, [sp]
    bl sub_008d48
    nop {0}
    nop {0}
    b .Lloc_01069c

@ File offset 0x106f0.
.type sub_0106f0, %function
sub_0106f0:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne sub_00fee0
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54

@ File offset 0x10710.
.Lloc_010710:
    strh r8, [r4, #118]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1071c.
.Lloc_01071c:
    .fill 0x4, 1, 0x00

@ File offset 0x10720.
.type sub_010720, %function
sub_010720:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #52
    ldrh r0, [r0, #118]
    mov r6, #0
    mov r7, #1
    cmp r0, #0
    add r5, r4, #256
    beq .Lloc_010794
    cmp r0, #1
    beq .Lloc_0107b4
    cmp r0, #2
    beq .Lloc_01082c
    cmp r0, #3
    bne .Lloc_01078c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    mov r0, r4
    bl sub_004da8
    str r7, [r4, #4]
    strb r6, [r4, #315]
    strh r6, [r4, #118]

@ File offset 0x1078c.
.Lloc_01078c:
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x10794.
.Lloc_010794:
    ldr r0, [r4, #112]
    bl sub_007124
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0x107b4.
.Lloc_0107b4:
    ldr r0, [r4, #396]
    bl import_veneer_000ae0
    cmp r0, #0
    ldrb r0, [r5, #136]
    beq .Lloc_0107e0
    cmp r0, #0
    beq .Lloc_01081c

@ File offset 0x107d0.
.Lloc_0107d0:
    ldrb r0, [r5, #68]
    cmp r0, #0
    bne .Lloc_01081c
    b .Lloc_0107ec

@ File offset 0x107e0.
.Lloc_0107e0:
    cmp r0, #0
    strbeq r7, [r4, #392]
    b .Lloc_0107d0

@ File offset 0x107ec.
.Lloc_0107ec:
    ldr r1, [r4, #40]
    mov r0, r4
    ldrb r1, [r1]
    cmp r1, #2
    beq .Lloc_010810
    bl sub_00de48
    nop {0}
    nop {0}
    b .Lloc_010818

@ File offset 0x10810.
.Lloc_010810:
    nop {0}
    bl sub_00dc84

@ File offset 0x10818.
.Lloc_010818:
    strb r6, [r4, #392]

@ File offset 0x1081c.
.Lloc_01081c:
    ldr r0, [r4, #112]
    add sp, sp, #52
    pop {r4, r5, r6, r7, lr}
    b .Lloc_0070b8

@ File offset 0x1082c.
.Lloc_01082c:
    ldr r0, [r4, #112]
    bl sub_00745c
    cmp r0, #0
    nop {0}
    bne .Lloc_01078c
    ldr r0, [r4, #112]
    bl sub_00769c
    mov r1, r0
    cmp r1, #5
    mov r0, #3
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_01078c

@ File offset 0x1085c.
.Lloc_01085c:
    .fill 0x4, 1, 0x00

@ File offset 0x10860.
.Lloc_010860:
    .fill 0x4, 1, 0x00

@ File offset 0x10864.
.Lloc_010864:
    .fill 0x4, 1, 0x00

@ File offset 0x10868.
.Lloc_010868:
    .fill 0x4, 1, 0x00

@ File offset 0x1086c.
.Lloc_01086c:
    .fill 0x4, 1, 0x00

@ File offset 0x10870.
.type sub_010870, %function
sub_010870:
    ldrb r1, [r5, #128]
    cmp r1, #0
    beq sub_0108e8
    strb r6, [r4, #384]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    strb r6, [r4, #315]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    nop {0}
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r1, r0
    ldr r0, [r4, #112]
    bl sub_004b48
    mov r0, #2
    strh r6, [r4, #118]
    str r0, [r4, #4]
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x108e8.
.type sub_0108e8, %function
sub_0108e8:
    strh r0, [r4, #118]
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x108f4.
.type sub_0108f4, %function
sub_0108f4:
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r5, [r0, r1, lsl #2]
    mov r1, #0
    add r0, sp, #8
    bl import_veneer_0008a0
    ldr r1, [r5]
    ldr r0, [r4, #28]
    add r2, sp, #8
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_0008a8
    add r0, sp, #8
    nop {0}
    bl import_veneer_0008b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0109e8
    ldr r0, [r5]
    ldr r1, [r4, #40]
    bic r0, r0, #64512
    strh r0, [r1, #68]
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_00739c
    ldr r0, [r4, #112]
    mov r2, #1
    mvn r1, #0
    bl sub_007aa8
    strb r6, [r4, #315]
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    ldr r3, [r4, #144]
    mov r1, r0
    mov r2, #55
    mov r0, r3
    bl sub_007fa8
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    strb r7, [r4, #348]
    mov r0, #10
    strh r6, [r4, #118]
    str r0, [r4, #4]
    b .Lloc_010a14

@ File offset 0x109e8.
.Lloc_0109e8:
    strh r6, [r4, #118]
    ldr r0, [r4, #112]
    ldrsh r0, [r0, #236]
    stm sp, {r0, r6}
    ldr r0, [r5]
    mov r3, #0
    mov r1, #1
    lsl r2, r0, #22
    mov r0, r4
    lsr r2, r2, #22
    bl sub_008c14

@ File offset 0x10a14.
.Lloc_010a14:
    add r0, sp, #8
    bl import_veneer_0008c0
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x10a24.
.type sub_010a24, %function
sub_010a24:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    add r6, r4, #256
    mov r9, #1
    ldrh r0, [r0, #118]
    cmp r0, #0
    beq .Lloc_010a70
    cmp r0, #1
    beq .Lloc_010a80
    cmp r0, #2
    beq .Lloc_010c20
    cmp r0, #3
    beq .Lloc_010c78
    add r0, r0, #1
    uxth r0, r0
    cmp r0, #8
    strh r0, [r4, #118]
    strheq r9, [r4, #118]

@ File offset 0x10a6c.
.Lloc_010a6c:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10a70.
.Lloc_010a70:
    ldr r0, [r4, #124]
    mov r1, #1
    bl sub_00b280
    strh r9, [r4, #118]

@ File offset 0x10a80.
.Lloc_010a80:
    ldr r0, [r4, #40]
    mov r7, #44
    mov r5, #0
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    bls .Lloc_010b04

@ File offset 0x10aa0.
.Lloc_010aa0:
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    mov r8, r0
    mov r1, #2
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    bne .Lloc_010ae8
    ldr r3, [r4, #28]
    mov r2, #0
    mov r1, r7
    mov r0, r8
    bl import_veneer_0008d0
    cmp r0, #0
    nop {0}
    bne .Lloc_010b08

@ File offset 0x10ae8.
.Lloc_010ae8:
    ldr r0, [r4, #40]
    add r5, r5, #1
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, r5
    nop {0}
    bhi .Lloc_010aa0

@ File offset 0x10b04.
.Lloc_010b04:
    mvn r5, #0

@ File offset 0x10b08.
.Lloc_010b08:
    sxtb r0, r5
    cmn r0, #1
    strb r0, [r4, #289]
    beq .Lloc_010bac
    ldr r0, [r4, #40]
    ldrb r1, [r4, #289]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r5, r0
    nop {0}
    bl import_veneer_000270
    mov r7, r0
    ldr r0, [r4, #28]
    mov r2, #0
    mov r1, #44
    str r0, [sp]
    ldr r0, [r4, #84]
    uxth r3, r0
    mov r0, r5
    bl import_veneer_000980
    ldrsb r1, [r6, #33]
    ldr r0, [r4, #124]
    mov r3, r7
    mov r2, r5
    bl sub_0019d8
    ldrsb r2, [r6, #33]
    ldr r0, [r4, #124]
    mov r3, #0
    mov r1, #1
    bl sub_007bf4
    ldrsb r1, [r6, #33]
    ldr r0, [r4, #124]
    bl sub_007a8c
    mov r3, #0
    ldr r0, .Lliteral_010ca4
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000210
    mov r0, #2
    nop {0}
    b .Lloc_010c70

@ File offset 0x10bac.
.Lloc_010bac:
    mov r0, #48
    bl import_veneer_000990
    mov r5, #44
    str r5, [r4, #360]
    ldr r0, [r4, #28]
    mov r2, #18
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_010c00
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_0006c0
    cmp r0, #0
    mov r2, #1
    mov r1, r5
    mov r0, r4
    strbne r9, [r4, #364]
    bl sub_00a080

@ File offset 0x10c00.
.Lloc_010c00:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_00b280
    mov r0, r4
    nop {0}
    bl sub_004da8
    str r9, [r4, #4]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10c20.
.Lloc_010c20:
    ldrsb r1, [r6, #33]
    ldr r0, [r4, #124]
    bl sub_001a40
    cmp r0, #0
    nop {0}
    bne .Lloc_010a6c
    ldr r0, [r4, #40]
    ldrb r1, [r4, #289]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    ldr ip, [r4, #112]
    mov r2, r0
    mov r3, #0
    mov r1, #11
    mov r0, ip
    bl sub_0076a8
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r0, #3

@ File offset 0x10c70.
.Lloc_010c70:
    strh r0, [r4, #118]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10c78.
.Lloc_010c78:
    ldr r0, [r4, #112]
    bl sub_008ce0
    cmp r0, #0
    nop {0}
    bne .Lloc_010a6c
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, #4
    strh r0, [r4, #118]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10ca4.
.Lliteral_010ca4:
    .word 0x00050021

@ File offset 0x10ca8.
.type sub_010ca8, %function
sub_010ca8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_010d34
    ldrh r0, [r4, #118]
    mov r8, #1
    mov r7, #0
    cmp r0, #0
    add r5, r4, #256
    beq .Lloc_010d3c
    cmp r0, #1
    beq .Lloc_010de0
    cmp r0, #2
    bne .Lloc_010d34
    ldr r0, [r4, #124]
    bl sub_009348
    mov r6, r0
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    strd r6, [sp]
    ldrh r3, [r5, #120]
    mov r1, #2
    lslne r2, r0, #22
    mov r0, r4
    lsrne r2, r2, #22
    moveq r2, r7
    bl sub_008c14
    mov r0, r4
    bl sub_008968
    strh r7, [r4, #118]

@ File offset 0x10d34.
.Lloc_010d34:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x10d3c.
.Lloc_010d3c:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    ldrh r1, [r5, #120]
    mov r6, r0
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010d90
    str r7, [sp]
    ldrh r3, [r5, #120]
    ldr r0, [r4, #112]
    mov r2, r6
    mov r1, #31
    bl sub_008a14
    strh r8, [r4, #118]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x10d90.
.Lloc_010d90:
    ldrh r1, [r5, #120]
    mov r0, r6
    bl import_veneer_000b10
    str r7, [sp]
    cmp r0, #0
    ldrh r3, [r5, #120]
    ldr r0, [r4, #112]
    mov r2, r6
    beq .Lloc_010dcc
    mov r1, #32
    bl sub_008a14
    mov r0, #2
    strh r0, [r4, #118]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x10dcc.
.Lloc_010dcc:
    mov r1, #33
    bl sub_008a14
    strh r8, [r4, #118]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x10de0.
.Lloc_010de0:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    strh r7, [r4, #118]
    str r8, [r4, #4]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x10e08.
.type sub_010e08, %function
sub_010e08:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #299]
    sub sp, sp, #48
    mov r5, #1
    cmp r0, #0
    mov r6, #0
    beq .Lloc_010e64
    cmp r0, #1
    beq .Lloc_010f90
    cmp r0, #2
    bne .Lloc_010e5c
    ldr r0, [r4, #40]
    ldrh r2, [r0, #72]
    ldrh r1, [r0, #76]
    stm sp, {r1, r2}
    ldrh r3, [r0, #70]
    ldrh r2, [r0, #68]
    mov r1, #1
    mov r0, r4
    bl sub_008c14

@ File offset 0x10e5c.
.Lloc_010e5c:
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x10e64.
.Lloc_010e64:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    lslne r2, r0, #22
    ldr r0, [r4, #40]
    lsrne r2, r2, #22
    moveq r2, r6
    ldrh r1, [r0, #68]
    ldr r0, [r4, #112]
    bl sub_0035f0
    ldr r0, [r4, #124]
    nop {0}
    bl sub_00a1e0
    cmp r0, #0
    nop {0}
    beq .Lloc_010ed8
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_009f34
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #3
    bl sub_00a810
    nop {0}
    nop {0}
    b .Lloc_010fc8

@ File offset 0x10ed8.
.Lloc_010ed8:
    mov r1, #0
    add r0, sp, #8
    bl import_veneer_0008a0
    ldr r0, [r4, #40]
    add r2, sp, #8
    ldrh r1, [r0, #68]
    ldr r0, [r4, #28]
    bl import_veneer_0008a8
    add r0, sp, #8
    nop {0}
    bl import_veneer_0008b0
    cmp r0, #0
    ldr r0, [r4, #40]
    beq .Lloc_010f64
    ldrd r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0002a8
    ldr r3, [r4, #144]
    mov r1, r0
    mov r2, #55
    mov r0, r3
    bl sub_007fa8
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_009fb4
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009f9c
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009ed0
    mov r0, #10
    strb r5, [r4, #348]
    str r0, [r4, #4]
    b .Lloc_010f80

@ File offset 0x10f64.
.Lloc_010f64:
    ldr r1, [r0, #8]
    mov r3, #0
    stm sp, {r1, r6}
    ldrh r2, [r0, #68]
    mov r1, #1
    mov r0, r4
    bl sub_008c14

@ File offset 0x10f80.
.Lloc_010f80:
    add r0, sp, #8
    bl import_veneer_0008c0
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x10f90.
.Lloc_010f90:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    lslne r2, r0, #22
    ldr r0, [r4, #40]
    lsrne r2, r2, #22
    moveq r2, r6
    ldrh r1, [r0, #68]
    ldr r0, [r4, #112]
    bl sub_0035f0
    mov r0, r4
    nop {0}
    bl sub_004da8

@ File offset 0x10fc8.
.Lloc_010fc8:
    str r5, [r4, #4]
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x10fd4.
.type sub_010fd4, %function
sub_010fd4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_011138
    ldrh r0, [r4, #118]
    cmp r0, #11
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_011138

@ File offset 0x11000.
.Lloc_011000:
    .fill 0x4, 1, 0x00

@ File offset 0x11004.
.Lloc_011004:
    .fill 0x4, 1, 0x00

@ File offset 0x11008.
.Lloc_011008:
    .fill 0x4, 1, 0x00

@ File offset 0x1100c.
.Lloc_01100c:
    .fill 0x4, 1, 0x00

@ File offset 0x11010.
.Lloc_011010:
    .fill 0x4, 1, 0x00

@ File offset 0x11014.
.Lloc_011014:
    .fill 0x4, 1, 0x00

@ File offset 0x11018.
.Lloc_011018:
    .fill 0x4, 1, 0x00

@ File offset 0x1101c.
.Lloc_01101c:
    .fill 0x4, 1, 0x00

@ File offset 0x11020.
.Lloc_011020:
    .fill 0x4, 1, 0x00

@ File offset 0x11024.
.Lloc_011024:
    .fill 0x4, 1, 0x00

@ File offset 0x11028.
.Lloc_011028:
    .fill 0x4, 1, 0x00

@ File offset 0x1102c.
.type sub_01102c, %function
sub_01102c:
    ldr r8, [r4, #260]
    add r5, r4, #256
    ldrh r7, [r5, #8]
    ldrh r6, [r5, #10]
    mov r0, r8
    bl import_veneer_0006a8
    mov r9, r0
    mov r0, r8
    bl import_veneer_0006f0
    ldr ip, [r4, #388]
    mov r1, r0
    mov r3, r7
    mov r2, r9
    mov r0, ip
    bl import_veneer_000b18
    mov r7, r0
    ldr r1, [r4, #124]
    mov r2, r6
    add r0, sp, #4
    bl sub_007214
    mov r8, #0
    str r8, [sp]
    ldr r0, [r4, #388]
    mov r1, r8
    add r3, sp, #4
    mov r2, r7
    bl import_veneer_000ab0
    ldrh r0, [r5, #8]
    cmp r0, #628
    bne .Lloc_011120
    ldr r0, [r4, #124]
    bl sub_009348
    mov r5, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r9, r0
    mov r7, #628
    mov r6, #1
    bl import_veneer_0006a8
    mov sl, r0
    mov r0, r9
    bl import_veneer_0006f0
    ldr ip, [r4, #388]
    mov r1, r0
    mov r3, r7
    mov r2, sl
    mov r0, ip
    bl import_veneer_000b18
    mov r7, r0
    ldr r1, [r4, #124]
    mov r2, r5
    add r0, sp, #4
    bl sub_007214
    str r8, [sp]
    ldr r0, [r4, #388]
    add r3, sp, #4
    mov r2, r7
    mov r1, r6
    b .Lloc_011368

@ File offset 0x11120.
.Lloc_011120:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0x11138.
.Lloc_011138:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x11140.
.type sub_011140, %function
sub_011140:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ab8
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    mov r0, #264
    ldrh r0, [r0, r4]
    cmp r0, #628
    bne .Lloc_011388
    ldr r0, [r4, #388]
    mov r1, #1
    bl import_veneer_000ab8
    cmp r0, #0
    nop {0}
    bne .Lloc_011388
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x11188.
.type sub_011188, %function
sub_011188:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000b20
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    add r1, r4, #260
    mov r0, r4
    bl sub_00b808
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x111c0.
.type sub_0111c0, %function
sub_0111c0:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ac8
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    add r5, r4, #256
    ldrh r0, [r5, #8]
    cmp r0, #628
    bne .Lloc_011200
    ldr r0, [r4, #388]
    mov r1, #1
    bl import_veneer_000ac8
    cmp r0, #0
    nop {0}
    beq .Lloc_011138

@ File offset 0x11200.
.Lloc_011200:
    ldr r0, [r4, #388]
    bl import_veneer_000ad0
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ad8
    ldrh r0, [r5, #8]
    cmp r0, #628
    bne .Lloc_011260
    ldr r0, [r4, #388]
    mov r1, #1
    bl import_veneer_000ad8
    ldr r0, [r4, #124]
    nop {0}
    bl sub_002044
    ldr r0, [r4, #124]
    ldr r1, [r4, #28]
    mov r3, #1
    mov r2, #628
    bl sub_00a154
    ldr r0, [r4, #124]
    ldr r2, [r4, #256]
    mov r3, #0
    mov r1, #1
    bl sub_007bf4

@ File offset 0x11260.
.Lloc_011260:
    mov r3, #0
    ldr r1, [r4, #260]
    mov r2, r3
    mov r0, r3
    bl import_veneer_000b28
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x11288.
.type sub_011288, %function
sub_011288:
    mov r0, #0
    bl import_veneer_000b30
    cmp r0, #0
    nop {0}
    beq .Lloc_011138

@ File offset 0x1129c.
.Lloc_01129c:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    ldr r0, [r4, #112]
    ldr r2, [r4, #260]
    mov r1, #22
    bl sub_007d54
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x112cc.
.type sub_0112cc, %function
sub_0112cc:
    ldr r0, [r4, #272]
    cmp r0, #0
    moveq r0, #10
    beq .Lloc_011398
    add r5, r4, #256
    mov r3, #0
    ldrh r2, [r5, #10]
    ldr r0, [r4, #124]
    mov r1, r3
    bl sub_007bf4
    ldrh r2, [r5, #22]
    ldr r0, [r4, #124]
    mov r3, #0
    mov r1, #1
    bl sub_007bf4
    ldr r7, [r4, #272]
    ldrh r6, [r5, #20]
    ldrh r5, [r5, #22]
    mov r0, r7
    bl import_veneer_0006a8
    mov r8, r0
    mov r0, r7
    bl import_veneer_0006f0
    ldr ip, [r4, #388]
    mov r1, r0
    mov r3, r6
    mov r2, r8
    mov r0, ip
    bl import_veneer_000b18
    mov r6, r0
    ldr r1, [r4, #124]
    mov r2, r5
    add r0, sp, #4
    bl sub_007214
    mov r1, #0
    str r1, [sp]
    ldr r0, [r4, #388]
    add r3, sp, #4
    mov r2, r6

@ File offset 0x11368.
.Lloc_011368:
    bl import_veneer_000ab0
    b .Lloc_011120

@ File offset 0x11370.
.type sub_011370, %function
sub_011370:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ab8
    cmp r0, #0
    nop {0}
    beq .Lloc_011138

@ File offset 0x11388.
.Lloc_011388:
    ldr r0, [r4, #388]
    bl import_veneer_000ac0
    ldrh r0, [r4, #118]
    add r0, r0, #1

@ File offset 0x11398.
.Lloc_011398:
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x113a4.
.type sub_0113a4, %function
sub_0113a4:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000b20
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    add r1, r4, #272
    mov r0, r4
    bl sub_00b808
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x113dc.
.type sub_0113dc, %function
sub_0113dc:
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ac8
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    ldr r0, [r4, #388]
    bl import_veneer_000ad0
    ldr r0, [r4, #388]
    mov r1, #0
    bl import_veneer_000ad8
    mov r3, #0
    ldr r1, [r4, #272]
    mov r2, r3
    mov r0, r3
    bl import_veneer_000b28
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x11430.
.type sub_011430, %function
sub_011430:
    mov r0, #0
    bl import_veneer_000b30
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    b .Lloc_01129c

@ File offset 0x11448.
.type sub_011448, %function
sub_011448:
    add r5, r4, #256
    ldrh r0, [r5, #8]
    cmp r0, #628
    subne r1, r0, #512
    subsne r1, r1, #117
    bne .Lloc_01146c
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_00b280

@ File offset 0x1146c.
.Lloc_01146c:
    ldrh r1, [r5, #8]
    sub r0, r1, #768
    subs r0, r0, #85
    subne r2, r1, #768
    subsne r2, r2, #86
    beq .Lloc_011494
    sub r2, r1, #768
    subs r2, r2, #87
    cmpne r1, #856
    bne .Lloc_0114a0

@ File offset 0x11494.
.Lloc_011494:
    mov r2, #1
    mov r0, r4
    bl sub_00a080

@ File offset 0x114a0.
.Lloc_0114a0:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    mov r5, #0
    lslne r5, r0, #22
    ldr r0, [r4, #124]
    lsrne r5, r5, #22
    bl sub_00a1e0
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    mov r2, r5
    mov r0, ip
    bl sub_00a154
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #3
    beq .Lloc_01152c
    ldrb r0, [r4, #284]
    mov r1, #1
    cmp r0, #2
    cmpne r0, #3
    ldr r0, [r4, #112]
    beq .Lloc_011560
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    mov r1, #0
    mov r0, #1
    strh r1, [r4, #118]
    str r0, [r4, #4]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1152c.
.Lloc_01152c:
    mov r0, #0
    strh r0, [r4, #118]
    mov r3, r0
    mov r2, r0
    mov r1, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r0, r4
    bl sub_008c14
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_008968

@ File offset 0x11560.
.Lloc_011560:
    nop {0}
    bl sub_009c54
    mov r1, #3
    mov r0, #17
    strh r1, [r4, #118]
    str r0, [r4, #4]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x11580.
.type sub_011580, %function
sub_011580:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_011614
    ldrh r0, [r4, #118]
    mov r9, #1
    mov r7, #0
    cmp r0, #0
    beq .Lloc_01161c
    cmp r0, #1
    beq .Lloc_0116dc
    cmp r0, #2
    bne .Lloc_011614
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    lslne r5, r0, #22
    ldr r0, [r4, #124]
    lsrne r5, r5, #22
    moveq r5, r7
    bl sub_009348
    mov r6, r0
    uxth r0, r5
    bl import_veneer_0002b0
    mov r3, r0
    mov r2, r5
    mov r1, #2
    mov r0, r4
    strd r6, [sp]
    bl sub_008c14
    mov r0, r4
    bl sub_008968
    strh r7, [r4, #118]

@ File offset 0x11614.
.Lloc_011614:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1161c.
.Lloc_01161c:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    lslne r0, r0, #22
    lsrne r0, r0, #22
    moveq r0, r7
    uxth r0, r0
    bl import_veneer_0002b0
    mov r5, r0
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r6, r0
    mov r1, r5
    bl import_veneer_000b10
    cmp r0, #0
    str r7, [sp]
    ldr r0, [r4, #112]
    mov r3, r5
    beq .Lloc_011698
    mov r2, #0
    mov r1, #32
    bl sub_008a14
    mov r0, #2
    strh r0, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x11698.
.Lloc_011698:
    mov r2, r6
    mov r1, #33
    bl sub_008a14
    mov r0, #131
    nop {0}
    bl import_veneer_000990
    mov r0, r6
    nop {0}
    bl import_veneer_0006f0
    mov r1, r0
    ldr r0, .Lliteral_01177c
    mov r3, #0
    mov r2, r5
    bl import_veneer_000a90
    strh r9, [r4, #118]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x116dc.
.Lloc_0116dc:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r5, r0
    ldr r0, [r4, #124]
    bl sub_00a1e0
    mov r8, r0
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    and r1, r5, #255
    lslne r6, r0, #22
    ldr r0, [r4, #40]
    lsrne r6, r6, #22
    moveq r6, r7
    ldr r0, [r0, #4]
    bl import_veneer_000798
    mov sl, r0
    ldr r0, [r4, #40]
    and r1, r5, #255
    ldr r0, [r0, #4]
    bl import_veneer_0002a8
    ldr r1, [r4, #28]
    mov r2, r0
    mov r3, sl
    stm sp, {r1, r6, r8}
    mov r1, r5
    ldr ip, [r4, #124]
    mov r0, ip
    bl sub_00ae90
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    strh r7, [r4, #118]
    str r9, [r4, #4]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1177c.
.Lliteral_01177c:
    .word 0x00000222

@ File offset 0x11780.
.type sub_011780, %function
sub_011780:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #112]
    bl sub_008ce0
    cmp r0, #0
    bne .Lloc_0117f0
    ldrh r0, [r4, #118]
    mov r8, #2
    mov r6, #1
    cmp r0, #0
    beq .Lloc_0117c4
    cmp r0, #1
    mov r7, #0
    beq .Lloc_0117f4
    cmp r0, #2
    bne .Lloc_0118b4
    b .Lloc_01184c

@ File offset 0x117c4.
.Lloc_0117c4:
    mov r2, #18
    strb r2, [r4, #156]
    mov r0, #19
    strb r0, [r4, #157]
    mov r1, r8
    mov r2, #1
    mov r0, r4
    bl sub_009da0
    mov r0, #27
    strb r0, [r4, #251]
    strh r6, [r4, #118]

@ File offset 0x117f0.
.Lloc_0117f0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x117f4.
.Lloc_0117f4:
    ldrb r0, [r4, #251]
    cmp r0, #18
    beq .Lloc_01180c
    cmp r0, #19
    bne .Lloc_0117f0
    b .Lloc_0118b4

@ File offset 0x1180c.
.Lloc_01180c:
    ldr r0, [r4, #124]
    bl sub_009348
    and r1, r0, #255
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0005c0
    mov r5, r0
    nop {0}
    bl import_veneer_000b38
    ldrb r3, [r4, #252]
    ldr r0, [r4, #112]
    mov r2, r5
    mov r1, #21
    bl sub_004f84
    strh r8, [r4, #118]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1184c.
.Lloc_01184c:
    mov r0, r4
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    mov r2, #18
    lslne r0, r0, #22
    lsrne r0, r0, #22
    moveq r0, r7
    uxth r5, r0
    str r5, [r4, #360]
    ldr r0, [r4, #28]
    mov r1, r5
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    bne .Lloc_0118b4
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, r5
    bl import_veneer_0006c0
    cmp r0, #0
    mov r2, #1
    mov r1, r5
    mov r0, r4
    strbne r6, [r4, #364]
    bl sub_00a080

@ File offset 0x118b4.
.Lloc_0118b4:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, r4
    nop {0}
    bl sub_004da8
    strh r7, [r4, #118]
    str r6, [r4, #4]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x118d8.
.type sub_0118d8, %function
sub_0118d8:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #40
    stm r0, {r1, r2, r3}
    ldrh r0, [r1, #68]
    str r0, [r4, #360]
    ldrb r0, [r1]
    cmp r0, #4
    bne .Lloc_011928
    ldr r0, [r1, #4]
    cmp r0, #0
    beq .Lloc_011928
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    ldr r1, [r4, #40]
    mov r0, #0
    str r0, [r1, #4]

@ File offset 0x11928.
.Lloc_011928:
    pop {r4, pc}

@ File offset 0x1192c.
.type sub_01192c, %function
sub_01192c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldrh r0, [r0, #116]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_011ee4

@ File offset 0x11948.
.Lloc_011948:
    .fill 0x4, 1, 0x00

@ File offset 0x1194c.
.Lloc_01194c:
    .fill 0x4, 1, 0x00

@ File offset 0x11950.
.Lloc_011950:
    .fill 0x4, 1, 0x00

@ File offset 0x11954.
.Lloc_011954:
    .fill 0x4, 1, 0x00

@ File offset 0x11958.
.Lloc_011958:
    .fill 0x4, 1, 0x00

@ File offset 0x1195c.
.type sub_01195c, %function
sub_01195c:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_01199c
    bl sub_0022b0
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee0
    ldr r0, [r4, #144]
    bl import_veneer_000430
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_01199c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #144]

@ File offset 0x1199c.
.Lloc_01199c:
    ldr r0, [r4, #380]
    cmp r0, #0
    beq .Lloc_0119bc
    bl import_veneer_000b40
    nop {0}
    nop {0}
    bl import_veneer_000358
    str r7, [r4, #380]

@ File offset 0x119bc.
.Lloc_0119bc:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_0119e8
    bl import_veneer_000430
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_0119e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #140]

@ File offset 0x119e8.
.Lloc_0119e8:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_011a14
    bl import_veneer_000430
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_011a14
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #148]

@ File offset 0x11a14.
.Lloc_011a14:
    ldrh r0, [r4, #116]
    add r0, r0, #1
    strh r0, [r4, #116]

@ File offset 0x11a20.
.type sub_011a20, %function
sub_011a20:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_011a60
    bl import_veneer_000b48
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee0
    ldr r0, [r4, #152]
    bl import_veneer_000430
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_011a60
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #152]

@ File offset 0x11a60.
.Lloc_011a60:
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_011aa0
    bl import_veneer_000b50
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee0
    ldr r0, [r4, #128]
    bl import_veneer_000430
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_011aa0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #128]

@ File offset 0x11aa0.
.Lloc_011aa0:
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_011acc
    bl import_veneer_000430
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_011acc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #124]

@ File offset 0x11acc.
.Lloc_011acc:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_011b24
    bl sub_00506c
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee0
    ldr r0, [r4, #112]
    bl sub_003f90
    ldr r0, [r4, #112]
    nop {0}
    bl sub_0036cc
    ldr r0, [r4, #112]
    nop {0}
    bl sub_002be8
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_011b24
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r4, #112]

@ File offset 0x11b24.
.Lloc_011b24:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_011ba8
    bl import_veneer_000b58
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee4
    ldrh r0, [r4, #118]
    cmp r0, #0
    beq .Lloc_011b58
    cmp r0, #1
    beq .Lloc_011b74
    b .Lloc_011ee4

@ File offset 0x11b58.
.Lloc_011b58:
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #88]
    bl import_veneer_000b60
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0x11b74.
.Lloc_011b74:
    ldr r0, [r4, #88]
    bl import_veneer_000b68
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee4
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_011ba4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #88]

@ File offset 0x11ba4.
.Lloc_011ba4:
    strh r7, [r4, #118]

@ File offset 0x11ba8.
.Lloc_011ba8:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_011c2c
    bl import_veneer_000b70
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee4
    ldrh r0, [r4, #118]
    cmp r0, #0
    beq .Lloc_011bdc
    cmp r0, #1
    beq .Lloc_011bf8
    b .Lloc_011ee4

@ File offset 0x11bdc.
.Lloc_011bdc:
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #92]
    bl import_veneer_000b78
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0x11bf8.
.Lloc_011bf8:
    ldr r0, [r4, #92]
    bl import_veneer_000b80
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee4
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_011c28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #92]

@ File offset 0x11c28.
.Lloc_011c28:
    strh r7, [r4, #118]

@ File offset 0x11c2c.
.Lloc_011c2c:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_011c6c
    bl import_veneer_000b88
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee0
    ldr r0, [r4, #164]
    bl import_veneer_000b90
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_011c6c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #164]

@ File offset 0x11c6c.
.Lloc_011c6c:
    ldr r0, [r4, #388]
    cmp r0, #0
    beq .Lloc_011cac
    mov r1, #0
    bl import_veneer_000b98
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee0
    ldr r0, [r4, #388]
    cmp r0, #0
    beq .Lloc_011cac
    bl import_veneer_000ba0
    nop {0}
    nop {0}
    bl import_veneer_000358
    str r7, [r4, #388]

@ File offset 0x11cac.
.Lloc_011cac:
    ldrh r0, [r4, #116]
    add r0, r0, #1
    strh r0, [r4, #116]

@ File offset 0x11cb8.
.type sub_011cb8, %function
sub_011cb8:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_011cf0
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_011cf0
    bl import_veneer_000ba8
    nop {0}
    nop {0}
    bl import_veneer_000358
    str r7, [r4, #176]

@ File offset 0x11cf0.
.Lloc_011cf0:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_011d04
    bl import_veneer_000bb0
    str r7, [r4, #136]

@ File offset 0x11d04.
.Lloc_011d04:
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_011d18
    bl import_veneer_000bb0
    str r7, [r4, #132]

@ File offset 0x11d18.
.Lloc_011d18:
    ldr r0, [r4, #36]
    bl import_veneer_000bb0
    ldr r0, [r4, #32]
    nop {0}
    bl import_veneer_000bb0
    ldr r0, [r4, #308]
    cmp r0, #0
    beq .Lloc_011d48
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #308]

@ File offset 0x11d48.
.Lloc_011d48:
    ldr r0, [r4, #304]
    cmp r0, #0
    beq .Lloc_011d64
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #304]

@ File offset 0x11d64.
.Lloc_011d64:
    ldr r0, [r4, #300]
    cmp r0, #0
    beq .Lloc_011d78
    bl import_veneer_0001e0
    str r7, [r4, #300]

@ File offset 0x11d78.
.Lloc_011d78:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_011d94
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #172]

@ File offset 0x11d94.
.Lloc_011d94:
    mov r5, #0

@ File offset 0x11d98.
.Lloc_011d98:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #180]
    cmp r0, #0
    beq .Lloc_011db0
    bl import_veneer_0001e0
    str r7, [r6, #180]

@ File offset 0x11db0.
.Lloc_011db0:
    add r5, r5, #1
    cmp r5, #7
    bcc .Lloc_011d98
    ldr r0, [r4, #352]
    cmp r0, #0
    beq .Lloc_011ddc
    bl import_veneer_000bb8
    nop {0}
    nop {0}
    bl import_veneer_000358
    str r7, [r4, #352]

@ File offset 0x11ddc.
.Lloc_011ddc:
    ldrh r0, [r4, #116]
    add r0, r0, #1
    strh r0, [r4, #116]

@ File offset 0x11de8.
.type sub_011de8, %function
sub_011de8:
    ldrh r0, [r4, #118]
    cmp r0, #0
    beq .Lloc_011e00
    cmp r0, #1
    bne .Lloc_011ee4
    b .Lloc_011e20

@ File offset 0x11e00.
.Lloc_011e00:
    mov r0, #10
    bl import_veneer_000bc0
    ldr r1, [r4, #44]
    ldr r1, [r1, #4]
    bl import_veneer_000bc8
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0x11e20.
.Lloc_011e20:
    mov r0, #10
    bl import_veneer_000bc0
    nop {0}
    nop {0}
    bl import_veneer_000bd0
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee4
    strh r7, [r4, #118]
    ldrh r0, [r4, #116]
    add r0, r0, #1
    strh r0, [r4, #116]

@ File offset 0x11e50.
.type sub_011e50, %function
sub_011e50:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_011ed4
    ldrh r1, [r4, #118]
    cmp r1, #0
    beq .Lloc_011e74
    cmp r1, #1
    beq .Lloc_011ea0
    b .Lloc_011ee4

@ File offset 0x11e74.
.Lloc_011e74:
    ldr r1, [r4, #40]
    ldr r1, [r1, #12]
    cmp r1, #0
    strne r7, [r4, #28]
    bne .Lloc_011ed4
    ldr r1, [r4, #44]
    ldr r1, [r1, #4]
    bl import_veneer_000bd8
    ldrh r0, [r4, #118]
    add r0, r0, #1
    strh r0, [r4, #118]

@ File offset 0x11ea0.
.Lloc_011ea0:
    ldr r0, [r4, #28]
    bl import_veneer_000be0
    cmp r0, #0
    nop {0}
    beq .Lloc_011ee4
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_011ed0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #28]

@ File offset 0x11ed0.
.Lloc_011ed0:
    strh r7, [r4, #118]

@ File offset 0x11ed4.
.Lloc_011ed4:
    strb r7, [r4, #401]
    mov r0, #2
    strh r7, [r4, #116]

@ File offset 0x11ee0.
.Lloc_011ee0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x11ee4.
.Lloc_011ee4:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x11eec.
.Lloc_011eec:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl sub_00966c
    cmp r0, #0
    ldrne r0, [r0]
    mov r6, #0
    ldr r1, .Lloc_012080
    lslne r0, r0, #22
    lsrne r0, r0, #22
    moveq r0, r6
    uxth r5, r0
    mov r0, #0

@ File offset 0x11f1c.
.Lloc_011f1c:
    add r2, r0, r0, lsl #1
    ldr ip, [r1, r2, lsl #2]
    cmp ip, r5
    beq .Lloc_011f40
    add r2, r1, r2, lsl #2
    ldr r3, [r2, #12]
    cmp r3, r5
    bne .Lloc_011f84
    add r0, r0, #1

@ File offset 0x11f40.
.Lloc_011f40:
    cmp r0, #6
    beq .Lloc_011f90
    add r0, r0, r0, lsl #1
    add r0, r1, r0, lsl #2
    ldr r1, [r0, #8]
    tst r1, #1
    ldreq r2, [r0, #4]
    add r3, r4, r1, asr #1
    beq .Lloc_011f70
    ldr r1, [r3]
    ldr r0, [r0, #4]
    ldr r2, [r1, r0]

@ File offset 0x11f70.
.Lloc_011f70:
    add sp, sp, #4
    mov r1, r5
    pop {r4, r5, r6, r7, lr}
    mov r0, r3
    bx r2

@ File offset 0x11f84.
.Lloc_011f84:
    add r0, r0, #2
    cmp r0, #6
    bcc .Lloc_011f1c

@ File offset 0x11f90.
.Lloc_011f90:
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0002a0
    cmp r0, #0
    mov r7, #2
    beq .Lloc_012010
    mov r1, r5
    mov r0, r4
    bl sub_009354
    cmp r0, #1
    nop {0}
    beq .Lloc_01203c
    cmp r0, #0
    ldr r0, [r4, #112]
    beq .Lloc_012058
    mov r1, #1
    bl sub_009c54
    mov r0, r5
    nop {0}
    bl import_veneer_000870
    cmp r0, #0
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    moveq r1, #3
    movne r1, #19
    bl sub_00a810
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r2, #0
    mov r1, #2
    b sub_009f34

@ File offset 0x12010.
.Lloc_012010:
    ldr r0, [r4, #112]
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #4
    bl sub_009920
    str r7, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1203c.
.Lloc_01203c:
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_009c54
    mov r0, #8
    strh r6, [r4, #118]
    str r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x12058.
.Lloc_012058:
    mov r1, #0
    bl sub_009c54
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #18
    bl sub_009920
    str r7, [r4, #4]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x12080.
.Lloc_012080:
    .fill 0x4, 1, 0x00

@ File offset 0x12084.
.type sub_012084, %function
sub_012084:
#ifdef CRO_USE_CPP
    cpp_body bag_forward_loaded_at_012084, 0xc
#else
    ldr r0, [r0, #112]
    add r0, r0, #4
    b import_veneer_000be8
#endif

@ File offset 0x12090.
.type sub_012090, %function
sub_012090:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r0

@ File offset 0x1209c.
.Lloc_01209c:
    ldrh r0, [r5, #116]
    cmp r0, #16
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0124a8

@ File offset 0x120ac.
.Lloc_0120ac:
    .fill 0x4, 1, 0x00

@ File offset 0x120b0.
.Lloc_0120b0:
    .fill 0x4, 1, 0x00

@ File offset 0x120b4.
.Lloc_0120b4:
    .fill 0x4, 1, 0x00

@ File offset 0x120b8.
.Lloc_0120b8:
    .fill 0x4, 1, 0x00

@ File offset 0x120bc.
.Lloc_0120bc:
    .fill 0x4, 1, 0x00

@ File offset 0x120c0.
.Lloc_0120c0:
    .fill 0x4, 1, 0x00

@ File offset 0x120c4.
.Lloc_0120c4:
    .fill 0x4, 1, 0x00

@ File offset 0x120c8.
.Lloc_0120c8:
    .fill 0x4, 1, 0x00

@ File offset 0x120cc.
.Lloc_0120cc:
    .fill 0x4, 1, 0x00

@ File offset 0x120d0.
.Lloc_0120d0:
    .fill 0x4, 1, 0x00

@ File offset 0x120d4.
.Lloc_0120d4:
    .fill 0x4, 1, 0x00

@ File offset 0x120d8.
.Lloc_0120d8:
    .fill 0x4, 1, 0x00

@ File offset 0x120dc.
.Lloc_0120dc:
    .fill 0x4, 1, 0x00

@ File offset 0x120e0.
.Lloc_0120e0:
    .fill 0x4, 1, 0x00

@ File offset 0x120e4.
.Lloc_0120e4:
    .fill 0x4, 1, 0x00

@ File offset 0x120e8.
.Lloc_0120e8:
    .fill 0x4, 1, 0x00

@ File offset 0x120ec.
.type sub_0120ec, %function
sub_0120ec:
    ldr r0, .Lloc_0124c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012134
    ldr r0, .Lloc_0124c8
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_012134
    ldr r0, .Lloc_0124d0
    vldr s0, .Lliteral_0124cc
    vldr s1, .Lliteral_0124d4
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_0124c8
    bl import_veneer_000378

@ File offset 0x12134.
.Lloc_012134:
    ldr r0, [r5, #40]
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_012154
    bl import_veneer_0006c8
    ldr r2, .Lloc_0124d0
    mov r1, #4
    b .Lloc_01216c

@ File offset 0x12154.
.Lloc_012154:
    ldrb r0, [r0, #48]
    cmp r0, #4
    beq .Lloc_012170
    bl import_veneer_0006c8
    ldr r2, .Lloc_0124d0
    mov r1, #1

@ File offset 0x1216c.
.Lloc_01216c:
    bl import_veneer_000850

@ File offset 0x12170.
.Lloc_012170:
    nop {0}
    bl import_veneer_0004c8
    mov r1, r0
    str r0, [r5, #52]
    ldr r0, [r0, #36]
    str r0, [r5, #56]
    ldr r2, [r0, #4]
    add r2, r2, #8
    str r2, [r5, #60]
    ldr r2, [r0, #4]
    add r2, r2, #13312
    add r2, r2, #392
    str r2, [r5, #64]
    ldr r2, [r0, #264]
    cmp r2, #0
    ldreq r2, [r0, #4]
    addeq r2, r2, #12288
    addeq r2, r2, #1680
    addne r2, r0, #4096
    addne r2, r2, #404
    str r2, [r5, #68]
    ldr r2, [r0, #4]
    add r2, r2, #8192
    add r2, r2, #916
    str r2, [r5, #72]
    ldr r2, [r0, #4]
    add r2, r2, #4096
    add r2, r2, #1424
    str r2, [r5, #76]
    ldr r0, [r0, #52]
    str r0, [r5, #80]
    mov r0, r1
    bl import_veneer_0004d0
    mov r1, #0
    nop {0}
    bl import_veneer_000bf0
    str r0, [r5, #396]
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_012254
    ldr r0, [r5, #56]
    bl import_veneer_000bf8
    ldr r2, [r5, #56]
    mov r1, r0
    ldr r2, [r2, #84]
    mov r0, r2
    bl import_veneer_000c00
    mov r1, r0
    mov r0, sp
    bl import_veneer_000c08
    mov r0, sp
    nop {0}
    bl import_veneer_000c10
    str r0, [r5, #84]
    mov r0, sp
    bl import_veneer_000c18

@ File offset 0x12254.
.Lloc_012254:
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12260.
.type sub_012260, %function
sub_012260:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012278
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_012300

@ File offset 0x12278.
.Lloc_012278:
    ldr r0, [r5, #40]
    ldr r0, [r0, #12]
    cmp r0, #0
    strne r0, [r5, #28]
    beq .Lloc_0122b0

@ File offset 0x1228c.
.Lloc_01228c:
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12298.
.type sub_012298, %function
sub_012298:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_01231c
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_01234c

@ File offset 0x122b0.
.Lloc_0122b0:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_000240
    movs ip, r0
    nop {0}
    beq .Lloc_0122e4
    ldr r0, [r5, #44]
    mov r3, #0
    mov r2, #888
    ldr r1, [r0, #4]
    mov r0, ip
    bl import_veneer_000c20

@ File offset 0x122e4.
.Lloc_0122e4:
    str r0, [r5, #28]
    ldr r1, [r5, #44]
    ldr r1, [r1, #4]
    bl import_veneer_000c28
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12300.
.Lloc_012300:
    ldr r0, [r5, #28]
    bl import_veneer_000c30
    cmp r0, #0
    movne r1, #0
    strhne r1, [r5, #118]
    beq .Lloc_013260
    b .Lloc_01228c

@ File offset 0x1231c.
.Lloc_01231c:
    mov r0, #10
    bl import_veneer_000bc0
    mov ip, r0
    ldr r0, [r5, #44]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, ip
    bl import_veneer_000c38
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x1234c.
.Lloc_01234c:
    mov r0, #10
    bl import_veneer_000bc0
    nop {0}
    nop {0}
    bl import_veneer_000c40
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12380.
.type sub_012380, %function
sub_012380:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012398
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_0123f4

@ File offset 0x12398.
.Lloc_012398:
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    ldr r0, [r5, #44]
    movne r4, #131
    moveq r4, #3
    ldr r1, [r0, #4]
    mov r0, #28
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_0123d8
    ldr r1, [r5, #44]
    mov r2, r4
    ldr r1, [r1, #8]
    bl import_veneer_000c48

@ File offset 0x123d8.
.Lloc_0123d8:
    str r0, [r5, #352]
    ldr r1, [r5, #44]
    ldr r1, [r1, #8]
    bl import_veneer_000c50
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x123f4.
.Lloc_0123f4:
    ldr r0, [r5, #352]
    bl import_veneer_000c58
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r0, #0
    strh r0, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x1241c.
.type sub_01241c, %function
sub_01241c:
    ldr r0, [r5, #40]
    ldrb r1, [r0, #50]
    cmp r1, #2
    bne .Lloc_012444
    ldrh r1, [r0, #68]
    cmp r1, #50
    beq .Lloc_012444
    ldr r0, [r5, #60]
    mov r2, #1
    bl import_veneer_000910

@ File offset 0x12444.
.Lloc_012444:
    mov r0, r5
    bl sub_00cc08
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #152
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_012474
    ldr r1, [r5, #44]
    mov r2, #1
    bl import_veneer_000c60

@ File offset 0x12474.
.Lloc_012474:
    str r0, [r5, #172]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12484.
.type sub_012484, %function
sub_012484:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_0124d8
    cmp r0, #1
    beq .Lloc_0124fc
    cmp r0, #2
    beq .Lloc_012550
    cmp r0, #3
    beq .Lloc_012580

@ File offset 0x124a8.
.Lloc_0124a8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_013260

@ File offset 0x124c8.
.Lloc_0124c8:
    .fill 0x4, 1, 0x00

@ File offset 0x124cc.
.Lliteral_0124cc:
    .fill 0x4, 1, 0x00

@ File offset 0x124d0.
.Lloc_0124d0:
    .fill 0x4, 1, 0x00

@ File offset 0x124d4.
.Lliteral_0124d4:
    .word 0x437f0000

@ File offset 0x124d8.
.Lloc_0124d8:
    ldr r0, [r5, #44]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #65
    bl import_veneer_000c38
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x124fc.
.Lloc_0124fc:
    mov r0, #65
    bl import_veneer_000c40
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #44]
    mov r3, #255
    mov r2, #128
    strd r2, [sp, #4]
    mov r1, #0
    mov r2, #1
    str r2, [sp]
    str r1, [sp, #12]
    str r1, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r5, #32
    mov r0, #65
    bl import_veneer_000c68
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12550.
.Lloc_012550:
    add r0, r5, #32
    bl import_veneer_000c70
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, #65
    bl import_veneer_000bc8
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12580.
.Lloc_012580:
    mov r0, #65
    bl import_veneer_000bd0
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x125a8.
.type sub_0125a8, %function
sub_0125a8:
    mov r0, #10
    bl import_veneer_000bc0
    mov r4, r0
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_0125dc
    cmp r0, #1
    beq .Lloc_012600
    cmp r0, #2
    beq .Lloc_012654
    cmp r0, #3
    bne .Lloc_013260
    b .Lloc_012684

@ File offset 0x125dc.
.Lloc_0125dc:
    ldr r0, [r5, #44]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r4
    bl import_veneer_000c38
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12600.
.Lloc_012600:
    mov r0, r4
    bl import_veneer_000c40
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r1, [r5, #44]
    mov r0, #0
    mov r2, #255
    str r2, [sp, #8]
    mov r3, #4
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r3}
    ldr r3, [r1, #8]
    add r2, r5, #36
    mov r1, #1
    mov r0, r4
    bl import_veneer_000c68
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12654.
.Lloc_012654:
    add r0, r5, #36
    bl import_veneer_000c70
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, r4
    bl import_veneer_000bc8
    ldrh r0, [r5, #118]
    add r1, r0, #1
    strh r1, [r5, #118]

@ File offset 0x12684.
.Lloc_012684:
    mov r0, r4
    bl import_veneer_000bd0
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x126ac.
.type sub_0126ac, %function
sub_0126ac:
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_012800
    ldrh r0, [r5, #118]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_013270

@ File offset 0x126cc.
.Lloc_0126cc:
    .fill 0x4, 1, 0x00

@ File offset 0x126d0.
.Lloc_0126d0:
    .fill 0x4, 1, 0x00

@ File offset 0x126d4.
.Lloc_0126d4:
    .fill 0x4, 1, 0x00

@ File offset 0x126d8.
.Lloc_0126d8:
    .fill 0x4, 1, 0x00

@ File offset 0x126dc.
.Lloc_0126dc:
    .fill 0x4, 1, 0x00

@ File offset 0x126e0.
.type sub_0126e0, %function
sub_0126e0:
    ldr r0, [r5, #44]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #66
    bl import_veneer_000c38
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12704.
.type sub_012704, %function
sub_012704:
    mov r0, #66
    bl import_veneer_000c40
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #44]
    mov r3, #255
    mov r2, #128
    strd r2, [sp, #4]
    mov r1, #0
    mov r2, #1
    str r2, [sp]
    str r1, [sp, #12]
    str r1, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r5, #132
    mov r0, #66
    bl import_veneer_000c68
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12758.
.type sub_012758, %function
sub_012758:
    add r0, r5, #132
    bl import_veneer_000c70
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, #66
    bl import_veneer_000bc8
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12788.
.type sub_012788, %function
sub_012788:
    mov r0, #66
    bl import_veneer_000bd0
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r0, #10
    bl import_veneer_000bc0
    ldr r1, [r5, #44]
    mov ip, r0
    mov r0, #0
    mov r2, #255
    str r2, [sp, #8]
    mov r3, #4
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r3}
    ldr r3, [r1, #8]
    add r2, r5, #136
    mov r1, #35
    mov r0, ip
    bl import_veneer_000c68
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x127e8.
.type sub_0127e8, %function
sub_0127e8:
    add r0, r5, #136
    bl import_veneer_000c70
    cmp r0, #0
    movne r1, #0
    strhne r1, [r5, #118]
    beq .Lloc_013260

@ File offset 0x12800.
.Lloc_012800:
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x1280c.
.type sub_01280c, %function
sub_01280c:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012824
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_01285c

@ File offset 0x12824.
.Lloc_012824:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_01284c
    ldr r1, [r5, #44]
    add r2, r5, #168
    bl import_veneer_0003b0

@ File offset 0x1284c.
.Lloc_01284c:
    ldrh r2, [r5, #118]
    str r0, [r5, #164]
    add r1, r2, #1
    strh r1, [r5, #118]

@ File offset 0x1285c.
.Lloc_01285c:
    ldr r0, [r5, #164]
    bl import_veneer_000c78
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12884.
.type sub_012884, %function
sub_012884:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_01289c
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_01290c

@ File offset 0x1289c.
.Lloc_01289c:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #20
    bl import_veneer_000240
    movs ip, r0
    nop {0}
    beq .Lloc_0128d0
    ldr r0, [r5, #44]
    mov r3, #2
    add r0, r0, #4
    ldm r0, {r1, r2}
    mov r0, ip
    bl import_veneer_000c80

@ File offset 0x128d0.
.Lloc_0128d0:
    mov r4, #0
    str r0, [r5, #92]

@ File offset 0x128d8.
.Lloc_0128d8:
    ldr r0, [r5, #92]
    mov r1, r4
    bl import_veneer_000c88
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0128d8
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    ldr r0, [r5, #92]
    bl import_veneer_000c90
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x1290c.
.Lloc_01290c:
    ldr r0, [r5, #92]
    bl import_veneer_0009a8
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12934.
.type sub_012934, %function
sub_012934:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_01294c
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_0129c4

@ File offset 0x1294c.
.Lloc_01294c:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000240
    movs ip, r0
    nop {0}
    beq .Lloc_012988
    ldr r0, [r5, #44]
    mov r1, #0
    str r1, [sp]
    add r0, r0, #4
    mov r3, #6
    ldm r0, {r1, r2}
    mov r0, ip
    bl import_veneer_000c98

@ File offset 0x12988.
.Lloc_012988:
    mov r4, #0
    str r0, [r5, #88]

@ File offset 0x12990.
.Lloc_012990:
    ldr r0, [r5, #88]
    mov r1, r4
    bl import_veneer_000ca0
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_012990
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    ldr r0, [r5, #88]
    bl import_veneer_000ca8
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x129c4.
.Lloc_0129c4:
    ldr r0, [r5, #88]
    bl import_veneer_000cb0
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x129ec.
.type sub_0129ec, %function
sub_0129ec:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012a04
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_012a3c

@ File offset 0x12a04.
.Lloc_012a04:
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, #24
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    blne import_veneer_000cb8
    str r0, [r5, #176]
    ldr r1, [r5, #44]
    mov r2, #255
    bl import_veneer_000cc0
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12a3c.
.Lloc_012a3c:
    ldr r0, [r5, #176]
    bl import_veneer_000cc8
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    mov r1, #0
    strh r1, [r5, #118]
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12a64.
.type sub_012a64, %function
sub_012a64:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012a84
    cmp r0, #1
    beq .Lloc_012b08
    cmp r0, #2
    bne .Lloc_013260
    b .Lloc_012b3c

@ File offset 0x12a84.
.Lloc_012a84:
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_012b54
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #3552
    bl import_veneer_000a20
    str r0, [r5, #300]
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #56
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    blne import_veneer_000cd0
    str r0, [r5, #304]
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #56
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    blne import_veneer_000cd8
    str r0, [r5, #308]
    ldr r0, [r5, #44]
    ldr r2, [r0, #4]!
    ldr r1, [r0, #4]
    ldr r0, [r5, #304]
    bl import_veneer_000ce0
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12b08.
.Lloc_012b08:
    ldr r0, [r5, #304]
    bl import_veneer_000ce8
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #44]
    ldr r2, [r0, #4]!
    ldr r1, [r0, #4]
    ldr r0, [r5, #308]
    bl import_veneer_000cf0
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12b3c.
.Lloc_012b3c:
    ldr r0, [r5, #308]
    bl import_veneer_000ce8
    cmp r0, #0
    movne r1, #0
    strhne r1, [r5, #118]
    beq .Lloc_013260

@ File offset 0x12b54.
.Lloc_012b54:
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12b60.
.type sub_012b60, %function
sub_012b60:
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    cmpne r0, #4
    moveq r1, #0
    streq r1, [r5, #388]
    beq .Lloc_012bf0
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012b94
    cmp r0, #1
    beq .Lloc_012bd4
    b .Lloc_013270

@ File offset 0x12b94.
.Lloc_012b94:
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, #68
    bl import_veneer_000240
    cmp r0, #0
    moveq r2, #0
    beq .Lloc_012bc4
    add r1, r5, #44
    mov r3, #1
    ldm r1, {r1, r2}
    bl import_veneer_000cf8
    mov r2, r0

@ File offset 0x12bc4.
.Lloc_012bc4:
    ldrh r1, [r5, #118]
    str r2, [r5, #388]
    add r0, r1, #1
    strh r0, [r5, #118]

@ File offset 0x12bd4.
.Lloc_012bd4:
    ldr r0, [r5, #388]
    mov r1, #0
    bl import_veneer_000d00
    cmp r0, #0
    movne r1, #0
    strhne r1, [r5, #118]
    beq .Lloc_013260

@ File offset 0x12bf0.
.Lloc_012bf0:
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12bfc.
.type sub_012bfc, %function
sub_012bfc:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012c14
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_012c5c

@ File offset 0x12c14.
.Lloc_012c14:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #272
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_012c48
    add r1, r5, #356
    str r1, [sp]
    add r1, r5, #44
    ldr r3, [r5, #176]
    ldm r1, {r1, r2}
    bl sub_005364

@ File offset 0x12c48.
.Lloc_012c48:
    str r0, [r5, #112]
    bl sub_0036a0
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x12c5c.
.Lloc_012c5c:
    ldr r0, [r5, #112]
    bl sub_002bac
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #352]
    ldr r1, [r5, #164]
    strd r0, [sp]
    ldr r0, [r5, #112]
    ldr r1, [r5, #40]
    ldrd r2, [r5, #32]
    bl sub_005174
    ldr r0, [r5, #112]
    ldr r1, [r5, #388]
    bl sub_0039e0
    ldr r0, [r5, #112]
    add r1, r5, #24
    str r1, [r0, #188]
    mov r1, #0
    strh r1, [r5, #118]
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_012df0
    ldr r0, [r5, #112]
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #156
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_012d00
    ldr r1, [r5, #176]
    str r1, [sp]
    add r1, r5, #44
    ldr r2, [r5, #28]
    ldm r1, {r1, r3}
    bl import_veneer_000d08

@ File offset 0x12d00.
.Lloc_012d00:
    str r0, [r5, #128]
    mov r0, r6
    bl import_veneer_0005e8
    mov r4, r0
    mov r0, r6
    bl import_veneer_000d10
    ldr r1, [r5, #352]
    mov r3, r0
    str r4, [sp]
    str r1, [sp, #4]
    add r1, r5, #128
    ldm r1, {r0, r1, r2}
    bl import_veneer_000d18
    ldr r1, .Lloc_013294
    ldr r0, [r5, #108]
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r5, #128]
    bl import_veneer_0008d8
    ldr r0, [r5, #128]
    ldr r1, [r5, #108]
    bl import_veneer_0008e0
    ldr r0, [r5, #68]
    nop {0}
    bl import_veneer_000a10
    mov r1, r0
    ldr r0, [r5, #128]
    bl import_veneer_000a18
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #4
    ldreq r0, [r5, #128]
    bleq import_veneer_000d20
    ldr r0, [r5, #112]
    ldr r1, [r5, #128]
    add r0, r0, #4
    bl import_veneer_000498
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #4
    bne .Lloc_012df0
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #172
    bl import_veneer_000240
    movs r4, r0
    nop {0}
    beq .Lloc_012dd8
    ldr r0, [r5, #112]
    add r0, r0, #4
    bl import_veneer_000380
    mov r2, r0
    ldr r1, [r5, #44]
    mov r0, r4
    bl import_veneer_000d28

@ File offset 0x12dd8.
.Lloc_012dd8:
    str r0, [r5, #148]
    ldr r1, [r5, #112]
    add r2, r1, #4
    mov r1, r0
    mov r0, r2
    bl import_veneer_000498

@ File offset 0x12df0.
.Lloc_012df0:
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    cmpne r0, #4
    beq .Lloc_012e58
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #164
    bl import_veneer_000240
    movs r4, r0
    nop {0}
    beq .Lloc_012e40
    ldr r0, [r5, #112]
    add r0, r0, #4
    bl import_veneer_000380
    mov r2, r0
    ldr r1, [r5, #44]
    add r3, r5, #356
    mov r0, r4
    bl import_veneer_000d30

@ File offset 0x12e40.
.Lloc_012e40:
    str r0, [r5, #140]
    ldr r1, [r5, #112]
    add r2, r1, #4
    mov r1, r0
    mov r0, r2
    bl import_veneer_000498

@ File offset 0x12e58.
.Lloc_012e58:
    ldr r0, [r5, #112]
    add r0, r0, #4
    bl import_veneer_000380
    mov r6, r0
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_012e9c
    ldr r1, [r5, #176]
    add r2, r5, #356
    stm sp, {r1, r2}
    add r1, r5, #40
    ldm r1, {r1, r2, r3}
    bl sub_002930

@ File offset 0x12e9c.
.Lloc_012e9c:
    str r0, [r5, #144]
    mov r0, r6
    bl import_veneer_0005e8
    mov r4, r0
    mov r0, r6
    bl import_veneer_000d10
    add r1, r5, #168
    str r1, [sp]
    ldr ip, [r5, #144]
    mov r2, r0
    ldr r1, [r5, #32]
    mov r3, r4
    mov r0, ip
    bl sub_00264c
    ldr r2, [r5, #112]
    ldr r1, [r5, #144]
    add r0, r2, #4
    bl import_veneer_000498
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #348
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_012f18
    mov r1, #1
    str r1, [sp]
    add r1, r5, #44
    ldr r3, [r5, #168]
    ldm r1, {r1, r2}
    bl import_veneer_000d38

@ File offset 0x12f18.
.Lloc_012f18:
    str r0, [r5, #152]
    ldr r1, [r5, #112]
    cmp r1, #0
    addne r1, r1, #136
    bl import_veneer_000d40
    ldr r0, [r5, #112]
    ldr r1, [r5, #152]
    add r0, r0, #4
    bl import_veneer_000498
    ldrh r0, [r5, #116]
    add r0, r0, #1
    strh r0, [r5, #116]

@ File offset 0x12f48.
.type sub_012f48, %function
sub_012f48:
    ldrh r0, [r5, #118]
    cmp r0, #0
    beq .Lloc_012f60
    cmp r0, #1
    bne .Lloc_013260
    b .Lloc_013008

@ File offset 0x12f60.
.Lloc_012f60:
    ldr r0, [r5, #40]
    mov r6, #1
    mov r4, #6
    ldrb r1, [r0]
    cmp r1, #2
    beq .Lloc_012f88
    cmp r1, #1
    cmpne r1, #3
    bne .Lloc_012f9c
    b .Lloc_012f98

@ File offset 0x12f88.
.Lloc_012f88:
    ldrb r1, [r0, #48]
    mov r6, #0
    cmp r1, #4
    beq .Lloc_012f9c

@ File offset 0x12f98.
.Lloc_012f98:
    ldr r4, [r0, #8]

@ File offset 0x12f9c.
.Lloc_012f9c:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #544
    bl import_veneer_000240
    movs r7, r0
    nop {0}
    beq .Lloc_012ff8
    ldr r0, [r5, #112]
    add r0, r0, #4
    bl import_veneer_000380
    add r1, r5, #356
    add r2, sp, #4
    str r1, [sp, #16]
    str r4, [sp, #12]
    stm r2, {r0, r6}
    ldr r0, [r5, #44]
    str r0, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #88]
    ldr r3, [r5, #176]
    ldr r1, [r0, #4]
    mov r0, r7
    bl sub_002114

@ File offset 0x12ff8.
.Lloc_012ff8:
    str r0, [r5, #124]
    ldrh r0, [r5, #118]
    add r0, r0, #1
    strh r0, [r5, #118]

@ File offset 0x13008.
.Lloc_013008:
    ldr r0, [r5, #124]
    bl sub_001a88
    cmp r0, #0
    nop {0}
    beq .Lloc_013260
    ldr r0, [r5, #112]
    adds r1, r0, #0
    addne r1, r0, #148
    ldr r0, [r5, #124]
    str r1, [r0, #444]
    ldr r2, [r5, #112]
    ldr r1, [r5, #124]
    add r0, r2, #4
    bl import_veneer_000498
    mov r6, #0
    strh r6, [r5, #118]
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, #20
    bl import_veneer_000240
    movs r4, r0
    nop {0}
    beq .Lloc_013088
    bl import_veneer_0004c8
    nop {0}
    nop {0}
    bl import_veneer_0004d0
    mov r2, r0
    ldr r0, [r5, #44]
    ldr r1, [r0, #4]
    mov r0, r4
    bl import_veneer_000d48

@ File offset 0x13088.
.Lloc_013088:
    str r0, [r5, #380]
    ldr r2, [r5, #108]
    add r0, r5, r2, lsl #2
    ldr r1, [r0, #208]
    str r1, [sp]
    ldr r3, [r0, #180]
    ldr r0, [r5, #112]
    ldr r1, [r5, #172]
    bl sub_002ec8
    ldr r0, [r5, #164]
    mov r1, #0
    mov r2, #3
    bl import_veneer_000390
    ldr r0, [r5, #40]
    mov r4, #0
    ldrb r0, [r0]
    cmp r0, #2
    bne .Lloc_013104

@ File offset 0x130d0.
.Lloc_0130d0:
    ldr r0, [r5, #112]
    mov r2, #0
    mov r1, r4
    bl sub_00956c
    add r4, r4, #1
    cmp r4, #6
    bls .Lloc_0130d0
    str r6, [sp]
    ldr r0, [r5, #112]
    ldr r1, [r5, #108]
    mov r3, #0
    mov r2, #1
    b .Lloc_01324c

@ File offset 0x13104.
.Lloc_013104:
    add r0, r5, r4, lsl #1
    mov r1, r4
    ldrh r2, [r0, #236]
    ldr r0, [r5, #112]
    bl sub_00956c
    add r4, r4, #1
    cmp r4, #6
    bls .Lloc_013104
    ldr r0, [r5, #40]
    ldrb r0, [r0, #50]
    cmp r0, #1
    beq .Lloc_013140
    cmp r0, #2
    beq .Lloc_013168
    b .Lloc_013238

@ File offset 0x13140.
.Lloc_013140:
    mov r0, #1
    str r0, [sp]
    mov r3, #0
    ldr r0, [r5, #112]
    ldr r1, [r5, #108]
    mov r2, r3
    bl sub_006f14
    nop {0}
    nop {0}
    b .Lloc_013250

@ File offset 0x13168.
.Lloc_013168:
    ldr r0, [r5, #124]
    bl sub_00a1e0
    cmp r0, #0
    nop {0}
    beq .Lloc_013238
    ldr r0, [r5, #40]
    ldrh r0, [r0, #68]
    cmp r0, #50
    bne .Lloc_013238
    ldr r0, [r5, #60]
    mov r2, #1
    mov r1, #50
    bl import_veneer_0006c0
    cmp r0, #0
    nop {0}
    beq .Lloc_013238
    str r6, [sp]
    ldr r0, [r5, #112]
    ldr r1, [r5, #108]
    mov r3, #1
    mov r2, #0
    bl sub_006f14
    mov r3, #0
    ldr r0, [r5, #112]
    mov r2, r3
    mov r1, #3
    bl sub_00a810
    ldr r0, [r5, #164]
    mov r1, #0
    mov r2, #3
    bl import_veneer_000390
    ldr r0, [r5, #124]
    mov r4, r5
    mov r9, #1
    mov r7, #2
    mov r8, #0
    bl sub_00a1e0
    eor r3, r0, #1
    ldr r0, [r4, #124]
    mov r2, r8
    mov r1, r9
    bl sub_007bf4
    strb r7, [r4, #250]
    ldr r0, [r5, #112]
    mov r1, #0
    bl sub_0072b8
    ldr r0, [r5, #112]
    mov r1, #1
    bl sub_00a4c8
    nop {0}
    nop {0}
    b .Lloc_013250

@ File offset 0x13238.
.Lloc_013238:
    str r6, [sp]
    mov r3, #0
    ldr r0, [r5, #112]
    ldr r1, [r5, #108]
    mov r2, r3

@ File offset 0x1324c.
.Lloc_01324c:
    bl sub_006f14

@ File offset 0x13250.
.Lloc_013250:
    strh r6, [r5, #116]
    add sp, sp, #20
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x13260.
.Lloc_013260:
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_013288

@ File offset 0x13270.
.Lloc_013270:
    mov r0, #1
    bl import_veneer_000d50
    ldr r0, [r5, #40]
    ldrb r0, [r0]
    cmp r0, #2
    bne .Lloc_01209c

@ File offset 0x13288.
.Lloc_013288:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x13294.
.Lloc_013294:
    .fill 0x4, 1, 0x00

@ File offset 0x13298.
.type sub_013298, %function
sub_013298:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x132a0.
.type sub_0132a0, %function
sub_0132a0:
    push {r4, r5, lr}
    cmp r1, #26
    sub sp, sp, #12
    mov r4, r0
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_013590

@ File offset 0x132b8.
.Lloc_0132b8:
    .fill 0x4, 1, 0x00

@ File offset 0x132bc.
.Lloc_0132bc:
    .fill 0x4, 1, 0x00

@ File offset 0x132c0.
.Lloc_0132c0:
    .fill 0x4, 1, 0x00

@ File offset 0x132c4.
.Lloc_0132c4:
    .fill 0x4, 1, 0x00

@ File offset 0x132c8.
.Lloc_0132c8:
    .fill 0x4, 1, 0x00

@ File offset 0x132cc.
.Lloc_0132cc:
    .fill 0x4, 1, 0x00

@ File offset 0x132d0.
.Lloc_0132d0:
    .fill 0x4, 1, 0x00

@ File offset 0x132d4.
.Lloc_0132d4:
    .fill 0x4, 1, 0x00

@ File offset 0x132d8.
.Lloc_0132d8:
    .fill 0x4, 1, 0x00

@ File offset 0x132dc.
.Lloc_0132dc:
    .fill 0x4, 1, 0x00

@ File offset 0x132e0.
.Lloc_0132e0:
    .fill 0x4, 1, 0x00

@ File offset 0x132e4.
.Lloc_0132e4:
    .fill 0x4, 1, 0x00

@ File offset 0x132e8.
.Lloc_0132e8:
    .fill 0x4, 1, 0x00

@ File offset 0x132ec.
.Lloc_0132ec:
    .fill 0x4, 1, 0x00

@ File offset 0x132f0.
.Lloc_0132f0:
    .fill 0x4, 1, 0x00

@ File offset 0x132f4.
.Lloc_0132f4:
    .fill 0x4, 1, 0x00

@ File offset 0x132f8.
.Lloc_0132f8:
    .fill 0x4, 1, 0x00

@ File offset 0x132fc.
.Lloc_0132fc:
    .fill 0x4, 1, 0x00

@ File offset 0x13300.
.Lloc_013300:
    .fill 0x4, 1, 0x00

@ File offset 0x13304.
.Lloc_013304:
    .fill 0x4, 1, 0x00

@ File offset 0x13308.
.Lloc_013308:
    .fill 0x4, 1, 0x00

@ File offset 0x1330c.
.Lloc_01330c:
    .fill 0x4, 1, 0x00

@ File offset 0x13310.
.Lloc_013310:
    .fill 0x4, 1, 0x00

@ File offset 0x13314.
.Lloc_013314:
    .fill 0x4, 1, 0x00

@ File offset 0x13318.
.Lloc_013318:
    .fill 0x4, 1, 0x00

@ File offset 0x1331c.
.Lloc_01331c:
    .fill 0x4, 1, 0x00

@ File offset 0x13320.
.type sub_013320, %function
sub_013320:
    ldrb r0, [r4, #250]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_013590

@ File offset 0x13330.
.Lloc_013330:
    .fill 0x4, 1, 0x00

@ File offset 0x13334.
.Lloc_013334:
    .fill 0x4, 1, 0x00

@ File offset 0x13338.
.Lloc_013338:
    .fill 0x4, 1, 0x00

@ File offset 0x1333c.
.Lloc_01333c:
    .fill 0x4, 1, 0x00

@ File offset 0x13340.
.Lloc_013340:
    .fill 0x4, 1, 0x00

@ File offset 0x13344.
.type sub_013344, %function
sub_013344:
    ldr r0, [r4, #112]
    bl sub_00a254
    cmp r0, #0
    nop {0}
    beq .Lloc_013370
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r2, #0
    mov r1, r2
    b .Lloc_006a98

@ File offset 0x13370.
.Lloc_013370:
    mov r0, #0
    mov r3, r0
    mov r2, r0
    mov r1, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r0, r4
    bl sub_008c14
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    b sub_008968

@ File offset 0x133a0.
.type sub_0133a0, %function
sub_0133a0:
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    b sub_004da8

@ File offset 0x133b0.
.type sub_0133b0, %function
sub_0133b0:
    ldr r0, [r4, #124]
    mov r1, #0
    bl sub_00b280
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    b sub_004da8

@ File offset 0x133cc.
.type sub_0133cc, %function
sub_0133cc:
    add sp, sp, #12
    mvn r3, #0
    pop {r4, r5, lr}
    mov r2, #0
    sub r1, r1, #1
    b sub_009458

@ File offset 0x133e4.
.type sub_0133e4, %function
sub_0133e4:
    ldr r0, [r4, #112]
    bl sub_00a254
    cmp r0, #0
    nop {0}
    bne .Lloc_013590
    ldr r0, [r4, #108]
    subs r1, r0, #1
    bpl .Lloc_013414

@ File offset 0x13404.
.Lloc_013404:
    ldr r0, [r4, #40]
    ldrb r0, [r0, #48]
    sub r1, r0, #1
    b .Lloc_01345c

@ File offset 0x13414.
.Lloc_013414:
    ldr r0, [r4, #40]
    ldrb r0, [r0, #48]
    cmp r1, r0
    blt .Lloc_01345c

@ File offset 0x13424.
.Lloc_013424:
    mov r1, #0
    b .Lloc_01345c

@ File offset 0x1342c.
.type sub_01342c, %function
sub_01342c:
    ldr r0, [r4, #112]
    bl sub_00a254
    cmp r0, #0
    nop {0}
    bne .Lloc_013590
    ldr r0, [r4, #108]
    adds r1, r0, #1
    bmi .Lloc_013404
    ldr r0, [r4, #40]
    ldrb r0, [r0, #48]
    cmp r1, r0
    bge .Lloc_013424

@ File offset 0x1345c.
.Lloc_01345c:
    mvn r3, #0
    mov r2, #0
    mov r0, r4
    bl sub_009458
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, lr}
    mvn r2, #0
    ldr r0, .Lliteral_0136a0
    mov r1, r3
    b import_veneer_000210

@ File offset 0x13488.
.type sub_013488, %function
sub_013488:
    ldr r0, [r0, #164]
    add sp, sp, #12
    mov r1, #0
    pop {r4, r5, lr}
    mov r2, #3
    b import_veneer_000390

@ File offset 0x134a0.
.type sub_0134a0, %function
sub_0134a0:
    ldr r0, [r4, #108]
    mov r1, #1
    mov r2, #3
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #208]
    cmp r0, #0
    ldr r0, [r4, #164]
    add sp, sp, #12
    moveq r1, #0
    pop {r4, r5, lr}
    b import_veneer_000390

@ File offset 0x134cc.
.type sub_0134cc, %function
sub_0134cc:
    ldr r0, [r4, #124]
    bl sub_009348
    mov r5, r0
    ldrb r0, [r4, #250]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_013590

@ File offset 0x134e8.
.Lloc_0134e8:
    .fill 0x4, 1, 0x00

@ File offset 0x134ec.
.Lloc_0134ec:
    .fill 0x4, 1, 0x00

@ File offset 0x134f0.
.Lloc_0134f0:
    .fill 0x4, 1, 0x00

@ File offset 0x134f4.
.Lloc_0134f4:
    .fill 0x4, 1, 0x00

@ File offset 0x134f8.
.Lloc_0134f8:
    .fill 0x4, 1, 0x00

@ File offset 0x134fc.
.type sub_0134fc, %function
sub_0134fc:
    mov r3, #0
    add sp, sp, #12
    mov r2, r3
    pop {r4, r5, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_000228

@ File offset 0x13518.
.type sub_013518, %function
sub_013518:
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b .Lloc_00daec

@ File offset 0x1352c.
.type sub_01352c, %function
sub_01352c:
    mov r0, r4
    bl sub_00966c
    mov r2, r0
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    mov r3, #0
    b .Lloc_008e60

@ File offset 0x13550.
.type sub_013550, %function
sub_013550:
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    mov r2, #0
    b .Lloc_006784

@ File offset 0x13568.
.type sub_013568, %function
sub_013568:
    add sp, sp, #12
    mov r1, r5
    mov r0, r4
    pop {r4, r5, lr}
    b .Lloc_00b610

@ File offset 0x1357c.
.type sub_01357c, %function
sub_01357c:
    add sp, sp, #12
    pop {r4, r5, lr}
    b .Lloc_00bd74

@ File offset 0x13588.
.type sub_013588, %function
sub_013588:
    mov r0, #1
    strb r0, [r4, #392]

@ File offset 0x13590.
.Lloc_013590:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x13598.
.type sub_013598, %function
sub_013598:
    add sp, sp, #12
    sub r1, r1, #16
    pop {r4, r5, lr}
    b .Lloc_00595c

@ File offset 0x135a8.
.type sub_0135a8, %function
sub_0135a8:
    ldr r0, [r4, #112]
    bl sub_00a254
    cmp r0, #0
    nop {0}
    bne .Lloc_013590
    mov r0, r4
    bl sub_00966c
    mov r1, r0
    mov r0, r4
    bl sub_009fc8
    mov r3, #0
    ldr r0, [r4, #112]
    mov r2, r3
    mov r1, #2
    bl sub_00a810
    ldr r1, .Lloc_0136a4
    ldr r0, [r4, #108]
    ldr r0, [r1, r0, lsl #2]
    cmp r0, #7
    beq .Lloc_013654
    cmp r0, #2
    moveq r1, #11
    movne r1, #10
    strb r1, [r4, #156]
    mov r1, #12
    mov r2, #13
    strb r1, [r4, #157]
    mov r0, #3
    strb r2, [r4, #158]

@ File offset 0x1361c.
.Lloc_01361c:
    add r3, r4, r0
    mov r2, #17
    add r1, r0, #1
    strb r2, [r3, #156]
    mov r2, #0
    mov r0, r4
    bl sub_009da0
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, lr}
    mvn r2, #0
    ldr r0, .Lliteral_0136a8
    mov r1, r3
    b import_veneer_000210

@ File offset 0x13654.
.Lloc_013654:
    mov r2, #10
    mov r0, #1
    strb r2, [r4, #156]
    b .Lloc_01361c

@ File offset 0x13664.
.type sub_013664, %function
sub_013664:
    ldr r0, [r4, #112]
    bl sub_00a254
    cmp r0, #0
    nop {0}
    beq .Lloc_013690
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r2, #1
    mov r1, r2
    b .Lloc_006a98

@ File offset 0x13690.
.Lloc_013690:
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    b .Lloc_00d0d4

@ File offset 0x136a0.
.Lliteral_0136a0:
    .word 0x00050011

@ File offset 0x136a4.
.Lloc_0136a4:
    .fill 0x4, 1, 0x00

@ File offset 0x136a8.
.Lliteral_0136a8:
    .word 0x00050006

@ File offset 0x136ac.
.type sub_0136ac, %function
sub_0136ac:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, [r0, #108]
    add r0, r5, r0, lsl #2
    ldr r7, [r0, #180]!
    ldr r8, [r0, #28]
    cmp r8, #0
    ble .Lloc_013744

@ File offset 0x136d0.
.Lloc_0136d0:
    ldr r0, [r7, r4, lsl #2]
    ldr r0, [r0]
    lsls r1, r0, #22
    beq .Lloc_013870
    ldr r3, [r5, #28]
    lsl r1, r0, #22
    mov r2, #16
    lsr r1, r1, #22
    mov r0, r3
    bl import_veneer_000258
    lsl r6, r0, #28
    ldr r0, [r7, r4, lsl #2]
    mov r2, #19
    ldr r1, [r0]
    ldr r0, [r5, #28]
    lsl r1, r1, #22
    lsr r1, r1, #22
    bl import_veneer_000258
    ldr r1, [r7, r4, lsl #2]
    ldr r2, [r5, #300]
    add r0, r6, r0, lsl #16
    ldr r1, [r1]
    lsl r1, r1, #22
    lsr r1, r1, #22
    add r0, r0, r1
    str r0, [r2, r4, lsl #2]
    add r4, r4, #1
    cmp r8, r4
    bgt .Lloc_0136d0

@ File offset 0x13744.
.Lloc_013744:
    ldr r1, .Lloc_0138d4
    ldr r0, [r5, #108]
    sub sl, r8, #1
    cmp sl, #0
    mov r6, #0
    ldr r9, [r1, r0, lsl #2]
    ble .Lloc_0137e4

@ File offset 0x13760.
.Lloc_013760:
    ldr r0, [r7, r6, lsl #2]
    ldr r0, [r0]
    lsls r0, r0, #22
    beq .Lloc_013890
    mov r4, r6
    cmp r8, r4
    ble .Lloc_0137d8

@ File offset 0x1377c.
.Lloc_01377c:
    ldr r2, [r7, r4, lsl #2]
    ldr r0, [r2]
    lsls r0, r0, #22
    beq .Lloc_0138b0
    ldr r0, [r5, #300]
    ldr r1, [r0, r6, lsl #2]
    ldr r0, [r0, r4, lsl #2]
    cmp r1, r0
    bls .Lloc_0137cc
    cmp r9, #7
    beq .Lloc_0137b4
    ldr r0, [r5, #60]
    ldr r1, [r7, r6, lsl #2]
    bl import_veneer_0006e0

@ File offset 0x137b4.
.Lloc_0137b4:
    ldr r0, [r5, #300]
    ldr r2, [r0, r4, lsl #2]
    ldr r1, [r0, r6, lsl #2]
    str r2, [r0, r6, lsl #2]
    ldr r0, [r5, #300]
    str r1, [r0, r4, lsl #2]

@ File offset 0x137cc.
.Lloc_0137cc:
    add r4, r4, #1
    cmp r4, r8
    blt .Lloc_01377c

@ File offset 0x137d8.
.Lloc_0137d8:
    add r6, r6, #1
    cmp r6, sl
    blt .Lloc_013760

@ File offset 0x137e4.
.Lloc_0137e4:
    cmp r9, #7
    bne .Lloc_0138d0
    ldr r1, [r5, #108]
    mov r0, #0
    cmp r8, #0
    mov r4, r0
    add r1, r5, r1, lsl #2
    movgt r6, #1
    str r0, [r1, #208]
    ble .Lloc_013850

@ File offset 0x1380c.
.Lloc_01380c:
    ldr r0, [r5, #300]
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [r5, #60]
    uxth r1, r1
    bl import_veneer_000b08
    str r6, [sp]
    ldr r1, [r5, #108]
    ldr ip, [r5, #60]
    mov r2, r0
    add r3, r5, r1, lsl #2
    mov r0, ip
    ldr r1, [r3, #180]!
    add r3, r3, #28
    bl import_veneer_000678
    add r4, r4, #1
    cmp r8, r4
    bgt .Lloc_01380c

@ File offset 0x13850.
.Lloc_013850:
    mov r1, #5
    mov r0, r5
    bl sub_0095f8
    ldrh r2, [r5, #246]
    ldr r0, [r5, #112]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #5
    b sub_00956c

@ File offset 0x13870.
.Lloc_013870:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_013744

@ File offset 0x13890.
.Lloc_013890:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_0137e4

@ File offset 0x138b0.
.Lloc_0138b0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000228
    nop {0}
    nop {0}
    b .Lloc_0137d8

@ File offset 0x138d0.
.Lloc_0138d0:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x138d4.
.Lloc_0138d4:
    .fill 0x4, 1, 0x00

@ File offset 0x138d8.
.type sub_0138d8, %function
sub_0138d8:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x138e0.
.type sub_0138e0, %function
sub_0138e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #108]
    mov r5, r1
    str r0, [r4, #336]
    ldr r0, [r4, #172]
    bl import_veneer_000450
    add r2, r4, #344
    add r1, r4, #340
    bl import_veneer_000580
    vldr s0, [r4, #344]
    ldr r0, [r4, #336]
    ldr r2, [r4, #340]
    vcvt.u32.f32 s0, s0
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #180]
    vmov r1, s0
    add r1, r1, r2
    ldr r1, [r0, r1, lsl #2]
    mov r0, r4
    bl sub_009fc8
    ldr r0, [r4, #112]
    mov r1, #1
    bl sub_00739c
    ldr r0, [r4, #396]
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000218
    ldr r0, [r4, #112]
    ldrh r2, [sp, #4]
    ldrh r1, [sp]
    bl sub_003584
    ldr r0, [r4, #112]
    bl sub_004850
    ldr r0, [r5]
    mov r2, #1
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00a1f4
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_0139c4
    ldr r0, [r5]
    mov r2, #0
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00a1f4
    ldr r1, [r5]
    ldr r0, [r4, #128]
    lsl r2, r1, #12
    lsl r1, r1, #22
    lsr r2, r2, #22
    lsr r1, r1, #22
    bl import_veneer_000918

@ File offset 0x139c4.
.Lloc_0139c4:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr r2, [r5]
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    lsl r2, r2, #22
    mov r0, ip
    lsr r2, r2, #22
    bl sub_00a154
    mov r8, #0
    strb r8, [r4, #364]
    ldr r1, [r4, #40]
    mov r7, #1
    mvn r0, #0
    ldrb r1, [r1]
    cmp r1, #2
    beq .Lloc_013a8c
    ldr r1, [r5]
    mvn r6, #32
    mov r2, #11
    and r1, r1, r0, lsr #22
    ldr r0, [r4, #28]
    bl import_veneer_000258
    mov r1, r0
    mov r0, r4
    bl sub_007b88
    eor r1, r6, r7, lsl r0

@ File offset 0x13a34.
.Lloc_013a34:
    ldr r0, [r4, #112]
    mov r2, #0
    bl sub_007aa8
    ldr r0, [r4, #124]
    nop {0}
    bl sub_001a70
    strb r7, [r4, #315]
    strh r8, [r4, #118]
    ldr r0, [r4, #40]
    mov r1, #0
    ldrb r0, [r0]
    cmp r0, #2
    moveq r0, #20
    movne r0, #18
    str r0, [r4, #4]
    ldr r0, [r4, #112]
    bl sub_009f9c
    ldr r0, [r4, #112]
    add sp, sp, #8
    mov r1, #0
    pop {r4, r5, r6, r7, r8, lr}
    b sub_009ed0

@ File offset 0x13a8c.
.Lloc_013a8c:
    ldr r1, [r4, #108]
    eor r1, r0, r7, lsl r1
    b .Lloc_013a34

@ File offset 0x13a98.
.type sub_013a98, %function
sub_013a98:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r3, .Lloc_013c50
    mov r0, #0
    str r0, [r4, #4]
    strb r0, [r4, #8]
    add r2, r3, #52
    str r0, [r4, #28]
    str r2, [r4, #24]
    str r3, [r4]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r0, [r4, #52]
    str r0, [r4, #56]
    str r0, [r4, #60]
    str r0, [r4, #64]
    str r0, [r4, #68]
    str r0, [r4, #72]
    str r0, [r4, #76]
    str r0, [r4, #80]
    str r0, [r4, #84]
    str r0, [r4, #88]
    str r0, [r4, #92]
    str r0, [r4, #108]
    str r0, [r4, #112]
    strh r0, [r4, #116]
    strh r0, [r4, #118]
    str r0, [r4, #120]
    str r0, [r4, #124]
    str r0, [r4, #128]
    str r0, [r4, #132]
    str r0, [r4, #136]
    str r0, [r4, #140]
    str r0, [r4, #144]
    str r0, [r4, #148]
    str r0, [r4, #152]
    str r0, [r4, #164]
    str r0, [r4, #168]
    str r0, [r4, #172]
    str r0, [r4, #176]
    mov r2, #27
    strb r0, [r4, #250]
    strb r2, [r4, #251]
    strb r0, [r4, #252]
    str r0, [r4, #256]
    add r1, r4, #256
    strb r0, [r4, #284]
    strb r0, [r4, #285]
    strh r0, [r1, #30]
    mov r2, #255
    strb r0, [r4, #288]
    strb r2, [r4, #289]
    str r0, [r4, #292]
    strh r0, [r1, #40]
    strb r0, [r4, #298]
    strb r0, [r4, #299]
    str r0, [r4, #300]
    str r0, [r4, #304]
    str r0, [r4, #308]
    mov r2, #16
    strh r0, [r1, #56]
    strb r2, [r4, #314]
    strb r0, [r4, #315]
    str r0, [r4, #316]
    str r0, [r4, #320]
    strb r0, [r4, #324]
    str r0, [r4, #328]
    strh r0, [r1, #76]
    strh r0, [r1, #78]
    vldr s0, .Lliteral_013c54
    str r0, [r4, #336]
    str r0, [r4, #340]
    vstr s0, [r4, #344]
    strb r0, [r4, #348]
    str r0, [r4, #352]
    strb r0, [r4, #356]
    strb r0, [r4, #357]
    str r0, [r4, #360]
    strb r0, [r4, #364]
    strh r0, [r1, #120]
    str r0, [r4, #380]
    strb r0, [r4, #384]
    str r0, [r4, #388]
    strb r0, [r4, #392]
    str r0, [r4, #396]
    strb r0, [r4, #400]
    strb r0, [r4, #401]
    mov r1, #6
    str r0, [r4, #260]
    str r1, [r4, #404]
    str r0, [r4, #264]
    str r0, [r4, #268]
    str r0, [r4, #272]
    str r0, [r4, #276]
    str r0, [r4, #280]
    add r0, r4, #256
    add r0, r0, #110
    bl sub_01452c
    bl import_veneer_000648
    bl import_veneer_000d58
    mov r5, #1
    strb r0, [r4, #400]
    bl import_veneer_000648
    mov r1, r5
    bl import_veneer_000650
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x13c50.
.Lloc_013c50:
    .fill 0x4, 1, 0x00

@ File offset 0x13c54.
.Lliteral_013c54:
    .fill 0x4, 1, 0x00

@ File offset 0x13c58.
.type sub_013c58, %function
sub_013c58:
    ldr r1, .Lloc_013c90
    push {r4, r5, r6, lr}
    mov r5, #400
    add r2, r1, #52
    str r1, [r0]
    str r2, [r0, #24]
    ldrsb r5, [r0, r5]
    mov r4, r0
    bl import_veneer_000648
    mov r1, r5
    bl import_veneer_000650
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000358

@ File offset 0x13c90.
.Lloc_013c90:
    .fill 0x4, 1, 0x00

@ File offset 0x13c94.
.type sub_013c94, %function
sub_013c94:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_013cc8
    add r1, r0, #52
    str r0, [r4]
    mov r0, #400
    str r1, [r4, #24]
    ldrsb r5, [r0, r4]
    bl import_veneer_000648
    mov r1, r5
    bl import_veneer_000650
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x13cc8.
.Lloc_013cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x13ccc.
.type sub_013ccc, %function
sub_013ccc:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0x13cd0.
.type sub_013cd0, %function
sub_013cd0:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldrb r3, [r0, #330]
    mov r0, r1
    mov r5, r2
    cmp r3, #1
    beq .Lloc_013cf4

@ File offset 0x13cec.
.Lloc_013cec:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x13cf4.
.Lloc_013cf4:
    mov r2, #0
    mov r1, #16
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_013d2c
    mov r0, r4
    bl import_veneer_000188
    ldr r1, .Lliteral_013dec
    ldrsh r1, [r1, r4]
    bl import_veneer_000190
    nop {0}
    nop {0}
    b .Lloc_013d54

@ File offset 0x13d2c.
.Lloc_013d2c:
    mov r1, #4
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_013d5c
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_00b530

@ File offset 0x13d54.
.Lloc_013d54:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x13d5c.
.Lloc_013d5c:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_013d8c
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_00b530
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x13d8c.
.Lloc_013d8c:
    mov r1, #4
    mov r0, r5
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_013dbc
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_00b530
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x13dbc.
.Lloc_013dbc:
    mov r1, #8
    mov r0, r5
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_013cec
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_00b530
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x13dec.
.Lliteral_013dec:
    .word 0x000001c6

@ File offset 0x13df0.
.type sub_013df0, %function
sub_013df0:
#ifdef CRO_USE_CPP
    cpp_body bag_indirect_dispatch_value_at_013df0, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #316]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x13e10.
.type sub_013e10, %function
sub_013e10:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #128
    mov r5, r1
    ldrb r0, [r0, #28]
    mov r6, r2
    mov r8, #1
    cmp r0, #2
    beq .Lloc_013e38

@ File offset 0x13e30.
.Lloc_013e30:
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x13e38.
.Lloc_013e38:
    mov r0, r4
    bl import_veneer_000188
    mov r7, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000180
    cmp r0, #0
    mov r5, #0
    beq .Lloc_013e78
    ldrsh r1, [r4, #154]
    mov r0, r7
    bl import_veneer_000190
    nop {0}
    nop {0}
    b .Lloc_013ed4

@ File offset 0x13e78.
.Lloc_013e78:
    mov r0, r7
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    bne .Lloc_013ed4
    mov r1, #4
    mov r0, r6
    bl import_veneer_0001a0
    ldr r7, .Lliteral_013f28
    cmp r0, #0
    beq .Lloc_013edc
    ldrh r0, [r4, #154]
    sub r0, r0, #1
    sxth r1, r0
    cmp r1, #0
    movlt r1, #3
    mov r0, r4
    bl sub_00ac0c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_000210

@ File offset 0x13ed4.
.Lloc_013ed4:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x13edc.
.Lloc_013edc:
    mov r1, #8
    mov r0, r6
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_013e30
    ldrsh r0, [r4, #154]
    add r1, r0, #1
    cmp r1, #4
    movge r1, #0
    mov r0, r4
    bl sub_00ac0c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_000210
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x13f28.
.Lliteral_013f28:
    .word 0x00050005

@ File offset 0x13f2c.
.type sub_013f2c, %function
sub_013f2c:
    push {r4, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #28]
    cmp r0, #2
    bne .Lloc_013f5c
    strh r1, [r4, #152]
    ldr r0, [r4, #148]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000390
    mov r0, #3
    strb r0, [r4, #156]

@ File offset 0x13f5c.
.Lloc_013f5c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x13f64.
.type sub_013f64, %function
sub_013f64:
    sub r0, r0, #128
    ldrb r2, [r0, #156]
    cmp r2, #2
    bne .Lloc_013f80
    cmp r1, #4
    beq .Lloc_013f80
    b sub_00ac0c

@ File offset 0x13f80.
.Lloc_013f80:
    bx lr

@ File offset 0x13f84.
.type sub_013f84, %function
sub_013f84:
    sub r2, r0, #132
    push {r4, lr}
    ldr r0, [r0, #56]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_013fd8
    cmp r1, #0
    beq .Lloc_013fdc
    ldr r2, [r2, #164]
    ldrb r3, [r2]
    cmp r3, #2
    ldrbeq r2, [r2, #48]
    addeq r2, r2, #1
    movne r2, #8
    cmp r2, r1
    movls r0, #0
    bls .Lloc_013fd8
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r0, #0

@ File offset 0x13fd8.
.Lloc_013fd8:
    pop {r4, pc}

@ File offset 0x13fdc.
.Lloc_013fdc:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0x13ff4.
.type sub_013ff4, %function
sub_013ff4:
#ifdef CRO_USE_CPP
    cpp_body bag_indirect_dispatch_value_at_013ff4, 0x14
#else
    ldr r0, [r0, #52]
    add r1, r1, #16
    ldr r2, [r0]
    ldr r2, [r2]
    bx r2
#endif

@ File offset 0x14008.
.type sub_014008, %function
sub_014008:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0x1400c.
.type sub_01400c, %function
sub_01400c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    sub r4, r0, #140
    mov r6, r2
    mov r8, r3
    ldr r5, [sp, #48]
    sub r0, r0, #136
    bl import_veneer_000380
    mov r1, #0
    str r0, [sp]
    bl import_veneer_0001b0
    mov r7, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0001b8
    ldr r0, [r0]
    ldr sl, .Lloc_014260
    add r1, r6, r8, lsl #5
    str r0, [sp, #4]
    ldr r6, [r1, #4]
    ldr r1, [sl, r8, lsl #2]
    mov r0, r7
    bl import_veneer_0001c8
    mov r1, r0
    add r3, sp, #4
    mov r2, #252
    mov r0, r7
    bl import_veneer_000238
    mov r7, r0
    ldr r0, [r4, #180]
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_0002b0
    movs fp, r0
    beq .Lloc_0140c8
    mov r2, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_000440
    ldr r0, [r4, #164]
    mov r9, #2
    ldrb r1, [r0]
    cmp r1, #1
    beq .Lloc_0140f8
    b .Lloc_014158

@ File offset 0x140c8.
.Lloc_0140c8:
    ldr r0, [r4, #180]
    mov r3, #1
    mov r1, #0
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    lsl r2, r0, #22
    ldr r0, [sp]
    lsr r2, r2, #22
    bl import_veneer_000568
    mov r9, #1
    nop {0}
    b .Lloc_014158

@ File offset 0x140f8.
.Lloc_0140f8:
    ldrd r0, [r0, #4]
    and r1, r1, #255
    bl import_veneer_0005c0
    mov r1, fp
    str r0, [sp, #8]
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    bne .Lloc_01414c
    ldr r0, [r4, #180]
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    lsl r0, r0, #22
    lsr r0, r0, #22
    bl import_veneer_0002c0
    mov r1, r0
    ldr r0, [sp, #8]
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    bne .Lloc_014158

@ File offset 0x1414c.
.Lloc_01414c:
    mov r0, r6
    mov r6, r7
    mov r7, r0

@ File offset 0x14158.
.Lloc_014158:
    ldr r0, [sp]
    mov r2, r9
    mov r1, r6
    bl import_veneer_000338
    ldrb r0, [r6, #68]
    mov r2, #0
    and r0, r0, #254
    orr r0, r0, #1
    strb r0, [r6, #68]
    ldrb r0, [r7, #68]
    and r0, r0, #254
    strb r0, [r7, #68]
    ldrb r0, [r4, #212]
    cmp r0, #0
    ldrbeq r0, [r4, #213]
    cmpeq r0, #0
    beq .Lloc_0141bc
    ldr r1, [r4, #180]
    ldrh r0, [r4, #214]
    ldr r1, [r1, r5, lsl #2]
    ldr r1, [r1]
    lsl r1, r1, #22
    lsr r1, r1, #22
    cmp r1, r0
    moveq r2, #1

@ File offset 0x141bc.
.Lloc_0141bc:
    mov r1, r8
    mov r0, r4
    bl sub_00a448
    ldr r0, [r4, #164]
    ldrb r0, [r0]
    cmp r0, #2
    beq .Lloc_014250
    ldr r0, [r4, #180]
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #176]
    bl import_veneer_0005c8
    mov r5, r0
    add r0, r4, #4
    bl import_veneer_000380
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001b8
    ldr r0, [r0]
    str r0, [sp]
    ldr r1, [sl, r8, lsl #2]
    mov r0, r6
    bl import_veneer_0001c8
    mov r1, r0
    mov r3, sp
    mov r2, #254
    mov r0, r6
    bl import_veneer_000230
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_0001f8

@ File offset 0x14250.
.Lloc_014250:
    add r0, sp, #4
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x14260.
.Lloc_014260:
    .fill 0x4, 1, 0x00

@ File offset 0x14264.
.type sub_014264, %function
sub_014264:
    push {r4, r5, r6, lr}
    sub r4, r0, #140
    ldr r0, [r0, #44]
    ldr r1, [sp, #16]
    mov r5, r3
    cmp r0, #0
    beq .Lloc_0142d8
    ldr r2, [r4, #180]
    ldr r0, [r4, #188]
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    ldrb r0, [r4, #213]
    cmp r0, #0
    bne .Lloc_0142f0
    ldrb r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_0142c4
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #1
    b sub_00a448

@ File offset 0x142c4.
.Lloc_0142c4:
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    b sub_00a448

@ File offset 0x142d8.
.Lloc_0142d8:
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    pop {r4, r5, r6, lr}
    mov r1, #0
    bx r2

@ File offset 0x142f0.
.Lloc_0142f0:
    pop {r4, r5, r6, pc}

@ File offset 0x142f4.
.type sub_0142f4, %function
sub_0142f4:
    sub r0, r0, #140
    mov r1, r2
    ldr ip, [r0, #216]
    mov r2, r3
    cmp ip, #5
    beq .Lloc_014310
    b .Lloc_002a94

@ File offset 0x14310.
.Lloc_014310:
    nop {0}
    b .Lloc_0048b0

@ File offset 0x14318.
.type sub_014318, %function
sub_014318:
    sub r2, r0, #144
    ldr r0, [r0, #44]
    ldr r3, [r2, #180]
    ldr r2, [r0]
    ldr r1, [r3, r1, lsl #2]
    ldr r2, [r2, #12]
    bx r2

@ File offset 0x14334.
.type sub_014334, %function
sub_014334:
    sub r2, r0, #144
    ldr r0, [r0, #44]
    ldr r3, [r2, #180]
    ldr r2, [r0]
    ldr r1, [r3, r1, lsl #2]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x14350.
.type sub_014350, %function
sub_014350:
#ifdef CRO_USE_CPP
    cpp_body bag_indirect_dispatch_at_014350_uint32, 0x1c
    .set .Lloc_014368, sub_014350 + 0x18
#else
    ldr r2, .Lloc_014368
    ldr r0, [r0, #40]
    ldr r1, [r2, r1, lsl #2]
    ldr r2, [r0]
    ldr r2, [r2]
    bx r2

@ File offset 0x14368.
.Lloc_014368:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1436c.
.type sub_01436c, %function
sub_01436c:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    add r6, r0, #232
    ldrb r0, [r0, #291]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_014464
    ldr r0, [r4, #128]
    cmp r0, #0
    blne import_veneer_000640
    ldrb r1, [r6, #108]
    cmp r5, #0
    mov r0, #0
    beq .Lloc_0143f8
    cmp r1, #0
    strbne r0, [r4, #364]
    beq .Lloc_014430

@ File offset 0x143b0.
.Lloc_0143b0:
    ldr r0, [r5]
    mov r2, #0
    lsl r1, r0, #22
    mov r0, r4
    lsr r1, r1, #22
    bl sub_00a1f4

@ File offset 0x143c8.
.Lloc_0143c8:
    ldr r0, [r4, #40]
    ldrb r0, [r0]
    cmp r0, #4
    bne .Lloc_014464
    mov r1, r5
    mov r0, r4
    bl sub_0098a0
    ldr r2, [r4, #112]
    pop {r4, r5, r6, lr}
    mov r1, r0
    mov r0, r2
    b sub_0052c4

@ File offset 0x143f8.
.Lloc_0143f8:
    cmp r1, #0
    strbne r0, [r4, #364]
    bne .Lloc_0143c8
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    mov r2, #0
    mov r0, ip
    bl sub_00a154
    nop {0}
    nop {0}
    b .Lloc_0143c8

@ File offset 0x14430.
.Lloc_014430:
    ldr r0, [r4, #124]
    bl sub_00a1e0
    ldr r2, [r5]
    ldr ip, [r4, #124]
    mov r3, r0
    ldr r1, [r4, #28]
    lsl r2, r2, #22
    mov r0, ip
    lsr r2, r2, #22
    bl sub_00a154
    nop {0}
    nop {0}
    b .Lloc_0143b0

@ File offset 0x14464.
.Lloc_014464:
    pop {r4, r5, r6, pc}

@ File offset 0x14468.
.type sub_014468, %function
sub_014468:
    push {r4, r5, r6, r7, lr}
    sub r4, r0, #4
    sub sp, sp, #12
    ldrb r0, [r0, #264]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_0144d0
    add r0, r4, #4
    bl import_veneer_000380
    mov r6, #0
    mov r7, #128
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #156]
    mov r3, r6
    mov r2, r5
    bl import_veneer_000398
    ldr r0, [r4, #200]
    mov r2, r5
    cmp r0, #0
    beq .Lloc_0144d0
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #156]
    mov r3, #1
    bl import_veneer_0003a0

@ File offset 0x144d0.
.Lloc_0144d0:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x144d8.
.type sub_0144d8, %function
sub_0144d8:
    push {r4, lr}
    sub r4, r0, #4
    bl import_veneer_000310
    ldr r0, [r4, #200]
    cmp r0, #0
    blne import_veneer_0003e0
    ldr r0, [r4, #260]
    cmp r0, #0
    beq .Lloc_014504
    pop {r4, lr}
    b import_veneer_000628

@ File offset 0x14504.
.Lloc_014504:
    pop {r4, pc}

@ File offset 0x14508.
.type sub_014508, %function
sub_014508:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_at_014508_uint32, 0x14
#else
    push {r4, lr}
    bl import_veneer_000350
    pop {r4, lr}
    sub r0, r0, #4
    b import_veneer_000358
#endif

@ File offset 0x1451c.
.type sub_01451c, %function
sub_01451c:
#ifdef CRO_USE_CPP
    cpp_body bag_call_and_return_value_at_01451c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000350
    sub r0, r0, #4
    pop {r4, pc}
#endif

@ File offset 0x1452c.
.type sub_01452c, %function
sub_01452c:
#ifdef CRO_USE_CPP
    cpp_body bag_clear_fields_at_01452c, 20
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strh r1, [r0, #8]
    bx lr
#endif

@ File offset 0x14540.
.type sub_014540, %function
sub_014540:
    ldr r0, .Lloc_01476c
    vldr s0, .Lliteral_014764
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_014770
    ldr r4, .Lliteral_014768
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0145fc
    ldr r0, .Lloc_014770
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0145fc
    ldr r0, .Lloc_014774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0145d4
    ldr r0, .Lloc_014774
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0145d4
    ldr r1, .Lloc_014778
    add r0, pc, #472  @ .Ldata_01477c
    str r4, [r1]

@ File offset 0x145a4.
.Lloc_0145a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_014768
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0145a4
    ldr r0, .Lloc_014774
    bl import_veneer_000378

@ File offset 0x145d4.
.Lloc_0145d4:
    ldr r0, .Lloc_014778
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_01478c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014770
    bl import_veneer_000378

@ File offset 0x145fc.
.Lloc_0145fc:
    ldr r0, .Lloc_014790
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0146a8
    ldr r0, .Lloc_014790
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0146a8
    ldr r0, .Lloc_014794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014680
    ldr r0, .Lloc_014794
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014680
    ldr r1, .Lloc_014798
    add r0, pc, #332  @ .Ldata_01479c
    str r4, [r1]

@ File offset 0x14650.
.Lloc_014650:
    ldr r2, [r1]
    ldr r3, .Lliteral_014768
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014650
    ldr r0, .Lloc_014794
    bl import_veneer_000378

@ File offset 0x14680.
.Lloc_014680:
    ldr r0, .Lloc_014798
    ldr r1, .Lloc_01478c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_0147b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014790
    bl import_veneer_000378

@ File offset 0x146a8.
.Lloc_0146a8:
    ldr r0, .Lloc_0147bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01475c
    ldr r0, .Lloc_0147bc
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_01475c
    ldr r0, .Lloc_0147c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01472c
    ldr r0, .Lloc_0147c0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_01472c
    ldr r1, .Lloc_0147c4
    add r0, pc, #204  @ .Ldata_0147c8
    str r4, [r1]

@ File offset 0x146fc.
.Lloc_0146fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_014768
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0146fc
    ldr r0, .Lloc_0147c0
    bl import_veneer_000378

@ File offset 0x1472c.
.Lloc_01472c:
    ldr r0, .Lloc_0147c4
    ldr r1, .Lloc_0147b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_0147fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0147bc
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x1475c.
.Lloc_01475c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x14764.
.Lliteral_014764:
    .word 0x3f32b8c3

@ File offset 0x14768.
.Lliteral_014768:
    .word 0x01000193

@ File offset 0x1476c.
.Lloc_01476c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x14770.
.Lloc_014770:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x14774.
.Lloc_014774:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x14778.
.Lloc_014778:
    .fill 0x4, 1, 0x00

@ File offset 0x1477c.
.Ldata_01477c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1478c.
.Lloc_01478c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x14790.
.Lloc_014790:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x14794.
.Lloc_014794:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x14798.
.Lloc_014798:
    .fill 0x4, 1, 0x00

@ File offset 0x1479c.
.Ldata_01479c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x147b8.
.Lloc_0147b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x147bc.
.Lloc_0147bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x147c0.
.Lloc_0147c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x147c4.
.Lloc_0147c4:
    .fill 0x4, 1, 0x00

@ File offset 0x147c8.
.Ldata_0147c8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x147fc.
.Lloc_0147fc:
    .fill 0x4, 1, 0x00

@ File offset 0x14800.
.type sub_014800, %function
sub_014800:
    ldr r0, .Lloc_014a2c
    vldr s0, .Lliteral_014a24
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_014a30
    ldr r4, .Lliteral_014a28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0148bc
    ldr r0, .Lloc_014a30
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_0148bc
    ldr r0, .Lloc_014a34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014894
    ldr r0, .Lloc_014a34
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_014894
    ldr r1, .Lloc_014a38
    add r0, pc, #472  @ .Ldata_014a3c
    str r4, [r1]

@ File offset 0x14864.
.Lloc_014864:
    ldr r2, [r1]
    ldr r3, .Lliteral_014a28
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014864
    ldr r0, .Lloc_014a34
    bl import_veneer_000378

@ File offset 0x14894.
.Lloc_014894:
    ldr r0, .Lloc_014a38
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014a4c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014a30
    bl import_veneer_000378

@ File offset 0x148bc.
.Lloc_0148bc:
    ldr r0, .Lloc_014a50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014968
    ldr r0, .Lloc_014a50
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014968
    ldr r0, .Lloc_014a54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014940
    ldr r0, .Lloc_014a54
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014940
    ldr r1, .Lloc_014a58
    add r0, pc, #332  @ .Ldata_014a5c
    str r4, [r1]

@ File offset 0x14910.
.Lloc_014910:
    ldr r2, [r1]
    ldr r3, .Lliteral_014a28
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014910
    ldr r0, .Lloc_014a54
    bl import_veneer_000378

@ File offset 0x14940.
.Lloc_014940:
    ldr r0, .Lloc_014a58
    ldr r1, .Lloc_014a4c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014a78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014a50
    bl import_veneer_000378

@ File offset 0x14968.
.Lloc_014968:
    ldr r0, .Lloc_014a7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014a1c
    ldr r0, .Lloc_014a7c
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014a1c
    ldr r0, .Lloc_014a80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0149ec
    ldr r0, .Lloc_014a80
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_0149ec
    ldr r1, .Lloc_014a84
    add r0, pc, #204  @ .Ldata_014a88
    str r4, [r1]

@ File offset 0x149bc.
.Lloc_0149bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_014a28
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0149bc
    ldr r0, .Lloc_014a80
    bl import_veneer_000378

@ File offset 0x149ec.
.Lloc_0149ec:
    ldr r0, .Lloc_014a84
    ldr r1, .Lloc_014a78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014abc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_014a7c
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x14a1c.
.Lloc_014a1c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x14a24.
.Lliteral_014a24:
    .word 0x3f32b8c3

@ File offset 0x14a28.
.Lliteral_014a28:
    .word 0x01000193

@ File offset 0x14a2c.
.Lloc_014a2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x14a30.
.Lloc_014a30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x14a34.
.Lloc_014a34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x14a38.
.Lloc_014a38:
    .fill 0x4, 1, 0x00

@ File offset 0x14a3c.
.Ldata_014a3c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x14a4c.
.Lloc_014a4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x14a50.
.Lloc_014a50:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x14a54.
.Lloc_014a54:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x14a58.
.Lloc_014a58:
    .fill 0x4, 1, 0x00

@ File offset 0x14a5c.
.Ldata_014a5c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x14a78.
.Lloc_014a78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x14a7c.
.Lloc_014a7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x14a80.
.Lloc_014a80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x14a84.
.Lloc_014a84:
    .fill 0x4, 1, 0x00

@ File offset 0x14a88.
.Ldata_014a88:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x14abc.
.Lloc_014abc:
    .fill 0x4, 1, 0x00

@ File offset 0x14ac0.
.type sub_014ac0, %function
sub_014ac0:
#ifdef CRO_USE_CPP
    cpp_body bag_initialize_scenegraph_at_014ac0, 0x2c0
    .set .Lloc_014b24, sub_014ac0 + 0x64
    .set .Lloc_014b54, sub_014ac0 + 0x94
    .set .Lloc_014b7c, sub_014ac0 + 0xbc
    .set .Lloc_014bd0, sub_014ac0 + 0x110
    .set .Lloc_014c00, sub_014ac0 + 0x140
    .set .Lloc_014c28, sub_014ac0 + 0x168
    .set .Lloc_014c7c, sub_014ac0 + 0x1bc
    .set .Lloc_014cac, sub_014ac0 + 0x1ec
    .set .Lloc_014cdc, sub_014ac0 + 0x21c
    .set .Lliteral_014ce4, sub_014ac0 + 0x224
    .set .Lliteral_014ce8, sub_014ac0 + 0x228
    .set .Lloc_014cec, sub_014ac0 + 0x22c
    .set .Lloc_014cf0, sub_014ac0 + 0x230
    .set .Lloc_014cf4, sub_014ac0 + 0x234
    .set .Lloc_014cf8, sub_014ac0 + 0x238
    .set .Ldata_014cfc, sub_014ac0 + 0x23c
    .set .Lloc_014d0c, sub_014ac0 + 0x24c
    .set .Lloc_014d10, sub_014ac0 + 0x250
    .set .Lloc_014d14, sub_014ac0 + 0x254
    .set .Lloc_014d18, sub_014ac0 + 0x258
    .set .Ldata_014d1c, sub_014ac0 + 0x25c
    .set .Lloc_014d38, sub_014ac0 + 0x278
    .set .Lloc_014d3c, sub_014ac0 + 0x27c
    .set .Lloc_014d40, sub_014ac0 + 0x280
    .set .Lloc_014d44, sub_014ac0 + 0x284
    .set .Ldata_014d48, sub_014ac0 + 0x288
    .set .Lloc_014d7c, sub_014ac0 + 0x2bc
#else
    ldr r0, .Lloc_014cec
    vldr s0, .Lliteral_014ce4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_014cf0
    ldr r4, .Lliteral_014ce8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014b7c
    ldr r0, .Lloc_014cf0
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_014b7c
    ldr r0, .Lloc_014cf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014b54
    ldr r0, .Lloc_014cf4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_014b54
    ldr r1, .Lloc_014cf8
    add r0, pc, #472  @ .Ldata_014cfc
    str r4, [r1]

@ File offset 0x14b24.
.Lloc_014b24:
    ldr r2, [r1]
    ldr r3, .Lliteral_014ce8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014b24
    ldr r0, .Lloc_014cf4
    bl import_veneer_000378

@ File offset 0x14b54.
.Lloc_014b54:
    ldr r0, .Lloc_014cf8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014d0c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014cf0
    bl import_veneer_000378

@ File offset 0x14b7c.
.Lloc_014b7c:
    ldr r0, .Lloc_014d10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014c28
    ldr r0, .Lloc_014d10
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014c28
    ldr r0, .Lloc_014d14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014c00
    ldr r0, .Lloc_014d14
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014c00
    ldr r1, .Lloc_014d18
    add r0, pc, #332  @ .Ldata_014d1c
    str r4, [r1]

@ File offset 0x14bd0.
.Lloc_014bd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_014ce8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014bd0
    ldr r0, .Lloc_014d14
    bl import_veneer_000378

@ File offset 0x14c00.
.Lloc_014c00:
    ldr r0, .Lloc_014d18
    ldr r1, .Lloc_014d0c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014d38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014d10
    bl import_veneer_000378

@ File offset 0x14c28.
.Lloc_014c28:
    ldr r0, .Lloc_014d3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014cdc
    ldr r0, .Lloc_014d3c
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014cdc
    ldr r0, .Lloc_014d40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014cac
    ldr r0, .Lloc_014d40
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014cac
    ldr r1, .Lloc_014d44
    add r0, pc, #204  @ .Ldata_014d48
    str r4, [r1]

@ File offset 0x14c7c.
.Lloc_014c7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_014ce8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014c7c
    ldr r0, .Lloc_014d40
    bl import_veneer_000378

@ File offset 0x14cac.
.Lloc_014cac:
    ldr r0, .Lloc_014d44
    ldr r1, .Lloc_014d38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014d7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_014d3c
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x14cdc.
.Lloc_014cdc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x14ce4.
.Lliteral_014ce4:
    .word 0x3f32b8c3

@ File offset 0x14ce8.
.Lliteral_014ce8:
    .word 0x01000193

@ File offset 0x14cec.
.Lloc_014cec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x14cf0.
.Lloc_014cf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x14cf4.
.Lloc_014cf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x14cf8.
.Lloc_014cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x14cfc.
.Ldata_014cfc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x14d0c.
.Lloc_014d0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x14d10.
.Lloc_014d10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x14d14.
.Lloc_014d14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x14d18.
.Lloc_014d18:
    .fill 0x4, 1, 0x00

@ File offset 0x14d1c.
.Ldata_014d1c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x14d38.
.Lloc_014d38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x14d3c.
.Lloc_014d3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x14d40.
.Lloc_014d40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x14d44.
.Lloc_014d44:
    .fill 0x4, 1, 0x00

@ File offset 0x14d48.
.Ldata_014d48:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x14d7c.
.Lloc_014d7c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x14d80.
.type sub_014d80, %function
sub_014d80:
    ldr r0, .Lloc_014fac
    vldr s0, .Lliteral_014fa4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_014fb0
    ldr r4, .Lliteral_014fa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014e3c
    ldr r0, .Lloc_014fb0
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_014e3c
    ldr r0, .Lloc_014fb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014e14
    ldr r0, .Lloc_014fb4
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_014e14
    ldr r1, .Lloc_014fb8
    add r0, pc, #472  @ .Ldata_014fbc
    str r4, [r1]

@ File offset 0x14de4.
.Lloc_014de4:
    ldr r2, [r1]
    ldr r3, .Lliteral_014fa8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014de4
    ldr r0, .Lloc_014fb4
    bl import_veneer_000378

@ File offset 0x14e14.
.Lloc_014e14:
    ldr r0, .Lloc_014fb8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014fcc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014fb0
    bl import_veneer_000378

@ File offset 0x14e3c.
.Lloc_014e3c:
    ldr r0, .Lloc_014fd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014ee8
    ldr r0, .Lloc_014fd0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014ee8
    ldr r0, .Lloc_014fd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014ec0
    ldr r0, .Lloc_014fd4
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014ec0
    ldr r1, .Lloc_014fd8
    add r0, pc, #332  @ .Ldata_014fdc
    str r4, [r1]

@ File offset 0x14e90.
.Lloc_014e90:
    ldr r2, [r1]
    ldr r3, .Lliteral_014fa8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014e90
    ldr r0, .Lloc_014fd4
    bl import_veneer_000378

@ File offset 0x14ec0.
.Lloc_014ec0:
    ldr r0, .Lloc_014fd8
    ldr r1, .Lloc_014fcc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_014ff8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014fd0
    bl import_veneer_000378

@ File offset 0x14ee8.
.Lloc_014ee8:
    ldr r0, .Lloc_014ffc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014f9c
    ldr r0, .Lloc_014ffc
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014f9c
    ldr r0, .Lloc_015000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014f6c
    ldr r0, .Lloc_015000
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_014f6c
    ldr r1, .Lloc_015004
    add r0, pc, #204  @ .Ldata_015008
    str r4, [r1]

@ File offset 0x14f3c.
.Lloc_014f3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_014fa8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014f3c
    ldr r0, .Lloc_015000
    bl import_veneer_000378

@ File offset 0x14f6c.
.Lloc_014f6c:
    ldr r0, .Lloc_015004
    ldr r1, .Lloc_014ff8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000d60
    ldr r0, .Lloc_01503c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_014ffc
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x14f9c.
.Lloc_014f9c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x14fa4.
.Lliteral_014fa4:
    .word 0x3f32b8c3

@ File offset 0x14fa8.
.Lliteral_014fa8:
    .word 0x01000193

@ File offset 0x14fac.
.Lloc_014fac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x14fb0.
.Lloc_014fb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x14fb4.
.Lloc_014fb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x14fb8.
.Lloc_014fb8:
    .fill 0x4, 1, 0x00

@ File offset 0x14fbc.
.Ldata_014fbc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x14fcc.
.Lloc_014fcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x14fd0.
.Lloc_014fd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x14fd4.
.Lloc_014fd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x14fd8.
.Lloc_014fd8:
    .fill 0x4, 1, 0x00

@ File offset 0x14fdc.
.Ldata_014fdc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x14ff8.
.Lloc_014ff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x14ffc.
.Lloc_014ffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x15000.
.Lloc_015000:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x15004.
.Lloc_015004:
    .fill 0x4, 1, 0x00

@ File offset 0x15008.
.Ldata_015008:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1503c.
.Lloc_01503c:
    .fill 0x4, 1, 0x00

@ File offset 0x15040.
#include "control_object.inc"

@ File offset 0x150ec.
.type sub_0150ec, %function
sub_0150ec:
#ifdef CRO_USE_CPP
    cpp_body bag_empty_callback_at_000d80, 4
#else
    bx lr
#endif

@ File offset 0x150f0.
.Lloc_0150f0:
    .fill 0x4, 1, 0x00

@ File offset 0x150f4.
.Lloc_0150f4:
    .fill 0x4, 1, 0x00

@ File offset 0x150f8.
.Lloc_0150f8:
    .fill 0x4, 1, 0x00

@ File offset 0x150fc.
.Lloc_0150fc:
    .fill 0x4, 1, 0x00

@ File offset 0x15100.
text_end:
    .fill 0xf00, 1, 0x00

@ File offset 0x16000.
rodata_start:
    .word 0x00000074, 0x00000075, 0x00000076, 0x00000077
    .word 0x00000078, 0x00000079, 0x0000007a, 0x00000062
    .word 0x00000063, 0x00000064, 0x00000065, 0x00000066
    .word 0x00000067, 0x00000068, 0x00000071, 0x00000083
    .word 0x000001c0, 0x000001c7, 0x000001d4, 0x000001db
    .word 0x000001e9, 0x000001f0, 0x000001fd, 0x00000204
    .word 0x00000211, 0x00000218, 0x00000225, 0x0000022c
    .word 0x00000234, 0x0000023b, 0x000001c0, 0x000001c7
    .word 0x000001d4, 0x000001db, 0x000001e8, 0x000001ef
    .word 0x000001fc, 0x00000203, 0x0000003e, 0x00000045
    .word 0x0000003f, 0x00000046, 0x00000041, 0x00000048
    .word 0x00000042, 0x00000049, 0x00000043, 0x0000004a
    .word 0x00000044, 0x0000004b, 0x00000040, 0x00000047
    .word 0x00000053, 0x0000005a, 0x00000054, 0x0000005b
    .word 0x00000056, 0x0000005d, 0x00000057, 0x0000005e
    .word 0x00000058, 0x0000005f, 0x00000059, 0x00000060
    .word 0x00000055, 0x0000005c, 0x00000068, 0x0000006f
    .word 0x00000069, 0x00000070, 0x0000006b, 0x00000072
    .word 0x0000006c, 0x00000073, 0x0000006d, 0x00000074
    .word 0x0000006e, 0x00000075, 0x0000006a, 0x00000071
    .word 0x0000007d, 0x00000084, 0x0000007e, 0x00000085
    .word 0x00000080, 0x00000087, 0x00000081, 0x00000088
    .word 0x00000082, 0x00000089, 0x00000083, 0x0000008a
    .word 0x0000007f, 0x00000086, 0x00000092, 0x00000099
    .word 0x00000093, 0x0000009a, 0x00000095, 0x0000009c
    .word 0x00000096, 0x0000009d, 0x00000097, 0x0000009e
    .word 0x00000098, 0x0000009f, 0x00000094, 0x0000009b
    .word 0x000000a7, 0x000000ae, 0x000000a8, 0x000000af
    .word 0x000000aa, 0x000000b1, 0x000000ab, 0x000000b2
    .word 0x000000ac, 0x000000b3, 0x000000ad, 0x000000b4
    .word 0x000000a9, 0x000000b0, 0x000000bc, 0x000000c3
    .word 0x000000bd, 0x000000c4, 0x000000bf, 0x000000c6
    .word 0x000000c0, 0x000000c7, 0x000000c1, 0x000000c8
    .word 0x000000c2, 0x000000c9, 0x000000be, 0x000000c5
    .word 0x000001af, 0x000001b6, 0x000001b0, 0x000001b7
    .word 0x000001b2, 0x000001b9, 0x000001b3, 0x000001ba
    .word 0x000001b4, 0x000001bb, 0x000001b5, 0x000001bc
    .word 0x000001b1, 0x000001b8, 0x00000255, 0x0000025c
    .word 0x00000256, 0x0000025d, 0x00000258, 0x0000025f
    .word 0x00000259, 0x00000260, 0x0000025a, 0x00000261
    .word 0x0000025b, 0x00000262, 0x00000257, 0x0000025e
    .word 0x0000003e, 0x00000045, 0x00000042, 0x00000049
    .word 0x00000043, 0x0000004a, 0x00000041, 0x00000048
    .word 0x00000053, 0x0000005a, 0x00000057, 0x0000005e
    .word 0x00000058, 0x0000005f, 0x00000056, 0x0000005d
    .word 0x00000068, 0x0000006f, 0x0000006c, 0x00000073
    .word 0x0000006d, 0x00000074, 0x0000006b, 0x00000072
    .word 0x0000007d, 0x00000084, 0x00000081, 0x00000088
    .word 0x00000082, 0x00000089, 0x00000080, 0x00000087
    .word 0x00000092, 0x00000099, 0x00000096, 0x0000009d
    .word 0x00000097, 0x0000009e, 0x00000095, 0x0000009c
    .word 0x000000a7, 0x000000ae, 0x000000ab, 0x000000b2
    .word 0x000000ac, 0x000000b3, 0x000000aa, 0x000000b1
    .word 0x000000bc, 0x000000c3, 0x000000c0, 0x000000c7
    .word 0x000000c1, 0x000000c8, 0x000000bf, 0x000000c6
    .word 0x000001af, 0x000001b6, 0x000001b3, 0x000001ba
    .word 0x000001b4, 0x000001bb, 0x000001b2, 0x000001b9
    .word 0x00000255, 0x0000025c, 0x00000259, 0x00000260
    .word 0x0000025a, 0x00000261, 0x00000258, 0x0000025f
    .word 0x00000005, 0x00000006, 0x00000004, 0x00000006
    .word 0x00000038, 0x00000039, 0x0000003a, 0x0000003d
    .word 0x0000004d, 0x0000004e, 0x0000004f, 0x00000052
    .word 0x00000062, 0x00000063, 0x00000064, 0x00000067
    .word 0x00000077, 0x00000078, 0x00000079, 0x0000007c
    .word 0x0000008c, 0x0000008d, 0x0000008e, 0x00000091
    .word 0x000000a1, 0x000000a2, 0x000000a3, 0x000000a6
    .word 0x000000b6, 0x000000b7, 0x000000b8, 0x000000bb
    .word 0x000001a9, 0x000001aa, 0x000001ab, 0x000001ae
    .word 0x0000024f, 0x00000250, 0x00000251, 0x00000254
    .fill 0x14, 1, 0x00
    .word 0x00000098, 0x0000018e, 0x0000018c, 0x0000018d
    .fill 0x10, 1, 0x00
    .word 0x00000033, 0x00000034, 0x00000035, 0x00000036
    .word 0x00000093, 0x0000008e, 0x0000008f, 0x00000090
    .word 0x00000091, 0x00000092, 0x00000093, 0x0000008e
    .word 0x0000008f, 0x00000090, 0x00000091, 0x00000092
    .word 0x0000008a, 0x0000008c, 0x0000008e, 0x00000090
    .word 0x00000092, 0x00000094, 0x00000096, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000003d, 0x00000052
    .word 0x00000067, 0x0000007c, 0x00000091, 0x000000a6
    .word 0x000000bb, 0x000001ae, 0x00000254, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x0000005a, 0x00000266
    .fill 0x4, 1, 0x00
    .word 0x00010101, 0x0000004a, 0x00000074, 0x00000075
    .word 0x00000076, 0x00000077, 0x00000078, 0x00000079
    .word 0x0000007a, 0x000001bf, 0x000001d2, 0x000001e5
    .word 0x000001f8, 0x0000020b, 0x0000021e, 0x00000231
    .word 0x000001be, 0x000001d1, 0x000001e4, 0x000001f7
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000d
    .word 0x0000000e, 0x0000000f, 0x0000004c, 0x00000061
    .word 0x00000076, 0x0000008b, 0x000000a0, 0x000000b5
    .word 0x000000ca, 0x000001bd, 0x00000263, 0x03020100
    .word 0x00000504, 0x00000001, 0x00000000, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000007, 0x00000005
    .word 0x0000004e, 0x00000000, 0x00000000, 0x0000005e
    .fill 0x8, 1, 0x00
    .word 0x000000d8, 0x00000000, 0x00000000, 0x0000004f
    .fill 0x8, 1, 0x00
    .word 0x0000004c, 0x00000000, 0x00000000, 0x0000004d
    .fill 0x8, 1, 0x00
    .word 0x0000001e, 0x00000025, 0x00000026, 0x0000001f
    .word 0x00000021, 0x00000022, 0x0000001e, 0x0000001f
    .word 0x0000001e, 0x0000001f, 0x0000002b, 0x0000002d
    .word 0x0000002c, 0x0000002e, 0x00000028, 0x0000002a
    .word 0x00000029, 0x00000027, 0x0000003e, 0x0000003f
    .word 0x026602af, 0x00f50267, 0x0000015d, 0x00000c63
    .word 0x00000c64, 0x00000c65, 0x00000c66, 0x00000c67
    .word 0x00000105, 0x00000116, 0x00000069, 0x0000006a
    .word 0x0000006b, 0x0000006c, 0x0000006d, 0x0000006e
    .word 0x00e900e8, 0x00cb00cc, 0x00cd00ce, 0x00cf00d0
    .word 0x010e010d, 0x00f000f1, 0x00f200f3, 0x00f400f5
    .word 0x01330132, 0x01150116, 0x01170118, 0x0119011a
    .word 0x01580157, 0x013a013b, 0x013c013d, 0x013e013f
    .word 0x017d017c, 0x015f0160, 0x01610162, 0x01630164
    .word 0x01a201a1, 0x01840185, 0x01860187, 0x01880189
    .fill 0xc, 1, 0x00
    .word 0x000000d1, 0x000000d2, 0x000000d3, 0x000000d6
    .word 0x000000d5, 0x000000d4, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000f6, 0x000000f7, 0x000000f8, 0x000000fb
    .word 0x000000fa, 0x000000f9, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000011b, 0x0000011c, 0x0000011d, 0x00000120
    .word 0x0000011f, 0x0000011e, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000140, 0x00000141, 0x00000142, 0x00000145
    .word 0x00000144, 0x00000143, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000165, 0x00000166, 0x00000167, 0x0000016a
    .word 0x00000169, 0x00000168, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000018a, 0x0000018b, 0x0000018c, 0x0000018f
    .word 0x0000018e, 0x0000018d, 0x000000e4, 0x000000e5
    .word 0x000000e6, 0x000000e7, 0x00000109, 0x0000010a
    .word 0x0000010b, 0x0000010c, 0x0000012e, 0x0000012f
    .word 0x00000130, 0x00000131, 0x00000153, 0x00000154
    .word 0x00000155, 0x00000156, 0x00000178, 0x00000179
    .word 0x0000017a, 0x0000017b, 0x0000019d, 0x0000019e
    .word 0x0000019f, 0x000001a0, 0x000000ec, 0x000000ed
    .word 0x000000ee, 0x000000ef, 0x00000111, 0x00000112
    .word 0x00000113, 0x00000114, 0x00000136, 0x00000137
    .word 0x00000138, 0x00000139, 0x0000015b, 0x0000015c
    .word 0x0000015d, 0x0000015e, 0x00000180, 0x00000181
    .word 0x00000182, 0x00000183, 0x000001a5, 0x000001a6
    .word 0x000001a7, 0x000001a8, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000097, 0x0000006e
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x00, 0x00
    .word 0x0000011d, 0x0000011f, 0x00000120, 0x00000121
    .word 0x0000011d, 0x0000011f, 0x00000120, 0x00000121
    .word 0x00000122, 0x00000006, 0x00000007, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000014
    .word 0x00000015, 0x00000016, 0x00000017, 0x00000026
    .word 0x00000027, 0x00000028, 0x00000029, 0x0000002a
    .word 0x0000002b, 0x0000002c, 0x0000002d, 0x0000002e
    .word 0x0000002f, 0x00000030, 0x00000031, 0x00000032
    .word 0x00000033, 0x00000034, 0x00000035, 0x00000036
    .word 0x00000037, 0x0000003e, 0x0000003f, 0x00000040
    .word 0x00000041, 0x00000042, 0x00000043, 0x00000044
    .word 0x00000045, 0x00000046, 0x00000047, 0x00000048
    .word 0x00000049, 0x0000004a, 0x0000004b, 0x0000004c
    .word 0x0000004d, 0x0000004e, 0x0000004f, 0x00000056
    .word 0x00000057, 0x00000058, 0x00000059, 0x0000005a
    .word 0x0000005b, 0x0000005c, 0x0000005d, 0x0000005e
    .word 0x0000005f, 0x00000060, 0x00000061, 0x00000062
    .word 0x00000063, 0x00000064, 0x00000065, 0x00000066
    .word 0x00000067

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000402, 0x00000000, 0x00008402, 0x00000000
    .word 0x00008802, 0x00000000, 0x00008c02, 0x00000000
    .word 0x00009002, 0x00000000, 0x00009402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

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
    .word 0x7061334e, 0x69753270, 0x49553531, 0x75706e49
    .word 0x73694c74, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x67616233, 0x61423031, 0x6b6f5067, 0x6e6f6d65
    .word 0x334e0045, 0x33707061, 0x31676162, 0x67614233
    .word 0x617a6157, 0x656c6553, 0x00457463, 0x7061334e
    .word 0x61623370, 0x42353167, 0x72446761, 0x694c7761
    .word 0x6e657473, 0x00457265, 0x7061334e, 0x61623370
    .word 0x42383167, 0x6f506761, 0x6f6d656b, 0x73694c6e
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x67616233
    .word 0x67614237, 0x77617244, 0x334e0045, 0x33707061
    .word 0x38676162, 0x46676142, 0x656d6172, 0x334e0045
    .word 0x34707061, 0x6c6f6f74, 0x61503231, 0x694c656e
    .word 0x69567473, 0x4c387765, 0x65747369, 0x4572656e
    .word 0x61334e00, 0x74347070, 0x316c6f6f, 0x6e654d38
    .word 0x6e695775, 0x4c776f64, 0x65747369, 0x4572656e
    .word 0x61334e00, 0x74347070, 0x386c6f6f, 0x656e6150
    .word 0x7473694c, 0x6c614338, 0x6361426c, 0x4e00456b
    .word 0x69727035, 0x3131746e, 0x4367734d, 0x626c6c61
    .word 0x456b6361, 0x61364e00, 0x696c7070, 0x72663562
    .word 0x39656d61, 0x6c6c6543, 0x65707553, 0xff004572
    .fill 0x8, 1, 0x00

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
    .fill 0x10, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x5c, 1, 0x00
    .word 0xfffffffc, 0x00000000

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
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff78, 0x00000000, 0x00000000, 0xffffff74
    .fill 0x14, 1, 0x00
    .word 0xffffff70, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffff6c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x140, 1, 0x00

@ File offset 0x17000.
code_range_end:
module_name:
    .asciz "Bag"

@ File offset 0x17004.
module_name_end:
segments:
    .word 0x000180, 0x14f80, 0  @ segment 0
    .word 0x016000, 0xec4, 1  @ segment 1
    .word 0x01fa48, 0x234, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x17040.
segments_end:
named_exports:
    .word 0x017058, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x17048.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x17058.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x1706b.
export_strings_end:
    .byte 0x00

@ File offset 0x1706c.
import_modules:
    .word 0x019428, 0x019348, 0, 0x019348, 28  @ FieldBag

@ File offset 0x17080.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_014770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014cf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fb0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_014790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0147bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014ffc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_014774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014cf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_014794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0147c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_015000 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dcc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000db01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000db41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dc01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dbc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dfc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00091c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000924 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00097c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ce4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ad4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000acc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ab4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000adc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000abc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ba4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000944 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00094c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006f10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ecc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006f0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ec8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e70 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ccc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ca4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00192c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d0cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000964 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000934 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_01478c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0147b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014ff8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0147fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01503c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000874 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00098c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000d4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000be4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000984 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000974 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000914 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000afc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000904 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000994 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x0
    cro_patch 0x0000df41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000df01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00095c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000954 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00099c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00087c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aa4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ae4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00093c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00090c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000af4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a901, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b001, 2, 1, 0, 0, 0x8
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ac01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_014778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fb8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_014798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014fd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0147c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014a84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014d44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_015004 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x18748.
import_patches_end:
named_imports:
    .word 0x019431, 0x017080  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x019440, 0x01708c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x019461, 0x017098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x019475, 0x0170a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x019489, 0x0170b0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x01949c, 0x0170bc  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0194a3, 0x0170c8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0194aa, 0x0170d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x01950c, 0x017104  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x019580, 0x017134  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x019603, 0x017164  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x019649, 0x017194  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x01969e, 0x0171c4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0196fc, 0x0171f4  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x01971a, 0x017200  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x019752, 0x01720c  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x019783, 0x017218  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x01979a, 0x017224  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0197c5, 0x017230  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0197f1, 0x01723c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x019833, 0x017248  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x019860, 0x01726c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0198c5, 0x017278  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0198fd, 0x01729c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x019938, 0x0172c0  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x019974, 0x0172e4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0199b7, 0x017308  @ _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
    .word 0x0199fa, 0x017314  @ _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
    .word 0x019a3d, 0x017320  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x019a60, 0x01732c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x019a80, 0x017350  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x019aa0, 0x01735c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x019b13, 0x017380  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x019b36, 0x0173a4  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x019b5f, 0x0173b0  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
    .word 0x019b8c, 0x0173bc  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x019ba7, 0x0173c8  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x019c3a, 0x0173d4  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x019c57, 0x0173e0  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x019c8c, 0x0173ec  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x019ccd, 0x0173f8  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x019ce3, 0x017554  @ _ZN3app3bag8PlayData12SetPocketPosEj (VA 0x002e81a4 ARM)
    .word 0x019d08, 0x017560  @ _ZN3app3bag8PlayData13GetPocketDataEj (VA 0x002e81ac ARM)
    .word 0x019d2e, 0x01756c  @ _ZN3app3bag8PlayData13SetPocketDataEjjj (VA 0x002e81e0 ARM)
    .word 0x019d56, 0x017578  @ _ZN3app4sort10StringItem9LoadSetupEPN4gfl24heap11CtrHeapBaseES5_ (VA 0x002e8250 ARM)
    .word 0x019d97, 0x017584  @ _ZN3app4sort10StringItemC1Ev (VA 0x002e8274 ARM)
    .word 0x019db4, 0x017590  @ _ZN3app4sort10StringWaza9LoadSetupEPN4gfl24heap11CtrHeapBaseES5_ (VA 0x002e82b8 ARM)
    .word 0x019df5, 0x01759c  @ _ZN3app4sort10StringWazaC1Ev (VA 0x002e82dc ARM)
    .word 0x019e12, 0x0175a8  @ _ZN3app4sort12StringBinary8LoadMainEv (VA 0x002e839c ARM)
    .word 0x019e38, 0x0175b4  @ _ZN3App4Tool10ItemEffect10InitializeEb (VA 0x002c8360 ARM)
    .word 0x019e5f, 0x0175c0  @ _ZN3App4Tool10ItemEffect14IsUpdateTimingEj (VA 0x002c8490 ARM)
    .word 0x019e8a, 0x0175cc  @ _ZN3App4Tool10ItemEffect23GetFormChangeEffectTypeE6MonsNohj (VA 0x002c84c4 ARM)
    .word 0x019ec6, 0x0175d8  @ _ZN3App4Tool10ItemEffect3EndEv (VA 0x00309db8 ARM)
    .word 0x019ee5, 0x0175e4  @ _ZN3App4Tool10ItemEffect5IsEndEj (VA 0x002c87bc ARM)
    .word 0x019f06, 0x0175f0  @ _ZN3App4Tool10ItemEffect5StartEv (VA 0x002c87e8 ARM)
    .word 0x019f27, 0x0175fc  @ _ZN3App4Tool10ItemEffect6CreateEjNS1_4TypeEPN4gfl24math22ExtendedVectorTemplateINS4_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEb (VA 0x002c89fc ARM)
    .word 0x019fb4, 0x017608  @ _ZN3App4Tool10ItemEffect6DeleteEj (VA 0x002c8b08 ARM)
    .word 0x019fd6, 0x017614  @ _ZN3App4Tool10ItemEffect6UpdateEv (VA 0x002c8b80 ARM)
    .word 0x019ff8, 0x017620  @ _ZN3App4Tool10ItemEffect8IsCreateEj (VA 0x002c8c3c ARM)
    .word 0x01a01c, 0x01762c  @ _ZN3App4Tool10ItemEffect9TerminateEb (VA 0x002c8cf0 ARM)
    .word 0x01a041, 0x017638  @ _ZN3App4Tool10ItemEffectC1EPN3app4util4HeapEPNS3_19AppRenderingManagerENS6_15RenderPlaceType3TagE (VA 0x002c8dcc ARM)
    .word 0x01a0a3, 0x017644  @ _ZN3App4Tool10ItemEffectD1Ev (VA 0x002c8e5c ARM)
    .word 0x01a0c0, 0x017650  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x01a0e8, 0x01765c  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x01a10f, 0x017668  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x01a138, 0x017674  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x01a161, 0x017680  @ _ZN3app4tool10MenuCursor13GetLayoutWorkEv (VA 0x002e9868 ARM)
    .word 0x01a18b, 0x01768c  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x01a1b6, 0x017698  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x01a234, 0x0176a4  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x01a261, 0x0176b0  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x01a2d0, 0x0176bc  @ _ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002e9c80 ARM)
    .word 0x01a351, 0x0176c8  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x01a373, 0x0176d4  @ _ZN3app4tool10MenuCursor7SetSizeEPN2nw3lyt4PaneE (VA 0x002e9ce0 ARM)
    .word 0x01a3a4, 0x0176e0  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x01a3d2, 0x0176ec  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x01a413, 0x0176f8  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x01a43c, 0x017704  @ _ZN3app4tool10MenuWindow14DEFAULT_PUT_FXE (VA 0x00598338)
    .word 0x01a466, 0x01771c  @ _ZN3app4tool10MenuWindow14DEFAULT_PUT_FYE (VA 0x0059833c)
    .word 0x01a490, 0x017734  @ _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
    .word 0x01a4bb, 0x017740  @ _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
    .word 0x01a4f4, 0x01774c  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x01a517, 0x017758  @ _ZN3app4tool10MenuWindow9StartMenuEjNS1_7PutTypeEff (VA 0x002eaaec ARM)
    .word 0x01a54b, 0x017764  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x01a5b4, 0x017770  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x01a5de, 0x01777c  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x01a616, 0x017788  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x01a65e, 0x017794  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x01a6a7, 0x0177a0  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x01a6d4, 0x0177ac  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x01a723, 0x0177b8  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x01a751, 0x0177c4  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x01a77f, 0x0177d0  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x01a7ac, 0x0177e8  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x01a7dc, 0x0177f4  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x01a81f, 0x017800  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x01a850, 0x01780c  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x01a880, 0x017818  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x01a8b2, 0x017824  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x01a8e7, 0x017830  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x01a912, 0x01783c  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x01a978, 0x017848  @ _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
    .word 0x01a9cb, 0x017854  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE (VA 0x002faa40 ARM)
    .word 0x01aa37, 0x017860  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x01aa9d, 0x01786c  @ _ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE (VA 0x002fab54 ARM)
    .word 0x01aaf7, 0x017878  @ _ZN3app4tool20AppCommonGrpIconData36ReplacePaneTextureByPokeDokudokuIconEPN2nw3lyt7PictureE (VA 0x002fab70 ARM)
    .word 0x01ab53, 0x017884  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x01ab7a, 0x017890  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x01aba1, 0x01789c  @ _ZN3app4tool25AppToolHPGaugePartsLayout10StartAnimeEiiii (VA 0x002fb8f8 ARM)
    .word 0x01abda, 0x0178a8  @ _ZN3app4tool25AppToolHPGaugePartsLayout6UpdateEv (VA 0x002fbb80 ARM)
    .word 0x01ac0b, 0x0178b4  @ _ZN3app4tool25AppToolHPGaugePartsLayout9SetNumberEii (VA 0x002fbbd4 ARM)
    .word 0x01ac40, 0x0178c0  @ _ZN3app4tool25AppToolHPGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fbc0c ARM)
    .word 0x01ac98, 0x0178cc  @ _ZN3app4tool8ItemIcon10IsFileOpenEv (VA 0x00306850 ARM)
    .word 0x01acbc, 0x0178d8  @ _ZN3app4tool8ItemIcon11IsFileCloseEv (VA 0x00306874 ARM)
    .word 0x01ace1, 0x0178e4  @ _ZN3app4tool8ItemIcon11LoadRequestEjj (VA 0x002ff1f0 ARM)
    .word 0x01ad07, 0x0178f0  @ _ZN3app4tool8ItemIcon12IsModuleFreeEv (VA 0x002f97ec ARM)
    .word 0x01ad2d, 0x0178fc  @ _ZN3app4tool8ItemIcon14IsLoadFinishedEj (VA 0x002ff788 ARM)
    .word 0x01ad55, 0x017908  @ _ZN3app4tool8ItemIcon18AllocTextureBufferEj (VA 0x002ff790 ARM)
    .word 0x01ad81, 0x017914  @ _ZN3app4tool8ItemIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x002ff840 ARM)
    .word 0x01adc1, 0x017920  @ _ZN3app4tool8ItemIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff88c ARM)
    .word 0x01adfb, 0x01792c  @ _ZN3app4tool8ItemIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x002ff8b0 ARM)
    .word 0x01ae36, 0x017938  @ _ZN3app4tool8ItemIconC1EPN4gfl24heap11CtrHeapBaseES5_j (VA 0x002ff8f4 ARM)
    .word 0x01ae6d, 0x017944  @ _ZN3app4tool8PaneList11InitListPutEv (VA 0x003004a0 ARM)
    .word 0x01ae92, 0x017950  @ _ZN3app4tool8PaneList12InitExScrollEi (VA 0x00301594 ARM)
    .word 0x01aeb8, 0x01795c  @ _ZN3app4tool8PaneList12MainExScrollEv (VA 0x003015ec ARM)
    .word 0x01aede, 0x017968  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x01af08, 0x017974  @ _ZN3app4tool8PaneList13SetChangeFlagEb (VA 0x00300444 ARM)
    .word 0x01af2f, 0x017980  @ _ZN3app4tool8PaneList13SetCursorDataEjf (VA 0x00302430 ARM)
    .word 0x01af57, 0x01798c  @ _ZN3app4tool8PaneList14IsInputEnabledEv (VA 0x00302524 ARM)
    .word 0x01af7f, 0x017998  @ _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
    .word 0x01afa8, 0x0179a4  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x01afd1, 0x0179b0  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x01aff1, 0x0179bc  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x01b029, 0x0179c8  @ _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
    .word 0x01b04d, 0x0179d4  @ _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
    .word 0x01b072, 0x0179e0  @ _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
    .word 0x01b098, 0x0179ec  @ _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
    .word 0x01b0c4, 0x0179f8  @ _ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb (VA 0x003051e8 ARM)
    .word 0x01b120, 0x017a04  @ _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
    .word 0x01b15a, 0x017a10  @ _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
    .word 0x01b195, 0x017a1c  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x01b1cd, 0x017a28  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x01b1f8, 0x017a34  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x01b221, 0x017a40  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x01b24b, 0x017a4c  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x01b2bb, 0x017a58  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x01b321, 0x017a64  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x01b362, 0x017a70  @ _ZN3app4util19AppRenderingManager18SetEffectAppCameraENS1_15RenderPlaceType3TagEPNS0_9AppCameraEj (VA 0x00308af8 ARM)
    .word 0x01b3c4, 0x017a7c  @ _ZN3app4util19AppRenderingManager20UnsetEffectAppCameraENS1_15RenderPlaceType3TagEj (VA 0x00309620 ARM)
    .word 0x01b418, 0x017a88  @ _ZN3app4util21DEFAULT_GET_COUNT_30FE (VA 0x0059cd9c)
    .word 0x01b43d, 0x017aa0  @ _ZN3app4util7G2DUtil10GetMsgDataEv (VA 0x0030f4c8 ARM)
    .word 0x01b460, 0x017aac  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x01b483, 0x017ab8  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x01b4a7, 0x017ac4  @ _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
    .word 0x01b4dd, 0x017ad0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x01b503, 0x017adc  @ _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
    .word 0x01b52b, 0x017ae8  @ _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
    .word 0x01b550, 0x017af4  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x01b576, 0x017b00  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x01b59f, 0x017b0c  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x01b5d5, 0x017b18  @ _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
    .word 0x01b616, 0x017b24  @ _ZN3app4util7G2DUtil15DeleteMsgCursorEv (VA 0x003100c0 ARM)
    .word 0x01b63e, 0x017b30  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x01b666, 0x017b3c  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x01b6a1, 0x017b48  @ _ZN3app4util7G2DUtil15SetRegisterWordEjjN5print7WordSet4FormE (VA 0x003102bc ARM)
    .word 0x01b6df, 0x017b54  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x01b70b, 0x017b60  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x01b735, 0x017b6c  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x01b75f, 0x017b78  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x01b7b8, 0x017b84  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x01b7fa, 0x017b90  @ _ZN3app4util7G2DUtil18SetMessageCallbackEPN5print11MsgCallbackE (VA 0x00310a58 ARM)
    .word 0x01b83a, 0x017b9c  @ _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
    .word 0x01b8a2, 0x017ba8  @ _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
    .word 0x01b8ce, 0x017bb4  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x01b8fa, 0x017bc0  @ _ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb (VA 0x00310db4 ARM)
    .word 0x01b927, 0x017bcc  @ _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
    .word 0x01b955, 0x017bd8  @ _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
    .word 0x01b982, 0x017be4  @ _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
    .word 0x01b9cd, 0x017bf0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310f80 ARM)
    .word 0x01ba2c, 0x017bfc  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x01ba6b, 0x017c08  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x01babc, 0x017c14  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x01bb00, 0x017c20  @ _ZN3app4util7G2DUtil22SetRegisterTokuseiNameEjj (VA 0x003c192c ARM)
    .word 0x01bb30, 0x017c2c  @ _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
    .word 0x01bb7b, 0x017c38  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x01bbc0, 0x017c44  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x01bc2a, 0x017c50  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x01bc4d, 0x017c5c  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x01bc81, 0x017c68  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x01bca4, 0x017c74  @ _ZN3app4util9AppCamera13SetViewMatrixERKN4gfl24math7Vector3ES6_f (VA 0x00311a68 ARM)
    .word 0x01bce5, 0x017c80  @ _ZN3app4util9AppCamera24SetOrthoProjectionMatrixEffffb (VA 0x00311d10 ARM)
    .word 0x01bd1c, 0x017c8c  @ _ZN3app4util9AppCameraC1Ev (VA 0x00311de4 ARM)
    .word 0x01bd37, 0x017c98  @ _ZN3App8PokeList16IntermediateData12GetPokeConstEh (VA 0x002e0cb8 ARM)
    .word 0x01bd6a, 0x017ca4  @ _ZN3App8PokeList16IntermediateData12GetPokePartyEv (VA 0x002e0cec ARM)
    .word 0x01bd9d, 0x017cb0  @ _ZN3App8PokeList16IntermediateData13IsSickMoudokuEh (VA 0x002e0f48 ARM)
    .word 0x01bdd1, 0x017cbc  @ _ZN3App8PokeList16IntermediateData14GetMemberCountEv (VA 0x002e0fa0 ARM)
    .word 0x01be06, 0x017cc8  @ _ZN3App8PokeList16IntermediateData7GetPokeEh (VA 0x002e1074 ARM)
    .word 0x01be33, 0x017cd4  @ _ZN3pml4waza18ZenryokuWazaSystem20IsZenryokuWazaEnableEPKNS_8pokepara12PokemonParamEt (VA 0x00313d04 ARM)
    .word 0x01be89, 0x017ce0  @ _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
    .word 0x01beba, 0x017cec  @ _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
    .word 0x01bee6, 0x017cf8  @ _ZN3pml8personal17GetTokuseiPatternEv (VA 0x0031593c ARM)
    .word 0x01bf0c, 0x017d04  @ _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00317db8 ARM)
    .word 0x01bf48, 0x017d10  @ _ZN3pml8pokepara9CoreParam12ChangeFormNoEh (VA 0x0031bb4c ARM)
    .word 0x01bf73, 0x017d1c  @ _ZN3pml8pokepara9CoreParam16FlipTokuseiIndexEv (VA 0x00319494 ARM)
    .word 0x01bfa2, 0x017d28  @ _ZN3pml8pokepara9CoreParam19AddWazaIfEmptyExistE6WazaNo (VA 0x0031ce4c ARM)
    .word 0x01bfda, 0x017d34  @ _ZN3pml8pokepara9CoreParam26LearnNewWazaOnCurrentLevelEPjP6WazaNoPNS1_13WazaLearnWorkE (VA 0x0031d380 ARM)
    .word 0x01c031, 0x017d40  @ _ZN3pml8pokepara9CoreParam7SetItemEt (VA 0x0031d9a0 ARM)
    .word 0x01c056, 0x017d4c  @ _ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo (VA 0x0031d9c4 ARM)
    .word 0x01c082, 0x017d58  @ _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
    .word 0x01c0a3, 0x017d64  @ _ZN3pml9PokeParty12RemoveMemberEj (VA 0x0031ea74 ARM)
    .word 0x01c0c5, 0x017d70  @ _ZN3pml9PokeParty9AddMemberERKNS_8pokepara12PokemonParamE (VA 0x0031f21c ARM)
    .word 0x01c0ff, 0x017d7c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x01c152, 0x017d88  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x01c1b2, 0x017db8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x01c224, 0x017de8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x01c2a5, 0x017e18  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x01c2c5, 0x017e24  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x01c2f7, 0x017e30  @ _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
    .word 0x01c341, 0x017e3c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x01c38a, 0x017e48  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x01c3d2, 0x017e54  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x01c40b, 0x017e60  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x01c437, 0x017e6c  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x01c479, 0x017e78  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x01c4b9, 0x017e84  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x01c4e2, 0x017e90  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x01c504, 0x017e9c  @ _ZN4gfl26thread12ThreadStatic12CurrentSleepEi (VA 0x0035eb44 ARM)
    .word 0x01c532, 0x017ea8  @ _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
    .word 0x01c54d, 0x017eb4  @ _ZN4item15ITEM_CheckBeadsEt (VA 0x0036d020 ARM)
    .word 0x01c569, 0x017ec0  @ _ZN4item15ITEM_CheckPieceEt (VA 0x0036d0ac ARM)
    .word 0x01c585, 0x017ecc  @ _ZN4item17GetBattlePocketIDENS_9BtlPocketE (VA 0x0036d0f8 ARM)
    .word 0x01c5b0, 0x017ed8  @ _ZN4item17ITEM_CheckPokeAddEt (VA 0x0036d118 ARM)
    .word 0x01c5ce, 0x017ee4  @ _ZN4item18ITEM_GetBeadsTableEPj (VA 0x0036d15c ARM)
    .word 0x01c5ee, 0x017ef0  @ _ZN4item18ITEM_GetPieceTableEPj (VA 0x0036d170 ARM)
    .word 0x01c60e, 0x017efc  @ _ZN4item21ITEM_CheckWazaMachineEt (VA 0x0036d274 ARM)
    .word 0x01c630, 0x017f08  @ _ZN4item21ITEM_GetWazaMashineNoEt (VA 0x0036d328 ARM)
    .word 0x01c652, 0x017f14  @ _ZN4item27ITEM_UTIL_IsNeedSelectSkillEPKNS_9ITEM_DATAE (VA 0x0036d638 ARM)
    .word 0x01c689, 0x017f20  @ _ZN4item28ITEM_UTIL_GetHealingItemTypeEPKNS_9ITEM_DATAE (VA 0x0036d684 ARM)
    .word 0x01c6c1, 0x017f2c  @ _ZN4item31ITEM_UTIL_IsDeathRecoverAllItemEPKNS_9ITEM_DATAE (VA 0x0036d930 ARM)
    .word 0x01c6fc, 0x017f38  @ _ZN4item9ITEM_DATAC1Eb (VA 0x0036dd24 ARM)
    .word 0x01c713, 0x017f44  @ _ZN4item9ITEM_DATAD1Ev (VA 0x0036dd70 ARM)
    .word 0x01c72a, 0x017f50  @ _ZN5Field12FieldItemUse12ItemUseCheckERKNS0_19ITEM_USE_CHECK_WORKEj (VA 0x00384b68 ARM)
    .word 0x01c76e, 0x017f5c  @ _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
    .word 0x01c78f, 0x017f68  @ _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
    .word 0x01c7af, 0x017f74  @ _ZN5Field6EvTime16GetAlolaTimeZoneEPKN7GameSys8GameDataE (VA 0x003967f4 ARM)
    .word 0x01c7e8, 0x017f80  @ _ZN5Field9EventWork12GetEventWorkEt (VA 0x00399f9c ARM)
    .word 0x01c80c, 0x017f8c  @ _ZN5Field9EventWork15CanUseMushiyokeEv (VA 0x0039a1a0 ARM)
    .word 0x01c833, 0x017f98  @ _ZN5Field9EventWork15GetZigarudeCellEv (VA 0x0039a364 ARM)
    .word 0x01c85a, 0x017fa4  @ _ZN5Field9EventWork17SetMushiyokeCountEtt (VA 0x0039a500 ARM)
    .word 0x01c884, 0x017fb0  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x01c8b3, 0x017fbc  @ _ZN5print21SystemFont_GetNumFontEv (VA 0x003bfec4 ARM)
    .word 0x01c8d6, 0x017fc8  @ _ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003bff94 ARM)
    .word 0x01c916, 0x017fd4  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x01c93c, 0x017fe0  @ _ZN5print24SystemFont_IsLoadNumFontEv (VA 0x003c0308 ARM)
    .word 0x01c962, 0x017fec  @ _ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE (VA 0x003c032c ARM)
    .word 0x01c9a2, 0x017ff8  @ _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
    .word 0x01c9cb, 0x018004  @ _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
    .word 0x01c9f7, 0x018010  @ _ZN5print7WordSet23RegisterFieldPocketNameEjt (VA 0x003c1d9c ARM)
    .word 0x01ca25, 0x01801c  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x01ca54, 0x018028  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x01ca6a, 0x018034  @ _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
    .word 0x01ca84, 0x018040  @ _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
    .word 0x01ca9f, 0x01804c  @ _ZN5Sound15IsVoiceFinishedEh (VA 0x003acd74 ARM)
    .word 0x01cabc, 0x018058  @ _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
    .word 0x01cadc, 0x018064  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x01caf2, 0x018070  @ _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
    .word 0x01cb06, 0x01807c  @ _ZN5Sound9PlayVoiceEhPKN3pml8pokepara9CoreParamENS_9VoiceTypeEi (VA 0x003aed54 ARM)
    .word 0x01cb46, 0x018088  @ _ZN6System17DeviceTurnWatcher10InitializeENS0_10COUNT_RATEENS0_10COUNT_MODEE (VA 0x003e5ae4 ARM)
    .word 0x01cb93, 0x018094  @ _ZN6System17DeviceTurnWatcher6UpdateEv (VA 0x003e5b0c ARM)
    .word 0x01cbba, 0x0180a0  @ _ZN6System17DeviceTurnWatcherC1EPN4gfl24heap11CtrHeapBaseEPNS1_2ui13DeviceManagerE (VA 0x003e5b88 ARM)
    .word 0x01cc0d, 0x0180ac  @ _ZN6System17DeviceTurnWatcherD1Ev (VA 0x003e5bc4 ARM)
    .word 0x01cc2f, 0x0180b8  @ _ZN7itemman12ITEM_MANAGER10IsFileOpenEv (VA 0x0040c9f4 ARM)
    .word 0x01cc57, 0x0180c4  @ _ZN7itemman12ITEM_MANAGER11IsFileCloseEv (VA 0x0040ca44 ARM)
    .word 0x01cc80, 0x0180d0  @ _ZN7itemman12ITEM_MANAGER7GetDataEiRN4item9ITEM_DATAE (VA 0x0040ca94 ARM)
    .word 0x01ccb6, 0x0180dc  @ _ZN7itemman12ITEM_MANAGER8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cc48 ARM)
    .word 0x01ccf4, 0x0180e8  @ _ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE (VA 0x0040cd0c ARM)
    .word 0x01cd37, 0x0180f4  @ _ZN7itemman12ITEM_MANAGER9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0040cd6c ARM)
    .word 0x01cd76, 0x018100  @ _ZN7itemman12ITEM_MANAGERC1EPN4gfl24heap11CtrHeapBaseEib (VA 0x0040ce0c ARM)
    .word 0x01cdaf, 0x01810c  @ _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
    .word 0x01cde4, 0x018118  @ _ZN8PokeTool16ITEM_RCV_RecoverEPN3pml8pokepara12PokemonParamEtttPN7itemman12ITEM_MANAGERE (VA 0x0043008c ARM)
    .word 0x01ce3e, 0x018124  @ _ZN8PokeTool20SetupEvolveSituationEPN3pml8pokepara15EvolveSituationEPN7GameSys11GameManagerEbN5Field7weather11WeatherKindE (VA 0x0043038c ARM)
    .word 0x01ceb9, 0x018130  @ _ZN8PokeTool21ITEM_RCV_RecoverCheckEPKN3pml8pokepara12PokemonParamEttPN7itemman12ITEM_MANAGERE (VA 0x00430498 ARM)
    .word 0x01cf18, 0x01813c  @ _ZN8PokeTool4form12SetHuupaFormEPN3pml8pokepara12PokemonParamEh (VA 0x00430e58 ARM)
    .word 0x01cf58, 0x018148  @ _ZN8Savedata12UnionPokemon10GetPokemonEPN3pml8pokepara12PokemonParamE (VA 0x0043a77c ARM)
    .word 0x01cf9e, 0x018154  @ _ZN8Savedata12UnionPokemon10SetPokemonEPN3pml8pokepara12PokemonParamE (VA 0x0048fdc4 ARM)
    .word 0x01cfe4, 0x018160  @ _ZN8Savedata12UnionPokemon15InitPokemonDataEPN4gfl24heap11CtrHeapBaseE (VA 0x0043a794 ARM)
    .word 0x01d02b, 0x01816c  @ _ZN8Savedata4Misc20SetGakusyuusoutiFlagEb (VA 0x004417a4 ARM)
    .word 0x01d055, 0x018178  @ _ZN8Savedata4Misc7AddGoldEj (VA 0x00441940 ARM)
    .word 0x01d071, 0x018184  @ _ZN8Savedata6MyItem10SortByNameEPKN3app4sort10StringItemEPPNS0_7ITEM_STEj (VA 0x00441b00 ARM)
    .word 0x01d0bb, 0x018190  @ _ZN8Savedata6MyItem12AddFreeSpaceEPPNS0_7ITEM_STES2_Pjb (VA 0x00441cb4 ARM)
    .word 0x01d0f3, 0x01819c  @ _ZN8Savedata6MyItem12SubFreeSpaceEPNS0_7ITEM_STE (VA 0x00441d9c ARM)
    .word 0x01d124, 0x0181a8  @ _ZN8Savedata6MyItem14SortByWazaNameEPKN3app4sort10StringWazaEPPNS0_7ITEM_STEj (VA 0x00441e88 ARM)
    .word 0x01d172, 0x0181b4  @ _ZN8Savedata6MyItem15InsertFreeSpaceEPPNS0_7ITEM_STES2_Pjj (VA 0x00441f44 ARM)
    .word 0x01d1ad, 0x0181c0  @ _ZN8Savedata6MyItem19IsRegisterFreeSpaceEj (VA 0x004421ec ARM)
    .word 0x01d1d8, 0x0181cc  @ _ZN8Savedata6MyItem19IsRegisterFreeSpaceEPKNS0_7ITEM_STE (VA 0x004421cc ARM)
    .word 0x01d211, 0x0181d8  @ _ZN8Savedata6MyItem19MakePocketItemTableEjPPNS0_7ITEM_STEj (VA 0x00442214 ARM)
    .word 0x01d24c, 0x0181e4  @ _ZN8Savedata6MyItem22MakeFreeSpaceItemTableEPPNS0_7ITEM_STEj (VA 0x00442298 ARM)
    .word 0x01d289, 0x0181f0  @ _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
    .word 0x01d2a5, 0x0181fc  @ _ZN8Savedata6MyItem3SubEtt (VA 0x00442518 ARM)
    .word 0x01d2c0, 0x018208  @ _ZN8Savedata6MyItem4SwapEj (VA 0x00442614 ARM)
    .word 0x01d2db, 0x018214  @ _ZN8Savedata6MyItem6ChangeEPNS0_7ITEM_STES2_ (VA 0x0044273c ARM)
    .word 0x01d308, 0x018220  @ _ZN8Savedata6MyItem6InsertEjjjb (VA 0x00442750 ARM)
    .word 0x01d328, 0x01822c  @ _ZN8Savedata6MyItem8ResetNewEPNS0_7ITEM_STE (VA 0x00442898 ARM)
    .word 0x01d354, 0x018238  @ _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
    .word 0x01d381, 0x018244  @ _ZN8Savedata9ZukanData10SetPokeSeeERKN3pml8pokepara9CoreParamE (VA 0x00446094 ARM)
    .word 0x01d3c0, 0x018250  @ _ZN9PokeDiary3SetE4PDIDttt (VA 0x0047431c ARM)
    .word 0x01d3db, 0x01825c  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x01d3fb, 0x018268  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x01d41c, 0x018274  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01d44a, 0x018298  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x01d46b, 0x0182a4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x01d48a, 0x0182c8  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x01d4a9, 0x0182ec  @ _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
    .word 0x01d4d8, 0x0182f8  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x01d507, 0x018304  @ _ZNK3app4tool25AppToolHPGaugePartsLayout7IsAnimeEv (VA 0x0048e648 ARM)
    .word 0x01d53a, 0x018310  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x01d565, 0x01831c  @ _ZNK3app4tool8PaneList15GetUpdateResultEv (VA 0x0048e718 ARM)
    .word 0x01d58f, 0x018328  @ _ZNK3app4util7G2DUtil10GetHitPaneEjjttb (VA 0x004994f4 ARM)
    .word 0x01d5b7, 0x018334  @ _ZNK3app4util7G2DUtil10GetHitPaneEjPN2nw3lyt4PaneEttb (VA 0x0048ec40 ARM)
    .word 0x01d5ed, 0x018340  @ _ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE (VA 0x0048eca8 ARM)
    .word 0x01d620, 0x01834c  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x01d647, 0x018358  @ _ZNK3app4util7G2DUtil15GetPaneLocalPosEPKN2nw3lyt4PaneE (VA 0x0048eec0 ARM)
    .word 0x01d67f, 0x018364  @ _ZNK3app4util7G2DUtil15IsPaneTouchHoldEjPN2nw3lyt4PaneE (VA 0x0048ef28 ARM)
    .word 0x01d6b7, 0x018370  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x01d6e2, 0x01837c  @ _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
    .word 0x01d70e, 0x018388  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x01d73b, 0x018394  @ _ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE (VA 0x00492588 ARM)
    .word 0x01d775, 0x0183a0  @ _ZNK3pml8pokepara9CoreParam14GetFamiliarityEv (VA 0x004911b4 ARM)
    .word 0x01d7a3, 0x0183ac  @ _ZNK3pml8pokepara9CoreParam15CanEvolveByItemEtP6MonsNoPj (VA 0x00492730 ARM)
    .word 0x01d7dc, 0x0183b8  @ _ZNK3pml8pokepara9CoreParam15GetTokuseiIndexEv (VA 0x00492780 ARM)
    .word 0x01d80b, 0x0183c4  @ _ZNK3pml8pokepara9CoreParam16CheckWazaMachineEj (VA 0x003163f4 ARM)
    .word 0x01d83b, 0x0183d0  @ _ZNK3pml8pokepara9CoreParam16GetEventPokeFlagEv (VA 0x0049128c ARM)
    .word 0x01d86b, 0x0183dc  @ _ZNK3pml8pokepara9CoreParam25GetNextFormNoFromHoldItemEt (VA 0x00492bc4 ARM)
    .word 0x01d8a4, 0x0183e8  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x01d8c8, 0x0183f4  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x01d8fe, 0x018400  @ _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
    .word 0x01d924, 0x01840c  @ _ZNK3pml8pokepara9CoreParam7GetSickEv (VA 0x00492dd4 ARM)
    .word 0x01d94a, 0x018418  @ _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
    .word 0x01d971, 0x018424  @ _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
    .word 0x01d998, 0x018430  @ _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
    .word 0x01d9bf, 0x01843c  @ _ZNK3pml8pokepara9CoreParam8HaveWazaE6WazaNo (VA 0x0049342c ARM)
    .word 0x01d9ec, 0x018448  @ _ZNK3pml8pokepara9CoreParam9CanEvolveEPKNS0_15EvolveSituationEPKNS_9PokePartyEP6MonsNoPj (VA 0x004934a0 ARM)
    .word 0x01da45, 0x018454  @ _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
    .word 0x01da6d, 0x018460  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x01da95, 0x01846c  @ _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
    .word 0x01dabd, 0x018478  @ _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
    .word 0x01dae5, 0x018484  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x01db10, 0x018490  @ _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
    .word 0x01db35, 0x01849c  @ _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
    .word 0x01db58, 0x0184a8  @ _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
    .word 0x01db7e, 0x0184b4  @ _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
    .word 0x01dba5, 0x0184c0  @ _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
    .word 0x01dbd2, 0x0184cc  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x01dc05, 0x0184d8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x01dc29, 0x0184e4  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x01dc73, 0x0184f0  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x01dcbf, 0x0184fc  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x01dce5, 0x018508  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x01dd31, 0x018514  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x01dd7e, 0x018520  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x01dd9c, 0x01852c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x01dde0, 0x018538  @ _ZNK4gfl23lyt5LytWk9IsDrawingEv (VA 0x0049a794 ARM)
    .word 0x01de00, 0x018544  @ _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
    .word 0x01de2a, 0x018550  @ _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
    .word 0x01de5a, 0x01855c  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x01de81, 0x018568  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x01deb1, 0x018574  @ _ZNK7GameSys8GameData12GetNowZoneIDEv (VA 0x004a32d0 ARM)
    .word 0x01ded7, 0x018580  @ _ZNK8Savedata4Misc20GetGakusyuusoutiFlagEv (VA 0x004a7c70 ARM)
    .word 0x01df02, 0x01858c  @ _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
    .word 0x01df1f, 0x018598  @ _ZNK8Savedata6MyItem10GetItemNumEt (VA 0x004a7d48 ARM)
    .word 0x01df42, 0x0185a4  @ _ZNK8Savedata6MyItem13GetPocketItemEjPj (VA 0x004a7e00 ARM)
    .word 0x01df6a, 0x0185b0  @ _ZNK8Savedata6MyItem16GetItemPocketPosEjtb (VA 0x004a7eb0 ARM)
    .word 0x01df95, 0x0185bc  @ _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
    .word 0x01dfb3, 0x0185c8  @ _ZNK8Savedata6MyItem5IsNewEPKNS0_7ITEM_STE (VA 0x004a7f74 ARM)
    .word 0x01dfde, 0x0185d4  @ _ZNK8Savedata6MyItem7GetItemEt (VA 0x004a7fd4 ARM)
    .word 0x01dffd, 0x0185e0  @ _ZNK8Savedata6MyItem8AddCheckEtt (VA 0x004a80d8 ARM)
    .word 0x01e01e, 0x0185ec  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x01e03e, 0x0185f8  @ _ZnwjPN4gfl24heap11CtrHeapBaseEi (VA 0x004b4a00 ARM)
    .word 0x01e05f, 0x018604  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x01e074, 0x018628  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x01e09a, 0x018688  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x01e0c4, 0x0186b8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x01e108, 0x0186e8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x01e15b, 0x018718  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x19348.
named_imports_end:
anonymous_imports:
    .word 0x003740, 0x017404  @ FieldBag anonymous export (segment 0+0x374)
    .word 0x014b80, 0x017410  @ FieldBag anonymous export (segment 0+0x14b8)
    .word 0x0148c0, 0x01741c  @ FieldBag anonymous export (segment 0+0x148c)
    .word 0x0037c0, 0x017428  @ FieldBag anonymous export (segment 0+0x37c)
    .word 0x003980, 0x017434  @ FieldBag anonymous export (segment 0+0x398)
    .word 0x003dc0, 0x017440  @ FieldBag anonymous export (segment 0+0x3dc)
    .word 0x003e00, 0x01744c  @ FieldBag anonymous export (segment 0+0x3e0)
    .word 0x003fc0, 0x017458  @ FieldBag anonymous export (segment 0+0x3fc)
    .word 0x004580, 0x017464  @ FieldBag anonymous export (segment 0+0x458)
    .word 0x004780, 0x017470  @ FieldBag anonymous export (segment 0+0x478)
    .word 0x004b00, 0x01747c  @ FieldBag anonymous export (segment 0+0x4b0)
    .word 0x004d00, 0x017488  @ FieldBag anonymous export (segment 0+0x4d0)
    .word 0x005340, 0x017494  @ FieldBag anonymous export (segment 0+0x534)
    .word 0x0055c0, 0x0174a0  @ FieldBag anonymous export (segment 0+0x55c)
    .word 0x007580, 0x0174ac  @ FieldBag anonymous export (segment 0+0x758)
    .word 0x0084c0, 0x0174b8  @ FieldBag anonymous export (segment 0+0x84c)
    .word 0x00a200, 0x0174c4  @ FieldBag anonymous export (segment 0+0xa20)
    .word 0x00a340, 0x0174d0  @ FieldBag anonymous export (segment 0+0xa34)
    .word 0x00cd80, 0x0174dc  @ FieldBag anonymous export (segment 0+0xcd8)
    .word 0x01a540, 0x0174e8  @ FieldBag anonymous export (segment 0+0x1a54)
    .word 0x01c340, 0x0174f4  @ FieldBag anonymous export (segment 0+0x1c34)
    .word 0x01c440, 0x017500  @ FieldBag anonymous export (segment 0+0x1c44)
    .word 0x01d040, 0x01750c  @ FieldBag anonymous export (segment 0+0x1d04)
    .word 0x01db40, 0x017518  @ FieldBag anonymous export (segment 0+0x1db4)
    .word 0x01dbc0, 0x017524  @ FieldBag anonymous export (segment 0+0x1dbc)
    .word 0x01dfc0, 0x017530  @ FieldBag anonymous export (segment 0+0x1dfc)
    .word 0x01e040, 0x01753c  @ FieldBag anonymous export (segment 0+0x1e04)
    .word 0x01e180, 0x017548  @ FieldBag anonymous export (segment 0+0x1e18)

@ File offset 0x19428.
anonymous_imports_end:
import_strings:
    .asciz "FieldBag"
    .asciz "__aeabi_memcpy"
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
    .asciz "_ZN13WordSetLoader8WaitLoadEv"
    .asciz "_ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN13WordSetLoaderD1Ev"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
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
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEjji"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app3bag8PlayData12SetPocketPosEj"
    .asciz "_ZN3app3bag8PlayData13GetPocketDataEj"
    .asciz "_ZN3app3bag8PlayData13SetPocketDataEjjj"
    .asciz "_ZN3app4sort10StringItem9LoadSetupEPN4gfl24heap11CtrHeapBaseES5_"
    .asciz "_ZN3app4sort10StringItemC1Ev"
    .asciz "_ZN3app4sort10StringWaza9LoadSetupEPN4gfl24heap11CtrHeapBaseES5_"
    .asciz "_ZN3app4sort10StringWazaC1Ev"
    .asciz "_ZN3app4sort12StringBinary8LoadMainEv"
    .asciz "_ZN3App4Tool10ItemEffect10InitializeEb"
    .asciz "_ZN3App4Tool10ItemEffect14IsUpdateTimingEj"
    .asciz "_ZN3App4Tool10ItemEffect23GetFormChangeEffectTypeE6MonsNohj"
    .asciz "_ZN3App4Tool10ItemEffect3EndEv"
    .asciz "_ZN3App4Tool10ItemEffect5IsEndEj"
    .asciz "_ZN3App4Tool10ItemEffect5StartEv"
    .asciz "_ZN3App4Tool10ItemEffect6CreateEjNS1_4TypeEPN4gfl24math22ExtendedVectorTemplateINS4_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEb"
    .asciz "_ZN3App4Tool10ItemEffect6DeleteEj"
    .asciz "_ZN3App4Tool10ItemEffect6UpdateEv"
    .asciz "_ZN3App4Tool10ItemEffect8IsCreateEj"
    .asciz "_ZN3App4Tool10ItemEffect9TerminateEb"
    .asciz "_ZN3App4Tool10ItemEffectC1EPN3app4util4HeapEPNS3_19AppRenderingManagerENS6_15RenderPlaceType3TagE"
    .asciz "_ZN3App4Tool10ItemEffectD1Ev"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor13GetLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursor7SetSizeEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow14DEFAULT_PUT_FXE"
    .asciz "_ZN3app4tool10MenuWindow14DEFAULT_PUT_FYE"
    .asciz "_ZN3app4tool10MenuWindow14StartYesNoMenuEj"
    .asciz "_ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow9StartMenuEjNS1_7PutTypeEff"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData36ReplacePaneTextureByPokeDokudokuIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayout10StartAnimeEiiii"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayout6UpdateEv"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayout9SetNumberEii"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8ItemIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8ItemIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8ItemIcon11LoadRequestEjj"
    .asciz "_ZN3app4tool8ItemIcon12IsModuleFreeEv"
    .asciz "_ZN3app4tool8ItemIcon14IsLoadFinishedEj"
    .asciz "_ZN3app4tool8ItemIcon18AllocTextureBufferEj"
    .asciz "_ZN3app4tool8ItemIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8ItemIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8ItemIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8ItemIconC1EPN4gfl24heap11CtrHeapBaseES5_j"
    .asciz "_ZN3app4tool8PaneList11InitListPutEv"
    .asciz "_ZN3app4tool8PaneList12InitExScrollEi"
    .asciz "_ZN3app4tool8PaneList12MainExScrollEv"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList13SetChangeFlagEb"
    .asciz "_ZN3app4tool8PaneList13SetCursorDataEjf"
    .asciz "_ZN3app4tool8PaneList14IsInputEnabledEv"
    .asciz "_ZN3app4tool8PaneList15GetPosPaneIndexEi"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4tool8PokeIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8PokeIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8PokeIcon12IsModuleFreeEv"
    .asciz "_ZN3app4tool8PokeIcon18AllocTextureBufferEj"
    .asciz "_ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb"
    .asciz "_ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager18SetEffectAppCameraENS1_15RenderPlaceType3TagEPNS0_9AppCameraEj"
    .asciz "_ZN3app4util19AppRenderingManager20UnsetEffectAppCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util21DEFAULT_GET_COUNT_30FE"
    .asciz "_ZN3app4util7G2DUtil10GetMsgDataEv"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil11AppendChildEjjjjj"
    .asciz "_ZN3app4util7G2DUtil12PrintMessageEv"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4util7G2DUtil15DeleteMsgCursorEv"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjjN5print7WordSet4FormE"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil18SetMessageCallbackEPN5print11MsgCallbackE"
    .asciz "_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb"
    .asciz "_ZN3app4util7G2DUtil19DeleteMessageWindowEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterItemNameEjjj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterWazaNameEjj"
    .asciz "_ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil22SetRegisterTokuseiNameEjj"
    .asciz "_ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9BindAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3app4util9AppCamera13SetViewMatrixERKN4gfl24math7Vector3ES6_f"
    .asciz "_ZN3app4util9AppCamera24SetOrthoProjectionMatrixEffffb"
    .asciz "_ZN3app4util9AppCameraC1Ev"
    .asciz "_ZN3App8PokeList16IntermediateData12GetPokeConstEh"
    .asciz "_ZN3App8PokeList16IntermediateData12GetPokePartyEv"
    .asciz "_ZN3App8PokeList16IntermediateData13IsSickMoudokuEh"
    .asciz "_ZN3App8PokeList16IntermediateData14GetMemberCountEv"
    .asciz "_ZN3App8PokeList16IntermediateData7GetPokeEh"
    .asciz "_ZN3pml4waza18ZenryokuWazaSystem20IsZenryokuWazaEnableEPKNS_8pokepara12PokemonParamEt"
    .asciz "_ZN3pml8personal16GetPersonalParamENS0_7ParamIDE"
    .asciz "_ZN3pml8personal16LoadPersonalDataE6MonsNoh"
    .asciz "_ZN3pml8personal17GetTokuseiPatternEv"
    .asciz "_ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3pml8pokepara9CoreParam12ChangeFormNoEh"
    .asciz "_ZN3pml8pokepara9CoreParam16FlipTokuseiIndexEv"
    .asciz "_ZN3pml8pokepara9CoreParam19AddWazaIfEmptyExistE6WazaNo"
    .asciz "_ZN3pml8pokepara9CoreParam26LearnNewWazaOnCurrentLevelEPjP6WazaNoPNS1_13WazaLearnWorkE"
    .asciz "_ZN3pml8pokepara9CoreParam7SetItemEt"
    .asciz "_ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo"
    .asciz "_ZN3pml8wazadata7GetTypeE6WazaNo"
    .asciz "_ZN3pml9PokeParty12RemoveMemberEj"
    .asciz "_ZN3pml9PokeParty9AddMemberERKNS_8pokepara12PokemonParamE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26thread12ThreadStatic12CurrentSleepEi"
    .asciz "_ZN4item14ITEM_GetWazaNoEt"
    .asciz "_ZN4item15ITEM_CheckBeadsEt"
    .asciz "_ZN4item15ITEM_CheckPieceEt"
    .asciz "_ZN4item17GetBattlePocketIDENS_9BtlPocketE"
    .asciz "_ZN4item17ITEM_CheckPokeAddEt"
    .asciz "_ZN4item18ITEM_GetBeadsTableEPj"
    .asciz "_ZN4item18ITEM_GetPieceTableEPj"
    .asciz "_ZN4item21ITEM_CheckWazaMachineEt"
    .asciz "_ZN4item21ITEM_GetWazaMashineNoEt"
    .asciz "_ZN4item27ITEM_UTIL_IsNeedSelectSkillEPKNS_9ITEM_DATAE"
    .asciz "_ZN4item28ITEM_UTIL_GetHealingItemTypeEPKNS_9ITEM_DATAE"
    .asciz "_ZN4item31ITEM_UTIL_IsDeathRecoverAllItemEPKNS_9ITEM_DATAE"
    .asciz "_ZN4item9ITEM_DATAC1Eb"
    .asciz "_ZN4item9ITEM_DATAD1Ev"
    .asciz "_ZN5Field12FieldItemUse12ItemUseCheckERKNS0_19ITEM_USE_CHECK_WORKEj"
    .asciz "_ZN5Field16ZoneDataAccessorC1EPv"
    .asciz "_ZN5Field16ZoneDataAccessorD1Ev"
    .asciz "_ZN5Field6EvTime16GetAlolaTimeZoneEPKN7GameSys8GameDataE"
    .asciz "_ZN5Field9EventWork12GetEventWorkEt"
    .asciz "_ZN5Field9EventWork15CanUseMushiyokeEv"
    .asciz "_ZN5Field9EventWork15GetZigarudeCellEv"
    .asciz "_ZN5Field9EventWork17SetMushiyokeCountEtt"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print21SystemFont_GetNumFontEv"
    .asciz "_ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print24SystemFont_IsLoadNumFontEv"
    .asciz "_ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print27SystemFont_ResetNumFontInfoEv"
    .asciz "_ZN5print30SystemFont_SetLytSystemNumFontEv"
    .asciz "_ZN5print7WordSet23RegisterFieldPocketNameEjt"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound12IsMEFinishedEj"
    .asciz "_ZN5Sound12IsSEFinishedEji"
    .asciz "_ZN5Sound15IsVoiceFinishedEh"
    .asciz "_ZN5Sound18StartBaseBGMFromMEEv"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound7StartMEEj"
    .asciz "_ZN5Sound9PlayVoiceEhPKN3pml8pokepara9CoreParamENS_9VoiceTypeEi"
    .asciz "_ZN6System17DeviceTurnWatcher10InitializeENS0_10COUNT_RATEENS0_10COUNT_MODEE"
    .asciz "_ZN6System17DeviceTurnWatcher6UpdateEv"
    .asciz "_ZN6System17DeviceTurnWatcherC1EPN4gfl24heap11CtrHeapBaseEPNS1_2ui13DeviceManagerE"
    .asciz "_ZN6System17DeviceTurnWatcherD1Ev"
    .asciz "_ZN7itemman12ITEM_MANAGER10IsFileOpenEv"
    .asciz "_ZN7itemman12ITEM_MANAGER11IsFileCloseEv"
    .asciz "_ZN7itemman12ITEM_MANAGER7GetDataEiRN4item9ITEM_DATAE"
    .asciz "_ZN7itemman12ITEM_MANAGER8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE"
    .asciz "_ZN7itemman12ITEM_MANAGER9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7itemman12ITEM_MANAGERC1EPN4gfl24heap11CtrHeapBaseEib"
    .asciz "_ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool16ITEM_RCV_RecoverEPN3pml8pokepara12PokemonParamEtttPN7itemman12ITEM_MANAGERE"
    .asciz "_ZN8PokeTool20SetupEvolveSituationEPN3pml8pokepara15EvolveSituationEPN7GameSys11GameManagerEbN5Field7weather11WeatherKindE"
    .asciz "_ZN8PokeTool21ITEM_RCV_RecoverCheckEPKN3pml8pokepara12PokemonParamEttPN7itemman12ITEM_MANAGERE"
    .asciz "_ZN8PokeTool4form12SetHuupaFormEPN3pml8pokepara12PokemonParamEh"
    .asciz "_ZN8Savedata12UnionPokemon10GetPokemonEPN3pml8pokepara12PokemonParamE"
    .asciz "_ZN8Savedata12UnionPokemon10SetPokemonEPN3pml8pokepara12PokemonParamE"
    .asciz "_ZN8Savedata12UnionPokemon15InitPokemonDataEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8Savedata4Misc20SetGakusyuusoutiFlagEb"
    .asciz "_ZN8Savedata4Misc7AddGoldEj"
    .asciz "_ZN8Savedata6MyItem10SortByNameEPKN3app4sort10StringItemEPPNS0_7ITEM_STEj"
    .asciz "_ZN8Savedata6MyItem12AddFreeSpaceEPPNS0_7ITEM_STES2_Pjb"
    .asciz "_ZN8Savedata6MyItem12SubFreeSpaceEPNS0_7ITEM_STE"
    .asciz "_ZN8Savedata6MyItem14SortByWazaNameEPKN3app4sort10StringWazaEPPNS0_7ITEM_STEj"
    .asciz "_ZN8Savedata6MyItem15InsertFreeSpaceEPPNS0_7ITEM_STES2_Pjj"
    .asciz "_ZN8Savedata6MyItem19IsRegisterFreeSpaceEj"
    .asciz "_ZN8Savedata6MyItem19IsRegisterFreeSpaceEPKNS0_7ITEM_STE"
    .asciz "_ZN8Savedata6MyItem19MakePocketItemTableEjPPNS0_7ITEM_STEj"
    .asciz "_ZN8Savedata6MyItem22MakeFreeSpaceItemTableEPPNS0_7ITEM_STEj"
    .asciz "_ZN8Savedata6MyItem3AddEttb"
    .asciz "_ZN8Savedata6MyItem3SubEtt"
    .asciz "_ZN8Savedata6MyItem4SwapEj"
    .asciz "_ZN8Savedata6MyItem6ChangeEPNS0_7ITEM_STES2_"
    .asciz "_ZN8Savedata6MyItem6InsertEjjjb"
    .asciz "_ZN8Savedata6MyItem8ResetNewEPNS0_7ITEM_STE"
    .asciz "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE"
    .asciz "_ZN8Savedata9ZukanData10SetPokeSeeERKN3pml8pokepara9CoreParamE"
    .asciz "_ZN9PokeDiary3SetE4PDIDttt"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager14GetUpdateStateEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool25AppToolHPGaugePartsLayout7IsAnimeEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4tool8PaneList15GetUpdateResultEv"
    .asciz "_ZNK3app4util7G2DUtil10GetHitPaneEjjttb"
    .asciz "_ZNK3app4util7G2DUtil10GetHitPaneEjPN2nw3lyt4PaneEttb"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil15GetPaneLocalPosEPKN2nw3lyt4PaneE"
    .asciz "_ZNK3app4util7G2DUtil15IsPaneTouchHoldEjPN2nw3lyt4PaneE"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam14GetFamiliarityEv"
    .asciz "_ZNK3pml8pokepara9CoreParam15CanEvolveByItemEtP6MonsNoPj"
    .asciz "_ZNK3pml8pokepara9CoreParam15GetTokuseiIndexEv"
    .asciz "_ZNK3pml8pokepara9CoreParam16CheckWazaMachineEj"
    .asciz "_ZNK3pml8pokepara9CoreParam16GetEventPokeFlagEv"
    .asciz "_ZNK3pml8pokepara9CoreParam25GetNextFormNoFromHoldItemEt"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetItemEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetMaxHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8HaveSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8HaveWazaE6WazaNo"
    .asciz "_ZNK3pml8pokepara9CoreParam9CanEvolveEPKNS0_15EvolveSituationEPKNS_9PokePartyEP6MonsNoPj"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetFormNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaNoEh"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaPPEh"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
    .asciz "_ZNK4gfl22ui10TouchPanel5GetXYEPtS2_"
    .asciz "_ZNK4gfl22ui10TouchPanel7IsTouchEv"
    .asciz "_ZNK4gfl22ui12VectorDevice8IsRepeatEj"
    .asciz "_ZNK4gfl22ui12VectorDevice9IsTriggerEj"
    .asciz "_ZNK4gfl22ui13DeviceManager13GetTouchPanelEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk9IsDrawingEv"
    .asciz "_ZNK5Field14ZoneDataLoader11GetZoneDataEt"
    .asciz "_ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys8GameData12GetNowZoneIDEv"
    .asciz "_ZNK8Savedata4Misc20GetGakusyuusoutiFlagEv"
    .asciz "_ZNK8Savedata4Misc7GetGoldEv"
    .asciz "_ZNK8Savedata6MyItem10GetItemNumEt"
    .asciz "_ZNK8Savedata6MyItem13GetPocketItemEjPj"
    .asciz "_ZNK8Savedata6MyItem16GetItemPocketPosEjtb"
    .asciz "_ZNK8Savedata6MyItem5CheckEtt"
    .asciz "_ZNK8Savedata6MyItem5IsNewEPKNS0_7ITEM_STE"
    .asciz "_ZNK8Savedata6MyItem7GetItemEt"
    .asciz "_ZNK8Savedata6MyItem8AddCheckEtt"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x1e1b7.
import_strings_end:
    .byte 0x00

@ File offset 0x1e1b8.
internal_patches:
    cro_patch ((.Lloc_008a0c - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_0124d0 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_001010 - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_001510 - text_start) << 4), 2, 1, 0, 0, 0x7fc
    cro_patch ((.Lloc_001c48 - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_001df8 - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_00ae8c - text_start) << 4), 2, 1, 0, 0, 0x6a4
    cro_patch ((.Lloc_00b278 - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_00b27c - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_00b4b8 - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_002568 - text_start) << 4), 2, 1, 0, 0, 0x8ec
    cro_patch ((.Lloc_002884 - text_start) << 4), 2, 1, 0, 0, 0x8bc
    cro_patch ((.Lloc_002888 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_00866c - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_008674 - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_00acd4 - text_start) << 4), 2, 1, 0, 0, 0x8dc
    cro_patch ((.Lloc_002df0 - text_start) << 4), 2, 1, 0, 0, 0x58c
    cro_patch ((.Lloc_003218 - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_00321c - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_00356c - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_003570 - text_start) << 4), 2, 1, 0, 0, 0x5a4
    cro_patch ((.Lloc_003574 - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_00387c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b64 - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_003e78 - text_start) << 4), 2, 1, 0, 0, 0x540
    cro_patch ((.Lloc_004738 - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_004af8 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_004afc - text_start) << 4), 2, 1, 0, 0, 0x40
    cro_patch ((.Lloc_004bfc - text_start) << 4), 2, 1, 0, 0, 0x4fc
    cro_patch ((.Lloc_0070a4 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_0070a8 - text_start) << 4), 2, 1, 0, 0, 0x40
    cro_patch ((.Lloc_0070ac - text_start) << 4), 2, 1, 0, 0, 0x57c
    cro_patch ((.Lloc_0070b0 - text_start) << 4), 2, 1, 0, 0, 0x560
    cro_patch ((.Lloc_0070b4 - text_start) << 4), 2, 1, 0, 0, 0x3b0
    cro_patch ((.Lloc_0075a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007a84 - text_start) << 4), 2, 1, 0, 0, 0x494
    cro_patch ((.Lloc_007a88 - text_start) << 4), 2, 1, 0, 0, 0x4ac
    cro_patch ((.Lloc_008e5c - text_start) << 4), 2, 1, 0, 0, 0x484
    cro_patch ((.Lloc_0095f4 - text_start) << 4), 2, 1, 0, 0, 0x4c4
    cro_patch ((.Lloc_00a4c0 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_00a4c4 - text_start) << 4), 2, 1, 0, 0, 0x290
    cro_patch ((.Lloc_00a804 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_00a808 - text_start) << 4), 2, 1, 0, 0, 0x40
    cro_patch ((.Lloc_014260 - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_014368 - text_start) << 4), 2, 1, 0, 0, 0x58c
    cro_patch ((.Lloc_005fb8 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_006a94 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_006c1c - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_006de0 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_006f08 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_007bf0 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_008cdc - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_0094cc - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_009ec4 - text_start) << 4), 2, 1, 0, 0, 0x634
    cro_patch ((.Lloc_00c52c - text_start) << 4), 2, 1, 0, 0, 0x5c8
    cro_patch ((.Lloc_00cf00 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_00d260 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_00fc18 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_01071c - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_012080 - text_start) << 4), 2, 1, 0, 0, 0x5ec
    cro_patch ((.Lloc_013294 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_0136a4 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_0138d4 - text_start) << 4), 2, 1, 0, 0, 0x5d0
    cro_patch ((.Lloc_002560 - text_start) << 4), 2, 2, 0, 0, 0x140
    cro_patch ((.Lloc_014fac - text_start) << 4), 2, 2, 0, 0, 0x138
    cro_patch ((.Lloc_003e6c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_01476c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_008a00 - text_start) << 4), 2, 2, 0, 0, 0x128
    cro_patch ((.Lloc_008a04 - text_start) << 4), 2, 2, 0, 0, 0x12c
    cro_patch ((.Lloc_0124c8 - text_start) << 4), 2, 2, 0, 0, 0x128
    cro_patch ((.Lloc_014a2c - text_start) << 4), 2, 2, 0, 0, 0x128
    cro_patch ((.Lloc_014cec - text_start) << 4), 2, 2, 0, 0, 0x134
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x1f4
    cro_patch ((.Lloc_0150f0 - text_start) << 4), 2, 0, 0, 0, 0x143c0
    cro_patch ((.Lloc_0150f4 - text_start) << 4), 2, 0, 0, 0, 0x14680
    cro_patch ((.Lloc_0150f8 - text_start) << 4), 2, 0, 0, 0, 0x14940
    cro_patch ((.Lloc_0150fc - text_start) << 4), 2, 0, 0, 0, 0x14c00
    cro_patch ((.Lloc_0028b0 - text_start) << 4), 2, 0, 0, 0, 0x272c
    cro_patch ((.Lloc_0028b4 - text_start) << 4), 2, 0, 0, 0, 0x2744
    cro_patch ((.Lloc_0028b8 - text_start) << 4), 2, 0, 0, 0, 0x272c
    cro_patch ((.Lloc_0028bc - text_start) << 4), 2, 0, 0, 0, 0x2750
    cro_patch ((.Lloc_0028c0 - text_start) << 4), 2, 0, 0, 0, 0x2774
    cro_patch ((.Lloc_004410 - text_start) << 4), 2, 0, 0, 0, 0x42a8
    cro_patch ((.Lloc_004414 - text_start) << 4), 2, 0, 0, 0, 0x42c4
    cro_patch ((.Lloc_004418 - text_start) << 4), 2, 0, 0, 0, 0x42ec
    cro_patch ((.Lloc_00441c - text_start) << 4), 2, 0, 0, 0, 0x4314
    cro_patch ((.Lloc_004420 - text_start) << 4), 2, 0, 0, 0, 0x433c
    cro_patch ((.Lloc_004424 - text_start) << 4), 2, 0, 0, 0, 0x433c
    cro_patch ((.Lloc_005988 - text_start) << 4), 2, 0, 0, 0, 0x5874
    cro_patch ((.Lloc_00598c - text_start) << 4), 2, 0, 0, 0, 0x5874
    cro_patch ((.Lloc_005990 - text_start) << 4), 2, 0, 0, 0, 0x5874
    cro_patch ((.Lloc_005994 - text_start) << 4), 2, 0, 0, 0, 0x5880
    cro_patch ((.Lloc_005998 - text_start) << 4), 2, 0, 0, 0, 0x58f8
    cro_patch ((.Lloc_00599c - text_start) << 4), 2, 0, 0, 0, 0x59a4
    cro_patch ((.Lloc_0059a0 - text_start) << 4), 2, 0, 0, 0, 0x5a40
    cro_patch ((.Lloc_0059a4 - text_start) << 4), 2, 0, 0, 0, 0x5acc
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 0, 0, 0, 0x5ae8
    cro_patch ((.Lloc_0059ac - text_start) << 4), 2, 0, 0, 0, 0x5b70
    cro_patch ((.Lloc_0059b0 - text_start) << 4), 2, 0, 0, 0, 0x5b8c
    cro_patch ((.Lloc_0059b4 - text_start) << 4), 2, 0, 0, 0, 0x5b8c
    cro_patch ((.Lloc_0059b8 - text_start) << 4), 2, 0, 0, 0, 0x5c48
    cro_patch ((.Lloc_0059bc - text_start) << 4), 2, 0, 0, 0, 0x5ce0
    cro_patch ((.Lloc_0059c0 - text_start) << 4), 2, 0, 0, 0, 0x5cec
    cro_patch ((.Lloc_0059c4 - text_start) << 4), 2, 0, 0, 0, 0x5d38
    cro_patch ((.Lloc_0059c8 - text_start) << 4), 2, 0, 0, 0, 0x5de8
    cro_patch ((.Lloc_0059cc - text_start) << 4), 2, 0, 0, 0, 0x5df4
    cro_patch ((.Lloc_0059d0 - text_start) << 4), 2, 0, 0, 0, 0x5e0c
    cro_patch ((.Lloc_0059d4 - text_start) << 4), 2, 0, 0, 0, 0x5e0c
    cro_patch ((.Lloc_0059d8 - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0059dc - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0059e0 - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0059e4 - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0059e8 - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0059ec - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0059f0 - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_0060e0 - text_start) << 4), 2, 0, 0, 0, 0x5fc4
    cro_patch ((.Lloc_0060e4 - text_start) << 4), 2, 0, 0, 0, 0x64c0
    cro_patch ((.Lloc_0060e8 - text_start) << 4), 2, 0, 0, 0, 0x5fd8
    cro_patch ((.Lloc_0060ec - text_start) << 4), 2, 0, 0, 0, 0x5ff0
    cro_patch ((.Lloc_0060f0 - text_start) << 4), 2, 0, 0, 0, 0x6008
    cro_patch ((.Lloc_0060f4 - text_start) << 4), 2, 0, 0, 0, 0x6094
    cro_patch ((.Lloc_0060f8 - text_start) << 4), 2, 0, 0, 0, 0x6124
    cro_patch ((.Lloc_0060fc - text_start) << 4), 2, 0, 0, 0, 0x6138
    cro_patch ((.Lloc_006100 - text_start) << 4), 2, 0, 0, 0, 0x614c
    cro_patch ((.Lloc_006104 - text_start) << 4), 2, 0, 0, 0, 0x6160
    cro_patch ((.Lloc_006108 - text_start) << 4), 2, 0, 0, 0, 0x6174
    cro_patch ((.Lloc_00610c - text_start) << 4), 2, 0, 0, 0, 0x6284
    cro_patch ((.Lloc_006110 - text_start) << 4), 2, 0, 0, 0, 0x6298
    cro_patch ((.Lloc_006114 - text_start) << 4), 2, 0, 0, 0, 0x62ac
    cro_patch ((.Lloc_006118 - text_start) << 4), 2, 0, 0, 0, 0x62c0
    cro_patch ((.Lloc_00611c - text_start) << 4), 2, 0, 0, 0, 0x62d4
    cro_patch ((.Lloc_006120 - text_start) << 4), 2, 0, 0, 0, 0x62e8
    cro_patch ((.Lloc_006124 - text_start) << 4), 2, 0, 0, 0, 0x62fc
    cro_patch ((.Lloc_006128 - text_start) << 4), 2, 0, 0, 0, 0x6310
    cro_patch ((.Lloc_00612c - text_start) << 4), 2, 0, 0, 0, 0x6324
    cro_patch ((.Lloc_006130 - text_start) << 4), 2, 0, 0, 0, 0x6338
    cro_patch ((.Lloc_006134 - text_start) << 4), 2, 0, 0, 0, 0x634c
    cro_patch ((.Lloc_006138 - text_start) << 4), 2, 0, 0, 0, 0x6360
    cro_patch ((.Lloc_00613c - text_start) << 4), 2, 0, 0, 0, 0x644c
    cro_patch ((.Lloc_006140 - text_start) << 4), 2, 0, 0, 0, 0x64cc
    cro_patch ((.Lloc_0076e4 - text_start) << 4), 2, 0, 0, 0, 0x7780
    cro_patch ((.Lloc_0076e8 - text_start) << 4), 2, 0, 0, 0, 0x75d4
    cro_patch ((.Lloc_0076ec - text_start) << 4), 2, 0, 0, 0, 0x761c
    cro_patch ((.Lloc_0076f0 - text_start) << 4), 2, 0, 0, 0, 0x7648
    cro_patch ((.Lloc_0076f4 - text_start) << 4), 2, 0, 0, 0, 0x7674
    cro_patch ((.Lloc_0076f8 - text_start) << 4), 2, 0, 0, 0, 0x76a0
    cro_patch ((.Lloc_0076fc - text_start) << 4), 2, 0, 0, 0, 0x76cc
    cro_patch ((.Lloc_007700 - text_start) << 4), 2, 0, 0, 0, 0x78d4
    cro_patch ((.Lloc_007704 - text_start) << 4), 2, 0, 0, 0, 0x76f8
    cro_patch ((.Lloc_007708 - text_start) << 4), 2, 0, 0, 0, 0x78d4
    cro_patch ((.Lloc_00770c - text_start) << 4), 2, 0, 0, 0, 0x7714
    cro_patch ((.Lloc_007710 - text_start) << 4), 2, 0, 0, 0, 0x7780
    cro_patch ((.Lloc_007714 - text_start) << 4), 2, 0, 0, 0, 0x77ac
    cro_patch ((.Lloc_007718 - text_start) << 4), 2, 0, 0, 0, 0x77ac
    cro_patch ((.Lloc_00771c - text_start) << 4), 2, 0, 0, 0, 0x77ac
    cro_patch ((.Lloc_007720 - text_start) << 4), 2, 0, 0, 0, 0x77ac
    cro_patch ((.Lloc_007724 - text_start) << 4), 2, 0, 0, 0, 0x77ac
    cro_patch ((.Lloc_007728 - text_start) << 4), 2, 0, 0, 0, 0x77ac
    cro_patch ((.Lloc_00772c - text_start) << 4), 2, 0, 0, 0, 0x77f4
    cro_patch ((.Lloc_007730 - text_start) << 4), 2, 0, 0, 0, 0x77f4
    cro_patch ((.Lloc_007734 - text_start) << 4), 2, 0, 0, 0, 0x77f4
    cro_patch ((.Lloc_007738 - text_start) << 4), 2, 0, 0, 0, 0x77f4
    cro_patch ((.Lloc_00773c - text_start) << 4), 2, 0, 0, 0, 0x77f4
    cro_patch ((.Lloc_007740 - text_start) << 4), 2, 0, 0, 0, 0x77f4
    cro_patch ((.Lloc_007744 - text_start) << 4), 2, 0, 0, 0, 0x78fc
    cro_patch ((.Lloc_007748 - text_start) << 4), 2, 0, 0, 0, 0x788c
    cro_patch ((.Lloc_00774c - text_start) << 4), 2, 0, 0, 0, 0x788c
    cro_patch ((.Lloc_007750 - text_start) << 4), 2, 0, 0, 0, 0x78b8
    cro_patch ((.Lloc_007d8c - text_start) << 4), 2, 0, 0, 0, 0x7c24
    cro_patch ((.Lloc_007d90 - text_start) << 4), 2, 0, 0, 0, 0x7ccc
    cro_patch ((.Lloc_007d94 - text_start) << 4), 2, 0, 0, 0, 0x7ce8
    cro_patch ((.Lloc_007d98 - text_start) << 4), 2, 0, 0, 0, 0x7d04
    cro_patch ((.Lloc_007d9c - text_start) << 4), 2, 0, 0, 0, 0x7d20
    cro_patch ((.Lloc_007da0 - text_start) << 4), 2, 0, 0, 0, 0x7d3c
    cro_patch ((.Lloc_008a54 - text_start) << 4), 2, 0, 0, 0, 0x88f0
    cro_patch ((.Lloc_008a58 - text_start) << 4), 2, 0, 0, 0, 0x890c
    cro_patch ((.Lloc_008a5c - text_start) << 4), 2, 0, 0, 0, 0x8948
    cro_patch ((.Lloc_008a60 - text_start) << 4), 2, 0, 0, 0, 0x8984
    cro_patch ((.Lloc_008a64 - text_start) << 4), 2, 0, 0, 0, 0x89b0
    cro_patch ((.Lloc_008a68 - text_start) << 4), 2, 0, 0, 0, 0x89ec
    cro_patch ((.Lloc_008a6c - text_start) << 4), 2, 0, 0, 0, 0x8a38
    cro_patch ((.Lloc_009710 - text_start) << 4), 2, 0, 0, 0, 0x95a4
    cro_patch ((.Lloc_009714 - text_start) << 4), 2, 0, 0, 0, 0x95e0
    cro_patch ((.Lloc_009718 - text_start) << 4), 2, 0, 0, 0, 0x961c
    cro_patch ((.Lloc_00971c - text_start) << 4), 2, 0, 0, 0, 0x965c
    cro_patch ((.Lloc_009720 - text_start) << 4), 2, 0, 0, 0, 0x96b0
    cro_patch ((.Lloc_009960 - text_start) << 4), 2, 0, 0, 0, 0x981c
    cro_patch ((.Lloc_009964 - text_start) << 4), 2, 0, 0, 0, 0x9abc
    cro_patch ((.Lloc_009968 - text_start) << 4), 2, 0, 0, 0, 0x9840
    cro_patch ((.Lloc_00996c - text_start) << 4), 2, 0, 0, 0, 0x9878
    cro_patch ((.Lloc_009970 - text_start) << 4), 2, 0, 0, 0, 0x98b0
    cro_patch ((.Lloc_009974 - text_start) << 4), 2, 0, 0, 0, 0x98d4
    cro_patch ((.Lloc_009978 - text_start) << 4), 2, 0, 0, 0, 0x98f8
    cro_patch ((.Lloc_00997c - text_start) << 4), 2, 0, 0, 0, 0x9940
    cro_patch ((.Lloc_009980 - text_start) << 4), 2, 0, 0, 0, 0x998c
    cro_patch ((.Lloc_009984 - text_start) << 4), 2, 0, 0, 0, 0x99b0
    cro_patch ((.Lloc_009988 - text_start) << 4), 2, 0, 0, 0, 0x99e4
    cro_patch ((.Lloc_00998c - text_start) << 4), 2, 0, 0, 0, 0x9a2c
    cro_patch ((.Lloc_009990 - text_start) << 4), 2, 0, 0, 0, 0x9a50
    cro_patch ((.Lloc_009994 - text_start) << 4), 2, 0, 0, 0, 0x9a74
    cro_patch ((.Lloc_009998 - text_start) << 4), 2, 0, 0, 0, 0x9a98
    cro_patch ((.Lloc_00bf0c - text_start) << 4), 2, 0, 0, 0, 0xc28c
    cro_patch ((.Lloc_00bf10 - text_start) << 4), 2, 0, 0, 0, 0xbdfc
    cro_patch ((.Lloc_00bf14 - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf18 - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf1c - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf20 - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf24 - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf28 - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf2c - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf30 - text_start) << 4), 2, 0, 0, 0, 0xc22c
    cro_patch ((.Lloc_00bf34 - text_start) << 4), 2, 0, 0, 0, 0xbef8
    cro_patch ((.Lloc_00bf38 - text_start) << 4), 2, 0, 0, 0, 0xbef8
    cro_patch ((.Lloc_00bf3c - text_start) << 4), 2, 0, 0, 0, 0xc124
    cro_patch ((.Lloc_00bf40 - text_start) << 4), 2, 0, 0, 0, 0xc124
    cro_patch ((.Lloc_00bf44 - text_start) << 4), 2, 0, 0, 0, 0xc124
    cro_patch ((.Lloc_00bf48 - text_start) << 4), 2, 0, 0, 0, 0xc124
    cro_patch ((.Lloc_00bf4c - text_start) << 4), 2, 0, 0, 0, 0xc124
    cro_patch ((.Lloc_00bf50 - text_start) << 4), 2, 0, 0, 0, 0xc124
    cro_patch ((.Lloc_00bf54 - text_start) << 4), 2, 0, 0, 0, 0xc188
    cro_patch ((.Lloc_00bf58 - text_start) << 4), 2, 0, 0, 0, 0xc188
    cro_patch ((.Lloc_00bf5c - text_start) << 4), 2, 0, 0, 0, 0xc188
    cro_patch ((.Lloc_00bf60 - text_start) << 4), 2, 0, 0, 0, 0xc188
    cro_patch ((.Lloc_00bf64 - text_start) << 4), 2, 0, 0, 0, 0xc188
    cro_patch ((.Lloc_00bf68 - text_start) << 4), 2, 0, 0, 0, 0xc188
    cro_patch ((.Lloc_00bf6c - text_start) << 4), 2, 0, 0, 0, 0xc28c
    cro_patch ((.Lloc_00bf70 - text_start) << 4), 2, 0, 0, 0, 0xc094
    cro_patch ((.Lloc_00bf74 - text_start) << 4), 2, 0, 0, 0, 0xc094
    cro_patch ((.Lloc_00bf78 - text_start) << 4), 2, 0, 0, 0, 0xc008
    cro_patch ((.Lloc_00c968 - text_start) << 4), 2, 0, 0, 0, 0xc808
    cro_patch ((.Lloc_00c96c - text_start) << 4), 2, 0, 0, 0, 0xc854
    cro_patch ((.Lloc_00c970 - text_start) << 4), 2, 0, 0, 0, 0xc874
    cro_patch ((.Lloc_00c974 - text_start) << 4), 2, 0, 0, 0, 0xc8c8
    cro_patch ((.Lloc_00c978 - text_start) << 4), 2, 0, 0, 0, 0xc8f4
    cro_patch ((.Lloc_00c97c - text_start) << 4), 2, 0, 0, 0, 0xc958
    cro_patch ((.Lloc_00c980 - text_start) << 4), 2, 0, 0, 0, 0xc9a0
    cro_patch ((.Lloc_00c984 - text_start) << 4), 2, 0, 0, 0, 0xca5c
    cro_patch ((.Lloc_00cf6c - text_start) << 4), 2, 0, 0, 0, 0xcf38
    cro_patch ((.Lloc_00cf70 - text_start) << 4), 2, 0, 0, 0, 0xcf38
    cro_patch ((.Lloc_00cf74 - text_start) << 4), 2, 0, 0, 0, 0xcf38
    cro_patch ((.Lloc_00cf78 - text_start) << 4), 2, 0, 0, 0, 0xce4c
    cro_patch ((.Lloc_00cf7c - text_start) << 4), 2, 0, 0, 0, 0xce00
    cro_patch ((.Lloc_00d284 - text_start) << 4), 2, 0, 0, 0, 0xd118
    cro_patch ((.Lloc_00d288 - text_start) << 4), 2, 0, 0, 0, 0xd194
    cro_patch ((.Lloc_00d28c - text_start) << 4), 2, 0, 0, 0, 0xd20c
    cro_patch ((.Lloc_00d290 - text_start) << 4), 2, 0, 0, 0, 0xd258
    cro_patch ((.Lloc_00d294 - text_start) << 4), 2, 0, 0, 0, 0xd284
    cro_patch ((.Lloc_00dcc8 - text_start) << 4), 2, 0, 0, 0, 0xdb5c
    cro_patch ((.Lloc_00dccc - text_start) << 4), 2, 0, 0, 0, 0xdb7c
    cro_patch ((.Lloc_00dcd0 - text_start) << 4), 2, 0, 0, 0, 0xdb5c
    cro_patch ((.Lloc_00dcd4 - text_start) << 4), 2, 0, 0, 0, 0xdb5c
    cro_patch ((.Lloc_00dcd8 - text_start) << 4), 2, 0, 0, 0, 0xdb5c
    cro_patch ((.Lloc_00e20c - text_start) << 4), 2, 0, 0, 0, 0xe0a4
    cro_patch ((.Lloc_00e210 - text_start) << 4), 2, 0, 0, 0, 0xe0cc
    cro_patch ((.Lloc_00e214 - text_start) << 4), 2, 0, 0, 0, 0xe0e0
    cro_patch ((.Lloc_00e218 - text_start) << 4), 2, 0, 0, 0, 0xe358
    cro_patch ((.Lloc_00e21c - text_start) << 4), 2, 0, 0, 0, 0xe378
    cro_patch ((.Lloc_00e220 - text_start) << 4), 2, 0, 0, 0, 0xe3c4
    cro_patch ((.Lloc_00eebc - text_start) << 4), 2, 0, 0, 0, 0xee7c
    cro_patch ((.Lloc_00eec0 - text_start) << 4), 2, 0, 0, 0, 0xed60
    cro_patch ((.Lloc_00eec4 - text_start) << 4), 2, 0, 0, 0, 0xedec
    cro_patch ((.Lloc_00eec8 - text_start) << 4), 2, 0, 0, 0, 0xee7c
    cro_patch ((.Lloc_00eecc - text_start) << 4), 2, 0, 0, 0, 0xeea4
    cro_patch ((.Lloc_00eed0 - text_start) << 4), 2, 0, 0, 0, 0xef3c
    cro_patch ((.Lloc_00eed4 - text_start) << 4), 2, 0, 0, 0, 0xef7c
    cro_patch ((.Lloc_00eed8 - text_start) << 4), 2, 0, 0, 0, 0xf104
    cro_patch ((.Lloc_00eedc - text_start) << 4), 2, 0, 0, 0, 0xf194
    cro_patch ((.Lloc_00f448 - text_start) << 4), 2, 0, 0, 0, 0xf2dc
    cro_patch ((.Lloc_00f44c - text_start) << 4), 2, 0, 0, 0, 0xf2fc
    cro_patch ((.Lloc_00f450 - text_start) << 4), 2, 0, 0, 0, 0xf384
    cro_patch ((.Lloc_00f454 - text_start) << 4), 2, 0, 0, 0, 0xf888
    cro_patch ((.Lloc_00f458 - text_start) << 4), 2, 0, 0, 0, 0xf8c4
    cro_patch ((.Lloc_00fc54 - text_start) << 4), 2, 0, 0, 0, 0xfaf4
    cro_patch ((.Lloc_00fc58 - text_start) << 4), 2, 0, 0, 0, 0xfb24
    cro_patch ((.Lloc_00fc5c - text_start) << 4), 2, 0, 0, 0, 0xfb84
    cro_patch ((.Lloc_00fc60 - text_start) << 4), 2, 0, 0, 0, 0x10268
    cro_patch ((.Lloc_00fc64 - text_start) << 4), 2, 0, 0, 0, 0x10360
    cro_patch ((.Lloc_00fc68 - text_start) << 4), 2, 0, 0, 0, 0x103a0
    cro_patch ((.Lloc_00fc6c - text_start) << 4), 2, 0, 0, 0, 0x10434
    cro_patch ((.Lloc_00fc70 - text_start) << 4), 2, 0, 0, 0, 0x10570
    cro_patch ((.Lloc_00fd38 - text_start) << 4), 2, 0, 0, 0, 0xfbd0
    cro_patch ((.Lloc_00fd3c - text_start) << 4), 2, 0, 0, 0, 0xfbe0
    cro_patch ((.Lloc_00fd40 - text_start) << 4), 2, 0, 0, 0, 0xfd68
    cro_patch ((.Lloc_00fd44 - text_start) << 4), 2, 0, 0, 0, 0x10034
    cro_patch ((.Lloc_00fd48 - text_start) << 4), 2, 0, 0, 0, 0xfd60
    cro_patch ((.Lloc_00fd4c - text_start) << 4), 2, 0, 0, 0, 0x101dc
    cro_patch ((.Lloc_01085c - text_start) << 4), 2, 0, 0, 0, 0x106f0
    cro_patch ((.Lloc_010860 - text_start) << 4), 2, 0, 0, 0, 0x10774
    cro_patch ((.Lloc_010864 - text_start) << 4), 2, 0, 0, 0, 0x10768
    cro_patch ((.Lloc_010868 - text_start) << 4), 2, 0, 0, 0, 0x10768
    cro_patch ((.Lloc_01086c - text_start) << 4), 2, 0, 0, 0, 0x10768
    cro_patch ((.Lloc_011000 - text_start) << 4), 2, 0, 0, 0, 0x10eac
    cro_patch ((.Lloc_011004 - text_start) << 4), 2, 0, 0, 0, 0x10fc0
    cro_patch ((.Lloc_011008 - text_start) << 4), 2, 0, 0, 0, 0x11008
    cro_patch ((.Lloc_01100c - text_start) << 4), 2, 0, 0, 0, 0x11040
    cro_patch ((.Lloc_011010 - text_start) << 4), 2, 0, 0, 0, 0x11108
    cro_patch ((.Lloc_011014 - text_start) << 4), 2, 0, 0, 0, 0x1114c
    cro_patch ((.Lloc_011018 - text_start) << 4), 2, 0, 0, 0, 0x111f0
    cro_patch ((.Lloc_01101c - text_start) << 4), 2, 0, 0, 0, 0x11224
    cro_patch ((.Lloc_011020 - text_start) << 4), 2, 0, 0, 0, 0x1125c
    cro_patch ((.Lloc_011024 - text_start) << 4), 2, 0, 0, 0, 0x112b0
    cro_patch ((.Lloc_011028 - text_start) << 4), 2, 0, 0, 0, 0x112c8
    cro_patch ((.Lloc_011948 - text_start) << 4), 2, 0, 0, 0, 0x117dc
    cro_patch ((.Lloc_01194c - text_start) << 4), 2, 0, 0, 0, 0x118a0
    cro_patch ((.Lloc_011950 - text_start) << 4), 2, 0, 0, 0, 0x11b38
    cro_patch ((.Lloc_011954 - text_start) << 4), 2, 0, 0, 0, 0x11c68
    cro_patch ((.Lloc_011958 - text_start) << 4), 2, 0, 0, 0, 0x11cd0
    cro_patch ((.Lloc_0120ac - text_start) << 4), 2, 0, 0, 0, 0x11f6c
    cro_patch ((.Lloc_0120b0 - text_start) << 4), 2, 0, 0, 0, 0x120e0
    cro_patch ((.Lloc_0120b4 - text_start) << 4), 2, 0, 0, 0, 0x12118
    cro_patch ((.Lloc_0120b8 - text_start) << 4), 2, 0, 0, 0, 0x12200
    cro_patch ((.Lloc_0120bc - text_start) << 4), 2, 0, 0, 0, 0x1229c
    cro_patch ((.Lloc_0120c0 - text_start) << 4), 2, 0, 0, 0, 0x12304
    cro_patch ((.Lloc_0120c4 - text_start) << 4), 2, 0, 0, 0, 0x12428
    cro_patch ((.Lloc_0120c8 - text_start) << 4), 2, 0, 0, 0, 0x1252c
    cro_patch ((.Lloc_0120cc - text_start) << 4), 2, 0, 0, 0, 0x1268c
    cro_patch ((.Lloc_0120d0 - text_start) << 4), 2, 0, 0, 0, 0x12704
    cro_patch ((.Lloc_0120d4 - text_start) << 4), 2, 0, 0, 0, 0x127b4
    cro_patch ((.Lloc_0120d8 - text_start) << 4), 2, 0, 0, 0, 0x1286c
    cro_patch ((.Lloc_0120dc - text_start) << 4), 2, 0, 0, 0, 0x128e4
    cro_patch ((.Lloc_0120e0 - text_start) << 4), 2, 0, 0, 0, 0x129e0
    cro_patch ((.Lloc_0120e4 - text_start) << 4), 2, 0, 0, 0, 0x12a7c
    cro_patch ((.Lloc_0120e8 - text_start) << 4), 2, 0, 0, 0, 0x12dc8
    cro_patch ((.Lloc_0126cc - text_start) << 4), 2, 0, 0, 0, 0x12560
    cro_patch ((.Lloc_0126d0 - text_start) << 4), 2, 0, 0, 0, 0x12584
    cro_patch ((.Lloc_0126d4 - text_start) << 4), 2, 0, 0, 0, 0x125d8
    cro_patch ((.Lloc_0126d8 - text_start) << 4), 2, 0, 0, 0, 0x12608
    cro_patch ((.Lloc_0126dc - text_start) << 4), 2, 0, 0, 0, 0x12668
    cro_patch ((.Lloc_0132b8 - text_start) << 4), 2, 0, 0, 0, 0x131a0
    cro_patch ((.Lloc_0132bc - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132c0 - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132c4 - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132c8 - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132cc - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132d0 - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132d4 - text_start) << 4), 2, 0, 0, 0, 0x1324c
    cro_patch ((.Lloc_0132d8 - text_start) << 4), 2, 0, 0, 0, 0x13264
    cro_patch ((.Lloc_0132dc - text_start) << 4), 2, 0, 0, 0, 0x132ac
    cro_patch ((.Lloc_0132e0 - text_start) << 4), 2, 0, 0, 0, 0x13308
    cro_patch ((.Lloc_0132e4 - text_start) << 4), 2, 0, 0, 0, 0x13320
    cro_patch ((.Lloc_0132e8 - text_start) << 4), 2, 0, 0, 0, 0x1334c
    cro_patch ((.Lloc_0132ec - text_start) << 4), 2, 0, 0, 0, 0x133fc
    cro_patch ((.Lloc_0132f0 - text_start) << 4), 2, 0, 0, 0, 0x13408
    cro_patch ((.Lloc_0132f4 - text_start) << 4), 2, 0, 0, 0, 0x13408
    cro_patch ((.Lloc_0132f8 - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_0132fc - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_013300 - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_013304 - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_013308 - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_01330c - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_013310 - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_013314 - text_start) << 4), 2, 0, 0, 0, 0x13418
    cro_patch ((.Lloc_013318 - text_start) << 4), 2, 0, 0, 0, 0x13428
    cro_patch ((.Lloc_01331c - text_start) << 4), 2, 0, 0, 0, 0x134e4
    cro_patch ((.Lloc_013330 - text_start) << 4), 2, 0, 0, 0, 0x131c4
    cro_patch ((.Lloc_013334 - text_start) << 4), 2, 0, 0, 0, 0x13220
    cro_patch ((.Lloc_013338 - text_start) << 4), 2, 0, 0, 0, 0x13220
    cro_patch ((.Lloc_01333c - text_start) << 4), 2, 0, 0, 0, 0x13220
    cro_patch ((.Lloc_013340 - text_start) << 4), 2, 0, 0, 0, 0x13230
    cro_patch ((.Lloc_0134e8 - text_start) << 4), 2, 0, 0, 0, 0x1337c
    cro_patch ((.Lloc_0134ec - text_start) << 4), 2, 0, 0, 0, 0x13398
    cro_patch ((.Lloc_0134f0 - text_start) << 4), 2, 0, 0, 0, 0x133ac
    cro_patch ((.Lloc_0134f4 - text_start) << 4), 2, 0, 0, 0, 0x133d0
    cro_patch ((.Lloc_0134f8 - text_start) << 4), 2, 0, 0, 0, 0x133e8
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x14ee8
    cro_patch 0x0014ed80, 2, 0, 0, 0, 0x14ef0
    cro_patch 0x0014edc0, 2, 0, 0, 0, 0x14ef8
    cro_patch 0x0014ee00, 2, 0, 0, 0, 0x14f04
    cro_patch 0x0014ee40, 2, 0, 0, 0, 0x14f14
    cro_patch 0x0000d441, 2, 0, 0, 0, 0xbe8
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0xbe8
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0xbf0
    cro_patch 0x0000d481, 2, 0, 0, 0, 0xbf0
    cro_patch 0x0000e101, 2, 0, 0, 0, 0xbf0
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0xbf8
    cro_patch 0x0000d501, 2, 0, 0, 0, 0xbf8
    cro_patch 0x0000e181, 2, 0, 0, 0, 0xbf8
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0xc00
    cro_patch 0x0000e201, 2, 0, 0, 0, 0xc00
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0xc04
    cro_patch 0x0000d541, 2, 0, 0, 0, 0xc04
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0xc04
    cro_patch 0x0000c741, 2, 0, 0, 0, 0xc08
    cro_patch 0x0000d001, 2, 0, 0, 0, 0xc08
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0xc08
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0xc0c
    cro_patch 0x0000d081, 2, 0, 0, 0, 0xc0c
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0xc0c
    cro_patch 0x0000c781, 2, 0, 0, 0, 0xc10
    cro_patch 0x0000d041, 2, 0, 0, 0, 0xc10
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0xc10
    cro_patch 0x0000c981, 2, 0, 0, 0, 0xc14
    cro_patch 0x0000d241, 2, 0, 0, 0, 0xc14
    cro_patch 0x0000df81, 2, 0, 0, 0, 0xc14
    cro_patch 0x0000c801, 2, 0, 0, 0, 0xc18
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0xc18
    cro_patch 0x0000de01, 2, 0, 0, 0, 0xc18
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0xc1c
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0xea4
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x1590
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x1904
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x1acc
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x2070
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x20d4
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x2178
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x23f4
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x242c
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x2448
    cro_patch 0x0000d101, 2, 0, 0, 0, 0x270c
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x2838
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x289c
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x2a18
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x2b00
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x2c58
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x3574
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x4028
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x427c
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x4360
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x4364
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x4634
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x4710
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x4dd4
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x4dec
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x4f84
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x5110
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x532c
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x5344
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x5360
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x5e48
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x6728
    cro_patch 0x00006141, 2, 0, 0, 0, 0x6aa0
    cro_patch 0x00006201, 2, 0, 0, 0, 0x6aa0
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x6aa0
    cro_patch 0x0000e941, 2, 0, 0, 0, 0xd35c
    cro_patch 0x00005f01, 2, 0, 0, 0, 0xe4a4
    cro_patch 0x00005fc1, 2, 0, 0, 0, 0xe4a4
    cro_patch 0x00006081, 2, 0, 0, 0, 0xe900
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x117ac
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x11f04
    cro_patch 0x0000e7c1, 2, 0, 0, 0, 0x11f10
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x13120
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x13760
    cro_patch 0x0000e781, 2, 0, 0, 0, 0x13ad8
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x13b14
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x13b4c
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x13b4c
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x13b4c
    cro_patch ((.Lloc_0021ec - text_start) << 4), 2, 0, 0, 0, 0x14f6c
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x13b50
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0xe9c
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x13c70
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x13c90
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x13dac
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x13de4
    cro_patch 0x0000e241, 2, 0, 0, 0, 0x2af8
    cro_patch 0x0000e141, 2, 0, 0, 0, 0x13e04
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x13e74
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x13e88
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x13e8c
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x140e4
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x14174
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x14198
    cro_patch 0x0000e541, 2, 0, 0, 0, 0x141b4
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x141d0
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x356c
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x5358
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x141ec
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x13118
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x13758
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x142e8
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x14358
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x14388
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x1439c
    cro_patch 0x0000a401, 2, 1, 0, 0, 0xa20
    cro_patch 0x0000a601, 2, 1, 0, 0, 0xa20
    cro_patch 0x0000a981, 2, 1, 0, 0, 0xa20
    cro_patch 0x0000c4c1, 2, 1, 0, 0, 0xa28
    cro_patch 0x0000cb41, 2, 1, 0, 0, 0xa28
    cro_patch 0x0000cd81, 2, 1, 0, 0, 0xa48
    cro_patch 0x0000d401, 2, 1, 0, 0, 0xa48
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0xa68
    cro_patch 0x0000ab81, 2, 1, 0, 0, 0xa70
    cro_patch 0x0000d641, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000dac1, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000e081, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000e2c1, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000e381, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000e501, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000e601, 2, 1, 0, 0, 0xa78
    cro_patch 0x0000e701, 2, 1, 0, 0, 0xac0
    cro_patch 0x0000ea41, 2, 1, 0, 0, 0xac0
    cro_patch 0x0000ab01, 2, 1, 0, 0, 0xae0
    cro_patch 0x0000aa01, 2, 1, 0, 0, 0xae8
    cro_patch 0x0000aa81, 2, 1, 0, 0, 0xaf0
    cro_patch 0x0000a881, 2, 1, 0, 0, 0xaf8
    cro_patch 0x0000ebc1, 2, 1, 0, 0, 0xaf8
    cro_patch 0x0000ad01, 2, 1, 0, 0, 0xb00
    cro_patch 0x0000a241, 2, 1, 0, 0, 0xb08
    cro_patch 0x0000a2c1, 2, 1, 0, 0, 0xb23
    cro_patch 0x0000a4c1, 2, 1, 0, 0, 0xb3a
    cro_patch 0x0000a6c1, 2, 1, 0, 0, 0xb54
    cro_patch 0x0000a741, 2, 1, 0, 0, 0xb70
    cro_patch 0x0000a7c1, 2, 1, 0, 0, 0xb8f
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0xba2
    cro_patch 0x0000ae41, 2, 1, 0, 0, 0xbb6
    cro_patch 0x0000aec1, 2, 1, 0, 0, 0xbd9
    cro_patch 0x0000af41, 2, 1, 0, 0, 0xbf9
    cro_patch 0x0000afc1, 2, 1, 0, 0, 0xc17
    cro_patch 0x0000b041, 2, 1, 0, 0, 0xc2d
    cro_patch ((.Lloc_0021e4 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_002250 - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_0022ac - text_start) << 4), 2, 1, 0, 0, 0xc50
    cro_patch ((.Lloc_0029b4 - text_start) << 4), 2, 1, 0, 0, 0xcdc
    cro_patch ((.Lloc_002a18 - text_start) << 4), 2, 1, 0, 0, 0xcdc
    cro_patch ((.Lloc_002a70 - text_start) << 4), 2, 1, 0, 0, 0xcdc
    cro_patch ((.Lloc_0054a4 - text_start) << 4), 2, 1, 0, 0, 0xd68
    cro_patch ((.Lloc_013c50 - text_start) << 4), 2, 1, 0, 0, 0xe74
    cro_patch ((.Lloc_013c90 - text_start) << 4), 2, 1, 0, 0, 0xe74
    cro_patch ((.Lloc_013cc8 - text_start) << 4), 2, 1, 0, 0, 0xe74
    cro_patch ((.Lloc_0054a0 - text_start) << 4), 2, 1, 0, 0, 0xec0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x14f70
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x14f80
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xec4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xec4

@ File offset 0x1fa48.
data:
internal_patches_end:
data_start:
    .fill 0x14, 1, 0x00
    .word 0x00000016, 0x00000017, 0x00000018, 0x0000001b
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x000001cf, 0x000001ce, 0x00000002, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x000001e2, 0x000001e1, 0x00000003, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x000001f5, 0x000001f4, 0x00000004, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000208, 0x00000207, 0x00000005, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x0000021b, 0x0000021a, 0x00000006, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x0000022e, 0x0000022d, 0x00000007, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000241, 0x00000240, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x00000020, 0x00000021, 0x00000022, 0x00000025
    .word 0x00000024, 0x00000023, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000038, 0x00000039, 0x0000003a, 0x0000003d
    .word 0x0000003c, 0x0000003b, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000050, 0x00000051, 0x00000052, 0x00000055
    .word 0x00000054, 0x00000053, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000068, 0x00000069, 0x0000006a, 0x0000006d
    .fill 0x48, 1, 0x00

@ File offset 0x1fc7c.
data_end:
    .fill 0x384, 1, 0xcc

cro_end:
