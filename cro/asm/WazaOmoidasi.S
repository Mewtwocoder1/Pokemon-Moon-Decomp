#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x8a56747b, 0x3844c39f, 0xa09d1fba, 0x97850eae
    .word 0xa9875b65, 0xb4e58b21, 0xfed9f79d, 0xf1f2c017
    .word 0x1e4bba49, 0x750726ea, 0x5cff81da, 0xb71d1b6c
    .word 0x90815ab4, 0xbb7e5f0d, 0x5df9e98f, 0x758d22ed
    .word 0x9730d783, 0x8102236b, 0x44ac1955, 0x0dab11c5
    .word 0xf9020b2e, 0x1255ab57, 0x45917089, 0xf5b2f697
    .word 0x6a5eea4f, 0x47f5c53e, 0x58d8264a, 0xd7b677bc
    .word 0x64b83abd, 0x88d902ea, 0x64dc3f68, 0x48b20286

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
    .word 0x006064, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00750c, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a600, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a600, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK3pml8pokepara9CoreParam8GetType1Ev (VA 0x004931f4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK3pml8pokepara9CoreParam8GetType2Ev (VA 0x00493288 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import RaderChart anonymous export (segment 0+0x314)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import RaderChart anonymous export (segment 0+0x64c)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3pml8pokepara9CoreParam10GetSeikakuEv (VA 0x0049206c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util30OutputSpecialPointPokemSeikakuEN3pml8pokepara7SeikakuEPNS2_7PowerIDES5_ (VA 0x0030e3c4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool20AppCommonGrpIconData33ReplacePaneTextureByPokeParamIconEN3pml8pokepara7PowerIDEPN2nw3lyt7PictureE (VA 0x002faaf8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv (VA 0x00491008 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util7G2DUtil22SetRegisterTokuseiNameEjj (VA 0x003c192c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE (VA 0x00311100 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK8PokeTool12RemaindSkill10GetListMaxEv (VA 0x004a6af8 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util7G2DUtil18SetMessageCallbackEPN5print11MsgCallbackE (VA 0x00310a58 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import RaderChart anonymous export (segment 0+0x3e8)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import RaderChart anonymous export (segment 0+0x26c)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import RaderChart anonymous export (segment 0+0x380)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import RaderChart anonymous export (segment 0+0x1db8)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util19AppRenderingManager13SetRaderChartENS1_15RenderPlaceType3TagEPNS_4tool10RaderChartE (VA 0x00308020 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK8PokeTool12RemaindSkill9GetWazaNoEj (VA 0x004a6b00 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3pml8wazadata8GetMaxPPE6WazaNoh (VA 0x0031e5bc ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import RaderChart anonymous export (segment 0+0x1d54)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4util19AppRenderingManager15UnsetRaderChartENS1_15RenderPlaceType3TagE (VA 0x003083e0 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util7G2DUtil15DeleteMsgCursorEv (VA 0x003100c0 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN8PokeTool12RemaindSkillC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0042dd2c ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN8PokeTool12RemaindSkill15LoadRemaindWazaEPKN3pml8pokepara9CoreParamEPN4gfl24heap11CtrHeapBaseE (VA 0x0042d9f8 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb (VA 0x003051e8 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN3pml8wazadata8GetPowerE6WazaNo (VA 0x0031e694 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import RaderChart anonymous export (segment 0+0xadc)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import RaderChart anonymous export (segment 0+0xbbc)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE (VA 0x00492588 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import RaderChart anonymous export (segment 0+0x5c8)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaCountEv (VA 0x00492424 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN5print21SystemFont_GetNumFontEv (VA 0x003bfec4 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003bff94 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN5print24SystemFont_IsLoadNumFontEv (VA 0x003c0308 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE (VA 0x003c032c ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo (VA 0x0031d9c4 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ File offset 0x820.
.type sub_000820, %function
sub_000820:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_call_sequence_value_at_000820, 0x20
#else
    push {r3, lr}
    bl import_veneer_000180
    mov r1, #1
    mov r3, r1
    mov r2, #175
    str r1, [sp]
    bl import_veneer_000188
    pop {r3, pc}
#endif

@ File offset 0x840.
.type sub_000840, %function
sub_000840:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    beq .Lloc_000868
    mov r0, r1
    bl import_veneer_000190
    mov r0, r5
    bl import_veneer_000198
    mov r0, r5
    bl import_veneer_0001a0

@ File offset 0x868.
.Lloc_000868:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_000880
    bl import_veneer_0001a8
    mov r0, #0
    str r0, [r4, #192]

@ File offset 0x880.
.Lloc_000880:
    pop {r4, r5, r6, pc}

@ File offset 0x884.
.type sub_000884, %function
sub_000884:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_call_sequence_value_at_000884, 0x40
    .set .Lloc_0008c0, sub_000884 + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    mov r2, #0
    mov r1, #128
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0008c0
    ldr r0, [r4, #220]
    eor r0, r0, #1
    str r0, [r4, #220]
    mov r0, r4
    bl sub_002618
    mov r0, #0

@ File offset 0x8c0.
.Lloc_0008c0:
    pop {r4, pc}
#endif

@ File offset 0x8c4.
.type sub_0008c4, %function
sub_0008c4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    vpush {d8-d9}
    sub sp, sp, #48
    bl import_veneer_000180
    mov r7, r0
    mov r1, #0
    bl import_veneer_0001b8
    mov r8, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001c0
    ldr r0, [r0]
    mov r3, #0
    mov r1, r3
    str r0, [sp, #16]
    ldr r0, [r5, #176]
    ldr r2, [r5, #148]
    bl import_veneer_0001c8
    ldr r0, [r5, #148]
    bl import_veneer_0001d0
    cmp r0, #0
    mov r9, #1
    beq .Lloc_0009d4
    cmp r0, #1
    beq .Lloc_0009f8
    mov r3, #0
    mov r2, #208
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001d8

@ File offset 0x940.
.Lloc_000940:
    ldr r0, [r5, #148]
    bl import_veneer_0001e0
    mov r4, r0
    ldr r0, [r5, #148]
    bl import_veneer_0001e8
    mov r6, r0
    mov r1, #204
    mov r0, r8
    bl import_veneer_0001f0
    mov r1, r0
    add r3, sp, #16
    mov r2, #39
    mov r0, r8
    bl import_veneer_0001f8
    mov r2, r0
    ldr r0, [r5, #184]
    mov r1, r4
    bl import_veneer_000200
    cmp r4, r6
    nop {0}
    beq .Lloc_000a1c
    mov r1, #205
    mov r0, r8
    bl import_veneer_0001f0
    mov r1, r0
    add r3, sp, #16
    mov r2, #39
    mov r0, r8
    bl import_veneer_0001f8
    ldr r3, [r5, #184]
    mov r2, r0
    mov r1, r6
    mov r0, r3
    bl import_veneer_000200
    nop {0}
    nop {0}
    b .Lloc_000a30

@ File offset 0x9d4.
.Lloc_0009d4:
    mov r3, #1
    mov r2, #84
    mov r1, #0
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_000940

@ File offset 0x9f8.
.Lloc_0009f8:
    mov r3, #1
    mov r2, #85
    mov r1, #0
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_000940

@ File offset 0xa1c.
.Lloc_000a1c:
    mov r3, #0
    mov r2, #205
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001d8

@ File offset 0xa30.
.Lloc_000a30:
    ldr r2, [r5, #148]
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    mov r3, #0
    mov r2, #206
    mov r1, r3
    mov r0, r7
    bl import_veneer_000210
    mov r3, #1
    mov r2, #209
    mov r1, #0
    mov r0, r7
    bl import_veneer_000218
    ldr r0, [r5, #148]
    nop {0}
    bl import_veneer_000220
    mov r8, #0
    mov r2, r0
    mov r3, #3
    mov r1, r8
    mov r0, r7
    strd r8, [sp]
    bl import_veneer_000228
    mov r3, #2
    mov r2, #211
    mov r1, #0
    mov r0, r7
    bl import_veneer_000210
    mov r3, #169
    mov r2, #0
    mov r1, r7
    add r0, sp, #20
    bl import_veneer_000230
    ldrd r0, [sp, #20]
    strd r0, [sp]
    ldr r0, [r5, #200]
    mov r1, sp
    bl import_veneer_000238
    mov r3, #198
    mov r2, #0
    mov r1, r7
    add r0, sp, #32
    bl import_veneer_000230
    vldr s0, [sp, #36]
    vldr s1, [sp, #24]
    vldr s16, .Lliteral_000d48
    ldr r0, [r5, #200]
    vsub.f32 s0, s0, s1
    vadd.f32 s0, s0, s16
    bl import_veneer_000240
    mov r0, r5
    nop {0}
    bl sub_002618
    ldr r0, [r5, #148]
    nop {0}
    bl import_veneer_000248
    add r2, sp, #12
    add r1, sp, #24
    bl import_veneer_000250
    ldr sl, .Lloc_000d54
    vldr s17, .Lliteral_000d4c
    vldr s18, .Lliteral_000d50
    mov r6, #0

@ File offset 0xb30.
.Lloc_000b30:
    ldr r0, [r5, #148]
    add r4, sl, r6, lsl #4
    ldrb r1, [r4]
    cmp r1, #0
    beq .Lloc_000bac
    bl import_veneer_000258
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, r7
    strd r8, [sp]
    bl import_veneer_000228
    ldr r2, [r4, #4]
    mov r3, #4
    mov r1, #0
    mov r0, r7
    bl import_veneer_000210

@ File offset 0xb74.
.Lloc_000b74:
    ldrb r0, [r4]
    ldrb r1, [sp, #24]
    cmp r0, r1
    bne .Lloc_000c24
    vmov.f32 s0, s16
    mov r3, #0
    str r9, [sp]
    ldr r2, [r4, #8]
    mov r1, r3
    mov r0, r7
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_000c68

@ File offset 0xbac.
.Lloc_000bac:
    nop {0}
    bl import_veneer_000268
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, r7
    strd r8, [sp]
    bl import_veneer_000228
    mov r3, #4
    mov r2, #174
    mov r1, #0
    mov r0, r7
    bl import_veneer_000210
    ldr r0, [r5, #148]
    nop {0}
    bl import_veneer_000270
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, r7
    strd r8, [sp]
    bl import_veneer_000228
    mov r3, #4
    mov r2, #176
    mov r1, #0
    mov r0, r7
    bl import_veneer_000210
    nop {0}
    nop {0}
    b .Lloc_000b74

@ File offset 0xc24.
.Lloc_000c24:
    ldrb r1, [sp, #12]
    str r9, [sp]
    ldr r2, [r4, #8]
    cmp r0, r1
    mov r3, #0
    bne .Lloc_000c58
    vmov.f32 s0, s17
    mov r1, #0
    mov r0, r7
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_000c68

@ File offset 0xc58.
.Lloc_000c58:
    vmov.f32 s0, s18
    mov r1, #0
    mov r0, r7
    bl import_veneer_000260

@ File offset 0xc68.
.Lloc_000c68:
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001b8
    ldr r1, [r4, #12]
    nop {0}
    bl import_veneer_000278
    mov r2, r0
    ldrb r1, [r4]
    ldr r0, [r5, #184]
    bl import_veneer_000280
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_000b30
    mov r3, #7
    mov r2, #172
    mov r1, #0
    mov r0, r7
    bl import_veneer_000218
    mov r4, #0

@ File offset 0xcb4.
.Lloc_000cb4:
    mov r1, r4
    mov r0, r5
    bl sub_0023a0
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_000cb4
    ldr r0, [r5, #148]
    bl import_veneer_000288
    mov r4, r0
    mov r2, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000290
    mov r3, #14
    mov r2, #215
    mov r1, #0
    mov r0, r7
    bl import_veneer_000210
    mov r1, #1
    mov r0, r7
    bl import_veneer_000298
    mov r6, r0
    ldr r0, [r5, #156]
    mov r2, r6
    mov r1, r4
    bl import_veneer_0002a0
    mov r3, r6
    mov r2, #217
    mov r1, #0
    mov r0, r7
    bl import_veneer_0002a8
    add r0, sp, #16
    nop {0}
    bl import_veneer_0002b0
    add sp, sp, #48
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xd48.
.Lliteral_000d48:
    .word 0x3f800000

@ File offset 0xd4c.
.Lliteral_000d4c:
    .word 0x40000000

@ File offset 0xd50.
.Lliteral_000d50:
    .fill 0x4, 1, 0x00

@ File offset 0xd54.
.Lloc_000d54:
    .fill 0x4, 1, 0x00

@ File offset 0xd58.
.type sub_000d58, %function
sub_000d58:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    bl import_veneer_000180
    mov r4, r0
    mov r1, #1
    bl import_veneer_0001b8
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001c0
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp]
    ldr r0, [r5, #140]
    ldr r1, [r0, #4]
    mov r0, #40
    bl import_veneer_0002b8
    mov r4, r0
    ldr r0, .Lloc_000e54
    ldr r1, [r0]
    mov r0, r6
    bl import_veneer_0001f0
    mov r1, r0
    ldr r0, .Lloc_000e58
    mov r3, sp
    add r2, r0, #8
    vldr s0, [r0]
    vldmia r2, {s1-s6}
    add r2, r4, #8
    vstr s0, [r4]
    vstmia r2, {s1-s6}
    ldr r2, [r0, #36]
    ldr r0, [r0, #32]
    str r0, [r4, #32]
    ldr r0, .Lloc_000e5c
    str r2, [r4, #36]
    str r1, [r4, #4]
    ldr r2, [r0]
    mov r0, r6
    bl import_veneer_0002c0
    add r1, r4, #8
    mov r3, #1
    stm r1, {r0, r6}
    mov r2, r4
    ldr r1, [r5, #140]
    mov r0, r5
    bl import_veneer_0002c8
    mov r0, r4
    bl import_veneer_0001a8
    mov r0, r5
    bl import_veneer_0002d0
    mov r3, #0
    mov r4, r0
    mov r2, #32
    mov r1, r3
    bl import_veneer_0002d8
    ldr r2, .Lliteral_000e60
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002e0
    mov r0, sp
    bl import_veneer_0002b0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xe54.
.Lloc_000e54:
    .fill 0x4, 1, 0x00

@ File offset 0xe58.
.Lloc_000e58:
    .fill 0x4, 1, 0x00

@ File offset 0xe5c.
.Lloc_000e5c:
    .fill 0x4, 1, 0x00

@ File offset 0xe60.
.Lliteral_000e60:
    .word 0x00050007

@ File offset 0xe64.
.type sub_000e64, %function
sub_000e64:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #1
    mov r5, r0
    vpush {d8}
    sub sp, sp, #148
    ldr r0, [r0, #140]
    ldr r1, [r0, #4]
    mov r0, #192
    bl import_veneer_0002b8
    str r0, [r5, #192]
    mov r0, r5
    bl import_veneer_000180
    mov r4, r0
    mov r1, #1
    bl import_veneer_0001b8
    str r0, [sp, #4]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001c0
    ldr r0, [r0]
    ldr sl, .Lloc_001170
    mov r4, #0
    mov r9, #4
    mov fp, #8
    mov r7, #12
    mov r8, #16
    str r0, [sp, #76]

@ File offset 0xed0.
.Lloc_000ed0:
    ldr r0, .Lloc_001174
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_0001f0
    mov r6, r0
    ldr r0, [r5, #192]
    add r3, sp, #76
    mov r2, #105
    mov r1, r6
    str r6, [r0, r4, lsl #5]
    ldr r0, [sp, #4]
    bl import_veneer_0002e8
    ldr r1, [r5, #192]
    add r2, r9, r4, lsl #5
    add r3, sp, #76
    str r0, [r1, r2]
    ldr r0, [sp, #4]
    mov r2, #117
    mov r1, r6
    bl import_veneer_0002c0
    ldr r1, [r5, #192]
    add r2, fp, r4, lsl #5
    add r3, sp, #76
    str r0, [r1, r2]
    ldr r0, [sp, #4]
    mov r2, #128
    mov r1, r6
    bl import_veneer_0002f0
    ldr r1, [r5, #192]
    add r2, r7, r4, lsl #5
    str r0, [r1, r2]
    add r0, sl, r4, lsl #4
    ldr r1, [r5, #192]
    ldr r3, [r0]
    add r2, r8, r4, lsl #5
    str r3, [r1, r2]
    ldr r6, [r5, #192]
    ldr ip, [r0, #4]
    mov r3, #20
    add lr, r3, r4, lsl #5
    mov r1, #24
    str ip, [r6, lr]
    ldr r2, [r5, #192]
    add ip, r1, r4, lsl #5
    ldr r1, [r0, #8]
    mov r3, #28
    str r1, [r2, ip]
    ldr r2, [r5, #192]
    ldr r0, [r0, #12]
    add r1, r3, r4, lsl #5
    add r4, r4, #1
    cmp r4, #6
    str r0, [r2, r1]
    bcc .Lloc_000ed0
    add r1, sp, #164
    mov r0, r5
    ldm r1, {r7, r8}
    bl import_veneer_000180
    mov r1, #1
    nop {0}
    bl import_veneer_0001b8
    mov r4, r0
    ldr r0, [r5, #140]
    add r2, sp, #8
    mov r1, #6
    ldr r0, [r0, #4]
    stm r2, {r0, r4}
    ldr r0, [r5, #192]
    strd r0, [sp, #16]
    ldr r0, [r5, #196]
    bl import_veneer_0002f8
    vmov s0, r8
    add r2, sp, #24
    str r7, [sp, #32]
    stm r2, {r0, r9}
    mvn r1, #0
    vldr s2, .Lliteral_001178
    vcvt.f32.u32 s0, s0
    vldr s1, .Lliteral_00117c
    vldr s16, .Lliteral_001180
    mov r0, r4
    vstr s0, [sp, #36]
    vstr s2, [sp, #40]
    vstr s1, [sp, #44]
    vstr s16, [sp, #48]
    str r1, [sp, #52]
    mov r1, #161
    bl import_veneer_000300
    mov r1, #0
    add r3, sp, #56
    add r2, r5, #132
    str r1, [sp, #64]
    stm r3, {r0, r2}
    bl import_veneer_000308
    nop {0}
    nop {0}
    bl import_veneer_000310
    str r0, [sp, #68]
    ldr r0, [r5, #188]
    add sl, sp, #80
    str r0, [sp, #72]
    ldrd r0, [sp, #24]
    cmp r0, r1
    subhi r1, r0, r1
    ldr r0, .Lloc_001184
    movls r1, #0
    add r2, r0, #256
    ldm r2, {r2, r3, r4, r6, r7, r8, r9, ip}
    stm sl, {r2, r3, r4, r6, r7, r8, r9, ip}
    add r2, r0, #288
    ldr r4, [r0, #300]
    ldr r0, [r0, #304]
    ldm r2, {r2, r3, ip}
    str r0, [sp, #128]
    add r0, sp, #112
    str r4, [sp, #124]
    stm r0, {r2, r3, ip}
    ldr r0, [r5, #140]
    ldr r0, [r0, #4]
    str r1, [sp, #88]
    add r1, sp, #8
    str r0, [sp, #80]
    ldr r0, [sp, #4]
    str r0, [sp, #92]
    ldr r0, [sp, #76]
    str r0, [sp, #96]
    ldr r0, [sp, #160]
    bl import_veneer_000318
    ldr r0, [sp, #160]
    add r1, sp, #80
    bl import_veneer_000320
    ldr r0, [sp, #160]
    nop {0}
    bl import_veneer_000328
    ldr r3, .Lliteral_001188
    mov r4, r0
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_000330
    ldr r0, [r5, #192]
    ldr r1, [sp, #24]
    vldr s0, .Lliteral_00118c
    vldr s1, .Lliteral_001190
    ldr r0, [r0, #8]
    vldr s3, [r0, #32]
    ldr r0, [sp, #28]
    cmp r1, r0
    movcc r0, r1
    vmov s2, r0
    mov r0, r4
    vcvt.f32.u32 s4, s2
    vadd.f32 s2, s3, s16
    vmov.f32 s3, s2
    vmls.f32 s3, s4, s16
    bl import_veneer_000338
    ldr r1, [sp, #160]
    mov r0, r5
    bl import_veneer_000340
    add r0, sp, #96
    nop {0}
    bl import_veneer_0002b0
    add r0, sp, #76
    nop {0}
    bl import_veneer_0002b0
    add sp, sp, #148
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1170.
.Lloc_001170:
    .fill 0x4, 1, 0x00

@ File offset 0x1174.
.Lloc_001174:
    .fill 0x4, 1, 0x00

@ File offset 0x1178.
.Lliteral_001178:
    .word 0x41700000

@ File offset 0x117c.
.Lliteral_00117c:
    .word 0x439b0000

@ File offset 0x1180.
.Lliteral_001180:
    .word 0x41f00000

@ File offset 0x1184.
.Lloc_001184:
    .fill 0x4, 1, 0x00

@ File offset 0x1188.
.Lliteral_001188:
    .word 0x00050007

@ File offset 0x118c.
.Lliteral_00118c:
    .word 0xc3190000

@ File offset 0x1190.
.Lliteral_001190:
    .word 0x431d0000

@ File offset 0x1194.
.type sub_001194, %function
sub_001194:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r6, r2
    mov r7, r3
    ldr r0, .Lloc_00152c
    vpush {d8}
    add r2, r0, #312
    sub sp, sp, #92
    ldm r2, {r2, r3}
    add r8, sp, #80
    ldr r4, [sp, #136]
    vldr s16, [sp, #140]
    stm r8, {r1, r2, r3}
    add r2, r0, #320
    add r8, r0, #336
    ldm r2, {r2, r3, ip}
    add lr, sp, #40
    ldm r8, {r8, r9, sl, fp}
    stm lr, {r2, r3, ip}
    add r2, sp, #56
    stm r2, {r8, r9, sl, fp}
    ldr r0, [r0, #356]
    str r1, [sp, #52]
    str r1, [sp, #72]
    str r0, [sp, #76]
    ldr r0, [r5, #140]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000348
    movs r3, r0
    beq .Lloc_001224
    ldr r0, [r5, #140]
    mov r1, r6
    ldr r2, [r0, #8]
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x1224.
.Lloc_001224:
    str r0, [r5, #152]
    ldr r0, [r5, #140]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_001254
    ldr r1, [r5, #140]
    ldr r2, [r1, #8]
    mov r1, r7
    bl import_veneer_000350

@ File offset 0x1254.
.Lloc_001254:
    str r0, [r5, #156]
    ldr r0, [r5, #140]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_001284
    ldr r1, [r5, #140]
    ldr r2, [r1, #8]
    mov r1, r4
    bl import_veneer_000350

@ File offset 0x1284.
.Lloc_001284:
    str r0, [r5, #160]
    ldr r0, [r5, #140]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_0012b0
    ldr r1, [r5, #140]
    ldr r1, [r1, #8]
    bl import_veneer_000358

@ File offset 0x12b0.
.Lloc_0012b0:
    add r2, sp, #20
    str r0, [r5, #164]
    mov sl, #0
    vstr s16, [r5, #88]
    stm r2, {r0, sl}
    mov r1, #8
    str r1, [sp, #32]
    str sl, [sp, #28]
    ldr r0, [r5, #152]
    add r2, sp, #40
    mov r1, #2
    str r0, [sp, #16]
    str r2, [sp, #8]
    mov r7, #1
    add r3, sp, #80
    str r1, [sp, #12]
    stm sp, {r3, r7}
    ldr r1, [r5, #140]
    mov r3, #3
    mov r2, #0
    mov r0, r5
    bl import_veneer_000360
    mov r0, r5
    nop {0}
    bl import_veneer_000180
    mov fp, r0
    mov r1, #1
    bl import_veneer_0001b8
    mov r9, r0
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001c0
    ldr r0, [r0]
    mov r1, #160
    str r0, [sp, #12]
    mov r0, r9
    bl import_veneer_0001f0
    mov r1, r0
    add r3, sp, #12
    mov r2, #93
    mov r0, r9
    bl import_veneer_000368
    mov r4, r0
    mov r1, r0
    add r3, sp, #12
    mov r2, #67
    mov r0, r9
    bl import_veneer_0002e8
    mov r8, r0
    add r3, sp, #12
    mov r2, #69
    mov r1, r4
    mov r0, r9
    bl import_veneer_0002e8
    mov r6, r0
    nop {0}
    bl import_veneer_000308
    nop {0}
    nop {0}
    bl import_veneer_000310
    ldr r1, [r5, #140]
    mov r3, r8
    add r8, sp, #4
    str r6, [sp]
    stm r8, {r1, sl}
    mov r1, r0
    mov r2, #0
    mov r0, fp
    bl import_veneer_000370
    add r1, r5, #136
    mov r0, fp
    bl import_veneer_000378
    add r3, sp, #12
    mov r2, #76
    mov r1, r4
    mov r0, r9
    bl import_veneer_0002f0
    mov r2, r0
    ldr r1, [r5, #140]
    mov r0, fp
    bl import_veneer_000380
    mov r3, #1
    mov r2, #180
    mov r1, r3
    mov r0, fp
    str r7, [sp]
    bl import_veneer_000188
    add r0, sp, #12
    nop {0}
    bl import_veneer_0002b0
    mov r0, r5
    nop {0}
    bl import_veneer_000180
    mov r9, r0
    mov r1, #1
    bl import_veneer_0001b8
    mov r8, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001c0
    ldr r0, [r0]
    mov r3, #15
    mov r2, #137
    str r0, [sp]
    mov r1, #1
    mov r0, r9
    bl import_veneer_000218
    mov r3, #16
    mov r2, #141
    mov r1, #1
    mov r0, r9
    bl import_veneer_000218
    ldr sl, .Lloc_001530
    mov r4, #0

@ File offset 0x1478.
.Lloc_001478:
    mov r0, r8
    ldr r1, [sl, r4, lsl #2]
    bl import_veneer_0001f0
    mov r6, r0
    mov r1, r0
    mov r3, sp
    mov r2, #107
    mov r0, r8
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, #6
    mov r0, r9
    bl import_veneer_000388
    mov r3, sp
    mov r2, #113
    mov r1, r6
    mov r0, r8
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, #7
    mov r0, r9
    bl import_veneer_000388
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_001478
    mov r0, sp
    bl import_veneer_0002b0
    mov r0, r5
    nop {0}
    bl import_veneer_000180
    mov r4, r0
    mov r3, #1
    mov r2, #86
    mov r1, #0
    str r7, [sp]
    bl import_veneer_000188
    mov r3, #1
    mov r2, #173
    mov r1, r3
    mov r0, r4
    str r7, [sp]
    bl import_veneer_000188
    add sp, sp, #92
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x152c.
.Lloc_00152c:
    .fill 0x4, 1, 0x00

@ File offset 0x1530.
.Lloc_001530:
    .fill 0x4, 1, 0x00

@ File offset 0x1534.
.type sub_001534, %function
sub_001534:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #214]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001558
    cmp r0, #1
    bne .Lloc_001654
    b .Lloc_001618

@ File offset 0x1558.
.Lloc_001558:
    ldr r0, [r4, #140]
    ldr r1, [r0, #4]
    mov r0, #224
    bl import_veneer_000348
    cmp r0, #0
    moveq r2, #0
    beq .Lloc_0015e8
    bl import_veneer_000390
    ldr r1, .Lloc_00165c
    mov r3, #3
    mov r2, #16
    str r1, [r0]
    strb r5, [r0, #100]
    ldr r1, .Lloc_001660
    add r0, r0, #104
    bl import_veneer_000398
    sub r2, r0, #104
    vldr s0, .Lliteral_001664
    mov r0, #0

@ File offset 0x15a4.
.Lloc_0015a4:
    add r1, r2, r0, lsl #4
    add r1, r1, #104
    vstr s0, [r1]
    vstr s0, [r1, #4]
    vstr s0, [r1, #8]
    vstr s0, [r1, #12]
    add r1, r0, r0, lsl #1
    add r0, r0, #1
    add r1, r2, r1, lsl #3
    cmp r0, #3
    str r5, [r1, #152]
    str r5, [r1, #156]
    str r5, [r1, #160]
    str r5, [r1, #164]
    str r5, [r1, #168]
    str r5, [r1, #172]
    bcc .Lloc_0015a4

@ File offset 0x15e8.
.Lloc_0015e8:
    str r2, [r4, #200]
    bl import_veneer_000308
    nop {0}
    nop {0}
    bl import_veneer_0003a0
    mov r2, r0
    ldr r0, [r4, #200]
    ldr r1, [r4, #140]
    bl import_veneer_0003a8
    ldrh r0, [r4, #214]
    add r0, r0, #1
    strh r0, [r4, #214]

@ File offset 0x1618.
.Lloc_001618:
    ldr r0, [r4, #200]
    bl import_veneer_0003b0
    ldr r0, [r4, #200]
    nop {0}
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001654
    ldr r0, [r4, #144]
    ldr r2, [r4, #200]
    mov r1, #0
    bl import_veneer_0003c0
    mov r0, #1
    strh r5, [r4, #214]
    pop {r4, r5, r6, pc}

@ File offset 0x1654.
.Lloc_001654:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ Import RaderChart anonymous export (segment 1+0x21c)
@ File offset 0x165c.
.Lloc_00165c:
    .fill 0x4, 1, 0x00

@ File offset 0x1660.
.Lloc_001660:
    .fill 0x4, 1, 0x00

@ File offset 0x1664.
.Lliteral_001664:
    .fill 0x4, 1, 0x00

@ File offset 0x1668.
.type sub_001668, %function
sub_001668:
    cmp r1, #0
    movne r0, #0
    push {r4, lr}
    bne .Lloc_001690
    ldr r0, [r0, #208]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0

@ File offset 0x1690.
.Lloc_001690:
    pop {r4, pc}

@ File offset 0x1694.
.type sub_001694, %function
sub_001694:
    push {r4, r5, r6, lr}
    cmp r1, #3
    ldr r5, .Lliteral_00175c
    mov r4, r0
    beq .Lloc_0016c4
    cmp r1, #4
    beq .Lloc_0016e4
    cmp r1, #5
    beq .Lloc_0016fc
    cmp r1, #6
    bne .Lloc_00174c
    b .Lloc_001734

@ File offset 0x16c4.
.Lloc_0016c4:
    mov r3, #0
    mov r0, r5
    mvn r2, #0
    mov r1, r3
    str r5, [r4, #172]
    bl import_veneer_0003c8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x16e4.
.Lloc_0016e4:
    ldr r0, .Lliteral_001760
    str r0, [r4, #172]
    bl import_veneer_0003d0
    nop {0}
    nop {0}
    b .Lloc_00174c

@ File offset 0x16fc.
.Lloc_0016fc:
    ldr r0, [r4, #172]
    mvn r1, #0
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001754
    ldr r0, [r4, #172]
    cmp r0, r5
    bne .Lloc_00174c
    ldr r0, [r4, #208]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    b .Lloc_00174c

@ File offset 0x1734.
.Lloc_001734:
    ldr r0, [r0, #172]
    bl import_veneer_0003e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001754
    bl import_veneer_0003e8

@ File offset 0x174c.
.Lloc_00174c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1754.
.Lloc_001754:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x175c.
.Lliteral_00175c:
    .word 0x0005001e

@ File offset 0x1760.
.Lliteral_001760:
    .word 0x00040001

@ File offset 0x1764.
.type sub_001764, %function
sub_001764:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x1768.
.type sub_001768, %function
sub_001768:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r5, r0
    mov r7, r2
    mov r4, r3
    ldr r6, [sp, #56]
    bl import_veneer_000180
    mov fp, r0
    mov r1, #1
    bl import_veneer_0001b8
    str r0, [sp, #12]
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001c0
    ldr r0, [r0]
    str r0, [sp, #8]
    ldr r0, .Lloc_001948
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #12]
    bl import_veneer_0001f0
    mov sl, r0
    mov r1, #1
    mov r0, fp
    bl import_veneer_000298
    mov r9, r0
    ldr r0, [r5, #196]
    mov r1, r6
    bl import_veneer_0003f0
    mov r6, r0
    mov r2, r0
    mov r1, #0
    mov r0, fp
    bl import_veneer_0003f8
    mov r2, #5
    mov r1, r9
    mov r0, fp
    bl import_veneer_000400
    add r0, r7, r4, lsl #5
    mov r2, r9
    ldr r1, [r0, #4]
    mov r0, fp
    bl import_veneer_000408
    mov r1, #0
    mov r0, r6
    bl import_veneer_000410
    mov r7, r0
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #113
    mov r1, sl
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, #7
    mov r0, fp
    bl import_veneer_000388
    mov r0, #0
    mov r8, #1
    mov r1, r0
    stm sp, {r0, r8}
    mov r3, #2
    mov r2, r7
    mov r0, fp
    bl import_veneer_000228
    mov r2, #3
    mov r1, r9
    mov r0, fp
    bl import_veneer_000400
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #109
    mov r1, sl
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, fp
    bl import_veneer_000408
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #111
    mov r1, sl
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, fp
    bl import_veneer_000408
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #115
    mov r1, sl
    bl import_veneer_000368
    mov r1, r0
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #39
    bl import_veneer_0001f8
    mov r7, r0
    mov r0, r6
    bl import_veneer_000418
    ldr r3, [r5, #184]
    mov r1, r0
    mov r2, r7
    mov r0, r3
    bl import_veneer_000200
    mov r0, r6
    bl import_veneer_000418
    ldr r2, .Lloc_00194c
    add r1, r4, r4, lsl #3
    add r1, r2, r1, lsl #3
    ldr r4, [r1, r0, lsl #2]
    mov r0, r5
    bl import_veneer_000180
    mov r3, #1
    mov r2, r4
    mov r1, r3
    str r8, [sp]
    bl import_veneer_000188
    add r0, sp, #8
    bl import_veneer_0002b0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1948.
.Lloc_001948:
    .fill 0x4, 1, 0x00

@ File offset 0x194c.
.Lloc_00194c:
    .fill 0x4, 1, 0x00

@ File offset 0x1950.
.type sub_001950, %function
sub_001950:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x1954.
.type sub_001954, %function
sub_001954:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    str r1, [r0, #188]
    bl import_veneer_000180
    mov r6, r0
    bl import_veneer_000420
    mov r7, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_000428
    mov r5, r0
    mov r0, r6
    bl import_veneer_000430
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    ldr ip, [r4, #188]
    mov r1, r0
    mov r3, r7
    mov r2, r5
    mov r0, ip
    bl import_veneer_000438
    ldr r0, [r4, #188]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000440
    ldr r0, [r4, #188]
    add sp, sp, #12
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000448

@ File offset 0x19d0.
.type sub_0019d0, %function
sub_0019d0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    cmp r0, #0
    beq .Lloc_0019f8
    bl import_veneer_000450
    cmp r0, #0
    movne r0, #0
    strne r0, [r4, #188]
    beq .Lloc_0019fc

@ File offset 0x19f8.
.Lloc_0019f8:
    mov r0, #1

@ File offset 0x19fc.
.Lloc_0019fc:
    pop {r4, pc}

@ File offset 0x1a00.
.type sub_001a00, %function
sub_001a00:
    push {r4, r5, r6, lr}
    mov r6, #0
    mov r4, r0
    strb r6, [r0, #216]
    ldr r0, [r0]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_001c04
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_001a68
    ldrb r1, [r4, #204]
    cmp r1, #0
    beq .Lloc_001a8c
    bl import_veneer_000458
    cmp r0, #0
    beq .Lloc_001c04
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_001a68
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #200]

@ File offset 0x1a68.
.Lloc_001a68:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_001b08
    ldrh r1, [r4, #214]
    cmp r1, #0
    beq .Lloc_001aa4
    cmp r1, #1
    beq .Lloc_001ad4
    b .Lloc_001c04

@ File offset 0x1a8c.
.Lloc_001a8c:
    ldr r0, [r4, #144]
    mov r1, #0
    bl import_veneer_000460
    mov r0, #1
    strb r0, [r4, #204]
    b .Lloc_001c04

@ File offset 0x1aa4.
.Lloc_001aa4:
    nop {0}
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_001c04
    ldr r0, [r4, #140]
    ldr r1, [r0, #4]
    ldr r0, [r4, #176]
    bl import_veneer_000470
    ldrh r0, [r4, #214]
    add r0, r0, #1
    strh r0, [r4, #214]

@ File offset 0x1ad4.
.Lloc_001ad4:
    ldr r0, [r4, #176]
    bl import_veneer_000478
    cmp r0, #0
    nop {0}
    beq .Lloc_001c04
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_001b04
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #176]

@ File offset 0x1b04.
.Lloc_001b04:
    strh r6, [r4, #214]

@ File offset 0x1b08.
.Lloc_001b08:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_001b40
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_001b40
    bl import_veneer_000480
    nop {0}
    nop {0}
    bl import_veneer_000488
    str r6, [r4, #184]

@ File offset 0x1b40.
.Lloc_001b40:
    mov r0, r4
    bl import_veneer_000180
    mov r5, r0
    nop {0}
    bl import_veneer_000490
    mov r0, r5
    nop {0}
    bl import_veneer_000498
    mov r0, r4
    nop {0}
    bl import_veneer_0004a0
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_001b8c
    bl import_veneer_0004a8
    nop {0}
    nop {0}
    bl import_veneer_000488
    str r6, [r4, #164]

@ File offset 0x1b8c.
.Lloc_001b8c:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_001ba8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #160]

@ File offset 0x1ba8.
.Lloc_001ba8:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_001bc4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #156]

@ File offset 0x1bc4.
.Lloc_001bc4:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_001be0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #152]

@ File offset 0x1be0.
.Lloc_001be0:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_001bfc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #196]

@ File offset 0x1bfc.
.Lloc_001bfc:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1c04.
.Lloc_001c04:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1c0c.
.type sub_001c0c, %function
sub_001c0c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #216]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_001c88
    mov r0, r4
    bl import_veneer_000180
    mov r7, #0
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #144]
    mov r3, r7
    mov r2, r5
    bl import_veneer_0004b0
    mov r0, r4
    bl import_veneer_000180
    strd r6, [sp]
    ldr r1, [r4, #144]
    mov r3, #1
    mov r2, r5
    bl import_veneer_0004b0
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_001c88
    strd r6, [sp]
    ldr r1, [r4, #144]
    mov r3, #1
    mov r2, r5
    bl import_veneer_0004b8

@ File offset 0x1c88.
.Lloc_001c88:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1c90.
.type sub_001c90, %function
sub_001c90:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    vpush {d8}
    sub sp, sp, #8
    add r0, sp, #40
    mov r7, r3
    vldmia r0, {s16-s17}
    mov r8, #0
    ldrh r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_001ce0
    cmp r0, #1
    beq .Lloc_001d74
    cmp r0, #2
    beq .Lloc_001de8
    cmp r0, #3
    bne .Lloc_001ecc
    b .Lloc_001e84

@ File offset 0x1ce0.
.Lloc_001ce0:
    ldrh r0, [r4, #214]
    cmp r0, #0
    beq .Lloc_001cf8
    cmp r0, #1
    bne .Lloc_001ecc
    b .Lloc_001d30

@ File offset 0x1cf8.
.Lloc_001cf8:
    ldr r0, [r4, #140]
    ldr r1, [r0, #4]
    mov r0, #528
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_001d20
    ldr r1, [r4, #140]
    ldr r1, [r1, #8]
    bl import_veneer_0004c0

@ File offset 0x1d20.
.Lloc_001d20:
    ldrh r2, [r4, #214]
    str r0, [r4, #196]
    add r0, r2, #1
    strh r0, [r4, #214]

@ File offset 0x1d30.
.Lloc_001d30:
    ldr r0, [r4, #140]
    ldr r1, [r4, #148]
    ldr r2, [r0, #4]
    ldr r0, [r4, #196]
    bl import_veneer_0004c8
    cmp r0, #0
    movne r0, r4
    strhne r8, [r4, #214]
    beq .Lloc_001ecc
    mov r3, r7
    mov r2, r6
    mov r1, r5
    vstmia sp, {s16-s17}
    bl sub_001194
    ldrh r0, [r4, #212]
    add r0, r0, #1
    strh r0, [r4, #212]

@ File offset 0x1d74.
.Lloc_001d74:
    ldrh r0, [r4, #214]
    cmp r0, #0
    beq .Lloc_001d8c
    cmp r0, #1
    bne .Lloc_001ecc
    b .Lloc_001dc4

@ File offset 0x1d8c.
.Lloc_001d8c:
    ldr r0, [r4, #140]
    ldr r1, [r0, #4]
    mov r0, #24
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    blne import_veneer_0004d0
    str r0, [r4, #184]
    ldr r1, [r4, #140]
    mov r2, #255
    bl import_veneer_0004d8
    ldrh r0, [r4, #214]
    add r0, r0, #1
    strh r0, [r4, #214]

@ File offset 0x1dc4.
.Lloc_001dc4:
    ldr r0, [r4, #184]
    bl import_veneer_0004e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001ecc
    strh r8, [r4, #214]
    ldrh r0, [r4, #212]
    add r0, r0, #1
    strh r0, [r4, #212]

@ File offset 0x1de8.
.Lloc_001de8:
    ldrh r0, [r4, #214]
    cmp r0, #0
    beq .Lloc_001e00
    cmp r0, #1
    bne .Lloc_001ecc
    b .Lloc_001e60

@ File offset 0x1e00.
.Lloc_001e00:
    ldr r0, [r4, #140]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000348
    movs ip, r0
    nop {0}
    beq .Lloc_001e38
    ldr r0, [r4, #140]
    str r8, [sp]
    mov r3, #6
    add r0, r0, #4
    ldm r0, {r1, r2}
    mov r0, ip
    bl import_veneer_0004e8

@ File offset 0x1e38.
.Lloc_001e38:
    mov r1, #0
    str r0, [r4, #176]
    bl import_veneer_0004f0
    ldr r0, [r4, #140]
    ldr r1, [r0, #4]
    ldr r0, [r4, #176]
    bl import_veneer_0004f8
    ldrh r0, [r4, #214]
    add r0, r0, #1
    strh r0, [r4, #214]

@ File offset 0x1e60.
.Lloc_001e60:
    ldr r0, [r4, #176]
    bl import_veneer_000500
    cmp r0, #0
    nop {0}
    beq .Lloc_001ecc
    strh r8, [r4, #214]
    ldrh r0, [r4, #212]
    add r0, r0, #1
    strh r0, [r4, #212]

@ File offset 0x1e84.
.Lloc_001e84:
    mov r0, r4
    bl sub_001534
    cmp r0, #0
    nop {0}
    beq .Lloc_001ecc
    mov r0, r4
    bl sub_0008c4
    mov r0, r4
    nop {0}
    bl sub_000d58
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000508
    strh r8, [r4, #212]
    add sp, sp, #8
    mov r0, #1
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1ecc.
.Lloc_001ecc:
    add sp, sp, #8
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1edc.
.type sub_001edc, %function
sub_001edc:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    bl import_veneer_000510
    ldrb r0, [r4, #180]
    cmp r0, #0
    bne .Lloc_001f58
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_001f58
    mov r1, #0
    bl import_veneer_000518
    cmp r0, #0
    beq .Lloc_001f58
    mov r0, r4
    bl import_veneer_000180
    mov r1, #0
    bl import_veneer_0001b8
    mov r1, #213
    bl import_veneer_000278
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    ldr ip, [r4, #176]
    mov r3, r0
    ldr r2, [r4, #148]
    mov r0, ip
    bl import_veneer_000520
    mov r1, #1
    strb r1, [r4, #180]

@ File offset 0x1f58.
.Lloc_001f58:
    ldr r0, [r4, #188]
    cmp r0, #0
    blne import_veneer_000528
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_001f7c
    add sp, sp, #16
    pop {r4, lr}
    b import_veneer_0003b0

@ File offset 0x1f7c.
.Lloc_001f7c:
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x1f84.
.type sub_001f84, %function
sub_001f84:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_forward_loaded_at_001f84, 0x8
#else
    ldr r0, [r0, #196]
    b import_veneer_0003f0
#endif

@ File offset 0x1f8c.
.type sub_001f8c, %function
sub_001f8c:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_call_sequence_value_at_001f8c, 0x34
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000180
    mov r6, r0
    mov r1, #0
    bl import_veneer_000298
    mov r5, r0
    mov r1, r0
    mov r2, r4
    mov r0, r6
    bl import_veneer_0005d8
    mov r0, r5
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1fc0.
.type sub_001fc0, %function
sub_001fc0:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_call_sequence_value_at_001fc0, 0x20
#else
    push {r3, lr}
    bl import_veneer_000180
    mov r1, #1
    mov r3, r1
    mov r2, #174
    str r1, [sp]
    bl import_veneer_000188
    pop {r3, pc}
#endif

@ File offset 0x1fe0.
.type sub_001fe0, %function
sub_001fe0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000180
    bl import_veneer_0005e0
    ldrb r1, [r4, #168]
    orrs r2, r1, r0
    moveq r0, #0
    beq .Lloc_002028
    cmp r1, #1
    cmpeq r0, #4
    movne r0, #1
    bne .Lloc_002028
    mov r3, #0
    ldr r0, .Lliteral_00202c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0003c8
    mov r0, #0

@ File offset 0x2028.
.Lloc_002028:
    pop {r4, pc}

@ File offset 0x202c.
.Lliteral_00202c:
    .word 0x0005000e

@ File offset 0x2030.
.type sub_002030, %function
sub_002030:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r1
    mov r7, r2
    mov r6, r3
    mov r5, r0
    bl import_veneer_000180
    mov r9, r0
    mov r1, #1
    bl import_veneer_000298
    cmp r4, #5
    mov r8, r0
    ldrcc pc, [pc, r4, lsl #2]
    b .Lloc_00210c

@ File offset 0x2064.
.Lloc_002064:
    .fill 0x4, 1, 0x00

@ File offset 0x2068.
.Lloc_002068:
    .fill 0x4, 1, 0x00

@ File offset 0x206c.
.Lloc_00206c:
    .fill 0x4, 1, 0x00

@ File offset 0x2070.
.Lloc_002070:
    .fill 0x4, 1, 0x00

@ File offset 0x2074.
.Lloc_002074:
    .fill 0x4, 1, 0x00

@ File offset 0x2078.
.type sub_002078, %function
sub_002078:
    ldr r2, [r5, #148]
    mov r1, #0
    mov r0, r9
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_00210c

@ File offset 0x2094.
.type sub_002094, %function
sub_002094:
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0003f8
    nop {0}
    nop {0}
    b .Lloc_00210c

@ File offset 0x20b0.
.type sub_0020b0, %function
sub_0020b0:
    ldr r2, [r5, #148]
    mov r1, #0
    mov r0, r9
    bl import_veneer_000208
    mov r2, r7
    mov r1, #1
    mov r0, r9
    bl import_veneer_0003f8
    nop {0}
    nop {0}
    b .Lloc_00210c

@ File offset 0x20dc.
.type sub_0020dc, %function
sub_0020dc:
    ldr r2, [r5, #148]
    mov r1, #0
    mov r0, r9
    bl import_veneer_000208
    mov r2, r7
    mov r1, #1
    mov r0, r9
    bl import_veneer_0003f8
    mov r2, r6
    mov r1, #2
    mov r0, r9
    bl import_veneer_0003f8

@ File offset 0x210c.
.Lloc_00210c:
    ldr r0, .Lloc_00214c
    mov r1, r8
    ldr r2, [r0, r4, lsl #2]
    mov r0, r9
    bl import_veneer_000400
    mov r1, r8
    mov r0, r9
    bl import_veneer_0005e8
    ldr r6, .Lloc_002150
    mov r2, #0
    mov r0, r9
    ldrb r1, [r6, r4]
    bl import_veneer_0005f0
    ldrb r0, [r6, r4]
    strb r0, [r5, #168]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x214c.
.Lloc_00214c:
    .fill 0x4, 1, 0x00

@ File offset 0x2150.
.Lloc_002150:
    .fill 0x4, 1, 0x00

@ File offset 0x2154.
.type sub_002154, %function
sub_002154:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    bl import_veneer_000180
    mov r6, r0
    mov r1, #1
    bl import_veneer_0001b8
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001c0
    ldr r0, [r0]
    mov r1, #160
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0001f0
    mov r1, r0
    mov r3, sp
    mov r2, #93
    mov r0, r5
    bl import_veneer_000368
    mov r1, r0
    mov r3, sp
    mov r2, #71
    mov r0, r5
    bl import_veneer_0002f0
    mov r1, r0
    mov r2, r4
    mov r0, r6
    bl import_veneer_0005f8
    mov r0, sp
    bl import_veneer_0002b0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x21d4.
.type sub_0021d4, %function
sub_0021d4:
    push {r4, lr}
    bl import_veneer_000180
    mov r4, r0
    mov r2, #174
    mov r1, #1
    bl import_veneer_000600
    cmp r0, #0
    beq .Lloc_002210
    mov r2, #175
    mov r1, #1
    mov r0, r4
    bl import_veneer_000600
    cmp r0, #0
    movne r0, #1
    bne .Lloc_002214

@ File offset 0x2210.
.Lloc_002210:
    mov r0, #0

@ File offset 0x2214.
.Lloc_002214:
    pop {r4, pc}

@ File offset 0x2218.
.type sub_002218, %function
sub_002218:
    ldr r1, [sp]
    mov r0, r0

@ File offset 0x2220.
.type sub_002220, %function
sub_002220:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000180
    mov r7, r0
    mov r1, #1
    bl import_veneer_000298
    mov r6, r0
    ldr r0, [r4, #196]
    mov r1, r5
    bl import_veneer_0003f0
    mov r5, r0
    bl import_veneer_000608
    cmp r0, #1
    mov r2, r0
    mov r9, #0
    mov r8, #1
    bhi .Lloc_002284
    mov r3, #17
    mov r2, #139
    mov r1, #1
    mov r0, r7
    bl import_veneer_000218
    b .Lloc_0022b0

@ File offset 0x2284.
.Lloc_002284:
    mov r3, #3
    mov r1, #0
    mov r0, r7
    str r8, [sp, #4]
    str r9, [sp]
    bl import_veneer_000228
    mov r3, #4
    mov r2, #139
    mov r1, #1
    mov r0, r7
    bl import_veneer_000210

@ File offset 0x22b0.
.Lloc_0022b0:
    mov r0, r5
    bl import_veneer_000610
    cmp r0, #0
    nop {0}
    beq .Lloc_0022e4
    mov r3, #17
    mov r2, #143
    mov r1, #1
    mov r0, r7
    bl import_veneer_000218
    nop {0}
    nop {0}
    b .Lloc_002320

@ File offset 0x22e4.
.Lloc_0022e4:
    mov r1, #4
    mov r0, r5
    bl import_veneer_000618
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, r7
    str r8, [sp, #4]
    str r9, [sp]
    bl import_veneer_000228
    mov r3, #4
    mov r2, #143
    mov r1, #1
    mov r0, r7
    bl import_veneer_000210

@ File offset 0x2320.
.Lloc_002320:
    mov r0, r5
    bl import_veneer_000620
    ldr r1, .Lloc_002398
    mov r3, #1
    ldr r2, [r1, r0, lsl #2]
    mov r1, r3
    mov r0, r7
    str r8, [sp]
    bl import_veneer_000188
    mov r0, r5
    nop {0}
    bl import_veneer_000418
    ldr r1, .Lloc_00239c
    mov r3, #1
    ldr r2, [r1, r0, lsl #2]
    mov r1, r3
    mov r0, r7
    str r8, [sp]
    bl import_veneer_000188
    ldr r0, [r4, #160]
    mov r2, r6
    mov r1, r5
    bl import_veneer_0002a0
    add sp, sp, #12
    mov r3, r6
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, #135
    mov r1, #1
    b import_veneer_0002a8

@ File offset 0x2398.
.Lloc_002398:
    .fill 0x4, 1, 0x00

@ File offset 0x239c.
.Lloc_00239c:
    .fill 0x4, 1, 0x00

@ File offset 0x23a0.
.type sub_0023a0, %function
sub_0023a0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r1
    mov r5, r0
    bl import_veneer_000180
    mov sl, r0
    mov r1, #0
    bl import_veneer_0001b8
    str r0, [sp, #12]
    mov r1, #0
    mov r0, sl
    bl import_veneer_0001c0
    ldr r0, [r0]
    mov r1, #1
    str r0, [sp, #8]
    mov r0, sl
    bl import_veneer_000298
    mov r9, r0
    ldr r0, .Lloc_002608
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #12]
    bl import_veneer_0001f0
    mov r6, r0
    ldr r0, [r5, #148]
    and r1, r4, #255
    bl import_veneer_000628
    movs r7, r0
    mov fp, #0
    mov r8, #1
    beq .Lloc_0025f8
    ldrb r1, [r6, #68]
    mov r2, r7
    mov r0, sl
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r6, #68]
    mov r1, #0
    bl import_veneer_0003f8
    mov r2, #5
    mov r1, r9
    mov r0, sl
    bl import_veneer_000400
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #255
    mov r1, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, sl
    bl import_veneer_000408
    ldr r2, .Lliteral_00260c
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r1, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, #6
    mov r0, sl
    bl import_veneer_000388
    ldr r2, .Lliteral_002610
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r1, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, #7
    mov r0, sl
    bl import_veneer_000388
    ldr r0, [r5, #148]
    and r1, r4, #255
    bl import_veneer_000630
    mov r2, r0
    mov r3, #2
    mov r1, #0
    mov r0, sl
    str r8, [sp, #4]
    str fp, [sp]
    bl import_veneer_000228
    mov r2, #3
    mov r1, r9
    mov r0, sl
    bl import_veneer_000400
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #260
    mov r1, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, sl
    bl import_veneer_000408
    ldr r0, [r5, #148]
    and r1, r4, #255
    bl import_veneer_000638
    mov r2, r0
    mov r3, #2
    mov r1, #0
    mov r0, sl
    str r8, [sp, #4]
    str fp, [sp]
    bl import_veneer_000228
    mov r2, #3
    mov r1, r9
    mov r0, sl
    bl import_veneer_000400
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #264
    mov r1, r6
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, sl
    bl import_veneer_000408
    ldr r0, [sp, #12]
    add r3, sp, #8
    orr r2, r8, r8, lsl #8
    mov r1, r6
    bl import_veneer_000368
    mov r1, r0
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #39
    bl import_veneer_0001f8
    mov r6, r0
    mov r0, r7
    bl import_veneer_000418
    ldr r3, [r5, #184]
    mov r1, r0
    mov r2, r6
    mov r0, r3
    bl import_veneer_000200
    mov r0, r7
    bl import_veneer_000418
    ldr r2, .Lloc_002614
    add r1, r4, r4, lsl #3
    add r1, r2, r1, lsl #3
    ldr r4, [r1, r0, lsl #2]
    mov r0, r5
    bl import_veneer_000180
    mov r3, #1
    mov r2, r4
    mov r1, #0
    str r8, [sp]
    bl import_veneer_000188

@ File offset 0x25e8.
.Lloc_0025e8:
    add r0, sp, #8
    bl import_veneer_0002b0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x25f8.
.Lloc_0025f8:
    ldrb r0, [r6, #68]
    and r0, r0, #254
    strb r0, [r6, #68]
    b .Lloc_0025e8

@ File offset 0x2608.
.Lloc_002608:
    .fill 0x4, 1, 0x00

@ File offset 0x260c.
.Lliteral_00260c:
    .word 0x00000102

@ File offset 0x2610.
.Lliteral_002610:
    .word 0x00000106

@ File offset 0x2614.
.Lloc_002614:
    .fill 0x4, 1, 0x00

@ File offset 0x2618.
.type sub_002618, %function
sub_002618:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    bl import_veneer_000180
    mov fp, r0
    ldr r0, [r4, #148]
    bl import_veneer_000640
    mov r5, r0
    ldr r0, [r4, #148]
    bl import_veneer_000648
    mov r1, r5
    bl import_veneer_000650
    ldr r0, [r4, #220]
    ldr r9, .Lloc_00283c
    cmp r0, #0
    ldr r0, [r4, #200]
    beq .Lloc_002724
    mov r1, #0
    bl import_veneer_000658
    mov r7, #0
    mov r5, r7
    mov sl, #1

@ File offset 0x266c.
.Lloc_00266c:
    add r8, r5, r5, lsl #1
    add r6, r9, r8, lsl #2
    ldrb r0, [r6, #1]
    bl import_veneer_000660
    mov r3, r0
    ldrh r2, [r6, #10]
    ldr r0, [r4, #200]
    mov r1, #0
    bl import_veneer_000668
    ldrb r1, [r9, r8, lsl #2]
    ldr r0, [r4, #148]
    bl import_veneer_000670
    mov r8, r0
    ldrh r2, [r6, #10]
    ldr r0, [r4, #200]
    mov r3, r8
    mov r1, #1
    bl import_veneer_000668
    cmp r8, #252
    nop {0}
    beq .Lloc_0027dc
    mov r3, #0
    ldrh r2, [r6, #8]
    mov r1, r3
    mov r0, fp
    bl import_veneer_000678
    mov r3, #0
    ldr r2, [r6, #4]
    mov r1, r3
    mov r0, fp
    bl import_veneer_0001d8

@ File offset 0x26e8.
.Lloc_0026e8:
    add r5, r5, #1
    cmp r5, #6
    add r7, r7, r8
    bcc .Lloc_00266c
    ldr r0, .Lliteral_002840
    ldr r3, .Lloc_002844
    cmp r0, r7
    ldr r0, [r4, #200]
    bhi .Lloc_002814
    ldr r2, .Lloc_002848
    ldr r1, .Lloc_00284c
    bl import_veneer_000680
    nop {0}
    nop {0}
    b .Lloc_002820

@ File offset 0x2724.
.Lloc_002724:
    mov r1, #1
    bl import_veneer_000658
    mov r5, #0

@ File offset 0x2730.
.Lloc_002730:
    ldr r0, [r4, #148]
    add r6, r5, r5, lsl #1
    ldrb r1, [r9, r6, lsl #2]
    cmp r1, #0
    beq .Lloc_0027c8
    bl import_veneer_000258

@ File offset 0x2748.
.Lloc_002748:
    ldr ip, [r4, #200]
    add r6, r9, r6, lsl #2
    mov r3, r0
    ldrh r2, [r6, #10]
    mov r1, #2
    mov r0, ip
    bl import_veneer_000668
    mov r3, #0
    ldrh r2, [r6, #8]
    mov r1, r3
    mov r0, fp
    bl import_veneer_000678
    mov r3, #0
    ldr r2, [r6, #4]
    mov r1, r3
    mov r0, fp
    bl import_veneer_0001d8
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_002730
    ldr r3, .Lloc_002844
    ldr r2, .Lloc_002850
    ldr r1, .Lloc_00284c
    ldr r0, [r4, #200]
    bl import_veneer_000680
    add sp, sp, #4
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r3, #1
    mov r2, #244
    mov r1, #0
    b import_veneer_0001d8

@ File offset 0x27c8.
.Lloc_0027c8:
    nop {0}
    bl import_veneer_000270
    nop {0}
    nop {0}
    b .Lloc_002748

@ File offset 0x27dc.
.Lloc_0027dc:
    str sl, [sp]
    ldrh r2, [r6, #8]
    mov r3, #1
    mov r1, #0
    mov r0, fp
    bl import_veneer_000188
    ldr r2, [r6, #4]
    mov r3, #1
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001d8
    nop {0}
    nop {0}
    b .Lloc_0026e8

@ File offset 0x2814.
.Lloc_002814:
    ldr r2, .Lloc_002850
    ldr r1, .Lloc_00284c
    bl import_veneer_000680

@ File offset 0x2820.
.Lloc_002820:
    add sp, sp, #4
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r3, #0
    mov r2, #244
    mov r1, r3
    b import_veneer_0001d8

@ File offset 0x283c.
.Lloc_00283c:
    .fill 0x4, 1, 0x00

@ File offset 0x2840.
.Lliteral_002840:
    .word 0x000001fe

@ Import RaderChart anonymous export (segment 3+0x48)
@ File offset 0x2844.
.Lloc_002844:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x78)
@ File offset 0x2848.
.Lloc_002848:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x58)
@ File offset 0x284c.
.Lloc_00284c:
    .fill 0x4, 1, 0x00

@ Import RaderChart anonymous export (segment 3+0x68)
@ File offset 0x2850.
.Lloc_002850:
    .fill 0x4, 1, 0x00

@ File offset 0x2854.
.type sub_002854, %function
sub_002854:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r7, r3
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000530
    ldr r3, .Lloc_0028fc
    mov r1, #0
    str r1, [r0, #152]
    add ip, r3, #156
    add r8, ip, #24
    str r3, [r0]
    str r8, [r0, #136]
    str r1, [r0, #156]
    add lr, r0, #128
    str r1, [r0, #160]
    add r2, r3, #120
    str r1, [r0, #164]
    stm lr, {r2, ip}
    add r2, r0, #140
    mov r4, r0
    stm r2, {r5, r6, r7}
    mov r2, #1
    strb r1, [r0, #168]
    str r1, [r4, #172]
    str r1, [r4, #176]
    strb r1, [r4, #180]
    str r1, [r4, #184]
    str r1, [r4, #188]
    str r1, [r4, #192]
    str r1, [r4, #196]
    str r1, [r4, #200]
    strb r1, [r4, #204]
    str r1, [r4, #208]
    strh r1, [r4, #212]
    strh r1, [r4, #214]
    strb r2, [r4, #216]
    str r1, [r4, #220]
    bl import_veneer_000538
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x28fc.
.Lloc_0028fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2900.
.type sub_002900, %function
sub_002900:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_release_result_at_002900, 0x10
#else
    push {r4, lr}
    bl import_veneer_000540
    pop {r4, lr}
    b import_veneer_000488
#endif

@ File offset 0x2910.
.type sub_002910, %function
sub_002910:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_forward_at_002910, 0x4
#else
    b import_veneer_000540
#endif

@ File offset 0x2914.
.type sub_002914, %function
sub_002914:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_call_sequence_value_at_002914, 0x2c
    .set .Lloc_00293c, sub_002914 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    bl import_veneer_000548
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00293c
    ldr r0, [r4, #76]
    bl import_veneer_000550
    mov r0, #0

@ File offset 0x293c.
.Lloc_00293c:
    pop {r4, pc}
#endif

@ File offset 0x2940.
.type sub_002940, %function
sub_002940:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_forward_loaded_at_002940, 0x8
#else
    ldr r0, [r0, #76]
    b import_veneer_000558
#endif

@ File offset 0x2948.
.type sub_002948, %function
sub_002948:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #132
    ldr r1, [r0, #36]
    mov r0, #312
    bl import_veneer_000348
    cmp r0, #0
    blne import_veneer_000560
    str r0, [r6, #76]
    ldr r1, .Lloc_002a34
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000398
    mov r7, #0
    mov r9, #1
    strb r7, [r0, #84]
    mov r5, r0
    mov r4, r7
    mov sl, #32
    mov r8, #4
    mov fp, #16
    strb r9, [r0, #85]

@ File offset 0x29a4.
.Lloc_0029a4:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r8, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r8, [sp, #16]
    str r8, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_000568
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0029a4
    str r7, [sp, #40]
    strb r9, [sp, #60]
    str r7, [sp, #68]
    str r7, [sp, #72]
    str r7, [sp, #44]
    strb r9, [sp, #88]
    str r7, [sp, #96]
    str r7, [sp, #100]
    strb r8, [sp, #32]
    bl import_veneer_000308
    nop {0}
    nop {0}
    bl import_veneer_0003a0
    str r0, [sp]
    ldr r0, [r6, #76]
    mov r3, #0
    add r2, r6, #40
    add r1, sp, #32
    bl import_veneer_000570
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2a34.
.Lloc_002a34:
    .fill 0x4, 1, 0x00

@ File offset 0x2a38.
.type sub_002a38, %function
sub_002a38:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_set_word_20, 8
#else
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0x2a40.
.type sub_002a40, %function
sub_002a40:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_002a60
    cmp r0, #1
    bne .Lloc_002af0
    b .Lloc_002aa8

@ File offset 0x2a60.
.Lloc_002a60:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_002a9c
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    bne .Lloc_002af0
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_002a9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0x2a9c.
.Lloc_002a9c:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x2aa8.
.Lloc_002aa8:
    ldr r0, [r4, #76]
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_002af0
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_002ad4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x2ad4.
.Lloc_002ad4:
    add r0, r4, #40
    bl import_veneer_000588
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_000590
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2af0.
.Lloc_002af0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2af8.
.type sub_002af8, %function
sub_002af8:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_call_and_return_at_002af8_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000598
    ldr r0, [r4, #76]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005a0
#endif

@ File offset 0x2b20.
.type sub_002b20, %function
sub_002b20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    cmp r0, #0
    beq .Lloc_002b44
    cmp r0, #1
    bne .Lloc_002c3c
    b .Lloc_002ba8

@ File offset 0x2b44.
.Lloc_002b44:
    mov r0, #5
    bl import_veneer_0005a8
    mov r5, r0
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #4096
    mvn r1, #1
    mov r0, r5
    bl import_veneer_0005b0
    str r0, [r4, #36]
    mov r1, #5242880
    mov r2, r5
    str r1, [sp]
    mov r3, #524288
    mov r1, r2
    add r0, r4, #40
    bl import_veneer_0005b8
    mov r0, r4
    nop {0}
    bl sub_002948
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x2ba8.
.Lloc_002ba8:
    ldr r0, [r4, #76]
    bl import_veneer_000550
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_0005c0
    cmp r0, #0
    nop {0}
    beq .Lloc_002c3c
    ldr r1, [r4, #36]
    mov r0, #24
    bl import_veneer_000348
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne import_veneer_0005c8
    str r0, [r4, #80]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #104
    bl import_veneer_000348
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_002c08
    bl sub_003ef0
    mov r5, r0

@ File offset 0x2c08.
.Lloc_002c08:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0005d0
    str r6, [r5, #20]
    str r5, [r4, #84]
    ldr r1, [r4, #32]
    ldr r3, [r4, #76]
    mov r0, r5
    add r2, r4, #40
    bl sub_003854
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2c3c.
.Lloc_002c3c:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2c48.
.type sub_002c48, %function
sub_002c48:
    push {r4, lr}
    bl import_veneer_000688
    ldr r1, .Lloc_002c80
    mov r4, #0
    str r1, [r0]
    str r4, [r0, #32]
    str r4, [r0, #36]!
    add r0, r0, #4
    bl import_veneer_000690
    sub r0, r0, #40
    str r4, [r0, #76]
    str r4, [r0, #80]
    str r4, [r0, #84]
    pop {r4, pc}

@ File offset 0x2c80.
.Lloc_002c80:
    .fill 0x4, 1, 0x00

@ File offset 0x2c84.
.type sub_002c84, %function
sub_002c84:
    ldr r1, .Lloc_002cc4
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000698
    sub r4, r0, #40
    ldr r0, .Lloc_002cc8
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_002cb8
    bl import_veneer_0006a0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2cb8.
.Lloc_002cb8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x2cc4.
.Lloc_002cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cc8.
.Lloc_002cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x2ccc.
.type sub_002ccc, %function
sub_002ccc:
    ldr r1, .Lloc_002d08
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000698
    sub r4, r0, #40
    ldr r0, .Lloc_002d0c
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_002d00
    bl import_veneer_0006a0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2d00.
.Lloc_002d00:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2d08.
.Lloc_002d08:
    .fill 0x4, 1, 0x00

@ File offset 0x2d0c.
.Lloc_002d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d10.
.type sub_002d10, %function
sub_002d10:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #72]
    mov r1, #1
    bl import_veneer_0006a8
    cmp r5, #0
    moveq r0, #1
    movne r0, #2
    strb r0, [r4, #76]
    pop {r4, r5, r6, pc}

@ File offset 0x2d3c.
.type sub_002d3c, %function
sub_002d3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    sub sp, sp, #8
    bl import_veneer_0006b0
    ldr r0, [r4, #4]
    mov r6, #0
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]
    b sub_003090

@ File offset 0x2d64.
.Lloc_002d64:
    .fill 0x4, 1, 0x00

@ File offset 0x2d68.
.Lloc_002d68:
    .fill 0x4, 1, 0x00

@ File offset 0x2d6c.
.Lloc_002d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d70.
.Lloc_002d70:
    .fill 0x4, 1, 0x00

@ File offset 0x2d74.
.Lloc_002d74:
    .fill 0x4, 1, 0x00

@ File offset 0x2d78.
.Lloc_002d78:
    .fill 0x4, 1, 0x00

@ File offset 0x2d7c.
.Lloc_002d7c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d80.
.Lloc_002d80:
    .fill 0x4, 1, 0x00

@ File offset 0x2d84.
.type sub_002d84, %function
sub_002d84:
    mov r0, r4
    bl sub_003240
    nop {0}
    nop {0}
    b sub_003090

@ File offset 0x2d98.
.type sub_002d98, %function
sub_002d98:
    mov r0, r4
    bl sub_0033a0
    nop {0}
    nop {0}
    b sub_003090

@ File offset 0x2dac.
.type sub_002dac, %function
sub_002dac:
    ldrh r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002dc4
    cmp r0, #1
    bne sub_003090
    b .Lloc_002dd8

@ File offset 0x2dc4.
.Lloc_002dc4:
    ldr r0, [r4, #68]
    bl sub_000820
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x2dd8.
.Lloc_002dd8:
    ldr r0, [r4, #68]
    bl sub_0021d4
    cmp r0, #0
    nop {0}
    beq sub_003090
    ldr r0, [r4, #68]
    mov r1, #0
    bl sub_002154
    ldr r0, [r4, #68]
    mov r1, #1
    bl import_veneer_000538
    mov r5, #1
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000328
    mov r1, r5
    nop {0}
    bl import_veneer_0006b8
    ldr r0, [r4, #80]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000440
    mov r0, #1
    strh r6, [r4, #96]
    str r0, [r4, #4]
    b sub_003090

@ File offset 0x2e4c.
.type sub_002e4c, %function
sub_002e4c:
    ldrh r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002e64
    cmp r0, #1
    bne sub_003090
    b .Lloc_002e84

@ File offset 0x2e64.
.Lloc_002e64:
    ldrh r2, [r4, #94]
    ldr r0, [r4, #68]
    mov r3, #0
    mov r1, #3
    bl sub_002030
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x2e84.
.Lloc_002e84:
    ldr r0, [r4, #68]
    bl sub_001fe0
    cmp r0, #0
    nop {0}
    bne sub_003090
    ldr r0, [r4, #88]
    bl import_veneer_000328
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_0006c0
    ldr r1, [r4, #36]
    ldr r0, [sp]
    strh r0, [r1, #8]
    vldr s0, [sp, #4]
    ldr r1, [r4, #36]
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    strh r0, [r1, #10]
    ldr r1, [r4, #36]
    ldrh r0, [r4, #94]
    strh r0, [r1, #14]
    ldr r1, [r4, #36]
    mov r0, #2
    strb r0, [r1, #12]
    mov r0, #7
    str r0, [r4, #4]
    strh r6, [r4, #96]
    b sub_003090

@ File offset 0x2ef4.
.type sub_002ef4, %function
sub_002ef4:
    ldrh r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002f14
    cmp r0, #1
    beq .Lloc_002f34
    cmp r0, #2
    bne sub_003090
    b .Lloc_002f88

@ File offset 0x2f14.
.Lloc_002f14:
    ldr r0, [r4, #36]
    ldrh r0, [r0, #14]
    strh r0, [r4, #94]
    ldr r0, [r4, #68]
    bl sub_001fc0
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x2f34.
.Lloc_002f34:
    ldr r0, [r4, #68]
    bl sub_0021d4
    cmp r0, #0
    nop {0}
    beq sub_003090
    ldr r0, [r4, #68]
    mov r1, #1
    bl sub_002154
    ldr r0, [r4, #36]
    ldrd r0, [r0]
    and r1, r1, #255
    bl import_veneer_000628
    ldr ip, [r4, #68]
    mov r3, r0
    ldrh r2, [r4, #94]
    mov r1, #4
    mov r0, ip
    bl sub_002030
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x2f88.
.Lloc_002f88:
    ldr r0, [r4, #68]
    bl sub_001fe0
    cmp r0, #0
    nop {0}
    bne sub_003090
    ldr r1, [r4, #36]
    ldrh r0, [r4, #94]
    strh r0, [r1, #14]
    ldr r1, [r4, #36]
    mov r0, #0
    strb r0, [r1, #12]
    mov r0, #7
    str r0, [r4, #4]
    strh r6, [r4, #96]
    b sub_003090

@ File offset 0x2fc4.
.type sub_002fc4, %function
sub_002fc4:
    mov r0, r4
    bl sub_00368c
    nop {0}
    nop {0}
    b sub_003090

@ File offset 0x2fd8.
.type sub_002fd8, %function
sub_002fd8:
    ldrh r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002ff0
    cmp r0, #1
    bne sub_003090
    b .Lloc_003058

@ File offset 0x2ff0.
.Lloc_002ff0:
    ldr r0, .Lloc_00309c
    ldr r0, [r0, #4]
    tst r0, #1
    bne .Lloc_003038
    ldr r0, .Lloc_0030a0
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003038
    ldr r0, .Lloc_0030a8
    vldr s0, .Lliteral_0030a4
    vldr s1, .Lliteral_0030ac
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_0030a0
    bl import_veneer_0006d0

@ File offset 0x3038.
.Lloc_003038:
    nop {0}
    bl import_veneer_0006d8
    ldr r2, .Lloc_0030a8
    mov r1, #4
    bl import_veneer_0006e0
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x3058.
.Lloc_003058:
    nop {0}
    bl import_veneer_0006d8
    mov r4, r0
    mov r1, #0
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    beq sub_003090
    mov r1, #1
    mov r0, r4
    bl import_veneer_0006e8
    cmp r0, #0
    movne r0, #2
    bne .Lloc_003094

@ File offset 0x3090.
.type sub_003090, %function
sub_003090:
    mov r0, #0

@ File offset 0x3094.
.Lloc_003094:
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x309c.
.Lloc_00309c:
    .fill 0x4, 1, 0x00

@ File offset 0x30a0.
.Lloc_0030a0:
    .fill 0x4, 1, 0x00

@ File offset 0x30a4.
.Lliteral_0030a4:
    .fill 0x4, 1, 0x00

@ File offset 0x30a8.
.Lloc_0030a8:
    .fill 0x4, 1, 0x00

@ File offset 0x30ac.
.Lliteral_0030ac:
    .word 0x437f0000

@ File offset 0x30b0.
.type sub_0030b0, %function
sub_0030b0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_0006f0
    mov r5, r0
    ldrh r0, [r4, #98]
    mov r7, #4
    mov r8, #255
    cmp r0, #6
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_003234

@ File offset 0x30e4.
.Lloc_0030e4:
    .fill 0x4, 1, 0x00

@ File offset 0x30e8.
.Lloc_0030e8:
    .fill 0x4, 1, 0x00

@ File offset 0x30ec.
.Lloc_0030ec:
    .fill 0x4, 1, 0x00

@ File offset 0x30f0.
.Lloc_0030f0:
    .fill 0x4, 1, 0x00

@ File offset 0x30f4.
.Lloc_0030f4:
    .fill 0x4, 1, 0x00

@ File offset 0x30f8.
.Lloc_0030f8:
    .fill 0x4, 1, 0x00

@ File offset 0x30fc.
.type sub_0030fc, %function
sub_0030fc:
    ldr r0, [r4, #40]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0006f8
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x3120.
.type sub_003120, %function
sub_003120:
    mov r0, r5
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_003234
    ldr r0, [r4, #40]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #52
    ldr r3, [r0, #8]
    mov r1, #110
    mov r0, r5
    bl import_veneer_000708
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x3164.
.type sub_003164, %function
sub_003164:
    add r0, r4, #52
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq .Lloc_003234
    ldr r0, [r4, #40]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #56
    ldr r3, [r0, #8]
    mov r1, #97
    mov r0, r5
    bl import_veneer_000708
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x31a8.
.type sub_0031a8, %function
sub_0031a8:
    add r0, r4, #56
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq .Lloc_003234
    ldr r0, [r4, #40]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #60
    ldr r3, [r0, #8]
    mov r1, #112
    mov r0, r5
    bl import_veneer_000708
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x31ec.
.type sub_0031ec, %function
sub_0031ec:
    add r0, r4, #60
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq .Lloc_003234
    ldr r0, [r4, #40]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000718
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x321c.
.type sub_00321c, %function
sub_00321c:
    mov r0, r5
    bl import_veneer_000720
    cmp r0, #0
    movne r0, #1
    strhne r6, [r4, #98]
    bne .Lloc_003238

@ File offset 0x3234.
.Lloc_003234:
    mov r0, #0

@ File offset 0x3238.
.Lloc_003238:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3240.
.type sub_003240, %function
sub_003240:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_003268
    cmp r0, #1
    beq .Lloc_00327c
    cmp r0, #2
    bne .Lloc_00335c
    b .Lloc_0032d4

@ File offset 0x3268.
.Lloc_003268:
    ldr r0, [r4, #68]
    mov r0, #1
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x327c.
.Lloc_00327c:
    ldr r0, [r4, #68]
    mov r0, #1
    cmp r0, #0
    nop {0}
    beq .Lloc_00335c
    ldr r0, [r4, #36]
    ldr r0, [r0, #4]
    cmp r0, #4
    beq .Lloc_0032b0
    ldr r0, [r4, #80]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000440

@ File offset 0x32b0.
.Lloc_0032b0:
    nop {0}
    bl import_veneer_0006d8
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000728
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x32d4.
.Lloc_0032d4:
    nop {0}
    bl import_veneer_0006d8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0006e8
    cmp r0, #0
    mov r6, #0
    beq .Lloc_00335c
    mov r1, #1
    mov r0, r5
    bl import_veneer_0006e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00335c
    ldr r0, [r4, #36]
    ldr r0, [r0, #4]
    cmp r0, #4
    ldr r0, [r4, #68]
    beq .Lloc_003360
    mov r1, #0
    bl import_veneer_000538
    mov r5, #0
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000328
    mov r1, r5
    nop {0}
    bl import_veneer_0006b8
    mov r0, #5
    str r0, [r4, #4]
    strh r6, [r4, #96]

@ File offset 0x335c.
.Lloc_00335c:
    pop {r4, r5, r6, pc}

@ File offset 0x3360.
.Lloc_003360:
    mov r1, #1
    bl import_veneer_000538
    mov r5, #1
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000328
    mov r1, r5
    nop {0}
    bl import_veneer_0006b8
    mov r0, #1
    str r0, [r4, #4]
    strh r6, [r4, #96]
    pop {r4, r5, r6, pc}

@ File offset 0x33a0.
.type sub_0033a0, %function
sub_0033a0:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #96]
    mov r5, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0034a4

@ File offset 0x33bc.
.Lloc_0033bc:
    .fill 0x4, 1, 0x00

@ File offset 0x33c0.
.Lloc_0033c0:
    .fill 0x4, 1, 0x00

@ File offset 0x33c4.
.Lloc_0033c4:
    .fill 0x4, 1, 0x00

@ File offset 0x33c8.
.Lloc_0033c8:
    .fill 0x4, 1, 0x00

@ File offset 0x33cc.
.Lloc_0033cc:
    .fill 0x4, 1, 0x00

@ File offset 0x33d0.
.type sub_0033d0, %function
sub_0033d0:
    ldr r0, [r4, #68]
    bl sub_001fc0
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x33e4.
.type sub_0033e4, %function
sub_0033e4:
    ldr r0, [r4, #68]
    bl sub_0021d4
    cmp r0, #0
    nop {0}
    beq .Lloc_0034a4
    ldr r0, [r4, #68]
    mov r1, #1
    bl sub_002154
    ldrh r2, [r4, #94]
    ldr r0, [r4, #68]
    mov r3, #0
    mov r1, #1
    bl sub_002030
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x3424.
.type sub_003424, %function
sub_003424:
    ldr r0, [r4, #68]
    bl sub_001fe0
    cmp r0, #0
    nop {0}
    bne .Lloc_0034a4
    strb r5, [r4, #76]
    ldr r0, [r4, #68]
    mov r1, #19
    bl sub_001f8c
    str r5, [sp]
    ldr ip, [r4, #72]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000730
    ldr r0, [r4, #68]
    mov r1, #20
    bl sub_001f8c
    str r5, [sp]
    ldr ip, [r4, #72]
    mov r1, r0
    mov r3, #0
    mov r2, #1
    mov r0, ip
    bl import_veneer_000730
    ldr r0, [r4, #72]
    mov r1, #0
    bl import_veneer_000738
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x34a4.
.Lloc_0034a4:
    pop {r3, r4, r5, pc}

@ File offset 0x34a8.
.type sub_0034a8, %function
sub_0034a8:
    ldrb r0, [r4, #76]
    cmp r0, #1
    beq .Lloc_0034cc
    cmp r0, #2
    bne .Lloc_0034a4
    mov r0, #3
    str r0, [r4, #4]
    strh r5, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x34cc.
.Lloc_0034cc:
    ldr r0, [r4, #36]
    ldr r0, [r0]
    bl import_veneer_000740
    cmp r0, #4
    nop {0}
    beq .Lloc_003518
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    ldrh r2, [r4, #94]
    ldr r0, [r4, #68]
    mov r3, #0
    mov r1, #2
    bl sub_002030
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x3518.
.Lloc_003518:
    mov r0, #4
    str r0, [r4, #4]
    strh r5, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x3528.
.type sub_003528, %function
sub_003528:
    ldr r0, [r4, #68]
    bl sub_001fe0
    cmp r0, #0
    nop {0}
    bne .Lloc_0034a4
    ldr r1, [r4, #36]
    ldrh r0, [r4, #94]
    strh r0, [r1, #14]
    ldr r1, [r4, #36]
    mov r0, #0
    strb r0, [r1, #12]
    mov r0, #7
    str r0, [r4, #4]
    strh r5, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x3564.
.type sub_003564, %function
sub_003564:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #98]
    ldr r6, .Lliteral_003688
    sub sp, sp, #24
    cmp r0, #0
    mov r5, #0
    beq .Lloc_0035bc
    cmp r0, #1
    beq .Lloc_0035e0
    cmp r0, #2
    beq .Lloc_003638
    cmp r0, #3
    beq .Lloc_003668
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000748

@ File offset 0x35b0.
.Lloc_0035b0:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x35bc.
.Lloc_0035bc:
    ldr r0, [r4, #40]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r6
    bl import_veneer_0006f8
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x35e0.
.Lloc_0035e0:
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_0035b0
    add r3, sp, #4
    ldr r0, [r4, #40]
    mov r2, #255
    mov r1, #128
    stm r3, {r1, r2}
    mov r1, #1
    str r1, [sp]
    str r5, [sp, #12]
    str r5, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r4, #48
    mov r1, #0
    mov r0, r6
    bl import_veneer_000708
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x3638.
.Lloc_003638:
    add r0, r4, #48
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq .Lloc_0035b0
    ldr r0, [r4, #40]
    ldr r1, [r0, #4]
    mov r0, r6
    bl import_veneer_000718
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x3668.
.Lloc_003668:
    mov r0, r6
    bl import_veneer_000720
    cmp r0, #0
    movne r0, #1
    strhne r5, [r4, #98]
    beq .Lloc_0035b0
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x3688.
.Lliteral_003688:
    .word 0x0000010e

@ File offset 0x368c.
.type sub_00368c, %function
sub_00368c:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrh r0, [r0, #96]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0036e0
    cmp r0, #1
    beq .Lloc_0036f4
    cmp r0, #2
    beq .Lloc_003734
    cmp r0, #3
    bne .Lloc_0036dc
    ldrb r0, [r4, #76]
    cmp r0, #1
    beq .Lloc_0037b8
    cmp r0, #2
    bne .Lloc_0036dc
    mov r0, #3
    str r0, [r4, #4]
    strh r5, [r4, #96]

@ File offset 0x36dc.
.Lloc_0036dc:
    pop {r3, r4, r5, pc}

@ File offset 0x36e0.
.Lloc_0036e0:
    ldr r0, [r4, #68]
    bl sub_001fc0
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x36f4.
.Lloc_0036f4:
    ldr r0, [r4, #68]
    bl sub_0021d4
    cmp r0, #0
    nop {0}
    beq .Lloc_0036dc
    ldr r0, [r4, #68]
    mov r1, #1
    bl sub_002154
    mov r3, #0
    ldr r0, [r4, #68]
    mov r2, r3
    mov r1, r3
    bl sub_002030
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]

@ File offset 0x3734.
.Lloc_003734:
    ldr r0, [r4, #68]
    bl sub_001fe0
    cmp r0, #0
    nop {0}
    bne .Lloc_0036dc
    strb r5, [r4, #76]
    ldr r0, [r4, #68]
    mov r1, #19
    bl sub_001f8c
    str r5, [sp]
    ldr ip, [r4, #72]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000730
    ldr r0, [r4, #68]
    mov r1, #20
    bl sub_001f8c
    str r5, [sp]
    ldr ip, [r4, #72]
    mov r1, r0
    mov r3, #0
    mov r2, #1
    mov r0, ip
    bl import_veneer_000730
    ldr r0, [r4, #72]
    mov r1, #0
    bl import_veneer_000738
    ldrh r0, [r4, #96]
    add r0, r0, #1
    strh r0, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x37b8.
.Lloc_0037b8:
    ldr r0, [r4, #36]
    mov r1, #0
    mov r2, #1
    strh r1, [r0, #14]
    ldr r0, [r4, #36]
    strb r2, [r0, #12]
    mov r0, #7
    str r0, [r4, #4]
    strh r5, [r4, #96]
    pop {r3, r4, r5, pc}

@ File offset 0x37e0.
.type sub_0037e0, %function
sub_0037e0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    mov r5, r1
    bl sub_001f84
    strh r0, [r4, #94]
    ldr r0, [r4, #68]
    mov r1, r5
    bl sub_002220
    ldr r0, [r4, #68]
    mov r1, #0
    bl import_veneer_000538
    mov r5, #0
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    bl import_veneer_000328
    mov r1, r5
    bl import_veneer_0006b8
    ldr r0, [r4, #80]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000440
    mov r1, #0
    mov r0, #2
    strh r1, [r4, #96]
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x3854.
.type sub_003854, %function
sub_003854:
    add r0, r0, #36
    stm r0, {r1, r2, r3}
    bx lr

@ File offset 0x3860.
.type sub_003860, %function
sub_003860:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0038a8
    bl import_veneer_000750
    cmp r0, #0
    beq .Lloc_0039d4
    ldr r0, [r4, #72]
    bl import_veneer_0001a0
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_0038a8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #72]

@ File offset 0x38a8.
.Lloc_0038a8:
    ldr r1, [r4, #88]
    cmp r1, #0
    beq .Lloc_0038d8
    ldr r0, [r4, #68]
    bl sub_000840
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0038d8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x38d8.
.Lloc_0038d8:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_00392c
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0039d8
    ldr r0, [r4, #68]
    bl sub_0019d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039d8
    ldr r0, [r4, #80]
    bl import_veneer_000760
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_00392c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]

@ File offset 0x392c.
.Lloc_00392c:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_003964
    bl sub_001a00
    cmp r0, #0
    nop {0}
    beq .Lloc_0039d4
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_003964
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #68]

@ File offset 0x3964.
.Lloc_003964:
    ldrb r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_003984
    bl import_veneer_000768
    nop {0}
    nop {0}
    bl import_veneer_000770
    strb r5, [r4, #92]

@ File offset 0x3984.
.Lloc_003984:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_0039a4
    bl import_veneer_000778
    nop {0}
    nop {0}
    bl import_veneer_000488
    str r5, [r4, #64]

@ File offset 0x39a4.
.Lloc_0039a4:
    ldr r0, [r4, #60]
    bl import_veneer_0006a0
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0006a0
    ldr r0, [r4, #52]
    nop {0}
    bl import_veneer_0006a0
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_0006a0
    mov r0, #2

@ File offset 0x39d4.
.Lloc_0039d4:
    pop {r4, r5, r6, pc}

@ File offset 0x39d8.
.Lloc_0039d8:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x39e0.
.type sub_0039e0, %function
sub_0039e0:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_forward_loaded_at_0039e0, 0x8
#else
    ldr r0, [r0, #68]
    b import_veneer_000780
#endif

@ File offset 0x39e8.
.type sub_0039e8, %function
sub_0039e8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #1
    cmp r0, #7
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_003dbc

@ File offset 0x3a0c.
.Lloc_003a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a10.
.Lloc_003a10:
    .fill 0x4, 1, 0x00

@ File offset 0x3a14.
.Lloc_003a14:
    .fill 0x4, 1, 0x00

@ File offset 0x3a18.
.Lloc_003a18:
    .fill 0x4, 1, 0x00

@ File offset 0x3a1c.
.Lloc_003a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a20.
.Lloc_003a20:
    .fill 0x4, 1, 0x00

@ File offset 0x3a24.
.Lloc_003a24:
    .fill 0x4, 1, 0x00

@ File offset 0x3a28.
.type sub_003a28, %function
sub_003a28:
    ldr r0, .Lloc_003dac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a70
    ldr r0, .Lloc_003dac
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003a70
    ldr r0, .Lloc_003db4
    vldr s0, .Lliteral_003db0
    vldr s1, .Lliteral_003db8
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_003dac
    bl import_veneer_0006d0

@ File offset 0x3a70.
.Lloc_003a70:
    nop {0}
    bl import_veneer_0006d8
    ldr r2, .Lloc_003db4
    mov r1, #4
    bl import_veneer_0006e0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3a90.
.type sub_003a90, %function
sub_003a90:
    mov r0, r4
    bl sub_003564
    cmp r0, #0
    nop {0}
    beq .Lloc_003dbc
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3ab0.
.type sub_003ab0, %function
sub_003ab0:
    mov r0, r4
    bl sub_0030b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003dbc
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3ad0.
.type sub_003ad0, %function
sub_003ad0:
    ldrh r0, [r4, #98]
    cmp r0, #0
    beq .Lloc_003ae8
    cmp r0, #1
    bne .Lloc_003dbc
    b .Lloc_003b30

@ File offset 0x3ae8.
.Lloc_003ae8:
    ldr r0, [r4, #40]
    ldr r1, [r0, #4]
    mov r0, #28
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_003b14
    ldr r1, [r4, #40]
    mov r2, #10
    ldr r1, [r1, #8]
    bl import_veneer_000788

@ File offset 0x3b14.
.Lloc_003b14:
    str r0, [r4, #64]
    ldr r1, [r4, #40]
    ldr r1, [r1, #8]
    bl import_veneer_000790
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x3b30.
.Lloc_003b30:
    ldr r0, [r4, #64]
    bl import_veneer_000798
    cmp r0, #0
    nop {0}
    beq .Lloc_003dbc
    strh r6, [r4, #98]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3b54.
.type sub_003b54, %function
sub_003b54:
    ldrh r0, [r4, #98]
    cmp r0, #0
    beq .Lloc_003b6c
    cmp r0, #1
    bne .Lloc_003dbc
    b .Lloc_003b9c

@ File offset 0x3b6c.
.Lloc_003b6c:
    nop {0}
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    bne .Lloc_003bcc
    ldr r0, [r4, #40]
    ldrd r0, [r0, #4]
    bl import_veneer_0007a8
    strb r5, [r4, #92]
    ldrh r0, [r4, #98]
    add r0, r0, #1
    strh r0, [r4, #98]

@ File offset 0x3b9c.
.Lloc_003b9c:
    nop {0}
    bl import_veneer_0007b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003dbc
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    bl import_veneer_0007b8
    nop {0}
    nop {0}
    bl import_veneer_0007c0
    strh r6, [r4, #98]

@ File offset 0x3bcc.
.Lloc_003bcc:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3bd8.
.type sub_003bd8, %function
sub_003bd8:
    ldrh r0, [r4, #98]
    cmp r0, #0
    beq .Lloc_003bf0
    cmp r0, #1
    bne .Lloc_003dbc
    b .Lloc_003c30

@ File offset 0x3bf0.
.Lloc_003bf0:
    ldr r0, [r4, #40]
    ldr r1, [r0, #4]
    mov r0, #224
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_003c20
    ldr r1, [r4, #36]
    ldr r3, [r1]
    add r1, r4, #40
    ldm r1, {r1, r2}
    bl sub_002854

@ File offset 0x3c20.
.Lloc_003c20:
    ldrh r2, [r4, #98]
    str r0, [r4, #68]
    add r0, r2, #1
    strh r0, [r4, #98]

@ File offset 0x3c30.
.Lloc_003c30:
    ldrd r0, [r4, #60]
    strd r0, [sp]
    add r1, r4, #48
    ldr r0, [r4, #68]
    ldm r1, {r1, r2, r3}
    bl sub_001c90
    cmp r0, #0
    nop {0}
    beq .Lloc_003dbc
    ldr r0, [r4, #68]
    add r1, r4, #32
    str r1, [r0, #208]
    strh r6, [r4, #98]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3c70.
.type sub_003c70, %function
sub_003c70:
    ldrh r0, [r4, #98]
    cmp r0, #0
    beq .Lloc_003c88
    cmp r0, #1
    bne .Lloc_003dbc
    b .Lloc_003cc0

@ File offset 0x3c88.
.Lloc_003c88:
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_003cb0
    ldr r1, [r4, #40]
    add r2, r4, #84
    bl import_veneer_0007c8

@ File offset 0x3cb0.
.Lloc_003cb0:
    ldrh r2, [r4, #98]
    str r0, [r4, #80]
    add r0, r2, #1
    strh r0, [r4, #98]

@ File offset 0x3cc0.
.Lloc_003cc0:
    ldr r0, [r4, #80]
    bl import_veneer_0007d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003dbc
    ldr r0, [r4, #68]
    ldr r1, [r4, #80]
    bl sub_001954
    strh r6, [r4, #98]
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #152
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_003d0c
    ldr r1, [r4, #40]
    mov r2, #0
    bl import_veneer_0007d8

@ File offset 0x3d0c.
.Lloc_003d0c:
    add r1, r4, #28
    str r0, [r4, #88]
    bl import_veneer_0007e0
    ldr r2, [r4, #36]
    ldr r0, [r4, #68]
    ldr r1, [r4, #88]
    ldrh r3, [r2, #10]
    ldrh r2, [r2, #8]
    bl sub_000e64
    mov r6, #0
    ldr r0, [r4, #88]
    mov r1, r6
    bl import_veneer_000538
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000328
    mov r1, r6
    nop {0}
    bl import_veneer_0006b8
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]
    mov r0, #348
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_003d88
    add r1, r4, #40
    str r5, [sp]
    ldm r1, {r1, r2}
    ldr r3, [r4, #84]
    bl import_veneer_0007e8

@ File offset 0x3d88.
.Lloc_003d88:
    add r1, r4, #24
    str r0, [r4, #72]
    bl import_veneer_0007f0
    ldrd r0, [r4, #68]
    nop {0}
    bl import_veneer_000340
    add sp, sp, #8
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x3dac.
.Lloc_003dac:
    .fill 0x4, 1, 0x00

@ File offset 0x3db0.
.Lliteral_003db0:
    .fill 0x4, 1, 0x00

@ File offset 0x3db4.
.Lloc_003db4:
    .fill 0x4, 1, 0x00

@ File offset 0x3db8.
.Lliteral_003db8:
    .word 0x437f0000

@ File offset 0x3dbc.
.Lloc_003dbc:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3dc8.
.type sub_003dc8, %function
sub_003dc8:
    cmp r1, #0
    bxne lr
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    mov r1, #0
    bl import_veneer_000538
    mov r5, #0
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    bl import_veneer_000328
    mov r1, r5
    bl import_veneer_0006b8
    ldr r0, [r4, #80]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000440
    mov r1, #0
    mov r0, #6
    strh r1, [r4, #96]
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x3e28.
.type sub_003e28, %function
sub_003e28:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #36]
    ldr r0, [r0]
    bl import_veneer_000740
    cmp r0, #4
    mov r6, r0
    ldr r0, [r5, #36]
    beq .Lloc_003ec4
    and r1, r6, #255
    ldr r0, [r0]
    bl import_veneer_000628
    cmp r0, #0
    beq .Lloc_003ea0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000748
    mov r4, #0

@ File offset 0x3e78.
.Lloc_003e78:
    ldr r0, [r5, #36]
    and r1, r4, #255
    ldr r0, [r0]
    bl import_veneer_000628
    cmp r0, #0
    nop {0}
    beq .Lloc_003ee8
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_003e78

@ File offset 0x3ea0.
.Lloc_003ea0:
    ldr r0, [r5, #36]
    ldrh r2, [r5, #94]
    and r1, r6, #255
    ldr r0, [r0]
    bl import_veneer_0007f8
    ldr r0, [r5, #68]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b sub_0023a0

@ File offset 0x3ec4.
.Lloc_003ec4:
    ldr r6, [r0, #4]
    cmp r6, #4
    bcc .Lloc_003ea0
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000748

@ File offset 0x3ee8.
.Lloc_003ee8:
    mov r6, r4
    b .Lloc_003ea0

@ File offset 0x3ef0.
.type sub_003ef0, %function
sub_003ef0:
    ldr ip, .Lloc_003f90
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    strb r0, [r4, #8]
    add r1, ip, #80
    str r0, [r4, #36]
    add r2, ip, #64
    str r1, [r4, #32]
    add r3, ip, #52
    str r2, [r4, #28]
    str r3, [r4, #24]
    str ip, [r4]
    str r0, [r4, #40]
    str r0, [r4, #44]
    str r0, [r4, #48]
    str r0, [r4, #52]
    str r0, [r4, #56]
    str r0, [r4, #60]
    str r0, [r4, #64]
    str r0, [r4, #68]
    str r0, [r4, #72]
    strb r0, [r4, #76]
    str r0, [r4, #80]
    str r0, [r4, #84]
    str r0, [r4, #88]
    strb r0, [r4, #92]
    strh r0, [r4, #94]
    strh r0, [r4, #96]
    strh r0, [r4, #98]
    bl import_veneer_000800
    mov r5, r0
    bl import_veneer_000808
    strb r0, [r4, #100]
    mov r1, #1
    mov r0, r5
    bl import_veneer_000810
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3f90.
.Lloc_003f90:
    .fill 0x4, 1, 0x00

@ File offset 0x3f94.
.type sub_003f94, %function
sub_003f94:
    ldr r3, .Lloc_003fd0
    push {r4, lr}
    mov r4, r0
    add r2, r3, #52
    str r2, [r4, #24]
    add r0, r3, #64
    add r1, r3, #80
    str r3, [r4]
    strd r0, [r4, #28]
    bl import_veneer_000800
    ldrsb r1, [r4, #100]
    bl import_veneer_000810
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x3fd0.
.Lloc_003fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fd4.
.type sub_003fd4, %function
sub_003fd4:
    ldr r1, .Lloc_004010
    push {r4, lr}
    mov r4, r0
    add r2, r1, #52
    add ip, r4, #28
    str r1, [r4]
    add r0, r2, #12
    add r3, r2, #28
    str r2, [r4, #24]
    stm ip, {r0, r3}
    bl import_veneer_000800
    ldrsb r1, [r4, #100]
    bl import_veneer_000810
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4010.
.Lloc_004010:
    .fill 0x4, 1, 0x00

@ File offset 0x4014.
.type sub_004014, %function
sub_004014:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x401c.
.type sub_00401c, %function
sub_00401c:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_return_1_at_00401c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4024.
.type sub_004024, %function
sub_004024:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_return_1_at_00401c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x402c.
.type sub_00402c, %function
sub_00402c:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4030.
.type sub_004030, %function
sub_004030:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4034.
.type sub_004034, %function
sub_004034:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4038.
.type sub_004038, %function
sub_004038:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x403c.
.type sub_00403c, %function
sub_00403c:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4040.
.type sub_004040, %function
sub_004040:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4044.
.type sub_004044, %function
sub_004044:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4048.
.type sub_004048, %function
sub_004048:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x404c.
.type sub_00404c, %function
sub_00404c:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4050.
.type sub_004050, %function
sub_004050:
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

@ File offset 0x4080.
.type sub_004080, %function
sub_004080:
    vldr s0, .Lliteral_00409c
    vldr s1, .Lliteral_0040a0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x409c.
.Lliteral_00409c:
    .fill 0x4, 1, 0x00

@ File offset 0x40a0.
.Lliteral_0040a0:
    .word 0x3f800000

@ File offset 0x40a4.
.type sub_0040a4, %function
sub_0040a4:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x40a8.
.type sub_0040a8, %function
sub_0040a8:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x40ac.
.type sub_0040ac, %function
sub_0040ac:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0040e0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0040d4
    bl import_veneer_0006a0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x40d4.
.Lloc_0040d4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x40e0.
.Lloc_0040e0:
    .fill 0x4, 1, 0x00

@ File offset 0x40e4.
.type sub_0040e4, %function
sub_0040e4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_004114
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00410c
    bl import_veneer_0006a0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x410c.
.Lloc_00410c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4114.
.Lloc_004114:
    .fill 0x4, 1, 0x00

@ File offset 0x4118.
.type sub_004118, %function
sub_004118:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_return_0_at_004118, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4120.
.type sub_004120, %function
sub_004120:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_return_1_at_00401c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4128.
.type sub_004128, %function
sub_004128:
    push {r4, lr}
    sub r4, r0, #128
    mov r0, r1
    mov r2, #0
    mov r1, #128
    bl import_veneer_0001b0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_004164
    ldr r0, [r4, #220]
    eor r0, r0, #1
    str r0, [r4, #220]
    mov r0, r4
    bl sub_002618
    mov r0, #0

@ File offset 0x4164.
.Lloc_004164:
    pop {r4, pc}

@ File offset 0x4168.
.type sub_004168, %function
sub_004168:
    cmp r1, #0
    sub r0, r0, #128
    movne r0, #0
    push {r4, lr}
    bne .Lloc_004194
    ldr r0, [r0, #208]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0

@ File offset 0x4194.
.Lloc_004194:
    pop {r4, pc}

@ File offset 0x4198.
.type sub_004198, %function
sub_004198:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x419c.
.type sub_00419c, %function
sub_00419c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    sub r4, r0, #132
    mov r7, r2
    mov r5, r3
    ldr r6, [sp, #56]
    mov r0, r4
    bl import_veneer_000180
    mov fp, r0
    mov r1, #1
    bl import_veneer_0001b8
    str r0, [sp, #12]
    mov r1, #0
    mov r0, fp
    bl import_veneer_0001c0
    ldr r0, [r0]
    str r0, [sp, #8]
    ldr r0, .Lloc_004380
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [sp, #12]
    bl import_veneer_0001f0
    mov sl, r0
    mov r1, #1
    mov r0, fp
    bl import_veneer_000298
    mov r9, r0
    ldr r0, [r4, #196]
    mov r1, r6
    bl import_veneer_0003f0
    mov r6, r0
    mov r2, r0
    mov r1, #0
    mov r0, fp
    bl import_veneer_0003f8
    mov r2, #5
    mov r1, r9
    mov r0, fp
    bl import_veneer_000400
    add r0, r7, r5, lsl #5
    mov r2, r9
    ldr r1, [r0, #4]
    mov r0, fp
    bl import_veneer_000408
    mov r1, #0
    mov r0, r6
    bl import_veneer_000410
    mov r7, r0
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #113
    mov r1, sl
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, #7
    mov r0, fp
    bl import_veneer_000388
    mov r0, #0
    mov r8, #1
    mov r1, r0
    stm sp, {r0, r8}
    mov r3, #2
    mov r2, r7
    mov r0, fp
    bl import_veneer_000228
    mov r2, #3
    mov r1, r9
    mov r0, fp
    bl import_veneer_000400
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #109
    mov r1, sl
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, fp
    bl import_veneer_000408
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #111
    mov r1, sl
    bl import_veneer_0002e8
    mov r1, r0
    mov r2, r9
    mov r0, fp
    bl import_veneer_000408
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #115
    mov r1, sl
    bl import_veneer_000368
    mov r1, r0
    ldr r0, [sp, #12]
    add r3, sp, #8
    mov r2, #39
    bl import_veneer_0001f8
    mov r7, r0
    mov r0, r6
    bl import_veneer_000418
    ldr r3, [r4, #184]
    mov r1, r0
    mov r2, r7
    mov r0, r3
    bl import_veneer_000200
    mov r0, r6
    bl import_veneer_000418
    ldr r2, .Lloc_004384
    add r1, r5, r5, lsl #3
    add r1, r2, r1, lsl #3
    ldr r5, [r1, r0, lsl #2]
    mov r0, r4
    bl import_veneer_000180
    mov r3, #1
    mov r2, r5
    mov r1, r3
    str r8, [sp]
    bl import_veneer_000188
    add r0, sp, #8
    bl import_veneer_0002b0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4380.
.Lloc_004380:
    .fill 0x4, 1, 0x00

@ File offset 0x4384.
.Lloc_004384:
    .fill 0x4, 1, 0x00

@ File offset 0x4388.
.type sub_004388, %function
sub_004388:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_bound_reference_at_004388_uint32, 0xc
#else
    ldr r1, [sp]
    sub r0, r0, #132
    b sub_002220
#endif

@ File offset 0x4394.
.type sub_004394, %function
sub_004394:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_empty_callback_at_001764, 4
#else
    bx lr
#endif

@ File offset 0x4398.
.type sub_004398, %function
sub_004398:
    push {r4, r5, r6, lr}
    cmp r1, #3
    ldr r5, .Lliteral_004460
    sub r4, r0, #136
    beq .Lloc_0043c8
    cmp r1, #4
    beq .Lloc_0043ec
    cmp r1, #5
    beq .Lloc_004400
    cmp r1, #6
    bne .Lloc_0043f8
    b .Lloc_004440

@ File offset 0x43c8.
.Lloc_0043c8:
    mov r3, #0
    mov r0, r5
    mvn r2, #0
    mov r1, r3
    str r5, [r4, #172]
    bl import_veneer_0003c8
    nop {0}
    nop {0}
    b .Lloc_0043f8

@ File offset 0x43ec.
.Lloc_0043ec:
    ldr r0, .Lliteral_004464
    str r0, [r4, #172]
    bl import_veneer_0003d0

@ File offset 0x43f8.
.Lloc_0043f8:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4400.
.Lloc_004400:
    ldr r0, [r4, #172]
    mvn r1, #0
    bl import_veneer_0003d8
    cmp r0, #0
    nop {0}
    beq .Lloc_004438
    ldr r0, [r4, #172]
    cmp r0, r5
    bne .Lloc_0043f8
    ldr r0, [r4, #208]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    b .Lloc_0043f8

@ File offset 0x4438.
.Lloc_004438:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4440.
.Lloc_004440:
    ldr r0, [r4, #172]
    bl import_veneer_0003e0
    cmp r0, #0
    nop {0}
    beq .Lloc_004438
    bl import_veneer_0003e8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4460.
.Lliteral_004460:
    .word 0x0005001e

@ File offset 0x4464.
.Lliteral_004464:
    .word 0x00040001

@ File offset 0x4468.
.type sub_004468, %function
sub_004468:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    mov r5, r1
    ldr r0, [r0, #48]
    mov r1, #1
    bl import_veneer_0006a8
    cmp r5, #0
    moveq r0, #1
    movne r0, #2
    strb r0, [r4, #76]
    pop {r4, r5, r6, pc}

@ File offset 0x4494.
.type sub_004494, %function
sub_004494:
    push {r4, r5, r6, lr}
    sub r4, r0, #28
    ldr r0, [r0, #40]
    mov r5, r1
    bl sub_001f84
    strh r0, [r4, #94]
    ldr r0, [r4, #68]
    mov r1, r5
    bl sub_002220
    ldr r0, [r4, #68]
    mov r1, #0
    bl import_veneer_000538
    mov r5, #0
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    bl import_veneer_000328
    mov r1, r5
    bl import_veneer_0006b8
    ldr r0, [r4, #80]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000440
    mov r0, #2
    mov r1, #0
    str r0, [r4, #4]
    strh r1, [r4, #96]
    pop {r4, r5, r6, pc}

@ File offset 0x4508.
.type sub_004508, %function
sub_004508:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r4, r0, #32
    bne .Lloc_004564
    ldr r0, [r4, #68]
    mov r1, #0
    bl import_veneer_000538
    mov r5, #0
    ldr r0, [r4, #88]
    mov r1, r5
    bl import_veneer_000538
    ldr r0, [r4, #88]
    bl import_veneer_000328
    mov r1, r5
    bl import_veneer_0006b8
    ldr r0, [r4, #80]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000440
    mov r1, #0
    mov r0, #6
    strh r1, [r4, #96]
    str r0, [r4, #4]

@ File offset 0x4564.
.Lloc_004564:
    pop {r4, r5, r6, pc}

@ File offset 0x4568.
.type sub_004568, %function
sub_004568:
    push {r4, r5, r6, lr}
    sub r5, r0, #32
    ldr r0, [r0, #4]
    ldr r0, [r0]
    bl import_veneer_000740
    cmp r0, #4
    mov r6, r0
    ldr r0, [r5, #36]
    beq .Lloc_004604
    and r1, r6, #255
    ldr r0, [r0]
    bl import_veneer_000628
    cmp r0, #0
    beq .Lloc_0045e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000748
    mov r4, #0

@ File offset 0x45b8.
.Lloc_0045b8:
    ldr r0, [r5, #36]
    and r1, r4, #255
    ldr r0, [r0]
    bl import_veneer_000628
    cmp r0, #0
    nop {0}
    beq .Lloc_004628
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0045b8

@ File offset 0x45e0.
.Lloc_0045e0:
    ldr r0, [r5, #36]
    ldrh r2, [r5, #94]
    and r1, r6, #255
    ldr r0, [r0]
    bl import_veneer_0007f8
    ldr r0, [r5, #68]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b sub_0023a0

@ File offset 0x4604.
.Lloc_004604:
    ldr r6, [r0, #4]
    cmp r6, #4
    bcc .Lloc_0045e0
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000748

@ File offset 0x4628.
.Lloc_004628:
    mov r6, r4
    b .Lloc_0045e0

@ File offset 0x4630.
.type sub_004630, %function
sub_004630:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_initialize_scenegraph_at_004630, 0x2c0
    .set .Lloc_004694, sub_004630 + 0x64
    .set .Lloc_0046c4, sub_004630 + 0x94
    .set .Lloc_0046ec, sub_004630 + 0xbc
    .set .Lloc_004740, sub_004630 + 0x110
    .set .Lloc_004770, sub_004630 + 0x140
    .set .Lloc_004798, sub_004630 + 0x168
    .set .Lloc_0047ec, sub_004630 + 0x1bc
    .set .Lloc_00481c, sub_004630 + 0x1ec
    .set .Lloc_00484c, sub_004630 + 0x21c
    .set .Lliteral_004854, sub_004630 + 0x224
    .set .Lliteral_004858, sub_004630 + 0x228
    .set .Lloc_00485c, sub_004630 + 0x22c
    .set .Lloc_004860, sub_004630 + 0x230
    .set .Lloc_004864, sub_004630 + 0x234
    .set .Lloc_004868, sub_004630 + 0x238
    .set .Ldata_00486c, sub_004630 + 0x23c
    .set .Lloc_00487c, sub_004630 + 0x24c
    .set .Lloc_004880, sub_004630 + 0x250
    .set .Lloc_004884, sub_004630 + 0x254
    .set .Lloc_004888, sub_004630 + 0x258
    .set .Ldata_00488c, sub_004630 + 0x25c
    .set .Lloc_0048a8, sub_004630 + 0x278
    .set .Lloc_0048ac, sub_004630 + 0x27c
    .set .Lloc_0048b0, sub_004630 + 0x280
    .set .Lloc_0048b4, sub_004630 + 0x284
    .set .Ldata_0048b8, sub_004630 + 0x288
    .set .Lloc_0048ec, sub_004630 + 0x2bc
#else
    ldr r0, .Lloc_00485c
    vldr s0, .Lliteral_004854
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004860
    ldr r4, .Lliteral_004858
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046ec
    ldr r0, .Lloc_004860
    bl import_veneer_0006c8
    cmp r0, #0
    beq .Lloc_0046ec
    ldr r0, .Lloc_004864
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046c4
    ldr r0, .Lloc_004864
    bl import_veneer_0006c8
    cmp r0, #0
    beq .Lloc_0046c4
    ldr r1, .Lloc_004868
    add r0, pc, #472  @ .Ldata_00486c
    str r4, [r1]

@ File offset 0x4694.
.Lloc_004694:
    ldr r2, [r1]
    ldr r3, .Lliteral_004858
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004694
    ldr r0, .Lloc_004864
    bl import_veneer_0006d0

@ File offset 0x46c4.
.Lloc_0046c4:
    ldr r0, .Lloc_004868
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_00487c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004860
    bl import_veneer_0006d0

@ File offset 0x46ec.
.Lloc_0046ec:
    ldr r0, .Lloc_004880
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004798
    ldr r0, .Lloc_004880
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004798
    ldr r0, .Lloc_004884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004770
    ldr r0, .Lloc_004884
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004770
    ldr r1, .Lloc_004888
    add r0, pc, #332  @ .Ldata_00488c
    str r4, [r1]

@ File offset 0x4740.
.Lloc_004740:
    ldr r2, [r1]
    ldr r3, .Lliteral_004858
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004740
    ldr r0, .Lloc_004884
    bl import_veneer_0006d0

@ File offset 0x4770.
.Lloc_004770:
    ldr r0, .Lloc_004888
    ldr r1, .Lloc_00487c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_0048a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004880
    bl import_veneer_0006d0

@ File offset 0x4798.
.Lloc_004798:
    ldr r0, .Lloc_0048ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00484c
    ldr r0, .Lloc_0048ac
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00484c
    ldr r0, .Lloc_0048b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00481c
    ldr r0, .Lloc_0048b0
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00481c
    ldr r1, .Lloc_0048b4
    add r0, pc, #204  @ .Ldata_0048b8
    str r4, [r1]

@ File offset 0x47ec.
.Lloc_0047ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_004858
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0047ec
    ldr r0, .Lloc_0048b0
    bl import_veneer_0006d0

@ File offset 0x481c.
.Lloc_00481c:
    ldr r0, .Lloc_0048b4
    ldr r1, .Lloc_0048a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_0048ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048ac
    pop {r4, lr}
    b import_veneer_0006d0

@ File offset 0x484c.
.Lloc_00484c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4854.
.Lliteral_004854:
    .word 0x3f32b8c3

@ File offset 0x4858.
.Lliteral_004858:
    .word 0x01000193

@ File offset 0x485c.
.Lloc_00485c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4860.
.Lloc_004860:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4864.
.Lloc_004864:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4868.
.Lloc_004868:
    .fill 0x4, 1, 0x00

@ File offset 0x486c.
.Ldata_00486c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x487c.
.Lloc_00487c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4880.
.Lloc_004880:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4884.
.Lloc_004884:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4888.
.Lloc_004888:
    .fill 0x4, 1, 0x00

@ File offset 0x488c.
.Ldata_00488c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48a8.
.Lloc_0048a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48ac.
.Lloc_0048ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48b0.
.Lloc_0048b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48b4.
.Lloc_0048b4:
    .fill 0x4, 1, 0x00

@ File offset 0x48b8.
.Ldata_0048b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x48ec.
.Lloc_0048ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x48f0.
.type sub_0048f0, %function
sub_0048f0:
#ifdef CRO_USE_CPP
    cpp_body waza_omoidasi_initialize_scenegraph_at_0048f0, 0x2c0
    .set .Lloc_004954, sub_0048f0 + 0x64
    .set .Lloc_004984, sub_0048f0 + 0x94
    .set .Lloc_0049ac, sub_0048f0 + 0xbc
    .set .Lloc_004a00, sub_0048f0 + 0x110
    .set .Lloc_004a30, sub_0048f0 + 0x140
    .set .Lloc_004a58, sub_0048f0 + 0x168
    .set .Lloc_004aac, sub_0048f0 + 0x1bc
    .set .Lloc_004adc, sub_0048f0 + 0x1ec
    .set .Lloc_004b0c, sub_0048f0 + 0x21c
    .set .Lliteral_004b14, sub_0048f0 + 0x224
    .set .Lliteral_004b18, sub_0048f0 + 0x228
    .set .Lloc_004b1c, sub_0048f0 + 0x22c
    .set .Lloc_004b20, sub_0048f0 + 0x230
    .set .Lloc_004b24, sub_0048f0 + 0x234
    .set .Lloc_004b28, sub_0048f0 + 0x238
    .set .Ldata_004b2c, sub_0048f0 + 0x23c
    .set .Lloc_004b3c, sub_0048f0 + 0x24c
    .set .Lloc_004b40, sub_0048f0 + 0x250
    .set .Lloc_004b44, sub_0048f0 + 0x254
    .set .Lloc_004b48, sub_0048f0 + 0x258
    .set .Ldata_004b4c, sub_0048f0 + 0x25c
    .set .Lloc_004b68, sub_0048f0 + 0x278
    .set .Lloc_004b6c, sub_0048f0 + 0x27c
    .set .Lloc_004b70, sub_0048f0 + 0x280
    .set .Lloc_004b74, sub_0048f0 + 0x284
    .set .Ldata_004b78, sub_0048f0 + 0x288
    .set .Lloc_004bac, sub_0048f0 + 0x2bc
#else
    ldr r0, .Lloc_004b1c
    vldr s0, .Lliteral_004b14
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004b20
    ldr r4, .Lliteral_004b18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049ac
    ldr r0, .Lloc_004b20
    bl import_veneer_0006c8
    cmp r0, #0
    beq .Lloc_0049ac
    ldr r0, .Lloc_004b24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004984
    ldr r0, .Lloc_004b24
    bl import_veneer_0006c8
    cmp r0, #0
    beq .Lloc_004984
    ldr r1, .Lloc_004b28
    add r0, pc, #472  @ .Ldata_004b2c
    str r4, [r1]

@ File offset 0x4954.
.Lloc_004954:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004954
    ldr r0, .Lloc_004b24
    bl import_veneer_0006d0

@ File offset 0x4984.
.Lloc_004984:
    ldr r0, .Lloc_004b28
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_004b3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b20
    bl import_veneer_0006d0

@ File offset 0x49ac.
.Lloc_0049ac:
    ldr r0, .Lloc_004b40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a58
    ldr r0, .Lloc_004b40
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004a58
    ldr r0, .Lloc_004b44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a30
    ldr r0, .Lloc_004b44
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004a30
    ldr r1, .Lloc_004b48
    add r0, pc, #332  @ .Ldata_004b4c
    str r4, [r1]

@ File offset 0x4a00.
.Lloc_004a00:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a00
    ldr r0, .Lloc_004b44
    bl import_veneer_0006d0

@ File offset 0x4a30.
.Lloc_004a30:
    ldr r0, .Lloc_004b48
    ldr r1, .Lloc_004b3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_004b68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b40
    bl import_veneer_0006d0

@ File offset 0x4a58.
.Lloc_004a58:
    ldr r0, .Lloc_004b6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b0c
    ldr r0, .Lloc_004b6c
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004b0c
    ldr r0, .Lloc_004b70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004adc
    ldr r0, .Lloc_004b70
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004adc
    ldr r1, .Lloc_004b74
    add r0, pc, #204  @ .Ldata_004b78
    str r4, [r1]

@ File offset 0x4aac.
.Lloc_004aac:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004aac
    ldr r0, .Lloc_004b70
    bl import_veneer_0006d0

@ File offset 0x4adc.
.Lloc_004adc:
    ldr r0, .Lloc_004b74
    ldr r1, .Lloc_004b68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_004bac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004b6c
    pop {r4, lr}
    b import_veneer_0006d0

@ File offset 0x4b0c.
.Lloc_004b0c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4b14.
.Lliteral_004b14:
    .word 0x3f32b8c3

@ File offset 0x4b18.
.Lliteral_004b18:
    .word 0x01000193

@ File offset 0x4b1c.
.Lloc_004b1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4b20.
.Lloc_004b20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4b24.
.Lloc_004b24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b28.
.Lloc_004b28:
    .fill 0x4, 1, 0x00

@ File offset 0x4b2c.
.Ldata_004b2c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b3c.
.Lloc_004b3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b40.
.Lloc_004b40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b44.
.Lloc_004b44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b48.
.Lloc_004b48:
    .fill 0x4, 1, 0x00

@ File offset 0x4b4c.
.Ldata_004b4c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4b68.
.Lloc_004b68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4b6c.
.Lloc_004b6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4b70.
.Lloc_004b70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4b74.
.Lloc_004b74:
    .fill 0x4, 1, 0x00

@ File offset 0x4b78.
.Ldata_004b78:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4bac.
.Lloc_004bac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4bb0.
.type sub_004bb0, %function
sub_004bb0:
    ldr r0, .Lloc_004ddc
    vldr s0, .Lliteral_004dd4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_004de0
    ldr r4, .Lliteral_004dd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c6c
    ldr r0, .Lloc_004de0
    bl import_veneer_0006c8
    cmp r0, #0
    beq .Lloc_004c6c
    ldr r0, .Lloc_004de4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c44
    ldr r0, .Lloc_004de4
    bl import_veneer_0006c8
    cmp r0, #0
    beq .Lloc_004c44
    ldr r1, .Lloc_004de8
    add r0, pc, #472  @ .Ldata_004dec
    str r4, [r1]

@ File offset 0x4c14.
.Lloc_004c14:
    ldr r2, [r1]
    ldr r3, .Lliteral_004dd8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c14
    ldr r0, .Lloc_004de4
    bl import_veneer_0006d0

@ File offset 0x4c44.
.Lloc_004c44:
    ldr r0, .Lloc_004de8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_004dfc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004de0
    bl import_veneer_0006d0

@ File offset 0x4c6c.
.Lloc_004c6c:
    ldr r0, .Lloc_004e00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d18
    ldr r0, .Lloc_004e00
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004d18
    ldr r0, .Lloc_004e04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cf0
    ldr r0, .Lloc_004e04
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004cf0
    ldr r1, .Lloc_004e08
    add r0, pc, #332  @ .Ldata_004e0c
    str r4, [r1]

@ File offset 0x4cc0.
.Lloc_004cc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004dd8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cc0
    ldr r0, .Lloc_004e04
    bl import_veneer_0006d0

@ File offset 0x4cf0.
.Lloc_004cf0:
    ldr r0, .Lloc_004e08
    ldr r1, .Lloc_004dfc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_004e28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e00
    bl import_veneer_0006d0

@ File offset 0x4d18.
.Lloc_004d18:
    ldr r0, .Lloc_004e2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dcc
    ldr r0, .Lloc_004e2c
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004dcc
    ldr r0, .Lloc_004e30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d9c
    ldr r0, .Lloc_004e30
    bl import_veneer_0006c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004d9c
    ldr r1, .Lloc_004e34
    add r0, pc, #204  @ .Ldata_004e38
    str r4, [r1]

@ File offset 0x4d6c.
.Lloc_004d6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004dd8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d6c
    ldr r0, .Lloc_004e30
    bl import_veneer_0006d0

@ File offset 0x4d9c.
.Lloc_004d9c:
    ldr r0, .Lloc_004e34
    ldr r1, .Lloc_004e28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000818
    ldr r0, .Lloc_004e6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e2c
    pop {r4, lr}
    b import_veneer_0006d0

@ File offset 0x4dcc.
.Lloc_004dcc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4dd4.
.Lliteral_004dd4:
    .word 0x3f32b8c3

@ File offset 0x4dd8.
.Lliteral_004dd8:
    .word 0x01000193

@ File offset 0x4ddc.
.Lloc_004ddc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4de0.
.Lloc_004de0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4de4.
.Lloc_004de4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4de8.
.Lloc_004de8:
    .fill 0x4, 1, 0x00

@ File offset 0x4dec.
.Ldata_004dec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4dfc.
.Lloc_004dfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e00.
.Lloc_004e00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e04.
.Lloc_004e04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e08.
.Lloc_004e08:
    .fill 0x4, 1, 0x00

@ File offset 0x4e0c.
.Ldata_004e0c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e28.
.Lloc_004e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e2c.
.Lloc_004e2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e30.
.Lloc_004e30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e34.
.Lloc_004e34:
    .fill 0x4, 1, 0x00

@ File offset 0x4e38.
.Ldata_004e38:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4e6c.
.Lloc_004e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e70.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x4f20.
.Lloc_004f20:
    .fill 0x4, 1, 0x00

@ File offset 0x4f24.
.Lloc_004f24:
    .fill 0x4, 1, 0x00

@ File offset 0x4f28.
text_end:
    .fill 0xd8, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .word 0x00000091, 0x00000009, 0x01010000, 0x00000001
    .word 0x00000092, 0x00000093, 0x00000094, 0x00000095
    .word 0x00000096, 0x00000097, 0x000000a5, 0x000000a6
    .word 0x000000a7, 0x000000a8, 0x00000015, 0x00000012
    .word 0x00000016, 0x00000017, 0x00000018, 0x00000012
    .word 0x00000013, 0x00000014, 0x00000000, 0x00000001
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000005
    .word 0x00000006, 0x00000007, 0x00000008, 0x00000009
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000d
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000011
    .word 0x0000001b, 0x0000001c, 0x0000001d, 0x00000020
    .word 0x00000033, 0x00000034, 0x00000035, 0x00000038
    .word 0x0000004b, 0x0000004c, 0x0000004d, 0x00000050
    .word 0x00000063, 0x00000064, 0x00000065, 0x00000068
    .word 0x0000007b, 0x0000007c, 0x0000007d, 0x00000080
    .word 0x00000093, 0x00000094, 0x00000095, 0x00000098
    .fill 0x14, 1, 0x00
    .word 0x0000009b, 0x00000052, 0x00000050, 0x00000051
    .fill 0x18, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000071, 0x00000057
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00
    .fill 0x4, 1, 0x00
    .word 0x0000005e, 0x000000bb, 0x00000000, 0x00010100
    .fill 0x10, 1, 0x00
    .word 0x00000015, 0x00000016, 0x00000017, 0x0000001a
    .word 0x00000019, 0x00000018, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000b4, 0x00000001, 0x000000f2, 0x00000001
    .word 0x000000b6, 0x00000002, 0x000000f0, 0x00000002
    .word 0x000000b8, 0x00000003, 0x000000ee, 0x00000003
    .word 0x000000ba, 0x00000004, 0x000000ec, 0x00000004
    .word 0x000000bc, 0x00000005, 0x000000b2, 0x00000005
    .word 0x000000be, 0x00000000, 0x000000c0, 0x0000004e
    .word 0x00000101, 0x000000c1, 0x0001004f, 0x00000202
    .word 0x000000c2, 0x00020050, 0x00000403, 0x000000c3
    .word 0x00050051, 0x00000504, 0x000000c4, 0x00040052
    .word 0x00000305, 0x000000c5, 0x00030053, 0x00000006
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x0000000e
    .word 0x0000000f, 0x00000010, 0x00000011, 0x00000012
    .word 0x00000013, 0x00000014, 0x00000015, 0x00000016
    .word 0x00000017, 0x00000018, 0x00000019, 0x0000001a
    .word 0x0000001b, 0x0000001c, 0x0000001d, 0x0000001e
    .word 0x0000001f, 0x00000020, 0x00000021, 0x00000022
    .word 0x00000023, 0x00000024, 0x00000025, 0x00000026
    .word 0x00000027, 0x00000028, 0x00000029, 0x0000002a
    .word 0x0000002b, 0x0000002c, 0x0000002d, 0x0000002e
    .word 0x0000002f, 0x00000030, 0x00000031, 0x00000032
    .word 0x00000033, 0x00000034, 0x00000035, 0x00000036
    .word 0x00000037, 0x00000038, 0x00000039, 0x0000003a
    .word 0x0000003b, 0x0000003c, 0x0000003d, 0x0000003e
    .word 0x0000003f, 0x00000040, 0x00000041, 0x00000042
    .word 0x00000043, 0x00000044, 0x00000045, 0x00000046
    .word 0x00000047, 0x00000048, 0x00000049, 0x0000004a
    .word 0x0000004b, 0x0000004c, 0x0000004d, 0x00000021
    .word 0x00000022, 0x00000023, 0x00000024, 0x00000025
    .word 0x00000026, 0x00000027, 0x00000028, 0x00000029
    .word 0x0000002a, 0x0000002b, 0x0000002c, 0x0000002d
    .word 0x0000002e, 0x0000002f, 0x00000030, 0x00000031
    .word 0x00000032, 0x00000039, 0x0000003a, 0x0000003b
    .word 0x0000003c, 0x0000003d, 0x0000003e, 0x0000003f
    .word 0x00000040, 0x00000041, 0x00000042, 0x00000043
    .word 0x00000044, 0x00000045, 0x00000046, 0x00000047
    .word 0x00000048, 0x00000049, 0x0000004a, 0x00000051
    .word 0x00000052, 0x00000053, 0x00000054, 0x00000055
    .word 0x00000056, 0x00000057, 0x00000058, 0x00000059
    .word 0x0000005a, 0x0000005b, 0x0000005c, 0x0000005d
    .word 0x0000005e, 0x0000005f, 0x00000060, 0x00000061
    .word 0x00000062, 0x00000069, 0x0000006a, 0x0000006b
    .word 0x0000006c, 0x0000006d, 0x0000006e, 0x0000006f
    .word 0x00000070, 0x00000071, 0x00000072, 0x00000073
    .word 0x00000074, 0x00000075, 0x00000076, 0x00000077
    .word 0x00000078, 0x00000079, 0x0000007a, 0x00000081
    .word 0x00000082, 0x00000083, 0x00000084, 0x00000085
    .word 0x00000086, 0x00000087, 0x00000088, 0x00000089
    .word 0x0000008a, 0x0000008b, 0x0000008c, 0x0000008d
    .word 0x0000008e, 0x0000008f, 0x00000090, 0x00000091
    .word 0x00000092, 0x00000099, 0x0000009a, 0x0000009b
    .word 0x0000009c, 0x0000009d, 0x0000009e, 0x0000009f
    .word 0x000000a0, 0x000000a1, 0x000000a2, 0x000000a3
    .word 0x000000a4, 0x000000a5, 0x000000a6, 0x000000a7
    .word 0x000000a8, 0x000000a9, 0x000000aa

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802, 0x00000000, 0x00001c02, 0x00000000
    .word 0x00002002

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
    .word 0x7041334e, 0x57323170, 0x4f617a61, 0x64696f6d
    .word 0x31697361, 0x7a615736, 0x6f6d4f61, 0x73616469
    .word 0x61724469, 0x49333177, 0x7475706e, 0x7473694c
    .word 0x72656e65, 0x334e0045, 0x31707041, 0x7a615732
    .word 0x6f6d4f61, 0x73616469, 0x57363169, 0x4f617a61
    .word 0x64696f6d, 0x44697361, 0x45776172, 0x41334e00
    .word 0x32317070, 0x617a6157, 0x696f6d4f, 0x69736164
    .word 0x61573631, 0x6d4f617a, 0x6164696f, 0x72506973
    .word 0x0045636f, 0x7041334e, 0x57323170, 0x4f617a61
    .word 0x64696f6d, 0x31697361, 0x7a615737, 0x6f6d4f61
    .word 0x73616469, 0x61724669, 0x0045656d, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x5032316c, 0x4c656e61, 0x56747369, 0x38776569
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x654d3831, 0x6957756e, 0x776f646e
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x6e615038, 0x73694c65, 0x61433874
    .word 0x61426c6c, 0x00456b63, 0x6667344e, 0x7034326c
    .word 0x31636f72, 0x73614231, 0x6f725065, 0x73736563
    .word 0x354e0045, 0x6e697270, 0x4d313174, 0x61436773
    .word 0x61626c6c, 0x00456b63, 0x7061364e, 0x62696c70
    .word 0x61726635, 0x4339656d, 0x536c6c65, 0x72657075
    .word 0xffff0045, 0x00000000, 0x00000000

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
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffff78, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0xffffffe4
    .fill 0xc, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x768, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "WazaOmoidasi"

@ File offset 0x600d.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x6010.
segments:
    .word 0x000180, 0x4da8, 0  @ segment 0
    .word 0x005000, 0x89c, 1  @ segment 1
    .word 0x00adf8, 0x54, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x604c.
segments_end:
named_exports:
    .word 0x006064, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6054.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6064.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x6077.
export_strings_end:
    .byte 0x00

@ File offset 0x6078.
import_modules:
    .word 0x007584, 0x00750c, 0, 0x00750c, 15  @ RaderChart

@ File offset 0x608c.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008881, 2, 0, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004de0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0048ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004de4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0048b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e30 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000074c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007301, 2, 1, 0, 0, 0x0
    cro_patch 0x00007341, 2, 1, 0, 0, 0x0
    cro_patch 0x00007401, 2, 1, 0, 0, 0x0
    cro_patch 0x000073c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000077c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00284c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002850 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002848 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00487c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0048a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0048ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008141, 2, 1, 0, 0, 0x0
    cro_patch 0x00008101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007741, 2, 1, 0, 0, 0x0
    cro_patch 0x00007701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005201, 2, 1, 0, 0, 0x0
    cro_patch 0x00005481, 2, 1, 0, 0, 0x0
    cro_patch 0x00005081, 2, 0, 0, 0, 0x8
    cro_patch 0x000057c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005841, 2, 0, 0, 0, 0x8
    cro_patch 0x000058c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005941, 2, 0, 0, 0, 0x8
    cro_patch 0x000059c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00005ac1, 2, 1, 0, 0, 0x8
    cro_patch 0x00005401, 2, 1, 0, 0, 0x8
    cro_patch 0x00005101, 2, 0, 0, 0, 0x8
    cro_patch 0x000054c1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00165c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004de8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004888 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0048b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e34 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6dc4.
import_patches_end:
named_imports:
    .word 0x00758f, 0x00608c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00759f, 0x006098  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0075c0, 0x0060a4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0075d4, 0x0060b0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0075e8, 0x0060bc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0075fb, 0x0060e0  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x007602, 0x0060ec  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x007609, 0x0060f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00766b, 0x00611c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0076df, 0x006140  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x007762, 0x006164  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0077a8, 0x006188  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0077fd, 0x0061ac  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00785b, 0x0061d0  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x007879, 0x0061dc  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x0078b1, 0x0061e8  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x0078e2, 0x0061f4  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x0078f9, 0x006200  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x007924, 0x00620c  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x007950, 0x006218  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x007992, 0x006224  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0079bf, 0x006230  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
    .word 0x007a15, 0x00623c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x007a4d, 0x006248  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x007a88, 0x006254  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x007ac4, 0x006260  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x007b07, 0x00626c  @ _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
    .word 0x007b4a, 0x006278  @ _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
    .word 0x007b8d, 0x006284  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x007bb0, 0x006290  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x007bd0, 0x00629c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x007bf0, 0x0062a8  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007c63, 0x0062b4  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x007c86, 0x0062c0  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x007caf, 0x0062cc  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x007cca, 0x0062d8  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x007d5d, 0x0062e4  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x007d7a, 0x0062f0  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007daf, 0x0062fc  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x007df0, 0x006308  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x007e06, 0x006314  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x007e2e, 0x006320  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x007e55, 0x00632c  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x007e7e, 0x006338  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x007ea7, 0x006344  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x007ed2, 0x006350  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x007f50, 0x00635c  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x007f7d, 0x006368  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x007fec, 0x006374  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x00800e, 0x006380  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x00803c, 0x00638c  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x00807d, 0x006398  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x0080a6, 0x0063a4  @ _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
    .word 0x0080d1, 0x0063b0  @ _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
    .word 0x00810a, 0x0063bc  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x00812d, 0x0063c8  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x008196, 0x006404  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x0081c0, 0x006410  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x0081f8, 0x00641c  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x008241, 0x006428  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x00826e, 0x006434  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x0082bd, 0x006440  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x0082eb, 0x00644c  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x008319, 0x006458  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x00835c, 0x006464  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00838e, 0x0064d0  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x0083b9, 0x0064dc  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x00841f, 0x0064e8  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x008485, 0x0064f4  @ _ZN3app4tool20AppCommonGrpIconData33ReplacePaneTextureByPokeParamIconEN3pml8pokepara7PowerIDEPN2nw3lyt7PictureE (VA 0x002faaf8 ARM)
    .word 0x0084f5, 0x006500  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x00851c, 0x00650c  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x008543, 0x006518  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x00856d, 0x006524  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x008596, 0x006530  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x0085b6, 0x00653c  @ _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
    .word 0x0085da, 0x006548  @ _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
    .word 0x0085ff, 0x006554  @ _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
    .word 0x008640, 0x006560  @ _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
    .word 0x008666, 0x00656c  @ _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
    .word 0x00868e, 0x006578  @ _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
    .word 0x0086ba, 0x006584  @ _ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEjjb (VA 0x003051e8 ARM)
    .word 0x008716, 0x006590  @ _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
    .word 0x008750, 0x00659c  @ _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
    .word 0x00878b, 0x0065a8  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x0087c3, 0x0065b4  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x0087ee, 0x0065c0  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x008817, 0x0065cc  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x008841, 0x0065d8  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x0088b1, 0x0065e4  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x008917, 0x0065f0  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x008958, 0x0065fc  @ _ZN3app4util19AppRenderingManager13SetRaderChartENS1_15RenderPlaceType3TagEPNS_4tool10RaderChartE (VA 0x00308020 ARM)
    .word 0x0089ba, 0x006608  @ _ZN3app4util19AppRenderingManager15UnsetRaderChartENS1_15RenderPlaceType3TagE (VA 0x003083e0 ARM)
    .word 0x008a08, 0x006614  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x008a92, 0x006620  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x008ad3, 0x00662c  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x008afe, 0x006638  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x008b2a, 0x006644  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x008b50, 0x006650  @ _ZN3app4util30OutputSpecialPointPokemSeikakuEN3pml8pokepara7SeikakuEPNS2_7PowerIDES5_ (VA 0x0030e3c4 ARM)
    .word 0x008ba6, 0x00665c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x008be9, 0x006668  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x008c04, 0x006674  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x008c1a, 0x006680  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x008c30, 0x00668c  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x008c54, 0x006698  @ _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
    .word 0x008c8a, 0x0066a4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x008cb0, 0x0066b0  @ _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
    .word 0x008cd5, 0x0066bc  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x008cfb, 0x0066c8  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x008d24, 0x0066d4  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x008d5a, 0x0066e0  @ _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE (VA 0x0030ff6c ARM)
    .word 0x008d9b, 0x0066ec  @ _ZN3app4util7G2DUtil15DeleteMsgCursorEv (VA 0x003100c0 ARM)
    .word 0x008dc3, 0x0066f8  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x008deb, 0x006704  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x008e26, 0x006710  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x008e52, 0x00671c  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x008e7c, 0x006728  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x008ed5, 0x006734  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x008f17, 0x006740  @ _ZN3app4util7G2DUtil18SetMessageCallbackEPN5print11MsgCallbackE (VA 0x00310a58 ARM)
    .word 0x008f57, 0x00674c  @ _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
    .word 0x008fbf, 0x006758  @ _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
    .word 0x008feb, 0x006764  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x009017, 0x006770  @ _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
    .word 0x009044, 0x00677c  @ _ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh (VA 0x00310e58 ARM)
    .word 0x00908f, 0x006788  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x0090be, 0x006794  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE (VA 0x00311100 ARM)
    .word 0x0090ff, 0x0067a0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00913e, 0x0067ac  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x00918f, 0x0067b8  @ _ZN3app4util7G2DUtil22SetRegisterTokuseiNameEjj (VA 0x003c192c ARM)
    .word 0x0091bf, 0x0067c4  @ _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
    .word 0x00920a, 0x0067d0  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x00923f, 0x0067dc  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0092a9, 0x0067e8  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x0092dd, 0x0067f4  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x009300, 0x006800  @ _ZN3pml8personal16GetPersonalParamENS0_7ParamIDE (VA 0x0031587c ARM)
    .word 0x009331, 0x00680c  @ _ZN3pml8personal16LoadPersonalDataE6MonsNoh (VA 0x003158a4 ARM)
    .word 0x00935d, 0x006818  @ _ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo (VA 0x0031d9c4 ARM)
    .word 0x009389, 0x006824  @ _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
    .word 0x0093af, 0x006830  @ _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
    .word 0x0093d7, 0x00683c  @ _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
    .word 0x0093f8, 0x006848  @ _ZN3pml8wazadata8GetMaxPPE6WazaNoh (VA 0x0031e5bc ARM)
    .word 0x00941b, 0x006854  @ _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
    .word 0x00944a, 0x006860  @ _ZN3pml8wazadata8GetPowerE6WazaNo (VA 0x0031e694 ARM)
    .word 0x00946c, 0x00686c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0094bf, 0x006878  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00951f, 0x00689c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x009591, 0x0068c0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x009612, 0x0068e4  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x009632, 0x0068f0  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x009660, 0x0068fc  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x009692, 0x006908  @ _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
    .word 0x0096dc, 0x006914  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x009725, 0x006920  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00976d, 0x00692c  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x009799, 0x006938  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x0097db, 0x006944  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00981b, 0x006950  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009844, 0x00695c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00988e, 0x006968  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x0098c4, 0x006974  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0098ed, 0x006980  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00990f, 0x00698c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00993e, 0x006998  @ _ZN5print21SystemFont_GetNumFontEv (VA 0x003bfec4 ARM)
    .word 0x009961, 0x0069a4  @ _ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003bff94 ARM)
    .word 0x0099a1, 0x0069b0  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x0099c7, 0x0069bc  @ _ZN5print24SystemFont_IsLoadNumFontEv (VA 0x003c0308 ARM)
    .word 0x0099ed, 0x0069c8  @ _ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE (VA 0x003c032c ARM)
    .word 0x009a2d, 0x0069d4  @ _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
    .word 0x009a56, 0x0069e0  @ _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
    .word 0x009a82, 0x0069ec  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x009ab1, 0x0069f8  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x009ac7, 0x006a04  @ _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
    .word 0x009ae1, 0x006a10  @ _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
    .word 0x009afc, 0x006a1c  @ _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
    .word 0x009b1c, 0x006a28  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009b32, 0x006a34  @ _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
    .word 0x009b46, 0x006a40  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x009b65, 0x006a4c  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x009b9d, 0x006a58  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x009bbd, 0x006a64  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x009bf0, 0x006a70  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x009c26, 0x006a7c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009c5e, 0x006a88  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009c9c, 0x006a94  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009cb5, 0x006aa0  @ _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
    .word 0x009cea, 0x006aac  @ _ZN8PokeTool12RemaindSkill15LoadRemaindWazaEPKN3pml8pokepara9CoreParamEPN4gfl24heap11CtrHeapBaseE (VA 0x0042d9f8 ARM)
    .word 0x009d4c, 0x006ab8  @ _ZN8PokeTool12RemaindSkillC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0042dd2c ARM)
    .word 0x009d84, 0x006ac4  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x009da5, 0x006ad0  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009dd3, 0x006adc  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009df4, 0x006ae8  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009e13, 0x006af4  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009e32, 0x006b18  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x009e5d, 0x006b24  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x009e8e, 0x006b30  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x009ebd, 0x006b3c  @ _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
    .word 0x009ee2, 0x006b48  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x009f09, 0x006b54  @ _ZNK3pml8pokepara9CoreParam10GetSeikakuEv (VA 0x0049206c ARM)
    .word 0x009f33, 0x006b60  @ _ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv (VA 0x00491008 ARM)
    .word 0x009f5f, 0x006b6c  @ _ZNK3pml8pokepara9CoreParam12GetWazaCountEv (VA 0x00492424 ARM)
    .word 0x009f8b, 0x006b78  @ _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
    .word 0x009fb7, 0x006b84  @ _ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE (VA 0x00492588 ARM)
    .word 0x009ff1, 0x006b90  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x00a015, 0x006b9c  @ _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
    .word 0x00a03c, 0x006ba8  @ _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
    .word 0x00a063, 0x006bb4  @ _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
    .word 0x00a096, 0x006bc0  @ _ZNK3pml8pokepara9CoreParam8GetType1Ev (VA 0x004931f4 ARM)
    .word 0x00a0bd, 0x006bcc  @ _ZNK3pml8pokepara9CoreParam8GetType2Ev (VA 0x00493288 ARM)
    .word 0x00a0e4, 0x006bd8  @ _ZNK3pml8pokepara9CoreParam9GetFormNoEv (VA 0x00491ef0 ARM)
    .word 0x00a10c, 0x006be4  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x00a134, 0x006bf0  @ _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
    .word 0x00a15c, 0x006bfc  @ _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
    .word 0x00a184, 0x006c08  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a1b7, 0x006c14  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a1db, 0x006c20  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00a225, 0x006c2c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00a24b, 0x006c38  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00a297, 0x006c44  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a2e3, 0x006c50  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00a330, 0x006c5c  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00a34e, 0x006c68  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00a392, 0x006c74  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00a3c2, 0x006c80  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00a3f3, 0x006c8c  @ _ZNK8PokeTool12RemaindSkill10GetListMaxEv (VA 0x004a6af8 ARM)
    .word 0x00a41d, 0x006c98  @ _ZNK8PokeTool12RemaindSkill9GetWazaNoEj (VA 0x004a6b00 ARM)
    .word 0x00a445, 0x006ca4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00a465, 0x006cb0  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00a47a, 0x006cbc  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00a492, 0x006cc8  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a4b8, 0x006d28  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00a4e1, 0x006d34  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a50b, 0x006d58  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a54f, 0x006d7c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a5a2, 0x006da0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x750c.
named_imports_end:
anonymous_imports:
    .word 0x0026c0, 0x0063d4  @ RaderChart anonymous export (segment 0+0x26c)
    .word 0x003140, 0x0063e0  @ RaderChart anonymous export (segment 0+0x314)
    .word 0x003800, 0x0063ec  @ RaderChart anonymous export (segment 0+0x380)
    .word 0x003e80, 0x0063f8  @ RaderChart anonymous export (segment 0+0x3e8)
    .word 0x00bbc0, 0x006470  @ RaderChart anonymous export (segment 0+0xbbc)
    .word 0x00adc0, 0x00647c  @ RaderChart anonymous export (segment 0+0xadc)
    .word 0x005c80, 0x006488  @ RaderChart anonymous export (segment 0+0x5c8)
    .word 0x0064c0, 0x006494  @ RaderChart anonymous export (segment 0+0x64c)
    .word 0x000583, 0x0064a0  @ RaderChart anonymous export (segment 3+0x58)
    .word 0x000683, 0x0064ac  @ RaderChart anonymous export (segment 3+0x68)
    .word 0x000483, 0x0064b8  @ RaderChart anonymous export (segment 3+0x48)
    .word 0x000783, 0x0064c4  @ RaderChart anonymous export (segment 3+0x78)
    .word 0x01d540, 0x006b00  @ RaderChart anonymous export (segment 0+0x1d54)
    .word 0x01db80, 0x006b0c  @ RaderChart anonymous export (segment 0+0x1db8)
    .word 0x0021c1, 0x006d4c  @ RaderChart anonymous export (segment 1+0x21c)

@ File offset 0x7584.
anonymous_imports_end:
import_strings:
    .asciz "RaderChart"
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
    .asciz "_ZN13WordSetLoader8WaitLoadEv"
    .asciz "_ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN13WordSetLoaderD1Ev"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj"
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
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow14StartYesNoMenuEj"
    .asciz "_ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData33ReplacePaneTextureByPokeParamIconEN3pml8pokepara7PowerIDEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PokeIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8PokeIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb"
    .asciz "_ZN3app4tool8PokeIcon12IsModuleFreeEv"
    .asciz "_ZN3app4tool8PokeIcon14IsLoadFinishedEj"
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
    .asciz "_ZN3app4util19AppRenderingManager13SetRaderChartENS1_15RenderPlaceType3TagEPNS_4tool10RaderChartE"
    .asciz "_ZN3app4util19AppRenderingManager15UnsetRaderChartENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util30OutputSpecialPointPokemSeikakuEN3pml8pokepara7SeikakuEPNS2_7PowerIDES5_"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12PrintMessageEv"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4util7G2DUtil15DeleteMsgCursorEv"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil18SetMessageCallbackEPN5print11MsgCallbackE"
    .asciz "_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb"
    .asciz "_ZN3app4util7G2DUtil19DeleteMessageWindowEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterWazaNameEjj"
    .asciz "_ZN3app4util7G2DUtil20SetMessageFinishModeEN4gfl23str6StrWin10FinishTypeEh"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil22SetRegisterTokuseiNameEjj"
    .asciz "_ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3pml8personal16GetPersonalParamENS0_7ParamIDE"
    .asciz "_ZN3pml8personal16LoadPersonalDataE6MonsNoh"
    .asciz "_ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo"
    .asciz "_ZN3pml8wazadata11IsAlwaysHitE6WazaNo"
    .asciz "_ZN3pml8wazadata13GetDamageTypeE6WazaNo"
    .asciz "_ZN3pml8wazadata7GetTypeE6WazaNo"
    .asciz "_ZN3pml8wazadata8GetMaxPPE6WazaNoh"
    .asciz "_ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE"
    .asciz "_ZN3pml8wazadata8GetPowerE6WazaNo"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print21SystemFont_GetNumFontEv"
    .asciz "_ZN5print22SystemFont_LoadNumFontEPN4gfl24heap11CtrHeapBaseES3_"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print24SystemFont_IsLoadNumFontEv"
    .asciz "_ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print27SystemFont_ResetNumFontInfoEv"
    .asciz "_ZN5print30SystemFont_SetLytSystemNumFontEv"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound12IsMEFinishedEj"
    .asciz "_ZN5Sound12IsSEFinishedEji"
    .asciz "_ZN5Sound18StartBaseBGMFromMEEv"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound7StartMEEj"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool12RemaindSkill15LoadRemaindWazaEPKN3pml8pokepara9CoreParamEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8PokeTool12RemaindSkillC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEjj"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam10GetSeikakuEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaCountEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh"
    .asciz "_ZNK3pml8pokepara9CoreParam14GetEffortPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetMaxHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetType1Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetType2Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetFormNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaNoEh"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaPPEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8PokeTool12RemaindSkill10GetListMaxEv"
    .asciz "_ZNK8PokeTool12RemaindSkill9GetWazaNoEj"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xa5fe.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xa600.
internal_patches:
    cro_patch ((.Lloc_0030a8 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_003db4 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000d54 - text_start) << 4), 2, 1, 0, 0, 0x190
    cro_patch ((.Lloc_000e54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000e58 - text_start) << 4), 2, 1, 0, 0, 0x168
    cro_patch ((.Lloc_000e5c - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_001170 - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_001174 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_001184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00152c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001530 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_001948 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_00194c - text_start) << 4), 2, 1, 0, 0, 0x358
    cro_patch ((.Lloc_00214c - text_start) << 4), 2, 1, 0, 0, 0x38
    cro_patch ((.Lloc_002150 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002398 - text_start) << 4), 2, 1, 0, 0, 0x4c
    cro_patch ((.Lloc_00239c - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_002608 - text_start) << 4), 2, 1, 0, 0, 0x28
    cro_patch ((.Lloc_002614 - text_start) << 4), 2, 1, 0, 0, 0x238
    cro_patch ((.Lloc_00283c - text_start) << 4), 2, 1, 0, 0, 0x1f0
    cro_patch ((.Lloc_004380 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_004384 - text_start) << 4), 2, 1, 0, 0, 0x358
    cro_patch ((.Lloc_00309c - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_0030a0 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_003dac - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004ddc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00485c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004b1c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x44b0
    cro_patch ((.Lloc_004f24 - text_start) << 4), 2, 0, 0, 0, 0x4770
    cro_patch ((.Lloc_004f20 - text_start) << 4), 2, 0, 0, 0, 0x4a30
    cro_patch ((.Lloc_002064 - text_start) << 4), 2, 0, 0, 0, 0x1ef8
    cro_patch ((.Lloc_002068 - text_start) << 4), 2, 0, 0, 0, 0x1f14
    cro_patch ((.Lloc_00206c - text_start) << 4), 2, 0, 0, 0, 0x1f30
    cro_patch ((.Lloc_002070 - text_start) << 4), 2, 0, 0, 0, 0x1f14
    cro_patch ((.Lloc_002074 - text_start) << 4), 2, 0, 0, 0, 0x1f5c
    cro_patch ((.Lloc_002d64 - text_start) << 4), 2, 0, 0, 0, 0x2c04
    cro_patch ((.Lloc_002d68 - text_start) << 4), 2, 0, 0, 0, 0x2f10
    cro_patch ((.Lloc_002d6c - text_start) << 4), 2, 0, 0, 0, 0x2c18
    cro_patch ((.Lloc_002d70 - text_start) << 4), 2, 0, 0, 0, 0x2c2c
    cro_patch ((.Lloc_002d74 - text_start) << 4), 2, 0, 0, 0, 0x2ccc
    cro_patch ((.Lloc_002d78 - text_start) << 4), 2, 0, 0, 0, 0x2d74
    cro_patch ((.Lloc_002d7c - text_start) << 4), 2, 0, 0, 0, 0x2e44
    cro_patch ((.Lloc_002d80 - text_start) << 4), 2, 0, 0, 0, 0x2e58
    cro_patch ((.Lloc_0030e4 - text_start) << 4), 2, 0, 0, 0, 0x2f7c
    cro_patch ((.Lloc_0030e8 - text_start) << 4), 2, 0, 0, 0, 0x2fa0
    cro_patch ((.Lloc_0030ec - text_start) << 4), 2, 0, 0, 0, 0x2fe4
    cro_patch ((.Lloc_0030f0 - text_start) << 4), 2, 0, 0, 0, 0x3028
    cro_patch ((.Lloc_0030f4 - text_start) << 4), 2, 0, 0, 0, 0x306c
    cro_patch ((.Lloc_0030f8 - text_start) << 4), 2, 0, 0, 0, 0x309c
    cro_patch ((.Lloc_0033bc - text_start) << 4), 2, 0, 0, 0, 0x3250
    cro_patch ((.Lloc_0033c0 - text_start) << 4), 2, 0, 0, 0, 0x3264
    cro_patch ((.Lloc_0033c4 - text_start) << 4), 2, 0, 0, 0, 0x32a4
    cro_patch ((.Lloc_0033c8 - text_start) << 4), 2, 0, 0, 0, 0x3328
    cro_patch ((.Lloc_0033cc - text_start) << 4), 2, 0, 0, 0, 0x33a8
    cro_patch ((.Lloc_003a0c - text_start) << 4), 2, 0, 0, 0, 0x38a8
    cro_patch ((.Lloc_003a10 - text_start) << 4), 2, 0, 0, 0, 0x3910
    cro_patch ((.Lloc_003a14 - text_start) << 4), 2, 0, 0, 0, 0x3930
    cro_patch ((.Lloc_003a18 - text_start) << 4), 2, 0, 0, 0, 0x3950
    cro_patch ((.Lloc_003a1c - text_start) << 4), 2, 0, 0, 0, 0x39d4
    cro_patch ((.Lloc_003a20 - text_start) << 4), 2, 0, 0, 0, 0x3a58
    cro_patch ((.Lloc_003a24 - text_start) << 4), 2, 0, 0, 0, 0x3af0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4d18
    cro_patch 0x0004d080, 2, 0, 0, 0, 0x4d20
    cro_patch 0x0004d0c0, 2, 0, 0, 0, 0x4d28
    cro_patch 0x0004d100, 2, 0, 0, 0, 0x4d34
    cro_patch 0x0004d140, 2, 0, 0, 0, 0x4d44
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x704
    cro_patch 0x00007981, 2, 0, 0, 0, 0x14e8
    cro_patch 0x00007841, 2, 0, 0, 0, 0x1514
    cro_patch 0x00007901, 2, 0, 0, 0, 0x15e4
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x15e8
    cro_patch 0x00007881, 2, 0, 0, 0, 0x2098
    cro_patch 0x00007941, 2, 0, 0, 0, 0x17d0
    cro_patch 0x00007681, 2, 0, 0, 0, 0x1a8c
    cro_patch 0x00007641, 2, 0, 0, 0, 0x1d5c
    cro_patch 0x00007481, 2, 0, 0, 0, 0x2780
    cro_patch 0x00007441, 2, 0, 0, 0, 0x2790
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x2794
    cro_patch 0x00008001, 2, 0, 0, 0, 0x27c0
    cro_patch 0x00008081, 2, 0, 0, 0, 0x28c0
    cro_patch 0x00008041, 2, 0, 0, 0, 0x2978
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x29a0
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x2b04
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x2b4c
    cro_patch 0x00008481, 2, 0, 0, 0, 0x2b90
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x2bbc
    cro_patch 0x00008441, 2, 0, 0, 0, 0x3660
    cro_patch 0x00008341, 2, 0, 0, 0, 0x36e0
    cro_patch 0x00008301, 2, 0, 0, 0, 0x3860
    cro_patch 0x00008281, 2, 0, 0, 0, 0x3868
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x3c48
    cro_patch 0x00008401, 2, 0, 0, 0, 0x3ca8
    cro_patch 0x00008241, 2, 0, 0, 0, 0x3e14
    cro_patch 0x00008201, 2, 0, 0, 0, 0x3e54
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x3e94
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x3e9c
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x3ea4
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x3eac
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x3eb0
    cro_patch 0x00007541, 2, 0, 0, 0, 0x3eb4
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x3eb8
    cro_patch 0x00007581, 2, 0, 0, 0, 0x3ebc
    cro_patch 0x00007781, 2, 0, 0, 0, 0x3ec0
    cro_patch 0x00007601, 2, 0, 0, 0, 0x3ec4
    cro_patch 0x00008641, 2, 0, 0, 0, 0x3ec8
    cro_patch 0x00007381, 2, 0, 0, 0, 0x3ecc
    cro_patch ((.Lloc_002a34 - text_start) << 4), 2, 0, 0, 0, 0x3ed0
    cro_patch ((.Lloc_001660 - text_start) << 4), 2, 0, 0, 0, 0x3f00
    cro_patch 0x00008901, 2, 0, 0, 0, 0x3f24
    cro_patch 0x00008941, 2, 0, 0, 0, 0x3f28
    cro_patch 0x00008841, 2, 0, 0, 0, 0x3f2c
    cro_patch 0x00008801, 2, 0, 0, 0, 0x3f64
    cro_patch 0x00008381, 2, 0, 0, 0, 0x3f98
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x3fa0
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x3fa8
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x3fe8
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x4018
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x401c
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x4208
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x4214
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x4218
    cro_patch 0x00008541, 2, 0, 0, 0, 0x42e8
    cro_patch 0x00008601, 2, 0, 0, 0, 0x4314
    cro_patch 0x00008701, 2, 0, 0, 0, 0x4388
    cro_patch 0x00008741, 2, 0, 0, 0, 0x43e8
    cro_patch 0x00005741, 2, 1, 0, 0, 0x508
    cro_patch 0x000072c1, 2, 1, 0, 0, 0x510
    cro_patch 0x00007a41, 2, 1, 0, 0, 0x510
    cro_patch 0x00007c81, 2, 1, 0, 0, 0x510
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x510
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0x540
    cro_patch 0x000081c1, 2, 1, 0, 0, 0x54c
    cro_patch 0x00008501, 2, 1, 0, 0, 0x54c
    cro_patch 0x000085c1, 2, 1, 0, 0, 0x54c
    cro_patch 0x000086c1, 2, 1, 0, 0, 0x54c
    cro_patch 0x00005281, 2, 1, 0, 0, 0x57c
    cro_patch 0x000056c1, 2, 1, 0, 0, 0x584
    cro_patch 0x00005641, 2, 1, 0, 0, 0x58c
    cro_patch 0x00005301, 2, 1, 0, 0, 0x594
    cro_patch 0x000087c1, 2, 1, 0, 0, 0x59c
    cro_patch 0x00005381, 2, 1, 0, 0, 0x5a4
    cro_patch 0x000055c1, 2, 1, 0, 0, 0x5ac
    cro_patch 0x000050c1, 2, 1, 0, 0, 0x5b4
    cro_patch 0x00005141, 2, 1, 0, 0, 0x5ea
    cro_patch 0x00005441, 2, 1, 0, 0, 0x611
    cro_patch 0x00005501, 2, 1, 0, 0, 0x638
    cro_patch 0x00005801, 2, 1, 0, 0, 0x660
    cro_patch 0x00005881, 2, 1, 0, 0, 0x67b
    cro_patch 0x00005901, 2, 1, 0, 0, 0x69e
    cro_patch 0x00005981, 2, 1, 0, 0, 0x6be
    cro_patch 0x00005a01, 2, 1, 0, 0, 0x6dc
    cro_patch 0x00005a81, 2, 1, 0, 0, 0x6f6
    cro_patch 0x00005b01, 2, 1, 0, 0, 0x70c
    cro_patch ((.Lloc_0028fc - text_start) << 4), 2, 1, 0, 0, 0x730
    cro_patch ((.Lloc_002c80 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_002cc4 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_002d08 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_003f90 - text_start) << 4), 2, 1, 0, 0, 0x820
    cro_patch ((.Lloc_003fd0 - text_start) << 4), 2, 1, 0, 0, 0x820
    cro_patch ((.Lloc_004010 - text_start) << 4), 2, 1, 0, 0, 0x820
    cro_patch ((.Lloc_002cc8 - text_start) << 4), 2, 1, 0, 0, 0x880
    cro_patch ((.Lloc_002d0c - text_start) << 4), 2, 1, 0, 0, 0x880
    cro_patch ((.Lloc_0040e0 - text_start) << 4), 2, 1, 0, 0, 0x880
    cro_patch ((.Lloc_004114 - text_start) << 4), 2, 1, 0, 0, 0x880
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x4d9c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x4da8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x89c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x89c

@ File offset 0xadf8.
data:
internal_patches_end:
data_start:
    .fill 0x54, 1, 0x00

@ File offset 0xae4c.
data_end:
    .fill 0x1b4, 1, 0xcc

cro_end:
