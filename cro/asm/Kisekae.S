#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x7e1310c2, 0xd0af2593, 0xc94d38c9, 0x077e94b7
    .word 0x978dcf91, 0x162545c9, 0x8a52683e, 0xe98ead78
    .word 0xe7500a95, 0x840f710b, 0xb20d8b7c, 0x9a3ff5ee
    .word 0xe5090358, 0x7714dc0c, 0xb8f762f7, 0x861eb0e4
    .word 0x5a65c4bd, 0xb4e13ae3, 0xd3728839, 0xc810e843
    .word 0x43ec177b, 0xf6745672, 0x66bf2305, 0x32aa2bc7
    .word 0xddc88e7b, 0x4f566b83, 0x08ad850c, 0xde44c78f
    .word 0x20450382, 0xc14b154e, 0xe9043e50, 0xf1d9fdd6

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
    .word 0x01005c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x012128, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x015aac, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x015aac, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj (VA 0x002f8c54 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool19CommonMessageObject6UpdateEv (VA 0x002f8d9c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4tool19CommonMessageObjectC1Ev (VA 0x002f8fdc ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002f8e34 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4tool19CommonMessageObject7EndFuncEv (VA 0x002f8df4 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj (VA 0x0030404c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool19CommonMessageObject11HideMessageEv (VA 0x002f8b14 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4tool8PaneList11InitListPutEv (VA 0x003004a0 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK3app4tool12PaneListView15GetUpdateResultEv (VA 0x0048d758 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj (VA 0x00459980 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import __aeabi_vec_dtor (VA 0x00100f1c Thumb)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN8Savedata8MyStatus10SetDressupEN7poke_3d5model12DressUpParamE (VA 0x00443920 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN8Savedata7Fashion49ConvDressUpParamItemCategoryFromtSavedataCategoryENS0_8CategoryE (VA 0x0044334c ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN8Savedata17JoinFestaDataSave7SubCoinEj (VA 0x00444c90 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZNK7poke_3d5model31DressUpModelResourceManagerCore20GetDressUpPartsIndexENS0_12DressUpParam12ItemCategoryEi (VA 0x004a51d8 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZNK7poke_3d5model31DressUpModelResourceManagerCore20GetDressUpColorIndexENS0_12DressUpParam12ItemCategoryEi (VA 0x004a510c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9PokeDiary3SetE4PDIDttt (VA 0x0047431c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN8Savedata7Fashion12ClearNewFlagEji (VA 0x00442cc4 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN8Savedata7Fashion20GetCagoryItmeDataNumENS0_8CategoryE (VA 0x00442dac ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN8Savedata7Fashion7IsOwnedEji (VA 0x004433e8 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import KisekaeData anonymous export (segment 0+0x450)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN6System7DressUp39GetDressUpParamDefaultIndispensableHeroEPN7poke_3d5model12DressUpParamE (VA 0x003ed800 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN6System7DressUp42GetDressUpParamDefaultIndispensableHeroineEPN7poke_3d5model12DressUpParamE (VA 0x003ed870 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4tool16CharaSimpleModel12GetBaseModelEv (VA 0x002f203c ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4tool19ModelViewerSequence5StartERKNS1_11START_PARAME (VA 0x002fa278 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4tool16CharaSimpleModel34GetDressUpModelResourceManagerCoreEN7poke_3d5model12DressUpParam3SexE (VA 0x004149a4 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZNK7poke_3d5model31DressUpModelResourceManagerCore26IsDressUpPartsColorEnabledENS0_12DressUpParam12ItemCategoryEjj (VA 0x004a5420 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK7poke_3d5model31DressUpModelResourceManagerCore19GetDressUpItemIndexENS0_12DressUpParam12ItemCategoryEjj (VA 0x004a4f90 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbRKNS3_7MsgDataEjjjjjj (VA 0x002ce258 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN8Savedata4Misc7SubGoldEj (VA 0x004419a4 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN8Savedata7Fashion20IsChangeDressUpParamERKN7poke_3d5model12DressUpParamES5_ (VA 0x00442ddc ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4tool19CommonMessageObject11ShowMessageERN4gfl23str6StrBufEb (VA 0x002f8b90 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZNK8Savedata10ConfigSave15GetTalkingSpeedEv (VA 0x004a6c1c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3App4Tool15MessageMenuView15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x002d1da0 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3App4Tool15MessageMenuView17SetMessageAutoFlgEb (VA 0x003bec88 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN5print7WordSet23RegisterKisekaeItemNameEjjj (VA 0x003c1e60 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E (VA 0x0040d03c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN7poke_3d5model10BaseCamera7SetFovyEf (VA 0x0040d5c4 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4tool16CharaSimpleModel6SetPosERKN4gfl24math7Vector3E (VA 0x002f23bc ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4tool16CharaSimpleModel10SetVisibleEb (VA 0x002f1ef8 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4tool16CharaSimpleModel23CheckDressUpCombinationERKN7poke_3d5model12DressUpParamE (VA 0x002f21e0 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4tool19ModelViewerSequence9NoticeCmdENS1_5CmdIdERKNS1_8CMD_DATAE (VA 0x002fa504 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4tool16CharaSimpleModel9StartLoadEiRKN7poke_3d5model12DressUpParamE (VA 0x002f2bd8 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4tool15TimerIconUIView10StartAnimeEv (VA 0x002f18ac ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEv (VA 0x00301bc0 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app4tool8PaneList9PutCursorEv (VA 0x00304bc4 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufEjjjN5print14NumberDispTypeENSA_14NumberCodeTypeE (VA 0x00310e60 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN8Savedata7Fashion5IsNewEji (VA 0x004433c0 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN8Savedata7Fashion3AddEji (VA 0x00443254 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import KisekaeData anonymous export (segment 0+0x35c)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import KisekaeData anonymous export (segment 0+0x28)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN8Savedata7Fashion3DelEji (VA 0x0044329c ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import KisekaeData anonymous export (segment 0+0x3e0)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import KisekaeData anonymous export (segment 0+0x398)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN6System7DressUp25GetDressUpArcIdListBattleEv (VA 0x003ed67c ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app4tool16CharaSimpleModel21GetCharaBattleCharaIdEj (VA 0x002f216c ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN3app4tool16CharaSimpleModel25GetCharaBattltAnimeWaitIdEj (VA 0x002f221c ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN3app4tool15TimerIconUIView13IsArcDataCompEv (VA 0x002f1918 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN3app4tool15TimerIconUIView12GetArcDataIdEv (VA 0x002f1910 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN3app4tool15TimerIconUIView8GetArcIdEv (VA 0x002f1b28 ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN3app4util23AppUtilFileControlStateC1EjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cf48 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN3app4tool19ModelViewerSequence10UpdateFuncEv (VA 0x002f9d70 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN3app4tool16CharaSimpleModel6SetRotERKN4gfl24math7Vector3E (VA 0x002f23f4 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN3app4tool16CharaSimpleModel7IsReadyEv (VA 0x002f2b10 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN3app4tool15TimerIconUIView8EndAnimeEv (VA 0x002f1b0c ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN3app4tool16CharaSimpleModel6UpdateEv (VA 0x002f2434 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZN3app4tool19ModelViewerSequence7EndFuncEv (VA 0x002fa4a4 ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN3app4tool16CharaSimpleModel9TerminateEv (VA 0x002f2c4c ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN3app4tool16CharaSimpleModel8IsDeleteEv (VA 0x002f2b4c ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN3app4tool19ModelViewerSequence8InitFuncEv (VA 0x002fa4b4 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN3app4tool16CharaSimpleModel5SetupERNS1_11SETUP_PARAMEPN4gfl22fs16AsyncFileManagerEjPi (VA 0x002f2224 ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN3app4tool16CharaSimpleModel14SetMotionAnimeEijb (VA 0x002f210c ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN3app4tool16CharaSimpleModel12PlayEyeAnimeEv (VA 0x002f2044 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN3app4tool16CharaSimpleModelC1Ev (VA 0x002f2c74 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN3app4tool19ModelViewerSequenceC1Ev (VA 0x002fa82c ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN3app4tool15TimerIconUIViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f1b6c ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN3app4tool15TimerIconUIView10SetIconPosERN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002f1874 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN3app4tool16CharaSimpleModelD1Ev (VA 0x002f2de8 ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ File offset 0x858.
.type sub_000858, %function
sub_000858:
#ifdef CRO_USE_CPP
    cpp_body kisekae_indirect_dispatch_value_at_000858, 0x20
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

@ File offset 0x878.
.type sub_000878, %function
sub_000878:
#ifdef CRO_USE_CPP
    cpp_body kisekae_indirect_dispatch_value_at_000878, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x888.
.type sub_000888, %function
sub_000888:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0008e8
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0008c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x8c8.
.Lloc_0008c8:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0008e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x8e4.
.Lloc_0008e4:
    mov r5, #1

@ File offset 0x8e8.
.Lloc_0008e8:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x8f0.
.type sub_0008f0, %function
sub_0008f0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_indirect_dispatch_value_at_0008f0, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x904.
.type sub_000904, %function
sub_000904:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00092c
    cmp r0, #1
    bne .Lloc_0009c4
    b .Lloc_0009ac

@ File offset 0x92c.
.Lloc_00092c:
    mov r0, #5
    bl import_veneer_000180
    mov r1, r0
    mov r0, #104
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne sub_008d2c
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_0090d0
    ldr r1, [r6, #8]
    mov r0, #116
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_0089a0
    str r0, [r4, #40]
    ldr r1, [r0]
    mov r2, sp
    ldr r3, [r1, #100]
    ldr r1, [r4, #36]
    blx r3
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0009c4

@ File offset 0x9ac.
.Lloc_0009ac:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x9c4.
.Lloc_0009c4:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x9d0.
.type sub_0009d0, %function
sub_0009d0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_game_process, 0x2c
    .set .Lloc_0009f8, sub_0009d0 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r2, .Lloc_0009f8
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x9f8.
.Lloc_0009f8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x9fc.
.type sub_0009fc, %function
sub_0009fc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000a30
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000a24
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xa24.
.Lloc_000a24:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xa30.
.Lloc_000a30:
    .fill 0x4, 1, 0x00

@ File offset 0xa34.
.type sub_000a34, %function
sub_000a34:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000a64
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000a5c
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xa5c.
.Lloc_000a5c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xa64.
.Lloc_000a64:
    .fill 0x4, 1, 0x00

@ File offset 0xa68.
.type sub_000a68, %function
sub_000a68:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #48
    mov r4, r0
    strb r1, [r0, #164]
    bl import_veneer_0001a8
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001b8
    movs r6, r0
    bne .Lloc_000ab4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xab4.
.Lloc_000ab4:
    ldr r0, [r4, #160]
    ldr r5, [r0, #48]
    cmp r5, #0
    bne .Lloc_000ad8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xad8.
.Lloc_000ad8:
    ldrb r0, [r4, #164]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_000af0
    cmp r0, #1
    moveq r4, #28

@ File offset 0xaf0.
.Lloc_000af0:
    mov r2, r7
    mov r1, r6
    mov r0, sp
    bl import_veneer_0001c8
    mov r2, r4
    mov r1, #48
    mov r0, r5
    bl import_veneer_0001d0
    mov r4, r0
    mov r1, #199
    mov r0, sp
    bl import_veneer_0001d8
    mov r1, r0
    mov r2, r4
    mov r0, r8
    bl import_veneer_0001e0
    mov r0, sp
    nop {0}
    bl import_veneer_0001e8
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb44.
.type sub_000b44, %function
sub_000b44:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    cmp r0, #0
    bne .Lloc_000b6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xb6c.
.Lloc_000b6c:
    mov r0, r4
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    pop {r4, lr}
    mov r2, #0
    b import_veneer_0001f0

@ File offset 0xb84.
.type sub_000b84, %function
sub_000b84:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xbbc.
.type sub_000bbc, %function
sub_000bbc:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #116
    mov r5, r1
    mov r6, #0
    ldr r1, [r1, #48]
    add r4, sp, #8
    mov r2, #48
    str r6, [sp]
    str r6, [sp, #4]
    stm r4, {r1, r2}
    mov r3, #96
    mov r2, r6
    mov r1, r5
    bl import_veneer_000200
    ldr r1, .Lloc_000ed4
    cmp r5, #0
    mov r4, r0
    str r1, [r0]
    str r6, [r0, #160]
    str r6, [r0, #172]
    str r6, [r0, #176]
    str r6, [r0, #168]
    str r6, [r0, #180]
    str r6, [r0, #184]
    str r6, [r0, #188]
    strb r6, [r0, #164]
    bne .Lloc_000c3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xc3c.
.Lloc_000c3c:
    mov r0, r4
    str r5, [r4, #160]
    bl import_veneer_0001a8
    mov r7, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001b8
    movs r5, r0
    nop {0}
    bne .Lloc_000c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xc84.
.Lloc_000c84:
    mov r2, r6
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_0001c8
    mov r1, #211
    add r0, sp, #16
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #172]
    bne .Lloc_000cc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xcc0.
.Lloc_000cc0:
    mov r1, #201
    add r0, sp, #16
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #176]
    bne .Lloc_000cec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xcec.
.Lloc_000cec:
    mov r1, #205
    add r0, sp, #16
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #184]
    bne .Lloc_000d18
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xd18.
.Lloc_000d18:
    ldr r1, [r4, #184]
    add r2, pc, #436  @ .Ldata_000ed8
    mov r0, r7
    bl import_veneer_000210
    mov r1, #209
    add r0, sp, #16
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #180]
    bne .Lloc_000d54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xd54.
.Lloc_000d54:
    ldr r1, [r4, #180]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0001f0
    mov r1, #203
    add r0, sp, #16
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #188]
    bne .Lloc_000d90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xd90.
.Lloc_000d90:
    ldr r1, [r4, #188]
    add r2, pc, #316  @ .Ldata_000ed8
    mov r0, r7
    bl import_veneer_000210
    mov r1, #207
    add r0, sp, #16
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #168]
    bne .Lloc_000dcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xdcc.
.Lloc_000dcc:
    ldr r1, [r4, #168]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0001f0
    mov r0, #0
    strb r0, [r4, #164]
    mov r0, r4
    bl import_veneer_0001a8
    mov r9, r0
    mov r1, #0
    bl import_veneer_0001b0
    mov r8, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001b8
    movs r7, r0
    nop {0}
    bne .Lloc_000e28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xe28.
.Lloc_000e28:
    ldr r0, [r4, #160]
    ldr r6, [r0, #48]
    cmp r6, #0
    bne .Lloc_000e4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xe4c.
.Lloc_000e4c:
    ldrb r0, [r4, #164]
    mov r5, #1
    cmp r0, #0
    beq .Lloc_000e64
    cmp r0, #1
    moveq r5, #28

@ File offset 0xe64.
.Lloc_000e64:
    mov r2, r8
    mov r1, r7
    add r0, sp, #64
    bl import_veneer_0001c8
    mov r2, r5
    mov r1, #48
    mov r0, r6
    bl import_veneer_0001d0
    mov r5, r0
    mov r1, #199
    add r0, sp, #64
    bl import_veneer_0001d8
    mov r1, r0
    mov r2, r5
    mov r0, r9
    bl import_veneer_0001e0
    add r0, sp, #64
    nop {0}
    bl import_veneer_0001e8
    mov r1, #0
    mov r0, r4
    bl sub_0074c0
    add r0, sp, #16
    nop {0}
    bl import_veneer_0001e8
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xed4.
.Lloc_000ed4:
    .fill 0x4, 1, 0x00

@ File offset 0xed8.
.Ldata_000ed8:
    .fill 0x4, 1, 0x00

@ File offset 0xedc.
.type sub_000edc, %function
sub_000edc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_000edc, 0x10
#else
    push {r4, lr}
    bl import_veneer_000218
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0xeec.
.type sub_000eec, %function
sub_000eec:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_000eec, 0x4
#else
    b import_veneer_000218
#endif

@ File offset 0xef0.
.type sub_000ef0, %function
sub_000ef0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #172]
    mov r6, r2
    mov r7, r3
    cmp r0, #0
    bne .Lloc_000f70
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000220
    cmp r0, #0
    beq .Lloc_000f40
    mov r0, r4
    bl import_veneer_000228
    mov r1, #0
    bl import_veneer_000230
    mov r0, #0

@ File offset 0xf3c.
.Lloc_000f3c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf40.
.Lloc_000f40:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_000f70
    ldr r1, [r0]
    mov r3, r7
    mov r2, r6
    ldr ip, [r1]
    mov r1, r5
    blx ip
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000f3c

@ File offset 0xf70.
.Lloc_000f70:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf78.
.Lloc_000f78:
    push {r3, r4, r5, lr}
    mov r4, r0
    mov r0, #0
    strb r0, [r4, #172]
    mov r0, #2
    strb r0, [r4, #174]
    strb r0, [r4, #173]
    ldr r0, [r4, #164]
    mov r2, #27
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_0001d0
    str r0, [sp]
    ldr r0, [r4, #168]
    mov r2, #1
    mov r1, sp
    bl import_veneer_000238
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r1, #1
    b import_veneer_000240

@ File offset 0xfcc.
.type sub_000fcc, %function
sub_000fcc:
    ldrb r2, [r0, #172]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    strb r1, [r0, #174]
    mov r1, #1
    strb r1, [r0, #172]
    mov r1, #0
    bl import_veneer_000240
    mov r0, #0
    pop {r4, pc}

@ File offset 0xffc.
.type sub_000ffc, %function
sub_000ffc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1034.
.type sub_001034, %function
sub_001034:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #172]
    cmp r0, #1
    bne .Lloc_001058
    mov r0, r4
    bl import_veneer_000248
    cmp r0, #0
    beq .Lloc_00106c

@ File offset 0x1058.
.Lloc_001058:
    ldr r0, [r4, #168]
    bl import_veneer_000250
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x106c.
.Lloc_00106c:
    mov r0, #2
    strb r0, [r4, #172]
    ldrb r1, [r4, #174]
    strb r0, [r4, #174]
    strb r1, [r4, #173]
    b .Lloc_001058

@ File offset 0x1084.
.type sub_001084, %function
sub_001084:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #108
    mov r5, r1
    mov sl, #1
    mov r3, #11
    ldr r1, [r1, #48]
    add r4, sp, #8
    stm sp, {r3, sl}
    mov r2, #48
    stm r4, {r1, r2}
    mov r3, #97
    mov r2, #0
    mov r1, r5
    bl import_veneer_000200
    ldr r2, .Lloc_001290
    mov r9, #0
    cmp r5, #0
    add r1, r2, #104
    str r1, [r0, #160]
    str r2, [r0]
    str r9, [r0, #164]
    str r9, [r0, #168]
    str r9, [r0, #176]
    mov r1, #2
    strb r9, [r0, #172]
    strb r1, [r0, #174]
    mov r4, r0
    strb r1, [r0, #173]
    bne .Lloc_00110c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x110c.
.Lloc_00110c:
    mov r0, r4
    str r5, [r4, #164]
    bl import_veneer_0001a8
    mov r8, r0
    ldr r0, [r4, #164]
    mov r1, #0
    ldr r5, [r0, #8]
    mov r0, r8
    bl import_veneer_0001b0
    str r0, [sp, #8]
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001b8
    movs r7, r0
    nop {0}
    bne .Lloc_001160
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1160.
.Lloc_001160:
    ldr fp, .Lloc_001294
    mov r1, #218
    mov r0, r7
    ldr r6, [fp, #4]
    bl import_veneer_000260
    add r1, fp, #16
    vldr s0, [fp, #8]
    mov r2, #1
    vldmia r1, {s1-s6}
    add r1, sp, #24
    vstr s0, [sp, #16]
    vstmia r1, {s1-s6}
    ldr r1, [fp, #40]
    str r0, [sp, #20]
    str r1, [sp, #48]
    mov r1, r0
    ldr r3, [sp, #8]
    mov r0, r7
    bl import_veneer_000268
    str r0, [sp, #24]
    add r3, sp, #16
    mov r2, r7
    mov r1, r5
    mov r0, r4
    str sl, [sp]
    bl import_veneer_000270
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    nop {0}
    bl import_veneer_000228
    mov r1, #0
    mov r2, r6
    bl import_veneer_000280
    ldr r1, [r5, #8]
    mov r0, #44
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000288
    str r0, [r4, #168]
    ldr r2, [sp, #8]
    mov r1, r7
    add r0, sp, #56
    bl import_veneer_0001c8
    mov r1, #217
    add r0, sp, #56
    bl import_veneer_000290
    add r1, sp, #36
    str r9, [sp, #48]
    str r9, [sp, #24]
    strd r8, [sp, #16]
    str r9, [sp, #28]
    str r9, [sp, #32]
    str r9, [sp, #44]
    add r0, sp, #56
    stm r1, {r9, sl}
    bl import_veneer_000298
    str r0, [sp, #48]
    mov r1, #82
    add r0, sp, #56
    str r9, [sp, #44]
    bl import_veneer_0001d8
    str r0, [sp, #24]
    str sl, [sp, #32]
    ldr r2, [r5, #8]
    ldr r0, [r4, #168]
    add r1, sp, #16
    bl import_veneer_0002a0
    add r0, sp, #56
    nop {0}
    bl import_veneer_0001e8
    add sp, sp, #108
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1290.
.Lloc_001290:
    .fill 0x4, 1, 0x00

@ File offset 0x1294.
.Lloc_001294:
    .fill 0x4, 1, 0x00

@ File offset 0x1298.
.type sub_001298, %function
sub_001298:
    ldr r1, .Lloc_0012e4
    push {r4, lr}
    mov r4, r0
    add r2, r1, #104
    str r1, [r0]
    str r2, [r0, #160]
    ldr r0, [r0, #168]
    bl import_veneer_0002a8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_0012d0
    bl import_veneer_0001a0
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x12d0.
.Lloc_0012d0:
    mov r0, r4
    bl import_veneer_000218
    pop {r4, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x12e4.
.Lloc_0012e4:
    .fill 0x4, 1, 0x00

@ File offset 0x12e8.
.type sub_0012e8, %function
sub_0012e8:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00132c
    add r1, r0, #104
    str r0, [r4]
    str r1, [r4, #160]
    ldr r0, [r4, #168]
    bl import_veneer_0002a8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_001320
    bl import_veneer_0001a0
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x1320.
.Lloc_001320:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000218

@ File offset 0x132c.
.Lloc_00132c:
    .fill 0x4, 1, 0x00

@ File offset 0x1330.
.type sub_001330, %function
sub_001330:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #48
    mov r4, r0
    ldr r0, [sp, #76]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    mov r7, r3
    bne .Lloc_001368
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1368.
.Lloc_001368:
    cmp r5, #0
    bne .Lloc_001384
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1384.
.Lloc_001384:
    cmp r6, #0
    bne .Lloc_0013a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x13a0.
.Lloc_0013a0:
    str r5, [r4, #44]
    add r1, r4, #60
    vldmia r7, {s0-s7}
    mov r0, r5
    vstmia r1, {s0-s7}
    bl import_veneer_0001a8
    mov r8, r0
    ldr r0, [r4, #44]
    mov r1, #0
    bl import_veneer_0002b0
    mov r5, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001b0
    mov r2, r0
    mov r1, r5
    mov r0, sp
    bl import_veneer_0001c8
    ldr r1, [r7]
    mov r0, sp
    bl import_veneer_000290
    mov r1, #113
    mov r0, sp
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_001420
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1420.
.Lloc_001420:
    mov r1, #115
    mov r0, sp
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_00144c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x144c.
.Lloc_00144c:
    mov r1, #124
    mov r0, sp
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_001478
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1478.
.Lloc_001478:
    mov r1, #132
    mov r0, sp
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r4, #20]
    bne .Lloc_0014a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x14a4.
.Lloc_0014a4:
    mov r1, #126
    mov r0, sp
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #28]
    bne .Lloc_0014d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x14d0.
.Lloc_0014d0:
    mov r1, #128
    mov r0, sp
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #32]
    bne .Lloc_0014fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x14fc.
.Lloc_0014fc:
    mov r1, #135
    mov r0, sp
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #36]
    bne .Lloc_001528
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1528.
.Lloc_001528:
    mov r1, #130
    mov r0, sp
    bl import_veneer_000208
    cmp r0, #0
    str r0, [r4, #24]
    bne .Lloc_001554
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1554.
.Lloc_001554:
    mov r1, #135
    mov r0, sp
    bl import_veneer_000290
    mov r1, #51
    mov r0, sp
    bl import_veneer_0002b8
    cmp r0, #0
    str r0, [r4, #40]
    bne .Lloc_00158c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x158c.
.Lloc_00158c:
    ldr r0, [r6, #72]
    ldr r1, [r4, #40]
    bl import_veneer_0002c0
    ldr r1, [r4, #20]
    mov r2, #6
    mov r0, r8
    bl import_veneer_0002c8
    mov r0, sp
    nop {0}
    bl import_veneer_0001e8
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x15bc.
.type sub_0015bc, %function
sub_0015bc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_bound_reference_at_0015bc_uint32, 0x80
    .set .Lloc_001634, sub_0015bc + 0x78
    .set .Lliteral_001638, sub_0015bc + 0x7c
#else
    ldr r1, .Lloc_001634
    mov r2, #1
    ldr r3, .Lliteral_001638
    str r1, [r0]
    mov r1, #0
    strb r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #24]
    str r1, [r0, #40]
    str r1, [r0, #44]
    strb r2, [r0, #92]
    strb r2, [r0, #5]
    add r2, r0, #52
    str r1, [r0, #48]
    stm r2, {r1, r3}
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    bx lr

@ File offset 0x1634.
.Lloc_001634:
    .fill 0x4, 1, 0x00

@ File offset 0x1638.
.Lliteral_001638:
    .word 0x00050006
#endif

@ File offset 0x163c.
.type sub_00163c, %function
sub_00163c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_00163c, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x1640.
.type sub_001640, %function
sub_001640:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x1644.
.type sub_001644, %function
sub_001644:
    sub r0, r0, #168
    mov r0, r0

@ File offset 0x164c.
.type sub_00164c, %function
sub_00164c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r7, r2
    ldrb r0, [r0, #1636]
    mov r8, r3
    cmp r0, #1
    bne .Lloc_0017ec
    mov r0, #0
    mov r2, r0
    str r0, [sp]
    add r0, r4, #1024
    add r0, r0, #604
    add r5, r4, #1632
    ldm r0, {r0, r3}
    mov r1, r7
    bl import_veneer_0002d0
    ldr r0, [r4, #1624]
    cmp r0, #0
    beq .Lloc_0016b4
    ldr r1, [r0]
    mov r3, r8
    mov r2, r7
    ldr ip, [r1, #20]
    mov r1, r6
    blx ip

@ File offset 0x16b4.
.Lloc_0016b4:
    mov r2, #0
    mov r1, #64
    mov r0, r6
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_0016ec
    mov r0, r4
    bl import_veneer_000228
    mov r1, #2
    nop {0}
    bl import_veneer_000230
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x16ec.
.Lloc_0016ec:
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_001724
    mov r0, r4
    bl import_veneer_000228
    mov r1, #1
    nop {0}
    bl import_veneer_000230
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1724.
.Lloc_001724:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_00175c
    mov r0, r4
    bl import_veneer_000228
    mov r1, #0
    nop {0}
    bl import_veneer_000230
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x175c.
.Lloc_00175c:
    ldr r0, [r4, #1628]
    mov r1, #1
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0017a4
    ldr r0, [r4, #1632]
    sub r0, r0, #1
    and r0, r0, #7
    str r0, [r5]
    mov r0, r4
    bl import_veneer_000228
    ldr r1, [r5]
    add r1, r4, r1, lsl #6
    ldr r1, [r1, #852]
    bl import_veneer_000230
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x17a4.
.Lloc_0017a4:
    ldr r0, [r4, #1628]
    mov r1, #2
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0017ec
    ldr r0, [r4, #1632]
    add r0, r0, #1
    and r0, r0, #7
    str r0, [r5]
    mov r0, r4
    bl import_veneer_000228
    ldr r1, [r5]
    add r1, r4, r1, lsl #6
    ldr r1, [r1, #852]
    bl import_veneer_000230
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x17ec.
.Lloc_0017ec:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x17f4.
.type sub_0017f4, %function
sub_0017f4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    mov r7, r2
    vpush {d8}
    vmov.f32 s16, s0
    sub sp, sp, #128
    bl import_veneer_0001a8
    mov r8, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b0
    mov r4, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_0001b0
    vcvt.u32.f32 s2, s16
    sub r1, r6, #1
    vmov s1, r1
    vmov s0, r7
    mov r8, r0
    str r6, [r5, #1612]
    ldr r0, [r5, #1616]
    mov r2, #3
    vcvt.f32.u32 s3, s1
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s1, s2
    ldr r0, [r0, #8]
    add lr, sp, #8
    str r2, [sp, #28]
    str r6, [sp, #24]
    add r3, r5, #1024
    add r2, sp, #16
    stm lr, {r0, r4}
    mov ip, #7
    add r3, r3, #340
    stm r2, {r3, ip}
    vstr s2, [sp, #32]
    vstr s0, [sp, #36]
    vadd.f32 s0, s1, s0
    vcmpe.f32 s0, s3
    vmrs APSR_nzcv, fpscr
    blt .Lloc_0018e4
    sub r0, r6, #3
    vmov s0, r0
    vldr s1, .Lliteral_001ab0
    vcvt.f32.s32 s0, s0
    vstr s0, [sp, #36]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vstrls s1, [sp, #36]
    strls r1, [sp, #32]
    bls .Lloc_0018e4
    vmov s1, r6
    vldr s2, .Lliteral_001ab4
    vcvt.f32.u32 s1, s1
    vsub.f32 s0, s1, s0
    vsub.f32 s0, s0, s2
    vcvt.u32.f32 s0, s0
    vstr s0, [sp, #32]

@ File offset 0x18e4.
.Lloc_0018e4:
    vldr s0, .Lliteral_001ab8
    vldr s1, .Lliteral_001abc
    vldr s2, .Lliteral_001ac0
    add r1, sp, #40
    mvn r0, #0
    vstmia r1, {s0-s2}
    mov r1, #158
    str r0, [sp, #52]
    mov r0, r4
    bl import_veneer_0002e0
    add r2, sp, #56
    mov r6, #0
    add r1, r5, #160
    stm r2, {r0, r1, r6}
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    str r0, [sp, #68]
    ldr r0, [r5, #1596]
    ldr r0, [r0, #8]
    str r0, [sp, #72]
    ldr r0, .Lloc_001ac4
    add r1, r0, #952
    vldmia r1, {s0-s7}
    add r1, sp, #76
    vstmia r1, {s0-s7}
    add r1, r0, #984
    ldr r0, [r0, #1000]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #124]
    add r0, sp, #108
    stm r0, {r1, r2, r3, ip}
    ldr r0, [r5, #1616]
    ldr r0, [r0, #8]
    str r0, [sp, #76]
    ldrd r0, [sp, #24]
    sub r0, r0, r1
    add r1, sp, #84
    stm r1, {r0, r4}
    add r4, r5, #1024
    ldr r0, [r8]
    add r4, r4, #564
    str r0, [sp, #92]
    ldr r0, [r5, #1588]
    bl import_veneer_0002f8
    ldr r0, [r4]
    add r1, sp, #76
    bl import_veneer_000300
    ldr r0, [r4]
    add r1, sp, #8
    bl import_veneer_000308
    ldr r0, [r4]
    add r1, r5, #164
    bl import_veneer_000310
    ldr r0, [r4]
    nop {0}
    bl import_veneer_000318
    movs r7, r0
    nop {0}
    bne .Lloc_0019ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x19ec.
.Lloc_0019ec:
    mov r0, #1
    mov r3, #0
    mov r2, r0
    stm sp, {r0, r6}
    mov r1, r3
    mov r0, r7
    bl import_veneer_000320
    ldr r3, .Lliteral_001ac8
    mov r0, r7
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_000328
    mov r6, #7
    mov r4, #0

@ File offset 0x1a24.
.Lloc_001a24:
    cmp r4, #7
    bcc .Lloc_001a60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1a40.
.Lloc_001a40:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_001a80

@ File offset 0x1a60.
.Lloc_001a60:
    add r1, r4, r4, lsl #1
    add r0, r5, r1, lsl #5
    adds r0, r0, #180
    beq .Lloc_001a40
    ldr r2, [r0, #56]
    mov r1, r4
    mov r0, r7
    bl import_veneer_000330

@ File offset 0x1a80.
.Lloc_001a80:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_001a24
    ldr r1, [r5, #1588]
    mov r0, r5
    bl import_veneer_000338
    add r0, sp, #92
    nop {0}
    bl import_veneer_000340
    add sp, sp, #128
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1ab0.
.Lliteral_001ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ab4.
.Lliteral_001ab4:
    .word 0x3f800000

@ File offset 0x1ab8.
.Lliteral_001ab8:
    .word 0x425c0000

@ File offset 0x1abc.
.Lliteral_001abc:
    .word 0x439f0000

@ File offset 0x1ac0.
.Lliteral_001ac0:
    .word 0x42680000

@ File offset 0x1ac4.
.Lloc_001ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ac8.
.Lliteral_001ac8:
    .word 0x00050007

@ File offset 0x1acc.
.type sub_001acc, %function
sub_001acc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_hide_message_and_set_button_visibility, 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #1620]
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000228
    mov r2, #0
    mov r1, #1
    bl import_veneer_000350
    mov r0, r4
    bl import_veneer_000228
    pop {r4, lr}
    mov r2, #0
    mov r1, #2
    b import_veneer_000350
#endif

@ File offset 0x1b08.
.type sub_001b08, %function
sub_001b08:
    ldrb r2, [r0, #1636]
    cmp r2, #1
    movne r0, #1
    bxne lr
    push {r4, lr}
    strb r1, [r0, #1601]
    mov r1, #2
    bl sub_0071e8
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1b30.
.type sub_001b30, %function
sub_001b30:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x1b34.
.type sub_001b34, %function
sub_001b34:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    cmp r2, #0
    mov r4, r0
    mov r7, r3
    ldr r6, [sp, #32]
    bne .Lloc_001b60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1b60.
.Lloc_001b60:
    cmp r7, #7
    bcc .Lloc_001b94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1b7c.
.Lloc_001b7c:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x1b94.
.Lloc_001b94:
    add r1, r7, r7, lsl #1
    add r0, r4, r1, lsl #5
    adds r5, r0, #180
    beq .Lloc_001b7c
    ldr r0, [r4, #176]
    mov r1, r6
    bl sub_0071a4
    mov r8, r0
    ldr r0, [r4, #1588]
    bl import_veneer_000318
    mov r9, r0
    ldr r0, [r4, #1624]
    mov r6, #1
    cmp r0, #0
    beq .Lloc_001bec
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r8
    blx r2
    movs r6, r0
    ldreq r0, .Lliteral_001c60
    beq .Lloc_001bfc

@ File offset 0x1bec.
.Lloc_001bec:
    ldrb r0, [r8, #16]
    cmp r0, #1
    ldr r0, .Lliteral_001c64
    moveq r6, #0

@ File offset 0x1bfc.
.Lloc_001bfc:
    cmp r9, #0
    str r0, [r5, #56]
    beq .Lloc_001c18
    mov r2, r0
    mov r1, r7
    mov r0, r9
    bl import_veneer_000330

@ File offset 0x1c18.
.Lloc_001c18:
    ldr r0, [r4, #172]
    mov r1, r8
    ldr r2, [r0, #48]
    mov r0, r5
    bl sub_006f94
    mov r1, r6
    mov r0, r5
    bl sub_006ed4
    ldr r0, [r4, #1624]
    cmp r0, #0
    beq .Lloc_001c5c
    ldr r1, [r0]
    mov r2, r5
    ldr r3, [r1, #16]
    mov r1, r8
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r3

@ File offset 0x1c5c.
.Lloc_001c5c:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1c60.
.Lliteral_001c60:
    .word 0x00050019

@ File offset 0x1c64.
.Lliteral_001c64:
    .word 0x00050006

@ File offset 0x1c68.
.type sub_001c68, %function
sub_001c68:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #1624]
    ldr r7, [sp, #24]
    cmp r0, #0
    beq .Lloc_001ce4
    cmn r3, #1
    mov r6, #0
    beq .Lloc_001cb8
    cmp r3, #7
    bcc .Lloc_001cac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    b .Lloc_001cb8

@ File offset 0x1cac.
.Lloc_001cac:
    add r1, r3, r3, lsl #1
    add r0, r4, r1, lsl #5
    add r6, r0, #180

@ File offset 0x1cb8.
.Lloc_001cb8:
    ldr r0, [r4, #176]!
    mov r1, r7
    ldr r5, [r4, #1448]
    bl sub_0071a4
    ldr r2, [r5]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #4]
    mov r2, r6
    pop {r4, r5, r6, r7, r8, lr}
    bx r3

@ File offset 0x1ce4.
.Lloc_001ce4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1ce8.
.type sub_001ce8, %function
sub_001ce8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x1cec.
.type sub_001cec, %function
sub_001cec:
    sub r0, r0, #164
    mov r0, r0

@ File offset 0x1cf4.
.type sub_001cf4, %function
sub_001cf4:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r0, #0
    add r5, r4, #1024
    str r0, [sp]
    ldr r0, [r4, #1588]
    mov r7, r1
    add r5, r5, #564
    bl import_veneer_000318
    mov r2, #0
    mov r1, sp
    bl import_veneer_000358
    ldr r0, [r5]
    bl import_veneer_000318
    ldr r1, [sp]
    bl import_veneer_000360
    cmp r0, #7
    str r0, [r4, #1608]
    bcc .Lloc_001d70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1d54.
.Lloc_001d54:
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x1d70.
.Lloc_001d70:
    add r1, r0, r0, lsl #1
    add r0, r4, r1, lsl #5
    adds r5, r0, #180
    beq .Lloc_001d54
    ldr r0, [r4, #1624]
    add r6, r4, #1024
    add r6, r6, #600
    cmp r0, #0
    beq .Lloc_001ddc
    ldr r0, [r4, #176]
    mov r1, r7
    bl sub_0071a4
    mov r8, r0
    ldr r0, [r4, #1624]
    mov r2, r5
    ldr r1, [r0]
    ldr r3, [r1, #4]
    mov r1, r8
    blx r3
    ldr r0, [r6]
    mov r2, r5
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r8
    blx r3
    cmp r0, #0
    beq .Lloc_001df8

@ File offset 0x1ddc.
.Lloc_001ddc:
    mov r0, #12
    str r7, [r4, #1604]
    strb r0, [r4, #1601]
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #2
    b sub_0071e8

@ File offset 0x1df8.
.Lloc_001df8:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1dfc.
.type sub_001dfc, %function
sub_001dfc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001f8
    ldr r0, [r4, #1596]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    b import_veneer_000368

@ File offset 0x1e40.
.type sub_001e40, %function
sub_001e40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #1637]
    add r5, r4, #1024
    sub sp, sp, #8
    cmp r0, #1
    mov r6, #0
    add r5, r5, #564
    bne .Lloc_001e74
    ldr r0, [r4, #1588]
    bl import_veneer_000318
    bl import_veneer_000370
    strb r6, [r4, #1637]

@ File offset 0x1e74.
.Lloc_001e74:
    ldrb r0, [r4, #1636]
    cmp r0, #0
    bne .Lloc_001eac
    mov r0, r4
    bl import_veneer_0001a8
    mov r2, #0
    mov r1, r2
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_001eac
    mov r1, #1
    mov r0, r4
    bl sub_0071e8

@ File offset 0x1eac.
.Lloc_001eac:
    ldrb r0, [r4, #1636]
    cmp r0, #1
    bne .Lloc_001f8c
    ldr r0, [r4, #1588]
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_001f8c
    ldr r0, [r4, #1588]
    bl import_veneer_000388
    cmp r0, #0
    nop {0}
    bne .Lloc_001f8c
    ldr r0, [r4, #1624]
    cmp r0, #0
    beq .Lloc_001f8c
    str r6, [sp]
    vldr s0, .Lliteral_002004
    vstr s0, [sp, #4]
    ldr r0, [r4, #1588]
    bl import_veneer_000318
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000358
    vldr s0, [sp, #4]
    ldr r2, [sp]
    ldr r0, [r4, #176]
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    add r1, r1, r2
    bl sub_0071a4
    mov r6, r0
    ldr r0, [r5]
    bl import_veneer_000318
    ldr r1, [sp]
    nop {0}
    bl import_veneer_000360
    cmp r0, #7
    nop {0}
    bcc .Lloc_001f6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r2, #0
    nop {0}
    b .Lloc_001f78

@ File offset 0x1f6c.
.Lloc_001f6c:
    add r1, r0, r0, lsl #1
    add r0, r4, r1, lsl #5
    add r2, r0, #180

@ File offset 0x1f78.
.Lloc_001f78:
    ldr r0, [r4, #1624]
    ldr r1, [r0]
    ldr r3, [r1, #8]
    mov r1, r6
    blx r3

@ File offset 0x1f8c.
.Lloc_001f8c:
    ldrb r0, [r4, #1636]
    cmp r0, #2
    bne .Lloc_001fd0
    mov r0, r4
    bl import_veneer_000248
    cmp r0, #0
    nop {0}
    bne .Lloc_001fd0
    ldr r0, [r4, #1588]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    cmp r0, #0
    bne .Lloc_001fd0
    mov r1, #3
    mov r0, r4
    bl sub_0071e8

@ File offset 0x1fd0.
.Lloc_001fd0:
    mov r0, r4
    bl import_veneer_000258
    mov r1, #7
    mov r0, #0

@ File offset 0x1fe0.
.Lloc_001fe0:
    add r0, r0, #1
    cmp r0, r1
    bcc .Lloc_001fe0
    ldr r0, [r4, #1620]
    bl import_veneer_000250
    ldr r0, [r4, #1596]
    add sp, sp, #8
    pop {r4, r5, r6, lr}
    b import_veneer_000390

@ File offset 0x2004.
.Lliteral_002004:
    .fill 0x4, 1, 0x00

@ File offset 0x2008.
.type sub_002008, %function
sub_002008:
    mov r0, #0

@ File offset 0x200c.
.Lloc_00200c:
    add r0, r0, #1
    cmp r0, #7
    bcc .Lloc_00200c
    mov r0, #1
    bx lr

@ File offset 0x2020.
.type sub_002020, %function
sub_002020:
    mov r0, #0

@ File offset 0x2024.
.Lloc_002024:
    add r0, r0, #1
    cmp r0, #7
    bcc .Lloc_002024
    mov r0, #1
    bx lr

@ File offset 0x2038.
.type sub_002038, %function
sub_002038:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #764
    mov r4, r1
    mov ip, #48
    mov r2, #1
    ldr r3, [r1, #48]
    mov r1, #237
    stm sp, {r1, r2, r3, ip}
    mov r3, #94
    mov r2, #0
    mov r1, r4
    bl import_veneer_000200
    ldr r3, .Lloc_002990
    add ip, r3, #124
    str r3, [r0]
    add r2, ip, #24
    str r2, [r0, #164]
    add r1, ip, #40
    str r1, [r0, #168]
    str ip, [r0, #160]!
    ldr r1, .Lloc_002994
    mov r3, #7
    mov r2, #96
    add r0, r0, #20
    bl import_veneer_000398
    sub r5, r0, #180
    add r1, r5, #1024
    add r1, r1, #596
    str r1, [sp, #752]
    mov fp, #0
    str fp, [r5, #172]
    str fp, [r5, #1588]
    str fp, [r5, #1616]
    str fp, [r5, #1620]
    str fp, [r5, #1592]
    str fp, [r5, #1596]
    str fp, [r5, #176]
    str fp, [r5, #1624]
    mov r1, #3
    str fp, [r5, #1628]
    mov r0, #13
    strb r1, [r5, #1636]
    strb r0, [r5, #1600]
    strb r0, [r5, #1601]
    str fp, [r5, #1604]
    str fp, [r5, #1608]
    str fp, [r5, #1632]
    str fp, [r5, #1612]
    cmp r4, #0
    strb fp, [r5, #1637]
    bne .Lloc_002118
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2118.
.Lloc_002118:
    mov r0, r5
    str r4, [r5, #172]
    bl import_veneer_0001a8
    str r0, [sp, #732]
    ldr r0, [r5, #172]
    mov r1, #0
    ldr r8, [r0, #8]
    ldr r0, [sp, #732]
    bl import_veneer_0001b0
    str r0, [sp, #744]
    ldr r0, [sp, #732]
    mov r1, #0
    bl import_veneer_0001b8
    cmp r0, #0
    str r0, [sp, #532]
    bne .Lloc_00216c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x216c.
.Lloc_00216c:
    ldr r1, [r8, #8]
    mov r0, #32
    bl import_veneer_000188
    movs r4, r0
    nop {0}
    beq .Lloc_0021a8
    mov r0, r5
    bl import_veneer_0001a8
    mov r2, r0
    str fp, [sp]
    str fp, [sp, #4]
    ldr r1, [r5, #172]
    ldr r3, .Lliteral_002998
    mov r0, r4
    bl import_veneer_0003a0

@ File offset 0x21a8.
.Lloc_0021a8:
    str r0, [r5, #1596]
    ldr r1, [r8, #8]
    mov r0, #36
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_0003a8
    mov r1, #512000
    str r0, [r5, #1616]
    str r1, [sp]
    add r1, r8, #4
    mov r3, #102400
    ldm r1, {r1, r2}
    bl import_veneer_0003b0
    ldr r1, [r8, #8]
    mov r0, #152
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_002204
    ldr r1, [r5, #1616]
    mov r2, #1
    bl import_veneer_0003b8

@ File offset 0x2204.
.Lloc_002204:
    str r0, [r5, #1588]
    ldr r1, .Lloc_00299c
    mov r2, #224
    add r0, sp, #8
    bl import_veneer_0003c0
    mov sl, #7
    mov r6, #0

@ File offset 0x2220.
.Lloc_002220:
    add r0, sp, #8
    add r7, r0, r6, lsl #5
    ldr r1, [sp, #532]
    ldr r2, [sp, #744]
    add r0, sp, #232
    bl import_veneer_0001c8
    ldr r1, [r7]
    add r0, sp, #232
    bl import_veneer_000290
    add r0, sp, #232
    nop {0}
    bl import_veneer_000298
    add r4, r5, r6, lsl #5
    add r9, r4, #1024
    add r9, r9, #340
    mov r1, #119
    stm r9, {r0, fp}
    add r0, sp, #232
    bl import_veneer_0003c8
    str r0, [r4, #1372]
    mov r1, #134
    add r0, sp, #232
    bl import_veneer_000208
    str r0, [r4, #1376]
    ldr r0, [r7, #4]
    mov r3, r7
    mov r1, r5
    str r0, [r4, #1380]
    ldr r0, [r7, #8]
    str r0, [r4, #1384]
    ldr r0, [r7, #12]
    str r0, [r4, #1388]
    ldr r0, [r7, #16]
    str r0, [r4, #1392]
    ldr r0, [r8, #8]
    str r9, [sp]
    str r0, [sp, #4]
    add r0, r6, r6, lsl #1
    ldr r2, [r5, #172]
    add r0, r5, r0, lsl #5
    add r0, r0, #180
    bl sub_001330
    add r0, sp, #232
    nop {0}
    bl import_veneer_0001e8
    add r6, r6, #1
    cmp r6, sl
    bcc .Lloc_002220
    ldr r1, .Lloc_0029a0
    mov r2, #192
    add r0, sp, #536
    bl import_veneer_0003c0
    ldr r1, .Lloc_0029a4
    mov r2, #132
    add r0, sp, #4
    bl import_veneer_0003c0
    ldr r0, [sp, #532]
    mov r1, #154
    bl import_veneer_000260
    str r0, [sp, #4]
    ldr r0, [sp, #532]
    mov r1, #161
    bl import_veneer_000260
    str r0, [sp, #16]
    ldr r0, [sp, #532]
    mov r1, #163
    bl import_veneer_000260
    str r0, [sp, #28]
    ldr r0, [sp, #532]
    mov r1, #182
    bl import_veneer_000260
    str r0, [sp, #40]
    add r0, sp, #536
    str r0, [sp, #48]
    ldr r0, [sp, #532]
    mov r1, #183
    bl import_veneer_000260
    add r1, sp, #560
    str r1, [sp, #60]
    str r0, [sp, #52]
    ldr r0, [sp, #532]
    mov r1, #184
    bl import_veneer_000260
    add r1, sp, #584
    str r1, [sp, #72]
    str r0, [sp, #64]
    ldr r0, [sp, #532]
    mov r1, #185
    bl import_veneer_000260
    add r1, sp, #608
    str r1, [sp, #84]
    str r0, [sp, #76]
    ldr r0, [sp, #532]
    mov r1, #186
    bl import_veneer_000260
    add r1, sp, #632
    str r1, [sp, #96]
    str r0, [sp, #88]
    ldr r0, [sp, #532]
    mov r1, #187
    bl import_veneer_000260
    add r1, sp, #656
    str r1, [sp, #108]
    str r0, [sp, #100]
    ldr r0, [sp, #532]
    mov r1, #188
    bl import_veneer_000260
    add r1, sp, #680
    str r1, [sp, #120]
    str r0, [sp, #112]
    ldr r0, [sp, #532]
    mov r1, #189
    bl import_veneer_000260
    add r1, sp, #704
    str r1, [sp, #132]
    str r0, [sp, #124]
    ldr r1, .Lloc_0029a8
    mov r2, #396
    add r0, sp, #136
    bl import_veneer_0003c0
    ldr r0, [sp, #4]
    ldr r3, [sp, #744]
    mov r2, #1
    mov r1, r0
    str r0, [sp, #140]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #144]
    ldr r0, [sp, #16]
    ldr r3, [sp, #744]
    mov r2, #13
    mov r1, r0
    str r0, [sp, #176]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #180]
    ldr r0, [sp, #28]
    ldr r3, [sp, #744]
    mov r2, #13
    mov r1, r0
    str r0, [sp, #212]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #216]
    ldr r0, [sp, #40]
    ldr r3, [sp, #744]
    mov r2, #143
    mov r1, r0
    str r0, [sp, #248]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    ldr r4, .Lloc_0029ac
    str r0, [sp, #252]
    mov r2, #143
    ldr r0, [r4]
    str r0, [sp, #256]
    ldr r0, [r4]
    str r0, [sp, #260]
    ldr r0, [r4]
    str r0, [sp, #264]
    ldr r0, [r4]
    str r0, [sp, #268]
    ldr r0, [r4]
    str r0, [sp, #272]
    ldr r0, [r4]
    str r0, [sp, #276]
    ldr r0, [sp, #52]
    str r0, [sp, #284]
    mov r1, r0
    ldr r0, [sp, #532]
    ldr r3, [sp, #744]
    bl import_veneer_000268
    str r0, [sp, #288]
    ldr r0, [r4]
    mov r2, #143
    str r0, [sp, #292]
    ldr r0, [r4]
    str r0, [sp, #296]
    ldr r0, [r4]
    str r0, [sp, #300]
    ldr r0, [r4]
    str r0, [sp, #304]
    ldr r0, [r4]
    ldr r3, [sp, #744]
    str r0, [sp, #308]
    ldr r0, [r4]
    str r0, [sp, #312]
    ldr r0, [sp, #64]
    mov r1, r0
    str r0, [sp, #320]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #324]
    ldr r0, [r4]
    mov r2, #143
    str r0, [sp, #328]
    ldr r0, [r4]
    str r0, [sp, #332]
    ldr r0, [r4]
    str r0, [sp, #336]
    ldr r0, [r4]
    str r0, [sp, #340]
    ldr r0, [r4]
    str r0, [sp, #344]
    ldr r0, [r4]
    ldr r3, [sp, #744]
    str r0, [sp, #348]
    ldr r0, [sp, #76]
    mov r1, r0
    str r0, [sp, #356]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #360]
    ldr r0, [r4]
    mov r2, #143
    str r0, [sp, #364]
    ldr r0, [r4]
    str r0, [sp, #368]
    ldr r0, [r4]
    str r0, [sp, #372]
    ldr r0, [r4]
    str r0, [sp, #376]
    ldr r0, [r4]
    str r0, [sp, #380]
    ldr r0, [r4]
    str r0, [sp, #384]
    ldr r0, [sp, #88]
    ldr r3, [sp, #744]
    mov r1, r0
    str r0, [sp, #392]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #396]
    ldr r0, [r4]
    mov r2, #143
    str r0, [sp, #400]
    ldr r0, [r4]
    str r0, [sp, #404]
    ldr r0, [r4]
    ldr r3, [sp, #744]
    str r0, [sp, #408]
    ldr r0, [r4]
    str r0, [sp, #412]
    ldr r0, [r4]
    str r0, [sp, #416]
    ldr r0, [r4]
    str r0, [sp, #420]
    ldr r0, [sp, #100]
    mov r1, r0
    str r0, [sp, #428]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #432]
    ldr r0, [r4]
    mov r2, #143
    str r0, [sp, #436]
    ldr r0, [r4]
    str r0, [sp, #440]
    ldr r0, [r4]
    str r0, [sp, #444]
    ldr r0, [r4]
    str r0, [sp, #448]
    ldr r0, [r4]
    str r0, [sp, #452]
    ldr r0, [r4]
    str r0, [sp, #456]
    ldr r0, [sp, #112]
    str r0, [sp, #464]
    mov r1, r0
    ldr r0, [sp, #532]
    ldr r3, [sp, #744]
    bl import_veneer_000268
    str r0, [sp, #468]
    ldr r0, [r4]
    mov r2, #143
    str r0, [sp, #472]
    ldr r0, [r4]
    str r0, [sp, #476]
    ldr r0, [r4]
    str r0, [sp, #480]
    ldr r0, [r4]
    str r0, [sp, #484]
    ldr r0, [r4]
    ldr r3, [sp, #744]
    str r0, [sp, #488]
    ldr r0, [r4]
    str r0, [sp, #492]
    ldr r0, [sp, #124]
    mov r1, r0
    str r0, [sp, #500]
    ldr r0, [sp, #532]
    bl import_veneer_000268
    str r0, [sp, #504]
    ldr r1, [r4]
    mov r0, #11
    add r3, sp, #136
    str r1, [sp, #508]
    ldr r1, [r4]
    str r1, [sp, #512]
    ldr r1, [r4]
    ldr r2, [sp, #532]
    str r1, [sp, #516]
    ldr r1, [r4]
    str r1, [sp, #520]
    ldr r1, [r4]
    str r1, [sp, #524]
    ldr r1, [r4]
    str r0, [sp]
    mov r0, r5
    str r1, [sp, #528]
    mov r1, r8
    bl import_veneer_000270
    add r1, r5, #168
    mov r0, r5
    bl import_veneer_000278
    mov r0, r5
    nop {0}
    bl import_veneer_000228
    mov r9, r0
    mov r6, #11
    mov r4, #0
    add r7, sp, #4

@ File offset 0x2728.
.Lloc_002728:
    add r0, r4, r4, lsl #1
    mov r1, r4
    add r0, r7, r0, lsl #2
    ldr r2, [r0, #4]
    mov r0, r9
    bl import_veneer_000280
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_002728
    ldr r1, .Lloc_0029b0
    add r2, sp, #736
    mov r4, #0
    add r9, sp, #136
    ldrd r0, [r1]
    add r6, sp, #736
    stm r2, {r0, r1}

@ File offset 0x2768.
.Lloc_002768:
    ldrb r0, [r6, r4]
    add r0, r0, r0, lsl #1
    add r0, r7, r0, lsl #2
    ldr r0, [r0, #8]
    cmp r0, #0
    bne .Lloc_002794
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2794.
.Lloc_002794:
    ldrb r1, [r6, r4]
    add r0, r5, r4, lsl #6
    add r0, r0, #852
    add r4, r4, #1
    add r2, r1, r1, lsl #3
    add r1, r1, r1, lsl #1
    add r2, r9, r2, lsl #2
    add r1, r7, r1, lsl #2
    vldmia r2, {s0-s5}
    add r2, r2, #24
    cmp r4, #8
    ldr r1, [r1, #8]
    vldmia r2, {s6-s8}
    vstmia r0, {s0-s8}
    vldmia r1, {s0-s5}
    add r1, r0, #36
    vstmia r1, {s0-s5}
    str r5, [r0, #60]
    bcc .Lloc_002768
    ldr r1, [sp, #532]
    ldr r2, [sp, #744]
    mov r0, sp
    bl import_veneer_0001c8
    mov r1, #161
    mov r0, sp
    bl import_veneer_000290
    mov r1, #11
    mov r0, sp
    bl import_veneer_0001d8
    mov r1, r0
    ldr r0, [sp, #732]
    mov r2, #4
    bl import_veneer_0002c8
    mov r0, sp
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [sp, #532]
    ldr r2, [sp, #744]
    mov r0, sp
    bl import_veneer_0001c8
    mov r1, #163
    mov r0, sp
    bl import_veneer_000290
    mov r1, #11
    mov r0, sp
    bl import_veneer_0001d8
    mov r1, r0
    ldr r0, [sp, #732]
    mov r2, #5
    bl import_veneer_0002c8
    mov r0, sp
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [r8, #8]
    mov r0, #44
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000288
    str r0, [r5, #1620]
    ldr r1, [sp, #532]
    ldr r2, [sp, #744]
    mov r0, sp
    bl import_veneer_0001c8
    mov r1, #155
    mov r0, sp
    bl import_veneer_000290
    str fp, [sp, #52]
    ldr r0, [sp, #732]
    add r3, sp, #68
    str fp, [sp, #80]
    str fp, [sp, #56]
    str r0, [sp, #48]
    mov r1, #7
    mov r2, #8
    str fp, [sp, #60]
    str fp, [sp, #64]
    str fp, [sp, #76]
    mov r0, sp
    stm r3, {r1, r2}
    bl import_veneer_000298
    str r0, [sp, #80]
    mov r1, #71
    mov r0, sp
    str fp, [sp, #76]
    bl import_veneer_0001d8
    str r0, [sp, #56]
    ldr r0, [sp, #752]
    mov r1, #1
    str r1, [sp, #64]
    ldr r2, [r8, #8]
    ldr r0, [r0]
    add r1, sp, #48
    bl import_veneer_0002a0
    mov r0, sp
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [sp, #532]
    ldr r2, [sp, #744]
    mov r0, sp
    bl import_veneer_0001c8
    mov r1, #159
    mov r0, sp
    bl import_veneer_0001d8
    cmp r0, #0
    str r0, [r5, #1592]
    bne .Lloc_002954
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2954.
.Lloc_002954:
    mov r0, sp
    bl import_veneer_0001e8
    ldr r1, [r8, #8]
    mov r0, #28
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_002980
    mov r2, #7
    mov r1, #0
    bl import_veneer_0003d0

@ File offset 0x2980.
.Lloc_002980:
    str r0, [r5, #1628]
    add sp, sp, #764
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2990.
.Lloc_002990:
    .fill 0x4, 1, 0x00

@ File offset 0x2994.
.Lloc_002994:
    .fill 0x4, 1, 0x00

@ File offset 0x2998.
.Lliteral_002998:
    .word 0x000003e9

@ File offset 0x299c.
.Lloc_00299c:
    .fill 0x4, 1, 0x00

@ File offset 0x29a0.
.Lloc_0029a0:
    .fill 0x4, 1, 0x00

@ File offset 0x29a4.
.Lloc_0029a4:
    .fill 0x4, 1, 0x00

@ File offset 0x29a8.
.Lloc_0029a8:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x29ac.
.Lloc_0029ac:
    .fill 0x4, 1, 0x00

@ File offset 0x29b0.
.Lloc_0029b0:
    .fill 0x4, 1, 0x00

@ File offset 0x29b4.
.type sub_0029b4, %function
sub_0029b4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_0029b4, 0x10
#else
    push {r4, lr}
    bl sub_0029c4
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x29c4.
.type sub_0029c4, %function
sub_0029c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002ad8
    add r5, r4, #164
    add r2, r0, #124
    str r0, [r4]
    add r1, r2, #24
    add r3, r2, #40
    str r2, [r4, #160]
    mov r0, r4
    stm r5, {r1, r3}
    bl import_veneer_0003d8
    ldr r0, [r4, #1588]
    add r5, r4, #1024
    add r5, r5, #564
    cmp r0, #0
    beq .Lloc_002a14
    bl import_veneer_0002f8
    ldr r0, [r5]
    bl import_veneer_0003e0

@ File offset 0x2a14.
.Lloc_002a14:
    add r5, r4, #1024
    ldr r0, [r4, #1620]
    add r5, r5, #596
    bl import_veneer_0002a8
    ldr r0, [r4, #1596]
    nop {0}
    bl import_veneer_0003e8
    ldr r0, [r4, #1628]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_002a50
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #1628]

@ File offset 0x2a50.
.Lloc_002a50:
    ldr r0, [r4, #1596]
    cmp r0, #0
    beq .Lloc_002a6c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #1596]

@ File offset 0x2a6c.
.Lloc_002a6c:
    ldr r0, [r4, #1620]
    cmp r0, #0
    beq .Lloc_002a80
    bl import_veneer_0001a0
    str r6, [r5]

@ File offset 0x2a80.
.Lloc_002a80:
    ldr r0, [r4, #1588]
    cmp r0, #0
    beq .Lloc_002a9c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #1588]

@ File offset 0x2a9c.
.Lloc_002a9c:
    ldr r0, [r4, #1616]
    cmp r0, #0
    beq .Lloc_002ab8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #1616]

@ File offset 0x2ab8.
.Lloc_002ab8:
    ldr r1, .Lloc_002adc
    mov r3, #7
    mov r2, #96
    add r0, r4, #180
    bl import_veneer_0003f0
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000218

@ File offset 0x2ad8.
.Lloc_002ad8:
    .fill 0x4, 1, 0x00

@ File offset 0x2adc.
.Lloc_002adc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ae0.
.type sub_002ae0, %function
sub_002ae0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2ae8.
.type sub_002ae8, %function
sub_002ae8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x2aec.
.type sub_002aec, %function
sub_002aec:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2af4.
.type sub_002af4, %function
sub_002af4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x2af8.
.type sub_002af8, %function
sub_002af8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #52]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_002b24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2b24.
.Lloc_002b24:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_002b44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2b44.
.Lloc_002b44:
    add r4, r4, #12
    mov r1, #1
    ldm r4, {r0, r4}
    bl import_veneer_000240
    add r0, r5, #44
    str r0, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x2b60.
.type sub_002b60, %function
sub_002b60:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [r0, #52]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_002b8c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2b8c.
.Lloc_002b8c:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_002bac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2bac.
.Lloc_002bac:
    ldr r5, [r4, #4]
    cmp r5, #0
    bne .Lloc_002bcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2bcc.
.Lloc_002bcc:
    mov r7, #0
    str r7, [r5, #144]
    ldr r0, [r4, #12]
    str r7, [r0, #1624]
    ldr r0, [r4, #16]
    str r7, [r0, #176]
    ldr r0, [r6, #52]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_002c08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2c08.
.Lloc_002c08:
    str r7, [r4, #132]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c10.
.type sub_002c10, %function
sub_002c10:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #72
    ldr r0, [r0, #52]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_002c40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2c40.
.Lloc_002c40:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_002c60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2c60.
.Lloc_002c60:
    ldr r9, [r5, #4]
    cmp r9, #0
    bne .Lloc_002c80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2c80.
.Lloc_002c80:
    ldr r5, [r6, #12]
    cmp r5, #0
    bne .Lloc_002ca0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2ca0.
.Lloc_002ca0:
    ldr r7, [r6, #16]
    cmp r7, #0
    bne .Lloc_002cc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2cc0.
.Lloc_002cc0:
    ldr r8, [r6, #8]
    cmp r8, #0
    bne .Lloc_002ce0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2ce0.
.Lloc_002ce0:
    ldrb r0, [r4, #61]
    mov sl, #1
    add r6, r4, #62
    cmp r0, #0
    beq .Lloc_002d34
    cmp r0, #1
    beq .Lloc_002fc8
    cmp r0, #2
    bne .Lloc_002e20
    ldrb r0, [r4, #60]
    cmp r0, #3
    beq .Lloc_003034
    cmp r0, #4
    bne .Lloc_002e20

@ File offset 0x2d18.
.Lloc_002d18:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #72
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r2

@ File offset 0x2d34.
.Lloc_002d34:
    mov r0, r7
    bl import_veneer_0003f8
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r1, #1
    mov r0, r8
    bl sub_006ea0
    mov r1, #1
    mov r0, r8
    bl sub_006e80
    ldrb r1, [r5, #1600]
    cmp r1, #0
    beq .Lloc_002e28
    cmp r1, #1
    beq .Lloc_002e3c
    cmp r1, #2
    beq .Lloc_002e50
    ldr r0, [r4, #52]
    cmp r1, #12
    beq .Lloc_002eb0
    bl sub_006e08
    cmp r0, #8
    mov r6, r0
    beq .Lloc_002e20
    mov r1, r0
    mov r0, r4
    bl sub_00634c
    mov r0, r5
    nop {0}
    bl sub_006df0
    ldr r0, [r4, #52]
    ldr r4, [r0, #76]
    mov r0, r5
    bl sub_006dc8
    vmov s0, r0
    mov r0, r4
    vcvt.f32.u32 s0, s0
    bl sub_006d88
    mov r0, r5
    nop {0}
    bl sub_006d5c
    vcvt.u32.f32 s0, s0
    mov r0, r4
    vmov r1, s0
    bl sub_006d20
    mov r1, r6
    mov r0, r4
    bl sub_006cf4
    mov r0, #0
    mov r3, #1
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, r3
    mov r1, r4
    mov r0, r5
    bl sub_0069a8

@ File offset 0x2e20.
.Lloc_002e20:
    add sp, sp, #72
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2e28.
.Lloc_002e28:
    add sp, sp, #72
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r1, #2
    b sub_006750

@ File offset 0x2e3c.
.Lloc_002e3c:
    add sp, sp, #72
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r1, #1
    b sub_006750

@ File offset 0x2e50.
.Lloc_002e50:
    mov r0, r4
    bl sub_0066b0
    cmp r0, #0
    ldrne r0, [r4, #52]
    strbne sl, [r0, #80]
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    mov r2, #28
    add r1, r6, #12
    ldr r0, [r0, #4]
    add r5, r0, #3744
    mov r0, sp
    bl import_veneer_000400
    mov r2, #40
    add r1, r4, #62
    add r0, sp, #32
    bl import_veneer_000400
    mov r0, r5
    add r5, sp, #32
    ldm r5, {r1, r2, r3}
    bl import_veneer_000408
    nop {0}
    nop {0}
    b .Lloc_002d18

@ File offset 0x2eb0.
.Lloc_002eb0:
    ldr r0, [r0, #76]
    ldr r1, [r5, #1604]
    bl sub_0071a4
    mov r8, r0
    mov r2, #1
    mov r1, #2
    mov r0, r5
    bl sub_006654
    ldr r0, [r4, #52]
    ldr sl, [r0, #68]
    cmp sl, #0
    bne .Lloc_002ef4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2ef4.
.Lloc_002ef4:
    mov r0, r8
    ldrb r0, [r0, #13]
    nop {0}
    nop {0}
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [r4, #52]
    ldr r0, [r0, #76]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    movs r9, r0
    bne .Lloc_002f3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2f3c.
.Lloc_002f3c:
    ldr r0, [r8]
    ldr r1, [r0, #16]
    mov r0, r8
    blx r1
    add r7, r4, r6, lsl #1
    ldrsh r1, [r7, #72]
    cmp r0, r1
    addeq r0, r9, r6, lsl #1
    ldrheq r0, [r0, #10]
    beq .Lloc_002f74
    ldr r0, [r8]
    ldr r1, [r0, #16]
    mov r0, r8
    blx r1

@ File offset 0x2f74.
.Lloc_002f74:
    strh r0, [r7, #72]
    add r1, r4, #62
    mov r0, sl
    bl sub_006580
    cmp r0, #0
    beq .Lloc_002fb8
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl sub_006654
    mov r0, r5
    bl sub_006574
    mov r0, r8
    ldrb r0, [r0, #13]
    mov r1, r0
    mov r0, r4
    bl sub_00634c

@ File offset 0x2fb8.
.Lloc_002fb8:
    add sp, sp, #72
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_006df0

@ File offset 0x2fc8.
.Lloc_002fc8:
    mov r1, #0
    mov r0, r8
    bl sub_006ea0
    mov r1, #0
    mov r0, r8
    bl sub_006e80
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r0, r7
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    bne .Lloc_003014
    mov r1, r7
    mov r0, r9
    bl sub_006554

@ File offset 0x3014.
.Lloc_003014:
    ldrb r0, [r7, #173]
    cmp r0, #0
    bne .Lloc_002e20
    add sp, sp, #72
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r1, #0
    b sub_006750

@ File offset 0x3034.
.Lloc_003034:
    nop {0}
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    mov r2, #28
    add r1, r6, #12
    ldr r0, [r0, #4]
    add r5, r0, #3744
    mov r0, sp
    bl import_veneer_000400
    mov r2, #40
    add r1, r4, #62
    add r0, sp, #32
    bl import_veneer_000400
    mov r0, r5
    add r5, sp, #32
    ldm r5, {r1, r2, r3}
    bl import_veneer_000408
    ldr r0, [r4, #52]
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    strb sl, [r0, #80]
    ldr r0, .Lliteral_0030a0
    bl import_veneer_000420
    nop {0}
    nop {0}
    b .Lloc_002d18

@ File offset 0x30a0.
.Lliteral_0030a0:
    .word 0x0005000f

@ File offset 0x30a4.
.type sub_0030a4, %function
sub_0030a4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_3c, 8
#else
    strb r1, [r0, #60]
    bx lr
#endif

@ File offset 0x30ac.
.type sub_0030ac, %function
sub_0030ac:
#ifdef CRO_USE_CPP
    cpp_body kisekae_field_access_at_0030ac_uint32, 0x10
#else
    ldrb r0, [r2, #92]
    cmp r0, #0
    movne r0, #1
    bx lr
#endif

@ File offset 0x30bc.
.type sub_0030bc, %function
sub_0030bc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #52]
    mov r7, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_0030f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x30f0.
.Lloc_0030f0:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0x3108.
.type sub_003108, %function
sub_003108:
    cmp r2, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r7, r0
    mov r6, r2
    mov r1, #0
    mov r0, r2
    bl sub_005f68
    cmp r4, #0
    beq .Lloc_003184
    mov r0, r4
    ldrb r0, [r0, #13]
    bl import_veneer_000410
    mov r5, r0
    ldr r0, [r4]
    ldr r1, [r0, #16]
    mov r0, r4
    blx r1
    add r1, r7, r5, lsl #1
    ldrsh r1, [r1, #72]
    cmp r0, r1
    bne .Lloc_003174
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b sub_005f68

@ File offset 0x3174.
.Lloc_003174:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b sub_005f68

@ File offset 0x3184.
.Lloc_003184:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3188.
.type sub_003188, %function
sub_003188:
    cmp r1, #0
    moveq r0, #0
    bxeq lr
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    sub sp, sp, #44
    ldr r0, [r0, #52]
    mov r5, #0
    mov r2, sp
    mov ip, r5
    ldr r4, [r0, #68]
    mvn r0, #0
    strh r0, [sp]
    strh r0, [sp, #4]
    strh r0, [sp, #2]
    strh r0, [sp, #6]
    strh r0, [sp, #8]

@ File offset 0x31cc.
.Lloc_0031cc:
    add r3, r2, r5, lsl #1
    add r5, r5, #1
    add ip, ip, #2
    add r7, r2, r5, lsl #1
    strh r0, [r3, #10]
    cmp ip, #14
    add r5, r5, #1
    strh r0, [r7, #10]
    bcc .Lloc_0031cc
    mov r0, #0
    strb r0, [r2, #38]
    strb r0, [r2, #39]
    mov r3, r1
    ldr r0, [r6, #52]
    add r2, r6, #62
    mov r1, sp
    bl sub_005f24
    mov r1, sp
    mov r0, r4
    bl sub_005f1c
    add sp, sp, #44
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3224.
.type sub_003224, %function
sub_003224:
    cmp r1, #0
    cmpne r2, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r0, #56]
    mov r5, r2
    cmp r1, #0
    beq .Lloc_003284
    subs r1, r1, #1
    str r1, [r0, #56]
    bne .Lloc_003284
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #20]
    mov r0, r4
    blx r1
    mov r1, r0
    mov r0, r5
    pop {r4, r5, r6, lr}
    b .Lloc_005fcc

@ File offset 0x3284.
.Lloc_003284:
    pop {r4, r5, r6, pc}

@ File offset 0x3288.
.type sub_003288, %function
sub_003288:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_value_at_003288, 0x18
#else
    push {r4, lr}
    ldr r0, [r0, #52]
    ldr r0, [r0, #68]
    bl sub_005ecc
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x32a0.
.type sub_0032a0, %function
sub_0032a0:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    bl import_veneer_0002e8
    movs r5, r0
    bne .Lloc_0032cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x32cc.
.Lloc_0032cc:
    ldr r0, [r5, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    cmp r0, #0
    bne .Lloc_003308
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3308.
.Lloc_003308:
    ldr r0, [r4, #52]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_00332c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x332c.
.Lloc_00332c:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_00334c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x334c.
.Lloc_00334c:
    mov r0, r6
    bl sub_005e9c
    ldr r7, [r5, #4]
    cmp r7, #0
    bne .Lloc_003374
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3374.
.Lloc_003374:
    mov r0, r7
    bl sub_005e78
    ldr r0, [r4, #52]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_0033a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x33a0.
.Lloc_0033a0:
    add r0, r4, #48
    str r0, [r5, #132]
    mov r1, #1
    mov r0, r5
    bl sub_006300
    mov r2, #40
    add r1, r5, #56
    add r0, r4, #62
    bl import_veneer_000400
    ldr r5, [r6, #8]
    cmp r5, #0
    bne .Lloc_0033e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x33e4.
.Lloc_0033e4:
    mov r1, r5
    mov r0, r7
    bl sub_005e70
    mov r0, r5
    nop {0}
    bl sub_000b44
    mov r1, #1
    mov r0, r5
    bl sub_006e80
    ldr r5, [r6, #12]
    cmp r5, #0
    bne .Lloc_003428
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3428.
.Lloc_003428:
    mov r1, r5
    mov r0, r7
    bl sub_005e68
    add r0, r4, #40
    str r0, [r5, #1624]
    mov r0, r5
    bl sub_001acc
    mov r2, #0
    mov r1, #2
    mov r0, r5
    bl sub_006654
    ldr r0, [r4, #52]
    mov r2, #1
    mov r1, #0
    stm sp, {r1, r2}
    ldr r1, [r0, #76]
    mov r3, r2
    mov r0, r5
    bl sub_0069a8
    mov r0, r5
    nop {0}
    bl sub_0071e0
    ldr r0, [r4, #52]
    ldr r0, [r0, #76]
    add r0, r0, #16384
    ldr r0, [r0, #104]
    and r1, r0, #255
    mov r0, r4
    bl sub_00634c
    mov r1, #0
    mov r0, r4
    bl sub_006750
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x34b4.
.type sub_0034b4, %function
sub_0034b4:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000428
    ldr r5, .Lloc_003554
    add r6, r0, #44
    add ip, r5, #112
    add r3, ip, #20
    str r3, [r0, #40]
    str r5, [r0]
    add r1, ip, #52
    add r2, ip, #64
    str ip, [r0, #36]
    stm r6, {r1, r2}
    mvn r1, #0
    strh r1, [r0, #62]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x3508.
.Lloc_003508:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r5, #10]
    bcc .Lloc_003508
    mov r1, #0
    strb r1, [r0, #38]
    strb r1, [r0, #39]
    sub r0, r0, #62
    mov r2, #5
    strb r1, [r0, #61]
    strb r2, [r0, #60]
    str r1, [r0, #56]
    str r4, [r0, #52]
    pop {r4, r5, r6, pc}

@ File offset 0x3554.
.Lloc_003554:
    .fill 0x4, 1, 0x00

@ File offset 0x3558.
.type sub_003558, %function
sub_003558:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_003558, 0x10
#else
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x3568.
.type sub_003568, %function
sub_003568:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_003568, 0x4
#else
    b import_veneer_000430
#endif

@ File offset 0x356c.
.type sub_00356c, %function
sub_00356c:
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_003594
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3594.
.Lloc_003594:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0035b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x35b4.
.Lloc_0035b4:
    ldr r0, [r4, #12]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000240

@ File offset 0x35c4.
.type sub_0035c4, %function
sub_0035c4:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [r0, #48]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_0035f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x35f0.
.Lloc_0035f0:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_003610
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3610.
.Lloc_003610:
    ldr r5, [r4, #4]
    cmp r5, #0
    bne .Lloc_003630
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3630.
.Lloc_003630:
    mov r7, #0
    str r7, [r5, #144]
    ldr r0, [r4, #12]
    str r7, [r0, #1624]
    ldr r0, [r6, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_003664
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3664.
.Lloc_003664:
    str r7, [r4, #132]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x366c.
.type sub_00366c, %function
sub_00366c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #116
    ldr r0, [r0, #48]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_00369c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x369c.
.Lloc_00369c:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_0036bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x36bc.
.Lloc_0036bc:
    ldr r5, [r6, #12]
    cmp r5, #0
    bne .Lloc_0036dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x36dc.
.Lloc_0036dc:
    ldrb r0, [r4, #53]
    mov r9, #0
    mov r7, #1
    cmp r0, #0
    beq .Lloc_003750
    cmp r0, #1
    beq .Lloc_003824
    cmp r0, #2
    beq .Lloc_003854
    cmp r0, #3
    beq .Lloc_0038c0
    cmp r0, #4
    beq .Lloc_003c44
    cmp r0, #5
    beq .Lloc_003d1c
    cmp r0, #6
    bne .Lloc_0037ec
    ldrb r0, [r4, #52]
    cmp r0, #3
    beq .Lloc_003d3c
    cmp r0, #4
    bne .Lloc_0037ec

@ File offset 0x3734.
.Lloc_003734:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r2

@ File offset 0x3750.
.Lloc_003750:
    ldrb r1, [r5, #1600]
    cmp r1, #0
    beq .Lloc_003c90
    cmp r1, #1
    cmpne r1, #2
    beq .Lloc_0037f4
    cmp r1, #12
    beq .Lloc_003810
    ldr r0, [r4, #48]
    bl sub_006e08
    cmp r0, #8
    mov r6, r0
    beq .Lloc_0037ec
    mov r0, r5
    bl sub_006df0
    ldr r0, [r4, #48]
    ldr r4, [r0, #76]
    mov r0, r5
    bl sub_006dc8
    vmov s0, r0
    mov r0, r4
    vcvt.f32.u32 s0, s0
    bl sub_006d88
    mov r0, r5
    nop {0}
    bl sub_006d5c
    vcvt.u32.f32 s0, s0
    mov r0, r4
    vmov r1, s0
    bl sub_006d20
    mov r1, r6
    mov r0, r4
    bl sub_006cf4
    mov r3, #2
    mov r2, #1
    mov r1, r4
    mov r0, r5
    stm sp, {r7, r9}
    bl sub_0069a8

@ File offset 0x37ec.
.Lloc_0037ec:
    add sp, sp, #116
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x37f4.
.Lloc_0037f4:
    add sp, sp, #116
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x3810.
.Lloc_003810:
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #1
    b sub_0058c0

@ File offset 0x3824.
.Lloc_003824:
    ldrb r0, [r4, #52]
    cmp r0, #3
    beq .Lloc_003840
    cmp r0, #4
    beq .Lloc_003d28
    add sp, sp, #116
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3840.
.Lloc_003840:
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #2
    b sub_0058c0

@ File offset 0x3854.
.Lloc_003854:
    ldrb r0, [r4, #52]
    cmp r0, #3
    beq .Lloc_003870
    cmp r0, #4
    beq .Lloc_003d28
    add sp, sp, #116
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3870.
.Lloc_003870:
    ldr r0, [r4, #48]
    ldr r1, [r5, #1604]
    ldr r0, [r0, #76]
    bl sub_0071a4
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r4, #60]
    cmp r0, r1
    bhi .Lloc_0038ac
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #3
    b sub_0058c0

@ File offset 0x38ac.
.Lloc_0038ac:
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #5
    b sub_0058c0

@ File offset 0x38c0.
.Lloc_0038c0:
    ldrb r0, [r4, #52]
    cmp r0, #0
    bne .Lloc_0037ec
    ldr r0, [r4, #48]
    ldr r1, [r5, #1604]
    ldr r0, [r0, #76]
    bl sub_0071a4
    mov r5, r0
    nop {0}
    bl import_veneer_0002e8
    movs r7, r0
    nop {0}
    bne .Lloc_003908
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3908.
.Lloc_003908:
    ldr r0, [r7, #36]
    ldr r0, [r0, #4]
    add r7, r0, #319488
    adds r7, r7, #3872
    bne .Lloc_003930
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3930.
.Lloc_003930:
    ldr r0, [r5]
    ldr r1, [r0, #12]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r7
    bl import_veneer_000438
    mov r0, r7
    nop {0}
    bl import_veneer_000440
    str r0, [r4, #60]
    ldr r6, [r6, #8]
    cmp r6, #0
    bne .Lloc_00397c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x397c.
.Lloc_00397c:
    ldr r1, [r4, #60]
    mov r0, r6
    bl sub_007470
    ldr r0, [r5]
    ldr r1, [r0]
    mov r0, r5
    blx r1
    ldr r0, [r4, #48]
    ldr r6, [r0, #60]
    ldrb r0, [r6]
    cmp r0, #2
    beq .Lloc_0039c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x39c0.
.Lloc_0039c0:
    ldrb r0, [r6, #12]
    cmp r0, #1
    bne .Lloc_0039e4
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
    eor r0, r0, #1
    strb r0, [r6, #16]

@ File offset 0x39e4.
.Lloc_0039e4:
    ldr r0, [r4, #48]
    bl sub_004cc8
    cmp r0, #0
    str r0, [sp]
    bne .Lloc_003a0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3a0c.
.Lloc_003a0c:
    mov r0, r5
    ldrb r0, [r0, #13]
    nop {0}
    nop {0}
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    mov r2, r0
    ldr r0, [sp]
    mov r1, r6
    bl import_veneer_000448
    sxth r8, r0
    nop {0}
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add sl, r0, #3744
    mov r1, sl
    add r0, sp, #72
    bl import_veneer_000450
    add r0, sp, #72
    vldmia r0, {s0-s7}
    add r0, sp, #32
    vstmia r0, {s0-s7}
    ldrd r0, [sp, #104]
    strd r0, [sp, #64]
    add r0, sp, #32
    add r7, r0, r6, lsl #1
    mvn r0, #0
    ldrsh r2, [r7, #10]
    cmn r2, #1
    beq .Lloc_003aa8
    ldr r0, [sp]
    mov r1, r6
    bl import_veneer_000448
    sxth r0, r0

@ File offset 0x3aa8.
.Lloc_003aa8:
    cmp r8, r0
    mvn fp, #0
    bne .Lloc_003b94
    ldrsh r2, [r7, #10]
    ldr r0, [sp]
    mov r1, r6
    bl import_veneer_000458
    nop {0}
    nop {0}
    bl sub_009230
    cmp r0, #0
    nop {0}
    beq .Lloc_003b0c
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    add lr, sp, #44
    strh r0, [r7, #10]
    ldm lr, {r0, r1, r2, r3, r7, r8, ip}
    stm sp, {r0, r1, r2, r3, r7, r8, ip}
    mov r0, sl
    add r8, sp, #32
    ldm r8, {r1, r2, r3}
    bl import_veneer_000408

@ File offset 0x3b0c.
.Lloc_003b0c:
    mov r2, #0
    strh fp, [sp, #72]
    strh fp, [sp, #76]
    add r0, sp, #72
    mov r1, r2
    strh fp, [sp, #74]
    strh fp, [sp, #78]
    strh fp, [sp, #80]

@ File offset 0x3b2c.
.Lloc_003b2c:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh fp, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [ip, #10]
    bcc .Lloc_003b2c
    strb r9, [r0, #38]
    strb r9, [r0, #39]
    ldr r0, [r4, #48]
    mov r3, r5
    ldr r1, [r0, #68]
    ldr r1, [r1, #4]
    add r2, r1, #68
    add r1, sp, #72
    bl sub_005f24
    ldr r0, [r4, #48]
    add r1, sp, #72
    ldr r0, [r0, #68]
    bl sub_005f1c
    cmp r0, #0
    nop {0}
    beq .Lloc_003c30
    b .Lloc_003c18

@ File offset 0x3b94.
.Lloc_003b94:
    mov r2, #0
    strh fp, [sp, #72]
    strh fp, [sp, #76]
    add r0, sp, #72
    mov r1, r2
    strh fp, [sp, #74]
    strh fp, [sp, #78]
    strh fp, [sp, #80]

@ File offset 0x3bb4.
.Lloc_003bb4:
    add ip, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add r3, r0, r2, lsl #1
    strh fp, [ip, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [r3, #10]
    bcc .Lloc_003bb4
    strb r9, [r0, #38]
    strb r9, [r0, #39]
    ldr r0, [r4, #48]
    mov r3, r5
    ldr r1, [r0, #68]
    ldr r1, [r1, #4]
    add r2, r1, #68
    add r1, sp, #72
    bl sub_005f24
    ldr r0, [r4, #48]
    add r1, sp, #72
    ldr r0, [r0, #68]
    bl sub_005f1c
    cmp r0, #0
    nop {0}
    beq .Lloc_003c30

@ File offset 0x3c18.
.Lloc_003c18:
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    add r1, r4, r6, lsl #1
    strh r0, [r1, #74]

@ File offset 0x3c30.
.Lloc_003c30:
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #4
    b sub_0058c0

@ File offset 0x3c44.
.Lloc_003c44:
    ldr r0, .Lliteral_003d74
    mvn r1, #0
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    beq .Lloc_0037ec
    ldr r0, [r4, #48]
    ldr r6, [r0, #60]
    ldrb r0, [r6]
    cmp r0, #2
    beq .Lloc_003c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3c84.
.Lloc_003c84:
    ldrb r0, [r6, #12]
    cmp r0, #0
    beq .Lloc_003ca4

@ File offset 0x3c90.
.Lloc_003c90:
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #6
    b sub_0058c0

@ File offset 0x3ca4.
.Lloc_003ca4:
    ldr r0, [r4, #48]
    ldr r6, [r0, #76]
    mov r0, r5
    bl sub_006dc8
    vmov s0, r0
    mov r0, r6
    vcvt.f32.u32 s0, s0
    bl sub_006d88
    mov r0, r5
    nop {0}
    bl sub_006d5c
    vcvt.u32.f32 s0, s0
    mov r0, r6
    vmov r1, s0
    bl sub_006d20
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1
    ldr r0, [r4, #48]
    str r7, [sp]
    str r7, [sp, #4]
    mov r3, #2
    ldr r1, [r0, #76]
    mov r2, #1
    mov r0, r5
    bl sub_0069a8
    nop {0}
    nop {0}
    b .Lloc_003d28

@ File offset 0x3d1c.
.Lloc_003d1c:
    ldrb r0, [r4, #52]
    cmp r0, #1
    bne .Lloc_0037ec

@ File offset 0x3d28.
.Lloc_003d28:
    add sp, sp, #116
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #0
    b sub_0058c0

@ File offset 0x3d3c.
.Lloc_003d3c:
    nop {0}
    bl import_veneer_0002e8
    add r1, r4, #76
    ldr r0, [r0, #36]
    ldm r1, {r1, r2, r3, r5, r6, r7, ip}
    ldr r0, [r0, #4]
    stm sp, {r1, r2, r3, r5, r6, r7, ip}
    add r1, r4, #64
    add r0, r0, #3744
    ldm r1, {r1, r2, r3}
    bl import_veneer_000408
    nop {0}
    nop {0}
    b .Lloc_003734

@ File offset 0x3d74.
.Lliteral_003d74:
    .word 0x0005000f

@ File offset 0x3d78.
.type sub_003d78, %function
sub_003d78:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_34_at_003d78, 8
#else
    strb r1, [r0, #52]
    bx lr
#endif

@ File offset 0x3d80.
.type sub_003d80, %function
sub_003d80:
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_003da8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3da8.
.Lloc_003da8:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b sub_006300

@ File offset 0x3db8.
.type sub_003db8, %function
sub_003db8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #48]
    mov r7, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_003dec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3dec.
.Lloc_003dec:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0x3e04.
.type sub_003e04, %function
sub_003e04:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #64
    sub sp, sp, #80
    vldmia r0, {s0-s7}
    add r0, sp, #40
    movs r5, r1
    vstmia r0, {s0-s7}
    ldrd r0, [r4, #96]
    strd r0, [sp, #72]
    beq .Lloc_003e5c
    mov r0, r5
    ldrb r0, [r0, #13]
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    add r1, sp, #40
    add r1, r1, r6, lsl #1
    strh r0, [r1, #10]

@ File offset 0x3e5c.
.Lloc_003e5c:
    add r0, r4, #68
    add r2, sp, #40
    vldmia r0, {s0-s7}
    mov r1, r2
    vstmia sp, {s0-s7}
    ldr r0, [r4, #100]
    str r0, [sp, #32]
    ldr r0, [r4, #48]
    ldr r3, [r4, #64]
    bl sub_005864
    ldr r0, [r4, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_003ea8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3ea8.
.Lloc_003ea8:
    add r1, sp, #40
    mov r0, r4
    bl sub_006580
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0x3ebc.
.type sub_003ebc, %function
sub_003ebc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x3ec0.
.type sub_003ec0, %function
sub_003ec0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3ec8.
.type sub_003ec8, %function
sub_003ec8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_value_at_003ec8, 0x18
#else
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r0, [r0, #68]
    bl sub_005ecc
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3ee0.
.type sub_003ee0, %function
sub_003ee0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r4, r0
    bl import_veneer_0002e8
    movs r5, r0
    bne .Lloc_003f0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3f0c.
.Lloc_003f0c:
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r8, r0, #319488
    adds r8, r8, #3872
    bne .Lloc_003f34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3f34.
.Lloc_003f34:
    ldr r0, [r4, #48]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_003f58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3f58.
.Lloc_003f58:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_003f78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3f78.
.Lloc_003f78:
    mov r0, r6
    bl sub_005e9c
    ldr r7, [r5, #4]
    cmp r7, #0
    bne .Lloc_003fa0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3fa0.
.Lloc_003fa0:
    mov r0, r7
    bl sub_005e78
    ldr r0, [r4, #48]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_003fcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3fcc.
.Lloc_003fcc:
    add r0, r4, #44
    str r0, [r5, #132]
    mov r1, #1
    mov r0, r5
    bl sub_006300
    add r0, r5, #56
    vldmia r0, {s0-s7}
    add r0, r4, #64
    vstmia r0, {s0-s7}
    ldrd r0, [r5, #88]
    strd r0, [r4, #96]
    ldr r5, [r6, #8]
    cmp r5, #0
    bne .Lloc_004018
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4018.
.Lloc_004018:
    mov r1, #1
    mov r0, r5
    bl sub_000a68
    mov r1, r5
    mov r0, r7
    bl sub_005e70
    mov r0, r8
    nop {0}
    bl import_veneer_000440
    mov r1, r0
    str r0, [r4, #60]
    mov r0, r5
    bl sub_007470
    mov r1, #1
    mov r0, r5
    bl sub_006e80
    ldr r5, [r6, #12]
    cmp r5, #0
    bne .Lloc_004078
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4078.
.Lloc_004078:
    mov r1, r5
    mov r0, r7
    bl sub_005e68
    add r0, r4, #40
    str r0, [r5, #1624]
    ldr r0, [r4, #48]
    mov r2, #30
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_0001d0
    mov r1, r0
    mov r2, #1
    mov r0, r5
    bl sub_0057cc
    ldr r0, [r4, #48]
    mov r1, #1
    str r1, [sp]
    str r1, [sp, #4]
    ldr r1, [r0, #76]
    mov r3, #2
    mov r2, #1
    mov r0, r5
    bl sub_0069a8
    mov r0, r5
    nop {0}
    bl sub_0071e0
    mov r1, #0
    mov r0, r4
    bl sub_0058c0
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x40f8.
.type sub_0040f8, %function
sub_0040f8:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000428
    ldr r1, .Lloc_004194
    add r5, r0, #36
    add r2, r1, #100
    add ip, r2, #20
    str r1, [r0]
    add r3, ip, #32
    str r3, [r0, #44]
    stm r5, {r2, ip}
    mvn r1, #0
    strh r1, [r0, #64]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x4144.
.Lloc_004144:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r5, #10]
    bcc .Lloc_004144
    mov r1, #0
    strb r1, [r0, #38]
    strb r1, [r0, #39]
    sub r0, r0, #64
    mov r2, #5
    strb r1, [r0, #53]
    strb r2, [r0, #52]
    str r1, [r0, #60]
    str r1, [r0, #56]
    str r4, [r0, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x4194.
.Lloc_004194:
    .fill 0x4, 1, 0x00

@ File offset 0x4198.
.type sub_004198, %function
sub_004198:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_004198, 0x10
#else
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x41a8.
.type sub_0041a8, %function
sub_0041a8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_0041a8, 0x4
#else
    b import_veneer_000430
#endif

@ File offset 0x41ac.
.type sub_0041ac, %function
sub_0041ac:
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_0041d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x41d4.
.Lloc_0041d4:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0041f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x41f4.
.Lloc_0041f4:
    ldr r0, [r4, #12]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000240

@ File offset 0x4204.
.type sub_004204, %function
sub_004204:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [r0, #48]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_004230
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4230.
.Lloc_004230:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_004250
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4250.
.Lloc_004250:
    ldr r5, [r4, #4]
    cmp r5, #0
    bne .Lloc_004270
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4270.
.Lloc_004270:
    mov r7, #0
    str r7, [r5, #144]
    ldr r0, [r4, #12]
    str r7, [r0, #1624]
    ldr r0, [r6, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_0042a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x42a4.
.Lloc_0042a4:
    str r7, [r4, #132]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x42ac.
.type sub_0042ac, %function
sub_0042ac:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #28
    ldr r0, [r0, #48]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_0042dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x42dc.
.Lloc_0042dc:
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_0042fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x42fc.
.Lloc_0042fc:
    ldr r5, [r5, #12]
    cmp r5, #0
    bne .Lloc_00431c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x431c.
.Lloc_00431c:
    ldrb r0, [r4, #53]
    mov r7, #1
    cmp r0, #0
    beq .Lloc_004374
    cmp r0, #1
    beq .Lloc_004464
    cmp r0, #2
    beq .Lloc_0044dc
    cmp r0, #3
    beq .Lloc_0044f0
    cmp r0, #4
    beq .Lloc_004504
    cmp r0, #5
    bne .Lloc_004418
    ldrb r0, [r4, #52]
    cmp r0, #1
    bne .Lloc_004418

@ File offset 0x4360.
.Lloc_004360:
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r1, #0
    b sub_005148

@ File offset 0x4374.
.Lloc_004374:
    ldrb r1, [r5, #1600]
    cmp r1, #0
    beq .Lloc_004420
    cmp r1, #1
    cmpne r1, #2
    beq .Lloc_004434
    cmp r1, #12
    beq .Lloc_004450
    ldr r0, [r4, #48]
    bl sub_006e08
    cmp r0, #8
    mov r6, r0
    beq .Lloc_004418
    mov r0, r5
    bl sub_006df0
    ldr r0, [r4, #48]
    ldr r4, [r0, #76]
    mov r0, r5
    bl sub_006dc8
    vmov s0, r0
    mov r0, r4
    vcvt.f32.u32 s0, s0
    bl sub_006d88
    mov r0, r5
    nop {0}
    bl sub_006d5c
    vcvt.u32.f32 s0, s0
    mov r0, r4
    vmov r1, s0
    bl sub_006d20
    mov r1, r6
    mov r0, r4
    bl sub_006cf4
    mov r0, #0
    mov r3, r0
    str r0, [sp, #4]
    mov r2, #1
    mov r1, r4
    mov r0, r5
    str r7, [sp]
    bl sub_0069a8

@ File offset 0x4418.
.Lloc_004418:
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4420.
.Lloc_004420:
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r1, #4
    b sub_005148

@ File offset 0x4434.
.Lloc_004434:
    add sp, sp, #28
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x4450.
.Lloc_004450:
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r1, #1
    b sub_005148

@ File offset 0x4464.
.Lloc_004464:
    ldrb r0, [r4, #52]
    cmp r0, #3
    beq .Lloc_004480
    cmp r0, #4
    beq .Lloc_004360
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4480.
.Lloc_004480:
    ldr r0, [r4, #48]
    ldr r1, [r5, #1604]
    ldr r0, [r0, #76]
    bl sub_0071a4
    ldr r1, [r4, #56]
    cmp r1, #0
    beq .Lloc_0044b4
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r4, #56]
    cmp r0, r1
    bls .Lloc_0044c8

@ File offset 0x44b4.
.Lloc_0044b4:
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r1, #2
    b sub_005148

@ File offset 0x44c8.
.Lloc_0044c8:
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r1, #3
    b sub_005148

@ File offset 0x44dc.
.Lloc_0044dc:
    ldrb r0, [r4, #52]
    cmp r0, #1
    beq .Lloc_004360
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x44f0.
.Lloc_0044f0:
    ldrb r0, [r4, #52]
    cmp r0, #1
    beq .Lloc_004360
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4504.
.Lloc_004504:
    ldrb r0, [r4, #52]
    cmp r0, #3
    beq .Lloc_004534
    cmp r0, #4
    bne .Lloc_004418

@ File offset 0x4518.
.Lloc_004518:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    bx r2

@ File offset 0x4534.
.Lloc_004534:
    nop {0}
    bl import_veneer_0002e8
    add r1, r4, #72
    ldr r0, [r0, #36]
    vldmia r1, {s0-s6}
    add r1, r4, #60
    ldr r0, [r0, #4]
    vstmia sp, {s0-s6}
    add r0, r0, #3744
    ldm r1, {r1, r2, r3}
    bl import_veneer_000408
    ldr r0, [r4, #48]
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    strb r7, [r0, #80]
    ldr r0, .Lliteral_004588
    bl import_veneer_000420
    nop {0}
    nop {0}
    b .Lloc_004518

@ File offset 0x4588.
.Lliteral_004588:
    .word 0x0005000f

@ File offset 0x458c.
.type sub_00458c, %function
sub_00458c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_34_at_00458c, 8
#else
    strb r1, [r0, #52]
    bx lr
#endif

@ File offset 0x4594.
.type sub_004594, %function
sub_004594:
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_0045bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x45bc.
.Lloc_0045bc:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b sub_006300

@ File offset 0x45cc.
.type sub_0045cc, %function
sub_0045cc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #48]
    mov r7, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_004600
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4600.
.Lloc_004600:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0x4618.
.type sub_004618, %function
sub_004618:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #60
    sub sp, sp, #80
    vldmia r0, {s0-s7}
    add r0, sp, #40
    movs r5, r1
    vstmia r0, {s0-s7}
    ldrd r0, [r4, #92]
    strd r0, [sp, #72]
    beq .Lloc_004670
    mov r0, r5
    ldrb r0, [r0, #13]
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    add r1, sp, #40
    add r1, r1, r6, lsl #1
    strh r0, [r1, #10]

@ File offset 0x4670.
.Lloc_004670:
    add r0, r4, #64
    add r2, sp, #40
    vldmia r0, {s0-s7}
    mov r1, r2
    vstmia sp, {s0-s7}
    ldr r0, [r4, #96]
    str r0, [sp, #32]
    ldr r0, [r4, #48]
    ldr r3, [r4, #60]
    bl sub_005864
    ldr r0, [r4, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_0046bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x46bc.
.Lloc_0046bc:
    add r1, sp, #40
    mov r0, r4
    bl sub_006580
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0x46d0.
.type sub_0046d0, %function
sub_0046d0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    ldr r0, [r0, #68]
    bl sub_005ecc
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_004704
    uxth r1, r0
    mov r3, #0
    ldr r0, .Lliteral_00470c
    mov r2, r3
    bl import_veneer_000468

@ File offset 0x4704.
.Lloc_004704:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x470c.
.Lliteral_00470c:
    .word 0x00000202

@ File offset 0x4710.
.type sub_004710, %function
sub_004710:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r4, r0
    bl import_veneer_0002e8
    movs r5, r0
    bne .Lloc_00473c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x473c.
.Lloc_00473c:
    ldr r0, [r5, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    addeq r8, r0, #12288
    addeq r8, r8, #1680
    addne r8, r0, #4096
    addne r8, r8, #404
    cmp r8, #0
    bne .Lloc_004778
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4778.
.Lloc_004778:
    ldr r0, [r4, #48]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_00479c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x479c.
.Lloc_00479c:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_0047bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x47bc.
.Lloc_0047bc:
    mov r0, r6
    bl sub_005e9c
    ldr r7, [r5, #4]
    cmp r7, #0
    bne .Lloc_0047e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x47e4.
.Lloc_0047e4:
    mov r0, r7
    bl sub_005e78
    ldr r0, [r4, #48]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_004810
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4810.
.Lloc_004810:
    add r0, r4, #44
    str r0, [r5, #132]
    mov r1, #1
    mov r0, r5
    bl sub_006300
    add r0, r5, #56
    vldmia r0, {s0-s7}
    add r0, r4, #60
    vstmia r0, {s0-s7}
    ldrd r0, [r5, #88]
    strd r0, [r4, #92]
    ldr r5, [r6, #8]
    cmp r5, #0
    bne .Lloc_00485c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x485c.
.Lloc_00485c:
    mov r1, r5
    mov r0, r7
    bl sub_005e70
    mov r0, r8
    nop {0}
    bl import_veneer_000470
    mov r1, r0
    str r0, [r4, #56]
    mov r0, r5
    bl sub_007470
    mov r1, #1
    mov r0, r5
    bl sub_006e80
    ldr r5, [r6, #12]
    cmp r5, #0
    bne .Lloc_0048b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x48b0.
.Lloc_0048b0:
    mov r1, r5
    mov r0, r7
    bl sub_005e68
    add r0, r4, #40
    str r0, [r5, #1624]
    ldr r0, [r4, #48]
    mov r2, #3
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_0001d0
    mov r1, r0
    mov r2, #1
    mov r0, r5
    bl sub_0057cc
    ldr r0, [r4, #48]
    mov r1, #1
    str r1, [sp]
    str r1, [sp, #4]
    ldr r1, [r0, #76]
    mov r3, #0
    mov r2, #1
    mov r0, r5
    bl sub_0069a8
    mov r0, r5
    nop {0}
    bl sub_0071e0
    mov r1, #0
    mov r0, r4
    bl sub_005148
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4930.
.type sub_004930, %function
sub_004930:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000428
    ldr r1, .Lloc_0049cc
    add r5, r0, #36
    add r2, r1, #92
    add ip, r2, #20
    str r1, [r0]
    add r3, ip, #32
    str r3, [r0, #44]
    stm r5, {r2, ip}
    mvn r1, #0
    strh r1, [r0, #60]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x497c.
.Lloc_00497c:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r5, #10]
    bcc .Lloc_00497c
    mov r1, #0
    strb r1, [r0, #38]
    strb r1, [r0, #39]
    sub r0, r0, #60
    mov r2, #5
    strb r1, [r0, #53]
    strb r2, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #100]
    str r4, [r0, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x49cc.
.Lloc_0049cc:
    .fill 0x4, 1, 0x00

@ File offset 0x49d0.
.type sub_0049d0, %function
sub_0049d0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_0049d0, 0x10
#else
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x49e0.
.type sub_0049e0, %function
sub_0049e0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_0049e0, 0x4
#else
    b import_veneer_000430
#endif

@ File offset 0x49e4.
.type sub_0049e4, %function
sub_0049e4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_004a1c
    ldr r0, [r4, #12]
    bl sub_002008
    cmp r0, #0
    beq .Lloc_004a18
    ldr r0, [r4, #24]
    add r0, r0, #1
    str r0, [r4, #24]

@ File offset 0x4a18.
.Lloc_004a18:
    mov r0, #0

@ File offset 0x4a1c.
.Lloc_004a1c:
    pop {r4, pc}

@ File offset 0x4a20.
.type sub_004a20, %function
sub_004a20:
    push {r4, r5, r6, r7, r8, lr}
    movs r6, r2
    mov r4, r0
    mov r7, r1
    bne .Lloc_004a48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4a48.
.Lloc_004a48:
    ldr r5, [r7, #8]
    str r6, [r4, #4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_004a90
    cmp r0, #1
    movne r0, #1
    bne .Lloc_004a8c
    ldr r0, [r4, #12]
    bl sub_002020
    cmp r0, #0
    nop {0}
    beq .Lloc_004a88

@ File offset 0x4a7c.
.Lloc_004a7c:
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x4a88.
.Lloc_004a88:
    mov r0, #0

@ File offset 0x4a8c.
.Lloc_004a8c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4a90.
.Lloc_004a90:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_004ac0
    ldr r1, [r5, #8]
    mov r0, #192
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r7
    blne sub_000bbc
    mov r1, #1
    str r0, [r4, #8]
    bl import_veneer_000478

@ File offset 0x4ac0.
.Lloc_004ac0:
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_004af0
    ldr r1, [r5, #8]
    ldr r0, .Lliteral_004b2c
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r7
    blne sub_002038
    mov r1, #1
    str r0, [r4, #12]
    bl import_veneer_000478

@ File offset 0x4af0.
.Lloc_004af0:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_004a7c
    ldr r1, [r5, #8]
    mov r0, #180
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r7
    blne sub_001084
    mov r1, #1
    str r0, [r4, #16]
    bl import_veneer_000478
    nop {0}
    nop {0}
    b .Lloc_004a7c

@ File offset 0x4b2c.
.Lliteral_004b2c:
    .word 0x00000668

@ File offset 0x4b30.
.type sub_004b30, %function
sub_004b30:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #108
    mov r7, #0
    vldr s0, .Lliteral_004ca8
    mov r4, r0
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    vstr s0, [sp, #40]
    vstr s0, [sp, #44]
    vstr s0, [sp, #60]
    vstr s0, [sp, #64]
    vstr s0, [sp, #68]
    vstr s0, [sp, #72]
    vstr s0, [sp, #76]
    vstr s0, [sp, #80]
    vstr s0, [sp, #56]
    vstr s0, [sp, #88]
    vstr s0, [sp, #92]
    vstr s0, [sp, #96]
    str r7, [sp, #48]
    str r7, [sp, #52]
    str r7, [sp, #4]
    str r7, [sp]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #100]
    vstr s0, [sp, #8]
    mov r0, #1
    strb r7, [sp, #84]
    strb r0, [sp, #104]
    ldr r0, [r4, #168]
    mov r5, r1
    mov r6, r2
    str r0, [sp, #56]
    ldr r0, [r4, #144]
    str r0, [sp, #72]
    ldr r0, [r4, #148]
    str r0, [sp, #76]
    ldr r0, [r4, #152]
    str r0, [sp, #80]
    ldr r0, [r4, #4]
    ldr r1, [r0, #52]
    str r1, [sp, #60]
    ldr r1, [r0, #56]
    str r1, [sp, #64]
    ldr r0, [r0, #60]
    str r0, [sp, #68]
    ldr r0, [r4, #96]
    str r0, [sp, #52]
    ldr r0, [r4, #4]
    bl import_veneer_0004b8
    vldr s2, .Lliteral_004cac
    str r0, [sp, #48]
    vstr s2, [sp, #8]
    stm sp, {r5, r6}
    vldr s1, .Lliteral_004cb0
    vldr s2, [r4, #168]
    vldr s0, .Lliteral_004cb4
    vmul.f32 s1, s2, s1
    vstr s1, [sp, #12]
    vstr s0, [sp, #16]
    ldr r0, [r4, #4]
    vldr s0, .Lliteral_004cb8
    vldr s1, .Lliteral_004cc0
    ldr r1, [r0, #40]
    str r1, [sp, #36]
    ldr r1, [r0, #44]
    str r1, [sp, #40]
    ldr r0, [r0, #48]
    mov r1, sp
    str r0, [sp, #44]
    mov r0, #2
    vstr s0, [sp, #40]
    strb r0, [sp, #84]
    ldr r0, [sp, #72]
    vldr s0, .Lliteral_004cbc
    str r0, [sp, #88]
    ldr r0, [sp, #76]
    str r0, [sp, #92]
    ldr r0, [sp, #80]
    str r0, [sp, #96]
    add r0, sp, #28
    vstmia r0, {s0-s1}
    add r0, sp, #20
    vldr s1, .Lliteral_004cc4
    vstmia r0, {s0-s1}
    strb r7, [sp, #104]
    ldr r0, [r4, #140]
    bl import_veneer_0004c0
    add sp, sp, #108
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4ca8.
.Lliteral_004ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x4cac.
.Lliteral_004cac:
    .word 0x43fa0000

@ File offset 0x4cb0.
.Lliteral_004cb0:
    .word 0x42652ee0

@ File offset 0x4cb4.
.Lliteral_004cb4:
    .word 0x40400000

@ File offset 0x4cb8.
.Lliteral_004cb8:
    .word 0x43020000

@ File offset 0x4cbc.
.Lliteral_004cbc:
    .word 0x42480000

@ File offset 0x4cc0.
.Lliteral_004cc0:
    .word 0x43030000

@ File offset 0x4cc4.
.Lliteral_004cc4:
    .word 0x43960000

@ File offset 0x4cc8.
.type sub_004cc8, %function
sub_004cc8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    cmp r0, #0
    bne .Lloc_004cf0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4cf0.
.Lloc_004cf0:
    nop {0}
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_0004c8
    ldr r2, [r4, #68]
    mov r1, r0
    pop {r4, lr}
    mov r0, r2
    mov r0, r0

@ File offset 0x4d1c.
.type sub_004d1c, %function
sub_004d1c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_get_dress_up_resource_manager_core, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_0004d0
#endif

@ File offset 0x4d24.
.type sub_004d24, %function
sub_004d24:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov sl, r0
    bl import_veneer_0002e8
    movs r4, r0
    bne .Lloc_004d4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4d4c.
.Lloc_004d4c:
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_004dfc
    mov r8, #0
    mov r9, #8
    ldr r0, [r0, #4]
    mov fp, r8
    add r0, r0, r1
    str r0, [sp]

@ File offset 0x4d6c.
.Lloc_004d6c:
    add r0, r8, r8, lsl #1
    add r0, r0, r8, lsl #9
    mov r4, #0
    add r0, sl, r0, lsl #2
    add r5, r0, #196608
    add r5, r5, #112
    add r6, r0, #4
    add r7, r0, #2048
    str fp, [r0, #2060]
    ldr r0, [r5, #2056]
    add r7, r7, #12
    cmp r0, #0
    bls .Lloc_004dec

@ File offset 0x4da0.
.Lloc_004da0:
    ldr r0, [r5, r4, lsl #2]
    mov r1, r8
    ldr r0, [r0, #4]
    ldrsh r2, [r0, #8]
    ldr r0, [sp]
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    bne .Lloc_004ddc
    ldr r1, [r6, #2056]
    ldr r0, [r5, r4, lsl #2]
    str r0, [r6, r1, lsl #2]
    ldr r0, [r7]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0x4ddc.
.Lloc_004ddc:
    ldr r0, [r5, #2056]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_004da0

@ File offset 0x4dec.
.Lloc_004dec:
    add r8, r8, #1
    cmp r9, r8
    bhi .Lloc_004d6c
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4dfc.
.Lliteral_004dfc:
    .word 0x00040cf4

@ File offset 0x4e00.
.type sub_004e00, %function
sub_004e00:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #92
    mov r8, r3
    movs fp, r2
    ldr r9, [sp, #148]
    cmpne r8, #0
    beq .Lloc_004e2c
    bl import_veneer_0002e8
    movs r4, r0
    beq .Lloc_004e48
    b .Lloc_004e5c

@ File offset 0x4e2c.
.Lloc_004e2c:
    add sp, sp, #108
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x4e48.
.Lloc_004e48:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x4e5c.
.Lloc_004e5c:
    ldr r0, [r4, #36]
    mov r2, #8
    str r2, [sp, #32]
    ldr r1, .Lliteral_005144
    ldr r0, [r0, #4]
    mov r6, #0
    add r0, r0, r1
    str r0, [sp, #28]
    ldr r0, [sp, #92]
    add r7, r0, #16384
    add r0, r0, #212992
    str r0, [sp, #60]

@ File offset 0x4e8c.
.Lloc_004e8c:
    ldr r0, [sp, #28]
    and r1, r6, #255
    bl import_veneer_000490
    cmp r0, #0
    str r0, [sp, #48]
    mov r0, #0
    str r0, [sp, #4]
    bls .Lloc_00512c
    and r0, r6, #255
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #9
    ldr r1, [sp, #92]
    add r0, r1, r0, lsl #2
    str r0, [sp, #40]
    add r0, r0, #198656
    add r0, r0, #120
    str r0, [sp, #52]

@ File offset 0x4ed0.
.Lloc_004ed0:
    ldr r0, [sp, #28]
    ldr r2, [sp, #4]
    mov r1, r6
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_005114
    ldrb r0, [r7, #100]
    ldr r2, [sp, #4]
    and r1, r6, #255
    bl import_veneer_0004a0
    movs r5, r0
    ldrbne r0, [r5, #20]
    cmpne r0, #0
    beq .Lloc_005114
    cmp r8, #0
    mov r4, #0
    bls .Lloc_005114

@ File offset 0x4f18.
.Lloc_004f18:
    add sl, fp, r4, lsl #3
    and r0, r6, #255
    ldr r3, [sl]
    str r3, [sp, #12]
    ldrsb r1, [r5, #10]
    ldrb r2, [r7, #100]
    cmp r1, r2
    bne .Lloc_005108
    ldrb r3, [r5, #20]
    cmp r3, #0
    beq .Lloc_005108
    bl import_veneer_000410
    str r0, [sp]
    mov r1, r0
    ldrsh r2, [r5, #8]
    mov r0, r9
    bl import_veneer_000448
    mov r2, r0
    str r0, [sp, #16]
    ldr r1, [sp]
    ldr r3, [sp, #12]
    mov r0, r9
    bl import_veneer_0004d8
    cmp r0, #0
    nop {0}
    beq .Lloc_005108
    ldr r1, [sp]
    ldr r2, [sp, #16]
    ldr r3, [sp, #12]
    mov r0, r9
    bl import_veneer_0004e0
    cmn r0, #1
    mov ip, r0
    beq .Lloc_005108
    ldrb r0, [r7, #100]
    and r1, r6, #255
    mov r2, ip
    bl import_veneer_0004a0
    cmp r0, #0
    ldrbne r2, [r0, #20]
    cmpne r2, #0
    beq .Lloc_005108
    ldr r1, [sp, #92]
    str r0, [sp, #12]
    and r0, r6, #255
    str r1, [sp, #24]
    str r0, [sp, #20]
    str sl, [sp, #76]
    ldr r2, [sp, #4]
    ldr sl, [sp, #60]
    str r2, [sp, #44]
    ldr r3, [sl, #208]
    cmp r3, #4096
    bcc .Lloc_005004
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5004.
.Lloc_005004:
    cmp r9, #0
    bne .Lloc_005020
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5020.
.Lloc_005020:
    ldr r3, [sp, #12]
    ldrsb ip, [r3, #10]
    ldrb r3, [r7, #100]
    cmp r3, ip
    bne .Lloc_005108
    bl import_veneer_0002e8
    cmp r0, #0
    str r0, [sp, #16]
    bne .Lloc_005058
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5058.
.Lloc_005058:
    ldr r3, [sl, #208]
    ldr r0, [sp, #24]
    ldr ip, .Lliteral_005144
    ldr r1, [sp, #52]
    add lr, r3, r3, lsl #1
    add r3, lr, r3, lsl #3
    ldr r2, [sp, #40]
    add r3, r0, r3, lsl #2
    ldr r0, [sp, #16]
    add r3, r3, #16384
    add r3, r3, #112
    ldr lr, [r0, #36]
    ldr lr, [lr, #4]
    add ip, ip, lr
    ldr lr, [sp, #12]
    str lr, [r3, #4]
    ldr r0, [sp, #20]
    strb r0, [r3, #13]
    str ip, [r3, #8]
    ldrb ip, [r7, #100]
    strb ip, [r3, #12]
    ldr r0, [sp, #44]
    str r0, [r3, #28]
    ldrh ip, [lr, #8]
    strh ip, [r3, #14]
    str r9, [r3, #40]
    ldr r0, [sp, #24]
    str r0, [r3, #36]
    ldr r0, [sp, #76]
    ldr r0, [r0, #4]
    str r0, [r3, #24]
    ldr r0, [sp, #76]
    ldr r0, [r0]
    str r0, [r3, #32]
    ldr r0, [r1]
    add r0, r2, r0, lsl #2
    add r0, r0, #196608
    str r3, [r0, #112]
    ldr r0, [r1]
    add r0, r0, #1
    str r0, [r1]
    ldr r0, [sl, #208]
    add r0, r0, #1
    str r0, [sl, #208]

@ File offset 0x5108.
.Lloc_005108:
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_004f18

@ File offset 0x5114.
.Lloc_005114:
    ldr r0, [sp, #4]
    ldr r1, [sp, #48]
    add r0, r0, #1
    cmp r0, r1
    str r0, [sp, #4]
    bcc .Lloc_004ed0

@ File offset 0x512c.
.Lloc_00512c:
    ldr r0, [sp, #32]
    add r6, r6, #1
    cmp r6, r0
    bcc .Lloc_004e8c
    add sp, sp, #108
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5144.
.Lliteral_005144:
    .word 0x00040cf4

@ File offset 0x5148.
.type sub_005148, %function
sub_005148:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #124
    mov sl, r1
    ldr r0, [r0, #48]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_00517c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x517c.
.Lloc_00517c:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_00519c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x519c.
.Lloc_00519c:
    ldr r0, [r5, #4]
    cmp r0, #0
    str r0, [sp, #32]
    bne .Lloc_0051c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x51c0.
.Lloc_0051c0:
    ldr r5, [r6, #4]
    cmp r5, #0
    bne .Lloc_0051e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x51e0.
.Lloc_0051e0:
    mov r8, #0
    mov r0, #5
    str r8, [r5, #144]
    strb r0, [r4, #52]
    mov r0, r5
    bl import_veneer_0003f8
    cmp sl, #0
    strb sl, [r4, #53]
    beq .Lloc_005280
    cmp sl, #1
    mov r9, #1
    mvn fp, #0
    add r7, r4, #36
    beq .Lloc_0052b0
    cmp sl, #2
    beq .Lloc_005458
    cmp sl, #3
    beq .Lloc_0054a0
    cmp sl, #4
    beq .Lloc_0056a4
    cmp sl, #5
    bne .Lloc_0057a4
    mov r2, #1
    mov r1, #0
    mov r0, r5
    str r7, [r5, #144]
    bl import_veneer_0004e8
    mov r3, #0
    mov r2, #22
    mov r1, #48
    mov r0, r5
    strd r8, [sp]
    bl import_veneer_0004f0
    ldr r0, [r5, #148]
    strb r9, [r5, #166]
    add r0, r0, #140
    bl import_veneer_0004f8
    nop {0}
    nop {0}
    b .Lloc_005444

@ File offset 0x5280.
.Lloc_005280:
    ldr r4, [r6, #12]
    cmp r4, #0
    bne .Lloc_0052a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x52a0.
.Lloc_0052a0:
    add sp, sp, #124
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006df0

@ File offset 0x52b0.
.Lloc_0052b0:
    ldr r0, [r4, #48]
    ldr r1, [r6, #12]
    ldr r0, [r0, #76]
    ldr r1, [r1, #1604]
    bl sub_0071a4
    mov r6, r0
    ldrb r0, [r0, #16]
    cmp r0, #1
    beq .Lloc_005438
    ldr r0, [r4, #48]
    mov r1, #0
    bl sub_005834
    mov r2, #0
    str r0, [sp, #36]
    strh fp, [sp, #40]
    strh fp, [sp, #44]
    mov sl, #17
    add r0, sp, #40
    mov r1, r2
    strh fp, [sp, #42]
    strh fp, [sp, #46]
    strh fp, [sp, #48]

@ File offset 0x5308.
.Lloc_005308:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh fp, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [ip, #10]
    bcc .Lloc_005308
    strb r8, [r0, #38]
    strb r8, [r0, #39]
    ldr r0, [r4, #48]
    mov r3, r6
    ldr r1, [r0, #68]
    ldr r1, [r1, #4]
    add r2, r1, #68
    add r1, sp, #40
    bl sub_005f24
    ldr r0, [r4, #48]
    add r1, sp, #40
    ldr r0, [r0, #68]
    bl sub_005f1c
    cmp r0, #0
    ldr r0, [r4, #48]
    moveq sl, #24
    mov r2, sl
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_0001d0
    str r0, [sp, #12]
    ldr r0, [r4, #48]
    ldr r0, [r0, #48]
    add sl, r0, #52
    ldr r0, [r6]
    ldr r1, [r0, #12]
    mov r0, r6
    blx r1
    mov r2, r0
    mov r3, #7
    mov r1, #0
    mov r0, sl
    strd r8, [sp]
    bl import_veneer_000500
    ldr r1, [sp, #36]
    ldr r2, [sp, #12]
    mov r0, sl
    bl import_veneer_000508
    mov r2, #1
    mov r0, r5
    mov r1, r2
    str r7, [r5, #144]
    bl import_veneer_0004e8
    strb r8, [r5, #166]
    ldr r0, [r5, #148]
    add r0, r0, #140
    bl import_veneer_000510
    ldr r0, [r4, #48]
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_000518
    mov r2, #25
    mov r1, #26
    str r2, [sp]
    mov r3, r0
    str fp, [sp, #16]
    str r1, [sp, #4]
    ldr r1, [sp, #36]
    mov r2, #0
    mov r0, r5
    str fp, [sp, #8]
    str fp, [sp, #12]
    str fp, [sp, #20]
    bl import_veneer_000520
    nop {0}
    nop {0}
    b .Lloc_005444

@ File offset 0x5438.
.Lloc_005438:
    mov r1, #5
    mov r0, r4
    bl sub_005148

@ File offset 0x5444.
.Lloc_005444:
    ldr r0, [sp, #32]
    add sp, sp, #124
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x5458.
.Lloc_005458:
    mov r2, #1
    mov r1, #0
    mov r0, r5
    str r7, [r5, #144]
    bl import_veneer_0004e8
    mov r3, #0
    mov r2, #21
    mov r1, #48
    mov r0, r5
    strd r8, [sp]
    bl import_veneer_0004f0
    ldr r0, [r5, #148]
    strb r9, [r5, #166]
    add r0, r0, #140
    bl import_veneer_0004f8
    nop {0}
    nop {0}
    b .Lloc_005444

@ File offset 0x54a0.
.Lloc_0054a0:
    mov r2, #1
    mov r1, #0
    mov r0, r5
    str r7, [r5, #144]
    bl import_veneer_0004e8
    mov r3, #0
    mov r2, #20
    mov r1, #48
    mov r0, r5
    strd r8, [sp]
    bl import_veneer_0004f0
    strb r9, [r5, #166]
    ldr r0, [r5, #148]
    add r0, r0, #140
    bl import_veneer_0004f8
    mov r3, #0
    ldr r0, .Lliteral_0057c8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000420
    ldr r0, [r4, #100]
    add r0, r0, #1
    str r0, [r4, #100]
    ldr sl, [r6, #12]
    ldr r0, [r4, #48]
    ldr r1, [sl, #1604]
    ldr r0, [r0, #76]
    bl sub_0071a4
    mov r7, r0
    nop {0}
    bl import_veneer_0002e8
    movs r9, r0
    nop {0}
    bne .Lloc_00553c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x553c.
.Lloc_00553c:
    ldr r0, [r9, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    addeq r9, r0, #12288
    addeq r9, r9, #1680
    addne r9, r0, #4096
    addne r9, r9, #404
    cmp r9, #0
    bne .Lloc_005578
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5578.
.Lloc_005578:
    ldr r0, [r7]
    ldr r1, [r0, #12]
    mov r0, r7
    blx r1
    mov r1, r0
    mov r0, r9
    bl import_veneer_000528
    mov r0, r9
    nop {0}
    bl import_veneer_000470
    str r0, [r4, #56]
    mov r0, r7
    bl sub_007b48
    mov r2, #0
    strh fp, [sp, #40]
    strh fp, [sp, #44]
    add r0, sp, #40
    mov r1, r2
    strh fp, [sp, #42]
    strh fp, [sp, #46]
    strh fp, [sp, #48]

@ File offset 0x55cc.
.Lloc_0055cc:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh fp, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [ip, #10]
    bcc .Lloc_0055cc
    strb r8, [r0, #38]
    strb r8, [r0, #39]
    ldr r0, [r4, #48]
    mov r3, r7
    ldr r1, [r0, #68]
    ldr r1, [r1, #4]
    add r2, r1, #68
    add r1, sp, #40
    bl sub_005f24
    ldr r0, [r4, #48]
    add r1, sp, #40
    ldr r0, [r0, #68]
    bl sub_005f1c
    cmp r0, #0
    nop {0}
    beq .Lloc_005660
    mov r0, r7
    ldrb r0, [r0, #13]
    nop {0}
    nop {0}
    bl import_veneer_000410
    mov r8, r0
    ldr r0, [r7]
    ldr r1, [r0, #16]
    mov r0, r7
    blx r1
    add r1, r4, r8, lsl #1
    strh r0, [r1, #70]

@ File offset 0x5660.
.Lloc_005660:
    ldr r6, [r6, #8]
    cmp r6, #0
    bne .Lloc_005680
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5680.
.Lloc_005680:
    ldr r1, [r4, #56]
    mov r0, r6
    bl sub_007470
    mov r0, sl
    nop {0}
    bl sub_006574
    nop {0}
    nop {0}
    b .Lloc_005444

@ File offset 0x56a4.
.Lloc_0056a4:
    mov r2, #0
    strh fp, [sp, #80]
    strh fp, [sp, #84]
    add r0, sp, #80
    mov r1, r2
    strh fp, [sp, #82]
    strh fp, [sp, #86]
    strh fp, [sp, #88]

@ File offset 0x56c4.
.Lloc_0056c4:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh fp, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [ip, #10]
    bcc .Lloc_0056c4
    strb r8, [r0, #38]
    strb r8, [r0, #39]
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r1, r0, #3744
    add r0, sp, #40
    bl import_veneer_000450
    add lr, sp, #40
    ldm lr, {r0, r1, r2, r3, r6, r9, sl, ip}
    add lr, sp, #80
    stm lr, {r0, r1, r2, r3, r6, r9, sl, ip}
    ldrd r0, [sp, #72]
    strd r0, [sp, #112]
    add r1, sp, #80
    add r0, r4, #60
    bl import_veneer_000530
    cmp r0, #0
    nop {0}
    beq .Lloc_0057ac
    mov r2, #1
    mov r1, r2
    mov r0, r5
    str r7, [r5, #144]
    bl import_veneer_0004e8
    ldr r0, [r5, #148]
    strb r8, [r5, #166]
    add r0, r0, #140
    bl import_veneer_000510
    mov r1, #25
    mov r0, #26
    mov r2, #48
    str fp, [sp, #20]
    str r1, [sp, #4]
    str r2, [sp]
    str r0, [sp, #8]
    mov r3, #0
    mov r2, #18
    mov r1, #48
    mov r0, r5
    str fp, [sp, #12]
    str fp, [sp, #16]
    str fp, [sp, #24]
    bl import_veneer_000538
    ldr r0, [sp, #32]
    mov r1, r5
    bl sub_006554

@ File offset 0x57a4.
.Lloc_0057a4:
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x57ac.
.Lloc_0057ac:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x57c8.
.Lliteral_0057c8:
    .word 0x00050022

@ File offset 0x57cc.
.type sub_0057cc, %function
sub_0057cc:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    bne .Lloc_0057f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x57f4.
.Lloc_0057f4:
    ldr r0, [r4, #1620]
    mov r2, r6
    mov r1, r5
    bl import_veneer_000540
    mov r0, r4
    nop {0}
    bl import_veneer_000228
    mov r1, #1
    nop {0}
    bl import_veneer_000548
    mov r0, r4
    nop {0}
    bl import_veneer_000228
    pop {r4, r5, r6, lr}
    mov r1, #2
    b import_veneer_000548

@ File offset 0x5834.
.type sub_005834, %function
sub_005834:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_005834_uint32, 0x30
    .set .Lloc_005860, sub_005834 + 0x2c
#else
    cmp r1, #2
    addcc r0, r0, r1, lsl #2
    push {r4, lr}
    ldrcc r0, [r0, #84]
    bcc .Lloc_005860
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0

@ File offset 0x5860.
.Lloc_005860:
    pop {r4, pc}
#endif

@ File offset 0x5864.
.type sub_005864, %function
sub_005864:
    push {r0, r1, r2, r3}
    push {r4, lr}
    movs r4, r1
    ldrne r0, [r0, #68]
    mov r1, r2
    cmpne r0, #0
    beq .Lloc_0058a4
    bl sub_005f1c
    cmp r0, #0
    bne .Lloc_00589c
    mov r2, #40
    add r1, sp, #20
    mov r0, r4
    bl import_veneer_000400

@ File offset 0x589c.
.Lloc_00589c:
    pop {r4}
    ldr pc, [sp], #20

@ File offset 0x58a4.
.Lloc_0058a4:
    mov r3, #0
    pop {r4}
    mov r2, r3
    ldr lr, [sp], #20
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x58c0.
.type sub_0058c0, %function
sub_0058c0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    mov sl, r1
    ldr r0, [r0, #48]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_0058f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x58f4.
.Lloc_0058f4:
    ldr r6, [r4, #8]
    cmp r6, #0
    bne .Lloc_005914
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5914.
.Lloc_005914:
    ldr r9, [r4, #4]
    cmp r9, #0
    bne .Lloc_005934
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5934.
.Lloc_005934:
    ldr r7, [r6, #12]
    cmp r7, #0
    bne .Lloc_005954
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5954.
.Lloc_005954:
    ldr r4, [r6, #4]
    cmp r4, #0
    bne .Lloc_005974
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x5974.
.Lloc_005974:
    nop {0}
    bl import_veneer_0002e8
    movs r6, r0
    nop {0}
    bne .Lloc_00599c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x599c.
.Lloc_00599c:
    ldr r0, [r6, #36]
    ldr r0, [r0, #4]
    add r6, r0, #14336
    adds r6, r6, #184
    bne .Lloc_0059c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x59c4.
.Lloc_0059c4:
    mov r8, #0
    mov r0, r6
    str r8, [r4, #144]
    bl import_veneer_000550
    mov r1, r0
    mov r0, r4
    bl import_veneer_000558
    mov r1, #0
    mov r0, r4
    bl import_veneer_000560
    mov r0, #5
    strb r0, [r5, #52]
    mov r0, r4
    bl import_veneer_0003f8
    movs r0, sl
    strb sl, [r5, #53]
    beq .Lloc_005b4c
    cmp r0, #1
    mvn fp, #0
    add r6, r5, #36
    beq .Lloc_005b70
    cmp r0, #2
    mov sl, #1
    beq .Lloc_005c60
    cmp r0, #3
    beq .Lloc_005d60
    cmp r0, #4
    beq .Lloc_005dcc
    cmp r0, #5
    beq .Lloc_005df4
    cmp r0, #6
    bne .Lloc_005b44
    mov r2, #0
    strh fp, [sp, #80]
    strh fp, [sp, #84]
    add r0, sp, #80
    mov r1, r2
    strh fp, [sp, #82]
    strh fp, [sp, #86]
    strh fp, [sp, #88]

@ File offset 0x5a64.
.Lloc_005a64:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh fp, [r3, #10]
    cmp r1, #14
    add r2, r2, #1
    strh fp, [ip, #10]
    bcc .Lloc_005a64
    strb r8, [r0, #38]
    strb r8, [r0, #39]
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r1, r0, #3744
    add r0, sp, #40
    bl import_veneer_000450
    add r1, sp, #40
    vldmia r1, {s0-s7}
    add r1, sp, #80
    vstmia r1, {s0-s7}
    ldrd r0, [sp, #72]
    strd r0, [sp, #112]
    add r1, sp, #80
    add r0, r5, #64
    bl import_veneer_000530
    cmp r0, #0
    nop {0}
    beq .Lloc_005e44
    mov r2, #1
    mov r1, r2
    mov r0, r4
    str r6, [r4, #144]
    bl import_veneer_0004e8
    ldr r0, [r4, #148]
    strb r8, [r4, #166]
    add r0, r0, #140
    bl import_veneer_000510
    mov r1, #25
    mov r0, #26
    mov r2, #48
    str fp, [sp, #20]
    str r1, [sp, #4]
    str r2, [sp]
    str r0, [sp, #8]
    mov r3, #0
    mov r2, #34
    mov r1, #48
    mov r0, r4
    str fp, [sp, #12]
    str fp, [sp, #16]
    str fp, [sp, #24]
    bl import_veneer_000538
    mov r1, r4
    mov r0, r9
    bl sub_006554

@ File offset 0x5b44.
.Lloc_005b44:
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5b4c.
.Lloc_005b4c:
    ldr r0, [r7]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r7
    blx r2
    add sp, sp, #124
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006df0

@ File offset 0x5b70.
.Lloc_005b70:
    ldr r0, [r5, #48]
    ldr r1, [r7, #1604]
    ldr r0, [r0, #76]
    bl sub_0071a4
    str r0, [sp, #8]
    ldr r0, [r5, #48]
    mov r1, #0
    bl sub_005834
    mov sl, r0
    ldr r0, [r5, #48]
    mov r2, #31
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_0001d0
    str r0, [sp, #4]
    ldr r0, [r5, #48]
    ldr r0, [r0, #48]
    add r7, r0, #52
    ldr r0, [sp, #8]
    bl sub_007340
    mov r2, r0
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000568
    ldr r2, [sp, #4]
    mov r1, sl
    mov r0, r7
    bl import_veneer_000508
    mov r2, #1
    mov r1, r2
    mov r0, r4
    str r6, [r4, #144]
    bl import_veneer_0004e8
    strb r8, [r4, #166]
    ldr r0, [r4, #148]
    add r0, r0, #140
    bl import_veneer_000510
    ldr r0, [r5, #48]
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_000518
    mov r2, #25
    mov r1, #26
    str r2, [sp]
    mov r3, r0
    str r1, [sp, #4]
    mov r2, #0
    mov r1, sl
    mov r0, r4
    str fp, [sp, #8]
    str fp, [sp, #12]
    str fp, [sp, #16]
    str fp, [sp, #20]
    bl import_veneer_000520
    add sp, sp, #124
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x5c60.
.Lloc_005c60:
    ldr r0, [r5, #48]
    mov r1, #0
    bl sub_005834
    str r0, [sp, #36]
    ldr r0, [r5, #48]
    ldr r1, [r7, #1604]
    ldr r0, [r0, #76]
    bl sub_0071a4
    mov r7, r0
    ldr r0, [r5, #48]
    mov r2, #32
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_0001d0
    str r0, [sp, #12]
    ldr r0, [r5, #48]
    ldr r0, [r0, #48]
    add r0, r0, #52
    str r0, [sp, #8]
    ldr r0, [r7]
    ldr r1, [r0, #12]
    mov r0, r7
    blx r1
    mov r2, r0
    stm sp, {r8, sl}
    ldr r0, [sp, #8]
    mov r3, #7
    mov r1, #0
    bl import_veneer_000500
    add r3, sp, #8
    ldr r1, [sp, #36]
    ldm r3, {r0, r2}
    bl import_veneer_000508
    mov r2, #1
    mov r1, r2
    mov r0, r4
    str r6, [r4, #144]
    bl import_veneer_0004e8
    strb r8, [r4, #166]
    ldr r0, [r4, #148]
    add r0, r0, #140
    bl import_veneer_000510
    ldr r0, [r5, #48]
    mov r1, #48
    ldr r0, [r0, #48]
    bl import_veneer_000518
    mov r2, #25
    mov r1, #26
    str r2, [sp]
    mov r3, r0
    str fp, [sp, #16]
    str r1, [sp, #4]
    ldr r1, [sp, #36]
    mov r2, #0
    mov r0, r4
    str fp, [sp, #8]
    str fp, [sp, #12]
    str fp, [sp, #20]
    bl import_veneer_000520
    add sp, sp, #124
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x5d60.
.Lloc_005d60:
    mov r3, #0
    ldr r0, .Lliteral_005e60
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000420
    mov r2, #1
    mov r1, #0
    mov r0, r4
    str r6, [r4, #144]
    bl import_veneer_0004e8
    mov r1, #1
    mov r0, r4
    bl import_veneer_000558
    mov r1, #0
    mov r0, r4
    bl import_veneer_000560
    mov r3, #0
    mov r2, #33
    mov r1, #48
    mov r0, r4
    stm sp, {r8, sl}
    bl import_veneer_0004f0
    add sp, sp, #124
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x5dcc.
.Lloc_005dcc:
    mov r3, #0
    ldr r0, .Lliteral_005e64
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000420
    add sp, sp, #124
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x5df4.
.Lloc_005df4:
    mov r2, #1
    mov r1, #0
    mov r0, r4
    str r6, [r4, #144]
    bl import_veneer_0004e8
    mov r3, #0
    mov r2, #35
    mov r1, #48
    mov r0, r4
    stm sp, {r8, sl}
    bl import_veneer_0004f0
    ldr r0, [r4, #148]
    strb sl, [r4, #166]
    add r0, r0, #140
    bl import_veneer_0004f8
    add sp, sp, #124
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x5e44.
.Lloc_005e44:
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r5
    blx r2
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5e60.
.Lliteral_005e60:
    .word 0x00050022

@ File offset 0x5e64.
.Lliteral_005e64:
    .word 0x0005000f

@ File offset 0x5e68.
.type sub_005e68, %function
sub_005e68:
#ifdef CRO_USE_CPP
    cpp_body kisekae_add_subview_to_second_view, 0x8
#else
    ldr r0, [r0, #16]
    b import_veneer_000338
#endif

@ File offset 0x5e70.
.type sub_005e70, %function
sub_005e70:
#ifdef CRO_USE_CPP
    cpp_body kisekae_add_subview_to_first_view, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_000338
#endif

@ File offset 0x5e78.
.type sub_005e78, %function
sub_005e78:
#ifdef CRO_USE_CPP
    cpp_body kisekae_reset_both_subview_roots, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0003d8
    ldr r0, [r4, #8]
    bl import_veneer_0003d8
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x5e9c.
.type sub_005e9c, %function
sub_005e9c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_sequence_at_005e9c_uint32, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r1, #0
    bl import_veneer_000570
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000570
    ldr r0, [r4, #16]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000570
#endif

@ File offset 0x5ecc.
.type sub_005ecc, %function
sub_005ecc:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #108]
    cmp r0, #4
    bne .Lloc_005f04
    ldr r0, [r4, #96]
    add r1, r4, #144
    bl import_veneer_000578
    ldr r0, [r4, #96]
    vldr s0, [r4, #168]
    bl import_veneer_000580
    ldr r0, [r4, #4]
    add r1, r4, #156
    bl import_veneer_000588

@ File offset 0x5f04.
.Lloc_005f04:
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000590
    mov r0, #0
    strb r0, [r4, #108]
    pop {r4, pc}

@ File offset 0x5f1c.
.type sub_005f1c, %function
sub_005f1c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_check_dress_up_combination, 0x8
#else
    ldr r0, [r0, #4]
    b import_veneer_000598
#endif

@ File offset 0x5f24.
.type sub_005f24, %function
sub_005f24:
    push {r4, r5, r6, lr}
    mov r6, r1
    mov r1, r2
    mov r4, r3
    mov r2, #40
    mov r0, r6
    bl import_veneer_000400
    ldrb r0, [r4, #13]
    bl import_veneer_000410
    mov r5, r0
    ldr r0, [r4]
    ldr r1, [r0, #16]
    mov r0, r4
    blx r1
    add r1, r6, r5, lsl #1
    strh r0, [r1, #10]
    pop {r4, r5, r6, pc}

@ File offset 0x5f68.
.type sub_005f68, %function
sub_005f68:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_005f68_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, r1
    bl import_veneer_0001a8
    ldr r1, [r4, #32]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0001f0
#endif

@ File offset 0x5f8c.
.type sub_005f8c, %function
sub_005f8c:
    cmp r1, #0
    cmpne r2, #0
    bxeq lr
    mov r3, r0
    mov r0, r1
    mov r1, #2
    push {r4, lr}
    str r1, [r3, #56]
    ldr r1, [r0]
    mov r4, r2
    ldr r1, [r1, #20]
    blx r1
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    mov r0, r0

@ File offset 0x5fcc.
.Lloc_005fcc:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #44]
    bl import_veneer_0001a8
    ldr r1, [r4, #36]
    mov r6, r0
    mov r2, r5
    bl import_veneer_0001f0
    cmp r5, #0
    beq .Lloc_006018
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [r4, #88]
    mov r1, #0
    mov r0, r6
    bl import_veneer_0005a0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6018.
.Lloc_006018:
    ldr r2, [r4, #88]
    add sp, sp, #4
    mov r0, r6
    pop {r4, r5, r6, r7, lr}
    mov r3, #0
    mov r1, r3
    b import_veneer_0005a8

@ File offset 0x6034.
.type sub_006034, %function
sub_006034:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #52]
    mov r7, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_006068
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6068.
.Lloc_006068:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0x6080.
.Lloc_006080:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    vpush {d8-d9}
    sub sp, sp, #16
    mov r5, r2
    ldrb r0, [r0, #108]
    vldr s18, .Lliteral_00623c
    vldr s17, .Lliteral_006240
    vldr s16, .Lliteral_006244
    cmp r0, #3
    mov r1, #0
    beq .Lloc_0060c0
    cmp r0, #4
    beq .Lloc_006124
    b .Lloc_0061e4

@ File offset 0x60c0.
.Lloc_0060c0:
    cmp r2, #0
    beq .Lloc_0061e4
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    mov r2, #0
    mov r1, #512
    mov r0, r6
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0060fc

@ File offset 0x60f0.
.Lloc_0060f0:
    vstr s16, [sp, #4]
    mov r1, #3
    b .Lloc_0061d8

@ File offset 0x60fc.
.Lloc_0060fc:
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0061e4

@ File offset 0x6118.
.Lloc_006118:
    mov r1, #3
    vstr s17, [sp, #4]
    b .Lloc_0061d8

@ File offset 0x6124.
.Lloc_006124:
    cmp r5, #0
    beq .Lloc_0061e4
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    mov r2, #0
    mov r1, #512
    mov r0, r6
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    bne .Lloc_0060f0
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    bne .Lloc_006118
    mov r1, #8
    mov r0, r5
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0061a4
    ldr r0, [r4, #140]
    ldr r0, [r0, #112]
    cmp r0, #0
    movne r1, #4
    vstrne s18, [sp, #4]
    beq .Lloc_0061e4
    b .Lloc_0061d8

@ File offset 0x61a4.
.Lloc_0061a4:
    mov r1, #4
    mov r0, r5
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0061f4
    ldr r0, [r4, #140]
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_0061e4
    mov r1, #4
    vldr s0, .Lliteral_006248
    vstr s0, [sp, #4]

@ File offset 0x61d8.
.Lloc_0061d8:
    ldr r0, [r4, #140]
    mov r2, sp
    bl import_veneer_0005c0

@ File offset 0x61e4.
.Lloc_0061e4:
    add sp, sp, #16
    mov r0, #0
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0x61f4.
.Lloc_0061f4:
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_0061e4
    mov r3, #0
    ldr r0, .Lliteral_00624c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000420
    ldr r0, [r4, #140]
    ldr r0, [r0, #112]
    cmp r0, #0
    movne r1, #2
    moveq r1, #1
    b .Lloc_0061d8

@ File offset 0x623c.
.Lliteral_00623c:
    .word 0x40400000

@ File offset 0x6240.
.Lliteral_006240:
    .word 0xbdd67750

@ File offset 0x6244.
.Lliteral_006244:
    .word 0x3dd67750

@ File offset 0x6248.
.Lliteral_006248:
    .word 0xc0400000

@ File offset 0x624c.
.Lliteral_00624c:
    .word 0x00050006

@ File offset 0x6250.
.type sub_006250, %function
sub_006250:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_00627c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x627c.
.Lloc_00627c:
    ldr r0, [r4, #52]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_0062a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x62a0.
.Lloc_0062a0:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_0062c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x62c0.
.Lloc_0062c0:
    ldr r4, [r4, #12]
    cmp r4, #0
    bne .Lloc_0062e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x62e0.
.Lloc_0062e0:
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_006654
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    mov r0, r0

@ File offset 0x6300.
.type sub_006300, %function
sub_006300:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_006334
    ldr r0, [r4, #96]
    add r1, r4, #144
    bl import_veneer_000578
    ldr r0, [r4, #96]
    vldr s0, [r4, #168]
    bl import_veneer_000580
    ldr r0, [r4, #4]
    add r1, r4, #156
    bl import_veneer_000588

@ File offset 0x6334.
.Lloc_006334:
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000590
    mov r0, #3
    strb r0, [r4, #108]
    pop {r4, pc}

@ File offset 0x634c.
.type sub_00634c, %function
sub_00634c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r0, [r0, #52]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_00637c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x637c.
.Lloc_00637c:
    ldr r6, [r4, #8]
    cmp r6, #0
    bne .Lloc_00639c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x639c.
.Lloc_00639c:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_0063bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x63bc.
.Lloc_0063bc:
    ldr r4, [r6, #8]
    cmp r4, #0
    bne .Lloc_0063dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x63dc.
.Lloc_0063dc:
    mov r0, r7
    bl import_veneer_000410
    ldrh r1, [r5, #62]
    add r0, r5, r0, lsl #1
    ldrsh r2, [r0, #72]
    and r0, r1, #255
    mov r1, r7
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_006428
    ldrsh r1, [r0, #12]
    ldrsh r2, [r0, #14]
    mov r0, r4
    bl sub_00643c
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b sub_006ea0

@ File offset 0x6428.
.Lloc_006428:
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mvn r2, #0
    mov r1, r2
    mov r0, r0

@ File offset 0x643c.
.type sub_00643c, %function
sub_00643c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001a8
    mov r8, r0
    ldr r0, [r4, #160]
    ldr r1, [r4, #184]
    mov r2, #1
    ldr r7, [r0, #48]
    mov r0, r8
    bl import_veneer_0001f0
    cmp r5, #0
    bge .Lloc_006488
    ldr r1, [r4, #184]
    add r2, pc, #208  @ .Ldata_006550
    mov r0, r8
    bl import_veneer_000210
    b .Lloc_0064bc

@ File offset 0x6488.
.Lloc_006488:
    mov r0, r8
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0064ec
    mov r3, #1
    mov r2, r5
    mov r1, #0
    bl import_veneer_000568
    ldr r1, [r4, #184]
    mov r2, #0
    mov r0, r8
    bl import_veneer_0005d0

@ File offset 0x64bc.
.Lloc_0064bc:
    ldr r1, [r4, #188]
    mov r2, #1
    mov r0, r8
    bl import_veneer_0001f0
    cmp r6, #0
    nop {0}
    bge .Lloc_00650c
    ldr r1, [r4, #188]
    mov r0, r8
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    add r2, pc, #100  @ .Ldata_006550
    b import_veneer_000210

@ File offset 0x64ec.
.Lloc_0064ec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_0064bc

@ File offset 0x650c.
.Lloc_00650c:
    nop {0}
    mov r0, #49
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_0001d0
    mov r1, #0
    mov r2, r0
    mov r3, r1
    mov r0, r8
    str r1, [sp]
    bl import_veneer_0005d8
    ldr r1, [r4, #188]
    mov r0, r8
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r2, #7
    b import_veneer_0005d0

@ File offset 0x6550.
.Ldata_006550:
    .fill 0x4, 1, 0x00

@ File offset 0x6554.
.type sub_006554, %function
sub_006554:
#ifdef CRO_USE_CPP
    cpp_body kisekae_attach_subview_and_enable_input, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #16]
    mov r4, r1
    bl import_veneer_000338
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000570
#endif

@ File offset 0x6574.
.type sub_006574, %function
sub_006574:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_665, 12
#else
    mov r1, #1
    strb r1, [r0, #1637]
    bx lr
#endif

@ File offset 0x6580.
.type sub_006580, %function
sub_006580:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0, #4]
    mov r1, #1
    bl import_veneer_000590
    ldr r0, [r5, #4]
    mov r1, r4
    bl import_veneer_000598
    cmp r0, #0
    beq .Lloc_006650
    ldr r3, [r5, #4]
    mov r6, #0
    mov r2, #5
    add r1, r3, #68
    mov r0, r6

@ File offset 0x65c0.
.Lloc_0065c0:
    add ip, r1, r0, lsl #1
    add r7, r4, r0, lsl #1
    ldrsh ip, [ip]
    ldrsh r7, [r7]
    cmp ip, r7
    bne .Lloc_006600
    add r0, r0, #1
    cmp r0, r2
    bcc .Lloc_0065c0
    mov r0, #0

@ File offset 0x65e8.
.Lloc_0065e8:
    add r2, r1, r0, lsl #1
    add ip, r4, r0, lsl #1
    ldrsh r2, [r2, #10]
    ldrsh ip, [ip, #10]
    cmp r2, ip
    beq .Lloc_006640

@ File offset 0x6600.
.Lloc_006600:
    ldr r1, [r5, #48]
    mov r6, #1
    mov r2, r4
    mov r0, r3
    bl import_veneer_0005e0
    ldr r0, [r5, #8]
    nop {0}
    bl import_veneer_0005e8
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    mov r0, #1
    strb r0, [r5, #108]
    b .Lloc_00664c

@ File offset 0x6640.
.Lloc_006640:
    add r0, r0, #1
    cmp r0, #14
    bcc .Lloc_0065e8

@ File offset 0x664c.
.Lloc_00664c:
    mov r0, r6

@ File offset 0x6650.
.Lloc_006650:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6654.
.type sub_006654, %function
sub_006654:
    push {r4, lr}
    cmp r1, #11
    mov r4, r1
    bcc .Lloc_00667c
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x667c.
.Lloc_00667c:
    cmp r2, #0
    beq .Lloc_006698
    bl import_veneer_000228
    mov r1, r4
    pop {r4, lr}
    mov r2, #1
    b import_veneer_0005f0

@ File offset 0x6698.
.Lloc_006698:
    nop {0}
    bl import_veneer_000228
    mov r1, r4
    pop {r4, lr}
    mov r2, #1
    b import_veneer_0005f8

@ File offset 0x66b0.
.type sub_0066b0, %function
sub_0066b0:
    push {r4, r5, lr}
    sub sp, sp, #84
    mov r4, r0
    mvn r0, #0
    mov r3, #0
    strh r0, [sp]
    strh r0, [sp, #4]
    mov r1, sp
    mov r2, r3
    strh r0, [sp, #2]
    strh r0, [sp, #6]
    strh r0, [sp, #8]

@ File offset 0x66e0.
.Lloc_0066e0:
    add ip, r1, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r1, r3, lsl #1
    strh r0, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r0, [r5, #10]
    bcc .Lloc_0066e0
    mov r0, #0
    strb r0, [r1, #38]
    strb r0, [r1, #39]
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r1, r0, #3744
    add r0, sp, #40
    bl import_veneer_000450
    add r0, sp, #40
    vldmia r0, {s0-s7}
    vstmia sp, {s0-s7}
    ldrd r0, [sp, #72]
    strd r0, [sp, #32]
    mov r1, sp
    add r0, r4, #62
    bl import_veneer_000530
    add sp, sp, #84
    pop {r4, r5, pc}

@ File offset 0x6750.
.type sub_006750, %function
sub_006750:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #28
    mov sl, r1
    ldr r0, [r0, #52]
    ldr r5, [r0, #64]
    cmp r5, #0
    bne .Lloc_006784
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6784.
.Lloc_006784:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_0067a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x67a4.
.Lloc_0067a4:
    ldr r7, [r5, #4]
    cmp r7, #0
    bne .Lloc_0067c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x67c4.
.Lloc_0067c4:
    ldr r9, [r6, #16]
    cmp r9, #0
    bne .Lloc_0067e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x67e4.
.Lloc_0067e4:
    ldr r8, [r6, #12]
    cmp r8, #0
    bne .Lloc_006804
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6804.
.Lloc_006804:
    ldr r5, [r6, #4]
    cmp r5, #0
    bne .Lloc_006824
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6824.
.Lloc_006824:
    mov fp, #0
    mov r0, #5
    str fp, [r5, #144]
    strb r0, [r4, #60]
    ldr r0, [r6, #8]
    cmp r0, #0
    bne .Lloc_006854
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6854.
.Lloc_006854:
    mov r0, r5
    bl import_veneer_0003f8
    cmp sl, #0
    strb sl, [r4, #61]
    beq .Lloc_006908
    cmp sl, #1
    beq .Lloc_006948
    cmp sl, #2
    bne .Lloc_0069a0
    mov r0, r4
    bl sub_0066b0
    cmp r0, #0
    nop {0}
    beq .Lloc_006984
    add r0, r4, #36
    mov r2, #1
    str r0, [r5, #144]
    mov r1, r2
    mov r0, r5
    bl import_veneer_0004e8
    ldr r0, [r5, #148]
    strb fp, [r5, #166]
    add r0, r0, #140
    bl import_veneer_000510
    mvn r0, #0
    mov r2, #25
    str r0, [sp, #20]
    str r2, [sp, #4]
    mov r1, #26
    mov r3, #48
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r3, [sp]
    str r1, [sp, #8]
    str r0, [sp, #24]
    mov r3, #0
    mov r2, #19
    mov r1, #48
    mov r0, r5
    bl import_veneer_000538
    add sp, sp, #28
    mov r1, r5
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_006554

@ File offset 0x6908.
.Lloc_006908:
    mov r0, r8
    bl sub_006df0
    ldr r0, [r4, #52]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_006934
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6934.
.Lloc_006934:
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #1
    b sub_006300

@ File offset 0x6948.
.Lloc_006948:
    ldr r0, [r4, #52]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00696c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x696c.
.Lloc_00696c:
    mov r0, r4
    bl sub_0095e8
    add sp, sp, #28
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b .Lloc_000f78

@ File offset 0x6984.
.Lloc_006984:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r2

@ File offset 0x69a0.
.Lloc_0069a0:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x69a8.
.type sub_0069a8, %function
sub_0069a8:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r7, r3
    movs fp, r1
    vpush {d8}
    sub sp, sp, #12
    ldr sl, [sp, #72]
    bne .Lloc_0069dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x69dc.
.Lloc_0069dc:
    mov r9, #7
    mov r6, #0
    str fp, [r5, #176]

@ File offset 0x69e8.
.Lloc_0069e8:
    add r0, r6, r6, lsl #1
    add r8, r5, r0, lsl #5
    add r4, r8, #180
    ldr r0, [r8, #224]
    bl import_veneer_0001a8
    str r0, [sp]
    cmp r7, #0
    strb r7, [r4, #4]
    beq .Lloc_006b98
    cmp r7, #1
    beq .Lloc_006b7c
    cmp r7, #2
    beq .Lloc_006b98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x6a30.
.Lloc_006a30:
    add r6, r6, #1
    cmp r9, r6
    strb sl, [r8, #185]
    bhi .Lloc_0069e8
    ldr r0, [r5, #176]
    bl sub_009150
    str r0, [sp, #4]
    ldr r0, [r5, #176]
    bl sub_009198
    vmov.f32 s16, s0
    ldr r0, [r5, #176]
    bl sub_0091e8
    vmov.f32 s0, s16
    mov r2, r0
    ldr r1, [sp, #4]
    ldr r3, [sp, #28]
    mov r0, r5
    bl sub_0017f4
    ldr r1, [r5, #176]
    mov sl, #1
    add r1, r1, #16384
    ldr r2, [r1, #104]
    and r2, r2, #255
    str r2, [r5, #1632]
    ldr r2, [sp, #76]
    cmp r2, #0
    add r2, r5, #1024
    add r2, r2, #568
    str r2, [sp, #8]
    ldr r0, [r5, #1632]
    movne r8, #8
    movne r4, #0
    add r2, r5, r0, lsl #6
    add r9, r2, #852
    beq .Lloc_006c0c

@ File offset 0x6abc.
.Lloc_006abc:
    mov r1, r4
    mov r0, fp
    bl sub_009114
    cmp r0, #0
    add r0, r5, r4, lsl #6
    add r6, r0, #852
    ldr r0, [r0, #912]
    beq .Lloc_006be4
    bl import_veneer_0001a8
    str sl, [sp]
    ldr r2, [r6, #36]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0005a0

@ File offset 0x6af4.
.Lloc_006af4:
    ldr r0, [r5, #1632]
    cmp r0, r4
    beq .Lloc_006b14
    add r0, r5, r4, lsl #6
    add r0, r0, #852
    mov r2, #1
    mov r1, #0
    bl sub_007370

@ File offset 0x6b14.
.Lloc_006b14:
    add r4, r4, #1
    cmp r4, r8
    bcc .Lloc_006abc
    ldr r2, [sp, #76]
    mov r1, #1
    mov r0, r9
    bl sub_007370

@ File offset 0x6b30.
.Lloc_006b30:
    mov r0, r5
    bl import_veneer_0001a8
    mov r6, r0
    ldr r0, [sp, #4]
    cmp r0, #0
    beq .Lloc_006ca0
    ldr r1, [r5, #1592]
    mov r2, #0
    mov r0, r6
    bl import_veneer_0001f0
    add sp, sp, #12
    mov r0, r6
    vpop {d8}
    add sp, sp, #16
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #193
    mov r1, r3
    b import_veneer_000600

@ File offset 0x6b7c.
.Lloc_006b7c:
    ldr r1, [r4, #28]
    ldr r0, [sp]
    mov r2, #1
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_006a30

@ File offset 0x6b98.
.Lloc_006b98:
    ldr r1, [r4, #32]
    ldr r0, [sp]
    mov r2, #0
    bl import_veneer_0001f0
    ldr r1, [r4, #28]
    ldr r0, [sp]
    mov r2, #0
    bl import_veneer_0001f0
    ldr r1, [r4, #36]
    ldr r0, [sp]
    mov r2, #0
    bl import_veneer_0001f0
    ldr r1, [r4, #40]
    ldr r0, [sp]
    mov r2, #0
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_006a30

@ File offset 0x6be4.
.Lloc_006be4:
    nop {0}
    bl import_veneer_0001a8
    str sl, [sp]
    ldr r2, [r6, #40]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0005a0
    nop {0}
    nop {0}
    b .Lloc_006af4

@ File offset 0x6c0c.
.Lloc_006c0c:
    ldr r1, [r1, #108]
    and r4, r1, #255
    cmp r0, r4
    beq .Lloc_006c40
    mov r2, #0
    mov r1, #1
    mov r0, r9
    bl sub_007370
    add r0, r5, r4, lsl #6
    mov r2, #0
    add r0, r0, #852
    mov r1, r2
    bl sub_007370

@ File offset 0x6c40.
.Lloc_006c40:
    ldr r0, [sp, #4]
    cmp r0, #0
    ldr r0, [r9, #60]
    beq .Lloc_006c74
    bl import_veneer_0001a8
    str sl, [sp]
    ldr r2, [r9, #36]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0005a0
    nop {0}
    nop {0}
    b .Lloc_006b30

@ File offset 0x6c74.
.Lloc_006c74:
    nop {0}
    bl import_veneer_0001a8
    str sl, [sp]
    ldr r2, [r9, #40]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0005a0
    mov r0, r5
    nop {0}
    bl import_veneer_0001a8
    mov r6, r0

@ File offset 0x6ca0.
.Lloc_006ca0:
    ldr r4, [r9, #56]
    cmp r7, #2
    ldr r1, [r5, #1592]
    moveq r4, #36
    mov r2, #1
    mov r0, r6
    bl import_veneer_0001f0
    ldr r0, [sp, #8]
    mov r2, r4
    ldr r1, [r0]
    mov r0, r6
    bl import_veneer_0002c8
    mov r3, #1
    mov r2, #193
    mov r1, #0
    mov r0, r6
    bl import_veneer_000600
    add sp, sp, #12
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6cf4.
.type sub_006cf4, %function
sub_006cf4:
    cmp r1, #8
    bcc .Lloc_006d10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x6d10.
.Lloc_006d10:
    add r0, r0, #16384
    ldr r2, [r0, #104]!
    stm r0, {r1, r2}
    bx lr

@ File offset 0x6d20.
.type sub_006d20, %function
sub_006d20:
    ldr r2, .Lliteral_006d58
    ldr r2, [r2, r0]
    cmp r2, #8
    bcc .Lloc_006d44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x6d44.
.Lloc_006d44:
    add r3, r2, r2, lsl #1
    add r2, r3, r2, lsl #9
    add r0, r0, r2, lsl #2
    str r1, [r0, #2052]
    bx lr

@ File offset 0x6d58.
.Lliteral_006d58:
    .word 0x00004068

@ File offset 0x6d5c.
.type sub_006d5c, %function
sub_006d5c:
    vldr s0, .Lliteral_006d84
    push {r3, lr}
    vstr s0, [sp]
    ldr r0, [r0, #1588]
    bl import_veneer_000318
    mov r2, sp
    mov r1, #0
    bl import_veneer_000358
    vldr s0, [sp]
    pop {r3, pc}

@ File offset 0x6d84.
.Lliteral_006d84:
    .fill 0x4, 1, 0x00

@ File offset 0x6d88.
.type sub_006d88, %function
sub_006d88:
    ldr r1, .Lliteral_006dc4
    ldr r1, [r1, r0]
    cmp r1, #8
    bcc .Lloc_006dac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x6dac.
.Lloc_006dac:
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #9
    add r0, r0, r1, lsl #2
    add r0, r0, #2048
    vstr s0, [r0, #8]
    bx lr

@ File offset 0x6dc4.
.Lliteral_006dc4:
    .word 0x00004068

@ File offset 0x6dc8.
.type sub_006dc8, %function
sub_006dc8:
    push {r3, lr}
    mov r1, #0
    str r1, [sp]
    ldr r0, [r0, #1588]
    bl import_veneer_000318
    mov r2, #0
    mov r1, sp
    bl import_veneer_000358
    ldr r0, [sp]
    pop {r3, pc}

@ File offset 0x6df0.
.type sub_006df0, %function
sub_006df0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_bound_reference_at_006df0_uint32, 0x18
    .set .Lloc_006e04, sub_006df0 + 0x14
#else
    ldrb r1, [r0, #1636]
    cmp r1, #0
    beq .Lloc_006e04
    mov r1, #1
    b sub_0071e8

@ File offset 0x6e04.
.Lloc_006e04:
    bx lr
#endif

@ File offset 0x6e08.
.type sub_006e08, %function
sub_006e08:
    ldr r2, .Lloc_006e7c
    sub sp, sp, #8
    mov ip, #8
    ldm r2, {r0, r2}
    stm sp, {r0, r2}
    mov r0, #0
    cmp r0, ip
    movcc r2, sp
    bcs .Lloc_006e70

@ File offset 0x6e2c.
.Lloc_006e2c:
    ldrb r3, [r2, r0]
    cmp r3, r1
    bne .Lloc_006e44
    and r0, r0, #255
    add sp, sp, #8
    bx lr

@ File offset 0x6e44.
.Lloc_006e44:
    add r3, r2, r0
    ldrb r3, [r3, #1]
    cmp r3, r1
    bne .Lloc_006e64
    add r0, r0, #1
    and r0, r0, #255
    add sp, sp, #8
    bx lr

@ File offset 0x6e64.
.Lloc_006e64:
    add r0, r0, #2
    cmp ip, r0
    bhi .Lloc_006e2c

@ File offset 0x6e70.
.Lloc_006e70:
    mov r0, #8
    add sp, sp, #8
    bx lr

@ File offset 0x6e7c.
.Lloc_006e7c:
    .fill 0x4, 1, 0x00

@ File offset 0x6e80.
.type sub_006e80, %function
sub_006e80:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #168]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0001f0

@ File offset 0x6ea0.
.type sub_006ea0, %function
sub_006ea0:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #184]
    mov r6, r0
    mov r2, r5
    bl import_veneer_0001f0
    ldr r1, [r4, #180]
    mov r2, r5
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_0001f0

@ File offset 0x6ed4.
.type sub_006ed4, %function
sub_006ed4:
    push {r3, r4, r5, lr}
    mov r4, r0
    strb r1, [r0, #92]
    ldr r0, [r0, #44]
    bl import_veneer_0001a8
    mov r3, #0
    ldr r2, [r4, #80]
    mov r5, r0
    mov r1, r3
    bl import_veneer_0005a8
    mov r3, #0
    ldr r2, [r4, #84]
    mov r1, r3
    mov r0, r5
    bl import_veneer_0005a8
    ldrb r1, [r4, #92]
    mov r0, #1
    str r0, [sp]
    cmp r1, #1
    beq .Lloc_006f5c
    ldr r2, [r4, #84]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_0005a0
    ldr r2, [r4, #84]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000608
    ldr r2, [r4, #84]
    mov r0, r5
    pop {r3, r4, r5, lr}
    mov r1, #0
    b import_veneer_000610

@ File offset 0x6f5c.
.Lloc_006f5c:
    ldr r2, [r4, #80]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_0005a0
    ldr r2, [r4, #80]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000608
    ldr r2, [r4, #80]
    mov r0, r5
    pop {r3, r4, r5, lr}
    mov r1, #0
    b import_veneer_000610

@ File offset 0x6f94.
.type sub_006f94, %function
sub_006f94:
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #16
    mov r5, r1
    ldr r0, [r0, #44]
    mov r7, r2
    bl import_veneer_0001a8
    mov r9, r0
    ldrb r0, [r5, #16]
    ldr r1, [r4, #24]
    cmp r0, #1
    beq .Lloc_00708c
    mov r2, #0
    mov r0, r9
    bl import_veneer_0001f0

@ File offset 0x6fd8.
.Lloc_006fd8:
    mov r0, r5
    bl sub_007340
    mov r6, r0
    mov r0, r9
    bl import_veneer_0005c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0070a4
    mov r3, #1
    mov r2, r6
    mov r1, #0
    bl import_veneer_000568
    ldr r1, [r4, #8]
    mov r2, #0
    mov r0, r9
    bl import_veneer_0005d0

@ File offset 0x7018.
.Lloc_007018:
    mov r0, r5
    bl sub_007af4
    ldr r1, [r4, #16]
    subs r6, r0, #0
    mov r8, #0
    blt .Lloc_0070c4
    mov r2, #1
    mov r0, r9
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    mov r0, #49
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_0001d0
    mov r2, r0
    mov r3, #0
    mov r1, r3
    mov r0, r9
    str r8, [sp]
    bl import_veneer_0005d8
    ldr r1, [r4, #16]
    mov r2, #7
    mov r0, r9
    bl import_veneer_0005d0
    nop {0}
    nop {0}
    b .Lloc_0070d0

@ File offset 0x708c.
.Lloc_00708c:
    mov r2, #1
    mov r0, r9
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_006fd8

@ File offset 0x70a4.
.Lloc_0070a4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_007018

@ File offset 0x70c4.
.Lloc_0070c4:
    mov r2, #0
    mov r0, r9
    bl import_veneer_0001f0

@ File offset 0x70d0.
.Lloc_0070d0:
    ldr r0, [r5]
    ldr r1, [r0, #20]
    mov r0, r5
    blx r1
    mov r6, r0
    ldr r0, [r4, #44]
    bl import_veneer_0001a8
    ldr r1, [r4, #36]
    mov r7, r0
    mov r2, r6
    bl import_veneer_0001f0
    cmp r6, #0
    mov sl, #1
    beq .Lloc_00712c
    str sl, [sp]
    ldr r2, [r4, #88]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_0005a0
    nop {0}
    nop {0}
    b .Lloc_007140

@ File offset 0x712c.
.Lloc_00712c:
    mov r3, #0
    ldr r2, [r4, #88]
    mov r1, r3
    mov r0, r7
    bl import_veneer_0005a8

@ File offset 0x7140.
.Lloc_007140:
    ldrsb r2, [r4, #5]
    ldr r1, [r4, #12]
    mov r0, r9
    bl import_veneer_0001f0
    ldrb r0, [r4, #5]
    cmp r0, #1
    bne .Lloc_00719c
    ldrb r0, [r4, #4]
    mov r6, #2
    cmp r0, #2
    ldr r0, [r5]
    moveq r6, #29
    ldr r1, [r0, #12]
    mov r0, r5
    blx r1
    mov r1, #7
    stm sp, {r1, r8, sl}
    mov r3, r0
    str sl, [sp, #12]
    ldr r1, [r4, #12]
    mov r2, r6
    mov r0, r9
    bl import_veneer_000618

@ File offset 0x719c.
.Lloc_00719c:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x71a4.
.type sub_0071a4, %function
sub_0071a4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_field_access_at_0071a4_uint32, 0x3c
    .set .Lloc_0071d4, sub_0071a4 + 0x30
    .set .Lloc_0071d8, sub_0071a4 + 0x34
    .set .Lliteral_0071dc, sub_0071a4 + 0x38
#else
    ldr r2, .Lliteral_0071dc
    ldr r2, [r2, r0]
    cmp r2, #8
    bcs .Lloc_0071d4
    add r3, r2, r2, lsl #1
    add r2, r3, r2, lsl #9
    add r0, r0, r2, lsl #2
    ldr r2, [r0, #2060]
    cmp r1, r2
    addcc r0, r0, r1, lsl #2
    ldrcc r0, [r0, #4]
    bcc .Lloc_0071d8

@ File offset 0x71d4.
.Lloc_0071d4:
    mov r0, #0

@ File offset 0x71d8.
.Lloc_0071d8:
    bx lr

@ File offset 0x71dc.
.Lliteral_0071dc:
    .word 0x00004068
#endif

@ File offset 0x71e0.
.type sub_0071e0, %function
sub_0071e0:
    mov r1, #0
    mov r0, r0

@ File offset 0x71e8.
.type sub_0071e8, %function
sub_0071e8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    strb r1, [r4, #1636]
    ldrb r0, [r0, #1636]
    cmp r0, #0
    beq .Lloc_00726c
    add r1, r4, #1536
    cmp r0, #1
    mov r6, #13
    add r1, r1, #65
    beq .Lloc_0072c8
    cmp r0, #2
    beq .Lloc_0072b8
    cmp r0, #3
    bne .Lloc_00733c
    ldrb r0, [r4, #1601]
    strb r0, [r4, #1600]
    strb r6, [r1]
    ldr r0, [r4, #1588]
    bl import_veneer_000318
    mov r5, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000240
    mov r1, #0
    mov r0, r5
    bl import_veneer_000620
    ldr r0, [r4, #1596]
    mov r2, #3
    mov r1, #0
    ldr r0, [r0, #8]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000628

@ File offset 0x726c.
.Lloc_00726c:
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #1
    mov r3, r1
    mov r2, #0
    str r1, [sp]
    mov r1, r2
    bl import_veneer_0005a0
    ldr r0, [r4, #1596]
    mov r2, #3
    mov r1, #0
    ldr r0, [r0, #8]
    bl import_veneer_000628
    ldr r0, [r4, #1588]
    nop {0}
    bl import_veneer_000318
    mov r1, #0
    nop {0}
    bl import_veneer_000620

@ File offset 0x72b8.
.Lloc_0072b8:
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    b import_veneer_000240

@ File offset 0x72c8.
.Lloc_0072c8:
    ldr r0, [r4, #1588]
    bl import_veneer_000318
    mov r5, r0
    ldr r0, [r4, #1612]
    cmp r0, #0
    beq .Lloc_007318
    ldr r0, [r4, #1596]
    mov r2, #3
    mov r1, #1
    ldr r0, [r0, #8]
    bl import_veneer_000628
    mov r0, r5
    nop {0}
    bl import_veneer_000630
    mov r0, r5
    nop {0}
    bl import_veneer_000638
    mov r1, #1
    mov r0, r5
    bl import_veneer_000620

@ File offset 0x7318.
.Lloc_007318:
    strb r6, [r4, #1601]
    mov r1, #1
    mov r0, r4
    strb r6, [r4, #1600]
    bl import_veneer_000240
    mov r0, r5
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #1
    b import_veneer_000620

@ File offset 0x733c.
.Lloc_00733c:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7340.
.type sub_007340, %function
sub_007340:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_007340_uint32, 0x30
    .set .Lloc_00736c, sub_007340 + 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    ldrshne r0, [r0, #12]
    bne .Lloc_00736c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0

@ File offset 0x736c.
.Lloc_00736c:
    pop {r4, pc}
#endif

@ File offset 0x7370.
.type sub_007370, %function
sub_007370:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r5, r2
    ldr r0, [r0, #60]
    bl import_veneer_0001a8
    cmp r6, #0
    mov r7, r0
    mov r8, #1
    beq .Lloc_007404
    ldr r2, [r4, #44]
    cmp r5, #0
    beq .Lloc_0073dc
    mov r3, #1
    mov r1, #0
    bl import_veneer_000640
    ldr r2, [r4, #44]
    mov r1, #0
    mov r0, r7
    bl import_veneer_000608
    str r8, [sp]
    ldr r2, [r4, #44]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000648
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x73dc.
.Lloc_0073dc:
    mov r3, #0
    mov r1, r3
    bl import_veneer_0005a8
    str r8, [sp]
    ldr r2, [r4, #44]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_0005a0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7404.
.Lloc_007404:
    ldr r2, [r4, #48]
    cmp r5, #0
    beq .Lloc_007448
    mov r3, #1
    mov r1, #0
    bl import_veneer_000640
    ldr r2, [r4, #48]
    mov r1, #0
    mov r0, r7
    bl import_veneer_000608
    str r8, [sp]
    ldr r2, [r4, #48]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000648
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7448.
.Lloc_007448:
    mov r3, #0
    mov r1, r3
    bl import_veneer_0005a8
    str r8, [sp]
    ldr r2, [r4, #48]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_0005a0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7470.
.type sub_007470, %function
sub_007470:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00749c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x749c.
.Lloc_00749c:
    mov r0, r4
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    mov r2, #1
    bl import_veneer_0001f0
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x74c0.
.type sub_0074c0, %function
sub_0074c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    sub sp, sp, #16
    mov r6, r1
    cmp r0, #0
    bne .Lloc_0074f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x74f0.
.Lloc_0074f0:
    ldr r0, [r4, #176]
    cmp r0, #0
    bne .Lloc_007510
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7510.
.Lloc_007510:
    ldr r0, [r4, #160]
    ldr r5, [r0, #48]
    cmp r5, #0
    bne .Lloc_007534
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7534.
.Lloc_007534:
    ldrb r0, [r4, #164]
    mov r2, #2
    cmp r0, #0
    beq .Lloc_00754c
    cmp r0, #1
    moveq r2, #29

@ File offset 0x754c.
.Lloc_00754c:
    mov r1, #48
    mov r0, r5
    bl import_veneer_0001d0
    mov r5, r0
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #1
    mov r2, #0
    mov r3, #7
    str r2, [sp, #4]
    str r3, [sp]
    str r1, [sp, #8]
    str r1, [sp, #12]
    ldr r1, [r4, #176]
    mov r3, r6
    mov r2, r5
    bl import_veneer_000650
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x7598.
.type sub_007598, %function
sub_007598:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #8]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #12]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #16]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x75f4.
.type sub_0075f4, %function
sub_0075f4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_write_fields_return_at_0075f4, 0x2c
    .set .Lloc_00761c, sub_0075f4 + 0x28
#else
    ldr r1, .Lloc_00761c
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #4]
    str r1, [r0, #20]
    str r1, [r0, #24]
    bx lr

@ File offset 0x761c.
.Lloc_00761c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7620.
.type sub_007620, %function
sub_007620:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_007698
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_007654
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x7654.
.Lloc_007654:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_007670
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x7670.
.Lloc_007670:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_00768c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x768c.
.Lloc_00768c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x7698.
.Lloc_007698:
    .fill 0x4, 1, 0x00

@ File offset 0x769c.
.type sub_00769c, %function
sub_00769c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_00770c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0076cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x76cc.
.Lloc_0076cc:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0076e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x76e8.
.Lloc_0076e8:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_007704
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x7704.
.Lloc_007704:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x770c.
.Lloc_00770c:
    .fill 0x4, 1, 0x00

@ File offset 0x7710.
.type sub_007710, %function
sub_007710:
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #0
    ldr r2, [r4, #4]
    mov r5, #1
    mov r0, #0
    ldr r2, [r2, #8]
    beq .Lloc_007764
    cmp r1, #1
    beq .Lloc_007788
    cmp r1, #2
    bne .Lloc_007760
    ldr r1, [r2, #8]
    mov r0, #104
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne sub_0040f8

@ File offset 0x7758.
.Lloc_007758:
    strb r5, [r0, #28]
    strb r5, [r0, #29]

@ File offset 0x7760.
.Lloc_007760:
    pop {r4, r5, r6, pc}

@ File offset 0x7764.
.Lloc_007764:
    ldr r1, [r2, #8]
    mov r0, #104
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne sub_004930
    nop {0}
    nop {0}
    b .Lloc_007758

@ File offset 0x7788.
.Lloc_007788:
    ldr r1, [r2, #8]
    mov r0, #104
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne sub_0034b4
    nop {0}
    nop {0}
    b .Lloc_007758

@ File offset 0x77ac.
.Lloc_0077ac:
    ldr r2, .Lloc_0077bc
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x77bc.
.Lloc_0077bc:
    .fill 0x4, 1, 0x00

@ File offset 0x77c0.
.type sub_0077c0, %function
sub_0077c0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_field_access_at_0077c0_uint32, 0xc
#else
    add r0, r0, #114688
    add r0, r0, #112
    bx lr
#endif

@ File offset 0x77cc.
.type sub_0077cc, %function
sub_0077cc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_007800
    ldr r2, [r4, #4]
    ldr r0, [r0, #4]
    ldrsh r2, [r2, #8]
    add r0, r0, r1
    ldrb r1, [r4, #13]
    bl import_veneer_000480
    mov r0, #1
    pop {r4, pc}

@ File offset 0x7800.
.Lliteral_007800:
    .word 0x00040cf4

@ File offset 0x7804.
.type sub_007804, %function
sub_007804:
#ifdef CRO_USE_CPP
    cpp_body kisekae_get_signed_halfword_e_at_007804, 8
#else
    ldrsh r0, [r0, #14]
    bx lr
#endif

@ File offset 0x780c.
.type sub_00780c, %function
sub_00780c:
    mov r3, #4
    mov r1, #0
    strb r3, [r0, #13]
    str r1, [r0, #8]
    str r1, [r0, #4]
    mvn r2, #0
    strb r1, [r0, #12]
    strh r2, [r0, #14]
    str r1, [r0, #20]
    strb r1, [r0, #16]
    ldr r1, .Lloc_007840
    str r1, [r0]
    bx lr

@ File offset 0x7840.
.Lloc_007840:
    .fill 0x4, 1, 0x00

@ File offset 0x7844.
.type sub_007844, %function
sub_007844:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r5, r1
    ldr r0, .Lloc_007ad4
    ldr r1, .Lliteral_007ad8
    str r0, [r4]
    add r0, r4, #4
    bl import_veneer_000488
    add r0, r4, #16384
    mov r6, #0
    str r6, [r0, #104]
    str r6, [r0, #108]
    strb r5, [r0, #100]
    ldr r0, .Lloc_007adc
    ldr r1, .Lloc_007ae0
    mov r3, #4096
    str r0, [r4]
    add r0, r4, #16384
    mov r2, #24
    add r0, r0, #112
    bl import_veneer_000398
    add r0, r0, #98304
    mvn r1, #0
    strh r1, [r0]
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    mov r3, #0
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x78c0.
.Lloc_0078c0:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_0078c0
    sub sl, r0, #114688
    strb r6, [r0, #38]
    sub sl, sl, #112
    strb r6, [r0, #39]
    bl import_veneer_0002e8
    movs r4, r0
    nop {0}
    bne .Lloc_007918
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7918.
.Lloc_007918:
    add r8, sl, #16384
    ldrb r0, [r8, #100]
    cmp r0, #0
    beq .Lloc_007aa4
    cmp r0, #1
    beq .Lloc_007abc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7944.
.Lloc_007944:
    ldr r0, [r4, #36]
    mov r1, #8
    str r1, [sp, #8]
    ldr r2, .Lliteral_007ae4
    ldr r0, [r0, #4]
    mov r9, #0
    mov r7, r9
    add r0, r0, r2
    str r0, [sp]

@ File offset 0x7968.
.Lloc_007968:
    cmp r9, #4096
    bcc .Lloc_007984
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7984.
.Lloc_007984:
    and fp, r7, #255
    mov r0, fp
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [sp]
    mov r1, fp
    bl import_veneer_000490
    subs r5, r0, #0
    mov r4, #0
    bls .Lloc_007a88
    add r1, r7, r7, lsl #1
    add r1, r1, r7, lsl #9
    add r0, sl, r6, lsl #1
    add r1, sl, r1, lsl #2
    add r6, r0, #114688
    add r0, r1, #2048
    add r0, r0, #12
    str r1, [sp, #12]
    str r0, [sp, #4]

@ File offset 0x79d0.
.Lloc_0079d0:
    ldrsh r0, [r6, #122]
    cmp r0, r4
    beq .Lloc_007a7c
    ldr r0, [sp]
    mov r2, r4
    mov r1, r7
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_007a7c
    ldrb r0, [r8, #100]
    mov r2, r4
    mov r1, fp
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_007a7c
    ldrb r1, [r8, #100]
    ldrsb r3, [r0, #10]
    cmp r1, r3
    bne .Lloc_007a7c
    add r1, r9, r9, lsl #1
    add r9, r9, #1
    add r1, sl, r1, lsl #3
    add r1, r1, #16384
    add r1, r1, #112
    strb fp, [r1, #13]
    ldr r2, [sp]
    str r2, [r1, #8]
    ldrb r2, [r8, #100]
    strb r2, [r1, #12]
    str r0, [r1, #4]
    ldrh r0, [r0, #8]
    strh r0, [r1, #14]
    ldr r3, [sp, #12]
    ldr r0, [r3, #2060]
    add r0, r3, r0, lsl #2
    str r1, [r0, #4]
    ldr r0, [sp, #4]
    ldr r0, [r0]
    add r1, r0, #1
    ldr r0, [sp, #4]
    str r1, [r0]

@ File offset 0x7a7c.
.Lloc_007a7c:
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_0079d0

@ File offset 0x7a88.
.Lloc_007a88:
    ldr r0, [sp, #8]
    add r7, r7, #1
    cmp r7, r0
    bcc .Lloc_007968
    add sp, sp, #20
    mov r0, sl
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7aa4.
.Lloc_007aa4:
    add r0, sl, #114688
    add r0, r0, #112
    bl import_veneer_0004a8
    nop {0}
    nop {0}
    b .Lloc_007944

@ File offset 0x7abc.
.Lloc_007abc:
    add r0, sl, #114688
    add r0, r0, #112
    bl import_veneer_0004b0
    nop {0}
    nop {0}
    b .Lloc_007944

@ File offset 0x7ad4.
.Lloc_007ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ad8.
.Lliteral_007ad8:
    .word 0x00004060

@ File offset 0x7adc.
.Lloc_007adc:
    .fill 0x4, 1, 0x00

@ File offset 0x7ae0.
.Lloc_007ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ae4.
.Lliteral_007ae4:
    .word 0x00040cf4

@ File offset 0x7ae8.
.type sub_007ae8, %function
sub_007ae8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_007ae8, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x7aec.
.type sub_007aec, %function
sub_007aec:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x7af0.
.type sub_007af0, %function
sub_007af0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x7af4.
.type sub_007af4, %function
sub_007af4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_007af4_uint32, 0x30
    .set .Lloc_007b20, sub_007af4 + 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    ldrshne r0, [r0, #14]
    bne .Lloc_007b20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0

@ File offset 0x7b20.
.Lloc_007b20:
    pop {r4, pc}
#endif

@ File offset 0x7b24.
.type sub_007b24, %function
sub_007b24:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7b2c.
.type sub_007b2c, %function
sub_007b2c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_loaded_at_007b2c, 0x14
#else
    ldr r1, [r0, #4]
    ldrsh r2, [r1, #8]
    ldrb r1, [r0, #13]
    ldr r0, [r0, #8]
    b import_veneer_000658
#endif

@ File offset 0x7b40.
.type sub_007b40, %function
sub_007b40:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7b48.
.type sub_007b48, %function
sub_007b48:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldrb r1, [r4, #13]
    ldrsh r2, [r0, #8]
    ldr r0, [r4, #8]
    bl import_veneer_000660
    mov r0, #1
    strb r0, [r4, #16]
    pop {r4, pc}

@ File offset 0x7b70.
.type sub_007b70, %function
sub_007b70:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_007b70_uint32, 0x30
    .set .Lloc_007b9c, sub_007b70 + 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    ldrne r0, [r0, #16]
    bne .Lloc_007b9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0

@ File offset 0x7b9c.
.Lloc_007b9c:
    pop {r4, pc}
#endif

@ File offset 0x7ba0.
.type sub_007ba0, %function
sub_007ba0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_get_signed_halfword_e_at_007ba0, 8
#else
    ldrsh r0, [r0, #14]
    bx lr
#endif

@ File offset 0x7ba8.
.type sub_007ba8, %function
sub_007ba8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7bb0.
.type sub_007bb0, %function
sub_007bb0:
    mov r3, #4
    mov r1, #0
    strb r3, [r0, #13]
    str r1, [r0, #8]
    str r1, [r0, #4]
    mvn r2, #0
    strb r1, [r0, #12]
    strh r2, [r0, #14]
    str r1, [r0, #20]
    strb r1, [r0, #16]
    ldr r1, .Lloc_007be4
    str r1, [r0]
    bx lr

@ File offset 0x7be4.
.Lloc_007be4:
    .fill 0x4, 1, 0x00

@ File offset 0x7be8.
.type sub_007be8, %function
sub_007be8:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #76
    mov r4, r0
    mov r5, r2
    ldr r0, .Lloc_007ec4
    ldr r1, .Lliteral_007ec8
    str r0, [r4]
    add r0, r4, #4
    bl import_veneer_000488
    add r1, r4, #16384
    mov r0, #0
    str r0, [r1, #104]
    str r0, [r1, #108]
    ldr r0, .Lloc_007ecc
    strb r5, [r1, #100]
    ldr r1, .Lloc_007ed0
    str r0, [r4]
    add r0, r4, #16384
    mov r3, #4096
    mov r2, #24
    add r0, r0, #112
    bl import_veneer_000398
    sub r0, r0, #16384
    sub r0, r0, #112
    str r0, [sp, #76]
    bl import_veneer_0002e8
    movs r4, r0
    bne .Lloc_007c6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7c6c.
.Lloc_007c6c:
    ldr r0, [r4, #36]
    ldr r4, .Lliteral_007ed4
    ldr r0, [r0, #4]
    add r0, r0, r4
    str r0, [sp, #8]
    ldr r0, [sp, #80]
    bl import_veneer_000668
    mov r9, #0
    subs sl, r0, #0
    mov r7, r9
    bls .Lloc_007eb0
    ldr r0, [sp, #76]
    add r0, r0, #16384
    str r0, [sp, #52]
    b .Lloc_007cc4

@ File offset 0x7ca8.
.Lloc_007ca8:
    cmp r9, #4096
    bcc .Lloc_007cc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7cc4.
.Lloc_007cc4:
    ldr r1, [sp, #80]
    mov r2, r7
    add r0, sp, #20
    bl import_veneer_000670
    ldr r0, [sp, #24]
    cmp r0, #0
    beq .Lloc_007ea4
    mov r1, r0
    ldr r0, [sp, #52]
    ldrsb r1, [r1, #10]
    ldrb r0, [r0, #100]
    cmp r0, r1
    bne .Lloc_007ea4
    ldr r0, [sp, #76]
    add r2, r9, r9, lsl #1
    ldrb r1, [sp, #20]
    add r0, r0, r2, lsl #3
    add r6, r0, #16384
    add r6, r6, #112
    strb r1, [r6, #13]
    ldr r0, [sp, #8]
    str r0, [r6, #8]
    ldr r0, [sp, #24]
    ldrsh r2, [r0, #8]
    ldr r0, [sp, #8]
    bl import_veneer_000498
    strb r0, [r6, #16]
    ldr r0, [sp, #24]
    str r0, [r6, #4]
    ldr r0, [sp, #52]
    ldrb r0, [r0, #100]
    strb r0, [r6, #12]
    ldr r0, [r6, #4]
    ldrh r0, [r0, #8]
    strh r0, [r6, #14]
    ldr r0, [sp, #88]
    str r0, [r6, #20]
    ldrb r0, [r6, #16]
    cmp r0, #0
    bne .Lloc_007e74
    ldr r0, [sp, #88]
    ldr fp, [sp, #76]
    str r0, [sp, #36]
    ldrb r0, [sp, #20]
    str r0, [sp, #12]
    bl import_veneer_0002e8
    movs r4, r0
    nop {0}
    bne .Lloc_007d9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7d9c.
.Lloc_007d9c:
    ldr r0, [sp, #12]
    bl import_veneer_000410
    str r0, [sp, #32]
    ldr r0, [r6, #4]
    ldrb r1, [r0, #20]
    cmp r1, #0
    beq .Lloc_007e74
    ldrsh r2, [r0, #8]
    ldr r0, [sp, #36]
    ldr r1, [sp, #32]
    bl import_veneer_000448
    mov r8, r0
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_007ed4
    ldr r0, [r0, #4]
    add r0, r0, r1
    ldr r1, [sp, #12]
    str r0, [sp, #44]
    bl import_veneer_000490
    subs r5, r0, #0
    mov r4, #0
    addhi fp, fp, #16384
    bls .Lloc_007e74

@ File offset 0x7df8.
.Lloc_007df8:
    ldr r0, [sp, #44]
    ldr r1, [sp, #12]
    mov r2, r4
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_007e68
    ldr r0, [r6, #4]
    ldrsh r0, [r0, #8]
    cmp r0, r4
    beq .Lloc_007e68
    ldr r0, [sp, #36]
    ldr r1, [sp, #32]
    mov r2, r4
    bl import_veneer_000448
    cmp r0, r8
    nop {0}
    bne .Lloc_007e68
    ldrb r0, [fp, #100]
    ldr r1, [sp, #12]
    mov r2, r4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_007e68
    ldrb r0, [r0, #20]
    cmp r0, #1
    beq .Lloc_007ebc

@ File offset 0x7e68.
.Lloc_007e68:
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_007df8

@ File offset 0x7e74.
.Lloc_007e74:
    ldrb r0, [sp, #20]
    add r9, r9, #1
    add r1, r0, r0, lsl #1
    add r1, r1, r0, lsl #9
    ldr r0, [sp, #76]
    add r0, r0, r1, lsl #2
    add r0, r0, #4
    ldr r1, [r0, #2056]
    str r6, [r0, r1, lsl #2]
    ldr r1, [r0, #2056]
    add r1, r1, #1
    str r1, [r0, #2056]

@ File offset 0x7ea4.
.Lloc_007ea4:
    add r7, r7, #1
    cmp r7, sl
    bcc .Lloc_007ca8

@ File offset 0x7eb0.
.Lloc_007eb0:
    ldr r0, [sp, #76]
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7ebc.
.Lloc_007ebc:
    strb r0, [r6, #16]
    b .Lloc_007e74

@ File offset 0x7ec4.
.Lloc_007ec4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ec8.
.Lliteral_007ec8:
    .word 0x00004060

@ File offset 0x7ecc.
.Lloc_007ecc:
    .fill 0x4, 1, 0x00

@ File offset 0x7ed0.
.Lloc_007ed0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ed4.
.Lliteral_007ed4:
    .word 0x00040cf4

@ File offset 0x7ed8.
.type sub_007ed8, %function
sub_007ed8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_007ed8, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x7edc.
.type sub_007edc, %function
sub_007edc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x7ee0.
.type sub_007ee0, %function
sub_007ee0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    bl import_veneer_0002e8
    movs r5, r0
    bne .Lloc_007f08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7f08.
.Lloc_007f08:
    ldr r0, [r5, #36]
    ldr r1, .Lliteral_008028
    ldr r0, [r0, #4]
    add r8, r0, r1
    ldr r0, [r4]
    ldr r1, [r0, #16]
    mov r0, r4
    blx r1
    mov fp, r0
    ldrb r0, [r4, #13]
    mov r6, #0
    bl import_veneer_000410
    mov r7, r0
    ldr r0, [r4, #40]
    mov r2, fp
    mov r1, r7
    bl import_veneer_000448
    mov r9, r0
    mov r5, #0

@ File offset 0x7f54.
.Lloc_007f54:
    ldr r0, [r4, #40]
    mov r3, r5
    mov r2, r9
    mov r1, r7
    bl import_veneer_0004d8
    cmp r0, #0
    nop {0}
    beq .Lloc_007fd8
    ldr r0, [r4, #40]
    mov r3, r5
    mov r2, r9
    mov r1, r7
    bl import_veneer_0004e0
    mov sl, r0
    ldrb r1, [r4, #13]
    ldrb r0, [r4, #12]
    mov r2, sl
    bl import_veneer_0004a0
    cmp r0, #0
    ldrbne r0, [r0, #20]
    cmpne r0, #0
    beq .Lloc_007fd8
    cmp r6, #0
    bne .Lloc_007fc8
    ldrb r1, [r4, #13]
    mov r2, sl
    mov r0, r8
    bl import_veneer_000658
    mov r6, r0

@ File offset 0x7fc8.
.Lloc_007fc8:
    ldrb r1, [r4, #13]
    mov r2, sl
    mov r0, r8
    bl import_veneer_000678

@ File offset 0x7fd8.
.Lloc_007fd8:
    add r5, r5, #1
    cmp r5, #37
    bcc .Lloc_007f54
    ldrb r1, [r4, #13]
    mov r2, fp
    mov r0, r8
    bl import_veneer_000660
    cmp r6, #0
    nop {0}
    bne .Lloc_008024
    ldr r0, [r4]
    ldr r1, [r0, #16]
    mov r0, r4
    blx r1
    mov r2, r0
    ldrb r1, [r4, #13]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    b import_veneer_000480

@ File offset 0x8024.
.Lloc_008024:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x8028.
.Lliteral_008028:
    .word 0x00040cf4

@ File offset 0x802c.
.type sub_00802c, %function
sub_00802c:
    ldr r0, [r0, #32]
    cmp r0, #0
    cmpne r0, #36
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x8044.
.type sub_008044, %function
sub_008044:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x804c.
.type sub_00804c, %function
sub_00804c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_get_word_18, 8
#else
    ldr r0, [r0, #24]
    bx lr
#endif

@ File offset 0x8054.
.type sub_008054, %function
sub_008054:
    mov r3, #4
    mov r1, #0
    strb r3, [r0, #13]
    str r1, [r0, #8]
    str r1, [r0, #4]
    mvn r2, #0
    strb r1, [r0, #12]
    strh r2, [r0, #14]
    ldr r2, .Lloc_00809c
    str r1, [r0, #20]
    strb r1, [r0, #16]
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    bx lr

@ File offset 0x809c.
.Lloc_00809c:
    .fill 0x4, 1, 0x00

@ File offset 0x80a0.
.type sub_0080a0, %function
sub_0080a0:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #268
    mov r4, r0
    mov r6, r3
    mov sl, r1
    ldr r0, .Lloc_008204
    ldr r7, .Lliteral_008208
    ldr r9, [sp, #320]
    str r0, [r4]
    mov r1, r7
    add r0, r4, #4
    bl import_veneer_000488
    add r0, r4, #16384
    mov r5, #0
    str r5, [r0, #104]
    str r5, [r0, #108]
    strb sl, [r0, #100]
    ldr r0, .Lloc_00820c
    ldr r1, .Lloc_008210
    mov r3, #4096
    str r0, [r4]
    add r0, r4, #16384
    mov r2, #44
    add r0, r0, #112
    bl import_veneer_000398
    sub r8, r0, #16384
    add r0, r0, #192512
    add r0, r0, #3984
    sub r8, r8, #112
    str r5, [r0, #208]
    add r0, r8, #196608
    mov r1, r7
    add r0, r0, #112
    bl import_veneer_000488
    cmp r9, #0
    bne .Lloc_008144
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8144.
.Lloc_008144:
    mov r1, #256
    add r0, sp, #8
    bl import_veneer_000488
    ldr r0, [sp, #276]
    mov r7, #0
    bl import_veneer_000680
    subs r5, r0, #0
    mov r4, #0
    addhi fp, sp, #8
    bls .Lloc_0081d4

@ File offset 0x816c.
.Lloc_00816c:
    ldr r0, [sp, #276]
    mov r1, r4
    bl import_veneer_000688
    cmp r0, #0
    nop {0}
    beq .Lloc_0081c8
    cmp r6, #0
    beq .Lloc_00819c
    ldrsb r1, [r0, #3]
    cmp r1, #0
    ble .Lloc_0081c8
    b .Lloc_0081a8

@ File offset 0x819c.
.Lloc_00819c:
    ldrsb r1, [r0, #2]
    cmp r1, #0
    ble .Lloc_0081c8

@ File offset 0x81a8.
.Lloc_0081a8:
    ldrsh r2, [r0]
    add r1, fp, r7, lsl #3
    cmp r6, #0
    str r2, [r1]
    ldrsbne r0, [r0, #3]
    ldrsbeq r0, [r0, #2]
    add r7, r7, #1
    str r0, [r1, #4]

@ File offset 0x81c8.
.Lloc_0081c8:
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_00816c

@ File offset 0x81d4.
.Lloc_0081d4:
    mov r3, r7
    add r2, sp, #8
    mov r1, sl
    mov r0, r8
    stm sp, {r6, r9}
    bl sub_004e00
    mov r0, r8
    nop {0}
    bl sub_004d24
    add sp, sp, #284
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8204.
.Lloc_008204:
    .fill 0x4, 1, 0x00

@ File offset 0x8208.
.Lliteral_008208:
    .word 0x00004060

@ File offset 0x820c.
.Lloc_00820c:
    .fill 0x4, 1, 0x00

@ File offset 0x8210.
.Lloc_008210:
    .fill 0x4, 1, 0x00

@ File offset 0x8214.
.type sub_008214, %function
sub_008214:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r0
    add r0, sp, #72
    mov r9, r1
    mov sl, r3
    ldm r0, {r6, r8}
    ldr r0, .Lloc_008390
    ldr fp, .Lliteral_008394
    str r0, [r4]
    mov r1, fp
    add r0, r4, #4
    bl import_veneer_000488
    add r0, r4, #16384
    mov r5, #0
    str r5, [r0, #104]
    str r5, [r0, #108]
    strb r9, [r0, #100]
    ldr r0, .Lloc_008398
    ldr r1, .Lloc_00839c
    mov r3, #4096
    str r0, [r4]
    add r0, r4, #16384
    mov r2, #44
    add r0, r0, #112
    bl import_veneer_000398
    sub r7, r0, #16384
    add r0, r0, #192512
    add r0, r0, #3984
    sub r7, r7, #112
    str r5, [r0, #208]
    add r0, r7, #196608
    mov r1, fp
    add r0, r0, #112
    bl import_veneer_000488
    cmp r8, #0
    bne .Lloc_0082bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x82bc.
.Lloc_0082bc:
    nop {0}
    bl import_veneer_0002e8
    cmp r0, #0
    nop {0}
    bne .Lloc_0082e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x82e4.
.Lloc_0082e4:
    str sl, [sp, #8]
    ldr r0, [sp, #28]
    mov fp, #1
    str r5, [sp, #12]
    bl import_veneer_000680
    subs r5, r0, #0
    mov r4, #0
    bls .Lloc_008360

@ File offset 0x8304.
.Lloc_008304:
    ldr r0, [sp, #28]
    mov r1, r4
    bl import_veneer_000688
    cmp r0, #0
    nop {0}
    beq .Lloc_008354
    ldrsh r2, [r0]
    ldr r1, [sp, #8]
    cmp r1, r2
    bne .Lloc_008354
    cmp r6, #0
    beq .Lloc_008344
    ldrsb r0, [r0, #3]
    cmp r0, #0
    ble .Lloc_008354
    b .Lloc_008350

@ File offset 0x8344.
.Lloc_008344:
    ldrsb r0, [r0, #2]
    cmp r0, #0
    ble .Lloc_008354

@ File offset 0x8350.
.Lloc_008350:
    str r0, [sp, #12]

@ File offset 0x8354.
.Lloc_008354:
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_008304

@ File offset 0x8360.
.Lloc_008360:
    mov r3, fp
    add r2, sp, #8
    mov r1, r9
    mov r0, r7
    stm sp, {r6, r8}
    bl sub_004e00
    mov r0, r7
    nop {0}
    bl sub_004d24
    add sp, sp, #36
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8390.
.Lloc_008390:
    .fill 0x4, 1, 0x00

@ File offset 0x8394.
.Lliteral_008394:
    .word 0x00004060

@ File offset 0x8398.
.Lloc_008398:
    .fill 0x4, 1, 0x00

@ File offset 0x839c.
.Lloc_00839c:
    .fill 0x4, 1, 0x00

@ File offset 0x83a0.
.type sub_0083a0, %function
sub_0083a0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_0083a0, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x83a4.
.type sub_0083a4, %function
sub_0083a4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x83a8.
.type sub_0083a8, %function
sub_0083a8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_minus_1_at_0083a8, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x83b0.
.type sub_0083b0, %function
sub_0083b0:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #156
    ldr r0, [r0, #80]
    ldr r5, [r0, #8]
    cmp r5, #0
    bne .Lloc_0083e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x83e0.
.Lloc_0083e0:
    mov r6, #0
    mov r2, #3
    mov r0, sp
    mov r1, r6
    mov r3, r2
    str r6, [sp]
    str r6, [sp, #4]

@ File offset 0x83fc.
.Lloc_0083fc:
    add ip, r0, r1
    add r7, r0, r1, lsl #2
    add r1, r1, #1
    strb r3, [ip, #8]
    cmp r1, r2
    str r6, [r7, #12]
    bcc .Lloc_0083fc
    mvn r1, #0
    strh r1, [r0, #44]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x8438.
.Lloc_008438:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r7, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r7, #10]
    bcc .Lloc_008438
    strb r6, [r0, #38]
    sub r2, r0, #16
    strb r6, [r0, #39]
    str r6, [r0, #-20]
    stm r2, {r1, r6}
    mov r3, #0
    str r6, [r0, #48]
    str r6, [r0, #40]
    str r6, [r0, #44]
    str r6, [r0, #-8]
    str r6, [r0, #-4]
    add r2, r4, #104
    add r1, r4, #100
    mov r0, r5
    bl import_veneer_000690
    mov r0, #170
    str r0, [sp, #28]
    bl import_veneer_000698
    str r0, [sp, #32]
    strb r6, [sp, #8]
    ldr r0, [r4, #20]
    str r0, [sp, #4]
    ldr r0, [r5, #8]
    str r0, [sp]
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    bl import_veneer_0006a0
    str r0, [sp, #24]
    ldr r0, [r4, #12]
    mov r1, #4
    bl import_veneer_0006a8
    str r0, [sp, #92]
    ldr r0, [r4, #104]
    add r2, sp, #84
    stm r2, {r0, r5}
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r6, r0, #3744
    mov r1, r6
    add r0, sp, #112
    bl import_veneer_000450
    add r2, sp, #112
    vldmia r2, {s0-s7}
    add r2, sp, #44
    vstmia r2, {s0-s7}
    ldrd r0, [sp, #144]
    strd r0, [sp, #76]
    mov r0, r6
    bl import_veneer_0004c8
    nop {0}
    nop {0}
    bl import_veneer_0006b0
    str r0, [sp, #36]
    mov r0, r6
    bl import_veneer_0004c8
    nop {0}
    nop {0}
    bl import_veneer_0006b8
    str r0, [sp, #40]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_000188
    cmp r0, #0
    movne r1, sp
    blne sub_009818
    mov r1, r0
    str r0, [r4, #96]
    ldr r0, [r4, #80]
    bl sub_008ccc
    add sp, sp, #156
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8580.
.type sub_008580, %function
sub_008580:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0085a0
    bl sub_007598
    cmp r0, #0
    movne r4, #0

@ File offset 0x85a0.
.Lloc_0085a0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x85a8.
.type sub_0085a8, %function
sub_0085a8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_application_system_set_camera, 0x14
#else
    ldr r2, [r0, #104]
    mov r3, #0
    ldr r0, [r0, #20]
    mov r1, r3
    b import_veneer_0006c0
#endif

@ File offset 0x85bc.
.type sub_0085bc, %function
sub_0085bc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_loaded_at_0085bc, 0x10
#else
    mov r2, #0
    ldr r0, [r0, #20]
    mov r1, r2
    b import_veneer_0006c8
#endif

@ File offset 0x85cc.
.type sub_0085cc, %function
sub_0085cc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_0006a8
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #48
    mov r0, r3
    bl import_veneer_0006d0
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_0006a8
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #50
    mov r0, r3
    bl import_veneer_0006d0
    ldr r0, [r4, #12]
    mov r1, #3
    bl import_veneer_0006a8
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #49
    mov r0, r3
    bl import_veneer_0006d0
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x8644.
.type sub_008644, %function
sub_008644:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r7, #1
    add r0, sp, #4
    mov r8, #255
    str r7, [sp]
    stm r0, {r7, r8}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #223
    mov r1, r3
    bl import_veneer_0006d8
    mov r0, #10
    bl import_veneer_0006e0
    mov r5, #0
    stm sp, {r5, r7, r8}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #48
    mov r1, #1
    mov r0, ip
    bl import_veneer_0006d8
    mov r0, #10
    bl import_veneer_0006e0
    stm sp, {r5, r7, r8}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #50
    mov r1, #2
    mov r0, ip
    bl import_veneer_0006d8
    mov r0, #10
    bl import_veneer_0006e0
    stm sp, {r5, r7, r8}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #49
    mov r1, #3
    mov r0, ip
    bl import_veneer_0006d8
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r7, r8}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    add r1, r7, #1000
    bl import_veneer_0006d8
    bl import_veneer_0006e8
    mov r5, r0
    bl import_veneer_0006f0
    mov r6, r0
    bl import_veneer_0006f8
    stm sp, {r5, r7, r8}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, r6
    mov r1, #4
    mov r0, ip
    bl import_veneer_0006d8
    ldr r0, [r4, #108]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, lr}
    bx r1

@ File offset 0x8750.
.type sub_008750, %function
sub_008750:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r5, #1
    bl sub_008d24
    cmp r0, #0
    ldr r0, [r4, #96]
    moveq r5, #0
    cmp r0, #0
    beq .Lloc_008784
    bl sub_0096ac
    cmp r0, #0
    moveq r5, #0

@ File offset 0x8784.
.Lloc_008784:
    ldr r0, [r4, #88]
    ldr r1, [r4, #80]
    ldr r2, [r4, #36]
    bl sub_004a20
    cmp r0, #0
    ldr r0, [r4, #108]
    moveq r5, #0
    bl import_veneer_000700
    ldr r0, [r4, #108]
    ldrb r0, [r0, #31]
    cmp r0, #2
    movne r5, #0
    bne .Lloc_0087c4
    cmp r5, #0
    ldrne r0, [r4, #80]
    blne sub_008b40

@ File offset 0x87c4.
.Lloc_0087c4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x87cc.
.type sub_0087cc, %function
sub_0087cc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_00880c
    cmp r0, #1
    beq .Lloc_008824
    cmp r0, #2
    beq .Lloc_00883c
    cmp r0, #3
    beq .Lloc_008850
    mov r0, r4
    bl import_veneer_000708
    cmp r0, #0
    beq .Lloc_008884
    b .Lloc_00887c

@ File offset 0x880c.
.Lloc_00880c:
    ldr r0, [r4, #88]
    bl sub_0049e4
    cmp r0, #0
    nop {0}
    beq .Lloc_00887c
    b .Lloc_008870

@ File offset 0x8824.
.Lloc_008824:
    ldr r0, [r4, #96]
    bl sub_009608
    cmp r0, #0
    nop {0}
    beq .Lloc_00887c
    b .Lloc_008870

@ File offset 0x883c.
.Lloc_00883c:
    ldr r0, [r4, #108]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    b .Lloc_008870

@ File offset 0x8850.
.Lloc_008850:
    ldr r0, [r4, #108]
    bl import_veneer_000700
    ldr r0, [r4, #108]
    nop {0}
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq .Lloc_00887c

@ File offset 0x8870.
.Lloc_008870:
    ldr r0, [r4, #112]
    add r0, r0, #1
    str r0, [r4, #112]

@ File offset 0x887c.
.Lloc_00887c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x8884.
.Lloc_008884:
    ldr r0, [r4, #80]
    ldrb r0, [r0, #80]
    cmp r0, #1
    moveq r0, #158
    bleq import_veneer_000718
    mov r0, #0
    pop {r4, pc}

@ File offset 0x88a0.
.type sub_0088a0, %function
sub_0088a0:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    ldr r5, [r1, #8]
    mov r6, r1
    mov r7, r2
    cmp r5, #0
    bne .Lloc_0088d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x88d4.
.Lloc_0088d4:
    str r6, [r4, #80]
    ldr r1, [r5, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r5
    blne sub_0092d4
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #28
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_0075f4
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_008934
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_008ad8

@ File offset 0x8934.
.Lloc_008934:
    str r0, [r4, #92]
    ldr r2, [r4, #80]
    mov r1, r0
    mov r0, r2
    bl sub_008cf8
    ldr r1, [r5, #8]
    mov r0, #32
    bl import_veneer_000188
    movs r6, r0
    nop {0}
    beq .Lloc_008988
    ldr r0, [r4, #80]
    mov r0, #224
    mov r2, #255
    mov r1, #128
    stm sp, {r1, r2}
    mov r1, r0
    ldr r2, [r5, #8]
    mov r3, #1
    mov r0, r6
    bl import_veneer_000720

@ File offset 0x8988.
.Lloc_008988:
    str r0, [r4, #108]
    add sp, sp, #12
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000728

@ File offset 0x89a0.
.type sub_0089a0, %function
sub_0089a0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_0089a0_uint32, 0x40
    .set .Lloc_0089dc, sub_0089a0 + 0x3c
#else
    push {r4, lr}
    bl import_veneer_000730
    ldr r1, .Lloc_0089dc
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    str r1, [r0, #104]
    str r1, [r0, #108]
    str r1, [r0, #112]
    pop {r4, pc}

@ File offset 0x89dc.
.Lloc_0089dc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x89e0.
.type sub_0089e0, %function
sub_0089e0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_0089e0, 0x10
#else
    push {r4, lr}
    bl sub_0089f0
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x89f0.
.type sub_0089f0, %function
sub_0089f0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #108]
    ldr r1, .Lloc_008ad4
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_008a20
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #108]

@ File offset 0x8a20.
.Lloc_008a20:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_008a3c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #96]

@ File offset 0x8a3c.
.Lloc_008a3c:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_008a58
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x8a58.
.Lloc_008a58:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_008a74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x8a74.
.Lloc_008a74:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_008a90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x8a90.
.Lloc_008a90:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_008aac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #100]

@ File offset 0x8aac.
.Lloc_008aac:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_008ac8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #104]

@ File offset 0x8ac8.
.Lloc_008ac8:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000738

@ File offset 0x8ad4.
.Lloc_008ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x8ad8.
.type sub_008ad8, %function
sub_008ad8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_008b34
    movs r5, r1
    mov r6, r2
    str r0, [r4]
    bne .Lloc_008b08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8b08.
.Lloc_008b08:
    cmp r6, #0
    bne .Lloc_008b24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8b24.
.Lloc_008b24:
    add r0, r4, #4
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x8b34.
.Lloc_008b34:
    .fill 0x4, 1, 0x00

@ File offset 0x8b38.
.type sub_008b38, %function
sub_008b38:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_008b38, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x8b3c.
.type sub_008b3c, %function
sub_008b3c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x8b40.
.type sub_008b40, %function
sub_008b40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    sub sp, sp, #8
    cmp r0, #0
    bne .Lloc_008b94
    ldr r5, [r4, #8]
    bl import_veneer_0002e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_0004c8
    ldr r1, [r4, #60]
    mov r6, r0
    ldrb r0, [r1]
    cmp r0, #0
    beq .Lloc_008bb0
    cmp r0, #1
    beq .Lloc_008bf8
    cmp r0, #2
    beq .Lloc_008c1c

@ File offset 0x8b94.
.Lloc_008b94:
    mov r3, #0
    add sp, sp, #8
    mov r2, r3
    pop {r4, r5, r6, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x8bb0.
.Lloc_008bb0:
    ldr r1, [r5, #8]
    ldr r0, .Lliteral_008cc0
    bl import_veneer_000188
    movs r5, r0
    nop {0}
    beq .Lloc_008bec
    ldr r0, [r4, #68]
    mov r1, r6
    bl sub_004d1c
    ldr r1, [r4, #60]
    mov r3, r0
    mov r2, r6
    mov r0, r5
    ldrb r1, [r1, #4]
    bl sub_007be8

@ File offset 0x8bec.
.Lloc_008bec:
    str r0, [r4, #76]
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x8bf8.
.Lloc_008bf8:
    ldr r1, [r5, #8]
    ldr r0, .Lliteral_008cc4
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_007844
    nop {0}
    nop {0}
    b .Lloc_008bec

@ File offset 0x8c1c.
.Lloc_008c1c:
    ldr r1, [r1, #8]
    ldr r0, .Lliteral_008cc8
    cmn r1, #1
    ldr r1, [r5, #8]
    beq .Lloc_008c78
    bl import_veneer_000188
    movs r5, r0
    nop {0}
    beq .Lloc_008bec
    ldr r0, [r4, #68]
    mov r1, r6
    bl sub_004d1c
    mov r2, r0
    ldr r0, [r4, #60]
    ldrsb r1, [r0, #12]
    stm sp, {r1, r2}
    ldrd r2, [r0, #4]
    mov r1, r6
    mov r0, r5
    bl sub_008214
    nop {0}
    nop {0}
    b .Lloc_008bec

@ File offset 0x8c78.
.Lloc_008c78:
    nop {0}
    bl import_veneer_000188
    movs r5, r0
    nop {0}
    beq .Lloc_008bec
    ldr r0, [r4, #68]
    mov r1, r6
    bl sub_004d1c
    str r0, [sp]
    ldr r0, [r4, #60]
    mov r1, r6
    ldr r2, [r0, #4]
    ldrsb r3, [r0, #12]
    mov r0, r5
    bl sub_0080a0
    nop {0}
    nop {0}
    b .Lloc_008bec

@ File offset 0x8cc0.
.Lliteral_008cc0:
    .word 0x0001c070

@ File offset 0x8cc4.
.Lliteral_008cc4:
    .word 0x0001c098

@ File offset 0x8cc8.
.Lliteral_008cc8:
    .word 0x000340d4

@ File offset 0x8ccc.
.type sub_008ccc, %function
sub_008ccc:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_008cf0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8cf0.
.Lloc_008cf0:
    str r4, [r5, #68]
    pop {r4, r5, r6, pc}

@ File offset 0x8cf8.
.type sub_008cf8, %function
sub_008cf8:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_008d1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8d1c.
.Lloc_008d1c:
    str r4, [r5, #64]
    pop {r4, r5, r6, pc}

@ File offset 0x8d24.
.type sub_008d24, %function
sub_008d24:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_loaded_at_008d24, 0x8
#else
    ldr r0, [r0, #72]
    b import_veneer_000740
#endif

@ File offset 0x8d2c.
.type sub_008d2c, %function
sub_008d2c:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r2, #31457280
    mov r1, #4194304
    bl import_veneer_000748
    ldr r1, .Lloc_008e34
    mov r4, r0
    vldr s0, .Lliteral_008e38
    str r1, [r0], #92
    mov r1, #0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    str r1, [r4, #60]
    str r1, [r4, #64]
    str r1, [r4, #76]
    str r1, [r4, #68]
    str r1, [r4, #72]
    add r2, r4, #92
    vldr s1, .Lliteral_008e3c
    strb r1, [r4, #80]
    cmp r5, #0
    vstmia r2, {s0-s1}
    vstr s0, [r4, #100]
    str r1, [r4, #84]
    str r1, [r4, #88]
    bne .Lloc_008dac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8dac.
.Lloc_008dac:
    str r5, [r4, #60]
    ldr r5, [r4, #8]
    mov r0, #16
    ldr r1, [r5, #8]
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_008dd8
    ldr r2, [r5, #8]
    mov r1, #512
    bl import_veneer_000750

@ File offset 0x8dd8.
.Lloc_008dd8:
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #16
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_008e00
    ldr r2, [r5, #8]
    mov r1, #512
    bl import_veneer_000750

@ File offset 0x8e00.
.Lloc_008e00:
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000758
    mov r2, #255
    mov r1, r5
    str r0, [r4, #72]
    bl import_veneer_000760
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x8e34.
.Lloc_008e34:
    .fill 0x4, 1, 0x00

@ File offset 0x8e38.
.Lliteral_008e38:
    .fill 0x4, 1, 0x00

@ File offset 0x8e3c.
.Lliteral_008e3c:
    .word 0xbc23d70a

@ File offset 0x8e40.
.type sub_008e40, %function
sub_008e40:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r1, .Lloc_008ee0
    str r1, [r0]
    ldr r0, [r0, #72]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r5, #72]
    mov r8, #0
    cmp r0, #0
    beq .Lloc_008e7c
    bl import_veneer_000768
    bl import_veneer_0001a0
    str r8, [r5, #72]

@ File offset 0x8e7c.
.Lloc_008e7c:
    mov r7, #2
    mov r4, #0

@ File offset 0x8e84.
.Lloc_008e84:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #84]
    cmp r0, #0
    beq .Lloc_008ea4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #84]

@ File offset 0x8ea4.
.Lloc_008ea4:
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_008e84
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_008ecc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #76]

@ File offset 0x8ecc.
.Lloc_008ecc:
    mov r0, r5
    bl import_veneer_000770
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x8ee0.
.Lloc_008ee0:
    .fill 0x4, 1, 0x00

@ File offset 0x8ee4.
.type sub_008ee4, %function
sub_008ee4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, .Lloc_008f7c
    str r0, [r5]
    ldr r0, [r5, #72]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r5, #72]
    mov r8, #0
    cmp r0, #0
    beq .Lloc_008f20
    bl import_veneer_000768
    bl import_veneer_0001a0
    str r8, [r5, #72]

@ File offset 0x8f20.
.Lloc_008f20:
    mov r7, #2
    mov r4, #0

@ File offset 0x8f28.
.Lloc_008f28:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #84]
    cmp r0, #0
    beq .Lloc_008f48
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #84]

@ File offset 0x8f48.
.Lloc_008f48:
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_008f28
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_008f70
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #76]

@ File offset 0x8f70.
.Lloc_008f70:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000770

@ File offset 0x8f7c.
.Lloc_008f7c:
    .fill 0x4, 1, 0x00

@ File offset 0x8f80.
.type sub_008f80, %function
sub_008f80:
#ifdef CRO_USE_CPP
    cpp_body kisekae_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x8f88.
.type sub_008f88, %function
sub_008f88:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8f90.
.type sub_008f90, %function
sub_008f90:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8f98.
.type sub_008f98, %function
sub_008f98:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r4, [r0, #60]
    cmp r4, #0
    bne .Lloc_008fc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x8fc0.
.Lloc_008fc0:
    ldrb r0, [r4]
    cmp r0, #0
    cmpne r0, #1
    beq .Lloc_008ff0
    cmp r0, #2
    beq .Lloc_008ff0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0

@ File offset 0x8ff0.
.Lloc_008ff0:
    pop {r4, pc}

@ File offset 0x8ff4.
.type sub_008ff4, %function
sub_008ff4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_5_at_008ff4, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0x8ffc.
.type sub_008ffc, %function
sub_008ffc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_00902c
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0077ac

@ File offset 0x902c.
.Lloc_00902c:
    pop {r4, pc}

@ File offset 0x9030.
.type sub_009030, %function
sub_009030:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9038.
.type sub_009038, %function
sub_009038:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9040.
.type sub_009040, %function
sub_009040:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_009068
    ldr r1, .Lloc_00906c
    str r1, [r0]

@ File offset 0x9068.
.Lloc_009068:
    pop {r4, pc}

@ File offset 0x906c.
.Lloc_00906c:
    .fill 0x4, 1, 0x00

@ File offset 0x9070.
.type sub_009070, %function
sub_009070:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000778
    cmp r0, #0
    beq .Lloc_0090b0
    ldr r1, .Lloc_0090cc
    mov r3, #1
    mov r2, #88
    bl import_veneer_000398

@ File offset 0x90b0.
.Lloc_0090b0:
    mov r3, #3
    mov r2, #1
    strb r3, [r0]
    mov r1, #0
    strb r2, [r0, #28]
    strb r1, [r0, #56]
    pop {r4, pc}

@ File offset 0x90cc.
.Lloc_0090cc:
    .fill 0x4, 1, 0x00

@ File offset 0x90d0.
.type sub_0090d0, %function
sub_0090d0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, .Lloc_009108
    movs r4, r1
    str r0, [r5]
    bne .Lloc_0090fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x90fc.
.Lloc_0090fc:
    mov r0, r5
    str r4, [r5, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x9108.
.Lloc_009108:
    .fill 0x4, 1, 0x00

@ File offset 0x910c.
.type sub_00910c, %function
sub_00910c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_00910c, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x9110.
.type sub_009110, %function
sub_009110:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9114.
.type sub_009114, %function
sub_009114:
    cmp r1, #8
    push {r4, lr}
    bcc .Lloc_00913c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0
    pop {r4, pc}

@ File offset 0x913c.
.Lloc_00913c:
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #9
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #2060]
    pop {r4, pc}

@ File offset 0x9150.
.type sub_009150, %function
sub_009150:
    ldr r1, .Lliteral_009194
    push {r4, lr}
    ldr r1, [r1, r0]
    cmp r1, #8
    bcc .Lloc_009180
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0
    pop {r4, pc}

@ File offset 0x9180.
.Lloc_009180:
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #9
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #2060]
    pop {r4, pc}

@ File offset 0x9194.
.Lliteral_009194:
    .word 0x00004068

@ File offset 0x9198.
.type sub_009198, %function
sub_009198:
    ldr r1, .Lliteral_0091e0
    push {r4, lr}
    ldr r1, [r1, r0]
    cmp r1, #8
    bcc .Lloc_0091c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    vldr s0, .Lliteral_0091e4
    pop {r4, pc}

@ File offset 0x91c8.
.Lloc_0091c8:
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #9
    add r0, r0, r1, lsl #2
    add r0, r0, #2048
    vldr s0, [r0, #8]
    pop {r4, pc}

@ File offset 0x91e0.
.Lliteral_0091e0:
    .word 0x00004068

@ File offset 0x91e4.
.Lliteral_0091e4:
    .fill 0x4, 1, 0x00

@ File offset 0x91e8.
.type sub_0091e8, %function
sub_0091e8:
    ldr r1, .Lliteral_00922c
    push {r4, lr}
    ldr r1, [r1, r0]
    cmp r1, #8
    bcc .Lloc_009218
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0
    pop {r4, pc}

@ File offset 0x9218.
.Lloc_009218:
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #9
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #2052]
    pop {r4, pc}

@ File offset 0x922c.
.Lliteral_00922c:
    .word 0x00004068

@ File offset 0x9230.
.type sub_009230, %function
sub_009230:
    mov r2, #26
    mov r1, #0
    cmp r1, r2
    ldrcc r3, .Lloc_00927c
    bcs .Lloc_009274

@ File offset 0x9244.
.Lloc_009244:
    ldr ip, [r3, r1, lsl #2]
    cmp ip, r0
    beq .Lloc_009260
    add ip, r3, r1, lsl #2
    ldr ip, [ip, #4]
    cmp ip, r0
    bne .Lloc_009268

@ File offset 0x9260.
.Lloc_009260:
    mov r0, #1
    bx lr

@ File offset 0x9268.
.Lloc_009268:
    add r1, r1, #2
    cmp r2, r1
    bhi .Lloc_009244

@ File offset 0x9274.
.Lloc_009274:
    mov r0, #0
    bx lr

@ File offset 0x927c.
.Lloc_00927c:
    .fill 0x4, 1, 0x00

@ File offset 0x9280.
.type sub_009280, %function
sub_009280:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9288.
.type sub_009288, %function
sub_009288:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x928c.
.type sub_00928c, %function
sub_00928c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_00928c, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x9290.
.type sub_009290, %function
sub_009290:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9294.
.type sub_009294, %function
sub_009294:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_009294_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000780
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000780
#endif

@ File offset 0x92b8.
.type sub_0092b8, %function
sub_0092b8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_update_both_view_trees, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000788
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000788
#endif

@ File offset 0x92d4.
.type sub_0092d4, %function
sub_0092d4:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_009360
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    ldr r6, .Lloc_009364
    cmp r0, #0
    beq .Lloc_009320
    mov r1, r5
    bl import_veneer_000790
    str r6, [r0]

@ File offset 0x9320.
.Lloc_009320:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_009348
    mov r1, r5
    bl import_veneer_000790
    str r6, [r0]

@ File offset 0x9348.
.Lloc_009348:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x9360.
.Lloc_009360:
    .fill 0x4, 1, 0x00

@ File offset 0x9364.
.Lloc_009364:
    .fill 0x4, 1, 0x00

@ File offset 0x9368.
.type sub_009368, %function
sub_009368:
    ldr r1, .Lloc_0093e0
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0003d8
    ldr r0, [r4, #8]
    bl import_veneer_0003d8
    add r1, r4, #4
    add r3, r4, #12
    ldm r1, {r1, r2}
    mov r5, #0
    stm r3, {r1, r2}
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0093b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x93b8.
.Lloc_0093b8:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0093d4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x93d4.
.Lloc_0093d4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x93e0.
.Lloc_0093e0:
    .fill 0x4, 1, 0x00

@ File offset 0x93e4.
.type sub_0093e4, %function
sub_0093e4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_009454
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_0003d8
    ldr r0, [r4, #8]
    bl import_veneer_0003d8
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    mov r5, #0
    str r0, [r4, #16]
    cmp r0, #0
    str r1, [r4, #12]
    beq .Lloc_009430
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x9430.
.Lloc_009430:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00944c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x944c.
.Lloc_00944c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x9454.
.Lloc_009454:
    .fill 0x4, 1, 0x00

@ File offset 0x9458.
.type sub_009458, %function
sub_009458:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9460.
.type sub_009460, %function
sub_009460:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9468.
.type sub_009468, %function
sub_009468:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9470.
.type sub_009470, %function
sub_009470:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9474.
.type sub_009474, %function
sub_009474:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9478.
.type sub_009478, %function
sub_009478:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x947c.
.type sub_00947c, %function
sub_00947c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9480.
.type sub_009480, %function
sub_009480:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9484.
.type sub_009484, %function
sub_009484:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9488.
.type sub_009488, %function
sub_009488:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x948c.
.type sub_00948c, %function
sub_00948c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9490.
.type sub_009490, %function
sub_009490:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9494.
.type sub_009494, %function
sub_009494:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    bl sub_0092b8
    ldr r0, [r4, #96]
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #12
    cmp r0, #0
    beq .Lloc_0095e0
    ldrb r1, [r4, #108]
    cmp r1, #0
    beq .Lloc_0095c8
    cmp r1, #2
    beq .Lloc_0094f4
    cmp r1, #1
    beq .Lloc_00954c
    cmp r1, #4
    ldreq r0, [r4, #140]
    bleq import_veneer_000798
    b .Lloc_0095c8

@ File offset 0x94f4.
.Lloc_0094f4:
    add r0, r0, #52
    mov r1, sp
    vldr s1, [r0]
    vstr s1, [sp]
    vldr s0, [r0, #4]
    vstr s0, [sp, #4]
    vldr s2, [r0, #8]
    vstr s2, [sp, #8]
    vldr s3, [r4, #112]
    vadd.f32 s1, s1, s3
    vstr s1, [sp]
    vldr s1, [r4, #116]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #4]
    vldr s0, [r4, #120]
    vadd.f32 s0, s2, s0
    vstr s0, [sp, #8]
    ldr r0, [r4, #4]
    bl import_veneer_0007a0
    nop {0}
    nop {0}
    b .Lloc_0095c8

@ File offset 0x954c.
.Lloc_00954c:
    nop {0}
    bl import_veneer_0007a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0095c8
    ldrb r0, [r4, #108]
    cmp r0, #4
    bne .Lloc_009594
    ldr r0, [r4, #96]
    mov r5, r4
    add r1, r4, #144
    bl import_veneer_000578
    ldr r0, [r5, #96]
    vldr s0, [r5, #168]
    bl import_veneer_000580
    ldr r0, [r5, #4]
    add r1, r5, #156
    bl import_veneer_000588

@ File offset 0x9594.
.Lloc_009594:
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000590
    mov r1, #0
    strb r1, [r4, #108]
    ldr r0, [r4, #8]
    bl import_veneer_0007b0
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_0095c8
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x95c8.
.Lloc_0095c8:
    ldr r0, [r4, #4]
    bl import_veneer_0007b8
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, lr}
    b import_veneer_000788

@ File offset 0x95e0.
.Lloc_0095e0:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x95e8.
.type sub_0095e8, %function
sub_0095e8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_value_at_0095e8, 0x20
#else
    mov r2, #1
    push {r4, lr}
    mov r4, r0
    mov r1, r2
    bl sub_004b30
    mov r0, #4
    strb r0, [r4, #108]
    pop {r4, pc}
#endif

@ File offset 0x9608.
.type sub_009608, %function
sub_009608:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #128]
    cmp r0, #0
    beq .Lloc_009654
    cmp r0, #1
    beq .Lloc_009668
    cmp r0, #2
    movne r0, #1
    bne .Lloc_009650
    ldr r0, [r4, #140]
    bl import_veneer_0007c0
    cmp r0, #0
    beq .Lloc_00964c

@ File offset 0x9640.
.Lloc_009640:
    ldr r0, [r4, #128]
    add r0, r0, #1
    str r0, [r4, #128]

@ File offset 0x964c.
.Lloc_00964c:
    mov r0, #0

@ File offset 0x9650.
.Lloc_009650:
    pop {r4, pc}

@ File offset 0x9654.
.Lloc_009654:
    ldr r0, [r4, #4]
    bl import_veneer_0007c8
    nop {0}
    nop {0}
    b .Lloc_009640

@ File offset 0x9668.
.Lloc_009668:
    ldr r0, [r4, #4]
    bl import_veneer_0007d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00964c
    b .Lloc_009640

@ File offset 0x9680.
.type sub_009680, %function
sub_009680:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, r1
    bl sub_009294
    ldr r0, [r4, #96]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
    ldr r0, [r0, #8]
    b import_veneer_000780

@ File offset 0x96ac.
.type sub_0096ac, %function
sub_0096ac:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #16
    ldr r0, [r0, #124]
    cmp r0, #0
    beq .Lloc_009700
    cmp r0, #1
    beq .Lloc_0097d8
    cmp r0, #2
    movne r0, #1
    bne .Lloc_0097fc
    ldr r0, [r4, #140]
    bl import_veneer_0007d8
    cmp r0, #0
    beq .Lloc_0097f8
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl sub_004b30
    b .Lloc_0097ec

@ File offset 0x9700.
.Lloc_009700:
    ldr r0, [r4, #44]
    add r1, r4, #12
    str r0, [sp]
    ldr r0, [r4, #4]
    ldrd r2, [r4, #36]
    bl import_veneer_0007e0
    ldr r0, [r4, #4]
    ldr r1, [r4, #48]
    add r2, r4, #56
    bl import_veneer_0005e0
    ldr r0, [r4, #4]
    ldr r1, [r4, #52]
    mov r3, #1
    mov r2, #0
    bl import_veneer_0007e8
    ldr r0, [r4, #4]
    nop {0}
    bl import_veneer_0007f0
    ldr r0, [r4, #4]
    mov r1, #0
    bl import_veneer_000590
    vldr s16, .Lliteral_009808
    mov r1, sp
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    ldr r0, [r4, #4]
    bl import_veneer_000588
    ldr r1, [r4, #4]
    vldr s0, .Lliteral_00980c
    vldr s1, .Lliteral_009810
    add r0, r4, #148
    ldr r2, [r1, #40]
    str r2, [r4, #156]
    ldr r2, [r1, #44]
    str r2, [r4, #160]
    ldr r1, [r1, #48]
    str r1, [r4, #164]
    vstr s16, [r4, #144]
    add r1, r4, #144
    vstmia r0, {s0-s1}
    vldr s0, .Lliteral_009814
    vstr s0, [r4, #168]
    ldr r0, [r4, #96]
    bl import_veneer_000578
    ldr r0, [r4, #96]
    vldr s0, [r4, #168]
    bl import_veneer_000580
    ldr r0, [r4, #4]
    add r1, r4, #156
    bl import_veneer_000588
    nop {0}
    nop {0}
    b .Lloc_0097ec

@ File offset 0x97d8.
.Lloc_0097d8:
    ldr r0, [r4, #4]
    bl import_veneer_0007a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0097f8

@ File offset 0x97ec.
.Lloc_0097ec:
    ldr r0, [r4, #124]
    add r0, r0, #1
    str r0, [r4, #124]

@ File offset 0x97f8.
.Lloc_0097f8:
    mov r0, #0

@ File offset 0x97fc.
.Lloc_0097fc:
    add sp, sp, #16
    vpop {d8}
    pop {r4, pc}

@ File offset 0x9808.
.Lliteral_009808:
    .fill 0x4, 1, 0x00

@ File offset 0x980c.
.Lliteral_00980c:
    .word 0x428e0000

@ File offset 0x9810.
.Lliteral_009810:
    .word 0x447a0000

@ File offset 0x9814.
.Lliteral_009814:
    .word 0x3e32b8c3

@ File offset 0x9818.
.type sub_009818, %function
sub_009818:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_009a00
    mov r6, #0
    vpush {d8}
    sub sp, sp, #16
    str r1, [r0], #12
    mov r2, #3
    str r6, [r0]
    mov r1, r6
    mov r3, r2
    str r6, [r0, #4]

@ File offset 0x9848.
.Lloc_009848:
    add ip, r0, r1
    add r4, r0, r1, lsl #2
    add r1, r1, #1
    strb r3, [ip, #8]
    cmp r1, r2
    str r6, [r4, #12]
    bcc .Lloc_009848
    mvn r1, #0
    strh r1, [r0, #44]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x9884.
.Lloc_009884:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_009884
    strb r6, [r0, #38]
    sub r3, r0, #16
    strb r6, [r0, #39]
    str r6, [r0, #-20]
    stm r3, {r1, r6}
    sub r4, r0, #56
    str r6, [r0, #48]
    str r6, [r0, #40]
    str r6, [r0, #44]
    str r6, [r0, #-8]
    str r6, [r0, #-4]
    vldr s16, .Lliteral_009a04
    add r0, r0, #56
    mov r2, #96
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r4, #144]
    vstr s16, [r4, #148]
    vstr s16, [r4, #152]
    vstr s16, [r4, #156]
    vstr s16, [r4, #160]
    vstr s16, [r4, #164]
    str r6, [r4, #4]
    str r6, [r4, #8]
    str r6, [r4, #132]
    str r6, [r4, #124]
    str r6, [r4, #128]
    strb r6, [r4, #108]
    vstr s16, [r4, #168]
    str r6, [r4, #140]
    mov r1, r5
    add r0, r4, #12
    str r6, [r4, #136]
    bl import_veneer_0003c0
    ldr r1, [r4, #12]
    ldr r0, .Lliteral_009a08
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_0007f8
    str r0, [r4, #4]
    ldr r1, [r4, #12]
    mov r0, #256
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000800
    str r0, [r4, #140]
    ldr r1, [r4, #12]
    mov r0, #316
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_009998
    add r1, r4, #100
    str r6, [sp]
    ldm r1, {r1, r3}
    ldr r2, [r4, #16]
    bl import_veneer_000808

@ File offset 0x9998.
.Lloc_009998:
    str r0, [r4, #8]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    ldr r0, [r4, #8]
    add r1, sp, #4
    bl import_veneer_000810
    ldr r0, [r5, #88]
    mvn r2, #0
    mov r1, #2
    bl import_veneer_000818
    str r0, [r4, #136]
    ldr ip, [r5, #4]
    mov r3, #0
    mov r2, r0
    mov r1, r3
    mov r0, ip
    bl import_veneer_000820
    add sp, sp, #16
    mov r0, r4
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x9a00.
.Lloc_009a00:
    .fill 0x4, 1, 0x00

@ File offset 0x9a04.
.Lliteral_009a04:
    .fill 0x4, 1, 0x00

@ File offset 0x9a08.
.Lliteral_009a08:
    .word 0x00000db4

@ File offset 0x9a0c.
.type sub_009a0c, %function
sub_009a0c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_009aa4
    ldr r1, [r0, #136]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_009a40
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #136]

@ File offset 0x9a40.
.Lloc_009a40:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_009a5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]

@ File offset 0x9a5c.
.Lloc_009a5c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_009a78
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x9a78.
.Lloc_009a78:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_009a98
    bl import_veneer_000828
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r5, [r4, #4]

@ File offset 0x9a98.
.Lloc_009a98:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x9aa4.
.Lloc_009aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x9aa8.
.type sub_009aa8, %function
sub_009aa8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    ldr r1, .Lloc_009b38
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_009ad8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x9ad8.
.Lloc_009ad8:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_009af4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]

@ File offset 0x9af4.
.Lloc_009af4:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_009b10
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x9b10.
.Lloc_009b10:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_009b30
    bl import_veneer_000828
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r5, [r4, #4]

@ File offset 0x9b30.
.Lloc_009b30:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x9b38.
.Lloc_009b38:
    .fill 0x4, 1, 0x00

@ File offset 0x9b3c.
.type sub_009b3c, %function
sub_009b3c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #28
    mov r3, #3
    mov r2, #28
    ldr r1, .Lloc_009bc0
    bl import_veneer_000398
    mov r7, #0
    mov r1, #1
    strb r1, [r0, #85]
    mov r5, r0
    mov r4, r7
    mov r8, #32
    mov r6, #4
    mov r9, #16
    strb r7, [r0, #84]

@ File offset 0x9b78.
.Lloc_009b78:
    add r0, sp, #8
    strb r7, [sp]
    str r8, [sp, #4]
    stm r0, {r6, r9}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r6, [sp, #16]
    str r6, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0003c0
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_009b78
    add sp, sp, #28
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9bc0.
.Lloc_009bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x9bc4.
.type sub_009bc4, %function
sub_009bc4:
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

@ File offset 0x9bf4.
.type sub_009bf4, %function
sub_009bf4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9bf8.
.type sub_009bf8, %function
sub_009bf8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9bfc.
.type sub_009bfc, %function
sub_009bfc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_009c30
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_009c24
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x9c24.
.Lloc_009c24:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x9c30.
.Lloc_009c30:
    .fill 0x4, 1, 0x00

@ File offset 0x9c34.
.type sub_009c34, %function
sub_009c34:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_009c64
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_009c5c
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x9c5c.
.Lloc_009c5c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x9c64.
.Lloc_009c64:
    .fill 0x4, 1, 0x00

@ File offset 0x9c68.
.type sub_009c68, %function
sub_009c68:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9c70.
.type sub_009c70, %function
sub_009c70:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9c74.
.type sub_009c74, %function
sub_009c74:
#ifdef CRO_USE_CPP
    cpp_body kisekae_release_result_at_009c74, 0x10
#else
    push {r4, lr}
    bl import_veneer_000218
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x9c84.
.type sub_009c84, %function
sub_009c84:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_at_009c84, 0x4
#else
    b import_veneer_000218
#endif

@ File offset 0x9c88.
.type sub_009c88, %function
sub_009c88:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9c8c.
.type sub_009c8c, %function
sub_009c8c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9c90.
.type sub_009c90, %function
sub_009c90:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9c94.
.type sub_009c94, %function
sub_009c94:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9c98.
.type sub_009c98, %function
sub_009c98:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9c9c.
.type sub_009c9c, %function
sub_009c9c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9ca4.
.type sub_009ca4, %function
sub_009ca4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9ca8.
.type sub_009ca8, %function
sub_009ca8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9cac.
.type sub_009cac, %function
sub_009cac:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9cb0.
.type sub_009cb0, %function
sub_009cb0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9cb8.
.type sub_009cb8, %function
sub_009cb8:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x9cdc.
.type sub_009cdc, %function
sub_009cdc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9ce4.
.type sub_009ce4, %function
sub_009ce4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9cec.
.type sub_009cec, %function
sub_009cec:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9cf4.
.type sub_009cf4, %function
sub_009cf4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9cfc.
.type sub_009cfc, %function
sub_009cfc:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9d04.
.type sub_009d04, %function
sub_009d04:
    push {r4, lr}
    mov r4, #0
    bl import_veneer_000830
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0x9d20.
.type sub_009d20, %function
sub_009d20:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #1588]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009d64
    mov r0, r5
    bl import_veneer_000830
    cmp r0, #0
    bne .Lloc_009d64
    ldr r0, [r5, #1596]
    bl import_veneer_000838
    cmp r0, #0
    bne .Lloc_009d68

@ File offset 0x9d64.
.Lloc_009d64:
    mov r4, #1

@ File offset 0x9d68.
.Lloc_009d68:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x9d70.
.type sub_009d70, %function
sub_009d70:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9d78.
.type sub_009d78, %function
sub_009d78:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_0_at_007b24, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9d80.
.type sub_009d80, %function
sub_009d80:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #160
    mov r6, r3
    ldrb r0, [r0, #12]
    mov r5, r1
    mov r7, r2
    cmp r0, #0
    beq .Lloc_009da8

@ File offset 0x9da0.
.Lloc_009da0:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9da8.
.Lloc_009da8:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000220
    cmp r0, #0
    nop {0}
    beq .Lloc_009de0
    mov r0, r4
    bl import_veneer_000228
    mov r1, #0
    nop {0}
    bl import_veneer_000230
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9de0.
.Lloc_009de0:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_009da0
    ldr r1, [r0]
    mov r3, r6
    mov r2, r7
    ldr ip, [r1]
    mov r1, r5
    blx ip
    cmp r0, #0
    movne r0, #0
    beq .Lloc_009da0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9e14.
.type sub_009e14, %function
sub_009e14:
    sub r0, r0, #160
    push {r4, lr}
    ldrb r2, [r0, #172]
    cmp r2, #0
    strbeq r1, [r0, #174]
    moveq r1, #1
    movne r0, #1
    strbeq r1, [r0, #172]
    bne .Lloc_009e44
    mov r1, #0
    bl import_veneer_000240
    mov r0, #0

@ File offset 0x9e44.
.Lloc_009e44:
    pop {r4, pc}

@ File offset 0x9e48.
.type sub_009e48, %function
sub_009e48:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0x9e4c.
.type sub_009e4c, %function
sub_009e4c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    cmp r2, #0
    mov r7, r3
    sub r4, r0, #160
    ldr r6, [sp, #32]
    bne .Lloc_009e78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x9e78.
.Lloc_009e78:
    cmp r7, #7
    bcc .Lloc_009eac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x9e94.
.Lloc_009e94:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x9eac.
.Lloc_009eac:
    add r1, r7, r7, lsl #1
    add r0, r4, r1, lsl #5
    adds r5, r0, #180
    beq .Lloc_009e94
    ldr r0, [r4, #176]
    mov r1, r6
    bl sub_0071a4
    mov r9, r0
    ldr r0, [r4, #1588]
    bl import_veneer_000318
    mov r8, r0
    ldr r0, [r4, #1624]
    mov r6, #1
    cmp r0, #0
    beq .Lloc_009f04
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r9
    blx r2
    movs r6, r0
    ldreq r0, .Lliteral_009f78
    beq .Lloc_009f14

@ File offset 0x9f04.
.Lloc_009f04:
    ldrb r0, [r9, #16]
    cmp r0, #1
    ldr r0, .Lliteral_009f7c
    moveq r6, #0

@ File offset 0x9f14.
.Lloc_009f14:
    cmp r8, #0
    str r0, [r5, #56]
    beq .Lloc_009f30
    mov r2, r0
    mov r1, r7
    mov r0, r8
    bl import_veneer_000330

@ File offset 0x9f30.
.Lloc_009f30:
    ldr r0, [r4, #172]
    mov r1, r9
    ldr r2, [r0, #48]
    mov r0, r5
    bl sub_006f94
    mov r1, r6
    mov r0, r5
    bl sub_006ed4
    ldr r0, [r4, #1624]
    cmp r0, #0
    beq .Lloc_009f74
    ldr r1, [r0]
    mov r2, r5
    ldr r3, [r1, #16]
    mov r1, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r3

@ File offset 0x9f74.
.Lloc_009f74:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x9f78.
.Lliteral_009f78:
    .word 0x00050019

@ File offset 0x9f7c.
.Lliteral_009f7c:
    .word 0x00050006

@ File offset 0x9f80.
.type sub_009f80, %function
sub_009f80:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #160
    ldr r0, [r0, #1464]
    ldr r7, [sp, #24]
    cmp r0, #0
    beq .Lloc_009ffc
    cmn r3, #1
    mov r6, #0
    beq .Lloc_009fd0
    cmp r3, #7
    bcc .Lloc_009fc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    b .Lloc_009fd0

@ File offset 0x9fc4.
.Lloc_009fc4:
    add r1, r3, r3, lsl #1
    add r0, r4, r1, lsl #5
    add r6, r0, #180

@ File offset 0x9fd0.
.Lloc_009fd0:
    ldr r0, [r4, #176]!
    mov r1, r7
    ldr r5, [r4, #1448]
    bl sub_0071a4
    ldr r2, [r5]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #4]
    mov r2, r6
    pop {r4, r5, r6, r7, r8, lr}
    bx r3

@ File offset 0x9ffc.
.Lloc_009ffc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa000.
.type sub_00a000, %function
sub_00a000:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0xa004.
.type sub_00a004, %function
sub_00a004:
    sub r0, r0, #168
    push {r4, lr}
    ldrb r2, [r0, #1636]
    cmp r2, #1
    movne r0, #1
    bne .Lloc_00a02c
    strb r1, [r0, #1601]
    mov r1, #2
    bl sub_0071e8
    mov r0, #0

@ File offset 0xa02c.
.Lloc_00a02c:
    pop {r4, pc}

@ File offset 0xa030.
.type sub_00a030, %function
sub_00a030:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_18, 8
#else
    strb r1, [r0, #24]
    bx lr
#endif

@ File offset 0xa038.
.type sub_00a038, %function
sub_00a038:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_00a038_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0xa04c.
.type sub_00a04c, %function
sub_00a04c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_adjusted_at_00a04c, 0x8
#else
    sub r0, r0, #36
    b import_veneer_000430
#endif

@ File offset 0xa054.
.type sub_00a054, %function
sub_00a054:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_10_at_00a054, 8
#else
    strb r1, [r0, #16]
    bx lr
#endif

@ File offset 0xa05c.
.type sub_00a05c, %function
sub_00a05c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_00a05c_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0xa070.
.type sub_00a070, %function
sub_00a070:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_adjusted_at_00a070, 0x8
#else
    sub r0, r0, #36
    b import_veneer_000430
#endif

@ File offset 0xa078.
.type sub_00a078, %function
sub_00a078:
#ifdef CRO_USE_CPP
    cpp_body kisekae_set_byte_10_at_00a054, 8
#else
    strb r1, [r0, #16]
    bx lr
#endif

@ File offset 0xa080.
.type sub_00a080, %function
sub_00a080:
#ifdef CRO_USE_CPP
    cpp_body kisekae_call_and_return_at_00a080_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_000430
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0xa094.
.type sub_00a094, %function
sub_00a094:
#ifdef CRO_USE_CPP
    cpp_body kisekae_forward_adjusted_at_00a094, 0x8
#else
    sub r0, r0, #36
    b import_veneer_000430
#endif

@ File offset 0xa09c.
.type sub_00a09c, %function
sub_00a09c:
#ifdef CRO_USE_CPP
    cpp_body kisekae_field_access_at_00a09c_uint32, 0x10
#else
    ldrb r0, [r2, #92]
    cmp r0, #0
    movne r0, #1
    bx lr
#endif

@ File offset 0xa0ac.
.type sub_00a0ac, %function
sub_00a0ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    ldr r0, [r0, #12]
    mov r6, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a0e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa0e0.
.Lloc_00a0e0:
    mov r3, r6
    mov r2, r5
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0xa0f8.
.type sub_00a0f8, %function
sub_00a0f8:
    sub r3, r0, #40
    push {r4, lr}
    movs r0, r1
    mov r4, r2
    cmpne r4, #0
    beq .Lloc_00a134
    mov r1, #2
    str r1, [r3, #56]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005fcc

@ File offset 0xa134.
.Lloc_00a134:
    pop {r4, pc}

@ File offset 0xa138.
.type sub_00a138, %function
sub_00a138:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r2
    sub r6, r0, #40
    mov r4, r1
    beq .Lloc_00a1b0
    mov r1, #0
    mov r0, r2
    bl sub_005f68
    cmp r4, #0
    beq .Lloc_00a1b0
    mov r0, r4
    ldrb r0, [r0, #13]
    bl import_veneer_000410
    mov r7, r0
    ldr r0, [r4]
    ldr r1, [r0, #16]
    mov r0, r4
    blx r1
    add r1, r6, r7, lsl #1
    ldrsh r1, [r1, #72]
    cmp r0, r1
    bne .Lloc_00a1a0
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b sub_005f68

@ File offset 0xa1a0.
.Lloc_00a1a0:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b sub_005f68

@ File offset 0xa1b0.
.Lloc_00a1b0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa1b4.
.type sub_00a1b4, %function
sub_00a1b4:
    push {r4, r5, r6, r7, r8, lr}
    movs r3, r1
    sub r6, r0, #40
    mov r7, #0
    sub sp, sp, #40
    moveq r0, r7
    beq .Lloc_00a244
    ldr r0, [r6, #52]
    mov r5, #0
    mov r2, sp
    mov ip, r5
    ldr r4, [r0, #68]
    mvn r0, #0
    strh r0, [sp]
    strh r0, [sp, #4]
    strh r0, [sp, #2]
    strh r0, [sp, #6]
    strh r0, [sp, #8]

@ File offset 0xa1fc.
.Lloc_00a1fc:
    add r1, r2, r5, lsl #1
    add r5, r5, #1
    add ip, ip, #2
    add r8, r2, r5, lsl #1
    strh r0, [r1, #10]
    cmp ip, #14
    add r5, r5, #1
    strh r0, [r8, #10]
    bcc .Lloc_00a1fc
    strb r7, [r2, #38]
    strb r7, [r2, #39]
    ldr r0, [r6, #52]
    add r2, r6, #62
    mov r1, sp
    bl sub_005f24
    mov r1, sp
    mov r0, r4
    bl sub_005f1c

@ File offset 0xa244.
.Lloc_00a244:
    add sp, sp, #40
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa24c.
.type sub_00a24c, %function
sub_00a24c:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    cmpne r5, #0
    sub r0, r0, #40
    beq .Lloc_00a2ac
    ldr r1, [r0, #56]
    cmp r1, #0
    beq .Lloc_00a2ac
    subs r1, r1, #1
    str r1, [r0, #56]
    bne .Lloc_00a2ac
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #20]
    mov r0, r4
    blx r1
    mov r1, r0
    mov r0, r5
    pop {r4, r5, r6, lr}
    b .Lloc_005fcc

@ File offset 0xa2ac.
.Lloc_00a2ac:
    pop {r4, r5, r6, pc}

@ File offset 0xa2b0.
.type sub_00a2b0, %function
sub_00a2b0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    ldr r0, [r0, #8]
    mov r6, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a2e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa2e4.
.Lloc_00a2e4:
    mov r3, r6
    mov r2, r5
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0xa2fc.
.type sub_00a2fc, %function
sub_00a2fc:
    push {r4, r5, r6, lr}
    sub r4, r0, #40
    add r0, r0, #24
    sub sp, sp, #80
    vldmia r0, {s0-s7}
    add r0, sp, #40
    movs r5, r1
    vstmia r0, {s0-s7}
    ldrd r0, [r4, #96]
    strd r0, [sp, #72]
    beq .Lloc_00a354
    mov r0, r5
    ldrb r0, [r0, #13]
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    add r1, sp, #40
    add r1, r1, r6, lsl #1
    strh r0, [r1, #10]

@ File offset 0xa354.
.Lloc_00a354:
    add r0, r4, #68
    add r2, sp, #40
    vldmia r0, {s0-s7}
    mov r1, r2
    vstmia sp, {s0-s7}
    ldr r0, [r4, #100]
    str r0, [sp, #32]
    ldr r0, [r4, #48]
    ldr r3, [r4, #64]
    bl sub_005864
    ldr r0, [r4, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a3a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa3a0.
.Lloc_00a3a0:
    add r1, sp, #40
    mov r0, r4
    bl sub_006580
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0xa3b4.
.type sub_00a3b4, %function
sub_00a3b4:
#ifdef CRO_USE_CPP
    cpp_body kisekae_empty_callback_at_001640, 4
#else
    bx lr
#endif

@ File offset 0xa3b8.
.type sub_00a3b8, %function
sub_00a3b8:
#ifdef CRO_USE_CPP
    cpp_body kisekae_return_1_at_002aec, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xa3c0.
.type sub_00a3c0, %function
sub_00a3c0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    ldr r0, [r0, #8]
    mov r6, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a3f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa3f4.
.Lloc_00a3f4:
    mov r3, r6
    mov r2, r5
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0xa40c.
.type sub_00a40c, %function
sub_00a40c:
    push {r4, r5, r6, lr}
    sub r4, r0, #40
    add r0, r0, #20
    sub sp, sp, #80
    vldmia r0, {s0-s7}
    add r0, sp, #40
    movs r5, r1
    vstmia r0, {s0-s7}
    ldrd r0, [r4, #92]
    strd r0, [sp, #72]
    beq .Lloc_00a464
    mov r0, r5
    ldrb r0, [r0, #13]
    bl import_veneer_000410
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #16]
    mov r0, r5
    blx r1
    add r1, sp, #40
    add r1, r1, r6, lsl #1
    strh r0, [r1, #10]

@ File offset 0xa464.
.Lloc_00a464:
    add r0, r4, #64
    add r2, sp, #40
    vldmia r0, {s0-s7}
    mov r1, r2
    vstmia sp, {s0-s7}
    ldr r0, [r4, #96]
    str r0, [sp, #32]
    ldr r0, [r4, #48]
    ldr r3, [r4, #60]
    bl sub_005864
    ldr r0, [r4, #48]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a4b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa4b0.
.Lloc_00a4b0:
    add r1, sp, #40
    mov r0, r4
    bl sub_006580
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0xa4c4.
.type sub_00a4c4, %function
sub_00a4c4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    ldr r0, [r0, #8]
    mov r6, r3
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a4f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa4f8.
.Lloc_00a4f8:
    mov r3, r6
    mov r2, r5
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_006080

@ File offset 0xa510.
.type sub_00a510, %function
sub_00a510:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a538
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa538.
.Lloc_00a538:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b sub_006300

@ File offset 0xa548.
.type sub_00a548, %function
sub_00a548:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_00a570
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa570.
.Lloc_00a570:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b sub_006300

@ File offset 0xa580.
.type sub_00a580, %function
sub_00a580:
    push {r4, r5, r6, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_00a5ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa5ac.
.Lloc_00a5ac:
    ldr r0, [r4, #52]
    ldr r4, [r0, #64]
    cmp r4, #0
    bne .Lloc_00a5d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa5d0.
.Lloc_00a5d0:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_00a5f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa5f0.
.Lloc_00a5f0:
    ldr r4, [r4, #12]
    cmp r4, #0
    bne .Lloc_00a610
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xa610.
.Lloc_00a610:
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_006654
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    b sub_006300

@ File offset 0xa630.
.type sub_00a630, %function
sub_00a630:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00a630, 0x2c0
    .set .Lloc_00a694, sub_00a630 + 0x64
    .set .Lloc_00a6c4, sub_00a630 + 0x94
    .set .Lloc_00a6ec, sub_00a630 + 0xbc
    .set .Lloc_00a740, sub_00a630 + 0x110
    .set .Lloc_00a770, sub_00a630 + 0x140
    .set .Lloc_00a798, sub_00a630 + 0x168
    .set .Lloc_00a7ec, sub_00a630 + 0x1bc
    .set .Lloc_00a81c, sub_00a630 + 0x1ec
    .set .Lloc_00a84c, sub_00a630 + 0x21c
    .set .Lliteral_00a854, sub_00a630 + 0x224
    .set .Lliteral_00a858, sub_00a630 + 0x228
    .set .Lloc_00a85c, sub_00a630 + 0x22c
    .set .Lloc_00a860, sub_00a630 + 0x230
    .set .Lloc_00a864, sub_00a630 + 0x234
    .set .Lloc_00a868, sub_00a630 + 0x238
    .set .Ldata_00a86c, sub_00a630 + 0x23c
    .set .Lloc_00a87c, sub_00a630 + 0x24c
    .set .Lloc_00a880, sub_00a630 + 0x250
    .set .Lloc_00a884, sub_00a630 + 0x254
    .set .Lloc_00a888, sub_00a630 + 0x258
    .set .Ldata_00a88c, sub_00a630 + 0x25c
    .set .Lloc_00a8a8, sub_00a630 + 0x278
    .set .Lloc_00a8ac, sub_00a630 + 0x27c
    .set .Lloc_00a8b0, sub_00a630 + 0x280
    .set .Lloc_00a8b4, sub_00a630 + 0x284
    .set .Ldata_00a8b8, sub_00a630 + 0x288
    .set .Lloc_00a8ec, sub_00a630 + 0x2bc
#else
    ldr r0, .Lloc_00a85c
    vldr s0, .Lliteral_00a854
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a860
    ldr r4, .Lliteral_00a858
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a6ec
    ldr r0, .Lloc_00a860
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00a6ec
    ldr r0, .Lloc_00a864
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a6c4
    ldr r0, .Lloc_00a864
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00a6c4
    ldr r1, .Lloc_00a868
    add r0, pc, #472  @ .Ldata_00a86c
    str r4, [r1]

@ File offset 0xa694.
.Lloc_00a694:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a858
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a694
    ldr r0, .Lloc_00a864
    bl import_veneer_000848

@ File offset 0xa6c4.
.Lloc_00a6c4:
    ldr r0, .Lloc_00a868
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00a87c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a860
    bl import_veneer_000848

@ File offset 0xa6ec.
.Lloc_00a6ec:
    ldr r0, .Lloc_00a880
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a798
    ldr r0, .Lloc_00a880
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00a798
    ldr r0, .Lloc_00a884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a770
    ldr r0, .Lloc_00a884
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00a770
    ldr r1, .Lloc_00a888
    add r0, pc, #332  @ .Ldata_00a88c
    str r4, [r1]

@ File offset 0xa740.
.Lloc_00a740:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a858
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a740
    ldr r0, .Lloc_00a884
    bl import_veneer_000848

@ File offset 0xa770.
.Lloc_00a770:
    ldr r0, .Lloc_00a888
    ldr r1, .Lloc_00a87c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00a8a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a880
    bl import_veneer_000848

@ File offset 0xa798.
.Lloc_00a798:
    ldr r0, .Lloc_00a8ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a84c
    ldr r0, .Lloc_00a8ac
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00a84c
    ldr r0, .Lloc_00a8b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a81c
    ldr r0, .Lloc_00a8b0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00a81c
    ldr r1, .Lloc_00a8b4
    add r0, pc, #204  @ .Ldata_00a8b8
    str r4, [r1]

@ File offset 0xa7ec.
.Lloc_00a7ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a858
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a7ec
    ldr r0, .Lloc_00a8b0
    bl import_veneer_000848

@ File offset 0xa81c.
.Lloc_00a81c:
    ldr r0, .Lloc_00a8b4
    ldr r1, .Lloc_00a8a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00a8ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a8ac
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xa84c.
.Lloc_00a84c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa854.
.Lliteral_00a854:
    .word 0x3f32b8c3

@ File offset 0xa858.
.Lliteral_00a858:
    .word 0x01000193

@ File offset 0xa85c.
.Lloc_00a85c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa860.
.Lloc_00a860:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa864.
.Lloc_00a864:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa868.
.Lloc_00a868:
    .fill 0x4, 1, 0x00

@ File offset 0xa86c.
.Ldata_00a86c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa87c.
.Lloc_00a87c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa880.
.Lloc_00a880:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa884.
.Lloc_00a884:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa888.
.Lloc_00a888:
    .fill 0x4, 1, 0x00

@ File offset 0xa88c.
.Ldata_00a88c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa8a8.
.Lloc_00a8a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa8ac.
.Lloc_00a8ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa8b0.
.Lloc_00a8b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa8b4.
.Lloc_00a8b4:
    .fill 0x4, 1, 0x00

@ File offset 0xa8b8.
.Ldata_00a8b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa8ec.
.Lloc_00a8ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa8f0.
.type sub_00a8f0, %function
sub_00a8f0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00a8f0, 0x2c0
    .set .Lloc_00a954, sub_00a8f0 + 0x64
    .set .Lloc_00a984, sub_00a8f0 + 0x94
    .set .Lloc_00a9ac, sub_00a8f0 + 0xbc
    .set .Lloc_00aa00, sub_00a8f0 + 0x110
    .set .Lloc_00aa30, sub_00a8f0 + 0x140
    .set .Lloc_00aa58, sub_00a8f0 + 0x168
    .set .Lloc_00aaac, sub_00a8f0 + 0x1bc
    .set .Lloc_00aadc, sub_00a8f0 + 0x1ec
    .set .Lloc_00ab0c, sub_00a8f0 + 0x21c
    .set .Lliteral_00ab14, sub_00a8f0 + 0x224
    .set .Lliteral_00ab18, sub_00a8f0 + 0x228
    .set .Lloc_00ab1c, sub_00a8f0 + 0x22c
    .set .Lloc_00ab20, sub_00a8f0 + 0x230
    .set .Lloc_00ab24, sub_00a8f0 + 0x234
    .set .Lloc_00ab28, sub_00a8f0 + 0x238
    .set .Ldata_00ab2c, sub_00a8f0 + 0x23c
    .set .Lloc_00ab3c, sub_00a8f0 + 0x24c
    .set .Lloc_00ab40, sub_00a8f0 + 0x250
    .set .Lloc_00ab44, sub_00a8f0 + 0x254
    .set .Lloc_00ab48, sub_00a8f0 + 0x258
    .set .Ldata_00ab4c, sub_00a8f0 + 0x25c
    .set .Lloc_00ab68, sub_00a8f0 + 0x278
    .set .Lloc_00ab6c, sub_00a8f0 + 0x27c
    .set .Lloc_00ab70, sub_00a8f0 + 0x280
    .set .Lloc_00ab74, sub_00a8f0 + 0x284
    .set .Ldata_00ab78, sub_00a8f0 + 0x288
    .set .Lloc_00abac, sub_00a8f0 + 0x2bc
#else
    ldr r0, .Lloc_00ab1c
    vldr s0, .Lliteral_00ab14
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ab20
    ldr r4, .Lliteral_00ab18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9ac
    ldr r0, .Lloc_00ab20
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00a9ac
    ldr r0, .Lloc_00ab24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a984
    ldr r0, .Lloc_00ab24
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00a984
    ldr r1, .Lloc_00ab28
    add r0, pc, #472  @ .Ldata_00ab2c
    str r4, [r1]

@ File offset 0xa954.
.Lloc_00a954:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a954
    ldr r0, .Lloc_00ab24
    bl import_veneer_000848

@ File offset 0xa984.
.Lloc_00a984:
    ldr r0, .Lloc_00ab28
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00ab3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ab20
    bl import_veneer_000848

@ File offset 0xa9ac.
.Lloc_00a9ac:
    ldr r0, .Lloc_00ab40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa58
    ldr r0, .Lloc_00ab40
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa58
    ldr r0, .Lloc_00ab44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa30
    ldr r0, .Lloc_00ab44
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa30
    ldr r1, .Lloc_00ab48
    add r0, pc, #332  @ .Ldata_00ab4c
    str r4, [r1]

@ File offset 0xaa00.
.Lloc_00aa00:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aa00
    ldr r0, .Lloc_00ab44
    bl import_veneer_000848

@ File offset 0xaa30.
.Lloc_00aa30:
    ldr r0, .Lloc_00ab48
    ldr r1, .Lloc_00ab3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00ab68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ab40
    bl import_veneer_000848

@ File offset 0xaa58.
.Lloc_00aa58:
    ldr r0, .Lloc_00ab6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab0c
    ldr r0, .Lloc_00ab6c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab0c
    ldr r0, .Lloc_00ab70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aadc
    ldr r0, .Lloc_00ab70
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00aadc
    ldr r1, .Lloc_00ab74
    add r0, pc, #204  @ .Ldata_00ab78
    str r4, [r1]

@ File offset 0xaaac.
.Lloc_00aaac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aaac
    ldr r0, .Lloc_00ab70
    bl import_veneer_000848

@ File offset 0xaadc.
.Lloc_00aadc:
    ldr r0, .Lloc_00ab74
    ldr r1, .Lloc_00ab68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00abac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ab6c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xab0c.
.Lloc_00ab0c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xab14.
.Lliteral_00ab14:
    .word 0x3f32b8c3

@ File offset 0xab18.
.Lliteral_00ab18:
    .word 0x01000193

@ File offset 0xab1c.
.Lloc_00ab1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xab20.
.Lloc_00ab20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xab24.
.Lloc_00ab24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xab28.
.Lloc_00ab28:
    .fill 0x4, 1, 0x00

@ File offset 0xab2c.
.Ldata_00ab2c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xab3c.
.Lloc_00ab3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xab40.
.Lloc_00ab40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xab44.
.Lloc_00ab44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xab48.
.Lloc_00ab48:
    .fill 0x4, 1, 0x00

@ File offset 0xab4c.
.Ldata_00ab4c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xab68.
.Lloc_00ab68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xab6c.
.Lloc_00ab6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xab70.
.Lloc_00ab70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xab74.
.Lloc_00ab74:
    .fill 0x4, 1, 0x00

@ File offset 0xab78.
.Ldata_00ab78:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xabac.
.Lloc_00abac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xabb0.
.type sub_00abb0, %function
sub_00abb0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00abb0, 0x2c0
    .set .Lloc_00ac14, sub_00abb0 + 0x64
    .set .Lloc_00ac44, sub_00abb0 + 0x94
    .set .Lloc_00ac6c, sub_00abb0 + 0xbc
    .set .Lloc_00acc0, sub_00abb0 + 0x110
    .set .Lloc_00acf0, sub_00abb0 + 0x140
    .set .Lloc_00ad18, sub_00abb0 + 0x168
    .set .Lloc_00ad6c, sub_00abb0 + 0x1bc
    .set .Lloc_00ad9c, sub_00abb0 + 0x1ec
    .set .Lloc_00adcc, sub_00abb0 + 0x21c
    .set .Lliteral_00add4, sub_00abb0 + 0x224
    .set .Lliteral_00add8, sub_00abb0 + 0x228
    .set .Lloc_00addc, sub_00abb0 + 0x22c
    .set .Lloc_00ade0, sub_00abb0 + 0x230
    .set .Lloc_00ade4, sub_00abb0 + 0x234
    .set .Lloc_00ade8, sub_00abb0 + 0x238
    .set .Ldata_00adec, sub_00abb0 + 0x23c
    .set .Lloc_00adfc, sub_00abb0 + 0x24c
    .set .Lloc_00ae00, sub_00abb0 + 0x250
    .set .Lloc_00ae04, sub_00abb0 + 0x254
    .set .Lloc_00ae08, sub_00abb0 + 0x258
    .set .Ldata_00ae0c, sub_00abb0 + 0x25c
    .set .Lloc_00ae28, sub_00abb0 + 0x278
    .set .Lloc_00ae2c, sub_00abb0 + 0x27c
    .set .Lloc_00ae30, sub_00abb0 + 0x280
    .set .Lloc_00ae34, sub_00abb0 + 0x284
    .set .Ldata_00ae38, sub_00abb0 + 0x288
    .set .Lloc_00ae6c, sub_00abb0 + 0x2bc
#else
    ldr r0, .Lloc_00addc
    vldr s0, .Lliteral_00add4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ade0
    ldr r4, .Lliteral_00add8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac6c
    ldr r0, .Lloc_00ade0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00ac6c
    ldr r0, .Lloc_00ade4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac44
    ldr r0, .Lloc_00ade4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00ac44
    ldr r1, .Lloc_00ade8
    add r0, pc, #472  @ .Ldata_00adec
    str r4, [r1]

@ File offset 0xac14.
.Lloc_00ac14:
    ldr r2, [r1]
    ldr r3, .Lliteral_00add8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ac14
    ldr r0, .Lloc_00ade4
    bl import_veneer_000848

@ File offset 0xac44.
.Lloc_00ac44:
    ldr r0, .Lloc_00ade8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00adfc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ade0
    bl import_veneer_000848

@ File offset 0xac6c.
.Lloc_00ac6c:
    ldr r0, .Lloc_00ae00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad18
    ldr r0, .Lloc_00ae00
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00ad18
    ldr r0, .Lloc_00ae04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00acf0
    ldr r0, .Lloc_00ae04
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00acf0
    ldr r1, .Lloc_00ae08
    add r0, pc, #332  @ .Ldata_00ae0c
    str r4, [r1]

@ File offset 0xacc0.
.Lloc_00acc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00add8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00acc0
    ldr r0, .Lloc_00ae04
    bl import_veneer_000848

@ File offset 0xacf0.
.Lloc_00acf0:
    ldr r0, .Lloc_00ae08
    ldr r1, .Lloc_00adfc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00ae28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ae00
    bl import_veneer_000848

@ File offset 0xad18.
.Lloc_00ad18:
    ldr r0, .Lloc_00ae2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00adcc
    ldr r0, .Lloc_00ae2c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00adcc
    ldr r0, .Lloc_00ae30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad9c
    ldr r0, .Lloc_00ae30
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00ad9c
    ldr r1, .Lloc_00ae34
    add r0, pc, #204  @ .Ldata_00ae38
    str r4, [r1]

@ File offset 0xad6c.
.Lloc_00ad6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00add8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ad6c
    ldr r0, .Lloc_00ae30
    bl import_veneer_000848

@ File offset 0xad9c.
.Lloc_00ad9c:
    ldr r0, .Lloc_00ae34
    ldr r1, .Lloc_00ae28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00ae6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ae2c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xadcc.
.Lloc_00adcc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xadd4.
.Lliteral_00add4:
    .word 0x3f32b8c3

@ File offset 0xadd8.
.Lliteral_00add8:
    .word 0x01000193

@ File offset 0xaddc.
.Lloc_00addc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xade0.
.Lloc_00ade0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xade4.
.Lloc_00ade4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xade8.
.Lloc_00ade8:
    .fill 0x4, 1, 0x00

@ File offset 0xadec.
.Ldata_00adec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xadfc.
.Lloc_00adfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xae00.
.Lloc_00ae00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xae04.
.Lloc_00ae04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xae08.
.Lloc_00ae08:
    .fill 0x4, 1, 0x00

@ File offset 0xae0c.
.Ldata_00ae0c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xae28.
.Lloc_00ae28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xae2c.
.Lloc_00ae2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xae30.
.Lloc_00ae30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xae34.
.Lloc_00ae34:
    .fill 0x4, 1, 0x00

@ File offset 0xae38.
.Ldata_00ae38:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xae6c.
.Lloc_00ae6c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xae70.
.type sub_00ae70, %function
sub_00ae70:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00ae70, 0x2c0
    .set .Lloc_00aed4, sub_00ae70 + 0x64
    .set .Lloc_00af04, sub_00ae70 + 0x94
    .set .Lloc_00af2c, sub_00ae70 + 0xbc
    .set .Lloc_00af80, sub_00ae70 + 0x110
    .set .Lloc_00afb0, sub_00ae70 + 0x140
    .set .Lloc_00afd8, sub_00ae70 + 0x168
    .set .Lloc_00b02c, sub_00ae70 + 0x1bc
    .set .Lloc_00b05c, sub_00ae70 + 0x1ec
    .set .Lloc_00b08c, sub_00ae70 + 0x21c
    .set .Lliteral_00b094, sub_00ae70 + 0x224
    .set .Lliteral_00b098, sub_00ae70 + 0x228
    .set .Lloc_00b09c, sub_00ae70 + 0x22c
    .set .Lloc_00b0a0, sub_00ae70 + 0x230
    .set .Lloc_00b0a4, sub_00ae70 + 0x234
    .set .Lloc_00b0a8, sub_00ae70 + 0x238
    .set .Ldata_00b0ac, sub_00ae70 + 0x23c
    .set .Lloc_00b0bc, sub_00ae70 + 0x24c
    .set .Lloc_00b0c0, sub_00ae70 + 0x250
    .set .Lloc_00b0c4, sub_00ae70 + 0x254
    .set .Lloc_00b0c8, sub_00ae70 + 0x258
    .set .Ldata_00b0cc, sub_00ae70 + 0x25c
    .set .Lloc_00b0e8, sub_00ae70 + 0x278
    .set .Lloc_00b0ec, sub_00ae70 + 0x27c
    .set .Lloc_00b0f0, sub_00ae70 + 0x280
    .set .Lloc_00b0f4, sub_00ae70 + 0x284
    .set .Ldata_00b0f8, sub_00ae70 + 0x288
    .set .Lloc_00b12c, sub_00ae70 + 0x2bc
#else
    ldr r0, .Lloc_00b09c
    vldr s0, .Lliteral_00b094
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b0a0
    ldr r4, .Lliteral_00b098
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af2c
    ldr r0, .Lloc_00b0a0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00af2c
    ldr r0, .Lloc_00b0a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af04
    ldr r0, .Lloc_00b0a4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00af04
    ldr r1, .Lloc_00b0a8
    add r0, pc, #472  @ .Ldata_00b0ac
    str r4, [r1]

@ File offset 0xaed4.
.Lloc_00aed4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b098
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aed4
    ldr r0, .Lloc_00b0a4
    bl import_veneer_000848

@ File offset 0xaf04.
.Lloc_00af04:
    ldr r0, .Lloc_00b0a8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b0bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b0a0
    bl import_veneer_000848

@ File offset 0xaf2c.
.Lloc_00af2c:
    ldr r0, .Lloc_00b0c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00afd8
    ldr r0, .Lloc_00b0c0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00afd8
    ldr r0, .Lloc_00b0c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00afb0
    ldr r0, .Lloc_00b0c4
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00afb0
    ldr r1, .Lloc_00b0c8
    add r0, pc, #332  @ .Ldata_00b0cc
    str r4, [r1]

@ File offset 0xaf80.
.Lloc_00af80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b098
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00af80
    ldr r0, .Lloc_00b0c4
    bl import_veneer_000848

@ File offset 0xafb0.
.Lloc_00afb0:
    ldr r0, .Lloc_00b0c8
    ldr r1, .Lloc_00b0bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b0e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b0c0
    bl import_veneer_000848

@ File offset 0xafd8.
.Lloc_00afd8:
    ldr r0, .Lloc_00b0ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b08c
    ldr r0, .Lloc_00b0ec
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b08c
    ldr r0, .Lloc_00b0f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b05c
    ldr r0, .Lloc_00b0f0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b05c
    ldr r1, .Lloc_00b0f4
    add r0, pc, #204  @ .Ldata_00b0f8
    str r4, [r1]

@ File offset 0xb02c.
.Lloc_00b02c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b098
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b02c
    ldr r0, .Lloc_00b0f0
    bl import_veneer_000848

@ File offset 0xb05c.
.Lloc_00b05c:
    ldr r0, .Lloc_00b0f4
    ldr r1, .Lloc_00b0e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b12c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b0ec
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xb08c.
.Lloc_00b08c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb094.
.Lliteral_00b094:
    .word 0x3f32b8c3

@ File offset 0xb098.
.Lliteral_00b098:
    .word 0x01000193

@ File offset 0xb09c.
.Lloc_00b09c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb0a0.
.Lloc_00b0a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb0a4.
.Lloc_00b0a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb0a8.
.Lloc_00b0a8:
    .fill 0x4, 1, 0x00

@ File offset 0xb0ac.
.Ldata_00b0ac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb0bc.
.Lloc_00b0bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb0c0.
.Lloc_00b0c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb0c4.
.Lloc_00b0c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb0c8.
.Lloc_00b0c8:
    .fill 0x4, 1, 0x00

@ File offset 0xb0cc.
.Ldata_00b0cc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb0e8.
.Lloc_00b0e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb0ec.
.Lloc_00b0ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb0f0.
.Lloc_00b0f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb0f4.
.Lloc_00b0f4:
    .fill 0x4, 1, 0x00

@ File offset 0xb0f8.
.Ldata_00b0f8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb12c.
.Lloc_00b12c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb130.
.type sub_00b130, %function
sub_00b130:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00b130, 0x2c0
    .set .Lloc_00b194, sub_00b130 + 0x64
    .set .Lloc_00b1c4, sub_00b130 + 0x94
    .set .Lloc_00b1ec, sub_00b130 + 0xbc
    .set .Lloc_00b240, sub_00b130 + 0x110
    .set .Lloc_00b270, sub_00b130 + 0x140
    .set .Lloc_00b298, sub_00b130 + 0x168
    .set .Lloc_00b2ec, sub_00b130 + 0x1bc
    .set .Lloc_00b31c, sub_00b130 + 0x1ec
    .set .Lloc_00b34c, sub_00b130 + 0x21c
    .set .Lliteral_00b354, sub_00b130 + 0x224
    .set .Lliteral_00b358, sub_00b130 + 0x228
    .set .Lloc_00b35c, sub_00b130 + 0x22c
    .set .Lloc_00b360, sub_00b130 + 0x230
    .set .Lloc_00b364, sub_00b130 + 0x234
    .set .Lloc_00b368, sub_00b130 + 0x238
    .set .Ldata_00b36c, sub_00b130 + 0x23c
    .set .Lloc_00b37c, sub_00b130 + 0x24c
    .set .Lloc_00b380, sub_00b130 + 0x250
    .set .Lloc_00b384, sub_00b130 + 0x254
    .set .Lloc_00b388, sub_00b130 + 0x258
    .set .Ldata_00b38c, sub_00b130 + 0x25c
    .set .Lloc_00b3a8, sub_00b130 + 0x278
    .set .Lloc_00b3ac, sub_00b130 + 0x27c
    .set .Lloc_00b3b0, sub_00b130 + 0x280
    .set .Lloc_00b3b4, sub_00b130 + 0x284
    .set .Ldata_00b3b8, sub_00b130 + 0x288
    .set .Lloc_00b3ec, sub_00b130 + 0x2bc
#else
    ldr r0, .Lloc_00b35c
    vldr s0, .Lliteral_00b354
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b360
    ldr r4, .Lliteral_00b358
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b1ec
    ldr r0, .Lloc_00b360
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00b1ec
    ldr r0, .Lloc_00b364
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b1c4
    ldr r0, .Lloc_00b364
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00b1c4
    ldr r1, .Lloc_00b368
    add r0, pc, #472  @ .Ldata_00b36c
    str r4, [r1]

@ File offset 0xb194.
.Lloc_00b194:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b358
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b194
    ldr r0, .Lloc_00b364
    bl import_veneer_000848

@ File offset 0xb1c4.
.Lloc_00b1c4:
    ldr r0, .Lloc_00b368
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b37c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b360
    bl import_veneer_000848

@ File offset 0xb1ec.
.Lloc_00b1ec:
    ldr r0, .Lloc_00b380
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b298
    ldr r0, .Lloc_00b380
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b298
    ldr r0, .Lloc_00b384
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b270
    ldr r0, .Lloc_00b384
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b270
    ldr r1, .Lloc_00b388
    add r0, pc, #332  @ .Ldata_00b38c
    str r4, [r1]

@ File offset 0xb240.
.Lloc_00b240:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b358
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b240
    ldr r0, .Lloc_00b384
    bl import_veneer_000848

@ File offset 0xb270.
.Lloc_00b270:
    ldr r0, .Lloc_00b388
    ldr r1, .Lloc_00b37c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b3a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b380
    bl import_veneer_000848

@ File offset 0xb298.
.Lloc_00b298:
    ldr r0, .Lloc_00b3ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b34c
    ldr r0, .Lloc_00b3ac
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b34c
    ldr r0, .Lloc_00b3b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b31c
    ldr r0, .Lloc_00b3b0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b31c
    ldr r1, .Lloc_00b3b4
    add r0, pc, #204  @ .Ldata_00b3b8
    str r4, [r1]

@ File offset 0xb2ec.
.Lloc_00b2ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b358
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b2ec
    ldr r0, .Lloc_00b3b0
    bl import_veneer_000848

@ File offset 0xb31c.
.Lloc_00b31c:
    ldr r0, .Lloc_00b3b4
    ldr r1, .Lloc_00b3a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b3ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b3ac
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xb34c.
.Lloc_00b34c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb354.
.Lliteral_00b354:
    .word 0x3f32b8c3

@ File offset 0xb358.
.Lliteral_00b358:
    .word 0x01000193

@ File offset 0xb35c.
.Lloc_00b35c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb360.
.Lloc_00b360:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb364.
.Lloc_00b364:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb368.
.Lloc_00b368:
    .fill 0x4, 1, 0x00

@ File offset 0xb36c.
.Ldata_00b36c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb37c.
.Lloc_00b37c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb380.
.Lloc_00b380:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb384.
.Lloc_00b384:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb388.
.Lloc_00b388:
    .fill 0x4, 1, 0x00

@ File offset 0xb38c.
.Ldata_00b38c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb3a8.
.Lloc_00b3a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb3ac.
.Lloc_00b3ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb3b0.
.Lloc_00b3b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb3b4.
.Lloc_00b3b4:
    .fill 0x4, 1, 0x00

@ File offset 0xb3b8.
.Ldata_00b3b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb3ec.
.Lloc_00b3ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb3f0.
.type sub_00b3f0, %function
sub_00b3f0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00b3f0, 0x2c0
    .set .Lloc_00b454, sub_00b3f0 + 0x64
    .set .Lloc_00b484, sub_00b3f0 + 0x94
    .set .Lloc_00b4ac, sub_00b3f0 + 0xbc
    .set .Lloc_00b500, sub_00b3f0 + 0x110
    .set .Lloc_00b530, sub_00b3f0 + 0x140
    .set .Lloc_00b558, sub_00b3f0 + 0x168
    .set .Lloc_00b5ac, sub_00b3f0 + 0x1bc
    .set .Lloc_00b5dc, sub_00b3f0 + 0x1ec
    .set .Lloc_00b60c, sub_00b3f0 + 0x21c
    .set .Lliteral_00b614, sub_00b3f0 + 0x224
    .set .Lliteral_00b618, sub_00b3f0 + 0x228
    .set .Lloc_00b61c, sub_00b3f0 + 0x22c
    .set .Lloc_00b620, sub_00b3f0 + 0x230
    .set .Lloc_00b624, sub_00b3f0 + 0x234
    .set .Lloc_00b628, sub_00b3f0 + 0x238
    .set .Ldata_00b62c, sub_00b3f0 + 0x23c
    .set .Lloc_00b63c, sub_00b3f0 + 0x24c
    .set .Lloc_00b640, sub_00b3f0 + 0x250
    .set .Lloc_00b644, sub_00b3f0 + 0x254
    .set .Lloc_00b648, sub_00b3f0 + 0x258
    .set .Ldata_00b64c, sub_00b3f0 + 0x25c
    .set .Lloc_00b668, sub_00b3f0 + 0x278
    .set .Lloc_00b66c, sub_00b3f0 + 0x27c
    .set .Lloc_00b670, sub_00b3f0 + 0x280
    .set .Lloc_00b674, sub_00b3f0 + 0x284
    .set .Ldata_00b678, sub_00b3f0 + 0x288
    .set .Lloc_00b6ac, sub_00b3f0 + 0x2bc
#else
    ldr r0, .Lloc_00b61c
    vldr s0, .Lliteral_00b614
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b620
    ldr r4, .Lliteral_00b618
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4ac
    ldr r0, .Lloc_00b620
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00b4ac
    ldr r0, .Lloc_00b624
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b484
    ldr r0, .Lloc_00b624
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00b484
    ldr r1, .Lloc_00b628
    add r0, pc, #472  @ .Ldata_00b62c
    str r4, [r1]

@ File offset 0xb454.
.Lloc_00b454:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b618
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b454
    ldr r0, .Lloc_00b624
    bl import_veneer_000848

@ File offset 0xb484.
.Lloc_00b484:
    ldr r0, .Lloc_00b628
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b63c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b620
    bl import_veneer_000848

@ File offset 0xb4ac.
.Lloc_00b4ac:
    ldr r0, .Lloc_00b640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b558
    ldr r0, .Lloc_00b640
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b558
    ldr r0, .Lloc_00b644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b530
    ldr r0, .Lloc_00b644
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b530
    ldr r1, .Lloc_00b648
    add r0, pc, #332  @ .Ldata_00b64c
    str r4, [r1]

@ File offset 0xb500.
.Lloc_00b500:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b618
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b500
    ldr r0, .Lloc_00b644
    bl import_veneer_000848

@ File offset 0xb530.
.Lloc_00b530:
    ldr r0, .Lloc_00b648
    ldr r1, .Lloc_00b63c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b640
    bl import_veneer_000848

@ File offset 0xb558.
.Lloc_00b558:
    ldr r0, .Lloc_00b66c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b60c
    ldr r0, .Lloc_00b66c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b60c
    ldr r0, .Lloc_00b670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5dc
    ldr r0, .Lloc_00b670
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b5dc
    ldr r1, .Lloc_00b674
    add r0, pc, #204  @ .Ldata_00b678
    str r4, [r1]

@ File offset 0xb5ac.
.Lloc_00b5ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b618
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b5ac
    ldr r0, .Lloc_00b670
    bl import_veneer_000848

@ File offset 0xb5dc.
.Lloc_00b5dc:
    ldr r0, .Lloc_00b674
    ldr r1, .Lloc_00b668
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b6ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b66c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xb60c.
.Lloc_00b60c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb614.
.Lliteral_00b614:
    .word 0x3f32b8c3

@ File offset 0xb618.
.Lliteral_00b618:
    .word 0x01000193

@ File offset 0xb61c.
.Lloc_00b61c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb620.
.Lloc_00b620:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb624.
.Lloc_00b624:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb628.
.Lloc_00b628:
    .fill 0x4, 1, 0x00

@ File offset 0xb62c.
.Ldata_00b62c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb63c.
.Lloc_00b63c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb640.
.Lloc_00b640:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb644.
.Lloc_00b644:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb648.
.Lloc_00b648:
    .fill 0x4, 1, 0x00

@ File offset 0xb64c.
.Ldata_00b64c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb668.
.Lloc_00b668:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb66c.
.Lloc_00b66c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb670.
.Lloc_00b670:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb674.
.Lloc_00b674:
    .fill 0x4, 1, 0x00

@ File offset 0xb678.
.Ldata_00b678:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb6ac.
.Lloc_00b6ac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb6b0.
.type sub_00b6b0, %function
sub_00b6b0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00b6b0, 0x2c0
    .set .Lloc_00b714, sub_00b6b0 + 0x64
    .set .Lloc_00b744, sub_00b6b0 + 0x94
    .set .Lloc_00b76c, sub_00b6b0 + 0xbc
    .set .Lloc_00b7c0, sub_00b6b0 + 0x110
    .set .Lloc_00b7f0, sub_00b6b0 + 0x140
    .set .Lloc_00b818, sub_00b6b0 + 0x168
    .set .Lloc_00b86c, sub_00b6b0 + 0x1bc
    .set .Lloc_00b89c, sub_00b6b0 + 0x1ec
    .set .Lloc_00b8cc, sub_00b6b0 + 0x21c
    .set .Lliteral_00b8d4, sub_00b6b0 + 0x224
    .set .Lliteral_00b8d8, sub_00b6b0 + 0x228
    .set .Lloc_00b8dc, sub_00b6b0 + 0x22c
    .set .Lloc_00b8e0, sub_00b6b0 + 0x230
    .set .Lloc_00b8e4, sub_00b6b0 + 0x234
    .set .Lloc_00b8e8, sub_00b6b0 + 0x238
    .set .Ldata_00b8ec, sub_00b6b0 + 0x23c
    .set .Lloc_00b8fc, sub_00b6b0 + 0x24c
    .set .Lloc_00b900, sub_00b6b0 + 0x250
    .set .Lloc_00b904, sub_00b6b0 + 0x254
    .set .Lloc_00b908, sub_00b6b0 + 0x258
    .set .Ldata_00b90c, sub_00b6b0 + 0x25c
    .set .Lloc_00b928, sub_00b6b0 + 0x278
    .set .Lloc_00b92c, sub_00b6b0 + 0x27c
    .set .Lloc_00b930, sub_00b6b0 + 0x280
    .set .Lloc_00b934, sub_00b6b0 + 0x284
    .set .Ldata_00b938, sub_00b6b0 + 0x288
    .set .Lloc_00b96c, sub_00b6b0 + 0x2bc
#else
    ldr r0, .Lloc_00b8dc
    vldr s0, .Lliteral_00b8d4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b8e0
    ldr r4, .Lliteral_00b8d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b76c
    ldr r0, .Lloc_00b8e0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00b76c
    ldr r0, .Lloc_00b8e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b744
    ldr r0, .Lloc_00b8e4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00b744
    ldr r1, .Lloc_00b8e8
    add r0, pc, #472  @ .Ldata_00b8ec
    str r4, [r1]

@ File offset 0xb714.
.Lloc_00b714:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b8d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b714
    ldr r0, .Lloc_00b8e4
    bl import_veneer_000848

@ File offset 0xb744.
.Lloc_00b744:
    ldr r0, .Lloc_00b8e8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b8fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b8e0
    bl import_veneer_000848

@ File offset 0xb76c.
.Lloc_00b76c:
    ldr r0, .Lloc_00b900
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b818
    ldr r0, .Lloc_00b900
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b818
    ldr r0, .Lloc_00b904
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b7f0
    ldr r0, .Lloc_00b904
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b7f0
    ldr r1, .Lloc_00b908
    add r0, pc, #332  @ .Ldata_00b90c
    str r4, [r1]

@ File offset 0xb7c0.
.Lloc_00b7c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b8d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b7c0
    ldr r0, .Lloc_00b904
    bl import_veneer_000848

@ File offset 0xb7f0.
.Lloc_00b7f0:
    ldr r0, .Lloc_00b908
    ldr r1, .Lloc_00b8fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b900
    bl import_veneer_000848

@ File offset 0xb818.
.Lloc_00b818:
    ldr r0, .Lloc_00b92c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8cc
    ldr r0, .Lloc_00b92c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b8cc
    ldr r0, .Lloc_00b930
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b89c
    ldr r0, .Lloc_00b930
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00b89c
    ldr r1, .Lloc_00b934
    add r0, pc, #204  @ .Ldata_00b938
    str r4, [r1]

@ File offset 0xb86c.
.Lloc_00b86c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b8d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b86c
    ldr r0, .Lloc_00b930
    bl import_veneer_000848

@ File offset 0xb89c.
.Lloc_00b89c:
    ldr r0, .Lloc_00b934
    ldr r1, .Lloc_00b928
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00b96c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b92c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xb8cc.
.Lloc_00b8cc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb8d4.
.Lliteral_00b8d4:
    .word 0x3f32b8c3

@ File offset 0xb8d8.
.Lliteral_00b8d8:
    .word 0x01000193

@ File offset 0xb8dc.
.Lloc_00b8dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb8e0.
.Lloc_00b8e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb8e4.
.Lloc_00b8e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb8e8.
.Lloc_00b8e8:
    .fill 0x4, 1, 0x00

@ File offset 0xb8ec.
.Ldata_00b8ec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb8fc.
.Lloc_00b8fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb900.
.Lloc_00b900:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb904.
.Lloc_00b904:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb908.
.Lloc_00b908:
    .fill 0x4, 1, 0x00

@ File offset 0xb90c.
.Ldata_00b90c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb928.
.Lloc_00b928:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb92c.
.Lloc_00b92c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb930.
.Lloc_00b930:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb934.
.Lloc_00b934:
    .fill 0x4, 1, 0x00

@ File offset 0xb938.
.Ldata_00b938:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb96c.
.Lloc_00b96c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb970.
.type sub_00b970, %function
sub_00b970:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00b970, 0x2c0
    .set .Lloc_00b9d4, sub_00b970 + 0x64
    .set .Lloc_00ba04, sub_00b970 + 0x94
    .set .Lloc_00ba2c, sub_00b970 + 0xbc
    .set .Lloc_00ba80, sub_00b970 + 0x110
    .set .Lloc_00bab0, sub_00b970 + 0x140
    .set .Lloc_00bad8, sub_00b970 + 0x168
    .set .Lloc_00bb2c, sub_00b970 + 0x1bc
    .set .Lloc_00bb5c, sub_00b970 + 0x1ec
    .set .Lloc_00bb8c, sub_00b970 + 0x21c
    .set .Lliteral_00bb94, sub_00b970 + 0x224
    .set .Lliteral_00bb98, sub_00b970 + 0x228
    .set .Lloc_00bb9c, sub_00b970 + 0x22c
    .set .Lloc_00bba0, sub_00b970 + 0x230
    .set .Lloc_00bba4, sub_00b970 + 0x234
    .set .Lloc_00bba8, sub_00b970 + 0x238
    .set .Ldata_00bbac, sub_00b970 + 0x23c
    .set .Lloc_00bbbc, sub_00b970 + 0x24c
    .set .Lloc_00bbc0, sub_00b970 + 0x250
    .set .Lloc_00bbc4, sub_00b970 + 0x254
    .set .Lloc_00bbc8, sub_00b970 + 0x258
    .set .Ldata_00bbcc, sub_00b970 + 0x25c
    .set .Lloc_00bbe8, sub_00b970 + 0x278
    .set .Lloc_00bbec, sub_00b970 + 0x27c
    .set .Lloc_00bbf0, sub_00b970 + 0x280
    .set .Lloc_00bbf4, sub_00b970 + 0x284
    .set .Ldata_00bbf8, sub_00b970 + 0x288
    .set .Lloc_00bc2c, sub_00b970 + 0x2bc
#else
    ldr r0, .Lloc_00bb9c
    vldr s0, .Lliteral_00bb94
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bba0
    ldr r4, .Lliteral_00bb98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba2c
    ldr r0, .Lloc_00bba0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00ba2c
    ldr r0, .Lloc_00bba4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba04
    ldr r0, .Lloc_00bba4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00ba04
    ldr r1, .Lloc_00bba8
    add r0, pc, #472  @ .Ldata_00bbac
    str r4, [r1]

@ File offset 0xb9d4.
.Lloc_00b9d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bb98
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b9d4
    ldr r0, .Lloc_00bba4
    bl import_veneer_000848

@ File offset 0xba04.
.Lloc_00ba04:
    ldr r0, .Lloc_00bba8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00bbbc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bba0
    bl import_veneer_000848

@ File offset 0xba2c.
.Lloc_00ba2c:
    ldr r0, .Lloc_00bbc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bad8
    ldr r0, .Lloc_00bbc0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00bad8
    ldr r0, .Lloc_00bbc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bab0
    ldr r0, .Lloc_00bbc4
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00bab0
    ldr r1, .Lloc_00bbc8
    add r0, pc, #332  @ .Ldata_00bbcc
    str r4, [r1]

@ File offset 0xba80.
.Lloc_00ba80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bb98
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ba80
    ldr r0, .Lloc_00bbc4
    bl import_veneer_000848

@ File offset 0xbab0.
.Lloc_00bab0:
    ldr r0, .Lloc_00bbc8
    ldr r1, .Lloc_00bbbc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00bbe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bbc0
    bl import_veneer_000848

@ File offset 0xbad8.
.Lloc_00bad8:
    ldr r0, .Lloc_00bbec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb8c
    ldr r0, .Lloc_00bbec
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb8c
    ldr r0, .Lloc_00bbf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb5c
    ldr r0, .Lloc_00bbf0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb5c
    ldr r1, .Lloc_00bbf4
    add r0, pc, #204  @ .Ldata_00bbf8
    str r4, [r1]

@ File offset 0xbb2c.
.Lloc_00bb2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bb98
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb2c
    ldr r0, .Lloc_00bbf0
    bl import_veneer_000848

@ File offset 0xbb5c.
.Lloc_00bb5c:
    ldr r0, .Lloc_00bbf4
    ldr r1, .Lloc_00bbe8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00bc2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bbec
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xbb8c.
.Lloc_00bb8c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbb94.
.Lliteral_00bb94:
    .word 0x3f32b8c3

@ File offset 0xbb98.
.Lliteral_00bb98:
    .word 0x01000193

@ File offset 0xbb9c.
.Lloc_00bb9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbba0.
.Lloc_00bba0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbba4.
.Lloc_00bba4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbba8.
.Lloc_00bba8:
    .fill 0x4, 1, 0x00

@ File offset 0xbbac.
.Ldata_00bbac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbbbc.
.Lloc_00bbbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbbc0.
.Lloc_00bbc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbbc4.
.Lloc_00bbc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbbc8.
.Lloc_00bbc8:
    .fill 0x4, 1, 0x00

@ File offset 0xbbcc.
.Ldata_00bbcc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbbe8.
.Lloc_00bbe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbbec.
.Lloc_00bbec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbbf0.
.Lloc_00bbf0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbbf4.
.Lloc_00bbf4:
    .fill 0x4, 1, 0x00

@ File offset 0xbbf8.
.Ldata_00bbf8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbc2c.
.Lloc_00bc2c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbc30.
.type sub_00bc30, %function
sub_00bc30:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00bc30, 0x2c0
    .set .Lloc_00bc94, sub_00bc30 + 0x64
    .set .Lloc_00bcc4, sub_00bc30 + 0x94
    .set .Lloc_00bcec, sub_00bc30 + 0xbc
    .set .Lloc_00bd40, sub_00bc30 + 0x110
    .set .Lloc_00bd70, sub_00bc30 + 0x140
    .set .Lloc_00bd98, sub_00bc30 + 0x168
    .set .Lloc_00bdec, sub_00bc30 + 0x1bc
    .set .Lloc_00be1c, sub_00bc30 + 0x1ec
    .set .Lloc_00be4c, sub_00bc30 + 0x21c
    .set .Lliteral_00be54, sub_00bc30 + 0x224
    .set .Lliteral_00be58, sub_00bc30 + 0x228
    .set .Lloc_00be5c, sub_00bc30 + 0x22c
    .set .Lloc_00be60, sub_00bc30 + 0x230
    .set .Lloc_00be64, sub_00bc30 + 0x234
    .set .Lloc_00be68, sub_00bc30 + 0x238
    .set .Ldata_00be6c, sub_00bc30 + 0x23c
    .set .Lloc_00be7c, sub_00bc30 + 0x24c
    .set .Lloc_00be80, sub_00bc30 + 0x250
    .set .Lloc_00be84, sub_00bc30 + 0x254
    .set .Lloc_00be88, sub_00bc30 + 0x258
    .set .Ldata_00be8c, sub_00bc30 + 0x25c
    .set .Lloc_00bea8, sub_00bc30 + 0x278
    .set .Lloc_00beac, sub_00bc30 + 0x27c
    .set .Lloc_00beb0, sub_00bc30 + 0x280
    .set .Lloc_00beb4, sub_00bc30 + 0x284
    .set .Ldata_00beb8, sub_00bc30 + 0x288
    .set .Lloc_00beec, sub_00bc30 + 0x2bc
#else
    ldr r0, .Lloc_00be5c
    vldr s0, .Lliteral_00be54
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00be60
    ldr r4, .Lliteral_00be58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bcec
    ldr r0, .Lloc_00be60
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00bcec
    ldr r0, .Lloc_00be64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bcc4
    ldr r0, .Lloc_00be64
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00bcc4
    ldr r1, .Lloc_00be68
    add r0, pc, #472  @ .Ldata_00be6c
    str r4, [r1]

@ File offset 0xbc94.
.Lloc_00bc94:
    ldr r2, [r1]
    ldr r3, .Lliteral_00be58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bc94
    ldr r0, .Lloc_00be64
    bl import_veneer_000848

@ File offset 0xbcc4.
.Lloc_00bcc4:
    ldr r0, .Lloc_00be68
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00be7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00be60
    bl import_veneer_000848

@ File offset 0xbcec.
.Lloc_00bcec:
    ldr r0, .Lloc_00be80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd98
    ldr r0, .Lloc_00be80
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00bd98
    ldr r0, .Lloc_00be84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd70
    ldr r0, .Lloc_00be84
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00bd70
    ldr r1, .Lloc_00be88
    add r0, pc, #332  @ .Ldata_00be8c
    str r4, [r1]

@ File offset 0xbd40.
.Lloc_00bd40:
    ldr r2, [r1]
    ldr r3, .Lliteral_00be58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bd40
    ldr r0, .Lloc_00be84
    bl import_veneer_000848

@ File offset 0xbd70.
.Lloc_00bd70:
    ldr r0, .Lloc_00be88
    ldr r1, .Lloc_00be7c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00bea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00be80
    bl import_veneer_000848

@ File offset 0xbd98.
.Lloc_00bd98:
    ldr r0, .Lloc_00beac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be4c
    ldr r0, .Lloc_00beac
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00be4c
    ldr r0, .Lloc_00beb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be1c
    ldr r0, .Lloc_00beb0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00be1c
    ldr r1, .Lloc_00beb4
    add r0, pc, #204  @ .Ldata_00beb8
    str r4, [r1]

@ File offset 0xbdec.
.Lloc_00bdec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00be58
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bdec
    ldr r0, .Lloc_00beb0
    bl import_veneer_000848

@ File offset 0xbe1c.
.Lloc_00be1c:
    ldr r0, .Lloc_00beb4
    ldr r1, .Lloc_00bea8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00beec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00beac
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xbe4c.
.Lloc_00be4c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbe54.
.Lliteral_00be54:
    .word 0x3f32b8c3

@ File offset 0xbe58.
.Lliteral_00be58:
    .word 0x01000193

@ File offset 0xbe5c.
.Lloc_00be5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbe60.
.Lloc_00be60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbe64.
.Lloc_00be64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbe68.
.Lloc_00be68:
    .fill 0x4, 1, 0x00

@ File offset 0xbe6c.
.Ldata_00be6c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbe7c.
.Lloc_00be7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbe80.
.Lloc_00be80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbe84.
.Lloc_00be84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbe88.
.Lloc_00be88:
    .fill 0x4, 1, 0x00

@ File offset 0xbe8c.
.Ldata_00be8c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbea8.
.Lloc_00bea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbeac.
.Lloc_00beac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbeb0.
.Lloc_00beb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbeb4.
.Lloc_00beb4:
    .fill 0x4, 1, 0x00

@ File offset 0xbeb8.
.Ldata_00beb8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbeec.
.Lloc_00beec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbef0.
.type sub_00bef0, %function
sub_00bef0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00bef0, 0x2c0
    .set .Lloc_00bf54, sub_00bef0 + 0x64
    .set .Lloc_00bf84, sub_00bef0 + 0x94
    .set .Lloc_00bfac, sub_00bef0 + 0xbc
    .set .Lloc_00c000, sub_00bef0 + 0x110
    .set .Lloc_00c030, sub_00bef0 + 0x140
    .set .Lloc_00c058, sub_00bef0 + 0x168
    .set .Lloc_00c0ac, sub_00bef0 + 0x1bc
    .set .Lloc_00c0dc, sub_00bef0 + 0x1ec
    .set .Lloc_00c10c, sub_00bef0 + 0x21c
    .set .Lliteral_00c114, sub_00bef0 + 0x224
    .set .Lliteral_00c118, sub_00bef0 + 0x228
    .set .Lloc_00c11c, sub_00bef0 + 0x22c
    .set .Lloc_00c120, sub_00bef0 + 0x230
    .set .Lloc_00c124, sub_00bef0 + 0x234
    .set .Lloc_00c128, sub_00bef0 + 0x238
    .set .Ldata_00c12c, sub_00bef0 + 0x23c
    .set .Lloc_00c13c, sub_00bef0 + 0x24c
    .set .Lloc_00c140, sub_00bef0 + 0x250
    .set .Lloc_00c144, sub_00bef0 + 0x254
    .set .Lloc_00c148, sub_00bef0 + 0x258
    .set .Ldata_00c14c, sub_00bef0 + 0x25c
    .set .Lloc_00c168, sub_00bef0 + 0x278
    .set .Lloc_00c16c, sub_00bef0 + 0x27c
    .set .Lloc_00c170, sub_00bef0 + 0x280
    .set .Lloc_00c174, sub_00bef0 + 0x284
    .set .Ldata_00c178, sub_00bef0 + 0x288
    .set .Lloc_00c1ac, sub_00bef0 + 0x2bc
#else
    ldr r0, .Lloc_00c11c
    vldr s0, .Lliteral_00c114
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c120
    ldr r4, .Lliteral_00c118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bfac
    ldr r0, .Lloc_00c120
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00bfac
    ldr r0, .Lloc_00c124
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf84
    ldr r0, .Lloc_00c124
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00bf84
    ldr r1, .Lloc_00c128
    add r0, pc, #472  @ .Ldata_00c12c
    str r4, [r1]

@ File offset 0xbf54.
.Lloc_00bf54:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c118
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bf54
    ldr r0, .Lloc_00c124
    bl import_veneer_000848

@ File offset 0xbf84.
.Lloc_00bf84:
    ldr r0, .Lloc_00c128
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c13c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c120
    bl import_veneer_000848

@ File offset 0xbfac.
.Lloc_00bfac:
    ldr r0, .Lloc_00c140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c058
    ldr r0, .Lloc_00c140
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c058
    ldr r0, .Lloc_00c144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c030
    ldr r0, .Lloc_00c144
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c030
    ldr r1, .Lloc_00c148
    add r0, pc, #332  @ .Ldata_00c14c
    str r4, [r1]

@ File offset 0xc000.
.Lloc_00c000:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c118
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c000
    ldr r0, .Lloc_00c144
    bl import_veneer_000848

@ File offset 0xc030.
.Lloc_00c030:
    ldr r0, .Lloc_00c148
    ldr r1, .Lloc_00c13c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c140
    bl import_veneer_000848

@ File offset 0xc058.
.Lloc_00c058:
    ldr r0, .Lloc_00c16c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c10c
    ldr r0, .Lloc_00c16c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c10c
    ldr r0, .Lloc_00c170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0dc
    ldr r0, .Lloc_00c170
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c0dc
    ldr r1, .Lloc_00c174
    add r0, pc, #204  @ .Ldata_00c178
    str r4, [r1]

@ File offset 0xc0ac.
.Lloc_00c0ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c118
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c0ac
    ldr r0, .Lloc_00c170
    bl import_veneer_000848

@ File offset 0xc0dc.
.Lloc_00c0dc:
    ldr r0, .Lloc_00c174
    ldr r1, .Lloc_00c168
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c1ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c16c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xc10c.
.Lloc_00c10c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc114.
.Lliteral_00c114:
    .word 0x3f32b8c3

@ File offset 0xc118.
.Lliteral_00c118:
    .word 0x01000193

@ File offset 0xc11c.
.Lloc_00c11c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc120.
.Lloc_00c120:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc124.
.Lloc_00c124:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc128.
.Lloc_00c128:
    .fill 0x4, 1, 0x00

@ File offset 0xc12c.
.Ldata_00c12c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc13c.
.Lloc_00c13c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc140.
.Lloc_00c140:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc144.
.Lloc_00c144:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc148.
.Lloc_00c148:
    .fill 0x4, 1, 0x00

@ File offset 0xc14c.
.Ldata_00c14c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc168.
.Lloc_00c168:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc16c.
.Lloc_00c16c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc170.
.Lloc_00c170:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc174.
.Lloc_00c174:
    .fill 0x4, 1, 0x00

@ File offset 0xc178.
.Ldata_00c178:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc1ac.
.Lloc_00c1ac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc1b0.
.type sub_00c1b0, %function
sub_00c1b0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00c1b0, 0x2c0
    .set .Lloc_00c214, sub_00c1b0 + 0x64
    .set .Lloc_00c244, sub_00c1b0 + 0x94
    .set .Lloc_00c26c, sub_00c1b0 + 0xbc
    .set .Lloc_00c2c0, sub_00c1b0 + 0x110
    .set .Lloc_00c2f0, sub_00c1b0 + 0x140
    .set .Lloc_00c318, sub_00c1b0 + 0x168
    .set .Lloc_00c36c, sub_00c1b0 + 0x1bc
    .set .Lloc_00c39c, sub_00c1b0 + 0x1ec
    .set .Lloc_00c3cc, sub_00c1b0 + 0x21c
    .set .Lliteral_00c3d4, sub_00c1b0 + 0x224
    .set .Lliteral_00c3d8, sub_00c1b0 + 0x228
    .set .Lloc_00c3dc, sub_00c1b0 + 0x22c
    .set .Lloc_00c3e0, sub_00c1b0 + 0x230
    .set .Lloc_00c3e4, sub_00c1b0 + 0x234
    .set .Lloc_00c3e8, sub_00c1b0 + 0x238
    .set .Ldata_00c3ec, sub_00c1b0 + 0x23c
    .set .Lloc_00c3fc, sub_00c1b0 + 0x24c
    .set .Lloc_00c400, sub_00c1b0 + 0x250
    .set .Lloc_00c404, sub_00c1b0 + 0x254
    .set .Lloc_00c408, sub_00c1b0 + 0x258
    .set .Ldata_00c40c, sub_00c1b0 + 0x25c
    .set .Lloc_00c428, sub_00c1b0 + 0x278
    .set .Lloc_00c42c, sub_00c1b0 + 0x27c
    .set .Lloc_00c430, sub_00c1b0 + 0x280
    .set .Lloc_00c434, sub_00c1b0 + 0x284
    .set .Ldata_00c438, sub_00c1b0 + 0x288
    .set .Lloc_00c46c, sub_00c1b0 + 0x2bc
#else
    ldr r0, .Lloc_00c3dc
    vldr s0, .Lliteral_00c3d4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c3e0
    ldr r4, .Lliteral_00c3d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c26c
    ldr r0, .Lloc_00c3e0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00c26c
    ldr r0, .Lloc_00c3e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c244
    ldr r0, .Lloc_00c3e4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00c244
    ldr r1, .Lloc_00c3e8
    add r0, pc, #472  @ .Ldata_00c3ec
    str r4, [r1]

@ File offset 0xc214.
.Lloc_00c214:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c3d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c214
    ldr r0, .Lloc_00c3e4
    bl import_veneer_000848

@ File offset 0xc244.
.Lloc_00c244:
    ldr r0, .Lloc_00c3e8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c3fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c3e0
    bl import_veneer_000848

@ File offset 0xc26c.
.Lloc_00c26c:
    ldr r0, .Lloc_00c400
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c318
    ldr r0, .Lloc_00c400
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c318
    ldr r0, .Lloc_00c404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c2f0
    ldr r0, .Lloc_00c404
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c2f0
    ldr r1, .Lloc_00c408
    add r0, pc, #332  @ .Ldata_00c40c
    str r4, [r1]

@ File offset 0xc2c0.
.Lloc_00c2c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c3d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c2c0
    ldr r0, .Lloc_00c404
    bl import_veneer_000848

@ File offset 0xc2f0.
.Lloc_00c2f0:
    ldr r0, .Lloc_00c408
    ldr r1, .Lloc_00c3fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c428
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c400
    bl import_veneer_000848

@ File offset 0xc318.
.Lloc_00c318:
    ldr r0, .Lloc_00c42c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c3cc
    ldr r0, .Lloc_00c42c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c3cc
    ldr r0, .Lloc_00c430
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c39c
    ldr r0, .Lloc_00c430
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c39c
    ldr r1, .Lloc_00c434
    add r0, pc, #204  @ .Ldata_00c438
    str r4, [r1]

@ File offset 0xc36c.
.Lloc_00c36c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c3d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c36c
    ldr r0, .Lloc_00c430
    bl import_veneer_000848

@ File offset 0xc39c.
.Lloc_00c39c:
    ldr r0, .Lloc_00c434
    ldr r1, .Lloc_00c428
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c46c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c42c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xc3cc.
.Lloc_00c3cc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc3d4.
.Lliteral_00c3d4:
    .word 0x3f32b8c3

@ File offset 0xc3d8.
.Lliteral_00c3d8:
    .word 0x01000193

@ File offset 0xc3dc.
.Lloc_00c3dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc3e0.
.Lloc_00c3e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc3e4.
.Lloc_00c3e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc3e8.
.Lloc_00c3e8:
    .fill 0x4, 1, 0x00

@ File offset 0xc3ec.
.Ldata_00c3ec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc3fc.
.Lloc_00c3fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc400.
.Lloc_00c400:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc404.
.Lloc_00c404:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc408.
.Lloc_00c408:
    .fill 0x4, 1, 0x00

@ File offset 0xc40c.
.Ldata_00c40c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc428.
.Lloc_00c428:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc42c.
.Lloc_00c42c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc430.
.Lloc_00c430:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc434.
.Lloc_00c434:
    .fill 0x4, 1, 0x00

@ File offset 0xc438.
.Ldata_00c438:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc46c.
.Lloc_00c46c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc470.
.type sub_00c470, %function
sub_00c470:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00c470, 0x2c0
    .set .Lloc_00c4d4, sub_00c470 + 0x64
    .set .Lloc_00c504, sub_00c470 + 0x94
    .set .Lloc_00c52c, sub_00c470 + 0xbc
    .set .Lloc_00c580, sub_00c470 + 0x110
    .set .Lloc_00c5b0, sub_00c470 + 0x140
    .set .Lloc_00c5d8, sub_00c470 + 0x168
    .set .Lloc_00c62c, sub_00c470 + 0x1bc
    .set .Lloc_00c65c, sub_00c470 + 0x1ec
    .set .Lloc_00c68c, sub_00c470 + 0x21c
    .set .Lliteral_00c694, sub_00c470 + 0x224
    .set .Lliteral_00c698, sub_00c470 + 0x228
    .set .Lloc_00c69c, sub_00c470 + 0x22c
    .set .Lloc_00c6a0, sub_00c470 + 0x230
    .set .Lloc_00c6a4, sub_00c470 + 0x234
    .set .Lloc_00c6a8, sub_00c470 + 0x238
    .set .Ldata_00c6ac, sub_00c470 + 0x23c
    .set .Lloc_00c6bc, sub_00c470 + 0x24c
    .set .Lloc_00c6c0, sub_00c470 + 0x250
    .set .Lloc_00c6c4, sub_00c470 + 0x254
    .set .Lloc_00c6c8, sub_00c470 + 0x258
    .set .Ldata_00c6cc, sub_00c470 + 0x25c
    .set .Lloc_00c6e8, sub_00c470 + 0x278
    .set .Lloc_00c6ec, sub_00c470 + 0x27c
    .set .Lloc_00c6f0, sub_00c470 + 0x280
    .set .Lloc_00c6f4, sub_00c470 + 0x284
    .set .Ldata_00c6f8, sub_00c470 + 0x288
    .set .Lloc_00c72c, sub_00c470 + 0x2bc
#else
    ldr r0, .Lloc_00c69c
    vldr s0, .Lliteral_00c694
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c6a0
    ldr r4, .Lliteral_00c698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c52c
    ldr r0, .Lloc_00c6a0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00c52c
    ldr r0, .Lloc_00c6a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c504
    ldr r0, .Lloc_00c6a4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00c504
    ldr r1, .Lloc_00c6a8
    add r0, pc, #472  @ .Ldata_00c6ac
    str r4, [r1]

@ File offset 0xc4d4.
.Lloc_00c4d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c698
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c4d4
    ldr r0, .Lloc_00c6a4
    bl import_veneer_000848

@ File offset 0xc504.
.Lloc_00c504:
    ldr r0, .Lloc_00c6a8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c6bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c6a0
    bl import_veneer_000848

@ File offset 0xc52c.
.Lloc_00c52c:
    ldr r0, .Lloc_00c6c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c5d8
    ldr r0, .Lloc_00c6c0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c5d8
    ldr r0, .Lloc_00c6c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c5b0
    ldr r0, .Lloc_00c6c4
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c5b0
    ldr r1, .Lloc_00c6c8
    add r0, pc, #332  @ .Ldata_00c6cc
    str r4, [r1]

@ File offset 0xc580.
.Lloc_00c580:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c698
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c580
    ldr r0, .Lloc_00c6c4
    bl import_veneer_000848

@ File offset 0xc5b0.
.Lloc_00c5b0:
    ldr r0, .Lloc_00c6c8
    ldr r1, .Lloc_00c6bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c6e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c6c0
    bl import_veneer_000848

@ File offset 0xc5d8.
.Lloc_00c5d8:
    ldr r0, .Lloc_00c6ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c68c
    ldr r0, .Lloc_00c6ec
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c68c
    ldr r0, .Lloc_00c6f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c65c
    ldr r0, .Lloc_00c6f0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c65c
    ldr r1, .Lloc_00c6f4
    add r0, pc, #204  @ .Ldata_00c6f8
    str r4, [r1]

@ File offset 0xc62c.
.Lloc_00c62c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c698
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c62c
    ldr r0, .Lloc_00c6f0
    bl import_veneer_000848

@ File offset 0xc65c.
.Lloc_00c65c:
    ldr r0, .Lloc_00c6f4
    ldr r1, .Lloc_00c6e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c72c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c6ec
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xc68c.
.Lloc_00c68c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc694.
.Lliteral_00c694:
    .word 0x3f32b8c3

@ File offset 0xc698.
.Lliteral_00c698:
    .word 0x01000193

@ File offset 0xc69c.
.Lloc_00c69c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc6a0.
.Lloc_00c6a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc6a4.
.Lloc_00c6a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc6a8.
.Lloc_00c6a8:
    .fill 0x4, 1, 0x00

@ File offset 0xc6ac.
.Ldata_00c6ac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc6bc.
.Lloc_00c6bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc6c0.
.Lloc_00c6c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc6c4.
.Lloc_00c6c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc6c8.
.Lloc_00c6c8:
    .fill 0x4, 1, 0x00

@ File offset 0xc6cc.
.Ldata_00c6cc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc6e8.
.Lloc_00c6e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc6ec.
.Lloc_00c6ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc6f0.
.Lloc_00c6f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc6f4.
.Lloc_00c6f4:
    .fill 0x4, 1, 0x00

@ File offset 0xc6f8.
.Ldata_00c6f8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc72c.
.Lloc_00c72c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc730.
.type sub_00c730, %function
sub_00c730:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00c730, 0x2c0
    .set .Lloc_00c794, sub_00c730 + 0x64
    .set .Lloc_00c7c4, sub_00c730 + 0x94
    .set .Lloc_00c7ec, sub_00c730 + 0xbc
    .set .Lloc_00c840, sub_00c730 + 0x110
    .set .Lloc_00c870, sub_00c730 + 0x140
    .set .Lloc_00c898, sub_00c730 + 0x168
    .set .Lloc_00c8ec, sub_00c730 + 0x1bc
    .set .Lloc_00c91c, sub_00c730 + 0x1ec
    .set .Lloc_00c94c, sub_00c730 + 0x21c
    .set .Lliteral_00c954, sub_00c730 + 0x224
    .set .Lliteral_00c958, sub_00c730 + 0x228
    .set .Lloc_00c95c, sub_00c730 + 0x22c
    .set .Lloc_00c960, sub_00c730 + 0x230
    .set .Lloc_00c964, sub_00c730 + 0x234
    .set .Lloc_00c968, sub_00c730 + 0x238
    .set .Ldata_00c96c, sub_00c730 + 0x23c
    .set .Lloc_00c97c, sub_00c730 + 0x24c
    .set .Lloc_00c980, sub_00c730 + 0x250
    .set .Lloc_00c984, sub_00c730 + 0x254
    .set .Lloc_00c988, sub_00c730 + 0x258
    .set .Ldata_00c98c, sub_00c730 + 0x25c
    .set .Lloc_00c9a8, sub_00c730 + 0x278
    .set .Lloc_00c9ac, sub_00c730 + 0x27c
    .set .Lloc_00c9b0, sub_00c730 + 0x280
    .set .Lloc_00c9b4, sub_00c730 + 0x284
    .set .Ldata_00c9b8, sub_00c730 + 0x288
    .set .Lloc_00c9ec, sub_00c730 + 0x2bc
#else
    ldr r0, .Lloc_00c95c
    vldr s0, .Lliteral_00c954
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c960
    ldr r4, .Lliteral_00c958
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7ec
    ldr r0, .Lloc_00c960
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00c7ec
    ldr r0, .Lloc_00c964
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7c4
    ldr r0, .Lloc_00c964
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00c7c4
    ldr r1, .Lloc_00c968
    add r0, pc, #472  @ .Ldata_00c96c
    str r4, [r1]

@ File offset 0xc794.
.Lloc_00c794:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c958
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c794
    ldr r0, .Lloc_00c964
    bl import_veneer_000848

@ File offset 0xc7c4.
.Lloc_00c7c4:
    ldr r0, .Lloc_00c968
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c97c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c960
    bl import_veneer_000848

@ File offset 0xc7ec.
.Lloc_00c7ec:
    ldr r0, .Lloc_00c980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c898
    ldr r0, .Lloc_00c980
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c898
    ldr r0, .Lloc_00c984
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c870
    ldr r0, .Lloc_00c984
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c870
    ldr r1, .Lloc_00c988
    add r0, pc, #332  @ .Ldata_00c98c
    str r4, [r1]

@ File offset 0xc840.
.Lloc_00c840:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c958
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c840
    ldr r0, .Lloc_00c984
    bl import_veneer_000848

@ File offset 0xc870.
.Lloc_00c870:
    ldr r0, .Lloc_00c988
    ldr r1, .Lloc_00c97c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c9a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c980
    bl import_veneer_000848

@ File offset 0xc898.
.Lloc_00c898:
    ldr r0, .Lloc_00c9ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c94c
    ldr r0, .Lloc_00c9ac
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c94c
    ldr r0, .Lloc_00c9b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c91c
    ldr r0, .Lloc_00c9b0
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00c91c
    ldr r1, .Lloc_00c9b4
    add r0, pc, #204  @ .Ldata_00c9b8
    str r4, [r1]

@ File offset 0xc8ec.
.Lloc_00c8ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c958
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c8ec
    ldr r0, .Lloc_00c9b0
    bl import_veneer_000848

@ File offset 0xc91c.
.Lloc_00c91c:
    ldr r0, .Lloc_00c9b4
    ldr r1, .Lloc_00c9a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00c9ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c9ac
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xc94c.
.Lloc_00c94c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc954.
.Lliteral_00c954:
    .word 0x3f32b8c3

@ File offset 0xc958.
.Lliteral_00c958:
    .word 0x01000193

@ File offset 0xc95c.
.Lloc_00c95c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc960.
.Lloc_00c960:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc964.
.Lloc_00c964:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc968.
.Lloc_00c968:
    .fill 0x4, 1, 0x00

@ File offset 0xc96c.
.Ldata_00c96c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc97c.
.Lloc_00c97c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc980.
.Lloc_00c980:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc984.
.Lloc_00c984:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc988.
.Lloc_00c988:
    .fill 0x4, 1, 0x00

@ File offset 0xc98c.
.Ldata_00c98c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc9a8.
.Lloc_00c9a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc9ac.
.Lloc_00c9ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc9b0.
.Lloc_00c9b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc9b4.
.Lloc_00c9b4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9b8.
.Ldata_00c9b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc9ec.
.Lloc_00c9ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc9f0.
.type sub_00c9f0, %function
sub_00c9f0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00c9f0, 0x2c0
    .set .Lloc_00ca54, sub_00c9f0 + 0x64
    .set .Lloc_00ca84, sub_00c9f0 + 0x94
    .set .Lloc_00caac, sub_00c9f0 + 0xbc
    .set .Lloc_00cb00, sub_00c9f0 + 0x110
    .set .Lloc_00cb30, sub_00c9f0 + 0x140
    .set .Lloc_00cb58, sub_00c9f0 + 0x168
    .set .Lloc_00cbac, sub_00c9f0 + 0x1bc
    .set .Lloc_00cbdc, sub_00c9f0 + 0x1ec
    .set .Lloc_00cc0c, sub_00c9f0 + 0x21c
    .set .Lliteral_00cc14, sub_00c9f0 + 0x224
    .set .Lliteral_00cc18, sub_00c9f0 + 0x228
    .set .Lloc_00cc1c, sub_00c9f0 + 0x22c
    .set .Lloc_00cc20, sub_00c9f0 + 0x230
    .set .Lloc_00cc24, sub_00c9f0 + 0x234
    .set .Lloc_00cc28, sub_00c9f0 + 0x238
    .set .Ldata_00cc2c, sub_00c9f0 + 0x23c
    .set .Lloc_00cc3c, sub_00c9f0 + 0x24c
    .set .Lloc_00cc40, sub_00c9f0 + 0x250
    .set .Lloc_00cc44, sub_00c9f0 + 0x254
    .set .Lloc_00cc48, sub_00c9f0 + 0x258
    .set .Ldata_00cc4c, sub_00c9f0 + 0x25c
    .set .Lloc_00cc68, sub_00c9f0 + 0x278
    .set .Lloc_00cc6c, sub_00c9f0 + 0x27c
    .set .Lloc_00cc70, sub_00c9f0 + 0x280
    .set .Lloc_00cc74, sub_00c9f0 + 0x284
    .set .Ldata_00cc78, sub_00c9f0 + 0x288
    .set .Lloc_00ccac, sub_00c9f0 + 0x2bc
#else
    ldr r0, .Lloc_00cc1c
    vldr s0, .Lliteral_00cc14
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cc20
    ldr r4, .Lliteral_00cc18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00caac
    ldr r0, .Lloc_00cc20
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00caac
    ldr r0, .Lloc_00cc24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ca84
    ldr r0, .Lloc_00cc24
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00ca84
    ldr r1, .Lloc_00cc28
    add r0, pc, #472  @ .Ldata_00cc2c
    str r4, [r1]

@ File offset 0xca54.
.Lloc_00ca54:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ca54
    ldr r0, .Lloc_00cc24
    bl import_veneer_000848

@ File offset 0xca84.
.Lloc_00ca84:
    ldr r0, .Lloc_00cc28
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00cc3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cc20
    bl import_veneer_000848

@ File offset 0xcaac.
.Lloc_00caac:
    ldr r0, .Lloc_00cc40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb58
    ldr r0, .Lloc_00cc40
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb58
    ldr r0, .Lloc_00cc44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb30
    ldr r0, .Lloc_00cc44
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb30
    ldr r1, .Lloc_00cc48
    add r0, pc, #332  @ .Ldata_00cc4c
    str r4, [r1]

@ File offset 0xcb00.
.Lloc_00cb00:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cb00
    ldr r0, .Lloc_00cc44
    bl import_veneer_000848

@ File offset 0xcb30.
.Lloc_00cb30:
    ldr r0, .Lloc_00cc48
    ldr r1, .Lloc_00cc3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00cc68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cc40
    bl import_veneer_000848

@ File offset 0xcb58.
.Lloc_00cb58:
    ldr r0, .Lloc_00cc6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc0c
    ldr r0, .Lloc_00cc6c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc0c
    ldr r0, .Lloc_00cc70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cbdc
    ldr r0, .Lloc_00cc70
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00cbdc
    ldr r1, .Lloc_00cc74
    add r0, pc, #204  @ .Ldata_00cc78
    str r4, [r1]

@ File offset 0xcbac.
.Lloc_00cbac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cbac
    ldr r0, .Lloc_00cc70
    bl import_veneer_000848

@ File offset 0xcbdc.
.Lloc_00cbdc:
    ldr r0, .Lloc_00cc74
    ldr r1, .Lloc_00cc68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00ccac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cc6c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xcc0c.
.Lloc_00cc0c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcc14.
.Lliteral_00cc14:
    .word 0x3f32b8c3

@ File offset 0xcc18.
.Lliteral_00cc18:
    .word 0x01000193

@ File offset 0xcc1c.
.Lloc_00cc1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcc20.
.Lloc_00cc20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcc24.
.Lloc_00cc24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcc28.
.Lloc_00cc28:
    .fill 0x4, 1, 0x00

@ File offset 0xcc2c.
.Ldata_00cc2c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcc3c.
.Lloc_00cc3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcc40.
.Lloc_00cc40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcc44.
.Lloc_00cc44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcc48.
.Lloc_00cc48:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4c.
.Ldata_00cc4c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcc68.
.Lloc_00cc68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcc6c.
.Lloc_00cc6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcc70.
.Lloc_00cc70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcc74.
.Lloc_00cc74:
    .fill 0x4, 1, 0x00

@ File offset 0xcc78.
.Ldata_00cc78:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xccac.
.Lloc_00ccac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xccb0.
.type sub_00ccb0, %function
sub_00ccb0:
#ifdef CRO_USE_CPP
    cpp_body kisekae_initialize_scenegraph_at_00ccb0, 0x2c0
    .set .Lloc_00cd14, sub_00ccb0 + 0x64
    .set .Lloc_00cd44, sub_00ccb0 + 0x94
    .set .Lloc_00cd6c, sub_00ccb0 + 0xbc
    .set .Lloc_00cdc0, sub_00ccb0 + 0x110
    .set .Lloc_00cdf0, sub_00ccb0 + 0x140
    .set .Lloc_00ce18, sub_00ccb0 + 0x168
    .set .Lloc_00ce6c, sub_00ccb0 + 0x1bc
    .set .Lloc_00ce9c, sub_00ccb0 + 0x1ec
    .set .Lloc_00cecc, sub_00ccb0 + 0x21c
    .set .Lliteral_00ced4, sub_00ccb0 + 0x224
    .set .Lliteral_00ced8, sub_00ccb0 + 0x228
    .set .Lloc_00cedc, sub_00ccb0 + 0x22c
    .set .Lloc_00cee0, sub_00ccb0 + 0x230
    .set .Lloc_00cee4, sub_00ccb0 + 0x234
    .set .Lloc_00cee8, sub_00ccb0 + 0x238
    .set .Ldata_00ceec, sub_00ccb0 + 0x23c
    .set .Lloc_00cefc, sub_00ccb0 + 0x24c
    .set .Lloc_00cf00, sub_00ccb0 + 0x250
    .set .Lloc_00cf04, sub_00ccb0 + 0x254
    .set .Lloc_00cf08, sub_00ccb0 + 0x258
    .set .Ldata_00cf0c, sub_00ccb0 + 0x25c
    .set .Lloc_00cf28, sub_00ccb0 + 0x278
    .set .Lloc_00cf2c, sub_00ccb0 + 0x27c
    .set .Lloc_00cf30, sub_00ccb0 + 0x280
    .set .Lloc_00cf34, sub_00ccb0 + 0x284
    .set .Ldata_00cf38, sub_00ccb0 + 0x288
    .set .Lloc_00cf6c, sub_00ccb0 + 0x2bc
#else
    ldr r0, .Lloc_00cedc
    vldr s0, .Lliteral_00ced4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cee0
    ldr r4, .Lliteral_00ced8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd6c
    ldr r0, .Lloc_00cee0
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00cd6c
    ldr r0, .Lloc_00cee4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd44
    ldr r0, .Lloc_00cee4
    bl import_veneer_000840
    cmp r0, #0
    beq .Lloc_00cd44
    ldr r1, .Lloc_00cee8
    add r0, pc, #472  @ .Ldata_00ceec
    str r4, [r1]

@ File offset 0xcd14.
.Lloc_00cd14:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ced8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cd14
    ldr r0, .Lloc_00cee4
    bl import_veneer_000848

@ File offset 0xcd44.
.Lloc_00cd44:
    ldr r0, .Lloc_00cee8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00cefc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cee0
    bl import_veneer_000848

@ File offset 0xcd6c.
.Lloc_00cd6c:
    ldr r0, .Lloc_00cf00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce18
    ldr r0, .Lloc_00cf00
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce18
    ldr r0, .Lloc_00cf04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cdf0
    ldr r0, .Lloc_00cf04
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00cdf0
    ldr r1, .Lloc_00cf08
    add r0, pc, #332  @ .Ldata_00cf0c
    str r4, [r1]

@ File offset 0xcdc0.
.Lloc_00cdc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ced8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cdc0
    ldr r0, .Lloc_00cf04
    bl import_veneer_000848

@ File offset 0xcdf0.
.Lloc_00cdf0:
    ldr r0, .Lloc_00cf08
    ldr r1, .Lloc_00cefc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00cf28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf00
    bl import_veneer_000848

@ File offset 0xce18.
.Lloc_00ce18:
    ldr r0, .Lloc_00cf2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cecc
    ldr r0, .Lloc_00cf2c
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00cecc
    ldr r0, .Lloc_00cf30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce9c
    ldr r0, .Lloc_00cf30
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce9c
    ldr r1, .Lloc_00cf34
    add r0, pc, #204  @ .Ldata_00cf38
    str r4, [r1]

@ File offset 0xce6c.
.Lloc_00ce6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ced8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ce6c
    ldr r0, .Lloc_00cf30
    bl import_veneer_000848

@ File offset 0xce9c.
.Lloc_00ce9c:
    ldr r0, .Lloc_00cf34
    ldr r1, .Lloc_00cf28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000850
    ldr r0, .Lloc_00cf6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cf2c
    pop {r4, lr}
    b import_veneer_000848

@ File offset 0xcecc.
.Lloc_00cecc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xced4.
.Lliteral_00ced4:
    .word 0x3f32b8c3

@ File offset 0xced8.
.Lliteral_00ced8:
    .word 0x01000193

@ File offset 0xcedc.
.Lloc_00cedc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcee0.
.Lloc_00cee0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcee4.
.Lloc_00cee4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcee8.
.Lloc_00cee8:
    .fill 0x4, 1, 0x00

@ File offset 0xceec.
.Ldata_00ceec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcefc.
.Lloc_00cefc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcf00.
.Lloc_00cf00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcf04.
.Lloc_00cf04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcf08.
.Lloc_00cf08:
    .fill 0x4, 1, 0x00

@ File offset 0xcf0c.
.Ldata_00cf0c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcf28.
.Lloc_00cf28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcf2c.
.Lloc_00cf2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcf30.
.Lloc_00cf30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcf34.
.Lloc_00cf34:
    .fill 0x4, 1, 0x00

@ File offset 0xcf38.
.Ldata_00cf38:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcf6c.
.Lloc_00cf6c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcf70.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xd020.
.Lloc_00d020:
    .fill 0x4, 1, 0x00

@ File offset 0xd024.
.Lloc_00d024:
    .fill 0x4, 1, 0x00

@ File offset 0xd028.
.Lloc_00d028:
    .fill 0x4, 1, 0x00

@ File offset 0xd02c.
.Lloc_00d02c:
    .fill 0x4, 1, 0x00

@ File offset 0xd030.
.Lloc_00d030:
    .fill 0x4, 1, 0x00

@ File offset 0xd034.
.Lloc_00d034:
    .fill 0x4, 1, 0x00

@ File offset 0xd038.
.Lloc_00d038:
    .fill 0x4, 1, 0x00

@ File offset 0xd03c.
.Lloc_00d03c:
    .fill 0x4, 1, 0x00

@ File offset 0xd040.
.Lloc_00d040:
    .fill 0x4, 1, 0x00

@ File offset 0xd044.
.Lloc_00d044:
    .fill 0x4, 1, 0x00

@ File offset 0xd048.
.Lloc_00d048:
    .fill 0x4, 1, 0x00

@ File offset 0xd04c.
.Lloc_00d04c:
    .fill 0x4, 1, 0x00

@ File offset 0xd050.
.Lloc_00d050:
    .fill 0x4, 1, 0x00

@ File offset 0xd054.
.Lloc_00d054:
    .fill 0x4, 1, 0x00

@ File offset 0xd058.
text_end:
    .fill 0xfa8, 1, 0x00

@ File offset 0xe000.
rodata_start:
    .word 0x06050403, 0x0a090807, 0x00000000, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000014
    .word 0x00000015, 0x00000016, 0x00000017, 0x00000018
    .word 0x00000019, 0x0000001a, 0x0000001b, 0x0000001c
    .word 0x0000001d, 0x0000001e, 0x0000001f, 0x00000020
    .word 0x00000021, 0x00000022, 0x00000023, 0x00000024
    .fill 0x4, 1, 0x00
    .word 0x00050007, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000005, 0x00000006, 0x00000007, 0x0000000a
    .word 0x00000009, 0x00000008, 0x06050403, 0x0a090807
    .word 0x000000af, 0x00000022, 0x00000023, 0x00000024
    .word 0x00000027, 0x00000026, 0x00000025, 0x00000028
    .word 0x000000b0, 0x00000029, 0x0000002a, 0x0000002b
    .word 0x0000002e, 0x0000002d, 0x0000002c, 0x0000002f
    .word 0x000000b1, 0x00000030, 0x00000031, 0x00000032
    .word 0x00000035, 0x00000034, 0x00000033, 0x00000036
    .word 0x000000b2, 0x00000037, 0x00000038, 0x00000039
    .word 0x0000003c, 0x0000003b, 0x0000003a, 0x0000003d
    .word 0x000000b3, 0x0000003e, 0x0000003f, 0x00000040
    .word 0x00000043, 0x00000042, 0x00000041, 0x00000044
    .word 0x000000b4, 0x00000045, 0x00000046, 0x00000047
    .word 0x0000004a, 0x00000049, 0x00000048, 0x0000004b
    .word 0x000000b5, 0x0000004c, 0x0000004d, 0x0000004e
    .word 0x00000051, 0x00000050, 0x0000004f, 0x00000052
    .word 0x00000054, 0x00000053, 0x00000055, 0x00000056
    .word 0x00000065, 0x0000000c, 0x00000067, 0x00000066
    .word 0x0000006a, 0x0000006b, 0x00000078, 0x0000000d
    .word 0x0000007a, 0x00000079, 0x0000007f, 0x00000080
    .word 0x0000008b, 0x0000000e, 0x0000008d, 0x0000008c
    .word 0x00000094, 0x00000095, 0x0000009e, 0x0000000f
    .word 0x000000a0, 0x0000009f, 0x000000a9, 0x000000aa
    .word 0x000000b1, 0x00000010, 0x000000b3, 0x000000b2
    .word 0x000000be, 0x000000bf, 0x000000c4, 0x00000009
    .word 0x000000c6, 0x000000c5, 0x000000d3, 0x000000d4
    .word 0x000000d7, 0x0000000b, 0x000000d9, 0x000000d8
    .word 0x000000e8, 0x000000e9, 0x000000ea, 0x0000000a
    .fill 0x4, 1, 0x00
    .word 0x00050007, 0x00000000, 0x00000000, 0x00050006
    .fill 0x8, 1, 0x00
    .word 0x0005000f, 0x00000000, 0x00000000, 0x00050011
    .fill 0x8, 1, 0x00
    .word 0x00050011, 0x00000000, 0x00000000, 0x00050011
    .fill 0x8, 1, 0x00
    .word 0x00050011, 0x00000000, 0x00000000, 0x00050011
    .fill 0x8, 1, 0x00
    .word 0x00050011, 0x00000000, 0x00000000, 0x00050011
    .fill 0x8, 1, 0x00
    .word 0x00050011, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000006
    .word 0x00000005, 0x00000004, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000016, 0x00000017, 0x00000018, 0x0000001b
    .word 0x0000001a, 0x00000019, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001c, 0x0000001d, 0x0000001e, 0x00000021
    .word 0x00000020, 0x0000001f, 0x00000003, 0x00000000
    .fill 0x1c, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000008, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000009, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x0000000a, 0x00000000, 0x00000000, 0x00000000
    .fill 0x28, 1, 0x00
    .word 0x000000be, 0x0000005a, 0x00000058, 0x00000059
    .fill 0x10, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402, 0x00000000, 0x0000a802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000005

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402, 0x00000000
    .word 0x00002802, 0x00000000, 0x00002c02, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402, 0x00000000
    .word 0x00002802, 0x00000000, 0x00002c02

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402, 0x00000000
    .word 0x00002802, 0x00000000, 0x00002c02

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7041334e
    .word 0x694b3770, 0x616b6573, 0x72503465, 0x0045636f
    .word 0x7041334e, 0x694b3770, 0x616b6573, 0x69563465
    .word 0x31317765, 0x65707055, 0x56474272, 0x45776569
    .word 0x41334e00, 0x4b377070, 0x6b657369, 0x56346561
    .word 0x31776569, 0x776f4c33, 0x6e497265, 0x69566f66
    .word 0x00457765, 0x7041334e, 0x694b3770, 0x616b6573
    .word 0x69563465, 0x39317765, 0x65776f4c, 0x65744972
    .word 0x6c65536d, 0x56746365, 0x31776569, 0x6c655330
    .word 0x49746365, 0x456d6574, 0x41334e00, 0x4b377070
    .word 0x6b657369, 0x56346561, 0x31776569, 0x776f4c39
    .word 0x74497265, 0x65536d65, 0x7463656c, 0x77656956
    .word 0x334e0045, 0x37707041, 0x6573694b, 0x3465616b
    .word 0x77656956, 0x6f4c3132, 0x49726577, 0x566f666e
    .word 0x44776569, 0x67656c65, 0x45617461, 0x41334e00
    .word 0x4b377070, 0x6b657369, 0x56346561, 0x32776569
    .word 0x776f4c37, 0x74497265, 0x65536d65, 0x7463656c
    .word 0x77656956, 0x656c6544, 0x65746167, 0x334e0045
    .word 0x37707041, 0x6573694b, 0x3565616b, 0x6d617246
    .word 0x44323165, 0x73736572, 0x72467055, 0x45656d61
    .word 0x41334e00, 0x4b377070, 0x6b657369, 0x46356561
    .word 0x656d6172, 0x6f433731, 0x44726f6c, 0x73736572
    .word 0x72467055, 0x45656d61, 0x41334e00, 0x4b377070
    .word 0x6b657369, 0x46356561, 0x656d6172, 0x6f685339
    .word 0x61724670, 0x0045656d, 0x7041334e, 0x694b3770
    .word 0x616b6573, 0x79533665, 0x6d657473, 0x69563131
    .word 0x624f7765, 0x7463656a, 0x4e004573, 0x70704133
    .word 0x73694b37, 0x65616b65, 0x73795336, 0x316d6574
    .word 0x61724632, 0x6146656d, 0x726f7463, 0x4e004579
    .word 0x70704133, 0x73694b37, 0x65616b65, 0x73795336
    .word 0x316d6574, 0x76614832, 0x65744965, 0x73694c6d
    .word 0x74493874, 0x61446d65, 0x00456174, 0x7041334e
    .word 0x694b3770, 0x616b6573, 0x79533665, 0x6d657473
    .word 0x61483231, 0x74496576, 0x694c6d65, 0x00457473
    .word 0x7041334e, 0x694b3770, 0x616b6573, 0x79533665
    .word 0x6d657473, 0x74493231, 0x61446d65, 0x61426174
    .word 0x00456573, 0x7041334e, 0x694b3770, 0x616b6573
    .word 0x79533665, 0x6d657473, 0x68533231, 0x7449706f
    .word 0x694c6d65, 0x49387473, 0x446d6574, 0x45617461
    .word 0x41334e00, 0x4b377070, 0x6b657369, 0x53366561
    .word 0x65747379, 0x5332316d, 0x49706f68, 0x4c6d6574
    .word 0x45747369, 0x41334e00, 0x4b377070, 0x6b657369
    .word 0x53366561, 0x65747379, 0x4333316d, 0x726f6c6f
    .word 0x6d657449, 0x7473694c, 0x65744938, 0x7461446d
    .word 0x4e004561, 0x70704133, 0x73694b37, 0x65616b65
    .word 0x73795336, 0x316d6574, 0x6c6f4333, 0x7449726f
    .word 0x694c6d65, 0x00457473, 0x7041334e, 0x694b3770
    .word 0x616b6573, 0x79533665, 0x6d657473, 0x72463331
    .word 0x53656d61, 0x63746977, 0x45726568, 0x41334e00
    .word 0x4b377070, 0x6b657369, 0x53366561, 0x65747379
    .word 0x4137316d, 0x696c7070, 0x69746163, 0x79536e6f
    .word 0x6d657473, 0x334e0045, 0x37707041, 0x6573694b
    .word 0x3665616b, 0x74737953, 0x38316d65, 0x77656956
    .word 0x74737953, 0x63416d65, 0x73736563, 0x0045726f
    .word 0x7041334e, 0x694b3770, 0x616b6573, 0x79533665
    .word 0x6d657473, 0x726f5734, 0x4e00456b, 0x70704133
    .word 0x73694b37, 0x65616b65, 0x73795336, 0x376d6574
    .word 0x6c697542, 0x45726564, 0x41334e00, 0x4b377070
    .word 0x6b657369, 0x53366561, 0x65747379, 0x7449386d
    .word 0x694c6d65, 0x00457473, 0x7041334e, 0x694b3770
    .word 0x616b6573, 0x79533665, 0x6d657473, 0x65695638
    .word 0x73694c77, 0x4e004574, 0x70706133, 0x31697532
    .word 0x49495535, 0x7475706e, 0x7473694c, 0x72656e65
    .word 0x334e0045, 0x34707061, 0x6c6f6f74, 0x61503231
    .word 0x694c656e, 0x69567473, 0x4c387765, 0x65747369
    .word 0x4572656e, 0x61334e00, 0x74347070, 0x316c6f6f
    .word 0x61684336, 0x6f4d6172, 0x566c6564, 0x65776569
    .word 0x4e004572, 0x70706133, 0x6f6f7434, 0x4334326c
    .word 0x61726168, 0x65646f4d, 0x6569566c, 0x44726577
    .word 0x67656c65, 0x45657461, 0x61334e00, 0x74347070
    .word 0x386c6f6f, 0x656e6150, 0x7473694c, 0x6c614338
    .word 0x6361426c, 0x4e00456b, 0x6c666734, 0x72703432
    .word 0x3131636f, 0x65736142, 0x636f7250, 0x45737365
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x31495532
    .word 0x74654e35, 0x45707041, 0x7974706d, 0x77656956
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x79533662
    .word 0x6d657473, 0x41493432, 0x696c7070, 0x69746163
    .word 0x72466e6f, 0x46656d61, 0x6f746361, 0x00457972
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x35326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x6d617246, 0x69775365, 0x65686374, 0x4e004572
    .word 0x74654e39, 0x4c707041, 0x53366269, 0x65747379
    .word 0x4935326d, 0x6c707041, 0x74616369, 0x536e6f69
    .word 0x65747379, 0x6975426d, 0x7265646c, 0xffff0045
    .fill 0x28, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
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
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0xc, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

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
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x20, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffff58, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x44, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0xffffffd0
    .fill 0x18, 1, 0x00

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
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x30, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0xdc, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x100, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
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
    .fill 0xd98, 1, 0x00

@ File offset 0x10000.
code_range_end:
module_name:
    .asciz "Kisekae"

@ File offset 0x10008.
module_name_end:
segments:
    .word 0x000180, 0xced8, 0  @ segment 0
    .word 0x00e000, 0x126c, 1  @ segment 1
    .word 0x017000, 0x7c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x10044.
segments_end:
named_exports:
    .word 0x01005c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x1004c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x1005c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x1006f.
export_strings_end:
    .byte 0x00

@ File offset 0x10070.
import_modules:
    .word 0x012150, 0x012128, 0, 0x012128, 5  @ KisekaeData

@ File offset 0x10084.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ade0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b8e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c3e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cee0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b380 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a8ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b66c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b92c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00beac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c16c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c42c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ade4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b8e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c3e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cee4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b384 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b904 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a8b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00beb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf30 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x0
    cro_patch 0x00012301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012141, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x0
    cro_patch 0x00012181, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012241, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x0
    cro_patch 0x00012201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x0
    cro_patch 0x00012501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x0
    cro_patch 0x00012601, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012641, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x0
    cro_patch 0x00012481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0029ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a87c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00adfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b37c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b63c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b8fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c13c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c3fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c97c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cefc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a8a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a8ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00abac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b12c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b6ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b96c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00beec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c46c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c72c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c341, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e101, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f701, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f781, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f741, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f6c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010e81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00010d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00010f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00010e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00010f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00010dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00010e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00010f01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x0
    cro_patch 0x00012681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012341, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x0
    cro_patch 0x00012581, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004981, 2, 1, 0, 0, 0x0
    cro_patch 0x00005201, 2, 0, 0, 0, 0x0
    cro_patch 0x00005581, 2, 0, 0, 0, 0x0
    cro_patch 0x00005881, 2, 1, 0, 0, 0x0
    cro_patch 0x00006341, 2, 1, 0, 0, 0x0
    cro_patch 0x00006201, 2, 1, 0, 0, 0x0
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000068c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004881, 2, 0, 0, 0, 0x8
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005001, 2, 0, 0, 0, 0x8
    cro_patch 0x00005081, 2, 0, 0, 0, 0x8
    cro_patch 0x00005a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00006241, 2, 0, 0, 0, 0x8
    cro_patch 0x00006441, 2, 0, 0, 0, 0x8
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006541, 2, 0, 0, 0, 0x8
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006641, 2, 0, 0, 0, 0x8
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006741, 2, 0, 0, 0, 0x8
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006901, 2, 0, 0, 0, 0x8
    cro_patch 0x00006981, 2, 0, 0, 0, 0x8
    cro_patch 0x00006a01, 2, 1, 0, 0, 0x8
    cro_patch 0x00004901, 2, 0, 0, 0, 0x8
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00005bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00006001, 2, 0, 0, 0, 0x8
    cro_patch 0x000060c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006181, 2, 0, 0, 0, 0x8
    cro_patch 0x000062c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006381, 2, 0, 0, 0, 0x8
    cro_patch 0x00006841, 2, 1, 0, 0, 0x8
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00005101, 2, 0, 0, 0, 0x8
    cro_patch 0x00005481, 2, 0, 0, 0, 0x8
    cro_patch 0x00005781, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00a868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ade8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b8e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c3e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cee8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a888 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b388 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b648 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00be88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a8b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bbf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00beb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c6f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf34 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x11908.
import_patches_end:
named_imports:
    .word 0x01215c, 0x010084  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x01216c, 0x010090  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x01217b, 0x01009c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x01218b, 0x0100a8  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0121ac, 0x0100b4  @ __aeabi_vec_dtor (VA 0x00100f1c Thumb)
    .word 0x0121bd, 0x0100c0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0121d1, 0x0100cc  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0121e5, 0x0100d8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0121f8, 0x0100fc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0121ff, 0x010108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x012261, 0x0101bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0122d5, 0x010270  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x012358, 0x010324  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x01239e, 0x0103d8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0123f3, 0x01048c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x012451, 0x010540  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x01247c, 0x01054c  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0124a8, 0x010558  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0124ea, 0x010564  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x012517, 0x010594  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x01257c, 0x0105a0  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0125b4, 0x0105d0  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0125ef, 0x010600  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x01262b, 0x010630  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x01266e, 0x010660  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x012691, 0x01066c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0126b1, 0x01069c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0126d1, 0x0106a8  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x012744, 0x0106d8  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x012766, 0x0106e4  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x012789, 0x010714  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x0127af, 0x010720  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0127d8, 0x01072c  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x012804, 0x010738  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x01281f, 0x01075c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x012854, 0x010768  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x012871, 0x010774  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x012899, 0x010780  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x0128c3, 0x01078c  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x0128fb, 0x010798  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x012943, 0x0107a4  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x012970, 0x0107b0  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x0129bf, 0x0107bc  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x0129ed, 0x0107c8  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x012a1b, 0x0107d4  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x012a48, 0x0107e0  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x012a78, 0x0107ec  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x012aa9, 0x0107f8  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x012ada, 0x010804  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x012b0a, 0x010810  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x012b3c, 0x01081c  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x012b6e, 0x010828  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x012b9e, 0x010834  @ _ZN3App4Tool15MessageMenuView15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE (VA 0x002d1da0 ARM)
    .word 0x012bef, 0x010840  @ _ZN3App4Tool15MessageMenuView17SetMessageAutoFlgEb (VA 0x003bec88 ARM)
    .word 0x012c22, 0x01084c  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbRKNS3_7MsgDataEjjjjjj (VA 0x002ce258 ARM)
    .word 0x012c84, 0x010858  @ _ZN3app4tool15TimerIconUIView10SetIconPosERN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002f1874 ARM)
    .word 0x012d0f, 0x010864  @ _ZN3app4tool15TimerIconUIView10StartAnimeEv (VA 0x002f18ac ARM)
    .word 0x012d3b, 0x010870  @ _ZN3app4tool15TimerIconUIView12GetArcDataIdEv (VA 0x002f1910 ARM)
    .word 0x012d69, 0x01087c  @ _ZN3app4tool15TimerIconUIView13IsArcDataCompEv (VA 0x002f1918 ARM)
    .word 0x012d98, 0x010888  @ _ZN3app4tool15TimerIconUIView8EndAnimeEv (VA 0x002f1b0c ARM)
    .word 0x012dc1, 0x010894  @ _ZN3app4tool15TimerIconUIView8GetArcIdEv (VA 0x002f1b28 ARM)
    .word 0x012dea, 0x0108a0  @ _ZN3app4tool15TimerIconUIViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f1b6c ARM)
    .word 0x012e58, 0x0108ac  @ _ZN3app4tool16CharaSimpleModel10SetVisibleEb (VA 0x002f1ef8 ARM)
    .word 0x012e85, 0x0108b8  @ _ZN3app4tool16CharaSimpleModel12GetBaseModelEv (VA 0x002f203c ARM)
    .word 0x012eb4, 0x0108c4  @ _ZN3app4tool16CharaSimpleModel12PlayEyeAnimeEv (VA 0x002f2044 ARM)
    .word 0x012ee3, 0x0108d0  @ _ZN3app4tool16CharaSimpleModel14SetMotionAnimeEijb (VA 0x002f210c ARM)
    .word 0x012f16, 0x0108dc  @ _ZN3app4tool16CharaSimpleModel21GetCharaBattleCharaIdEj (VA 0x002f216c ARM)
    .word 0x012f4e, 0x0108e8  @ _ZN3app4tool16CharaSimpleModel23CheckDressUpCombinationERKN7poke_3d5model12DressUpParamE (VA 0x002f21e0 ARM)
    .word 0x012fa7, 0x0108f4  @ _ZN3app4tool16CharaSimpleModel25GetCharaBattltAnimeWaitIdEj (VA 0x002f221c ARM)
    .word 0x012fe3, 0x010900  @ _ZN3app4tool16CharaSimpleModel34GetDressUpModelResourceManagerCoreEN7poke_3d5model12DressUpParam3SexE (VA 0x004149a4 ARM)
    .word 0x013049, 0x01090c  @ _ZN3app4tool16CharaSimpleModel5SetupERNS1_11SETUP_PARAMEPN4gfl22fs16AsyncFileManagerEjPi (VA 0x002f2224 ARM)
    .word 0x0130a2, 0x010918  @ _ZN3app4tool16CharaSimpleModel6SetPosERKN4gfl24math7Vector3E (VA 0x002f23bc ARM)
    .word 0x0130df, 0x010924  @ _ZN3app4tool16CharaSimpleModel6SetRotERKN4gfl24math7Vector3E (VA 0x002f23f4 ARM)
    .word 0x01311c, 0x010930  @ _ZN3app4tool16CharaSimpleModel6UpdateEv (VA 0x002f2434 ARM)
    .word 0x013144, 0x01093c  @ _ZN3app4tool16CharaSimpleModel7IsReadyEv (VA 0x002f2b10 ARM)
    .word 0x01316d, 0x010948  @ _ZN3app4tool16CharaSimpleModel8IsDeleteEv (VA 0x002f2b4c ARM)
    .word 0x013197, 0x010954  @ _ZN3app4tool16CharaSimpleModel9StartLoadEiRKN7poke_3d5model12DressUpParamE (VA 0x002f2bd8 ARM)
    .word 0x0131e2, 0x010960  @ _ZN3app4tool16CharaSimpleModel9TerminateEv (VA 0x002f2c4c ARM)
    .word 0x01320d, 0x01096c  @ _ZN3app4tool16CharaSimpleModelC1Ev (VA 0x002f2c74 ARM)
    .word 0x013230, 0x010978  @ _ZN3app4tool16CharaSimpleModelD1Ev (VA 0x002f2de8 ARM)
    .word 0x013253, 0x010984  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x01327e, 0x010990  @ _ZN3app4tool19CommonMessageObject11HideMessageEv (VA 0x002f8b14 ARM)
    .word 0x0132af, 0x01099c  @ _ZN3app4tool19CommonMessageObject11ShowMessageERN4gfl23str6StrBufEb (VA 0x002f8b90 ARM)
    .word 0x0132f3, 0x0109a8  @ _ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj (VA 0x002f8c54 ARM)
    .word 0x013340, 0x0109b4  @ _ZN3app4tool19CommonMessageObject6UpdateEv (VA 0x002f8d9c ARM)
    .word 0x01336b, 0x0109c0  @ _ZN3app4tool19CommonMessageObject7EndFuncEv (VA 0x002f8df4 ARM)
    .word 0x013397, 0x0109cc  @ _ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002f8e34 ARM)
    .word 0x0133f0, 0x0109d8  @ _ZN3app4tool19CommonMessageObjectC1Ev (VA 0x002f8fdc ARM)
    .word 0x013416, 0x0109e4  @ _ZN3app4tool19ModelViewerSequence10UpdateFuncEv (VA 0x002f9d70 ARM)
    .word 0x013446, 0x0109f0  @ _ZN3app4tool19ModelViewerSequence5StartERKNS1_11START_PARAME (VA 0x002fa278 ARM)
    .word 0x013483, 0x0109fc  @ _ZN3app4tool19ModelViewerSequence7EndFuncEv (VA 0x002fa4a4 ARM)
    .word 0x0134af, 0x010a08  @ _ZN3app4tool19ModelViewerSequence8InitFuncEv (VA 0x002fa4b4 ARM)
    .word 0x0134dc, 0x010a14  @ _ZN3app4tool19ModelViewerSequence9NoticeCmdENS1_5CmdIdERKNS1_8CMD_DATAE (VA 0x002fa504 ARM)
    .word 0x013524, 0x010a20  @ _ZN3app4tool19ModelViewerSequenceC1Ev (VA 0x002fa82c ARM)
    .word 0x01354a, 0x010a2c  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x0135b0, 0x010a38  @ _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
    .word 0x013603, 0x010a44  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x01362a, 0x010a50  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x013651, 0x010a5c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x013694, 0x010a68  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x0136dc, 0x010a74  @ _ZN3app4tool8PaneList11InitListPutEv (VA 0x003004a0 ARM)
    .word 0x013701, 0x010a80  @ _ZN3app4tool8PaneList13MakeTouchAreaEv (VA 0x00301bc0 ARM)
    .word 0x013728, 0x010a8c  @ _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
    .word 0x013751, 0x010a98  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x01377a, 0x010aa4  @ _ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj (VA 0x0030404c ARM)
    .word 0x0137a9, 0x010ab0  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x0137c9, 0x010abc  @ _ZN3app4tool8PaneList9PutCursorEv (VA 0x00304bc4 ARM)
    .word 0x0137eb, 0x010ac8  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x013823, 0x010ad4  @ _ZN3app4util13GetPaneHelper14GetPicturePaneEj (VA 0x00306eec ARM)
    .word 0x013851, 0x010ae0  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x01387f, 0x010aec  @ _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
    .word 0x0138ae, 0x010af8  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x0138d1, 0x010b04  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x0138f4, 0x010b10  @ _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
    .word 0x01391a, 0x010b1c  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x013960, 0x010b28  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x013980, 0x010b34  @ _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
    .word 0x013a05, 0x010b40  @ _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
    .word 0x013a50, 0x010b4c  @ _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
    .word 0x013b07, 0x010b58  @ _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
    .word 0x013b61, 0x010b64  @ _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
    .word 0x013bc6, 0x010b70  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x013c1d, 0x010b7c  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x013c4a, 0x010b88  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x013c71, 0x010b94  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x013c9f, 0x010ba0  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x013cce, 0x010bac  @ _ZN3app4util23AppUtilFileControlStateC1EjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cf48 ARM)
    .word 0x013d39, 0x010bb8  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x013d7c, 0x010bc4  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x013d92, 0x010bd0  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x013db5, 0x010bdc  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x013dd9, 0x010be8  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x013dff, 0x010bf4  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x013e27, 0x010c00  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x013e50, 0x010c0c  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x013e86, 0x010c18  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x013ee4, 0x010c24  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x013f10, 0x010c30  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x013f3a, 0x010c3c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x013f66, 0x010c48  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x013fd5, 0x010c54  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufEjjjN5print14NumberDispTypeENSA_14NumberCodeTypeE (VA 0x00310e60 ARM)
    .word 0x014056, 0x010c60  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x014095, 0x010c6c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x0140d6, 0x010c78  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x014127, 0x010c84  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x01416c, 0x010c90  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0141d6, 0x010c9c  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x0141f9, 0x010ca8  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x01421c, 0x010cf0  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x01426f, 0x010cfc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0142cf, 0x010db0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x014341, 0x010e64  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0143c2, 0x010f18  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x0143e2, 0x010f24  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x014411, 0x010f30  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x01445a, 0x010f3c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x014483, 0x010f48  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0144ac, 0x010f54  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0144ce, 0x010f60  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0144fd, 0x010f6c  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x01454b, 0x010f78  @ _ZN5print7WordSet23RegisterKisekaeItemNameEjjj (VA 0x003c1e60 ARM)
    .word 0x01457a, 0x010f84  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x0145ac, 0x010f90  @ _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
    .word 0x0145c7, 0x010f9c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0145dd, 0x010fa8  @ _ZN6System7DressUp25GetDressUpArcIdListBattleEv (VA 0x003ed67c ARM)
    .word 0x01460d, 0x010fb4  @ _ZN6System7DressUp39GetDressUpParamDefaultIndispensableHeroEPN7poke_3d5model12DressUpParamE (VA 0x003ed800 ARM)
    .word 0x014669, 0x010fc0  @ _ZN6System7DressUp42GetDressUpParamDefaultIndispensableHeroineEPN7poke_3d5model12DressUpParamE (VA 0x003ed870 ARM)
    .word 0x0146c8, 0x010fcc  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x014700, 0x010fd8  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x01473e, 0x010fe4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x014757, 0x010ff0  @ _ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E (VA 0x0040d03c ARM)
    .word 0x014799, 0x010ffc  @ _ZN7poke_3d5model10BaseCamera7SetFovyEf (VA 0x0040d5c4 ARM)
    .word 0x0147c1, 0x011008  @ _ZN8Savedata17JoinFestaDataSave7SubCoinEj (VA 0x00444c90 ARM)
    .word 0x0147eb, 0x011014  @ _ZN8Savedata4Misc7SubGoldEj (VA 0x004419a4 ARM)
    .word 0x014807, 0x011020  @ _ZN8Savedata7Fashion12ClearNewFlagEji (VA 0x00442cc4 ARM)
    .word 0x01482d, 0x01102c  @ _ZN8Savedata7Fashion20GetCagoryItmeDataNumENS0_8CategoryE (VA 0x00442dac ARM)
    .word 0x014867, 0x011038  @ _ZN8Savedata7Fashion20IsChangeDressUpParamERKN7poke_3d5model12DressUpParamES5_ (VA 0x00442ddc ARM)
    .word 0x0148b6, 0x011044  @ _ZN8Savedata7Fashion3AddEji (VA 0x00443254 ARM)
    .word 0x0148d2, 0x011050  @ _ZN8Savedata7Fashion3DelEji (VA 0x0044329c ARM)
    .word 0x0148ee, 0x01105c  @ _ZN8Savedata7Fashion49ConvDressUpParamItemCategoryFromtSavedataCategoryENS0_8CategoryE (VA 0x0044334c ARM)
    .word 0x014945, 0x011068  @ _ZN8Savedata7Fashion5IsNewEji (VA 0x004433c0 ARM)
    .word 0x014963, 0x011074  @ _ZN8Savedata7Fashion7IsOwnedEji (VA 0x004433e8 ARM)
    .word 0x014983, 0x011080  @ _ZN8Savedata8MyStatus10SetDressupEN7poke_3d5model12DressUpParamE (VA 0x00443920 ARM)
    .word 0x0149c4, 0x01108c  @ _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
    .word 0x0149f1, 0x011098  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x014a33, 0x0110a4  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x014a5f, 0x0110b0  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x014a8c, 0x0110bc  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj (VA 0x00459980 ARM)
    .word 0x014aea, 0x0110c8  @ _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
    .word 0x014b21, 0x0110d4  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x014b69, 0x0110e0  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x014b9d, 0x011104  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x014bcd, 0x011128  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x014c16, 0x01114c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x014c47, 0x011170  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x014c79, 0x011194  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x014cbd, 0x0111a0  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x014ce7, 0x0111ac  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x014d4a, 0x0111b8  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x014d85, 0x0111c4  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x014db4, 0x0111d0  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x014de2, 0x0111dc  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x014e14, 0x0111e8  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x014e5f, 0x0111f4  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x014eb3, 0x01120c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x014ee8, 0x011218  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x014f1d, 0x011224  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x014f53, 0x011230  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x014f89, 0x01123c  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x014fbf, 0x011248  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x014ff5, 0x011254  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x015025, 0x011260  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x015055, 0x01126c  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x0150f9, 0x01129c  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x01513a, 0x0112a8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x0151cd, 0x0112b4  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x0151fe, 0x0112c0  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x015239, 0x0112cc  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x015269, 0x0112d8  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x01529c, 0x0112e4  @ _ZN9PokeDiary3SetE4PDIDttt (VA 0x0047431c ARM)
    .word 0x0152b7, 0x0112f0  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x0152d7, 0x0112fc  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x015302, 0x011308  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x015330, 0x011344  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x015351, 0x011350  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x015375, 0x01135c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x015394, 0x011380  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0153b3, 0x0113b0  @ _ZNK3app4tool12PaneListView15GetUpdateResultEv (VA 0x0048d758 ARM)
    .word 0x0153e2, 0x0113bc  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x01540d, 0x0113c8  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x015434, 0x0113d4  @ _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
    .word 0x015458, 0x0113e0  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x015488, 0x0113ec  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0154bb, 0x0113f8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x0154df, 0x011404  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x01552c, 0x011410  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x01554a, 0x01141c  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x01557a, 0x011428  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0155ab, 0x011434  @ _ZNK7poke_3d5model31DressUpModelResourceManagerCore19GetDressUpItemIndexENS0_12DressUpParam12ItemCategoryEjj (VA 0x004a4f90 ARM)
    .word 0x015618, 0x011440  @ _ZNK7poke_3d5model31DressUpModelResourceManagerCore20GetDressUpColorIndexENS0_12DressUpParam12ItemCategoryEi (VA 0x004a510c ARM)
    .word 0x015685, 0x01144c  @ _ZNK7poke_3d5model31DressUpModelResourceManagerCore20GetDressUpPartsIndexENS0_12DressUpParam12ItemCategoryEi (VA 0x004a51d8 ARM)
    .word 0x0156f2, 0x011458  @ _ZNK7poke_3d5model31DressUpModelResourceManagerCore26IsDressUpPartsColorEnabledENS0_12DressUpParam12ItemCategoryEjj (VA 0x004a5420 ARM)
    .word 0x015766, 0x011464  @ _ZNK8Savedata10ConfigSave15GetTalkingSpeedEv (VA 0x004a6c1c ARM)
    .word 0x015793, 0x011470  @ _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
    .word 0x0157be, 0x01147c  @ _ZNK8Savedata4Misc7GetGoldEv (VA 0x004a7d14 ARM)
    .word 0x0157db, 0x011488  @ _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
    .word 0x015800, 0x011494  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x015820, 0x0114a0  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x015852, 0x0114ac  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x015872, 0x0114b8  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x01588a, 0x0114c4  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x0158b3, 0x0114e8  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x0158e0, 0x0114f4  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x01590f, 0x011500  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x01593f, 0x011530  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x015965, 0x011608  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x01598e, 0x0116b0  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0159b8, 0x0116ec  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0159fc, 0x0117a0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x015a4f, 0x011854  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x12128.
named_imports_end:
anonymous_imports:
    .word 0x000280, 0x010cb4  @ KisekaeData anonymous export (segment 0+0x28)
    .word 0x0035c0, 0x010cc0  @ KisekaeData anonymous export (segment 0+0x35c)
    .word 0x003980, 0x010ccc  @ KisekaeData anonymous export (segment 0+0x398)
    .word 0x003e00, 0x010cd8  @ KisekaeData anonymous export (segment 0+0x3e0)
    .word 0x004500, 0x010ce4  @ KisekaeData anonymous export (segment 0+0x450)

@ File offset 0x12150.
anonymous_imports_end:
import_strings:
    .asciz "KisekaeData"
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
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
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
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
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDE"
    .asciz "_ZN3App4Tool15MessageMenuView17SetMessageAutoFlgEb"
    .asciz "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbRKNS3_7MsgDataEjjjjjj"
    .asciz "_ZN3app4tool15TimerIconUIView10SetIconPosERN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4tool15TimerIconUIView10StartAnimeEv"
    .asciz "_ZN3app4tool15TimerIconUIView12GetArcDataIdEv"
    .asciz "_ZN3app4tool15TimerIconUIView13IsArcDataCompEv"
    .asciz "_ZN3app4tool15TimerIconUIView8EndAnimeEv"
    .asciz "_ZN3app4tool15TimerIconUIView8GetArcIdEv"
    .asciz "_ZN3app4tool15TimerIconUIViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool16CharaSimpleModel10SetVisibleEb"
    .asciz "_ZN3app4tool16CharaSimpleModel12GetBaseModelEv"
    .asciz "_ZN3app4tool16CharaSimpleModel12PlayEyeAnimeEv"
    .asciz "_ZN3app4tool16CharaSimpleModel14SetMotionAnimeEijb"
    .asciz "_ZN3app4tool16CharaSimpleModel21GetCharaBattleCharaIdEj"
    .asciz "_ZN3app4tool16CharaSimpleModel23CheckDressUpCombinationERKN7poke_3d5model12DressUpParamE"
    .asciz "_ZN3app4tool16CharaSimpleModel25GetCharaBattltAnimeWaitIdEj"
    .asciz "_ZN3app4tool16CharaSimpleModel34GetDressUpModelResourceManagerCoreEN7poke_3d5model12DressUpParam3SexE"
    .asciz "_ZN3app4tool16CharaSimpleModel5SetupERNS1_11SETUP_PARAMEPN4gfl22fs16AsyncFileManagerEjPi"
    .asciz "_ZN3app4tool16CharaSimpleModel6SetPosERKN4gfl24math7Vector3E"
    .asciz "_ZN3app4tool16CharaSimpleModel6SetRotERKN4gfl24math7Vector3E"
    .asciz "_ZN3app4tool16CharaSimpleModel6UpdateEv"
    .asciz "_ZN3app4tool16CharaSimpleModel7IsReadyEv"
    .asciz "_ZN3app4tool16CharaSimpleModel8IsDeleteEv"
    .asciz "_ZN3app4tool16CharaSimpleModel9StartLoadEiRKN7poke_3d5model12DressUpParamE"
    .asciz "_ZN3app4tool16CharaSimpleModel9TerminateEv"
    .asciz "_ZN3app4tool16CharaSimpleModelC1Ev"
    .asciz "_ZN3app4tool16CharaSimpleModelD1Ev"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool19CommonMessageObject11HideMessageEv"
    .asciz "_ZN3app4tool19CommonMessageObject11ShowMessageERN4gfl23str6StrBufEb"
    .asciz "_ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4tool19CommonMessageObject6UpdateEv"
    .asciz "_ZN3app4tool19CommonMessageObject7EndFuncEv"
    .asciz "_ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool19CommonMessageObjectC1Ev"
    .asciz "_ZN3app4tool19ModelViewerSequence10UpdateFuncEv"
    .asciz "_ZN3app4tool19ModelViewerSequence5StartERKNS1_11START_PARAME"
    .asciz "_ZN3app4tool19ModelViewerSequence7EndFuncEv"
    .asciz "_ZN3app4tool19ModelViewerSequence8InitFuncEv"
    .asciz "_ZN3app4tool19ModelViewerSequence9NoticeCmdENS1_5CmdIdERKNS1_8CMD_DATAE"
    .asciz "_ZN3app4tool19ModelViewerSequenceC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3app4tool8PaneList11InitListPutEv"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEv"
    .asciz "_ZN3app4tool8PaneList15GetPosPaneIndexEi"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9PutCursorEv"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4util13GetPaneHelper14GetPicturePaneEj"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper15GetBoundingPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelper7GetPaneEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util23AppUtilFileControlState5IsEndEv"
    .asciz "_ZN3app4util23AppUtilFileControlState6UpdateEv"
    .asciz "_ZN3app4util23AppUtilFileControlStateC1EjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufEjjjN5print14NumberDispTypeENSA_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9BindAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet23RegisterKisekaeItemNameEjjj"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5Sound12IsSEFinishedEji"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6System7DressUp25GetDressUpArcIdListBattleEv"
    .asciz "_ZN6System7DressUp39GetDressUpParamDefaultIndispensableHeroEPN7poke_3d5model12DressUpParamE"
    .asciz "_ZN6System7DressUp42GetDressUpParamDefaultIndispensableHeroineEPN7poke_3d5model12DressUpParamE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model10BaseCamera7SetFovyEf"
    .asciz "_ZN8Savedata17JoinFestaDataSave7SubCoinEj"
    .asciz "_ZN8Savedata4Misc7SubGoldEj"
    .asciz "_ZN8Savedata7Fashion12ClearNewFlagEji"
    .asciz "_ZN8Savedata7Fashion20GetCagoryItmeDataNumENS0_8CategoryE"
    .asciz "_ZN8Savedata7Fashion20IsChangeDressUpParamERKN7poke_3d5model12DressUpParamES5_"
    .asciz "_ZN8Savedata7Fashion3AddEji"
    .asciz "_ZN8Savedata7Fashion3DelEji"
    .asciz "_ZN8Savedata7Fashion49ConvDressUpParamItemCategoryFromtSavedataCategoryENS0_8CategoryE"
    .asciz "_ZN8Savedata7Fashion5IsNewEji"
    .asciz "_ZN8Savedata7Fashion7IsOwnedEji"
    .asciz "_ZN8Savedata8MyStatus10SetDressupEN7poke_3d5model12DressUpParamE"
    .asciz "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9PokeDiary3SetE4PDIDttt"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool12PaneListView15GetUpdateResultEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui12VectorDevice6IsHoldEj"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model31DressUpModelResourceManagerCore19GetDressUpItemIndexENS0_12DressUpParam12ItemCategoryEjj"
    .asciz "_ZNK7poke_3d5model31DressUpModelResourceManagerCore20GetDressUpColorIndexENS0_12DressUpParam12ItemCategoryEi"
    .asciz "_ZNK7poke_3d5model31DressUpModelResourceManagerCore20GetDressUpPartsIndexENS0_12DressUpParam12ItemCategoryEi"
    .asciz "_ZNK7poke_3d5model31DressUpModelResourceManagerCore26IsDressUpPartsColorEnabledENS0_12DressUpParam12ItemCategoryEjj"
    .asciz "_ZNK8Savedata10ConfigSave15GetTalkingSpeedEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave7GetCoinEv"
    .asciz "_ZNK8Savedata4Misc7GetGoldEv"
    .asciz "_ZNK8Savedata8MyStatus10GetDressupEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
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

@ File offset 0x15aab.
import_strings_end:
    .byte 0x00

@ File offset 0x15aac.
internal_patches:
    cro_patch ((.Lloc_001294 - text_start) << 4), 2, 1, 0, 0, 0x70
    cro_patch ((.Lloc_001ac4 - text_start) << 4), 2, 1, 0, 0, 0x9c
    cro_patch ((.Lloc_00299c - text_start) << 4), 2, 1, 0, 0, 0xa4
    cro_patch ((.Lloc_0029a0 - text_start) << 4), 2, 1, 0, 0, 0x184
    cro_patch ((.Lloc_0029a4 - text_start) << 4), 2, 1, 0, 0, 0x244
    cro_patch ((.Lloc_0029a8 - text_start) << 4), 2, 1, 0, 0, 0x2c8
    cro_patch ((.Lloc_0029b0 - text_start) << 4), 2, 1, 0, 0, 0x9c
    cro_patch ((.Lloc_006e7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00927c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00a85c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00ab1c - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00addc - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00b09c - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00b35c - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00b61c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00b8dc - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00bb9c - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00be5c - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00c11c - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00c3dc - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00c69c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00c95c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00cc1c - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_00cedc - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00d028 - text_start) << 4), 2, 0, 0, 0, 0xa4b0
    cro_patch ((.Lloc_00d044 - text_start) << 4), 2, 0, 0, 0, 0xa770
    cro_patch ((.Lloc_00d030 - text_start) << 4), 2, 0, 0, 0, 0xaa30
    cro_patch ((.Lloc_00d038 - text_start) << 4), 2, 0, 0, 0, 0xacf0
    cro_patch ((.Lloc_00d048 - text_start) << 4), 2, 0, 0, 0, 0xafb0
    cro_patch ((.Lloc_00d024 - text_start) << 4), 2, 0, 0, 0, 0xb270
    cro_patch ((.Lloc_00d054 - text_start) << 4), 2, 0, 0, 0, 0xb530
    cro_patch ((.Lloc_00d03c - text_start) << 4), 2, 0, 0, 0, 0xb7f0
    cro_patch ((.Lloc_00d020 - text_start) << 4), 2, 0, 0, 0, 0xbab0
    cro_patch ((.Lloc_00d034 - text_start) << 4), 2, 0, 0, 0, 0xbd70
    cro_patch ((.Lloc_00d04c - text_start) << 4), 2, 0, 0, 0, 0xc030
    cro_patch ((.Lloc_00d02c - text_start) << 4), 2, 0, 0, 0, 0xc2f0
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xc5b0
    cro_patch ((.Lloc_00d040 - text_start) << 4), 2, 0, 0, 0, 0xc870
    cro_patch ((.Lloc_00d050 - text_start) << 4), 2, 0, 0, 0, 0xcb30
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xce18
    cro_patch 0x000ce080, 2, 0, 0, 0, 0xce20
    cro_patch 0x000ce0c0, 2, 0, 0, 0, 0xce28
    cro_patch 0x000ce100, 2, 0, 0, 0, 0xce34
    cro_patch 0x000ce140, 2, 0, 0, 0, 0xce44
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x92d8
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x92d8
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0x92e0
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x92e0
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x92e8
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x92e8
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x92f0
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x92f0
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x92f4
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x92f4
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x92f8
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x92f8
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x92f8
    cro_patch 0x00012381, 2, 0, 0, 0, 0x92f8
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x92fc
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x92fc
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x92fc
    cro_patch 0x00012401, 2, 0, 0, 0, 0x92fc
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x9300
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x9300
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x9300
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x9300
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x9304
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0x9304
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x9304
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x9304
    cro_patch 0x0000c701, 2, 0, 0, 0, 0x9308
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x9308
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x9308
    cro_patch 0x00012441, 2, 0, 0, 0, 0x9308
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x930c
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x9310
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x9310
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x9310
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x9310
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x988c
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x9928
    cro_patch ((.Lloc_0090cc - text_start) << 4), 2, 0, 0, 0, 0x99bc
    cro_patch ((.Lloc_009bc0 - text_start) << 4), 2, 0, 0, 0, 0x9a44
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x6d8
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x6f8
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x708
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x770
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x784
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x87c
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x8b4
    cro_patch 0x0000c781, 2, 0, 0, 0, 0xa04
    cro_patch 0x0000c581, 2, 0, 0, 0, 0xd5c
    cro_patch 0x0000c541, 2, 0, 0, 0, 0xd6c
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0xd70
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0xe4c
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0xe7c
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0xeb4
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x1118
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x1168
    cro_patch ((.Lloc_002994 - text_start) << 4), 2, 0, 0, 0, 0x143c
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x14bc
    cro_patch ((.Lloc_002adc - text_start) << 4), 2, 0, 0, 0, 0x14c0
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x14c0
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x14cc
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x1988
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x19b0
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x19b4
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x1ae8
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x1b68
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x1b74
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x1c7c
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x1cc0
    cro_patch 0x0000d541, 2, 0, 0, 0, 0x2834
    cro_patch 0x0000d501, 2, 0, 0, 0, 0x2844
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x2960
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0x2960
    cro_patch 0x0000fe41, 2, 0, 0, 0, 0x2968
    cro_patch 0x0000fe01, 2, 0, 0, 0, 0x296c
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x2974
    cro_patch 0x0000fdc1, 2, 0, 0, 0, 0x2974
    cro_patch 0x0000e341, 2, 0, 0, 0, 0x2978
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x29e0
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x2a90
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x2f24
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x60d0
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x5eb4
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x2f2c
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x2f3c
    cro_patch 0x0000e541, 2, 0, 0, 0, 0x5e0c
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x2f88
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x3008
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x30a4
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x3108
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x3120
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x33d8
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x33e8
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x33ec
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x3444
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x34ec
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x3bf8
    cro_patch 0x0000f081, 2, 0, 0, 0, 0x3c00
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x3c38
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x3c84
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x3d3c
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x3d40
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x3d48
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x3d60
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x4018
    cro_patch 0x0000ec01, 2, 0, 0, 0, 0x4028
    cro_patch 0x0000f941, 2, 0, 0, 0, 0x402c
    cro_patch 0x0000f981, 2, 0, 0, 0, 0x4084
    cro_patch 0x0000f9c1, 2, 0, 0, 0, 0x412c
    cro_patch 0x0000fa81, 2, 0, 0, 0, 0x440c
    cro_patch 0x0000fac1, 2, 0, 0, 0, 0x4414
    cro_patch 0x0000fb41, 2, 0, 0, 0, 0x444c
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x4498
    cro_patch 0x0000f901, 2, 0, 0, 0, 0x4550
    cro_patch 0x0000f8c1, 2, 0, 0, 0, 0x4590
    cro_patch 0x0000f681, 2, 0, 0, 0, 0x4850
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x4860
    cro_patch 0x00010041, 2, 0, 0, 0, 0x74a0
    cro_patch 0x00010001, 2, 0, 0, 0, 0x751c
    cro_patch 0x00010101, 2, 0, 0, 0, 0x7590
    cro_patch 0x00010481, 2, 0, 0, 0, 0x7640
    cro_patch 0x00010241, 2, 0, 0, 0, 0x764c
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x7684
    cro_patch ((.Lloc_007ae0 - text_start) << 4), 2, 0, 0, 0, 0x768c
    cro_patch 0x00010401, 2, 0, 0, 0, 0x7968
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x796c
    cro_patch 0x000101c1, 2, 0, 0, 0, 0x7970
    cro_patch 0x00010541, 2, 0, 0, 0, 0x7970
    cro_patch 0x00010201, 2, 0, 0, 0, 0x79a4
    cro_patch 0x00010581, 2, 0, 0, 0, 0x79a4
    cro_patch 0x00010301, 2, 0, 0, 0, 0x79ac
    cro_patch 0x000105c1, 2, 0, 0, 0, 0x79c0
    cro_patch 0x00010941, 2, 0, 0, 0, 0x79c0
    cro_patch 0x00010281, 2, 0, 0, 0, 0x79f0
    cro_patch 0x00010601, 2, 0, 0, 0, 0x79f0
    cro_patch 0x00010641, 2, 0, 0, 0, 0x7a20
    cro_patch 0x000109c1, 2, 0, 0, 0, 0x7a20
    cro_patch 0x00010681, 2, 0, 0, 0, 0x7a28
    cro_patch ((.Lloc_007ed0 - text_start) << 4), 2, 0, 0, 0, 0x7a30
    cro_patch 0x00010781, 2, 0, 0, 0, 0x7d58
    cro_patch 0x00010741, 2, 0, 0, 0, 0x7d5c
    cro_patch 0x00010b41, 2, 0, 0, 0, 0x4ba4
    cro_patch 0x000108c1, 2, 0, 0, 0, 0x7d60
    cro_patch 0x00010901, 2, 0, 0, 0, 0x7eac
    cro_patch 0x00010a01, 2, 0, 0, 0, 0x7ec4
    cro_patch 0x00010981, 2, 0, 0, 0, 0x7ecc
    cro_patch ((.Lloc_008210 - text_start) << 4), 2, 0, 0, 0, 0x7ed4
    cro_patch ((.Lloc_00839c - text_start) << 4), 2, 0, 0, 0, 0x7ed4
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x8220
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0x8224
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x8228
    cro_patch 0x00011041, 2, 0, 0, 0, 0x8230
    cro_patch 0x00011241, 2, 0, 0, 0, 0x8400
    cro_patch 0x000111c1, 2, 0, 0, 0, 0x9314
    cro_patch 0x00011141, 2, 0, 0, 0, 0x8428
    cro_patch 0x00011181, 2, 0, 0, 0, 0x843c
    cro_patch 0x00011001, 2, 0, 0, 0, 0x844c
    cro_patch 0x00010fc1, 2, 0, 0, 0, 0x84c4
    cro_patch 0x00011081, 2, 0, 0, 0, 0x85d0
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x864c
    cro_patch 0x00011341, 2, 0, 0, 0, 0x8720
    cro_patch 0x00011201, 2, 0, 0, 0, 0x9500
    cro_patch 0x00010d41, 2, 0, 0, 0, 0x8860
    cro_patch 0x00010d01, 2, 0, 0, 0, 0x8870
    cro_patch 0x00011441, 2, 0, 0, 0, 0x89b8
    cro_patch 0x00011401, 2, 0, 0, 0, 0x89bc
    cro_patch 0x00011541, 2, 0, 0, 0, 0x8cc0
    cro_patch 0x00011501, 2, 0, 0, 0, 0x8d64
    cro_patch 0x00011741, 2, 0, 0, 0, 0x8e00
    cro_patch 0x00011801, 2, 0, 0, 0, 0x8e08
    cro_patch 0x00011881, 2, 0, 0, 0, 0x8e10
    cro_patch 0x00011781, 2, 0, 0, 0, 0x8e18
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x8e74
    cro_patch 0x00011641, 2, 0, 0, 0, 0x8e7c
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x8eb0
    cro_patch 0x00011601, 2, 0, 0, 0, 0x8ec0
    cro_patch 0x00011681, 2, 0, 0, 0, 0x8eb8
    cro_patch 0x00011701, 2, 0, 0, 0, 0x8ef0
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x8f8c
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x8f90
    cro_patch 0x00010801, 2, 0, 0, 0, 0x9100
    cro_patch 0x00010b81, 2, 0, 0, 0, 0x9100
    cro_patch 0x00011c41, 2, 0, 0, 0, 0x9100
    cro_patch 0x00010441, 2, 0, 0, 0, 0x9108
    cro_patch 0x000107c1, 2, 0, 0, 0, 0x9108
    cro_patch 0x00011c01, 2, 0, 0, 0, 0x9108
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0x910c
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x9110
    cro_patch 0x00011d41, 2, 0, 0, 0, 0x91e8
    cro_patch 0x00011d01, 2, 0, 0, 0, 0x9264
    cro_patch 0x00012001, 2, 0, 0, 0, 0x9a74
    cro_patch 0x00012041, 2, 0, 0, 0, 0x9a78
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x9a7c
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x9ab4
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x9ae8
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x9ae8
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0x9ae8
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x9af0
    cro_patch 0x000122c1, 2, 0, 0, 0, 0x9af4
    cro_patch 0x00012281, 2, 0, 0, 0, 0x9b04
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x9b08
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x9b08
    cro_patch 0x0000fa01, 2, 0, 0, 0, 0x9b08
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x9b0c
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x9b0c
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0x9b0c
    cro_patch 0x0000e241, 2, 0, 0, 0, 0x9b10
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x9b10
    cro_patch 0x0000f841, 2, 0, 0, 0, 0x9b10
    cro_patch 0x0000e201, 2, 0, 0, 0, 0x9b14
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x9b14
    cro_patch 0x0000f801, 2, 0, 0, 0, 0x9b14
    cro_patch 0x00011101, 2, 0, 0, 0, 0x9b18
    cro_patch 0x000112c1, 2, 0, 0, 0, 0x9b1c
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x9b24
    cro_patch 0x00011281, 2, 0, 0, 0, 0x9b28
    cro_patch 0x00011301, 2, 0, 0, 0, 0x9b2c
    cro_patch 0x00011941, 2, 0, 0, 0, 0x9b30
    cro_patch 0x00011841, 2, 0, 0, 0, 0x9b38
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x9b5c
    cro_patch 0x00011981, 2, 0, 0, 0, 0x9b64
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x9b6c
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x9b74
    cro_patch 0x000116c1, 2, 0, 0, 0, 0x9b7c
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x9b84
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x9ba0
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x9bf0
    cro_patch 0x00011901, 2, 0, 0, 0, 0x9bf8
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x9c00
    cro_patch 0x0000d101, 2, 0, 0, 0, 0x9c94
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0x9cc8
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x9ccc
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x9e00
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x9e80
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x1b6c
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x14c4
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x9e84
    cro_patch 0x0000e7c1, 2, 0, 0, 0, 0x9eb0
    cro_patch 0x0000e781, 2, 0, 0, 0, 0x9eb8
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x9ecc
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x9ed4
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x9edc
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x9ef0
    cro_patch 0x0000fc81, 2, 0, 0, 0, 0x9ef8
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x9f00
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x9f14
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x9f1c
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x9f2c
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x9f78
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x9fb8
    cro_patch 0x0000e941, 2, 0, 0, 0, 0xa034
    cro_patch 0x0000e901, 2, 0, 0, 0, 0xa0cc
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0xa130
    cro_patch 0x0000f3c1, 2, 0, 0, 0, 0xa17c
    cro_patch 0x0000f481, 2, 0, 0, 0, 0xa234
    cro_patch 0x0000f441, 2, 0, 0, 0, 0xa238
    cro_patch 0x0000fe81, 2, 0, 0, 0, 0xa240
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0xa28c
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0xa344
    cro_patch 0x0000f581, 2, 0, 0, 0, 0xa390
    cro_patch 0x0000ff41, 2, 0, 0, 0, 0xa3c8
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0xa400
    cro_patch 0x00004c01, 2, 1, 0, 0, 0x654
    cro_patch 0x00004f81, 2, 1, 0, 0, 0x654
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x65c
    cro_patch 0x00005281, 2, 1, 0, 0, 0x488
    cro_patch 0x00005601, 2, 1, 0, 0, 0x488
    cro_patch 0x00005901, 2, 1, 0, 0, 0x488
    cro_patch 0x00011dc1, 2, 1, 0, 0, 0x664
    cro_patch 0x00005401, 2, 1, 0, 0, 0x66c
    cro_patch 0x00005701, 2, 1, 0, 0, 0x66c
    cro_patch 0x00005a01, 2, 1, 0, 0, 0x66c
    cro_patch 0x00004e81, 2, 1, 0, 0, 0x674
    cro_patch 0x0000c0c1, 2, 1, 0, 0, 0x490
    cro_patch 0x0000c3c1, 2, 1, 0, 0, 0x49c
    cro_patch 0x0000c9c1, 2, 1, 0, 0, 0x4a8
    cro_patch 0x0000d041, 2, 1, 0, 0, 0x4a8
    cro_patch 0x0000d281, 2, 1, 0, 0, 0x4c8
    cro_patch 0x0000d381, 2, 1, 0, 0, 0x4d0
    cro_patch 0x0000db41, 2, 1, 0, 0, 0x4d0
    cro_patch 0x0000dcc1, 2, 1, 0, 0, 0x4d0
    cro_patch 0x0000ddc1, 2, 1, 0, 0, 0x4d0
    cro_patch 0x00005381, 2, 1, 0, 0, 0x500
    cro_patch 0x00005301, 2, 1, 0, 0, 0x508
    cro_patch 0x00005681, 2, 1, 0, 0, 0x508
    cro_patch 0x00005981, 2, 1, 0, 0, 0x508
    cro_patch 0x0000e001, 2, 1, 0, 0, 0x510
    cro_patch 0x0000e701, 2, 1, 0, 0, 0x510
    cro_patch 0x0000e841, 2, 1, 0, 0, 0x510
    cro_patch 0x0000ea41, 2, 1, 0, 0, 0x510
    cro_patch 0x0000eb01, 2, 1, 0, 0, 0x510
    cro_patch 0x0000ebc1, 2, 1, 0, 0, 0x548
    cro_patch 0x0000f201, 2, 1, 0, 0, 0x548
    cro_patch 0x0000f341, 2, 1, 0, 0, 0x548
    cro_patch 0x0000f541, 2, 1, 0, 0, 0x548
    cro_patch 0x0000f601, 2, 1, 0, 0, 0x578
    cro_patch 0x0000fbc1, 2, 1, 0, 0, 0x578
    cro_patch 0x0000fd01, 2, 1, 0, 0, 0x578
    cro_patch 0x0000ff01, 2, 1, 0, 0, 0x578
    cro_patch 0x0000ffc1, 2, 1, 0, 0, 0x5a8
    cro_patch 0x000100c1, 2, 1, 0, 0, 0x5b0
    cro_patch 0x00010181, 2, 1, 0, 0, 0x5bc
    cro_patch 0x00010381, 2, 1, 0, 0, 0x5c8
    cro_patch 0x00005c41, 2, 1, 0, 0, 0x5d4
    cro_patch 0x00005e41, 2, 1, 0, 0, 0x5d4
    cro_patch 0x00005fc1, 2, 1, 0, 0, 0x5d4
    cro_patch 0x00010501, 2, 1, 0, 0, 0x5dc
    cro_patch 0x00010701, 2, 1, 0, 0, 0x5e8
    cro_patch 0x00010881, 2, 1, 0, 0, 0x5f4
    cro_patch 0x00010a81, 2, 1, 0, 0, 0x600
    cro_patch 0x00010c01, 2, 1, 0, 0, 0x60c
    cro_patch 0x00010cc1, 2, 1, 0, 0, 0x618
    cro_patch 0x000113c1, 2, 1, 0, 0, 0x624
    cro_patch 0x000114c1, 2, 1, 0, 0, 0x62c
    cro_patch 0x000115c1, 2, 1, 0, 0, 0x638
    cro_patch 0x00005d01, 2, 1, 0, 0, 0x644
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x644
    cro_patch 0x00006081, 2, 1, 0, 0, 0x644
    cro_patch 0x00011b41, 2, 1, 0, 0, 0x644
    cro_patch 0x00011cc1, 2, 1, 0, 0, 0x64c
    cro_patch 0x00011ec1, 2, 1, 0, 0, 0x67c
    cro_patch 0x00012101, 2, 1, 0, 0, 0x684
    cro_patch 0x00005b81, 2, 1, 0, 0, 0x690
    cro_patch 0x00006141, 2, 1, 0, 0, 0x698
    cro_patch 0x00006401, 2, 1, 0, 0, 0x6a0
    cro_patch 0x00006581, 2, 1, 0, 0, 0xa9f
    cro_patch 0x00006601, 2, 1, 0, 0, 0xaba
    cro_patch 0x000048c1, 2, 1, 0, 0, 0x6a8
    cro_patch 0x00006681, 2, 1, 0, 0, 0xadd
    cro_patch 0x00006701, 2, 1, 0, 0, 0xafb
    cro_patch 0x00006781, 2, 1, 0, 0, 0xb21
    cro_patch 0x00004941, 2, 1, 0, 0, 0x6d4
    cro_patch 0x00004a01, 2, 1, 0, 0, 0x6e8
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x709
    cro_patch 0x00004cc1, 2, 1, 0, 0, 0x72c
    cro_patch 0x00004d41, 2, 1, 0, 0, 0x761
    cro_patch 0x00005041, 2, 1, 0, 0, 0x78a
    cro_patch 0x000050c1, 2, 1, 0, 0, 0x7b5
    cro_patch 0x00005141, 2, 1, 0, 0, 0x7e6
    cro_patch 0x000054c1, 2, 1, 0, 0, 0x809
    cro_patch 0x000057c1, 2, 1, 0, 0, 0x831
    cro_patch 0x00005ac1, 2, 1, 0, 0, 0x850
    cro_patch 0x00005b41, 2, 1, 0, 0, 0x873
    cro_patch 0x00005c01, 2, 1, 0, 0, 0x897
    cro_patch 0x00005cc1, 2, 1, 0, 0, 0x8c4
    cro_patch 0x00005d81, 2, 1, 0, 0, 0x8e8
    cro_patch 0x00005e01, 2, 1, 0, 0, 0x90c
    cro_patch 0x00005ec1, 2, 1, 0, 0, 0x939
    cro_patch 0x00005f81, 2, 1, 0, 0, 0x95d
    cro_patch 0x00006041, 2, 1, 0, 0, 0x98b
    cro_patch 0x00006101, 2, 1, 0, 0, 0x9b0
    cro_patch 0x000061c1, 2, 1, 0, 0, 0x9d5
    cro_patch 0x00006281, 2, 1, 0, 0, 0x9fe
    cro_patch 0x00006301, 2, 1, 0, 0, 0xa28
    cro_patch 0x000063c1, 2, 1, 0, 0, 0xa43
    cro_patch 0x00006481, 2, 1, 0, 0, 0xa61
    cro_patch 0x00006501, 2, 1, 0, 0, 0xa80
    cro_patch 0x00006801, 2, 1, 0, 0, 0xb3f
    cro_patch 0x00006881, 2, 1, 0, 0, 0xb59
    cro_patch 0x00006941, 2, 1, 0, 0, 0xb7a
    cro_patch 0x000069c1, 2, 1, 0, 0, 0xba8
    cro_patch 0x00006a41, 2, 1, 0, 0, 0xbd7
    cro_patch ((.Lloc_009a00 - text_start) << 4), 2, 1, 0, 0, 0x11e0
    cro_patch ((.Lloc_009aa4 - text_start) << 4), 2, 1, 0, 0, 0x11e0
    cro_patch ((.Lloc_009b38 - text_start) << 4), 2, 1, 0, 0, 0x11e0
    cro_patch ((.Lloc_0009f8 - text_start) << 4), 2, 1, 0, 0, 0xc10
    cro_patch ((.Lloc_000ed4 - text_start) << 4), 2, 1, 0, 0, 0xc40
    cro_patch ((.Lloc_001290 - text_start) << 4), 2, 1, 0, 0, 0xca0
    cro_patch ((.Lloc_0012e4 - text_start) << 4), 2, 1, 0, 0, 0xca0
    cro_patch ((.Lloc_00132c - text_start) << 4), 2, 1, 0, 0, 0xca0
    cro_patch ((.Lloc_001634 - text_start) << 4), 2, 1, 0, 0, 0xd2c
    cro_patch ((.Lloc_002990 - text_start) << 4), 2, 1, 0, 0, 0xd3c
    cro_patch ((.Lloc_002ad8 - text_start) << 4), 2, 1, 0, 0, 0xd3c
    cro_patch ((.Lloc_003554 - text_start) << 4), 2, 1, 0, 0, 0xe04
    cro_patch ((.Lloc_004194 - text_start) << 4), 2, 1, 0, 0, 0xec0
    cro_patch ((.Lloc_0049cc - text_start) << 4), 2, 1, 0, 0, 0xf64
    cro_patch ((.Lloc_00761c - text_start) << 4), 2, 1, 0, 0, 0x1000
    cro_patch ((.Lloc_007698 - text_start) << 4), 2, 1, 0, 0, 0x1000
    cro_patch ((.Lloc_00770c - text_start) << 4), 2, 1, 0, 0, 0x1000
    cro_patch ((.Lloc_0077bc - text_start) << 4), 2, 1, 0, 0, 0x1010
    cro_patch ((.Lloc_007840 - text_start) << 4), 2, 1, 0, 0, 0x101c
    cro_patch ((.Lloc_007adc - text_start) << 4), 2, 1, 0, 0, 0x103c
    cro_patch ((.Lloc_007be4 - text_start) << 4), 2, 1, 0, 0, 0x1054
    cro_patch ((.Lloc_007ecc - text_start) << 4), 2, 1, 0, 0, 0x1074
    cro_patch ((.Lloc_00809c - text_start) << 4), 2, 1, 0, 0, 0x108c
    cro_patch ((.Lloc_00820c - text_start) << 4), 2, 1, 0, 0, 0x10ac
    cro_patch ((.Lloc_008398 - text_start) << 4), 2, 1, 0, 0, 0x10ac
    cro_patch ((.Lloc_00906c - text_start) << 4), 2, 1, 0, 0, 0x10c4
    cro_patch ((.Lloc_0089dc - text_start) << 4), 2, 1, 0, 0, 0x10d0
    cro_patch ((.Lloc_008ad4 - text_start) << 4), 2, 1, 0, 0, 0x10d0
    cro_patch ((.Lloc_008b34 - text_start) << 4), 2, 1, 0, 0, 0x1140
    cro_patch ((.Lloc_008e34 - text_start) << 4), 2, 1, 0, 0, 0x1150
    cro_patch ((.Lloc_008ee0 - text_start) << 4), 2, 1, 0, 0, 0x1150
    cro_patch ((.Lloc_008f7c - text_start) << 4), 2, 1, 0, 0, 0x1150
    cro_patch ((.Lloc_009108 - text_start) << 4), 2, 1, 0, 0, 0x1160
    cro_patch ((.Lloc_007ad4 - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_007ec4 - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_008204 - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_008390 - text_start) << 4), 2, 1, 0, 0, 0x11b8
    cro_patch ((.Lloc_009360 - text_start) << 4), 2, 1, 0, 0, 0x11d0
    cro_patch ((.Lloc_0093e0 - text_start) << 4), 2, 1, 0, 0, 0x11d0
    cro_patch ((.Lloc_009454 - text_start) << 4), 2, 1, 0, 0, 0x11d0
    cro_patch ((.Lloc_000a30 - text_start) << 4), 2, 1, 0, 0, 0x11f0
    cro_patch ((.Lloc_000a64 - text_start) << 4), 2, 1, 0, 0, 0x11f0
    cro_patch ((.Lloc_009c30 - text_start) << 4), 2, 1, 0, 0, 0x11f0
    cro_patch ((.Lloc_009c64 - text_start) << 4), 2, 1, 0, 0, 0x11f0
    cro_patch ((.Lloc_009364 - text_start) << 4), 2, 1, 0, 0, 0x1214
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xce9c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xced8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x126c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x126c

@ File offset 0x17000.
data:
internal_patches_end:
data_start:
    .fill 0x7c, 1, 0x00

@ File offset 0x1707c.
data_end:
    .fill 0xf84, 1, 0xcc

cro_end:
