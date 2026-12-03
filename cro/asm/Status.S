#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x1e1136af, 0x32502aa8, 0x9ae58a7d, 0x9245b1e3
    .word 0x172d1492, 0xd26d7b4d, 0x539ea0b4, 0x18cef077
    .word 0x14eeebe6, 0x3088ce03, 0xd570bfb8, 0xc423ffc7
    .word 0x184c028b, 0xa5e631fc, 0x02de56ff, 0xd776f1cd
    .word 0xa06aedce, 0x5b89ba51, 0xa32f182a, 0x5c834e58
    .word 0x0d426716, 0x6e0ac805, 0x2e203f4f, 0x5ec0182d
    .word 0xf311c681, 0x4979ff5b, 0xf7b23815, 0x751c20cf
    .word 0xa561a697, 0x356349c5, 0xdc2bc641, 0x3f61f18a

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
    .word 0x01105c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x01332c, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0174b4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0174b4, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4tool14ItemIconToolExC1ENS1_17ItemIconToolParamE (VA 0x002ef4f8 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4tool14ItemIconToolExD1Ev (VA 0x002ef738 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE (VA 0x002f9650 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE (VA 0x002f9020 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv (VA 0x00491008 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN5print7WordSet19RegisterTokuseiNameEjj (VA 0x003c1934 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_ (VA 0x002f957c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK3app4tool19InfoWindowSheetType9IsCreatedEv (VA 0x0048e5d4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool10MenuCursor9IsVisibleEj (VA 0x002e9d4c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaCountEv (VA 0x00492424 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK3pml8pokepara9CoreParam10GetBoxMarkENS0_7BoxMarkE (VA 0x00318050 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK3pml8pokepara9CoreParam7GetSickEv (VA 0x00492dd4 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE (VA 0x002faa40 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE (VA 0x002fab54 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK3pml8pokepara9CoreParam18HavePokerusJustNowEv (VA 0x004928c8 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4tool20AppCommonGrpIconData31ReplacePaneTextureByPokerusIconEPN2nw3lyt7PictureE (VA 0x002faa24 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK3pml8pokepara9CoreParam6IsRareEv (VA 0x0031b0f4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK3pml8pokepara9CoreParam15HavePokerusPastEv (VA 0x004927bc ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK3pml8pokepara9CoreParam18GetCassetteVersionEv (VA 0x004917bc ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN8PokeTool9PokePlace14GetPlaceMarkIDEh (VA 0x00436380 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3App4Tool9TimeLimit6UpdateEv (VA 0x002d4024 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN7poke_3d5model10BaseCamera14SetAspectRatioEf (VA 0x0040d104 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi (VA 0x0032554c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi (VA 0x00327120 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4util19AppRenderingManager13RemoveDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307f3c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00317db8 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App8PokeList16IntermediateData12GetPokePartyEv (VA 0x002e0cec ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZNK3pml8pokepara9CoreParam11GetMemoriesENS0_8MemoriesE (VA 0x00492178 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZNK3pml8pokepara9CoreParam16GetEventPokeFlagEv (VA 0x0049128c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZNK8Savedata8MyStatus11IsMyPokemonERKN3pml8pokepara9CoreParamE (VA 0x004a847c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZNK3pml8pokepara9CoreParam22GetOriginalFamiliarityEv (VA 0x004919b4 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN4gfl23str6StrBuf7AddCodeEw (VA 0x003544c8 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl23str6StrBuf6AddStrERKS1_ (VA 0x0035435c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app2ui6UIView20SetTextboxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x002e78c4 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK3pml8pokepara9CoreParam10GetSeikakuEv (VA 0x0049206c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZNK3pml8pokepara9CoreParam14GetPersonalRndEv (VA 0x00491210 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZNK3pml8pokepara9CoreParam20GetNativeTalentPowerENS0_7PowerIDE (VA 0x00492990 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchReleaseEv (VA 0x00497fa0 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZNK4gfl22ui10TouchPanel5GetXYEPNS_4math22ExtendedVectorTemplateINS2_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0049816c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3pml8pokepara9CoreParam15ExchangeWazaPosEhh (VA 0x0031c564 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE (VA 0x00498f40 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK3pml8pokepara9CoreParam10HaveRibbonEj (VA 0x00490a40 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK3pml8pokepara9CoreParam16GetLumpingRibbonENS0_13LumpingRibbonE (VA 0x00491404 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import StatusUpper anonymous export (segment 0+0x6dc)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import StatusUpper anonymous export (segment 0+0x250)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import StatusUpper anonymous export (segment 0+0x318)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4tool17ScrollPaneManagerC1ERKNS1_11DescriptionE (VA 0x002f603c ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4tool17ScrollPaneManager18SetInputKeyEnabledEb (VA 0x002f5b84 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN8PokeTool15PokeModelSystem6UpdateEv (VA 0x0042ff4c ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN8PokeTool24CheckUsingKawaigariInAppEPKN3pml8pokepara9CoreParamE (VA 0x00430524 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4tool15PokeSimpleModel21CheckCanOneshotMotionEN8PokeTool11MODEL_ANIMEE (VA 0x002f1168 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb (VA 0x002f1518 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi (VA 0x003aeb28 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN3app4tool15PokeSimpleModel10IsEndAnimeEv (VA 0x002f100c ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZNK3app4tool13ButtonManager19IsButtonInputEnableEj (VA 0x0048da08 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app4tool17ScrollPaneManager15SetInputEnabledEb (VA 0x002f5088 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZNK3app2ui6UIView15GetToucHoldPaneEPKN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE (VA 0x0048d3ac ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN8PokeTool9PokePlace15CreatePlaceNameEjPN4gfl24heap11CtrHeapBaseE (VA 0x004363d4 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN8PokeTool9PokePlace17CreateVersionNameEjPN4gfl24heap11CtrHeapBaseE (VA 0x004365e8 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import StatusUpper anonymous export (segment 0+0x284)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import StatusUpper anonymous export (segment 0+0x298)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN8Savedata10ResortSave24SetPokePartyToGimPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE (VA 0x00439350 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN8Savedata10ResortSave27SetPokePartyToHotSpaPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE (VA 0x00439768 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import StatusUpper anonymous export (segment 0+0x38c)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN3pml8pokepara9CoreParam10SetBoxMarkENS0_7BoxMarkENS0_12BoxMarkColorE (VA 0x0031b890 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN8Savedata10BoxPokemon10GetPokemonEPN3pml8pokepara9CoreParamEjj (VA 0x00436b88 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN8Savedata10BoxPokemon18UpdatePokemonConstEPKN3pml8pokepara9CoreParamEjj (VA 0x004375f0 ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN3pml8pokepara12PokemonParam8CopyFromERKS1_ (VA 0x00317d8c ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031de10 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN8Savedata10BoxPokemon12CheckPokemonEjjPN3pml8pokepara9CoreParamEb (VA 0x00436f74 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN3pml8pokepara9CoreParamD1Ev (VA 0x0031e058 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x868.
import_veneer_000868:
    cro_import_veneer .Lloc_00086c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x870.
import_veneer_000870:
    cro_import_veneer .Lloc_000874

@ Import _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
@ File offset 0x878.
import_veneer_000878:
    cro_import_veneer .Lloc_00087c

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
@ File offset 0x880.
import_veneer_000880:
    cro_import_veneer .Lloc_000884

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
@ File offset 0x888.
import_veneer_000888:
    cro_import_veneer .Lloc_00088c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0x890.
import_veneer_000890:
    cro_import_veneer .Lloc_000894

@ Import _ZN3app4util16GetWazaTextColorEjjN2nw2ut6Color8E (VA 0x0030732c ARM)
@ File offset 0x898.
import_veneer_000898:
    cro_import_veneer .Lloc_00089c

@ Import _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
@ File offset 0x8a0.
import_veneer_0008a0:
    cro_import_veneer .Lloc_0008a4

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x8a8.
import_veneer_0008a8:
    cro_import_veneer .Lloc_0008ac

@ Import _ZNK4gfl23lyt6LytRes10GetTextureEjj (VA 0x00499710 ARM)
@ File offset 0x8b0.
import_veneer_0008b0:
    cro_import_veneer .Lloc_0008b4

@ Import _ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE (VA 0x002a7120 ARM)
@ File offset 0x8b8.
import_veneer_0008b8:
    cro_import_veneer .Lloc_0008bc

@ Import _ZNK3app4tool17ScrollPaneManager8GetStateEv (VA 0x0048e3f8 ARM)
@ File offset 0x8c0.
import_veneer_0008c0:
    cro_import_veneer .Lloc_0008c4

@ Import _ZNK3app4tool17ScrollPaneManager12GetScrollMaxEv (VA 0x0048e250 ARM)
@ File offset 0x8c8.
import_veneer_0008c8:
    cro_import_veneer .Lloc_0008cc

@ Import _ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME (VA 0x003120f4 ARM)
@ File offset 0x8d0.
import_veneer_0008d0:
    cro_import_veneer .Lloc_0008d4

@ Import _ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE (VA 0x00311ecc ARM)
@ File offset 0x8d8.
import_veneer_0008d8:
    cro_import_veneer .Lloc_0008dc

@ Import _ZN3app4util9ScrollBar11ChangeParamEj (VA 0x00311f6c ARM)
@ File offset 0x8e0.
import_veneer_0008e0:
    cro_import_veneer .Lloc_0008e4

@ Import _ZN3app4util9ScrollBar13SetDrawEnableEb (VA 0x00305674 ARM)
@ File offset 0x8e8.
import_veneer_0008e8:
    cro_import_veneer .Lloc_0008ec

@ Import _ZN3app4tool17ScrollPaneManager20SetVisibleMenuCursorEb (VA 0x002f5cac ARM)
@ File offset 0x8f0.
import_veneer_0008f0:
    cro_import_veneer .Lloc_0008f4

@ Import _ZNK3app4tool17ScrollPaneManager14GetScrollValueEv (VA 0x0048e354 ARM)
@ File offset 0x8f8.
import_veneer_0008f8:
    cro_import_veneer .Lloc_0008fc

@ Import _ZN3app4util9ScrollBar4DrawEf (VA 0x00311fa0 ARM)
@ File offset 0x900.
import_veneer_000900:
    cro_import_veneer .Lloc_000904

@ Import _ZN3app4util9ScrollBarD1Ev (VA 0x0031222c ARM)
@ File offset 0x908.
import_veneer_000908:
    cro_import_veneer .Lloc_00090c

@ Import _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
@ File offset 0x910.
import_veneer_000910:
    cro_import_veneer .Lloc_000914

@ Import _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
@ File offset 0x918.
import_veneer_000918:
    cro_import_veneer .Lloc_00091c

@ Import _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
@ File offset 0x920.
import_veneer_000920:
    cro_import_veneer .Lloc_000924

@ Import _ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002e9c80 ARM)
@ File offset 0x928.
import_veneer_000928:
    cro_import_veneer .Lloc_00092c

@ Import _ZNK3pml8pokepara9CoreParam10GetGetBallEv (VA 0x0049092c ARM)
@ File offset 0x930.
import_veneer_000930:
    cro_import_veneer .Lloc_000934

@ Import _ZN4item18ITEM_BallID2ItemIDENS_7BALL_IDE (VA 0x0036d130 ARM)
@ File offset 0x938.
import_veneer_000938:
    cro_import_veneer .Lloc_00093c

@ Import _ZN3app4tool14ItemIconToolEx11SetItemIconEjtPN2nw3lyt7PictureE (VA 0x002eef98 ARM)
@ File offset 0x940.
import_veneer_000940:
    cro_import_veneer .Lloc_000944

@ Import _ZN3app4tool14ItemIconToolEx7EndFuncEv (VA 0x002ef350 ARM)
@ File offset 0x948.
import_veneer_000948:
    cro_import_veneer .Lloc_00094c

@ Import _ZN8PokeTool15PokeModelSystemC1Ev (VA 0x0042ffc4 ARM)
@ File offset 0x950.
import_veneer_000950:
    cro_import_veneer .Lloc_000954

@ Import _ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi (VA 0x0042f4f8 ARM)
@ File offset 0x958.
import_veneer_000958:
    cro_import_veneer .Lloc_00095c

@ Import _ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv (VA 0x0042fe98 ARM)
@ File offset 0x960.
import_veneer_000960:
    cro_import_veneer .Lloc_000964

@ Import _ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb (VA 0x0042f0d0 ARM)
@ File offset 0x968.
import_veneer_000968:
    cro_import_veneer .Lloc_00096c

@ Import _ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE (VA 0x0042fa68 ARM)
@ File offset 0x970.
import_veneer_000970:
    cro_import_veneer .Lloc_000974

@ Import _ZN3app4tool22PokeSimpleModelInFrameC1ERKNS0_15PokeSimpleModel15_tag_init_paramE (VA 0x002fb474 ARM)
@ File offset 0x978.
import_veneer_000978:
    cro_import_veneer .Lloc_00097c

@ Import _ZN3app4tool22PokeSimpleModelInFrame11InitInFrameEN6System6Camera13CModelInFrame7EScreenENS3_19CModelViewerInFrame14ETurnDirectionENS6_13EDrawPositionE (VA 0x002fb390 ARM)
@ File offset 0x980.
import_veneer_000980:
    cro_import_veneer .Lloc_000984

@ Import _ZN3app4tool22PokeSimpleModelInFrame15SetInFrameFrameEiiii (VA 0x002fb3cc ARM)
@ File offset 0x988.
import_veneer_000988:
    cro_import_veneer .Lloc_00098c

@ Import _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
@ File offset 0x990.
import_veneer_000990:
    cro_import_veneer .Lloc_000994

@ Import _ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE (VA 0x002f1600 ARM)
@ File offset 0x998.
import_veneer_000998:
    cro_import_veneer .Lloc_00099c

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x9a0.
import_veneer_0009a0:
    cro_import_veneer .Lloc_0009a4

@ Import _ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv (VA 0x0042fb98 ARM)
@ File offset 0x9a8.
import_veneer_0009a8:
    cro_import_veneer .Lloc_0009ac

@ Import _ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv (VA 0x0042f750 ARM)
@ File offset 0x9b0.
import_veneer_0009b0:
    cro_import_veneer .Lloc_0009b4

@ Import _ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv (VA 0x0042ff10 ARM)
@ File offset 0x9b8.
import_veneer_0009b8:
    cro_import_veneer .Lloc_0009bc

@ Import _ZN8PokeTool15PokeModelSystemD1Ev (VA 0x00430020 ARM)
@ File offset 0x9c0.
import_veneer_0009c0:
    cro_import_veneer .Lloc_0009c4

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
@ File offset 0x9c8.
import_veneer_0009c8:
    cro_import_veneer .Lloc_0009cc

@ Import _ZNK3app2ui6UIView15GetLayoutSystemEv (VA 0x0048d398 ARM)
@ File offset 0x9d0.
import_veneer_0009d0:
    cro_import_veneer .Lloc_0009d4

@ Import _ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE (VA 0x004998e0 ARM)
@ File offset 0x9d8.
import_veneer_0009d8:
    cro_import_veneer .Lloc_0009dc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x9e0.
import_veneer_0009e0:
    cro_import_veneer .Lloc_0009e4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x9e8.
import_veneer_0009e8:
    cro_import_veneer .Lloc_0009ec

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x9f0.
import_veneer_0009f0:
    cro_import_veneer .Lloc_0009f4

@ File offset 0x9f8.
.type sub_0009f8, %function
sub_0009f8:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    mov r4, r2
    vpush {d8-d9}
    sub sp, sp, #12
    mov r7, r3
    ldr r1, [r2, #8]
    vldr s16, [sp, #48]
    vldr s18, [sp, #52]
    vldr s17, [sp, #56]
    mov r0, #48
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_000a50
    vstr s16, [sp]
    vstr s18, [sp, #4]
    vstr s17, [sp, #8]
    mov r3, r7
    mov r2, r4
    mov r1, r6
    bl import_veneer_000188

@ File offset 0xa50.
.Lloc_000a50:
    str r0, [r5, #32]
    add sp, sp, #12
    vpop {d8-d9}
    pop {r4, r5, r6, r7, pc}

@ File offset 0xa60.
.type sub_000a60, %function
sub_000a60:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_value_at_000a60, 0x28
    .set .Lloc_000a84, sub_000a60 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_000a84
    bl import_veneer_000190
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #32]

@ File offset 0xa84.
.Lloc_000a84:
    pop {r4, pc}
#endif

@ File offset 0xa88.
.type sub_000a88, %function
sub_000a88:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r5, r0
    str r3, [r0, #12]!
    add r0, r0, #12
    stm r0, {r1, r2}
    mov r2, #0
    ldr r0, [r5]
    mov r1, #157
    bl sub_007d64
    mov r4, r0
    ldr r0, [r5]
    mov r2, #0
    mov r1, #155
    bl sub_007d64
    vldr s5, [r4, #36]
    add r4, r4, #28
    vldr s3, [r0, #28]
    vldr s2, [r0, #32]
    vldr s4, [r0, #36]
    add r0, r5, #44
    vldmia r4, {s0-s1}
    mov r2, #0
    mov r1, #160
    vadd.f32 s3, s3, s0
    vadd.f32 s0, s2, s1
    vadd.f32 s1, s4, s5
    vstr s3, [r5, #40]
    vstmia r0, {s0-s1}
    ldr r0, [r5]
    bl sub_007d64
    mov r4, r0
    ldr r0, [r5]
    mov r2, #0
    mov r1, #158
    bl sub_007d64
    add r0, r0, #28
    vldr s0, [r4, #28]
    vldr s1, [r4, #36]
    vldr s5, [r4, #32]
    vldmia r0, {s2-s4}
    add r0, r5, #56
    vadd.f32 s2, s2, s0
    vadd.f32 s1, s4, s1
    vadd.f32 s0, s3, s5
    vstr s2, [r5, #52]
    vstmia r0, {s0-s1}
    ldr r0, [r5]
    bl sub_007d58
    ldr r1, .Lloc_000c04
    mov r6, r0
    mov r4, #0
    mov r7, sp
    ldrd r0, [r1]
    strd r0, [sp]

@ File offset 0xb64.
.Lloc_000b64:
    mov r1, r6
    mov r0, #16
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000b88
    ldr r1, [r7, r4, lsl #2]
    mov r2, r6
    bl import_veneer_0001a0

@ File offset 0xb88.
.Lloc_000b88:
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #2
    str r0, [r1, #32]
    bcc .Lloc_000b64
    ldr r0, [r5]
    ldr r0, [r0, #4]
    mov r4, r0
    ldr r0, [r5]
    bl sub_007d58
    mov r1, r0
    mov r0, #212
    bl import_veneer_000180
    cmp r0, #0
    movne r1, r4
    blne import_veneer_0001a8
    cmp r0, #0
    str r0, [r5, #8]
    bne .Lloc_000be8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xbe8.
.Lloc_000be8:
    ldr r2, [r5, #4]!
    mov r1, r4
    ldr r0, [r5, #4]
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    b import_veneer_0001b8

@ File offset 0xc04.
.Lloc_000c04:
    .fill 0x4, 1, 0x00

@ File offset 0xc08.
.type sub_000c08, %function
sub_000c08:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_000c30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xc30.
.Lloc_000c30:
    ldr r0, [r4]
    bl sub_007d50
    mov r5, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r8, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r9, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001c0
    mov r7, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001c0
    ldr r1, [r4, #40]
    mov r6, r0
    str r1, [r4, #64]
    ldr r1, [r4, #44]
    str r1, [r4, #68]
    ldr r1, [r4, #48]
    str r1, [r4, #72]
    ldr r0, [r4, #16]
    bl import_veneer_0001c8
    mov r5, r0
    mov r2, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0001d0
    mov r2, r7
    mov r1, #5
    mov r0, r8
    bl import_veneer_0001d8
    ldr r1, [r4, #32]
    mov r2, r7
    mov r0, r9
    bl import_veneer_0001e0
    ldr r0, [r4, #24]
    mov r2, r6
    mov r1, r5
    bl import_veneer_0001d8
    ldr r1, [r4, #36]
    mov r2, r6
    mov r0, r9
    bl import_veneer_0001e0
    ldr r0, [r4, #8]
    ldr r1, [r4, #36]
    ldr r3, [r4, #32]
    cmp r0, #0
    beq .Lloc_000d24
    str r1, [sp]
    ldr r1, [r4, #12]
    add r2, r4, #64
    bl import_veneer_0001e8
    ldr r0, [r4]
    nop {0}
    ldr r0, [r0]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #0
    b import_veneer_0001f0

@ File offset 0xd24.
.Lloc_000d24:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd28.
.type sub_000d28, %function
sub_000d28:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_000d50
    cmp r0, #1
    beq .Lloc_000d64
    cmp r0, #2
    bne .Lloc_000db0
    b .Lloc_000da8

@ File offset 0xd50.
.Lloc_000d50:
    ldr r0, [r4, #8]
    bl import_veneer_0001f8
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0xd64.
.Lloc_000d64:
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    cmp r0, #0
    beq .Lloc_000db0
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000d9c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0xd9c.
.Lloc_000d9c:
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0xda8.
.Lloc_000da8:
    mov r0, #1
    pop {r4, pc}

@ File offset 0xdb0.
.Lloc_000db0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xdb8.
.type sub_000db8, %function
sub_000db8:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_000db8, 0x1c
    .set .Lloc_000dd0, sub_000db8 + 0x18
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000dd0
    ldr ip, [r0]
    ldr ip, [ip, #108]
    bx ip

@ File offset 0xdd0.
.Lloc_000dd0:
    bx lr
#endif

@ File offset 0xdd4.
.type sub_000dd4, %function
sub_000dd4:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_000dd4_uint32, 0x24
    .set .Lloc_000df0, sub_000dd4 + 0x1c
    .set .Lloc_000df4, sub_000dd4 + 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000df0
    bl import_veneer_000200
    cmp r0, #0
    beq .Lloc_000df4

@ File offset 0xdf0.
.Lloc_000df0:
    mov r0, #1

@ File offset 0xdf4.
.Lloc_000df4:
    pop {r4, pc}
#endif

@ File offset 0xdf8.
.type sub_000df8, %function
sub_000df8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_000e20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xe20.
.Lloc_000e20:
    ldr r0, [r4, #16]
    bl import_veneer_000208
    movs r5, r0
    nop {0}
    beq .Lloc_000f20
    ldr r0, [r4]
    bl sub_007d50
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r8, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r9, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001c0
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001c0
    ldr r1, [r4, #52]
    mov r6, r0
    mov r3, #1
    str r1, [r4, #64]
    ldr r1, [r4, #56]
    mov r2, r5
    mov r0, r9
    str r1, [r4, #68]
    ldr r1, [r4, #60]
    str r1, [r4, #72]
    mov r1, #0
    bl import_veneer_000210
    mov r2, r7
    mov r1, #4
    mov r0, r8
    bl import_veneer_0001d8
    ldr r1, [r4, #32]
    mov r2, r7
    mov r0, r9
    bl import_veneer_0001e0
    ldr r0, [r4, #28]
    mov r2, r6
    mov r1, r5
    bl import_veneer_0001d8
    ldr r1, [r4, #36]
    mov r2, r6
    mov r0, r9
    bl import_veneer_0001e0
    ldr r0, [r4, #8]
    ldr r1, [r4, #36]
    ldr r3, [r4, #32]
    cmp r0, #0
    beq .Lloc_000f20
    str r1, [sp]
    ldr r1, [r4, #12]
    add r2, r4, #64
    bl import_veneer_0001e8
    ldr r0, [r4]
    nop {0}
    ldr r0, [r0]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #0
    b import_veneer_0001f0

@ File offset 0xf20.
.Lloc_000f20:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xf24.
.type sub_000f24, %function
sub_000f24:
    mov r3, #0
    stm r0, {r1, r2, r3}
    str r3, [r0, #12]
    vldr s0, .Lliteral_000f64
    str r3, [r0, #16]
    str r3, [r0, #20]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    vstr s0, [r0, #48]
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #68]
    vstr s0, [r0, #72]
    bx lr

@ File offset 0xf64.
.Lliteral_000f64:
    .fill 0x4, 1, 0x00

@ File offset 0xf68.
.type sub_000f68, %function
sub_000f68:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4

@ File offset 0xf78.
.Lloc_000f78:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_000f98
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #32]

@ File offset 0xf98.
.Lloc_000f98:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_000f78
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xfac.
.type sub_000fac, %function
sub_000fac:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0

@ File offset 0xfbc.
.Lloc_000fbc:
    mov r1, #444
    add r0, r4, r4, lsl #1
    add r0, r0, r4, lsl #3
    ldr r2, [r6, r0, lsl #2]
    ldr r0, [r5, #4]
    bl sub_007d64
    add r1, r5, r4, lsl #2
    str r0, [r1, #20]
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_000fbc
    ldr r0, [r5, #8]
    add r1, r5, #20
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4}
    ldr r2, [r0, #28]
    cmp r2, #0
    beq .Lloc_001068
    and r2, r2, #1
    cmp r2, #1
    mov r3, #0
    bne .Lloc_00102c
    ldr r4, [r0, #12]
    ldr ip, [r1]
    mov r3, #1
    str ip, [r4]

@ File offset 0x102c.
.Lloc_00102c:
    ldr ip, [r0, #28]
    cmp ip, r2
    bls .Lloc_001068

@ File offset 0x1038.
.Lloc_001038:
    ldr r4, [r0, #12]
    ldr ip, [r1, r3, lsl #2]
    add r2, r2, #2
    str ip, [r4, r3, lsl #2]
    add r3, r3, #1
    ldr r4, [r0, #12]
    ldr ip, [r1, r3, lsl #2]
    str ip, [r4, r3, lsl #2]
    ldr ip, [r0, #28]
    add r3, r3, #1
    cmp ip, r2
    bhi .Lloc_001038

@ File offset 0x1068.
.Lloc_001068:
    pop {r4}
    bx lr

@ File offset 0x1070.
.type sub_001070, %function
sub_001070:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_00109c
    cmp r0, #1
    beq .Lloc_0010f0
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_001120
    b .Lloc_00111c

@ File offset 0x109c.
.Lloc_00109c:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0010c4
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_000218

@ File offset 0x10c4.
.Lloc_0010c4:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_001110
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_001110

@ File offset 0x10f0.
.Lloc_0010f0:
    ldr r0, [r4, #8]
    bl import_veneer_000220
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_00111c

@ File offset 0x1110.
.Lloc_001110:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x111c.
.Lloc_00111c:
    mov r0, #0

@ File offset 0x1120.
.Lloc_001120:
    pop {r4, pc}

@ File offset 0x1124.
.type sub_001124, %function
sub_001124:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0011b8

@ File offset 0x113c.
.Lloc_00113c:
    .fill 0x4, 1, 0x00

@ File offset 0x1140.
.Lloc_001140:
    .fill 0x4, 1, 0x00

@ File offset 0x1144.
.Lloc_001144:
    .fill 0x4, 1, 0x00

@ File offset 0x1148.
.Lloc_001148:
    .fill 0x4, 1, 0x00

@ File offset 0x114c.
.Lloc_00114c:
    .fill 0x4, 1, 0x00

@ File offset 0x1150.
.type sub_001150, %function
sub_001150:
    mov r0, #1

@ File offset 0x1154.
.Lloc_001154:
    strb r0, [r4, #25]
    b .Lloc_0011b8

@ File offset 0x115c.
.type sub_00115c, %function
sub_00115c:
    ldr r0, [r4, #8]
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_0011ac

@ File offset 0x1170.
.type sub_001170, %function
sub_001170:
    ldr r0, [r4, #8]
    bl import_veneer_000238
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_0011b8
    b .Lloc_001154

@ File offset 0x118c.
.type sub_00118c, %function
sub_00118c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0011ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x11ac.
.Lloc_0011ac:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x11b8.
.Lloc_0011b8:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x11c0.
.type sub_0011c0, %function
sub_0011c0:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x11c8.
.type sub_0011c8, %function
sub_0011c8:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_0011c8_uint32, 0x38
    .set .Lloc_0011e4, sub_0011c8 + 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0011e4
    pop {r4, lr}
    mov r1, #3
    b import_veneer_000240

@ File offset 0x11e4.
.Lloc_0011e4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x1200.
.type sub_001200, %function
sub_001200:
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
    strb ip, [r0, #36]
    stm r0, {r1, r2}
    bx lr

@ File offset 0x1234.
.type sub_001234, %function
sub_001234:
    ldr r3, .Lloc_0012cc
    push {r4, r5, r6, lr}
    mov r5, r0
    sub sp, sp, #24
    ldm r3, {r0, r1, r2, r3}
    add r6, sp, #8
    mov r4, #0
    stm r6, {r0, r1, r2, r3}

@ File offset 0x1254.
.Lloc_001254:
    mov r2, #0
    ldr r0, [r5, #4]
    ldr r1, [r6, r4, lsl #2]
    bl sub_007d18
    ldr r3, [r5, #4]
    mov r2, r0
    mov r1, #444
    mov r0, r3
    bl sub_007d64
    add r1, r5, r4, lsl #2
    str r0, [r1, #20]
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_001254
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_0012c4
    ldr r0, [r5, #4]
    bl sub_007d50
    mov r2, #1
    str r2, [sp]
    ldr ip, [r5, #8]
    mov r1, r0
    mov r3, #4
    add r2, r5, #20
    mov r0, ip
    bl sub_007b9c

@ File offset 0x12c4.
.Lloc_0012c4:
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x12cc.
.Lloc_0012cc:
    .fill 0x4, 1, 0x00

@ File offset 0x12d0.
.type sub_0012d0, %function
sub_0012d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    and r5, r1, #255
    cmp r0, #0
    beq .Lloc_001318
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    ldr r3, [r4, #8]
    add r2, r4, r5
    mov r1, r0
    ldrb r2, [r2, #14]
    mov r0, r3
    bl sub_007b50
    ldr r0, [r4, #8]
    mov r1, #1
    bl sub_007b28
    strb r5, [r4, #13]

@ File offset 0x1318.
.Lloc_001318:
    pop {r4, r5, r6, pc}

@ File offset 0x131c.
.type sub_00131c, %function
sub_00131c:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_value_at_00131c, 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r0, r1
    bl import_veneer_000248
    mov r6, r0
    mov r0, r5
    bl import_veneer_000250
    strb r0, [r4, #12]
    mov r1, r6
    mov r0, r5
    bl import_veneer_000258
    mov r0, #0
    strb r0, [r4, #13]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1358.
.type sub_001358, %function
sub_001358:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #13]
    ldrb r1, [r4, #12]
    add r0, r0, #1
    bl import_veneer_000260
    ldr r0, [r4, #8]
    and r5, r1, #255
    cmp r0, #0
    beq .Lloc_0013b0
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    ldr r3, [r4, #8]
    add r2, r4, r5
    mov r1, r0
    ldrb r2, [r2, #14]
    mov r0, r3
    bl sub_007b50
    ldr r0, [r4, #8]
    mov r1, #1
    bl sub_007b28
    strb r5, [r4, #13]

@ File offset 0x13b0.
.Lloc_0013b0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x13b8.
.type sub_0013b8, %function
sub_0013b8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r1, [r0, #13]
    cmp r1, #0
    ldrbeq r1, [r0, #12]
    ldr r0, [r0, #8]
    sub r1, r1, #1
    cmp r0, #0
    and r5, r1, #255
    beq .Lloc_001410
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    ldr r3, [r4, #8]
    add r2, r4, r5
    mov r1, r0
    ldrb r2, [r2, #14]
    mov r0, r3
    bl sub_007b50
    ldr r0, [r4, #8]
    mov r1, #1
    bl sub_007b28
    strb r5, [r4, #13]

@ File offset 0x1410.
.Lloc_001410:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1418.
.type sub_001418, %function
sub_001418:
    str r1, [r0, #4]
    ldr r1, .Lloc_00145c
    mov r3, #0
    strb r3, [r0, #12]
    str r1, [r0]
    strb r3, [r0, #13]
    mov r1, r3
    mov r3, #4
    str r2, [r0, #8]

@ File offset 0x143c.
.Lloc_00143c:
    mov r2, r1
    add ip, r0, r1
    sub r3, r3, #1
    ands r3, r3, #255
    add r1, r1, #1
    strb r2, [ip, #14]
    bne .Lloc_00143c
    bx lr

@ File offset 0x145c.
.Lloc_00145c:
    .fill 0x4, 1, 0x00

@ File offset 0x1460.
.type sub_001460, %function
sub_001460:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #4
    stm r0, {r1, r2}
    mov r2, #0
    ldr r0, [r4]
    mov r1, #137
    bl sub_007ae8
    str r0, [r4, #24]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #139
    bl sub_007ae8
    str r0, [r4, #28]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #161
    bl sub_007d64
    str r0, [r4, #32]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #136
    bl sub_007d18
    ldr r3, [r4]
    mov r2, r0
    mov r1, #61
    mov r0, r3
    bl sub_007ab0
    str r0, [r4, #36]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #147
    bl sub_007d64
    str r0, [r4, #40]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #149
    bl sub_007d64
    str r0, [r4, #44]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #209
    bl sub_007d64
    str r0, [r4, #48]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #155
    bl sub_007ae8
    str r0, [r4, #52]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #158
    bl sub_007ae8
    str r0, [r4, #56]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #154
    bl sub_007d64
    str r0, [r4, #60]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #211
    bl sub_007d64
    ldr r6, .Lloc_001624
    mov r5, #0
    str r0, [r4, #64]

@ File offset 0x1568.
.Lloc_001568:
    ldr r0, [r4]
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl sub_007d64
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #3
    str r0, [r1, #68]
    bcc .Lloc_001568
    ldr r0, [r4]
    ldr r0, [r0]
    mov r5, r0
    ldr r0, [r4]
    mov r2, #0
    mov r1, #191
    bl sub_007ae8
    mov r1, r0
    mov r2, #28
    mov r0, r5
    bl import_veneer_000268
    ldr r0, [r4]
    mov r2, #0
    mov r1, #231
    bl sub_007ae8
    mov r1, r0
    mov r2, #46
    mov r0, r5
    bl import_veneer_000268
    ldr r0, [r4]
    mov r2, #0
    mov r1, #235
    bl sub_007ae8
    mov r1, r0
    mov r2, #47
    mov r0, r5
    bl import_veneer_000268
    ldr r6, .Lloc_001628
    mov r5, #0

@ File offset 0x1600.
.Lloc_001600:
    ldr r0, [r4]
    mov r3, #1
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl sub_007a7c
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_001600
    pop {r4, r5, r6, pc}

@ File offset 0x1624.
.Lloc_001624:
    .fill 0x4, 1, 0x00

@ File offset 0x1628.
.Lloc_001628:
    .fill 0x4, 1, 0x00

@ File offset 0x162c.
.type sub_00162c, %function
sub_00162c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r7, .Lloc_001670
    mov r4, #0

@ File offset 0x1640.
.Lloc_001640:
    and r1, r4, #255
    mov r0, r6
    bl import_veneer_000270
    vmov s0, r0
    ldr r0, [r5]
    ldr r1, [r7, r4, lsl #2]
    vcvt.f32.u32 s0, s0
    bl sub_007a48
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_001640
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1670.
.Lloc_001670:
    .fill 0x4, 1, 0x00

@ File offset 0x1674.
.type sub_001674, %function
sub_001674:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #24
    mov r8, r2
    mov r6, r1
    mov r0, r1
    bl import_veneer_000248
    mov sl, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_000278
    mov r7, r0
    ldr r0, [r5]
    ldr r0, [r0]
    mov r4, r0
    ldr r0, [r5]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000280
    ldr r1, [r5, #24]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000268
    ldr r0, [r5]
    ldr r0, [r0]
    mov r4, r0
    mov r0, r6
    bl import_veneer_000288
    mov r3, #3
    str r3, [sp]
    mov r1, #0
    add r9, sp, #8
    mov r2, #1
    str r1, [sp, #4]
    stm r9, {r1, r2}
    mov r3, r0
    ldr r1, [r5, #28]
    mov r2, #29
    mov r0, r4
    bl import_veneer_000290
    mov r4, #0
    mov r0, r6
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_00175c
    mov r0, r6
    bl import_veneer_0002a0
    cmp r0, #0
    mov r0, r6
    beq .Lloc_001774
    bl import_veneer_0002a8
    ldr r3, [r5, #16]
    mov r1, r0
    ldr r2, [r5, #36]
    mov r0, r3
    bl import_veneer_0002b0
    b .Lloc_001794

@ File offset 0x175c.
.Lloc_00175c:
    ldr r0, [r5, #16]
    ldr r1, [r5, #36]
    bl import_veneer_0002b8
    mov r4, #1
    nop {0}
    b .Lloc_001798

@ File offset 0x1774.
.Lloc_001774:
    nop {0}
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001798
    ldr r0, [r5, #16]
    ldr r1, [r5, #36]
    bl import_veneer_0002c8

@ File offset 0x1794.
.Lloc_001794:
    mov r4, #1

@ File offset 0x1798.
.Lloc_001798:
    ldr r0, [r5]
    ldr r1, [r5, #36]
    mov r2, r4
    bl sub_007a08
    cmp r7, #0
    mov r0, r6
    bne .Lloc_0017c4
    bl import_veneer_0002d0
    cmp r0, #0
    movne r2, #1
    bne .Lloc_0017c8

@ File offset 0x17c4.
.Lloc_0017c4:
    mov r2, #0

@ File offset 0x17c8.
.Lloc_0017c8:
    ldr r0, [r5]
    ldr r1, [r5, #40]
    bl sub_007a08
    cmp r7, #0
    nop {0}
    bne .Lloc_0017f4
    mov r0, r6
    bl import_veneer_0002d8
    cmp r0, #0
    movne r2, #1
    bne .Lloc_0017f8

@ File offset 0x17f4.
.Lloc_0017f4:
    mov r2, #0

@ File offset 0x17f8.
.Lloc_0017f8:
    ldr r0, [r5]
    ldr r1, [r5, #44]
    bl sub_007a08
    ldr r9, .Lloc_001a04
    cmp r7, #0
    mov r0, r6
    add r1, r9, #44
    ldm r1, {r1, r2, r3, r4, ip}
    stm sp, {r1, r2, r3, r4, ip}
    beq .Lloc_0019bc
    ldr r0, [r5]
    ldr r1, [r5, #48]
    mov r2, #0
    bl sub_007a08

@ File offset 0x1830.
.Lloc_001830:
    ldr r0, [r5]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r5]
    ldr r0, [r0, #20]
    mov r4, r0
    mov r0, r6
    bl import_veneer_0001c8
    mov r2, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001d0
    ldr r1, [r5, #52]
    mov r2, #5
    mov r0, r7
    bl import_veneer_000268
    ldr r0, [r5]
    nop {0}
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r5]
    ldr r0, [r0, #20]
    mov r4, r0
    mov r0, r6
    bl import_veneer_000208
    movs r2, r0
    movne r0, #1
    moveq r0, #0
    cmp r0, #0
    strb r0, [r5, #20]
    beq .Lloc_0018cc
    mov r3, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_000210
    ldr r1, [r5, #56]
    mov r2, #4
    mov r0, r7
    bl import_veneer_000268

@ File offset 0x18cc.
.Lloc_0018cc:
    ldrsb r2, [r5, #20]
    ldr r0, [r5]
    ldr r1, [r5, #56]
    bl sub_007a08
    mov r4, #0

@ File offset 0x18e0.
.Lloc_0018e0:
    ldrsb r2, [r5, #20]
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #68]
    ldr r0, [r5]
    bl sub_007a08
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0018e0
    ldr r0, [r5, #4]
    ldrsb r1, [r5, #20]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    ldr r7, .Lloc_001a08
    mov r4, #0

@ File offset 0x191c.
.Lloc_00191c:
    and r1, r4, #255
    mov r0, r6
    bl import_veneer_000270
    vmov s0, r0
    ldr r2, [r5]
    ldr r1, [r7, r4, lsl #2]
    mov r0, r2
    vcvt.f32.u32 s0, s0
    bl sub_007a48
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00191c
    ldr r0, [r5]
    ldr r1, [r5, #64]
    mov r2, r8
    bl sub_007a08
    mov r1, sl
    mov r0, r6
    bl import_veneer_000258
    ldm r9, {r1, r2}
    mov r0, r6
    stm sp, {r1, r2}
    bl import_veneer_0002e0
    cmp r0, #2
    movne r4, #1
    moveq r4, #0
    beq .Lloc_0019a0
    ldr ip, [r5]
    ldr r1, [sp, r0, lsl #2]
    mov r3, #1
    mov r2, r3
    mov r0, ip
    bl sub_007a7c

@ File offset 0x19a0.
.Lloc_0019a0:
    ldr r0, [r5]
    ldr r1, [r5, #32]
    mov r2, r4
    bl sub_007a08
    str r6, [r5, #12]
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x19bc.
.Lloc_0019bc:
    nop {0}
    bl import_veneer_0002e8
    and r0, r0, #255
    nop {0}
    bl import_veneer_0002f0
    mov r4, r0
    ldr r0, [r5]
    ldr r1, [r5, #48]
    mov r2, #1
    bl sub_007a08
    mov r3, #1
    ldr r0, [r5]
    ldr r1, [sp, r4, lsl #2]
    mov r2, r3
    bl sub_007a7c
    nop {0}
    nop {0}
    b .Lloc_001830

@ File offset 0x1a04.
.Lloc_001a04:
    .fill 0x4, 1, 0x00

@ File offset 0x1a08.
.Lloc_001a08:
    .fill 0x4, 1, 0x00

@ File offset 0x1a0c.
.type sub_001a0c, %function
sub_001a0c:
#ifdef CRO_USE_CPP
    cpp_body status_field_access_at_001a0c_void, 0x40
#else
    mov r3, #0
    str r2, [r0, #16]
    stm r0, {r1, r3}
    str r3, [r0, #12]
    strb r3, [r0, #20]
    str r3, [r0, #24]
    str r3, [r0, #28]
    str r3, [r0, #32]
    str r3, [r0, #36]
    str r3, [r0, #40]
    str r3, [r0, #44]
    str r3, [r0, #48]
    str r3, [r0, #52]
    str r3, [r0, #56]
    str r3, [r0, #60]
    bx lr
#endif

@ File offset 0x1a4c.
.type sub_001a4c, %function
sub_001a4c:
#ifdef CRO_USE_CPP
    cpp_body status_get_byte_b5, 8
#else
    ldrb r0, [r0, #181]
    bx lr
#endif

@ File offset 0x1a54.
.type sub_001a54, %function
sub_001a54:
#ifdef CRO_USE_CPP
    cpp_body status_bound_reference_at_001a54_uint32, 0x14
    .set .Lloc_001a64, sub_001a54 + 0x10
#else
    ldr r2, [r0, #184]
    cmp r2, r1
    beq .Lloc_001a64
    b sub_007858

@ File offset 0x1a64.
.Lloc_001a64:
    bx lr
#endif

@ File offset 0x1a68.
.type sub_001a68, %function
sub_001a68:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    cmp r0, #0
    blne import_veneer_0002f8
    ldr r1, [r4, #4]
    mov r0, #1
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001b98

@ File offset 0x1a90.
.Lloc_001a90:
    .fill 0x4, 1, 0x00

@ File offset 0x1a94.
.Lloc_001a94:
    .fill 0x4, 1, 0x00

@ File offset 0x1a98.
.Lloc_001a98:
    .fill 0x4, 1, 0x00

@ File offset 0x1a9c.
.Lloc_001a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa0.
.Lloc_001aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa4.
.Lloc_001aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa8.
.type sub_001aa8, %function
sub_001aa8:
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_001ac4
    bl sub_00ac48
    cmp r0, #0
    nop {0}
    beq .Lloc_001b98

@ File offset 0x1ac4.
.Lloc_001ac4:
    ldr r0, [r4, #128]
    cmp r0, #0
    ldrbne r0, [r0, #228]
    cmpne r0, #2
    bne .Lloc_001b98
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_001af4
    bl sub_00ac5c
    cmp r0, #0
    nop {0}
    beq .Lloc_001b98

@ File offset 0x1af4.
.Lloc_001af4:
    ldr r0, [r4, #104]
    ldrb r1, [r0, #94]
    mov r0, r4
    bl sub_007858
    mov r0, #2
    nop {0}
    b sub_001b2c

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
    ldr r0, [r4, #120]
    cmp r0, #0
    blne sub_008160
    ldr r0, [r4, #128]
    cmp r0, #0
    blne sub_00552c
    mov r0, #3

@ File offset 0x1b2c.
.type sub_001b2c, %function
sub_001b2c:
    str r0, [r4, #4]
    b .Lloc_001b98

@ File offset 0x1b34.
.type sub_001b34, %function
sub_001b34:
    ldr r0, [r4, #104]
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_001b98
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_001b98
    ldr r0, [r4]
    ldr r1, [r0, #40]
    mov r0, r4
    blx r1
    mov r0, #6
    b sub_001b2c

@ File offset 0x1b6c.
.type sub_001b6c, %function
sub_001b6c:
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_001b88
    mov r0, #1
    cmp r0, #0
    nop {0}
    beq .Lloc_001b98

@ File offset 0x1b88.
.Lloc_001b88:
    mov r0, #5
    b sub_001b2c

@ File offset 0x1b90.
.type sub_001b90, %function
sub_001b90:
    mov r0, #2
    pop {r4, pc}

@ File offset 0x1b98.
.Lloc_001b98:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1ba0.
.type sub_001ba0, %function
sub_001ba0:
#ifdef CRO_USE_CPP
    cpp_body status_get_byte_b4, 8
#else
    ldrb r0, [r0, #180]
    bx lr
#endif

@ File offset 0x1ba8.
.type sub_001ba8, %function
sub_001ba8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #52
    add r6, sp, #28
    ldr r1, .Lloc_001dc0
    add r0, r1, #4
    ldr r2, [r1, #16]
    ldr r3, [r1]
    ldr r5, [r1, #12]
    ldm r0, {r0, ip}
    ldr r1, [r1, #20]
    str r2, [sp, #40]
    str r5, [sp, #36]
    str r1, [sp, #44]
    str r3, [sp, #24]
    stm r6, {r0, ip}
    mov r0, #10
    bl import_veneer_000308
    ldr r1, [r4, #36]
    mov r7, r0
    ldrb r0, [r4, #173]
    ldrb r2, [r4, #174]
    ldr r5, [r1, #8]
    add r1, sp, #24
    cmp r2, #6
    ldr r6, [r1, r0, lsl #2]
    mov r8, #0
    mov r9, #4
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_001d58

@ File offset 0x1c20.
.Lloc_001c20:
    .fill 0x4, 1, 0x00

@ File offset 0x1c24.
.Lloc_001c24:
    .fill 0x4, 1, 0x00

@ File offset 0x1c28.
.Lloc_001c28:
    .fill 0x4, 1, 0x00

@ File offset 0x1c2c.
.Lloc_001c2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c30.
.Lloc_001c30:
    .fill 0x4, 1, 0x00

@ File offset 0x1c34.
.Lloc_001c34:
    .fill 0x4, 1, 0x00

@ File offset 0x1c38.
.type sub_001c38, %function
sub_001c38:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000310
    mov r0, #1
    strb r0, [r4, #174]

@ File offset 0x1c54.
.type sub_001c54, %function
sub_001c54:
    mov r0, r7
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001d58
    add r1, sp, #8
    mov r0, #255
    stm r1, {r0, r8}
    mov r3, r5
    strd r8, [sp]
    str r8, [sp, #16]
    ldrb r0, [r4, #173]
    mov r1, r6
    add r0, r4, r0, lsl #2
    add r2, r0, #140
    mov r0, r7
    bl import_veneer_000320
    mov r0, #2
    strb r0, [r4, #174]

@ File offset 0x1ca0.
.type sub_001ca0, %function
sub_001ca0:
    ldrb r0, [r4, #173]
    add r0, r4, r0, lsl #2
    add r0, r0, #140
    bl import_veneer_000328
    cmp r0, #0
    nop {0}
    beq .Lloc_001d58
    mov r1, r5
    mov r0, r7
    bl import_veneer_000330
    mov r0, #3
    strb r0, [r4, #174]

@ File offset 0x1cd0.
.type sub_001cd0, %function
sub_001cd0:
    mov r0, r7
    bl import_veneer_000338
    cmp r0, #0
    nop {0}
    beq .Lloc_001d58
    mov r1, r5
    mov r0, #48
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_001d10
    ldrb r1, [r4, #173]
    mov r2, r5
    add r1, r4, r1, lsl #2
    ldr r1, [r1, #140]
    bl import_veneer_000340

@ File offset 0x1d10.
.Lloc_001d10:
    ldrb r1, [r4, #173]
    cmp r0, #0
    add r1, r4, r1, lsl #2
    str r0, [r1, #68]
    bne .Lloc_001d38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1d38.
.Lloc_001d38:
    ldrb r0, [r4, #173]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #6
    strb r0, [r4, #173]
    strbeq r9, [r4, #174]
    strbne r8, [r4, #174]
    beq sub_001d64

@ File offset 0x1d58.
.Lloc_001d58:
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1d64.
.type sub_001d64, %function
sub_001d64:
    mov r1, r5
    mov r0, #40
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_001d8c
    mov r3, r5
    mov r2, #64
    mov r1, #16
    bl import_veneer_000348

@ File offset 0x1d8c.
.Lloc_001d8c:
    cmp r0, #0
    str r0, [r4, #92]
    bne .Lloc_001dac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1dac.
.Lloc_001dac:
    mov r0, #5
    strb r0, [r4, #174]

@ File offset 0x1db4.
.type sub_001db4, %function
sub_001db4:
    add sp, sp, #52
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1dc0.
.Lloc_001dc0:
    .fill 0x4, 1, 0x00

@ File offset 0x1dc4.
.type sub_001dc4, %function
sub_001dc4:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_001dc4_uint32, 0x30
    .set .Lloc_001df0, sub_001dc4 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #108]
    cmp r0, #0
    beq .Lloc_001df0
    ldr r1, [r4, #184]
    bl sub_0077f4
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_007858

@ File offset 0x1df0.
.Lloc_001df0:
    pop {r4, pc}
#endif

@ File offset 0x1df4.
.type sub_001df4, %function
sub_001df4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #180]
    cmp r0, #0
    beq .Lloc_001e3c
    cmp r0, #1
    ldrbeq r0, [r4, #188]
    cmpeq r0, #0
    bne .Lloc_001eec
    ldr r0, [r4, #128]
    cmp r0, #0
    blne sub_007460
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #44]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x1e3c.
.Lloc_001e3c:
    ldrb r0, [r4, #181]
    ldr r5, .Lliteral_001ef0
    cmp r0, #0
    beq .Lloc_001e7c
    cmp r0, #1
    ldrbeq r0, [r4, #189]
    cmpeq r0, #0
    bne .Lloc_001eec
    ldr r0, [r4, #128]
    bl sub_00744c
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #112]
    blx r2
    b .Lloc_001ed4

@ File offset 0x1e7c.
.Lloc_001e7c:
    ldr r0, [r4]
    ldr r1, [r0, #108]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_001eec
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_001ed4
    ldr r1, [r4, #112]
    bl sub_0075e4
    ldr r0, [r4, #128]
    nop {0}
    bl sub_0073b4
    ldr r0, [r4, #164]
    nop {0}
    ldr r0, [r0, #32]
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #96]
    blx r2

@ File offset 0x1ed4.
.Lloc_001ed4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000350

@ File offset 0x1eec.
.Lloc_001eec:
    pop {r4, r5, r6, pc}

@ File offset 0x1ef0.
.Lliteral_001ef0:
    .word 0x00050006

@ File offset 0x1ef4.
.type sub_001ef4, %function
sub_001ef4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #128]
    mov r5, r1
    cmp r0, #0
    movne r1, #0
    blne import_veneer_0001f0
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_001f28
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_007294

@ File offset 0x1f28.
.Lloc_001f28:
    pop {r4, r5, r6, pc}

@ File offset 0x1f2c.
.type sub_001f2c, %function
sub_001f2c:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_001f2c_uint32, 0x30
    .set .Lloc_001f58, sub_001f2c + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #108]
    cmp r0, #0
    beq .Lloc_001f58
    ldr r1, [r4, #184]
    bl sub_007230
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_007858

@ File offset 0x1f58.
.Lloc_001f58:
    pop {r4, pc}
#endif

@ File offset 0x1f5c.
.type sub_001f5c, %function
sub_001f5c:
#ifdef CRO_USE_CPP
    cpp_body status_set_byte_b4, 8
#else
    strb r1, [r0, #180]
    bx lr
#endif

@ File offset 0x1f64.
.type sub_001f64, %function
sub_001f64:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0, #120]
    cmp r0, #0
    blne sub_0071d0
    ldr r0, [r6, #128]
    cmp r0, #0
    blne sub_007170
    mov r4, #0

@ File offset 0x1f88.
.Lloc_001f88:
    mov r1, #0
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #164]
    bl sub_007b28
    ldr r0, [r5, #164]
    nop {0}
    bl sub_00712c
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #2
    bcc .Lloc_001f88
    pop {r4, r5, r6, pc}

@ File offset 0x1fb8.
.type sub_001fb8, %function
sub_001fb8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    cmp r0, #0
    blne sub_0070fc
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_001ff0
    ldr r1, [r4, #112]
    bl sub_0070b8
    ldr r0, [r4, #128]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0001f0

@ File offset 0x1ff0.
.Lloc_001ff0:
    pop {r4, pc}

@ File offset 0x1ff4.
.type sub_001ff4, %function
sub_001ff4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #180]
    cmp r0, #0
    bne .Lloc_002060
    ldrb r0, [r4, #181]
    cmp r0, #1
    beq .Lloc_002060
    ldr r0, [r4, #120]
    mov r1, #1
    strb r1, [r4, #181]
    cmp r0, #0
    blne sub_0070a0
    ldr r0, [r4, #124]
    cmp r0, #0
    blne sub_007078
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_002058
    bl sub_007034
    ldr r0, [r4, #128]
    bl sub_007020
    ldr r1, [r4, #112]!
    ldr r0, [r4, #16]
    bl sub_0075e4

@ File offset 0x2058.
.Lloc_002058:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2060.
.Lloc_002060:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2068.
.type sub_002068, %function
sub_002068:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #180]
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0020d4
    ldrb r0, [r4, #181]
    cmp r0, #0
    beq .Lloc_0020d4
    ldr r0, [r4, #124]
    mov r1, #0
    strb r1, [r4, #181]
    cmp r0, #0
    blne sub_006ff8
    ldr r0, [r4, #120]
    cmp r0, #0
    blne sub_006fe0
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_0020d0
    bl sub_006f9c
    ldr r0, [r4, #128]
    bl sub_006f88
    ldr r1, [r4, #112]!
    ldr r0, [r4, #16]
    bl sub_0075e4

@ File offset 0x20d0.
.Lloc_0020d0:
    mov r0, #1

@ File offset 0x20d4.
.Lloc_0020d4:
    pop {r4, pc}

@ File offset 0x20d8.
.type sub_0020d8, %function
sub_0020d8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #179]
    cmp r0, #0
    beq .Lloc_002104
    cmp r0, #1
    beq .Lloc_002144
    cmp r0, #2
    movne r0, #0
    bne .Lloc_0021c4
    b .Lloc_0021c0

@ File offset 0x2104.
.Lloc_002104:
    ldr r0, [r4, #36]
    mov r3, #0
    add r2, r4, #196
    add r1, r4, #192
    bl import_veneer_000358
    ldr r0, [r4, #196]
    vldr s0, .Lliteral_0021c8
    bl import_veneer_000360
    ldr r0, [r4, #40]
    ldr r2, [r4, #196]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000368
    ldrb r0, [r4, #179]
    add r0, r0, #1
    strb r0, [r4, #179]

@ File offset 0x2144.
.Lloc_002144:
    ldr r0, [r4, #36]
    mvn r2, #0
    mov r1, #0
    bl import_veneer_000370
    str r0, [r4, #200]
    ldr ip, [r4, #40]
    mov r2, r0
    mov r3, #0
    mov r1, #1
    mov r0, ip
    bl import_veneer_000378
    ldr r0, [r4, #200]
    mov r1, #0
    bl import_veneer_000380
    mov r1, #0
    nop {0}
    bl import_veneer_000388
    vldr s0, .Lliteral_0021cc
    vldr s1, .Lliteral_0021d0
    vldr s2, .Lliteral_0021d4
    add r1, r0, #264
    add r0, r0, #276
    vstmia r1, {s0-s2}
    vldr s0, .Lliteral_0021d8
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    ldrb r0, [r4, #179]
    add r0, r0, #1
    strb r0, [r4, #179]

@ File offset 0x21c0.
.Lloc_0021c0:
    mov r0, #1

@ File offset 0x21c4.
.Lloc_0021c4:
    pop {r4, pc}

@ File offset 0x21c8.
.Lliteral_0021c8:
    .word 0x3faaaaab

@ File offset 0x21cc.
.Lliteral_0021cc:
    .word 0xbe047f56

@ File offset 0x21d0.
.Lliteral_0021d0:
    .word 0xbf5db014

@ File offset 0x21d4.
.Lliteral_0021d4:
    .word 0xbef73e68

@ File offset 0x21d8.
.Lliteral_0021d8:
    .word 0x3f800000

@ File offset 0x21dc.
.type sub_0021dc, %function
sub_0021dc:
#ifdef CRO_USE_CPP
    cpp_body status_set_byte_bd, 8
#else
    strb r1, [r0, #189]
    bx lr
#endif

@ File offset 0x21e4.
.type sub_0021e4, %function
sub_0021e4:
    ldr r0, [r0, #120]
    cmp r0, #0
    beq .Lloc_0021f4
    b .Lloc_006f74

@ File offset 0x21f4.
.Lloc_0021f4:
    bx lr

@ File offset 0x21f8.
.type sub_0021f8, %function
sub_0021f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #112]
    bl import_veneer_000248
    mov r7, r0
    ldr r0, [r4, #112]
    and r1, r5, #255
    bl import_veneer_000390
    mov r6, r0
    ldr r0, [r4, #112]
    mov r1, r7
    bl import_veneer_000258
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_0022dc
    ldr r0, [r4, #120]
    mov r1, r6
    bl sub_006f60
    cmp r0, #0
    beq .Lloc_0022dc
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_002280
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    cmp r0, #3
    beq .Lloc_0022c4
    b .Lloc_0022d4

@ File offset 0x2280.
.Lloc_002280:
    ldrb r0, [r4, #188]
    mov r2, #1
    cmp r0, #0
    ldr r0, [r4, #128]
    moveq r1, #39
    movne r1, #43
    bl sub_006f4c
    ldr r0, [r4, #128]
    and r1, r5, #255
    mov r2, #1
    bl sub_006f38
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    b .Lloc_0022d4

@ File offset 0x22c4.
.Lloc_0022c4:
    ldr r0, [r4, #128]
    mov r2, #1
    mov r1, #40
    bl sub_006f4c

@ File offset 0x22d4.
.Lloc_0022d4:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x22dc.
.Lloc_0022dc:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x22e4.
.type sub_0022e4, %function
sub_0022e4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #180]
    cmp r0, #0
    bne .Lloc_00232c
    ldrb r0, [r4, #181]
    cmp r0, #2
    beq .Lloc_00232c
    ldr r0, [r4, #120]
    cmp r0, #0
    blne sub_0070a0
    ldr r0, [r4, #124]
    cmp r0, #0
    blne sub_007078
    mov r0, #2
    strb r0, [r4, #181]
    mov r0, #1
    pop {r4, pc}

@ File offset 0x232c.
.Lloc_00232c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2334.
.type sub_002334, %function
sub_002334:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #120]
    cmp r0, #0
    blne sub_006f24
    ldr r0, [r4, #164]
    cmp r0, #0
    movne r1, #0
    blne sub_007b28
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00236c
    pop {r4, lr}
    b .Lloc_0075d0

@ File offset 0x236c.
.Lloc_00236c:
    pop {r4, pc}

@ File offset 0x2370.
.type sub_002370, %function
sub_002370:
    ldr r0, [r0, #124]
    cmp r0, #0
    beq .Lloc_002380
    b .Lloc_006f10

@ File offset 0x2380.
.Lloc_002380:
    bx lr

@ File offset 0x2384.
.type sub_002384, %function
sub_002384:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #124]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0023e0
    bl sub_006efc
    movs r5, r0
    beq .Lloc_0023e0
    ldr r0, [r4, #128]
    cmp r0, #0
    movne r1, #1
    blne sub_006ee8
    ldr r0, [r4, #128]
    ldr r1, [r4, #112]
    bl sub_0075e4
    ldr r0, [r4, #128]
    bl sub_0073b4
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2

@ File offset 0x23e0.
.Lloc_0023e0:
    ldr r0, [r4, #168]
    cmp r0, #0
    movne r1, #1
    blne sub_007b28
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x23f8.
.type sub_0023f8, %function
sub_0023f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #124]
    cmp r0, #0
    blne sub_006ed4
    ldr r0, [r4, #128]
    cmp r0, #0
    movne r1, #0
    blne sub_006ee8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_002434
    pop {r4, lr}
    mov r1, #0
    b sub_007b28

@ File offset 0x2434.
.Lloc_002434:
    pop {r4, pc}

@ File offset 0x2438.
.type sub_002438, %function
sub_002438:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #120]
    cmp r0, #0
    beq .Lloc_002458
    bl sub_006ebc
    cmp r0, #0
    beq .Lloc_002478

@ File offset 0x2458.
.Lloc_002458:
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_002474
    bl sub_006ea4
    cmp r0, #0
    nop {0}
    beq .Lloc_002478

@ File offset 0x2474.
.Lloc_002474:
    mov r0, #1

@ File offset 0x2478.
.Lloc_002478:
    pop {r4, pc}

@ File offset 0x247c.
.type sub_00247c, %function
sub_00247c:
    ldr r0, [r0, #120]
    cmp r0, #0
    beq .Lloc_00248c
    b .Lloc_006e90

@ File offset 0x248c.
.Lloc_00248c:
    bx lr

@ File offset 0x2490.
.type sub_002490, %function
sub_002490:
    ldr r2, [r1]
    str r2, [r0, #104]
    ldr r2, [r1, #4]
    str r2, [r0, #36]
    ldr r2, [r1, #8]
    str r2, [r0, #40]
    add r0, r0, #44
    vldmia r1, {s0-s5}
    vstmia r0, {s0-s5}
    bx lr

@ File offset 0x24b8.
.type sub_0024b8, %function
sub_0024b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #132]
    cmp r0, #0
    beq .Lloc_002500
    bl sub_0089ec
    cmp r0, #0
    beq .Lloc_002784
    ldr r0, [r4, #132]
    bl import_veneer_0001f8
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_002500
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #132]

@ File offset 0x2500.
.Lloc_002500:
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_002540
    bl sub_005288
    cmp r0, #0
    nop {0}
    beq .Lloc_002784
    ldr r0, [r4, #128]
    bl import_veneer_0001f8
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_002540
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #128]

@ File offset 0x2540.
.Lloc_002540:
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_002580
    bl sub_0084a4
    cmp r0, #0
    nop {0}
    beq .Lloc_002784
    ldr r0, [r4, #124]
    bl import_veneer_0001f8
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_002580
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #124]

@ File offset 0x2580.
.Lloc_002580:
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_0025b8
    bl sub_008084
    cmp r0, #0
    nop {0}
    beq .Lloc_002784
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_0025b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #120]

@ File offset 0x25b8.
.Lloc_0025b8:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_0025d4
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r4, #112]

@ File offset 0x25d4.
.Lloc_0025d4:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_0025e8
    bl import_veneer_000198
    str r7, [r4, #108]

@ File offset 0x25e8.
.Lloc_0025e8:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_0025fc
    bl import_veneer_000398
    str r7, [r4, #136]

@ File offset 0x25fc.
.Lloc_0025fc:
    ldr r2, [r4, #200]
    cmp r2, #0
    beq .Lloc_002634
    ldr r0, [r4, #40]
    mov r3, #0
    mov r1, #1
    bl import_veneer_0003a0
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_002634
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #200]

@ File offset 0x2634.
.Lloc_002634:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_002688
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003a8
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_00266c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #192]

@ File offset 0x266c.
.Lloc_00266c:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_002688
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #196]

@ File offset 0x2688.
.Lloc_002688:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_0026c0
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_0026c0
    bl import_veneer_0003b0
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r7, [r4, #100]

@ File offset 0x26c0.
.Lloc_0026c0:
    mov r5, #0

@ File offset 0x26c4.
.Lloc_0026c4:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #164]
    cmp r0, #0
    beq .Lloc_0026f8
    bl sub_001124
    cmp r0, #0
    nop {0}
    beq .Lloc_002784
    ldr r0, [r6, #164]
    cmp r0, #0
    beq .Lloc_0026f8
    bl import_veneer_000198
    str r7, [r6, #164]

@ File offset 0x26f8.
.Lloc_0026f8:
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #2
    bcc .Lloc_0026c4
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002728
    bl import_veneer_0003b8
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r7, [r4, #96]

@ File offset 0x2728.
.Lloc_002728:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_002748
    bl import_veneer_0003c0
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r7, [r4, #92]

@ File offset 0x2748.
.Lloc_002748:
    mov r5, #0

@ File offset 0x274c.
.Lloc_00274c:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #68]
    cmp r0, #0
    beq .Lloc_00276c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #68]

@ File offset 0x276c.
.Lloc_00276c:
    ldr r0, [r6, #140]
    bl import_veneer_000398
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_00274c
    mov r0, #2

@ File offset 0x2784.
.Lloc_002784:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2788.
.type sub_002788, %function
sub_002788:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_002788, 0x14
    .set .Lloc_002798, sub_002788 + 0x10
#else
    ldr r0, [r0, #116]
    cmp r0, #0
    beq .Lloc_002798
    b import_veneer_0003c8

@ File offset 0x2798.
.Lloc_002798:
    bx lr
#endif

@ File offset 0x279c.
.type sub_00279c, %function
sub_00279c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #68
    mov r4, r0
    bl sub_001ba8
    cmp r0, #0
    beq .Lloc_002ac8
    ldr r0, [r4, #36]
    ldrb r1, [r4, #175]
    mov r7, #0
    mov r5, #1
    ldr r6, [r0, #8]
    cmp r1, #0
    beq .Lloc_0027e4
    cmp r1, #1
    beq .Lloc_002824
    cmp r1, #2
    beq .Lloc_002844
    b .Lloc_002ac4

@ File offset 0x27e4.
.Lloc_0027e4:
    mov r8, #27
    mov r1, r6
    mov r0, #28
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_00280c
    mov r2, r8
    mov r1, r6
    bl import_veneer_0003d0

@ File offset 0x280c.
.Lloc_00280c:
    mov r1, r6
    str r0, [r4, #96]
    bl import_veneer_0003d8
    ldrb r0, [r4, #175]
    add r0, r0, #1
    strb r0, [r4, #175]

@ File offset 0x2824.
.Lloc_002824:
    ldr r0, [r4, #96]
    bl import_veneer_0003e0
    cmp r0, #0
    nop {0}
    beq .Lloc_002ac4
    ldrb r0, [r4, #175]
    add r0, r0, #1
    strb r0, [r4, #175]

@ File offset 0x2844.
.Lloc_002844:
    ldrb r0, [r4, #177]
    cmp r0, #0
    beq .Lloc_002870
    cmp r0, #1
    beq .Lloc_0028cc
    cmp r0, #2
    mov r8, #3
    beq .Lloc_0028f8
    cmp r0, #3
    bne .Lloc_002ac4
    b .Lloc_002918

@ File offset 0x2870.
.Lloc_002870:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002898
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_001200

@ File offset 0x2898.
.Lloc_002898:
    ldrb r1, [r4, #176]
    cmn r4, #164
    add r1, r4, r1, lsl #2
    str r0, [r1, #164]
    bne .Lloc_0028e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_0028e8

@ File offset 0x28cc.
.Lloc_0028cc:
    ldrb r0, [r4, #176]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #164]
    bl sub_001070
    cmp r0, #0
    nop {0}
    beq .Lloc_002ac4

@ File offset 0x28e8.
.Lloc_0028e8:
    ldrb r0, [r4, #177]
    add r0, r0, #1
    strb r0, [r4, #177]
    b .Lloc_002ac4

@ File offset 0x28f8.
.Lloc_0028f8:
    ldrb r0, [r4, #176]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #2
    strb r0, [r4, #176]
    strbne r7, [r4, #177]
    strbeq r8, [r4, #177]
    b .Lloc_002ac4

@ File offset 0x2918.
.Lloc_002918:
    ldrb r0, [r4, #178]
    cmp r0, #0
    beq .Lloc_002938
    cmp r0, #1
    beq .Lloc_002990
    cmp r0, #2
    bne .Lloc_002ac4
    b .Lloc_0029b0

@ File offset 0x2938.
.Lloc_002938:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    blne import_veneer_0003e8
    cmp r0, #0
    str r0, [r4, #100]
    bne .Lloc_002974
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2974.
.Lloc_002974:
    ldr r0, [r4, #100]
    ldr r1, [r4, #36]
    mov r2, #255
    bl import_veneer_0003f0
    ldrb r0, [r4, #178]
    add r0, r0, #1
    strb r0, [r4, #178]

@ File offset 0x2990.
.Lloc_002990:
    ldr r0, [r4, #100]
    bl import_veneer_0003f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002ac4
    ldrb r0, [r4, #178]
    add r0, r0, #1
    strb r0, [r4, #178]

@ File offset 0x29b0.
.Lloc_0029b0:
    mov r0, r4
    bl sub_0020d8
    cmp r0, #0
    nop {0}
    beq .Lloc_002ac8
    ldr r0, [r4, #36]
    ldrb r1, [r4, #172]
    mov r9, #80
    ldr r6, [r0, #8]
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_002ac4

@ File offset 0x29e0.
.Lloc_0029e0:
    .fill 0x4, 1, 0x00

@ File offset 0x29e4.
.Lloc_0029e4:
    .fill 0x4, 1, 0x00

@ File offset 0x29e8.
.Lloc_0029e8:
    .fill 0x4, 1, 0x00

@ File offset 0x29ec.
.Lloc_0029ec:
    .fill 0x4, 1, 0x00

@ File offset 0x29f0.
.Lloc_0029f0:
    .fill 0x4, 1, 0x00

@ File offset 0x29f4.
.type sub_0029f4, %function
sub_0029f4:
    mov r3, #255
    mov r2, #0
    mov r1, r6
    mov r0, #80
    bl import_veneer_000310
    strb r5, [r4, #172]

@ File offset 0x2a0c.
.type sub_002a0c, %function
sub_002a0c:
    mov r0, #80
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_002ac4
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r7}
    mov r3, r6
    add r2, r4, #136
    mov r1, #0
    mov r0, #80
    str r5, [sp]
    str r7, [sp, #16]
    bl import_veneer_000320
    mov r1, #2
    strb r1, [r4, #172]

@ File offset 0x2a58.
.type sub_002a58, %function
sub_002a58:
    add r0, r4, #136
    bl import_veneer_000328
    cmp r0, #0
    nop {0}
    beq .Lloc_002ac4
    mov r1, r6
    mov r0, r9
    bl import_veneer_000330
    strb r8, [r4, #172]

@ File offset 0x2a7c.
.type sub_002a7c, %function
sub_002a7c:
    mov r0, r9
    bl import_veneer_000338
    cmp r0, #0
    movne r1, #4
    strbne r1, [r4, #172]
    beq .Lloc_002ac4

@ File offset 0x2a94.
.type sub_002a94, %function
sub_002a94:
    ldr r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r0, #48
    mov r1, r6
    bl import_veneer_000180
    cmp r0, #0
    movne r1, r6
    blne sub_008e40
    cmp r0, #0
    str r0, [r4, #108]
    bne .Lloc_002ae4
    b .Lloc_002ad0

@ File offset 0x2ac4.
.Lloc_002ac4:
    mov r0, #0

@ File offset 0x2ac8.
.Lloc_002ac8:
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2ad0.
.Lloc_002ad0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2ae4.
.Lloc_002ae4:
    ldr r0, [r4, #104]
    ldrb r1, [r0]
    cmp r1, #0
    beq .Lloc_002b30
    ldr r3, [r4, #108]
    add r0, r0, #44
    ldm r0, {r1, r2}
    mov r0, r3
    bl sub_008bc0

@ File offset 0x2b08.
.Lloc_002b08:
    mov r1, r6
    mov r0, #16
    bl import_veneer_000180
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000400
    cmp r0, #0
    str r0, [r4, #112]
    bne .Lloc_002b68
    b .Lloc_002b54

@ File offset 0x2b30.
.Lloc_002b30:
    add r0, r0, #4
    bl import_veneer_000408
    ldr r2, [r4, #108]
    mov r1, r0
    mov r0, r2
    bl sub_008c10
    nop {0}
    nop {0}
    b .Lloc_002b08

@ File offset 0x2b54.
.Lloc_002b54:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2b68.
.Lloc_002b68:
    ldr r0, [r4, #36]
    str r0, [sp, #8]
    ldr r0, [r4, #40]
    str r0, [sp, #12]
    ldr r0, [r4, #56]
    str r0, [sp, #16]
    ldr r0, [r4, #100]
    str r0, [sp, #20]
    ldr r0, [r4, #104]
    str r0, [sp, #24]
    ldr r0, [r4, #136]
    str r0, [sp, #28]
    ldr r0, [r4, #68]
    str r0, [sp, #32]
    ldr r0, [r4, #72]
    str r0, [sp, #36]
    ldr r0, [r4, #92]
    str r0, [sp, #40]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_000180
    cmp r0, #0
    addne r1, sp, #8
    blne sub_00823c
    cmp r0, #0
    str r0, [r4, #120]
    bne .Lloc_002bec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2bec.
.Lloc_002bec:
    ldr r0, [r4, #120]
    ldr r1, [r4, #96]
    str r1, [r0, #88]
    ldr r0, [r4, #120]
    add r1, r4, #24
    str r1, [r0, #140]
    ldr r0, [r4, #120]
    add r1, sp, #24
    bl sub_008118
    ldr r0, [r4, #36]
    str r0, [sp, #24]
    ldr r0, [r4, #40]
    str r0, [sp, #28]
    ldr r0, [r4, #136]
    str r0, [sp, #4]
    ldr r0, [r4, #68]
    str r0, [sp, #8]
    ldr r0, [r4, #84]
    str r0, [sp, #12]
    ldr r0, [r4, #88]
    str r0, [sp, #16]
    ldr r0, [r4, #92]
    str r0, [sp, #20]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #156
    bl import_veneer_000180
    cmp r0, #0
    addne r1, sp, #24
    blne sub_0085f8
    cmp r0, #0
    str r0, [r4, #124]
    bne .Lloc_002c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2c84.
.Lloc_002c84:
    ldr r0, [r4, #124]
    ldr r1, [r4, #96]
    str r1, [r0, #88]
    ldr r0, [r4, #124]
    add r1, r4, #24
    str r1, [r0, #136]
    ldr r0, [r4, #124]
    add r1, sp, #4
    bl sub_008568
    ldr r0, [r4, #36]
    str r0, [sp, #8]
    ldr r0, [r4, #40]
    str r0, [sp, #12]
    ldr r0, [r4, #56]
    str r0, [sp, #16]
    ldr r0, [r4, #100]
    str r0, [sp, #20]
    ldr r0, [r4, #164]
    str r0, [sp, #24]
    ldr r0, [r4, #168]
    str r0, [sp, #28]
    ldr r0, [r4, #104]
    str r0, [sp, #32]
    ldr r0, [r4, #136]
    str r0, [sp, #36]
    ldr r0, [r4, #68]
    str r0, [sp, #40]
    ldr r0, [r4, #76]
    str r0, [sp, #44]
    ldr r0, [r4, #80]
    str r0, [sp, #48]
    ldr r0, [r4, #92]
    str r0, [sp, #52]
    ldr r0, [r4, #60]
    str r0, [sp, #56]
    ldr r0, [r4, #64]
    str r0, [sp, #60]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #248
    bl import_veneer_000180
    cmp r0, #0
    addne r1, sp, #8
    blne sub_0059b8
    cmp r0, #0
    str r0, [r4, #128]
    bne .Lloc_002d54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2d54.
.Lloc_002d54:
    ldr r1, [r4, #128]
    ldr r0, [r4, #96]
    str r0, [r1, #88]
    ldr r0, [r4, #128]
    add r1, r4, #24
    str r1, [r0, #176]
    ldr r0, [r4, #128]
    add r1, sp, #32
    bl sub_0054d8
    ldr r0, [r4, #36]
    str r0, [sp, #16]
    ldr r0, [r4, #40]
    str r0, [sp, #20]
    ldr r0, [r4, #136]
    str r0, [sp, #4]
    ldr r0, [r4, #68]
    str r0, [sp, #8]
    ldr r0, [r4, #92]
    str r0, [sp, #12]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #156
    bl import_veneer_000180
    cmp r0, #0
    addne r1, sp, #16
    blne sub_008aec
    cmp r0, #0
    str r0, [r4, #132]
    bne .Lloc_002ddc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2ddc.
.Lloc_002ddc:
    ldr r0, [r4, #132]
    ldr r1, [r4, #96]
    str r1, [r0, #88]
    ldr r0, [r4, #132]
    add r1, r4, #24
    str r1, [r0, #140]
    ldr r0, [r4, #132]
    add r1, sp, #4
    bl sub_008a74
    ldr r0, [r4, #120]
    str r0, [r4, #116]
    ldr r1, [r4, #124]
    bl import_veneer_000410
    ldr r0, [r4, #116]
    ldr r1, [r4, #128]
    bl import_veneer_000410
    ldr r0, [r4, #116]
    ldr r1, [r4, #132]
    bl import_veneer_000410
    str r5, [r4, #4]
    add sp, sp, #68
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2e38.
.type sub_002e38, %function
sub_002e38:
#ifdef CRO_USE_CPP
    cpp_body status_set_word_4, 12
#else
    mov r1, #4
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0x2e44.
.type sub_002e44, %function
sub_002e44:
    ldr r3, .Lloc_002ee4
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, r3, #136
    str r1, [r0, #36]
    str r2, [r0, #24]
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #104]
    str r1, [r0, #108]
    str r1, [r0, #112]
    str r1, [r0, #116]
    str r1, [r0, #120]
    str r1, [r0, #124]
    str r1, [r0, #128]
    str r1, [r0, #132]
    str r1, [r0, #136]
    strb r1, [r0, #172]
    strb r1, [r0, #173]
    strb r1, [r0, #174]
    strb r1, [r0, #175]
    strb r1, [r0, #176]
    strb r1, [r0, #177]
    strb r1, [r0, #178]
    strb r1, [r0, #179]
    mov r3, #3
    strb r1, [r0, #180]
    mvn ip, #0
    strb r3, [r0, #181]
    mov r2, #1
    str ip, [r0, #184]
    strb r2, [r0, #188]
    strb r2, [r0, #189]
    str r1, [r0, #192]
    str r1, [r0, #196]
    str r1, [r0, #200]
    bx lr

@ File offset 0x2ee4.
.Lloc_002ee4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ee8.
.type sub_002ee8, %function
sub_002ee8:
#ifdef CRO_USE_CPP
    cpp_body status_forward_at_002ee8, 0x4
#else
    b import_veneer_000198
#endif

@ File offset 0x2eec.
.type sub_002eec, %function
sub_002eec:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0x2ef0.
.type sub_002ef0, %function
sub_002ef0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    bl sub_007d58
    mov r6, r0
    mov r4, #0

@ File offset 0x2f08.
.Lloc_002f08:
    mov r1, r6
    mov r0, #16
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002f2c
    mov r2, r6
    mov r1, #512
    bl import_veneer_0001a0

@ File offset 0x2f2c.
.Lloc_002f2c:
    add r1, r5, r4, lsl #2
    cmp r0, #0
    str r0, [r1, #12]
    bne .Lloc_002f50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2f50.
.Lloc_002f50:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_002f08
    ldr r0, [r5]
    ldr r1, .Lliteral_002fb0
    mov r2, #0
    bl sub_007d64
    str r0, [r5, #28]
    ldr r0, [r5]
    ldr r1, .Lliteral_002fb4
    mov r2, #0
    bl sub_007ae8
    str r0, [r5, #32]
    ldr r0, [r5]
    ldr r1, .Lliteral_002fb8
    mov r2, #0
    bl sub_007d64
    str r0, [r5, #36]
    ldr r0, [r5]
    mov r2, #0
    mov r1, #388
    bl sub_007ae8
    str r0, [r5, #40]
    pop {r4, r5, r6, pc}

@ File offset 0x2fb0.
.Lliteral_002fb0:
    .word 0x00000183

@ File offset 0x2fb4.
.Lliteral_002fb4:
    .word 0x00000172

@ File offset 0x2fb8.
.Lliteral_002fb8:
    .word 0x00000186

@ File offset 0x2fbc.
.type sub_002fbc, %function
sub_002fbc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #3
    mov r0, r5
    bl import_veneer_000418
    mov r7, r0
    mov r0, r5
    bl import_veneer_000420
    mov r6, r0
    ldr r0, [r4, #8]
    mov r1, r5
    bl import_veneer_000428
    cmp r6, #0
    beq .Lloc_0030a4
    cmp r0, #0
    moveq r2, #83
    movne r2, #82

@ File offset 0x3004.
.Lloc_003004:
    mov r1, r5
    mov r0, r4
    bl sub_006bc8
    mov r0, r5
    nop {0}
    bl import_veneer_000430
    and r0, r0, #255
    cmp r0, #5
    movls r1, #85
    bls .Lloc_003044
    cmp r0, #10
    movls r1, #86
    bls .Lloc_003044
    cmp r0, #40
    movls r1, #87
    movhi r1, #88

@ File offset 0x3044.
.Lloc_003044:
    ldr r0, [r4, #4]
    ldr r2, [r4, #20]
    bl import_veneer_0001d8
    ldr r0, [r4, #16]
    mov r1, #10
    bl import_veneer_000438
    ldrd r0, [r4, #16]
    nop {0}
    bl import_veneer_000440
    ldr r0, [r4]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #40]
    ldr r2, [r4, #16]
    bl import_veneer_000448
    ldr r0, [r4]
    ldr r1, [r4, #28]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4], #36
    mov r2, #1
    ldr r1, [r4]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_007a08

@ File offset 0x30a4.
.Lloc_0030a4:
    cmp r0, #0
    moveq r2, #81
    beq .Lloc_003004
    sub r0, r7, #29952
    subs r0, r0, #59
    moveq r2, #84
    movne r2, #80
    b .Lloc_003004

@ File offset 0x30c4.
.type sub_0030c4, %function
sub_0030c4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #156
    mov r5, r1
    mov r0, r1
    bl import_veneer_000450
    add r1, r0, #1
    ldr r0, [r6, #4]
    ldr r2, [r6, #12]
    bl import_veneer_0001d8
    mov r1, #3
    mov r0, r5
    bl import_veneer_000418
    mov r4, r0
    mov r1, #7
    mov r0, r5
    bl import_veneer_000418
    mov r8, r0
    mov r0, r5
    bl import_veneer_000420
    mov r7, r0
    ldr r0, [r6, #8]
    mov r1, r5
    bl import_veneer_000428
    mov r9, r0
    mov r0, r5
    bl import_veneer_0002e8
    sub r1, r0, #35
    cmp r1, #6
    bhi .Lloc_0032b4
    cmp r7, #0
    movne r2, #44
    moveq r2, #42

@ File offset 0x3148.
.Lloc_003148:
    cmp r9, #0
    addeq r2, r2, #1
    mov r1, r5
    mov r0, r6
    bl sub_006bc8
    ldr r1, .Lloc_003330
    mov sl, r5
    ldrd r0, [r1]
    strd r0, [sp, #144]
    mov r0, r5
    bl import_veneer_000458
    ldr r1, .Lliteral_003334
    umull r2, r1, r1, r0
    mov r2, #144
    lsr r1, r1, #2
    sub r1, r1, r1, lsl #2
    add r5, r0, r1, lsl #1
    ldr r1, .Lloc_003338
    mov r0, sp
    bl import_veneer_000460
    mov r9, #0
    cmp r5, #6
    mov r7, r9
    bcc .Lloc_0031bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x31bc.
.Lloc_0031bc:
    add r0, r5, r5, lsl #1
    mov r1, sp
    mov r4, #0
    add fp, sp, #144
    add r8, r1, r0, lsl #3

@ File offset 0x31d0.
.Lloc_0031d0:
    ldr r5, [r8, r4, lsl #2]
    cmp r5, #6
    bcc .Lloc_0031f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x31f0.
.Lloc_0031f0:
    ldrb r1, [fp, r5]
    mov r0, sl
    bl import_veneer_000468
    cmp r7, r0
    movcc r7, r0
    movcc r9, r5
    add r4, r4, #1
    cmp r4, #6
    blt .Lloc_0031d0
    ldr r0, .Lliteral_00333c
    add r1, r9, r9, lsl #2
    umull r2, r0, r0, r7
    ldr r2, [r6, #20]
    lsr r0, r0, #2
    rsb r0, r0, #0
    add r0, r0, r0, lsl #2
    add r0, r0, r7
    add r0, r0, r1
    add r1, r0, #50
    ldr r0, [r6, #4]
    bl import_veneer_0001d8
    ldr r0, [r6, #12]
    mov r1, #10
    bl import_veneer_000438
    ldrd r0, [r6, #12]
    nop {0}
    bl import_veneer_000440
    ldr r0, [r6, #12]
    mov r1, #10
    bl import_veneer_000438
    ldr r0, [r6, #12]
    ldr r1, [r6, #20]
    bl import_veneer_000440
    ldr r0, [r6]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r6, #32]
    ldr r2, [r6, #12]
    bl import_veneer_000448
    ldr r0, [r6]
    ldr r1, [r6, #28]
    mov r2, #1
    bl sub_007a08
    ldr r0, [r6], #36
    mov r2, #0
    ldr r1, [r6]
    add sp, sp, #156
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_007a08

@ File offset 0x32b4.
.Lloc_0032b4:
    cmp r0, #30
    bcs .Lloc_0032cc
    cmp r7, #0
    moveq r2, #38
    movne r2, #40
    b .Lloc_003148

@ File offset 0x32cc.
.Lloc_0032cc:
    cmp r7, #0
    beq .Lloc_0032e4
    cmp r4, #0
    moveq r2, #34
    movne r2, #36
    b .Lloc_003148

@ File offset 0x32e4.
.Lloc_0032e4:
    cmp r4, #0
    beq .Lloc_003310
    sub r0, r4, #29952
    subs r0, r0, #59
    moveq r2, #48
    beq .Lloc_003148
    ldr r0, .Lliteral_003340
    cmp r4, r0
    movcc r2, #30
    movcs r2, #32
    b .Lloc_003148

@ File offset 0x3310.
.Lloc_003310:
    sub r0, r8, #29952
    subs r0, r0, #49
    moveq r2, #28
    beq .Lloc_003148
    cmp r0, #10
    movne r2, #26
    moveq r2, #46
    b .Lloc_003148

@ File offset 0x3330.
.Lloc_003330:
    .fill 0x4, 1, 0x00

@ File offset 0x3334.
.Lliteral_003334:
    .word 0xaaaaaaab

@ File offset 0x3338.
.Lloc_003338:
    .fill 0x4, 1, 0x00

@ File offset 0x333c.
.Lliteral_00333c:
    .word 0xcccccccd

@ File offset 0x3340.
.Lliteral_003340:
    .word 0x0000ea61

@ File offset 0x3344.
.type sub_003344, %function
sub_003344:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    mov r0, r1
    bl import_veneer_000248
    mov r6, r0
    mov r1, #2
    mov r0, r4
    bl import_veneer_000278
    cmp r0, #0
    mov r1, r4
    mov r0, r5
    beq .Lloc_003390
    bl sub_002fbc

@ File offset 0x337c.
.Lloc_00337c:
    mov r1, r6
    mov r0, r4
    bl import_veneer_000258
    str r4, [r5, #24]
    pop {r4, r5, r6, pc}

@ File offset 0x3390.
.Lloc_003390:
    nop {0}
    bl sub_0030c4
    nop {0}
    nop {0}
    b .Lloc_00337c

@ File offset 0x33a4.
.type sub_0033a4, %function
sub_0033a4:
    push {r4, lr}
    mov r4, r0
    stm r0, {r1, r2}
    bl import_veneer_000470
    ldr r1, [r0, #36]
    mov r0, #0
    ldr r1, [r1, #4]
    str r0, [r4, #24]
    add r1, r1, #3744
    str r1, [r4, #8]
    str r0, [r4, #28]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    mov r0, r4
    pop {r4, pc}

@ File offset 0x33e4.
.type sub_0033e4, %function
sub_0033e4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4

@ File offset 0x33f4.
.Lloc_0033f4:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_003414
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #12]

@ File offset 0x3414.
.Lloc_003414:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0033f4
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3428.
.type sub_003428, %function
sub_003428:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #24
    ldr r0, [r0]
    ldr r1, .Lliteral_003534
    mov r2, #0
    bl sub_007d18
    str r0, [r5, #16]
    ldr r3, [r5]
    mov r2, r0
    mov r1, #500
    mov r0, r3
    bl sub_007d18
    str r0, [r5, #20]
    ldr r3, [r5]
    mov r2, r0
    mov r1, #69
    mov r0, r3
    bl sub_007ab0
    str r0, [r5, #24]
    ldr r0, [r5]
    ldr r2, [r5, #16]
    ldr r1, .Lliteral_003538
    bl sub_007ae8
    str r0, [r5, #28]
    ldr r0, [r5]
    ldr r2, [r5, #16]
    ldr r1, .Lliteral_00353c
    bl sub_007ae8
    str r0, [r5, #32]
    ldr r0, [r5]
    ldr r2, [r5, #16]
    ldr r1, .Lliteral_003540
    bl sub_007ae8
    str r0, [r5, #36]
    ldr r0, [r5]
    ldr r1, [r5, #16]
    mov r2, #1
    bl sub_007a08
    ldr r0, [r5]
    ldr r0, [r0]
    mov r6, r0
    ldr r0, .Lloc_003544
    mov r4, #0
    mov r7, sp
    add r8, sp, #12
    ldm r0, {r1, r2, r3}
    stm sp, {r1, r2, r3}
    add r1, r0, #12
    ldr r0, [r0, #20]
    ldm r1, {r1, r2}
    str r0, [sp, #20]
    add r0, sp, #12
    stm r0, {r1, r2}

@ File offset 0x3500.
.Lloc_003500:
    ldr r0, [r5]
    ldr r2, [r5, #16]
    ldr r1, [r7, r4, lsl #2]
    bl sub_007ae8
    mov r1, r0
    ldr r2, [r8, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000268
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_003500
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3534.
.Lliteral_003534:
    .word 0x00000127

@ File offset 0x3538.
.Lliteral_003538:
    .word 0x000001ed

@ File offset 0x353c.
.Lliteral_00353c:
    .word 0x000001ef

@ File offset 0x3540.
.Lliteral_003540:
    .word 0x000001f1

@ File offset 0x3544.
.Lloc_003544:
    .fill 0x4, 1, 0x00

@ File offset 0x3548.
.Lloc_003548:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #12]
    cmp r0, #0
    movne r0, #0
    bne .Lloc_003584
    mov r0, r4
    bl sub_006a08
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, #9
    bl sub_007a7c
    mov r0, #1
    strb r0, [r4, #12]

@ File offset 0x3584.
.Lloc_003584:
    pop {r4, pc}

@ File offset 0x3588.
.Lloc_003588:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_0035b8
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, #10
    bl sub_007a7c
    mov r0, #0
    strb r0, [r4, #12]

@ File offset 0x35b8.
.Lloc_0035b8:
    pop {r4, pc}

@ File offset 0x35bc.
.type sub_0035bc, %function
sub_0035bc:
    mov r3, #0
    str r1, [r0]
    str r3, [r0, #8]
    strb r3, [r0, #12]
    str r3, [r0, #16]
    str r3, [r0, #20]
    str r3, [r0, #24]
    str r3, [r0, #28]
    str r3, [r0, #32]
    str r2, [r0, #4]
    str r3, [r0, #36]
    bx lr

@ File offset 0x35ec.
.type sub_0035ec, %function
sub_0035ec:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    sub sp, sp, #44
    add r4, sp, #24
    ldr r0, [r1]
    ldr r3, .Lloc_0036c8
    ldr r9, .Lliteral_0036cc
    str r0, [r6, #4]
    ldr r0, [r1, #4]
    mov r5, #0
    mov r7, r5
    str r0, [r6, #8]
    ldr r0, [r1, #8]
    add r8, sp, #24
    str r0, [r6, #12]
    ldr r0, [r1, #12]
    str r0, [r6, #16]
    ldm r3, {r0, r1, r2, r3}
    stm r4, {r0, r1, r2, r3}

@ File offset 0x3638.
.Lloc_003638:
    mov r2, #0
    ldr r0, [r6]
    ldr r1, [r8, r5, lsl #2]
    bl sub_007d18
    add r1, r5, r5, lsl #1
    add r1, r1, r5, lsl #3
    mov r2, r0
    add r4, r6, r1, lsl #2
    mov r1, r9
    str r0, [r4, #28]
    ldr r0, [r6]
    bl sub_007d64
    add r1, r4, #32
    stm r1, {r0, r5}
    add r0, sp, #8
    ldr r1, [r6]
    ldr r2, [r4, #28]
    bl sub_0069d4
    add r3, sp, #8
    ldm r3, {r0, r1, r2}
    add r3, r4, #40
    stm r3, {r0, r1, r2}
    add r1, r4, #28
    strb r7, [r4, #52]
    add r0, r4, #204
    mov r2, #41
    strb r7, [r4, #53]
    bl import_veneer_000460
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #4
    bcc .Lloc_003638
    mov r0, #1
    strb r0, [r6, #24]
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x36c8.
.Lloc_0036c8:
    .fill 0x4, 1, 0x00

@ File offset 0x36cc.
.Lliteral_0036cc:
    .word 0x000001b1

@ File offset 0x36d0.
.type sub_0036d0, %function
sub_0036d0:
    ldrb r2, [r0, #388]
    add r1, r0, #256
    cmp r2, #0
    ldrsbne r0, [r1, #133]
    bne .Lloc_00371c
    ldr r1, [r0, #380]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #3
    ldr r2, [r0, #384]
    add r1, r0, r1, lsl #2
    ldrb r1, [r1, #52]
    add r3, r2, r2, lsl #1
    add r2, r3, r2, lsl #3
    cmp r1, #0
    add r0, r0, r2, lsl #2
    ldrsb r0, [r0, #52]
    cmpeq r0, #0
    movne r0, #0
    moveq r0, #1

@ File offset 0x371c.
.Lloc_00371c:
    bx lr

@ File offset 0x3720.
.type sub_003720, %function
sub_003720:
    push {r4, r5, r6, lr}
    mov r6, r0
    add r0, r1, r1, lsl #1
    add r0, r0, r1, lsl #3
    sub sp, sp, #32
    add r0, r6, r0, lsl #2
    add r4, r0, #28
    ldrb r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_003854
    ldrb r0, [r4, #25]
    cmp r0, #0
    bne .Lloc_003854
    ldr r1, [r6]
    ldr r2, [r4]
    add r0, sp, #8
    bl sub_0069d4
    add r0, sp, #8
    vldr s1, [r4, #12]
    vldr s0, [r4, #16]
    vldr s2, [r4, #20]
    vldmia r0, {s3-s5}
    ldrb r0, [r4, #40]
    vsub.f32 s1, s1, s3
    vsub.f32 s0, s0, s4
    vsub.f32 s2, s2, s5
    cmp r0, #0
    bne .Lloc_0037b0
    mov r0, #1
    vldr s3, .Lliteral_00385c
    vstr s1, [r4, #28]
    vstr s0, [r4, #32]
    vmul.f32 s3, s0, s3
    vstr s2, [r4, #36]
    strb r0, [r4, #40]
    vstr s3, [r4, #32]

@ File offset 0x37b0.
.Lloc_0037b0:
    add r0, r4, #28
    vabs.f32 s1, s1
    vldmia r0, {s4-s5}
    add r0, sp, #8
    vabs.f32 s0, s0
    vldmia r0, {s2-s3}
    vmov r1, s1
    ldr r0, .Lliteral_003860
    mov r5, #0
    vadd.f32 s2, s2, s4
    cmp r1, r0
    vadd.f32 s3, s3, s5
    vmov r1, s0
    movlt r5, #1
    vldrlt s2, [r4, #12]
    cmp r1, r0
    vldr s0, .Lliteral_003864
    vldrlt s3, [r4, #16]
    add r2, sp, #20
    vstr s0, [sp, #28]
    orrlt r5, r5, #2
    vstmia r2, {s2-s3}
    ldr r1, [r4]
    ldr r0, [r6]
    bl sub_006990
    cmp r5, #3
    nop {0}
    bne .Lloc_003854
    ldr r5, [r4, #8]
    ldr r0, [r6]
    bl sub_007d50
    ldr r2, .Lloc_003868
    add r3, r5, #142
    ldm r2, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    mov r2, #154
    mov r1, #0
    bl import_veneer_000478
    mov r0, #0
    strb r0, [r4, #24]

@ File offset 0x3854.
.Lloc_003854:
    add sp, sp, #32
    pop {r4, r5, r6, pc}

@ File offset 0x385c.
.Lliteral_00385c:
    .word 0x3e4ccccd

@ File offset 0x3860.
.Lliteral_003860:
    .word 0x3dcccccd

@ File offset 0x3864.
.Lliteral_003864:
    .fill 0x4, 1, 0x00

@ File offset 0x3868.
.Lloc_003868:
    .fill 0x4, 1, 0x00

@ File offset 0x386c.
.type sub_00386c, %function
sub_00386c:
    mov r3, r1
    mov r1, #0

@ File offset 0x3874.
.Lloc_003874:
    add ip, r1, r1, lsl #1
    add ip, ip, r1, lsl #3
    add ip, r0, ip, lsl #2
    ldr ip, [ip, #36]
    cmp ip, r3
    bne .Lloc_003890
    b sub_006734

@ File offset 0x3890.
.Lloc_003890:
    add r1, r1, #1
    cmp r1, #4
    bcc .Lloc_003874
    bx lr

@ File offset 0x38a0.
.type sub_0038a0, %function
sub_0038a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    cmpne r0, #1
    beq .Lloc_0038dc
    cmp r0, #3
    ldrbeq r0, [r4, #24]
    cmpeq r0, #2
    beq .Lloc_003900
    b .Lloc_0038e8

@ File offset 0x38dc.
.Lloc_0038dc:
    ldrb r0, [r4, #24]
    cmp r0, #1
    beq .Lloc_0038f0

@ File offset 0x38e8.
.Lloc_0038e8:
    mov r0, #4
    pop {r4, r5, r6, pc}

@ File offset 0x38f0.
.Lloc_0038f0:
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_003b68

@ File offset 0x3900.
.Lloc_003900:
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #4
    ldrb r0, [r0, #388]
    sub sp, sp, #16
    mov r5, r1
    cmp r0, #0
    mov r8, #1
    mov r6, r7
    beq .Lloc_003aa0
    mov r0, r1
    bl import_veneer_000480
    cmp r0, #0
    beq .Lloc_003a18
    ldr r0, [r4, #384]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #36]
    cmp r5, #4
    bcs .Lloc_003990
    ldr r0, [r4]
    ldr r1, [r4, #392]
    mov r2, #0
    bl sub_0066b8
    ldr r0, .Lloc_003b58
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, r5, lsl #2]
    str r1, [r4, #392]
    ldr r0, [r4]
    bl sub_007a7c

@ File offset 0x3990.
.Lloc_003990:
    ldr r0, [r4, #380]
    mov r5, #0
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    strb r8, [r0, #52]
    ldr r0, [r4, #380]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    strb r5, [r0, #68]
    ldr r0, [r4, #380]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    strb r5, [r0, #53]
    ldr r0, [r4]
    ldr r0, [r0]
    mov r1, r5
    nop {0}
    bl import_veneer_0001f0
    strb r8, [r4, #389]
    strb r5, [r4, #388]
    mov r0, #3
    str r7, [r4, #424]
    mov r3, #0
    strb r0, [r4, #24]
    ldr r0, .Lliteral_003b5c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_003b10

@ File offset 0x3a18.
.Lloc_003a18:
    mov r1, sp
    mov r0, r5
    bl import_veneer_000488
    vldr s1, [sp]
    vldr s2, .Lliteral_003b60
    vldr s0, .Lliteral_003b64
    add r3, r4, #400
    vadd.f32 s1, s1, s2
    vstr s1, [sp]
    vldr s1, [sp, #4]
    vsub.f32 s0, s0, s1
    vstr s0, [sp, #4]
    ldr r0, [sp]
    ldr r2, [sp, #8]
    vmov r1, s0
    stm r3, {r0, r1, r2}
    mov r0, r5
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_003b10
    mov r0, r4
    mov r1, r5
    bl sub_006600
    cmp r0, #4
    movne r5, r0
    beq .Lloc_003b10
    mov r0, r4
    mov r1, r5
    mov r2, #1
    bl sub_006734
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3aa0.
.Lloc_003aa0:
    ldr r0, [r4, #424]
    cmp r0, #4
    mov r0, r1
    beq .Lloc_003ae4
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    beq .Lloc_003b1c
    ldr r1, [r4, #428]
    cmp r1, #4
    beq .Lloc_003ad8
    mov r0, r4
    mov r2, #0
    bl sub_006734

@ File offset 0x3ad8.
.Lloc_003ad8:
    str r7, [r4, #424]
    str r7, [r4, #428]
    b .Lloc_003b10

@ File offset 0x3ae4.
.Lloc_003ae4:
    nop {0}
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003b10
    mov r0, r4
    mov r1, r5
    bl sub_006600
    cmp r0, #4
    strne r0, [r4, #424]
    strne r0, [r4, #428]

@ File offset 0x3b10.
.Lloc_003b10:
    add sp, sp, #16
    mov r0, #4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3b1c.
.Lloc_003b1c:
    mov r0, r5
    bl import_veneer_000490
    cmp r0, #0
    nop {0}
    beq .Lloc_003b44
    mov r0, r4
    mov r1, r5
    bl sub_006600
    cmp r0, #4
    movne r6, r0

@ File offset 0x3b44.
.Lloc_003b44:
    ldr r0, [r4, #424]
    cmp r0, r6
    streq r6, [r4, #428]
    strne r7, [r4, #428]
    b .Lloc_003b10

@ File offset 0x3b58.
.Lloc_003b58:
    .fill 0x4, 1, 0x00

@ File offset 0x3b5c.
.Lliteral_003b5c:
    .word 0x00050017

@ File offset 0x3b60.
.Lliteral_003b60:
    .word 0x43200000

@ File offset 0x3b64.
.Lliteral_003b64:
    .word 0x42f00000

@ File offset 0x3b68.
.Lloc_003b68:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #16
    mov r6, r1
    mov r0, r1
    mov r5, r1
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003c7c
    mov r0, r4
    mov r1, r5
    bl sub_006600
    cmp r0, #4
    movne r5, r0
    beq .Lloc_003c7c
    mov r1, sp
    mov r0, r6
    bl import_veneer_000488
    vldr s1, [sp]
    vldr s2, .Lliteral_003c88
    vldr s0, .Lliteral_003c8c
    add r3, r4, #400
    vadd.f32 s1, s1, s2
    vstr s1, [sp]
    vldr s1, [sp, #4]
    vsub.f32 s0, s0, s1
    vstr s0, [sp, #4]
    ldr r0, [sp]
    ldr r2, [sp, #8]
    vmov r1, s0
    vmov s1, r2
    stm r3, {r0, r1, r2}
    add r0, r5, r5, lsl #1
    add r0, r0, r5, lsl #3
    vmov s4, r1
    add r0, r4, r0, lsl #2
    add r0, r0, #40
    vldr s5, [r4, #400]
    mov r3, #0
    vldmia r0!, {s0}
    mvn r2, #0
    vldmia r0, {s2-s3}
    mov r1, r3
    vsub.f32 s0, s0, s5
    ldr r0, .Lliteral_003c90
    vsub.f32 s2, s2, s4
    vsub.f32 s1, s3, s1
    vstr s0, [r4, #412]
    vstr s2, [r4, #416]
    vstr s1, [r4, #420]
    bl import_veneer_000350
    mov r1, r5
    mov r2, #1
    mov r0, r4
    str r5, [r4, #424]
    bl sub_006734
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #3
    blx r2
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x3c7c.
.Lloc_003c7c:
    add sp, sp, #16
    mov r0, #4
    pop {r4, r5, r6, pc}

@ File offset 0x3c88.
.Lliteral_003c88:
    .word 0x43200000

@ File offset 0x3c8c.
.Lliteral_003c8c:
    .word 0x42f00000

@ File offset 0x3c90.
.Lliteral_003c90:
    .word 0x00050016

@ File offset 0x3c94.
.type sub_003c94, %function
sub_003c94:
    ldr r3, .Lliteral_003cfc
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r2, #0
    mov r0, #4
    strh r2, [r3, r5]
    str r0, [r5, #380]
    mov r1, #1
    str r0, [r5, #384]
    strb r1, [r5, #24]
    ldr r0, [r5]
    ldr r1, [r5, #392]
    bl sub_0066b8
    ldr r0, .Lliteral_003d00
    ldr r6, .Lloc_003d04
    mov r4, #0
    str r0, [r5, #392]

@ File offset 0x3cd8.
.Lloc_003cd8:
    mov r3, #1
    ldr r0, [r5]
    ldr r1, [r6, r4, lsl #2]
    mov r2, r3
    bl sub_007a7c
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_003cd8
    pop {r4, r5, r6, pc}

@ File offset 0x3cfc.
.Lliteral_003cfc:
    .word 0x00000186

@ File offset 0x3d00.
.Lliteral_003d00:
    .word 0x0000ffff

@ File offset 0x3d04.
.Lloc_003d04:
    .fill 0x4, 1, 0x00

@ File offset 0x3d08.
.type sub_003d08, %function
sub_003d08:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r6, r0
    mov r4, #0
    str r1, [r0, #20]

@ File offset 0x3d1c.
.Lloc_003d1c:
    add r0, r4, r4, lsl #1
    add r0, r0, r4, lsl #3
    mov r2, #41
    add r5, r6, r0, lsl #2
    add r0, r5, #28
    add r1, r5, #204
    bl import_veneer_000460
    add r0, r5, #40
    mov r2, sp
    ldm r0, {r1, r3}
    ldr r0, [r5, #48]
    str r0, [sp, #8]
    stm sp, {r1, r3}
    ldr r1, [r5, #28]
    ldr r0, [r6]
    bl sub_006990
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_003d1c
    ldr r0, [r6, #4]
    cmp r0, #0
    beq .Lloc_003d90
    ldr r1, [r0]
    ldr r2, [r1]
    add sp, sp, #16
    add r1, r6, #28
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x3d90.
.Lloc_003d90:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x3d98.
.type sub_003d98, %function
sub_003d98:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r0
    mov r4, #0

@ File offset 0x3da8.
.Lloc_003da8:
    mov r1, r4
    mov r0, r5
    bl sub_003720
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_003da8
    ldr r0, [r5, #380]
    cmp r0, #4
    beq .Lloc_003e34
    ldrb r0, [r5, #388]
    cmp r0, #0
    beq .Lloc_003e34
    ldr r0, [r5, #380]
    vldr s2, [r5, #408]
    vldr s1, [r5, #420]
    vldr s0, [r5, #404]
    vldr s3, [r5, #416]
    add r1, r0, r0, lsl #1
    add r1, r1, r0, lsl #3
    vadd.f32 s1, s2, s1
    vadd.f32 s0, s0, s3
    add r0, r5, r1, lsl #2
    mov r2, sp
    ldr r0, [r0, #40]
    str r0, [sp]
    add r0, sp, #4
    vstmia r0, {s0-s1}
    ldr r1, [r5, #380]
    ldr r0, [r5]
    add r3, r1, r1, lsl #1
    add r3, r3, r1, lsl #3
    add r1, r5, r3, lsl #2
    ldr r1, [r1, #28]
    bl sub_006990

@ File offset 0x3e34.
.Lloc_003e34:
    ldrb r0, [r5, #24]
    cmp r0, #3
    bne .Lloc_003e64
    mov r0, r5
    bl sub_0036d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003e64
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, lr}
    b sub_006508

@ File offset 0x3e64.
.Lloc_003e64:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3e6c.
.type sub_003e6c, %function
sub_003e6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #380]
    sub sp, sp, #48
    cmp r0, #4
    bcc .Lloc_003e98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3e98.
.Lloc_003e98:
    ldr r0, [r4, #384]
    cmp r0, #4
    bcc .Lloc_003eb8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3eb8.
.Lloc_003eb8:
    ldr r0, [r4, #380]
    mov r1, #0
    mov r2, #1
    add r3, r0, r0, lsl #1
    add r0, r3, r0, lsl #3
    add r0, r4, r0, lsl #2
    ldrb r3, [r0, #53]
    cmp r3, #0
    bne .Lloc_003ef4
    strb r2, [r0, #52]
    ldr r0, [r4, #380]
    add r3, r0, r0, lsl #1
    add r0, r3, r0, lsl #3
    add r0, r4, r0, lsl #2
    strb r1, [r0, #68]

@ File offset 0x3ef4.
.Lloc_003ef4:
    ldr r0, [r4, #384]
    add r3, r0, r0, lsl #1
    add r0, r3, r0, lsl #3
    add r3, r4, #380
    add r0, r4, r0, lsl #2
    strb r2, [r0, #52]
    ldr r0, [r4, #384]
    add r2, r0, r0, lsl #1
    add r0, r2, r0, lsl #3
    add r0, r4, r0, lsl #2
    strb r1, [r0, #68]
    ldm r3, {r3, ip}
    ldr r0, [r4, #380]
    add r5, ip, ip, lsl #1
    add r5, r5, ip, lsl #3
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add ip, r3, r3, lsl #1
    add r6, r4, r5, lsl #2
    add r5, ip, r3, lsl #3
    add r0, r4, r0, lsl #2
    add r3, r6, #40
    ldr r6, [r6, #48]
    add r2, r0, #40
    ldr r1, [r0, #40]
    add r5, r4, r5, lsl #2
    ldm r3, {r3, ip}
    ldr r0, [r0, #44]
    ldr r2, [r2, #8]
    str r6, [r5, #48]
    add r5, r5, #40
    stm r5, {r3, ip}
    add r5, sp, #12
    ldr r3, [r4, #384]
    add ip, r3, r3, lsl #1
    add r3, ip, r3, lsl #3
    add r3, r4, r3, lsl #2
    str r1, [r3, #40]!
    add r3, r3, #4
    stm r3, {r0, r2}
    ldr r0, [r4, #380]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    add r3, r0, #40
    ldr r1, [r0, #28]
    str r1, [sp]
    ldr r1, [r0, #32]
    str r1, [sp, #4]
    ldr r1, [r0, #36]
    str r1, [sp, #8]
    ldm r3, {r1, r2, r3}
    stm r5, {r1, r2, r3}
    add r3, r0, #56
    ldrb r1, [r0, #52]
    add r5, sp, #28
    strb r1, [sp, #24]
    ldrb r1, [r0, #53]
    strb r1, [sp, #25]
    ldm r3, {r1, r2, r3}
    stm r5, {r1, r2, r3}
    ldrb r0, [r0, #68]
    strb r0, [sp, #40]
    ldr r0, [r4, #384]
    ldr r1, [r4, #380]
    add r3, r0, r0, lsl #1
    add r2, r1, r1, lsl #1
    add r0, r3, r0, lsl #3
    add r1, r2, r1, lsl #3
    add r0, r4, r0, lsl #2
    add r2, r4, r1, lsl #2
    add r1, r0, #28
    add r0, r2, #28
    mov r2, #41
    bl import_veneer_000460
    ldr r0, [r4, #384]
    mov r2, #41
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    mov r1, sp
    add r0, r4, r0, lsl #2
    add r0, r0, #28
    bl import_veneer_000460
    ldr r0, [r4, #20]
    nop {0}
    bl import_veneer_000248
    ldr r1, [r4, #380]
    ldr r2, [r4, #384]
    mov r5, r0
    ldr r0, [r4, #20]
    and r2, r2, #255
    and r1, r1, #255
    bl import_veneer_0004a0
    ldr r0, [r4, #20]
    mov r1, r5
    bl import_veneer_000258
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_004098
    ldr r1, [r0]
    ldr r2, [r1]
    add sp, sp, #48
    add r1, r4, #28
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x4098.
.Lloc_004098:
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x40a0.
.type sub_0040a0, %function
sub_0040a0:
    push {r4, lr}
    str r1, [r0]
    mov r4, #0
    str r4, [r0, #8]
    str r4, [r0, #20]
    strb r4, [r0, #24]
    ldr r1, .Lloc_00410c
    mov r3, #4
    mov r2, #44
    add r0, r0, #28
    bl import_veneer_0004a8
    ldr r1, .Lloc_00410c
    mov r3, #4
    mov r2, #44
    add r0, r0, #176
    bl import_veneer_0004a8
    sub r0, r0, #204
    mov r1, #4
    str r1, [r0, #380]
    str r1, [r0, #384]
    ldr r2, .Lliteral_004110
    strb r4, [r0, #388]
    strb r4, [r0, #389]
    str r1, [r0, #396]
    str r2, [r0, #392]
    str r1, [r0, #424]
    pop {r4, pc}

@ File offset 0x410c.
.Lloc_00410c:
    .fill 0x4, 1, 0x00

@ File offset 0x4110.
.Lliteral_004110:
    .word 0x0000ffff

@ File offset 0x4114.
.type sub_004114, %function
sub_004114:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x411c.
.type sub_00411c, %function
sub_00411c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #176]
    cmp r0, #0
    beq .Lloc_004534
    ldrb r0, [r4, #228]
    cmp r0, #5
    bcs .Lloc_004534
    ldr r0, [r4, #188]
    bl sub_006728
    mov r7, r0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    movs r5, r0
    beq .Lloc_0041a0
    cmp r5, #1
    cmpne r5, #3
    beq .Lloc_004374
    cmp r0, #4
    beq .Lloc_0044e0
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_004504
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    b .Lloc_004264

@ File offset 0x41a0.
.Lloc_0041a0:
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0041d0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    b .Lloc_004534

@ File offset 0x41d0.
.Lloc_0041d0:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    bne .Lloc_004410
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004230
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    bne .Lloc_004534
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    b .Lloc_004264

@ File offset 0x4230.
.Lloc_004230:
    mov r2, #0
    mov r1, #4
    mov r0, r6
    bl import_veneer_0004b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00426c
    ldrb r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_004534
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #48]

@ File offset 0x4264.
.Lloc_004264:
    blx r1
    b .Lloc_004534

@ File offset 0x426c.
.Lloc_00426c:
    mov r2, #0
    mov r1, #8
    mov r0, r6
    bl import_veneer_0004b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0042a4
    ldrb r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_004534
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #44]
    b .Lloc_004264

@ File offset 0x42a4.
.Lloc_0042a4:
    mov r2, #0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    bne .Lloc_0042dc
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_00430c

@ File offset 0x42dc.
.Lloc_0042dc:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #1
    bne .Lloc_004534
    mov r1, #1
    mov r0, r7
    bl import_veneer_0004c0
    nop {0}
    nop {0}
    b .Lloc_004534

@ File offset 0x430c.
.Lloc_00430c:
    mov r2, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    bne .Lloc_004344
    mov r2, #0
    mov r1, #512
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004534

@ File offset 0x4344.
.Lloc_004344:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    bne .Lloc_004534
    mov r1, #2
    mov r0, r7
    bl import_veneer_0004c0
    nop {0}
    nop {0}
    b .Lloc_004534

@ File offset 0x4374.
.Lloc_004374:
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0043f4
    ldrb r0, [r4, #231]
    cmp r0, #0
    bne .Lloc_004534
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_004534
    ldrb r6, [r0, #13]
    ldr r0, [r4, #224]
    mov r1, r6
    bl sub_00ac34
    add r1, r0, #6
    mov r0, r7
    bl import_veneer_0004c0
    ldr r0, [r4, #224]
    mov r2, #0
    mov r1, r6
    bl sub_006730
    cmp r5, #1
    nop {0}
    bne .Lloc_004534
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #3
    b .Lloc_0044fc

@ File offset 0x43f4.
.Lloc_0043f4:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004428

@ File offset 0x4410.
.Lloc_004410:
    mov r1, #0
    mov r0, r7
    bl import_veneer_0004c0
    nop {0}
    nop {0}
    b .Lloc_004534

@ File offset 0x4428.
.Lloc_004428:
    mov r2, #0
    mov r1, #4
    mov r0, r6
    bl import_veneer_0004b8
    ldr r7, .Lliteral_004554
    cmp r0, #0
    beq .Lloc_004468
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_004534
    ldrb r5, [r0, #13]
    bl sub_0013b8
    mov r1, r0
    cmp r5, r1
    beq .Lloc_004534
    b .Lloc_0044a4

@ File offset 0x4468.
.Lloc_004468:
    mov r2, #0
    mov r1, #8
    mov r0, r6
    bl import_veneer_0004b8
    cmp r0, #0
    nop {0}
    beq .Lloc_004534
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_004534
    ldrb r5, [r0, #13]
    bl sub_001358
    mov r1, r0
    cmp r5, r1
    beq .Lloc_004534

@ File offset 0x44a4.
.Lloc_0044a4:
    ldr r0, [r4, #224]
    bl sub_00645c
    mov r1, r0
    ldr r0, [r4, #176]
    ldr r2, [r0]
    ldr r2, [r2, #76]
    blx r2
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_004534

@ File offset 0x44e0.
.Lloc_0044e0:
    ldr r0, [r4, #212]
    cmp r0, #0
    blne sub_0063e0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #0

@ File offset 0x44fc.
.Lloc_0044fc:
    blx r2
    b .Lloc_004534

@ File offset 0x4504.
.Lloc_004504:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004534
    ldr r0, [r4, #208]
    bl sub_0097e4
    cmp r0, #0
    nop {0}
    beq .Lloc_00453c

@ File offset 0x4534.
.Lloc_004534:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x453c.
.Lloc_00453c:
    ldr r0, [r4, #208]
    mov r1, #0
    bl sub_0063c4
    nop {0}
    nop {0}
    b .Lloc_004410

@ File offset 0x4554.
.Lliteral_004554:
    .word 0x00050005

@ File offset 0x4558.
.type sub_004558, %function
sub_004558:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0049b8
    sub sp, sp, #72
    add lr, sp, #56
    mov r5, r1
    ldm r0, {r2, r6, ip}
    add r0, r0, #12
    mov r1, #0
    mov r3, #8
    stm lr, {r2, r6, ip}
    add r6, sp, #28
    ldr r2, [r5, #4]
    add ip, sp, #36
    str r2, [sp, #56]
    vldmia r0, {s0-s4}
    add r0, sp, #36
    vstmia r0, {s0-s4}
    ldr r0, [r5, #4]
    str r0, [sp, #48]
    ldr r2, [r5, #20]
    str r1, [sp, #24]
    mov r0, #1
    str r2, [sp, #20]
    stm r6, {r1, r3}
    add r3, sp, #4
    ldr r1, [r5, #8]
    stm r3, {r0, ip}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #152]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0004c8
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001f0
    ldr r0, [r4, #152]
    ldr r6, [r0, #8]
    mov r0, #36
    mov r1, r6
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_00462c
    ldr r1, [r5, #8]
    ldr r2, [r5, #20]
    mov r3, #0
    stm sp, {r1, r2}
    ldr r2, [r4, #152]
    mov r1, r4
    bl sub_006360

@ File offset 0x462c.
.Lloc_00462c:
    cmp r0, #0
    str r0, [r4, #188]
    bne .Lloc_00464c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x464c.
.Lloc_00464c:
    ldr r0, [r4, #188]
    mov r2, #0
    mov r1, #238
    bl sub_007d64
    str r0, [r4, #236]
    ldr r0, [r4, #188]
    mov r2, #0
    mov r1, #237
    bl sub_007d64
    str r0, [r4, #240]
    ldr r0, [r4, #188]
    mov r2, #0
    mov r1, #153
    bl sub_007d64
    mov r3, #1
    str r0, [r4, #244]
    ldr r0, [r4, #188]
    mov r2, r3
    mov r1, #191
    bl sub_007a7c
    mov r3, #1
    ldr r0, [r4, #188]
    mov r2, r3
    mov r1, #177
    bl sub_007a7c
    mov r3, #1
    ldr r0, [r4, #188]
    mov r2, r3
    mov r1, #180
    bl sub_007a7c
    mov r0, r4
    nop {0}
    bl sub_004f30
    mov r1, r6
    mov r0, #96
    bl import_veneer_000180
    cmp r0, #0
    ldrne r1, [r4, #188]
    blne sub_00a4b4
    cmp r0, #0
    str r0, [r4, #196]
    bne .Lloc_004708
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4708.
.Lloc_004708:
    ldr r0, [r4, #184]
    add r1, r4, #136
    ldrb r2, [r0]
    ldr r0, [r4, #196]
    bl sub_009f0c
    mov r1, r6
    mov r0, #64
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_004744
    ldr r2, [r5, #24]
    ldr r1, [r4, #188]
    ldr r3, [r4, #156]
    bl sub_00aa5c

@ File offset 0x4744.
.Lloc_004744:
    cmp r0, #0
    str r0, [r4, #200]
    bne .Lloc_004764
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4764.
.Lloc_004764:
    mov r1, r6
    mov r0, #76
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_004788
    ldr r1, [r4, #188]
    ldr r2, [r4, #156]
    bl sub_000f24

@ File offset 0x4788.
.Lloc_004788:
    cmp r0, #0
    str r0, [r4, #204]
    bne .Lloc_0047a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x47a8.
.Lloc_0047a8:
    ldr r1, [r5, #16]
    ldr r2, [r5, #12]
    ldr r0, [r4, #204]
    add r3, r4, #144
    bl sub_000a88
    ldr r0, .Lliteral_0049bc
    mov r1, r6
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0047ec
    add r1, r4, #148
    str r1, [sp]
    ldr r3, [r5, #28]
    ldr r1, [r4, #188]
    ldr r2, [r4, #172]
    bl sub_009d98

@ File offset 0x47ec.
.Lloc_0047ec:
    cmp r0, #0
    str r0, [r4, #208]
    bne .Lloc_00480c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x480c.
.Lloc_00480c:
    ldr r0, [r4, #208]
    ldr r1, [r4, #176]
    bl sub_0095e0
    mov r1, r6
    mov r0, #28
    bl import_veneer_000180
    cmp r0, #0
    ldrne r1, [r4, #188]
    blne sub_00a55c
    cmp r0, #0
    str r0, [r4, #212]
    bne .Lloc_004850
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4850.
.Lloc_004850:
    ldr r0, [r4, #212]
    bl sub_00a500
    mov r1, r6
    mov r0, #144
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_00487c
    ldr r1, [r4, #188]
    ldr r2, [r4, #164]
    bl sub_0095d0

@ File offset 0x487c.
.Lloc_00487c:
    cmp r0, #0
    str r0, [r4, #216]
    bne .Lloc_00489c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x489c.
.Lloc_00489c:
    ldr r0, [r4, #216]
    bl sub_0092b4
    mov r1, r6
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0048c8
    ldr r1, [r4, #188]
    ldr r2, [r4, #168]
    bl sub_001418

@ File offset 0x48c8.
.Lloc_0048c8:
    cmp r0, #0
    str r0, [r4, #220]
    bne .Lloc_0048e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x48e8.
.Lloc_0048e8:
    ldr r0, [r4, #220]
    bl sub_001234
    mov r1, r6
    mov r0, #432
    bl import_veneer_000180
    cmp r0, #0
    ldrne r1, [r4, #188]
    blne sub_0040a0
    cmp r0, #0
    str r0, [r4, #224]
    bne .Lloc_004928
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4928.
.Lloc_004928:
    ldr r0, [r4, #220]
    add r1, r4, #140
    str r0, [sp]
    ldr r0, [r4, #212]
    strd r0, [sp, #4]
    ldr r0, [r4, #176]
    mov r1, sp
    str r0, [sp, #12]
    ldr r0, [r4, #224]
    bl sub_0035ec
    mov r1, r6
    mov r0, #80
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_004974
    ldr r1, [r4, #188]
    ldr r2, [r4, #164]
    bl sub_001a0c

@ File offset 0x4974.
.Lloc_004974:
    cmp r0, #0
    str r0, [r4, #192]
    bne .Lloc_004994
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4994.
.Lloc_004994:
    ldr r0, [r4, #208]
    add r1, r4, #132
    cmp r0, #0
    addne r2, r0, #4
    ldr r0, [r4, #192]
    moveq r2, #0
    bl sub_001460
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x49b8.
.Lloc_0049b8:
    .fill 0x4, 1, 0x00

@ File offset 0x49bc.
.Lliteral_0049bc:
    .word 0x000004f8

@ File offset 0x49c0.
.type sub_0049c0, %function
sub_0049c0:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x49c8.
.type sub_0049c8, %function
sub_0049c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_004bc4
    ldrb r1, [r4, #228]
    cmp r1, #5
    bcs .Lloc_004bc4
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    mov r5, r0
    ldr r0, [r4, #200]
    cmp r0, #0
    movne r1, r6
    blne sub_00a8c0
    cmp r5, #0
    beq .Lloc_004a2c
    cmp r5, #1
    cmpne r5, #3
    beq .Lloc_004b7c
    cmp r5, #4
    beq .Lloc_004ba4
    b .Lloc_004bc4

@ File offset 0x4a2c.
.Lloc_004a2c:
    ldrb r0, [r4, #232]
    cmp r0, #0
    ldrne r0, [r4, #196]
    cmpne r0, #0
    movne r1, r6
    blne sub_00a360
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_004b5c
    ldrb r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_004bc4
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #80]
    blx r1
    cmp r0, #0
    beq .Lloc_004bc4
    ldrb r0, [r4, #231]
    cmp r0, #0
    beq .Lloc_004b64
    mov r0, r6
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004b5c
    ldr r0, [r4, #224]
    mov r1, r6
    bl sub_006600

@ File offset 0x4aa0.
.Lloc_004aa0:
    cmp r0, #4
    mov r5, r0
    bcs .Lloc_004b5c
    ldr r0, [r4, #188]
    bl sub_006728
    movs r6, r0
    beq .Lloc_004b08
    mov r2, #1
    mov r1, r2
    bl import_veneer_0004d0
    mov r2, #1
    mov r1, #2
    mov r0, r6
    bl import_veneer_0004d0
    mov r2, #0
    mov r1, #3
    mov r0, r6
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #4
    mov r0, r6
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #5
    mov r0, r6
    bl import_veneer_0004d8

@ File offset 0x4b08.
.Lloc_004b08:
    ldr r0, [r4, #196]
    cmp r0, #0
    movne r1, #0
    blne sub_0064e0
    ldr r0, [r4, #188]
    ldr r1, [r4, #236]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4, #188]
    ldr r1, [r4, #240]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4, #220]
    and r1, r5, #255
    mov r2, #0
    bl sub_006308
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r2, [r1, #68]
    mov r1, r5
    blx r2

@ File offset 0x4b5c.
.Lloc_004b5c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4b64.
.Lloc_004b64:
    ldr r0, [r4, #224]
    mov r1, r6
    bl sub_0038a0
    nop {0}
    nop {0}
    b .Lloc_004aa0

@ File offset 0x4b7c.
.Lloc_004b7c:
    ldrb r0, [r4, #231]
    cmp r0, #0
    bne .Lloc_004bc4
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_004bc4
    mov r1, r6
    bl sub_0038a0
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4ba4.
.Lloc_004ba4:
    ldr r0, [r4, #212]
    cmp r0, #0
    blne sub_0063e0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #0
    blx r2

@ File offset 0x4bc4.
.Lloc_004bc4:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4bcc.
.type sub_004bcc, %function
sub_004bcc:
    ldr r3, [r0, #196]
    cmp r3, #0
    beq .Lloc_004bf0
    ldrb r0, [r0, #228]
    cmp r0, #4
    moveq r2, #1
    movne r2, #0
    mov r0, r3
    b sub_006204

@ File offset 0x4bf0.
.Lloc_004bf0:
    bx lr

@ File offset 0x4bf4.
.type sub_004bf4, %function
sub_004bf4:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_004bf4, 0x1c
    .set .Lloc_004c0c, sub_004bf4 + 0x18
#else
    ldr r0, [r0, #176]
    cmp r0, #0
    beq .Lloc_004c0c
    ldr r2, [r0]
    ldr r2, [r2, #76]
    bx r2

@ File offset 0x4c0c.
.Lloc_004c0c:
    bx lr
#endif

@ File offset 0x4c10.
.Lloc_004c10:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #196]
    cmp r0, #0
    movne r1, #1
    blne sub_0064e0
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_004c50
    bl sub_006508
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_004c50
    ldr r0, [r4, #212]
    pop {r4, lr}
    b sub_0063e0

@ File offset 0x4c50.
.Lloc_004c50:
    pop {r4, pc}

@ File offset 0x4c54.
.type sub_004c54, %function
sub_004c54:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #192]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    beq .Lloc_004c84
    ldr r1, [r4, #184]
    add r2, r3, #57
    ldrsb r2, [r1, r2]
    mov r1, r5
    bl sub_001674

@ File offset 0x4c84.
.Lloc_004c84:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_004ca4
    mov r1, r6
    bl sub_00a0ac
    ldr r0, [r4, #196]
    mov r1, r5
    bl sub_00a064

@ File offset 0x4ca4.
.Lloc_004ca4:
    ldr r0, [r4, #200]
    cmp r0, #0
    movne r1, r5
    blne sub_00a87c
    ldr r0, [r4, #204]
    cmp r0, #0
    movne r1, r5
    strne r1, [r0, #16]
    ldr r0, [r4, #208]
    cmp r0, #0
    movne r1, r5
    blne sub_009a98
    ldr r0, [r4, #216]
    cmp r0, #0
    movne r1, r5
    blne sub_0093dc
    ldr r0, [r4, #220]
    cmp r0, #0
    movne r1, r5
    blne sub_00131c
    ldr r0, [r4, #224]
    cmp r0, #0
    movne r1, r5
    blne sub_003d08
    mov r1, r5
    mov r0, r4
    bl sub_0058a8
    mov r1, r5
    mov r0, r4
    bl sub_0075e4
    str r5, [r4, #180]
    pop {r4, r5, r6, pc}

@ File offset 0x4d24.
.type sub_004d24, %function
sub_004d24:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x4d2c.
.type sub_004d2c, %function
sub_004d2c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    cmp r0, #0
    beq .Lloc_004edc
    ldrb r2, [r4, #228]
    cmp r2, #5
    bcs .Lloc_004edc
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_004edc

@ File offset 0x4d58.
.Lloc_004d58:
    .fill 0x4, 1, 0x00

@ File offset 0x4d5c.
.Lloc_004d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d60.
.Lloc_004d60:
    .fill 0x4, 1, 0x00

@ File offset 0x4d64.
.Lloc_004d64:
    .fill 0x4, 1, 0x00

@ File offset 0x4d68.
.Lloc_004d68:
    .fill 0x4, 1, 0x00

@ File offset 0x4d6c.
.Lloc_004d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d70.
.type sub_004d70, %function
sub_004d70:
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    beq .Lloc_004db8
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #3
    beq .Lloc_004dfc
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #2
    beq .Lloc_004dd8
    b .Lloc_004de4

@ File offset 0x4db8.
.Lloc_004db8:
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001f0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    b .Lloc_004edc

@ File offset 0x4dd8.
.Lloc_004dd8:
    ldr r0, [r4, #208]
    mov r1, #1
    bl sub_0063c4

@ File offset 0x4de4.
.Lloc_004de4:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    pop {r4, pc}

@ File offset 0x4dfc.
.Lloc_004dfc:
    ldr r0, [r4, #224]
    cmp r0, #0
    blne sub_003c94
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_004e24
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #39
    blx r2

@ File offset 0x4e24.
.Lloc_004e24:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #1
    b .Lloc_004eb0

@ File offset 0x4e38.
.type sub_004e38, %function
sub_004e38:
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #2
    beq .Lloc_004edc
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    cmp r0, #0
    movne r0, #0
    beq .Lloc_004edc

@ File offset 0x4e68.
.Lloc_004e68:
    strb r0, [r4, #229]
    b .Lloc_004edc

@ File offset 0x4e70.
.type sub_004e70, %function
sub_004e70:
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #2
    beq .Lloc_004edc
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    cmp r0, #0
    movne r0, #1
    beq .Lloc_004edc
    b .Lloc_004e68

@ File offset 0x4ea4.
.type sub_004ea4, %function
sub_004ea4:
    ldr r1, [r0]
    ldr r2, [r1, #60]
    ldrsb r1, [r4, #231]

@ File offset 0x4eb0.
.Lloc_004eb0:
    blx r2
    b .Lloc_004edc

@ File offset 0x4eb8.
.type sub_004eb8, %function
sub_004eb8:
    ldr r0, [r4, #204]
    cmp r0, #0
    blne sub_000c08
    nop {0}
    nop {0}
    b .Lloc_004edc

@ File offset 0x4ed0.
.type sub_004ed0, %function
sub_004ed0:
    ldr r0, [r4, #204]
    cmp r0, #0
    blne sub_000df8

@ File offset 0x4edc.
.Lloc_004edc:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4ee4.
.type sub_004ee4, %function
sub_004ee4:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_004ee4_uint32, 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #152]
    ldr r0, [r0, #8]
    mov r1, r0
    bl import_veneer_0004e0
    pop {r4, lr}
    b import_veneer_0004e8
#endif

@ File offset 0x4f00.
.type sub_004f00, %function
sub_004f00:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_004f00_uint32, 0x30
    .set .Lloc_004f28, sub_004f00 + 0x28
#else
    push {r4, lr}
    ldr r0, [r0, #188]
    mov r4, r1
    bl sub_006728
    cmp r4, #0
    mov r2, #1
    mov r1, #0
    beq .Lloc_004f28
    pop {r4, lr}
    b import_veneer_0004f0

@ File offset 0x4f28.
.Lloc_004f28:
    pop {r4, lr}
    b import_veneer_0004d0
#endif

@ File offset 0x4f30.
.type sub_004f30, %function
sub_004f30:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #448
    mov r6, r0
    mov r2, #360
    ldr r1, .Lloc_0050c8
    add r0, sp, #8
    bl import_veneer_000460
    ldr r0, .Lloc_0050cc
    mov r2, #80
    ldr r1, [r0]
    str r1, [sp, #56]
    ldr r1, [r0]
    str r1, [sp, #60]
    ldr r1, [r0]
    str r1, [sp, #64]
    ldr r1, [r0]
    str r1, [sp, #68]
    ldr r1, [r0]
    str r1, [sp, #92]
    ldr r1, [r0]
    str r1, [sp, #96]
    ldr r1, [r0]
    str r1, [sp, #100]
    ldr r0, [r0]
    ldr r1, .Lloc_0050d0
    str r0, [sp, #104]
    add r0, sp, #368
    bl import_veneer_000460
    ldr r0, [r6, #152]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #360
    bl import_veneer_0004f8
    mov r8, r0
    mov r4, #0
    add sl, sp, #8
    add r9, sp, #368

@ File offset 0x4fc4.
.Lloc_004fc4:
    add r7, r9, r4, lsl #3
    ldr r0, [r6, #188]
    ldr r1, [r7]
    mov r2, #0
    bl sub_007d18
    mov r2, r0
    add r0, r4, r4, lsl #3
    add r1, sl, r0, lsl #2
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
    ldr r0, [r6, #188]
    bl sub_007d64
    add r4, r4, #1
    cmp r4, #10
    str r0, [r5, #8]
    bcc .Lloc_004fc4
    ldr r0, [r6, #188]
    ldr r0, [r0, #12]
    mov r4, r0
    ldr r0, [r6, #188]
    ldr r0, [r0]
    mov r1, #10
    str r1, [sp]
    ldr r1, [r6, #152]
    mov r3, r8
    mov r2, r4
    bl import_veneer_000500
    ldr r0, [r6, #188]
    nop {0}
    bl sub_006728
    ldr r7, .Lliteral_0050d4
    mov r5, r0
    mov r4, #0
    sub r6, r7, #1
    b .Lloc_0050c0

@ File offset 0x5074.
.Lloc_005074:
    cmp r4, #4
    moveq r4, #5
    beq .Lloc_005074
    cmp r4, #5
    moveq r4, #6
    beq .Lloc_005074
    cmp r4, #0
    movne r2, r6
    beq .Lloc_0050c0

@ File offset 0x5098.
.Lloc_005098:
    mov r1, r4
    mov r0, r5
    bl import_veneer_000508
    add r4, r4, #1
    cmp r4, #10
    bcc .Lloc_005074
    mov r0, r8
    bl import_veneer_000510
    add sp, sp, #448
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x50c0.
.Lloc_0050c0:
    mov r2, r7
    b .Lloc_005098

@ File offset 0x50c8.
.Lloc_0050c8:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x50cc.
.Lloc_0050cc:
    .fill 0x4, 1, 0x00

@ File offset 0x50d0.
.Lloc_0050d0:
    .fill 0x4, 1, 0x00

@ File offset 0x50d4.
.Lliteral_0050d4:
    .word 0x00050007

@ File offset 0x50d8.
.type sub_0050d8, %function
sub_0050d8:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_0050d8, 0x1c
    .set .Lloc_0050f0, sub_0050d8 + 0x18
#else
    ldr r0, [r0, #176]
    cmp r0, #0
    beq .Lloc_0050f0
    ldr r2, [r0]
    ldr r2, [r2, #52]
    bx r2

@ File offset 0x50f0.
.Lloc_0050f0:
    bx lr
#endif

@ File offset 0x50f4.
.type sub_0050f4, %function
sub_0050f4:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_0050f4_uint32, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #188]
    mov r4, r1
    bl sub_006728
    mov r2, r4
    pop {r4, lr}
    mov r1, #5
    b import_veneer_0004d8
#endif

@ File offset 0x5114.
.type sub_005114, %function
sub_005114:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #228]
    mov r5, r1
    cmp r0, #5
    bcs .Lloc_0051b0
    cmp r5, #6
    cmpne r5, #7
    beq .Lloc_005144
    cmp r5, #8
    cmpne r5, #9
    bne .Lloc_0051b0

@ File offset 0x5144.
.Lloc_005144:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #1
    cmpne r0, #3
    bne .Lloc_0051b0
    ldr r0, [r4, #224]
    sub r1, r5, #6
    bl sub_0060e0
    mov r5, r0
    ldr r0, [r4, #224]
    mov r1, r5
    bl sub_00645c
    mov r1, r0
    ldr r0, [r4, #176]
    ldr r2, [r0]
    ldr r2, [r2, #76]
    blx r2
    ldr r3, [r4, #220]
    mov r2, #1
    and r1, r5, #255
    cmp r3, #0
    beq .Lloc_0051b0
    pop {r4, r5, r6, lr}
    mov r0, r3
    b sub_006308

@ File offset 0x51b0.
.Lloc_0051b0:
    pop {r4, r5, r6, pc}

@ File offset 0x51b4.
.type sub_0051b4, %function
sub_0051b4:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r4, r0
    mov r5, #0
    beq .Lloc_0051e0
    cmp r1, #3
    beq .Lloc_005274
    cmp r1, #4
    cmpne r1, #5
    strbeq r5, [r0, #232]

@ File offset 0x51dc.
.Lloc_0051dc:
    pop {r4, r5, r6, pc}

@ File offset 0x51e0.
.Lloc_0051e0:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    beq .Lloc_005274
    cmp r0, #1
    beq .Lloc_005228
    cmp r0, #2
    bne .Lloc_0051dc
    ldr r0, [r4, #208]
    mov r1, #0
    cmp r0, #0
    blne sub_006140
    ldr r0, [r4, #208]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_0063c4

@ File offset 0x5228.
.Lloc_005228:
    ldr r0, [r4, #188]
    bl sub_006728
    mov r4, r0
    mov r2, #0
    mov r1, #6
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #7
    mov r0, r4
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #8
    mov r0, r4
    bl import_veneer_0004d8
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #9
    b import_veneer_0004d8

@ File offset 0x5274.
.Lloc_005274:
    ldr r0, [r4, #208]
    mov r1, #0
    bl sub_0063c4
    strb r5, [r4, #232]
    pop {r4, r5, r6, pc}

@ File offset 0x5288.
.type sub_005288, %function
sub_005288:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #224]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0052a8
    bl import_veneer_000198
    str r5, [r4, #224]

@ File offset 0x52a8.
.Lloc_0052a8:
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_0052bc
    bl import_veneer_000198
    str r5, [r4, #220]

@ File offset 0x52bc.
.Lloc_0052bc:
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_0052d0
    bl import_veneer_000198
    str r5, [r4, #216]

@ File offset 0x52d0.
.Lloc_0052d0:
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_0052ec
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #212]

@ File offset 0x52ec.
.Lloc_0052ec:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_005308
    ldr r1, [r0]
    ldr r1, [r1, #44]
    blx r1
    str r5, [r4, #208]

@ File offset 0x5308.
.Lloc_005308:
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_005344
    bl sub_000d28
    cmp r0, #0
    nop {0}
    beq .Lloc_005414
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_005344
    bl sub_000f68
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #204]

@ File offset 0x5344.
.Lloc_005344:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_005380
    bl sub_00a964
    cmp r0, #0
    nop {0}
    beq .Lloc_005414
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_005380
    mov r0, r0
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #200]

@ File offset 0x5380.
.Lloc_005380:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_0053b0
    bl sub_00a32c
    cmp r0, #0
    nop {0}
    beq .Lloc_005414
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_0053b0
    bl import_veneer_000198
    str r5, [r4, #196]

@ File offset 0x53b0.
.Lloc_0053b0:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_0053c4
    bl import_veneer_000198
    str r5, [r4, #192]

@ File offset 0x53c4.
.Lloc_0053c4:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_0053e4
    bl sub_0060cc
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #188]

@ File offset 0x53e4.
.Lloc_0053e4:
    mov r0, r4
    bl import_veneer_000518
    mov r0, r4
    nop {0}
    bl import_veneer_000520
    nop {0}
    nop {0}
    bl import_veneer_000528
    nop {0}
    nop {0}
    bl import_veneer_000530
    mov r0, #1

@ File offset 0x5414.
.Lloc_005414:
    pop {r4, r5, r6, pc}

@ File offset 0x5418.
.type sub_005418, %function
sub_005418:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #228]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #2
    bls .Lloc_0054d0
    mov r0, r4
    bl import_veneer_000538
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #156]
    mov r2, r5
    bl import_veneer_000540
    ldrb r0, [r4, #228]
    cmp r0, #5
    bcs .Lloc_00549c
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_005480
    mov r3, #0
    mov r2, #128
    mov r1, r5
    bl sub_006088

@ File offset 0x5480.
.Lloc_005480:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_00549c
    mov r3, #0
    mov r2, #128
    mov r1, r5
    bl sub_006088

@ File offset 0x549c.
.Lloc_00549c:
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_0054b8
    mov r3, #1
    mov r2, #128
    mov r1, r5
    bl sub_000db8

@ File offset 0x54b8.
.Lloc_0054b8:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_0054d0
    add sp, sp, #12
    pop {r4, r5, lr}
    b .Lloc_00991c

@ File offset 0x54d0.
.Lloc_0054d0:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x54d8.
.type sub_0054d8, %function
sub_0054d8:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_at_0054d8_uint32, 0x54
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    mov r5, r1
    mov r1, #65536
    str r0, [r4, #184]
    mov r0, r4
    bl import_veneer_000548
    ldr r1, [r4, #152]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000550
    mov r1, r5
    mov r0, r4
    bl sub_004558
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000558
    mov r0, #1
    strb r0, [r4, #228]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x552c.
.type sub_00552c, %function
sub_00552c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #196]
    cmp r0, #0
    beq .Lloc_005550
    ldr r1, [r4, #184]
    mov r2, #0
    ldrb r1, [r1, #94]
    bl sub_006204

@ File offset 0x5550.
.Lloc_005550:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_00556c
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000560

@ File offset 0x556c.
.Lloc_00556c:
    mov r0, #3
    strb r0, [r4, #228]
    pop {r4, pc}

@ File offset 0x5578.
.type sub_005578, %function
sub_005578:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000568
    ldrb r0, [r4, #228]
    cmp r0, #1
    beq .Lloc_0055e4
    cmp r0, #3
    beq .Lloc_005640
    cmp r0, #4
    beq .Lloc_0056c4
    cmp r0, #5
    bne .Lloc_0055e0
    ldr r0, [r4, #168]
    cmp r0, #0
    movne r1, #0
    blne sub_007b28
    ldr r0, [r4, #172]
    cmp r0, #0
    movne r1, #0
    blne sub_007b28
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    mov r0, #6

@ File offset 0x55dc.
.Lloc_0055dc:
    strb r0, [r4, #228]

@ File offset 0x55e0.
.Lloc_0055e0:
    pop {r4, r5, r6, pc}

@ File offset 0x55e4.
.Lloc_0055e4:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_00560c
    bl sub_005ea4
    ldr r0, [r4, #200]
    nop {0}
    bl sub_00a58c
    cmp r0, #0
    nop {0}
    beq .Lloc_0055e0

@ File offset 0x560c.
.Lloc_00560c:
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_005634
    bl sub_005e88
    ldr r0, [r4, #204]
    nop {0}
    bl sub_000dd4
    cmp r0, #0
    nop {0}
    beq .Lloc_0055e0

@ File offset 0x5634.
.Lloc_005634:
    mov r0, #2
    strb r0, [r4, #228]
    pop {r4, r5, r6, pc}

@ File offset 0x5640.
.Lloc_005640:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_005678
    mov r1, #1
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_0055e0
    ldr r0, [r4, #160]
    mov r1, #0
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_0055e0

@ File offset 0x5678.
.Lloc_005678:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_0056ac
    bl sub_005ea4
    ldr r0, [r4, #200]
    nop {0}
    bl sub_00acb0
    cmp r0, #0
    nop {0}
    beq .Lloc_0055e0
    ldr r0, [r4, #200]
    mov r1, #1
    bl sub_00a948

@ File offset 0x56ac.
.Lloc_0056ac:
    mov r1, #1
    mov r0, r4
    bl import_veneer_0001f0
    mov r0, #4
    nop {0}
    b .Lloc_0055dc

@ File offset 0x56c4.
.Lloc_0056c4:
    ldr r0, [r4, #168]
    cmp r0, #0
    blne sub_005e74
    ldr r0, [r4, #172]
    cmp r0, #0
    blne sub_005e74
    ldr r0, [r4, #196]
    cmp r0, #0
    blne sub_00a1a4
    ldr r0, [r4, #208]
    cmp r0, #0
    blne sub_009c10
    ldr r0, [r4, #200]
    cmp r0, #0
    blne sub_005ea4
    ldr r0, [r4, #204]
    cmp r0, #0
    blne sub_005e88
    ldr r0, [r4, #224]
    cmp r0, #0
    blne sub_003d98
    ldr r0, [r4, #188]
    nop {0}
    bl sub_006728
    mov r5, r0
    ldr r0, [r4, #224]
    mov r4, #0
    mov r1, #0
    cmp r0, #0
    movne r4, #388
    ldrsbne r4, [r0, r4]
    mov r0, r5
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_005770
    cmp r4, #0
    beq .Lloc_0055e0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, #0
    b import_veneer_0004d0

@ File offset 0x5770.
.Lloc_005770:
    cmp r4, #0
    bne .Lloc_0055e0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, #0
    b import_veneer_0004f0

@ File offset 0x578c.
.type sub_00578c, %function
sub_00578c:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_value_at_00578c, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    mov r1, #1
    bl import_veneer_0001f0
    mov r0, #1
    strb r0, [r4, #232]
    pop {r4, pc}
#endif

@ File offset 0x57a8.
.type sub_0057a8, %function
sub_0057a8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    bl sub_006728
    movs r6, r0
    beq .Lloc_005874
    mov r2, #1
    mov r1, r2
    bl import_veneer_0004f0
    mov r2, #1
    mov r1, #2
    mov r0, r6
    bl import_veneer_0004f0
    add r7, r4, #176
    mov r5, #1
    ldm r7, {r0, r7}
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    ldr r0, [r4, #176]
    movne r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    movne r5, #0
    mov r2, r5
    mov r1, #4
    mov r0, r6
    bl import_veneer_0004d8
    mov r0, r7
    bl import_veneer_000208
    cmp r5, #0
    cmpne r0, #0
    moveq r2, #0
    movne r2, #1
    mov r1, #5
    mov r0, r6
    bl import_veneer_0004d8
    ldr r0, [r4, #176]
    mov r5, #1
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    movne r5, #0
    mov r2, r5
    mov r1, #3
    mov r0, r6
    bl import_veneer_0004d8

@ File offset 0x5874.
.Lloc_005874:
    ldr r0, [r4, #196]
    cmp r0, #0
    movne r1, #1
    blne sub_0064e0
    ldr r0, [r4, #188]
    ldr r1, [r4, #236]
    mov r2, #1
    bl sub_007a08
    ldr r0, [r4, #188]!
    mov r2, #1
    ldr r1, [r4, #52]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_007a08

@ File offset 0x58a8.
.type sub_0058a8, %function
sub_0058a8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #176]
    cmp r0, #0
    beq .Lloc_0059b4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r5, r0
    mov r0, r6
    bl import_veneer_000248
    mov r7, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_000278
    cmp r0, #0
    beq .Lloc_00592c
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #40]
    blx r1
    ldr r0, [r4, #188]
    ldr r1, [r4, #244]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4, #192]
    mov r1, #1
    cmp r0, #0
    blne sub_005e60
    mov r0, #1
    strb r0, [r4, #230]
    b .Lloc_0059a4

@ File offset 0x592c.
.Lloc_00592c:
    cmp r5, #3
    beq .Lloc_00598c
    ldrb r0, [r4, #230]
    cmp r0, #0
    strbeq r5, [r4, #229]
    beq .Lloc_0059a4
    ldr r0, [r4, #188]
    ldr r1, [r4, #244]
    mov r2, #1
    bl sub_007a08
    ldrb r0, [r4, #229]
    cmp r0, #0
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldreq r1, [r1, #32]
    ldrne r1, [r1, #36]
    blx r1
    ldr r0, [r4, #192]
    mov r1, #0
    cmp r0, #0
    blne sub_005e60
    nop {0}
    nop {0}
    b .Lloc_0059a4

@ File offset 0x598c.
.Lloc_00598c:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    mov r0, #0
    strb r0, [r4, #229]

@ File offset 0x59a4.
.Lloc_0059a4:
    mov r1, r7
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000258

@ File offset 0x59b4.
.Lloc_0059b4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x59b8.
.type sub_0059b8, %function
sub_0059b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000580
    ldr r7, .Lloc_005a98
    add ip, r7, #184
    add r1, ip, #44
    str r1, [r0, #148]
    add r2, ip, #24
    add r3, ip, #12
    str r2, [r0, #144]
    add r6, r7, #136
    str r3, [r0, #140]
    add r1, r0, #132
    str r6, [r0, #128]
    add r5, r7, #172
    str r7, [r0]
    stm r1, {r5, ip}
    mov r2, #1
    ldr r1, [r4]
    str r1, [r0, #152]
    ldr r1, [r4, #4]
    str r1, [r0, #156]
    ldr r1, [r4, #8]
    str r1, [r0, #160]
    ldr r1, [r4, #12]
    str r1, [r0, #164]
    ldr r3, [r4, #16]
    mov r1, #0
    str r3, [r0, #168]
    ldr r3, [r4, #20]
    str r1, [r0, #176]
    str r3, [r0, #172]
    str r1, [r0, #180]
    str r1, [r0, #184]
    str r1, [r0, #188]
    str r1, [r0, #192]
    str r1, [r0, #196]
    str r1, [r0, #200]
    str r1, [r0, #204]
    str r1, [r0, #208]
    str r1, [r0, #212]
    str r1, [r0, #216]
    str r1, [r0, #220]
    str r1, [r0, #224]
    strb r1, [r0, #228]
    strb r1, [r0, #229]
    strb r1, [r0, #230]
    strb r2, [r0, #231]
    strb r2, [r0, #232]
    str r1, [r0, #236]
    str r1, [r0, #240]
    str r1, [r0, #244]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5a98.
.Lloc_005a98:
    .fill 0x4, 1, 0x00

@ File offset 0x5a9c.
.type sub_005a9c, %function
sub_005a9c:
#ifdef CRO_USE_CPP
    cpp_body status_release_result_at_005a9c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000588
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x5aac.
.type sub_005aac, %function
sub_005aac:
#ifdef CRO_USE_CPP
    cpp_body status_forward_at_005aac, 0x4
#else
    b import_veneer_000588
#endif

@ File offset 0x5ab0.
.type sub_005ab0, %function
sub_005ab0:
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0, #8]
    ldr r0, [r0]
    mov r2, #0
    mov r1, #376
    bl sub_007ae8
    str r0, [r4, #24]
    ldr r0, [r4]
    ldr r1, .Lliteral_005b60
    mov r2, #0
    bl sub_007ae8
    str r0, [r4, #28]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #380
    bl sub_007ae8
    str r0, [r4, #32]
    ldr r0, [r4]
    ldr r1, .Lliteral_005b64
    mov r2, #0
    bl sub_007ae8
    str r0, [r4, #36]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #372
    bl sub_007d18
    str r0, [r4, #40]
    ldr r0, [r4]
    ldr r1, [r4, #32]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4]
    ldr r0, [r0]
    mov r5, r0
    ldr r0, [r4]
    mov r2, #0
    mov r1, #384
    bl sub_007ae8
    mov r1, r0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #37
    b import_veneer_000268

@ File offset 0x5b60.
.Lliteral_005b60:
    .word 0x0000017a

@ File offset 0x5b64.
.Lliteral_005b64:
    .word 0x0000017e

@ File offset 0x5b68.
.Lloc_005b68:
    ldr r0, [r0]
    mov r1, #10
    mov r0, r0

@ File offset 0x5b74.
.type sub_005b74, %function
sub_005b74:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_005b74_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    bl import_veneer_000538
    ldr r1, [r4, #8]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005b8
#endif

@ File offset 0x5b98.
.type sub_005b98, %function
sub_005b98:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    sub sp, sp, #84
    mov r5, r1
    ldr r0, [r0, #4]
    str r0, [sp]
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #4]
    ldr r1, [r4, #16]
    add lr, sp, #8
    add r3, r4, #24
    stm lr, {r1, r3}
    mov ip, #28
    add lr, sp, #24
    mvn r2, #55
    mov r1, #4
    mov r3, #104
    str r5, [sp, #20]
    str ip, [sp, #16]
    stm lr, {r1, r2, r3}
    mov r0, #40
    strh r0, [sp, #36]
    strh r0, [sp, #38]
    mvn r0, #119
    mov ip, #120
    strh r0, [sp, #44]
    strh ip, [sp, #42]
    strh r3, [sp, #46]
    add r3, sp, #48
    strh r2, [sp, #40]
    mov r5, #0
    mov ip, #100
    stm r3, {r5, ip}
    mov r2, #6
    mov r0, #1
    strh r1, [sp, #56]
    strh r2, [sp, #58]
    strb r0, [sp, #60]
    ldr r0, [r4, #12]
    ldr r0, [r0, #8]
    strh r5, [sp, #76]
    str r0, [sp, #64]
    strb r5, [sp, #68]
    str r4, [sp, #72]
    strb r5, [sp, #78]
    ldr r0, [r4, #8]
    bl sub_007d58
    mov r1, r0
    mov r0, #344
    bl import_veneer_000180
    cmp r0, #0
    movne r1, sp
    blne import_veneer_0005c0
    cmp r0, #0
    str r0, [r4, #20]
    bne .Lloc_005c94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x5c94.
.Lloc_005c94:
    ldr r0, [r4, #20]
    mov r1, #0
    cmp r0, #0
    blne import_veneer_0005c8
    ldr r0, [r4, #8]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #20]
    nop {0}
    bl import_veneer_000410
    mov r0, r4
    nop {0}
    bl sub_009800
    str r5, [r4, #1140]
    add sp, sp, #84
    pop {r4, r5, pc}

@ File offset 0x5cd4.
.type sub_005cd4, %function
sub_005cd4:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #16]
    sub sp, sp, #20
    cmp r0, r5
    beq .Lloc_005e20
    ldr r0, [r4]
    bl sub_007d50
    mov r7, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r2, r0
    ldr r1, [r4, #4]
    mov r0, r7
    bl import_veneer_0005d0
    ldr r0, .Lloc_005e58
    ldr r1, [r4, #24]
    ldr r2, [r0, r5, lsl #2]
    mov r0, r7
    bl import_veneer_0005d8
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_0005d0
    ldr r0, [r4]
    bl sub_007d50
    mov r7, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r2, r0
    ldr r1, [r4, #4]
    mov r0, r7
    bl import_veneer_0005d0
    ldr r0, .Lloc_005e5c
    ldr r1, [r4, #28]
    ldr r2, [r0, r5, lsl #2]
    mov r0, r7
    bl import_veneer_0005d8
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_0005d0
    cmp r5, #37
    cmpne r5, #38
    mov r0, r5
    movne r6, #0
    bne .Lloc_005e0c
    ldr r2, [r4, #12]
    cmp r0, #37
    mov r6, #1
    beq .Lloc_005e28
    cmp r5, #38
    movne r7, #0
    beq .Lloc_005e40

@ File offset 0x5dd8.
.Lloc_005dd8:
    ldr r0, [r4]
    ldr r0, [r0]
    mov r3, #2
    mov r1, #0
    add ip, sp, #8
    str r3, [sp]
    mov r2, #1
    str r1, [sp, #4]
    stm ip, {r1, r2}
    mov r3, r7
    ldr r1, [r4, #36]
    mov r2, #36
    bl import_veneer_000290

@ File offset 0x5e0c.
.Lloc_005e0c:
    ldr r0, [r4]
    ldr r1, [r4, #36]
    mov r2, r6
    bl sub_007a08
    str r5, [r4, #16]

@ File offset 0x5e20.
.Lloc_005e20:
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5e28.
.Lloc_005e28:
    mov r1, #0
    mov r0, r2
    bl import_veneer_000598
    mov r7, r0
    nop {0}
    b .Lloc_005dd8

@ File offset 0x5e40.
.Lloc_005e40:
    mov r1, #1
    mov r0, r2
    bl import_veneer_000598
    mov r7, r0
    nop {0}
    b .Lloc_005dd8

@ File offset 0x5e58.
.Lloc_005e58:
    .fill 0x4, 1, 0x00

@ File offset 0x5e5c.
.Lloc_005e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x5e60.
.type sub_005e60, %function
sub_005e60:
#ifdef CRO_USE_CPP
    cpp_body status_bound_reference_at_005e60_uint32, 0x14
#else
    mov r2, r1
    ldr r1, [r0, #60]
    ldr r0, [r0]
    eor r2, r2, #1
    b sub_007a08
#endif

@ File offset 0x5e74.
.type sub_005e74, %function
sub_005e74:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_005e74, 0x14
    .set .Lloc_005e84, sub_005e74 + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_005e84
    b import_veneer_000220

@ File offset 0x5e84.
.Lloc_005e84:
    bx lr
#endif

@ File offset 0x5e88.
.type sub_005e88, %function
sub_005e88:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_005e88, 0x1c
    .set .Lloc_005ea0, sub_005e88 + 0x18
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_005ea0
    ldr r1, [r0]
    ldr r1, [r1, #52]
    bx r1

@ File offset 0x5ea0.
.Lloc_005ea0:
    bx lr
#endif

@ File offset 0x5ea4.
.type sub_005ea4, %function
sub_005ea4:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_00607c
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    ldr r0, [r5, #12]
    bl import_veneer_0005e0
    ldr r0, [r5, #16]
    mov r9, #0
    cmp r0, #0
    ldrbne r0, [r0, #48]
    cmpne r0, #2
    bne .Lloc_005f88
    ldrb r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_005f7c
    ldr r0, [r5, #20]
    bl import_veneer_0005e8
    cmp r0, #0
    ldreq r6, .Lloc_006080
    ldrne r6, .Lloc_006084
    moveq r7, #8
    movne r7, #2
    cmp r7, #0
    mov r4, #0
    addhi r8, r5, #48
    str r9, [r5, #44]
    bls .Lloc_005f78

@ File offset 0x5f20.
.Lloc_005f20:
    ldr r0, [r5, #16]
    ldrsb r1, [r6, r4]
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_005f6c
    ldr r0, [r5, #44]
    cmp r0, #8
    bcc .Lloc_005f58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x5f58.
.Lloc_005f58:
    ldr r0, [r5, #44]
    ldrb r2, [r6, r4]
    add r3, r0, #1
    str r3, [r5, #44]
    strb r2, [r0, r8]

@ File offset 0x5f6c.
.Lloc_005f6c:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_005f20

@ File offset 0x5f78.
.Lloc_005f78:
    strb r9, [r5, #56]

@ File offset 0x5f7c.
.Lloc_005f7c:
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_005f98

@ File offset 0x5f88.
.Lloc_005f88:
    ldr r0, [r5, #16]
    ldrb r0, [r0, #48]
    cmp r0, #2
    bne .Lloc_005fcc

@ File offset 0x5f98.
.Lloc_005f98:
    ldrb r0, [r5, #39]
    cmp r0, #0
    beq .Lloc_005fc0
    strb r9, [r5, #36]
    ldr r0, [r5, #16]
    mov r3, #0
    mov r2, #1
    mov r1, r9
    bl import_veneer_0005f8
    strb r9, [r5, #39]

@ File offset 0x5fc0.
.Lloc_005fc0:
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_005fdc

@ File offset 0x5fcc.
.Lloc_005fcc:
    ldr r0, [r5, #16]
    ldrb r0, [r0, #48]
    cmp r0, #2
    bne .Lloc_00602c

@ File offset 0x5fdc.
.Lloc_005fdc:
    ldrb r0, [r5, #40]
    cmp r0, #0
    beq .Lloc_006020
    ldrh r1, [r5, #24]
    ldrb r2, [r5, #26]
    ldrsb r0, [r5, #29]
    cmp r1, #0
    subne r3, r1, #768
    subsne r3, r3, #35
    beq .Lloc_00601c
    cmp r0, #0
    bne .Lloc_00601c
    mov r3, #0
    mov r0, r3
    str r9, [sp]
    bl import_veneer_000600

@ File offset 0x601c.
.Lloc_00601c:
    strb r9, [r5, #40]

@ File offset 0x6020.
.Lloc_006020:
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_00603c

@ File offset 0x602c.
.Lloc_00602c:
    ldr r0, [r5, #16]
    ldrb r0, [r0, #48]
    cmp r0, #2
    bne .Lloc_00607c

@ File offset 0x603c.
.Lloc_00603c:
    ldrb r0, [r5, #36]
    cmp r0, #0
    beq .Lloc_00607c
    ldr r0, [r5, #16]
    bl import_veneer_000608
    cmp r0, #0
    nop {0}
    beq .Lloc_00607c
    strb r9, [r5, #36]
    ldr r0, [r5, #16]
    add sp, sp, #4
    mov r1, r9
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r3, #0
    mov r2, #1
    b import_veneer_0005f8

@ File offset 0x607c.
.Lloc_00607c:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6080.
.Lloc_006080:
    .fill 0x4, 1, 0x00

@ File offset 0x6084.
.Lloc_006084:
    .fill 0x4, 1, 0x00

@ File offset 0x6088.
.type sub_006088, %function
sub_006088:
    push {r4, lr}
    mov r4, r1
    ldrb r1, [r0, #36]
    sub sp, sp, #8
    cmp r1, #0
    bne .Lloc_0060c4
    ldr ip, [r0, #8]
    cmp ip, #0
    beq .Lloc_0060c4
    strd r2, [sp]
    ldr r1, [r0, #4]!
    mov r2, r4
    ldr r3, [r0, #12]
    mov r0, ip
    bl import_veneer_000610

@ File offset 0x60c4.
.Lloc_0060c4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x60cc.
.type sub_0060cc, %function
sub_0060cc:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_value_at_0060cc, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_000618
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x60e0.
.type sub_0060e0, %function
sub_0060e0:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_0060e0_uint32, 0x60
    .set .Lloc_00613c, sub_0060e0 + 0x5c
#else
    ldr r2, [r0, #36]
    cmp r2, r1
    moveq r0, #0
    bxeq lr
    ldr r2, [r0, #80]
    cmp r2, r1
    moveq r0, #1
    bxeq lr
    ldr r2, [r0, #124]
    cmp r2, r1
    moveq r0, #2
    bxeq lr
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, r1
    moveq r0, #3
    beq .Lloc_00613c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #0

@ File offset 0x613c.
.Lloc_00613c:
    pop {r4, pc}
#endif

@ File offset 0x6140.
.type sub_006140, %function
sub_006140:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_006140, 0x14
    .set .Lloc_006150, sub_006140 + 0x10
#else
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_006150
    b import_veneer_0005c8

@ File offset 0x6150.
.Lloc_006150:
    bx lr
#endif

@ File offset 0x6154.
.type sub_006154, %function
sub_006154:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldrb r0, [r0, #8]
    strb r2, [r6, #9]
    cmp r0, #0
    bne .Lloc_0061fc
    ldr r0, [r6]
    ldr r2, [r0]
    mov r0, r6
    blx r2
    mov r3, #1
    ldr r0, [r6, #4]
    mov r2, r3
    mov r1, #160
    bl sub_007a7c
    ldr r0, [r6, #4]
    ldr r1, [r6, #20]
    mov r2, #1
    bl sub_007a08
    ldrb r0, [r6, #9]
    cmp r0, #0
    beq .Lloc_0061f4
    ldr r0, [r6, #4]
    bl sub_006728
    ldr r8, .Lloc_006200
    mov r7, r0
    mov r4, #0

@ File offset 0x61c0.
.Lloc_0061c0:
    mov r0, r7
    ldr r5, [r8, r4, lsl #2]
    mov r1, r5
    bl import_veneer_000620
    add r1, r6, r5
    mov r2, #0
    strb r0, [r1, #10]
    mov r1, r5
    mov r0, r7
    bl import_veneer_0004d8
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0061c0

@ File offset 0x61f4.
.Lloc_0061f4:
    mov r0, #1
    strb r0, [r6, #8]

@ File offset 0x61fc.
.Lloc_0061fc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6200.
.Lloc_006200:
    .fill 0x4, 1, 0x00

@ File offset 0x6204.
.type sub_006204, %function
sub_006204:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r8, r1
    mov r9, r2
    ldrb r0, [r0, #24]
    cmp r0, #0
    bne .Lloc_0062fc
    ldrb r0, [r5, #25]
    cmp r0, #0
    beq .Lloc_0062fc
    ldr r1, [r5, #16]
    cmp r1, r8
    beq .Lloc_0062fc
    ldr r0, .Lloc_006300
    add r2, r8, r8, lsl #1
    add r1, r1, r1, lsl #1
    add r6, r0, r2, lsl #2
    add r7, r0, r1, lsl #2
    mov r4, #0

@ File offset 0x6250.
.Lloc_006250:
    ldr r0, [r5]
    ldr r1, [r6, r4, lsl #2]
    mov r2, #0
    bl sub_0066b8
    ldr r0, [r5, #16]
    cmp r0, #6
    bcs .Lloc_00627c
    ldr r1, [r7, r4, lsl #2]
    ldr r0, [r5]
    mov r2, #0
    bl sub_0066b8

@ File offset 0x627c.
.Lloc_00627c:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #3
    bcc .Lloc_006250
    mov r3, #1
    ldr r1, [r6]
    ldr r0, [r5]
    mov r2, r3
    bl sub_007a7c
    add r0, r5, r8
    mov r2, #0
    strb r2, [r0, #26]
    ldrd r0, [r5, #12]
    cmp r0, r1
    bls .Lloc_0062dc
    mov r3, #1
    ldr r1, [r7, #4]
    ldr r0, [r5]
    mov r2, r3
    bl sub_007a7c
    ldr r2, [r5, #16]
    add r0, r5, #26
    mov r1, #1
    strb r1, [r2, r0]

@ File offset 0x62dc.
.Lloc_0062dc:
    cmp r9, #0
    beq .Lloc_0062f8
    mov r3, #0
    ldr r0, .Lliteral_006304
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000350

@ File offset 0x62f8.
.Lloc_0062f8:
    str r8, [r5, #16]

@ File offset 0x62fc.
.Lloc_0062fc:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6300.
.Lloc_006300:
    .fill 0x4, 1, 0x00

@ File offset 0x6304.
.Lliteral_006304:
    .word 0x00050005

@ File offset 0x6308.
.type sub_006308, %function
sub_006308:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    beq .Lloc_00635c
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    add r1, r4, r5
    ldr r3, [r4, #8]
    ldrb r2, [r1, #14]
    mov r1, r0
    mov r0, r3
    bl sub_007b50
    cmp r6, #0
    beq .Lloc_006358
    ldr r0, [r4, #8]
    mov r1, #1
    bl sub_007b28

@ File offset 0x6358.
.Lloc_006358:
    strb r5, [r4, #13]

@ File offset 0x635c.
.Lloc_00635c:
    pop {r4, r5, r6, pc}

@ File offset 0x6360.
.type sub_006360, %function
sub_006360:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, sp, #16
    vldmia r0, {s16-s17}
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_000628
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_000538
    mov r1, #0
    bl import_veneer_000630
    mov r1, r0
    mov r0, #0
    ldr r1, [r1]
    str r1, [r4, #16]
    str r0, [r4, #28]
    str r0, [r4, #32]
    vstr s17, [r4, #20]
    vstr s16, [r4, #24]
    mov r0, r4
    vpop {d8}
    pop {r4, pc}

@ File offset 0x63c4.
.type sub_0063c4, %function
sub_0063c4:
    ldrb r2, [r0, #1148]
    cmp r2, #0
    ldrne r0, [r0, #20]
    cmpne r0, #0
    beq .Lloc_0063dc
    b import_veneer_000638

@ File offset 0x63dc.
.Lloc_0063dc:
    bx lr

@ File offset 0x63e0.
.type sub_0063e0, %function
sub_0063e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldrb r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_006454
    ldrb r0, [r5, #9]
    cmp r0, #0
    beq .Lloc_006434
    ldr r0, [r5, #4]
    bl sub_006728
    ldr r7, .Lloc_006458
    mov r6, r0
    mov r4, #0

@ File offset 0x6414.
.Lloc_006414:
    ldr r1, [r7, r4, lsl #2]
    add r0, r5, r1
    ldrsb r2, [r0, #10]
    mov r0, r6
    bl import_veneer_0004d8
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_006414

@ File offset 0x6434.
.Lloc_006434:
    mov r3, #1
    ldr r0, [r5, #4]
    mov r2, r3
    mov r1, #161
    bl sub_007a7c
    mov r0, #0
    strb r0, [r5, #9]
    strb r0, [r5, #8]

@ File offset 0x6454.
.Lloc_006454:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6458.
.Lloc_006458:
    .fill 0x4, 1, 0x00

@ File offset 0x645c.
.type sub_00645c, %function
sub_00645c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_006488
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x6488.
.Lloc_006488:
    ldr r0, [r4, #20]
    bl import_veneer_000248
    mov r6, r0
    ldr r0, [r4, #20]
    bl import_veneer_000250
    cmp r0, r5
    nop {0}
    bhi .Lloc_0064bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x64bc.
.Lloc_0064bc:
    ldr r0, [r4, #20]
    and r1, r5, #255
    bl import_veneer_000390
    mov r5, r0
    ldr r0, [r4, #20]
    mov r1, r6
    bl import_veneer_000258
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x64e0.
.type sub_0064e0, %function
sub_0064e0:
#ifdef CRO_USE_CPP
    cpp_body status_bound_reference_at_0064e0_uint32, 0x28
    .set .Lloc_006504, sub_0064e0 + 0x24
#else
    ldrb r2, [r0, #24]
    cmp r2, #0
    bne .Lloc_006504
    strb r1, [r0, #25]
    ldr r3, [r0, #40]
    mov r2, r1
    ldr r0, [r0]
    mov r1, r3
    b sub_007a08

@ File offset 0x6504.
.Lloc_006504:
    bx lr
#endif

@ File offset 0x6508.
.type sub_006508, %function
sub_006508:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, #1
    ldr r0, [r0]
    mov r1, r4
    bl import_veneer_0001f0
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #39
    blx r2
    ldr r0, [r5, #12]
    add r4, r5, #256
    ldrh r1, [r4, #134]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    ldr r1, [r5, #384]
    cmp r1, #4
    ldreq r1, [r5, #380]
    cmpeq r1, #4
    beq .Lloc_006574
    ldr r0, [r5, #4]
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2

@ File offset 0x6574.
.Lloc_006574:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1
    blx r2
    ldr r0, [r5, #16]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #1
    blx r2
    mov r2, #0
    mov r0, #4
    strh r2, [r4, #134]
    str r0, [r5, #380]
    mov r1, #1
    str r0, [r5, #384]
    strb r1, [r5, #24]
    ldr r0, [r5]
    ldr r1, [r5, #392]
    bl sub_0066b8
    ldr r0, .Lliteral_0065f8
    ldr r6, .Lloc_0065fc
    mov r4, #0
    str r0, [r5, #392]

@ File offset 0x65d4.
.Lloc_0065d4:
    mov r3, #1
    ldr r0, [r5]
    ldr r1, [r6, r4, lsl #2]
    mov r2, r3
    bl sub_007a7c
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_0065d4
    pop {r4, r5, r6, pc}

@ File offset 0x65f8.
.Lliteral_0065f8:
    .word 0x0000ffff

@ File offset 0x65fc.
.Lloc_0065fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6600.
.type sub_006600, %function
sub_006600:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r8, r1
    ldr r0, [r0]
    bl sub_006728
    mov r9, r0
    mov r4, #0
    add r7, r5, #256

@ File offset 0x6620.
.Lloc_006620:
    add r0, r4, r4, lsl #1
    add r0, r0, r4, lsl #3
    add r6, r5, r0, lsl #2
    ldr r0, [r5]
    ldr r1, [r6, #28]
    bl sub_00abdc
    cmp r0, #0
    nop {0}
    beq .Lloc_0066a4
    add r1, r4, #6
    mov r0, r9
    bl import_veneer_000620
    cmp r0, #0
    nop {0}
    beq .Lloc_0066a4
    ldrb r0, [r7, #132]
    cmp r0, #0
    beq .Lloc_006674
    ldr r0, [r5, #380]
    cmp r0, r4
    beq .Lloc_0066a4

@ File offset 0x6674.
.Lloc_006674:
    ldrb r0, [r6, #52]
    cmp r0, #0
    bne .Lloc_0066a4
    ldr r2, [r6, #32]
    ldr r0, [r5]
    mov r1, r8
    bl sub_0066e4
    cmp r0, #0
    nop {0}
    beq .Lloc_0066a4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x66a4.
.Lloc_0066a4:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_006620
    mov r0, #4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x66b8.
.type sub_0066b8, %function
sub_0066b8:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_0066b8_uint32, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    bl import_veneer_000538
    ldr r1, [r4, #8]
    mov r3, r6
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000640
#endif

@ File offset 0x66e4.
.type sub_0066e4, %function
sub_0066e4:
    cmp r1, #0
    cmpne r2, #0
    push {r4, lr}
    beq .Lloc_00670c
    ldr ip, [r0, #8]
    ldr r0, [r0]
    mov r3, r2
    pop {r4, lr}
    mov r2, ip
    b import_veneer_000648

@ File offset 0x670c.
.Lloc_00670c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #0
    pop {r4, pc}

@ File offset 0x6728.
.type sub_006728, %function
sub_006728:
#ifdef CRO_USE_CPP
    cpp_body status_forward_loaded_at_006728, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000650
#endif

@ File offset 0x6730.
.type sub_006730, %function
sub_006730:
    mov r0, r0

@ File offset 0x6734.
.type sub_006734, %function
sub_006734:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    mov r7, #2
    ldrb r0, [r0, #24]
    ldr r8, .Lloc_006988
    add r5, r4, #256
    cmp r0, #1
    beq .Lloc_006828
    cmp r0, #2
    bne .Lloc_006980
    add r0, r1, r1, lsl #1
    add r0, r0, r1, lsl #3
    str r1, [r4, #384]
    add r0, r4, r0, lsl #2
    ldr r6, [r0, #36]
    ldr r0, [r4]
    bl sub_007d50
    mov ip, r0
    ldrd r0, [r8, #56]
    add r3, r6, #142
    mov r2, #154
    str r1, [sp]
    str r0, [sp, #4]
    mov r1, #0
    mov r0, ip
    bl import_veneer_000478
    mov r0, r4
    bl sub_003e6c
    mov r0, #3
    strb r0, [r4, #24]
    ldrb r0, [r5, #132]
    cmp r0, #0
    ldr r0, [r4, #384]
    strbne r7, [r4, #24]
    strne r0, [r4, #380]
    bne .Lloc_006980
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #36]
    cmp r5, #4
    bcs .Lloc_00680c
    ldr r0, [r4]
    ldr r1, [r4, #392]
    mov r2, #0
    bl sub_0066b8
    ldr r0, .Lloc_006988
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, r5, lsl #2]
    str r1, [r4, #392]
    ldr r0, [r4]
    bl sub_007a7c

@ File offset 0x680c.
.Lloc_00680c:
    ldr r0, [r4]
    mov r5, #0
    ldr r0, [r0]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001f0

@ File offset 0x6828.
.Lloc_006828:
    mov r0, #4
    str r0, [r4, #384]
    str r1, [r4, #380]
    strb r2, [r4, #388]
    ldr r0, [r4, #20]
    mov r6, r1
    cmp r0, #0
    bne .Lloc_00685c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x685c.
.Lloc_00685c:
    ldr r0, [r4, #20]
    bl import_veneer_000248
    mov r9, r0
    ldr r0, [r4, #20]
    bl import_veneer_000250
    cmp r0, r6
    nop {0}
    bhi .Lloc_006890
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x6890.
.Lloc_006890:
    ldr r0, [r4, #20]
    and r1, r6, #255
    bl import_veneer_000390
    mov r6, r0
    ldr r0, [r4, #20]
    mov r1, r9
    bl import_veneer_000258
    strh r6, [r5, #134]
    ldrb r0, [r5, #132]
    cmp r0, #0
    beq .Lloc_0068d4
    ldr r1, [r4, #380]
    mov r0, #1
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #3
    add r1, r4, r1, lsl #2
    strb r0, [r1, #53]

@ File offset 0x68d4.
.Lloc_0068d4:
    ldr r0, [r4, #380]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #36]
    ldr r0, [r4]
    bl sub_007d50
    mov ip, r0
    ldrd r0, [r8, #64]
    add r3, r5, #142
    mov r2, #154
    str r1, [sp]
    str r0, [sp, #4]
    mov r1, #0
    mov r0, ip
    bl import_veneer_000478
    ldr r0, [r4, #380]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #36]
    cmp r5, #4
    bcs .Lloc_006968
    ldr r1, [r4, #392]
    sub r0, r1, #65280
    subs r0, r0, #255
    beq .Lloc_00694c
    ldr r0, [r4]
    mov r2, #0
    bl sub_0066b8

@ File offset 0x694c.
.Lloc_00694c:
    ldr r0, .Lloc_00698c
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, r5, lsl #2]
    str r1, [r4, #392]
    ldr r0, [r4]
    bl sub_007a7c

@ File offset 0x6968.
.Lloc_006968:
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #40
    blx r2
    strb r7, [r4, #24]

@ File offset 0x6980.
.Lloc_006980:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6988.
.Lloc_006988:
    .fill 0x4, 1, 0x00

@ File offset 0x698c.
.Lloc_00698c:
    .fill 0x4, 1, 0x00

@ File offset 0x6990.
.type sub_006990, %function
sub_006990:
    cmp r1, #0
    beq .Lloc_0069c0
    ldm r2, {r0, r3}
    add ip, r1, #28
    ldr r2, [r2, #8]
    str r2, [r1, #36]
    stm ip, {r0, r3}
    ldrb r0, [r1, #68]
    and r0, r0, #239
    orr r0, r0, #16
    strb r0, [r1, #68]
    bx lr

@ File offset 0x69c0.
.Lloc_0069c0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0x69d4.
.type sub_0069d4, %function
sub_0069d4:
    cmp r2, #0
    beq .Lloc_0069f4
    add r1, r2, #28
    ldr r2, [r2, #36]
    ldm r1, {r1, r3}
    str r2, [r0, #8]
    stm r0, {r1, r3}
    bx lr

@ File offset 0x69f4.
.Lloc_0069f4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0x6a08.
.type sub_006a08, %function
sub_006a08:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    sub sp, sp, #72
    ldr r0, [r0, #8]
    cmp r0, r5
    beq .Lloc_006b7c
    ldr r0, [r4]
    ldr r0, [r0]
    uxth r6, r5
    mov r7, r0
    mov r1, #3
    mov r0, r6
    bl import_veneer_000658
    uxth r3, r0
    cmp r3, #1
    mov r9, #0
    mov sl, #3
    mov r8, #1
    bls .Lloc_006a7c
    str r8, [sp, #8]
    str r9, [sp, #4]
    str sl, [sp]
    str r8, [sp, #12]
    ldr r1, [r4, #28]
    mov r2, #21
    mov r0, r7
    bl import_veneer_000290
    b .Lloc_006a8c

@ File offset 0x6a7c.
.Lloc_006a7c:
    ldr r1, [r4, #28]
    mov r2, #11
    mov r0, r7
    bl import_veneer_000268

@ File offset 0x6a8c.
.Lloc_006a8c:
    mov r0, r6
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_006b84
    ldr r1, [r4, #32]
    mov r2, #11
    mov r0, r7
    bl import_veneer_000268

@ File offset 0x6ab0.
.Lloc_006ab0:
    ldr r1, .Lloc_006bc0
    mov r2, #72
    mov r0, sp
    bl import_veneer_000460
    uxth r0, r5
    nop {0}
    bl import_veneer_000668
    ldr ip, [r4]
    ldr r1, [sp, r0, lsl #2]
    mov r3, #1
    mov r2, r3
    mov r0, ip
    bl sub_007a7c
    ldr r1, .Lloc_006bc4
    uxth r0, r5
    ldrd r2, [r1, #96]
    ldr r1, [r1, #104]
    strd r2, [sp]
    str r1, [sp, #8]
    bl import_veneer_000670
    ldr ip, [r4]
    ldr r1, [sp, r0, lsl #2]
    mov r3, #1
    mov r2, r3
    mov r0, ip
    bl sub_007a7c
    ldr r0, [r4]
    nop {0}
    bl sub_007d50
    mov r7, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r2, r0
    ldr r1, [r4, #4]
    mov r0, r7
    bl import_veneer_0005d0
    ldr r1, [r4, #36]
    mov r2, r5
    mov r0, r7
    bl import_veneer_0005d8
    ldr r0, [r4]
    nop {0}
    ldr r0, [r0, #20]
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_0005d0
    str r5, [r4, #8]

@ File offset 0x6b7c.
.Lloc_006b7c:
    add sp, sp, #72
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6b84.
.Lloc_006b84:
    mov r1, #4
    mov r0, r6
    bl import_veneer_000658
    uxth r3, r0
    str r8, [sp, #8]
    str r9, [sp, #4]
    str sl, [sp]
    str r8, [sp, #12]
    ldr r1, [r4, #32]
    mov r2, #21
    mov r0, r7
    bl import_veneer_000290
    nop {0}
    nop {0}
    b .Lloc_006ab0

@ File offset 0x6bc0.
.Lloc_006bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x6bc4.
.Lloc_006bc4:
    .fill 0x4, 1, 0x00

@ File offset 0x6bc8.
.type sub_006bc8, %function
sub_006bc8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #36
    mov r9, r1
    mov r8, r2
    ldr r0, [r0]
    bl sub_007d58
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    str r0, [sp, #8]
    mov r1, #7
    mov r0, r9
    bl import_veneer_000418
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002e8
    mov r5, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_000678
    cmp r5, #30
    mov r7, r0
    subcs r0, r5, #35
    cmpcs r0, #6
    bls .Lloc_006c48
    mov r1, #3
    mov r0, r9
    bl import_veneer_000418
    mov r1, r6
    bl import_veneer_000678
    b .Lloc_006c54

@ File offset 0x6c48.
.Lloc_006c48:
    mov r1, r6
    mov r0, r5
    bl import_veneer_000680

@ File offset 0x6c54.
.Lloc_006c54:
    mov sl, #0
    mov r5, r0
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, sl
    mov r1, #8
    str sl, [sp]
    bl import_veneer_000688
    ldr r0, [sp, #8]
    mov r3, #0
    mov r2, r7
    mov r1, #4
    str sl, [sp]
    bl import_veneer_000688
    cmp r7, #0
    beq .Lloc_006ca4
    ldr r0, [r7]
    ldr r1, [r0, #4]
    mov r0, r7
    blx r1

@ File offset 0x6ca4.
.Lloc_006ca4:
    cmp r5, #0
    beq .Lloc_006cbc
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x6cbc.
.Lloc_006cbc:
    mov r1, #4
    mov r0, r9
    bl import_veneer_000418
    mov r5, r0
    mov r1, #5
    mov r0, r9
    bl import_veneer_000418
    str r0, [sp, #28]
    mov r1, #6
    mov r0, r9
    bl import_veneer_000418
    str r0, [sp, #24]
    mov r1, #0
    mov r0, r9
    bl import_veneer_000418
    str r0, [sp, #20]
    mov r1, #1
    mov r0, r9
    bl import_veneer_000418
    str r0, [sp, #16]
    mov r1, #2
    mov r0, r9
    bl import_veneer_000418
    str r0, [sp, #12]
    mov r1, #9
    mov r0, r9
    bl import_veneer_000418
    mov fp, #2
    mov r7, r0
    mov r9, #1
    ldr r0, [sp, #8]
    mov r3, fp
    mov r2, r5
    mov r1, #0
    str fp, [sp]
    str r9, [sp, #4]
    bl import_veneer_000690
    ldr r0, [sp, #8]
    ldr r2, [sp, #28]
    mov r3, #2
    mov r1, #1
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_000690
    mov r3, #2
    str r9, [sp, #4]
    ldr r0, [sp, #8]
    ldr r2, [sp, #24]
    mov r1, r3
    str sl, [sp]
    bl import_veneer_000690
    mov r3, #3
    ldr r0, [sp, #8]
    mov r2, r7
    mov r1, r3
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_000690
    str fp, [sp]
    ldr r0, [sp, #8]
    ldr r2, [sp, #20]
    mov r3, #2
    mov r1, #5
    str r9, [sp, #4]
    bl import_veneer_000690
    ldr r0, [sp, #8]
    ldr r2, [sp, #16]
    mov r3, #2
    mov r1, #6
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_000690
    add r5, sp, #8
    str r9, [sp, #4]
    str sl, [sp]
    ldm r5, {r0, r2}
    mov r3, #2
    mov r1, #7
    bl import_veneer_000690
    ldr r0, [r6]
    ldr r1, [r0, #52]
    mov r0, r6
    blx r1
    mov r1, r0
    mov r0, #16
    bl import_veneer_000180
    movs r5, r0
    nop {0}
    beq .Lloc_006e44
    ldr r0, [r6]
    ldr r1, [r0, #52]
    mov r0, r6
    blx r1
    mov r2, r0
    mov r1, #512
    mov r0, r5
    bl import_veneer_0001a0
    mov r5, r0

@ File offset 0x6e44.
.Lloc_006e44:
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, r8
    bl import_veneer_0001d8
    ldr r1, [r4, #16]
    ldr r0, [sp, #8]
    mov r2, r5
    bl import_veneer_0001e0
    cmp r5, #0
    nop {0}
    beq .Lloc_006e88
    ldr r0, [r5]
    ldr r1, [r0, #4]
    add sp, sp, #36
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r1

@ File offset 0x6e88.
.Lloc_006e88:
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6e90.
.Lloc_006e90:
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_006ea0
    b import_veneer_000698

@ File offset 0x6ea0.
.Lloc_006ea0:
    bx lr

@ File offset 0x6ea4.
.type sub_006ea4, %function
sub_006ea4:
    ldr r0, [r0, #212]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_006eb8
    b .Lloc_00aca4

@ File offset 0x6eb8.
.Lloc_006eb8:
    bx lr

@ File offset 0x6ebc.
.type sub_006ebc, %function
sub_006ebc:
    ldr r0, [r0, #164]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_006ed0
    b .Lloc_005b68

@ File offset 0x6ed0.
.Lloc_006ed0:
    bx lr

@ File offset 0x6ed4.
.type sub_006ed4, %function
sub_006ed4:
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_006ee4
    b .Lloc_007df4

@ File offset 0x6ee4.
.Lloc_006ee4:
    bx lr

@ File offset 0x6ee8.
.type sub_006ee8, %function
sub_006ee8:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_006ee8, 0x14
    .set .Lloc_006ef8, sub_006ee8 + 0x10
#else
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_006ef8
    b sub_006140

@ File offset 0x6ef8.
.Lloc_006ef8:
    bx lr
#endif

@ File offset 0x6efc.
.type sub_006efc, %function
sub_006efc:
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_006f0c
    b .Lloc_007d9c

@ File offset 0x6f0c.
.Lloc_006f0c:
    bx lr

@ File offset 0x6f10.
.Lloc_006f10:
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_006f20
    b sub_005cd4

@ File offset 0x6f20.
.Lloc_006f20:
    bx lr

@ File offset 0x6f24.
.type sub_006f24, %function
sub_006f24:
    ldr r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_006f34
    b .Lloc_003588

@ File offset 0x6f34.
.Lloc_006f34:
    bx lr

@ File offset 0x6f38.
.type sub_006f38, %function
sub_006f38:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_006f38, 0x14
    .set .Lloc_006f48, sub_006f38 + 0x10
#else
    ldr r0, [r0, #220]
    cmp r0, #0
    beq .Lloc_006f48
    b sub_006308

@ File offset 0x6f48.
.Lloc_006f48:
    bx lr
#endif

@ File offset 0x6f4c.
.type sub_006f4c, %function
sub_006f4c:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_006f4c, 0x14
    .set .Lloc_006f5c, sub_006f4c + 0x10
#else
    ldr r0, [r0, #212]
    cmp r0, #0
    beq .Lloc_006f5c
    b sub_006154

@ File offset 0x6f5c.
.Lloc_006f5c:
    bx lr
#endif

@ File offset 0x6f60.
.type sub_006f60, %function
sub_006f60:
    ldr r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_006f70
    b .Lloc_003548

@ File offset 0x6f70.
.Lloc_006f70:
    bx lr

@ File offset 0x6f74.
.Lloc_006f74:
    ldr r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_006f84
    b sub_006a08

@ File offset 0x6f84.
.Lloc_006f84:
    bx lr

@ File offset 0x6f88.
.type sub_006f88, %function
sub_006f88:
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_006f98
    b .Lloc_009a3c

@ File offset 0x6f98.
.Lloc_006f98:
    bx lr

@ File offset 0x6f9c.
.type sub_006f9c, %function
sub_006f9c:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_006f9c_uint32, 0x44
    .set .Lloc_006fdc, sub_006f9c + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #229]
    cmp r0, #0
    beq .Lloc_006fdc
    mov r3, #1
    ldr r0, [r4, #188]
    mov r2, r3
    mov r1, #177
    bl sub_007a7c
    ldr r0, [r4, #188]
    mov r3, #1
    pop {r4, lr}
    mov r2, r3
    mov r1, #180
    b sub_007a7c

@ File offset 0x6fdc.
.Lloc_006fdc:
    pop {r4, pc}
#endif

@ File offset 0x6fe0.
.type sub_006fe0, %function
sub_006fe0:
#ifdef CRO_USE_CPP
    cpp_body status_bound_reference_at_006fe0_uint32, 0x18
    .set .Lloc_006ff4, sub_006fe0 + 0x14
#else
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_006ff4
    mov r1, #1
    b import_veneer_0006a0

@ File offset 0x6ff4.
.Lloc_006ff4:
    bx lr
#endif

@ File offset 0x6ff8.
.type sub_006ff8, %function
sub_006ff8:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_006ff8, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, #2
    strb r0, [r4, #152]
    pop {r4, pc}
#endif

@ File offset 0x7020.
.type sub_007020, %function
sub_007020:
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_007030
    b .Lloc_009954

@ File offset 0x7030.
.Lloc_007030:
    bx lr

@ File offset 0x7034.
.type sub_007034, %function
sub_007034:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_007034_uint32, 0x44
    .set .Lloc_007074, sub_007034 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #229]
    cmp r0, #1
    beq .Lloc_007074
    mov r3, #1
    ldr r0, [r4, #188]
    mov r2, r3
    mov r1, #176
    bl sub_007a7c
    ldr r0, [r4, #188]
    mov r3, #1
    pop {r4, lr}
    mov r2, r3
    mov r1, #181
    b sub_007a7c

@ File offset 0x7074.
.Lloc_007074:
    pop {r4, pc}
#endif

@ File offset 0x7078.
.type sub_007078, %function
sub_007078:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_007078, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, #3
    strb r0, [r4, #152]
    pop {r4, pc}
#endif

@ File offset 0x70a0.
.type sub_0070a0, %function
sub_0070a0:
#ifdef CRO_USE_CPP
    cpp_body status_bound_reference_at_0070a0_uint32, 0x18
    .set .Lloc_0070b4, sub_0070a0 + 0x14
#else
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_0070b4
    mov r1, #0
    b import_veneer_0006a0

@ File offset 0x70b4.
.Lloc_0070b4:
    bx lr
#endif

@ File offset 0x70b8.
.type sub_0070b8, %function
sub_0070b8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #231]
    cmp r0, #0
    bne .Lloc_0070d8
    ldr r0, [r4, #192]
    cmp r0, #0
    blne sub_00162c

@ File offset 0x70d8.
.Lloc_0070d8:
    ldr r0, [r4, #208]
    mov r1, #1
    bl sub_0063c4
    ldr r0, [r4, #208]
    mov r1, #0
    bl sub_009908
    mov r0, #1
    strb r0, [r4, #232]
    pop {r4, pc}

@ File offset 0x70fc.
.type sub_0070fc, %function
sub_0070fc:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_0070fc, 0x30
#else
    push {r4, lr}
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001f0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r0, #2
    strb r0, [r4, #152]
    pop {r4, pc}
#endif

@ File offset 0x712c.
.type sub_00712c, %function
sub_00712c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_007154
    ldr r0, [r4, #8]
    cmp r0, #0
    blne import_veneer_0006a8
    mov r0, #1
    strb r0, [r4, #36]

@ File offset 0x7154.
.Lloc_007154:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00716c
    bl import_veneer_000510
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x716c.
.Lloc_00716c:
    pop {r4, pc}

@ File offset 0x7170.
.type sub_007170, %function
sub_007170:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001f0
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0071b8
    add r0, sp, #8
    vldr s0, .Lliteral_0071c8
    vldr s1, .Lliteral_0071cc
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r0, {s0-s1}
    mov r1, #4
    ldr r0, [r4, #160]
    bl import_veneer_0006b0

@ File offset 0x71b8.
.Lloc_0071b8:
    mov r0, #5
    strb r0, [r4, #228]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x71c8.
.Lliteral_0071c8:
    .fill 0x4, 1, 0x00

@ File offset 0x71cc.
.Lliteral_0071cc:
    .word 0x437f0000

@ File offset 0x71d0.
.type sub_0071d0, %function
sub_0071d0:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001f0
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_007218
    add r0, sp, #8
    vldr s0, .Lliteral_007228
    vldr s1, .Lliteral_00722c
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r2, sp
    vstmia r0, {s0-s1}
    mov r1, #4
    ldr r0, [r4, #136]
    bl import_veneer_0006b0

@ File offset 0x7218.
.Lloc_007218:
    mov r0, #5
    strb r0, [r4, #152]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x7228.
.Lliteral_007228:
    .fill 0x4, 1, 0x00

@ File offset 0x722c.
.Lliteral_00722c:
    .word 0x437f0000

@ File offset 0x7230.
.type sub_007230, %function
sub_007230:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_007268
    ldr r0, [r4, #20]
    tst r0, #1
    cmpne r0, #0
    bne .Lloc_007268
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0006b8

@ File offset 0x7268.
.Lloc_007268:
    ldr r0, [r4, #20]
    tst r0, #1
    ldreq r2, [r4, #16]
    add r0, r4, r0, asr #1
    beq .Lloc_007288
    ldr r1, [r0]
    ldr r2, [r4, #16]
    ldr r2, [r1, r2]

@ File offset 0x7288.
.Lloc_007288:
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x7294.
.Lloc_007294:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r7, r1
    mov r4, #0
    ldr sl, .Lloc_0073ac

@ File offset 0x72a8.
.Lloc_0072a8:
    ldr r0, [r5, #144]
    and r8, r4, #255
    mov r6, #0
    cmp r0, #0
    beq .Lloc_0072e0
    bl import_veneer_000248
    mov r9, r0
    ldr r0, [r5, #144]
    mov r1, r8
    bl import_veneer_000270
    mov r6, r0
    ldr r0, [r5, #144]
    mov r1, r9
    bl import_veneer_000258

@ File offset 0x72e0.
.Lloc_0072e0:
    add r0, r4, r4, lsl #1
    mov r3, #1
    add r0, sl, r0, lsl #2
    mov r2, r3
    ldr r1, [r0, r6, lsl #2]
    ldr r0, [r5, #148]
    bl sub_007a7c
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0072a8
    ldr r0, [r5, #148]
    mov r2, #0
    mov r1, #348
    bl sub_007ae8
    cmp r7, #0
    mov r1, r0
    moveq r2, #45
    movne r2, #43
    mov r0, r5
    bl import_veneer_000268
    ldr r0, [r5, #148]
    nop {0}
    bl sub_006728
    ldr r8, .Lloc_0073b0
    mov r6, r0
    mov r4, #0

@ File offset 0x7348.
.Lloc_007348:
    cmp r7, #0
    ldr r1, [r8, r4, lsl #2]
    mov r2, #1
    mov r0, r6
    beq .Lloc_007398
    bl import_veneer_0004d0

@ File offset 0x7360.
.Lloc_007360:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_007348
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001f0
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    mov r0, #3
    strb r0, [r5, #152]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7398.
.Lloc_007398:
    nop {0}
    bl import_veneer_0004f0
    nop {0}
    nop {0}
    b .Lloc_007360

@ File offset 0x73ac.
.Lloc_0073ac:
    .fill 0x4, 1, 0x00

@ File offset 0x73b0.
.Lloc_0073b0:
    .fill 0x4, 1, 0x00

@ File offset 0x73b4.
.type sub_0073b4, %function
sub_0073b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    bl sub_006728
    movs r5, r0
    beq .Lloc_007418
    mov r2, #1
    mov r1, r2
    bl import_veneer_0004d0
    mov r2, #1
    mov r1, #2
    mov r0, r5
    bl import_veneer_0004d0
    mov r2, #0
    mov r1, #3
    mov r0, r5
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #5
    mov r0, r5
    bl import_veneer_0004d8

@ File offset 0x7418.
.Lloc_007418:
    ldr r0, [r4, #196]
    cmp r0, #0
    movne r1, #0
    blne sub_0064e0
    ldr r0, [r4, #188]
    ldr r1, [r4, #236]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4, #188]!
    mov r2, #0
    ldr r1, [r4, #52]
    pop {r4, r5, r6, lr}
    b sub_007a08

@ File offset 0x744c.
.type sub_00744c, %function
sub_00744c:
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_00745c
    b .Lloc_00ac70

@ File offset 0x745c.
.Lloc_00745c:
    bx lr

@ File offset 0x7460.
.type sub_007460, %function
sub_007460:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #220]
    mov r1, #0
    cmp r0, #0
    ldrbne r1, [r0, #13]
    ldr r0, [r4, #224]
    cmp r0, #0
    movne r2, #0
    blne sub_00386c
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_0074a0
    mov r2, #1
    mov r1, #39
    bl sub_006154

@ File offset 0x74a0.
.Lloc_0074a0:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_0074b8
    pop {r4, lr}
    mov r1, #0
    b sub_0064e0

@ File offset 0x74b8.
.Lloc_0074b8:
    pop {r4, pc}

@ File offset 0x74bc.
.type sub_0074bc, %function
sub_0074bc:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #180]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x74d0.
.Lloc_0074d0:
    pop {r4, pc}

@ File offset 0x74d4.
.Lloc_0074d4:
    .fill 0x4, 1, 0x00

@ File offset 0x74d8.
.Lloc_0074d8:
    .fill 0x4, 1, 0x00

@ File offset 0x74dc.
.Lloc_0074dc:
    .fill 0x4, 1, 0x00

@ File offset 0x74e0.
.Lloc_0074e0:
    .fill 0x4, 1, 0x00

@ File offset 0x74e4.
.Lloc_0074e4:
    .fill 0x4, 1, 0x00

@ File offset 0x74e8.
.type sub_0074e8, %function
sub_0074e8:
    mov r0, r4
    bl sub_00774c
    ldr r0, [r4]
    ldr r1, [r0, #40]
    mov r0, r4
    pop {r4, lr}
    bx r1

@ File offset 0x7504.
.type sub_007504, %function
sub_007504:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    ldr r1, [r0, #100]
    mov r0, r4
    blx r1
    ldr r0, [r4, #128]
    cmp r0, #0
    bne .Lloc_007568
    pop {r4, pc}

@ File offset 0x7538.
.type sub_007538, %function
sub_007538:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    ldr r1, [r0, #116]
    mov r0, r4
    blx r1
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_0074d0

@ File offset 0x7568.
.Lloc_007568:
    nop {0}
    bl sub_0057a8
    ldr r1, [r4, #112]!
    ldr r0, [r4, #16]
    pop {r4, lr}
    b sub_0075e4

@ File offset 0x7580.
.type sub_007580, %function
sub_007580:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_0074d0
    pop {r4, lr}
    b .Lloc_004c10

@ File offset 0x75a8.
.type sub_0075a8, %function
sub_0075a8:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_0074d0
    pop {r4, lr}
    mov r0, r0

@ File offset 0x75d0.
.Lloc_0075d0:
    ldr r0, [r0, #212]
    cmp r0, #0
    beq .Lloc_0075e0
    b sub_0063e0

@ File offset 0x75e0.
.Lloc_0075e0:
    bx lr

@ File offset 0x75e4.
.type sub_0075e4, %function
sub_0075e4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r9, r1
    ldr r0, [r0, #188]
    bl sub_006728
    mov r8, r0
    mov r0, r9
    bl import_veneer_000248
    mov sl, r0
    ldr r0, [r5, #176]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #1
    mov r4, r0
    moveq r2, #1
    movne r2, #0
    mov r1, #1
    mov r0, r8
    bl import_veneer_0004d8
    cmp r4, #0
    moveq r2, #1
    movne r2, #0
    mov r1, #2
    mov r0, r8
    bl import_veneer_0004d8
    mov r0, r9
    bl import_veneer_000250
    mov r7, r0
    mov r4, #0

@ File offset 0x765c.
.Lloc_00765c:
    ldr r0, [r5, #176]
    cmp r4, r7
    movcc r6, #1
    movcs r6, #0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    movne r6, #0
    mov r2, r6
    add r1, r4, #6
    mov r0, r8
    bl import_veneer_0004d8
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_00765c
    ldr r0, [r5, #176]
    mov r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #176]
    movne r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    movne r4, #0
    mov r2, r4
    mov r1, #4
    mov r0, r8
    bl import_veneer_0004d8
    mov r0, r9
    nop {0}
    bl import_veneer_000208
    cmp r4, #0
    cmpne r0, #0
    moveq r2, #0
    movne r2, #1
    mov r1, #5
    mov r0, r8
    bl import_veneer_0004d8
    ldr r0, [r5, #176]
    mov r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    movne r4, #0
    mov r2, r4
    mov r1, #3
    mov r0, r8
    bl import_veneer_0004d8
    mov r1, sl
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000258

@ File offset 0x7748.
.type sub_007748, %function
sub_007748:
    mov r0, r0

@ File offset 0x774c.
.type sub_00774c, %function
sub_00774c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    ldr r1, [r4, #184]
    ldrb r2, [r0, #56]
    cmp r2, #0
    bne .Lloc_0077f0
    add r2, r1, #57
    ldrb r0, [r0, r2]
    cmp r0, #0
    bne .Lloc_0077f0
    ldr r0, [r4, #108]
    cmp r0, #0
    ldrne r2, [r4, #112]
    blne sub_008c58
    ldr r0, [r4, #104]
    ldr r5, [r0, #88]
    cmp r5, #0
    ldrne r0, [r4, #108]
    cmpne r0, #0
    beq .Lloc_0077f0
    ldr r0, [r0, #36]
    mov r2, r0
    ldr r0, [r4, #104]
    ldrb r1, [r0, #92]
    cmp r1, #4
    beq .Lloc_0077d8
    cmp r1, #3
    bne .Lloc_0077f0
    ldr r1, [r4, #36]
    ldr r3, [r1, #8]
    ldrb r1, [r0, #93]
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0006c0

@ File offset 0x77d8.
.Lloc_0077d8:
    ldr r1, [r4, #36]
    ldr r3, [r1, #8]
    ldrb r1, [r0, #93]
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0006c8

@ File offset 0x77f0.
.Lloc_0077f0:
    pop {r4, r5, r6, pc}

@ File offset 0x77f4.
.type sub_0077f4, %function
sub_0077f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00782c
    ldr r0, [r4, #12]
    tst r0, #1
    cmpne r0, #0
    bne .Lloc_00782c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0006b8

@ File offset 0x782c.
.Lloc_00782c:
    ldr r0, [r4, #12]
    tst r0, #1
    ldreq r2, [r4, #8]
    add r0, r4, r0, asr #1
    beq .Lloc_00784c
    ldr r1, [r0]
    ldr r2, [r4, #8]
    ldr r2, [r1, r2]

@ File offset 0x784c.
.Lloc_00784c:
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x7858.
.type sub_007858, %function
sub_007858:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #108]
    mov r5, r1
    cmp r0, #0
    ldrne r0, [r4, #184]
    cmpne r0, r5
    beq .Lloc_00796c
    cmn r0, #1
    movne r0, r4
    blne sub_00774c
    add r0, r4, #108
    mov r1, r5
    ldm r0, {r0, r2}
    bl sub_008b54
    ldr r0, [r4, #112]
    cmp r0, #0
    bne .Lloc_0078b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x78b4.
.Lloc_0078b4:
    ldr r0, [r4, #104]
    ldrb r1, [r0, #56]
    cmp r1, #0
    bne .Lloc_0078d4
    add r1, r5, #57
    ldrb r0, [r0, r1]
    cmp r0, #0
    beq .Lloc_0078d8

@ File offset 0x78d4.
.Lloc_0078d4:
    mov r0, #1

@ File offset 0x78d8.
.Lloc_0078d8:
    strb r0, [r4, #188]
    ldr r0, [r4, #120]
    cmp r0, #0
    ldrne r1, [r4, #112]
    blne sub_008070
    ldr r0, [r4, #124]
    cmp r0, #0
    ldrne r1, [r4, #112]
    blne sub_008470
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_007950
    ldr r0, [r4, #108]
    ldr r0, [r0, #36]
    ldr ip, [r4, #128]
    mov r2, r0
    ldr r1, [r4, #112]
    mov r3, r5
    mov r0, ip
    bl sub_004c54
    ldr r0, [r4, #128]
    ldrb r1, [r4, #188]
    strb r1, [r0, #231]
    ldr r0, [r4, #128]
    mov r1, r5
    bl sub_004bcc
    mov r2, #0
    ldr r0, [r4, #128]
    mov r1, r2
    bl sub_006f38

@ File offset 0x7950.
.Lloc_007950:
    ldr r0, [r4, #132]
    cmp r0, #0
    ldrne r1, [r4, #112]
    strne r1, [r0, #144]
    str r5, [r4, #184]
    ldr r0, [r4, #104]
    strb r5, [r0, #94]

@ File offset 0x796c.
.Lloc_00796c:
    pop {r4, r5, r6, pc}

@ File offset 0x7970.
.type sub_007970, %function
sub_007970:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    bl sub_006728
    movs r5, r0
    beq .Lloc_0079d4
    mov r2, #1
    mov r1, r2
    bl import_veneer_0004d0
    mov r2, #1
    mov r1, #2
    mov r0, r5
    bl import_veneer_0004d0
    mov r2, #0
    mov r1, #3
    mov r0, r5
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #5
    mov r0, r5
    bl import_veneer_0004d8

@ File offset 0x79d4.
.Lloc_0079d4:
    ldr r0, [r4, #196]
    cmp r0, #0
    movne r1, #0
    blne sub_0064e0
    ldr r0, [r4, #188]
    ldr r1, [r4, #236]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4, #188]!
    mov r2, #0
    ldr r1, [r4, #52]
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x7a08.
.type sub_007a08, %function
sub_007a08:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_007a08_uint32, 0x40
    .set .Lloc_007a30, sub_007a08 + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_007a30
    ldr r0, [r0]
    bl import_veneer_000538
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0006d0

@ File offset 0x7a30.
.Lloc_007a30:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0
#endif

@ File offset 0x7a48.
.type sub_007a48, %function
sub_007a48:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    bl import_veneer_000538
    ldr r1, [r4, #8]
    vmov.f32 s0, s16
    vpop {d8}
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0006d8

@ File offset 0x7a7c.
.type sub_007a7c, %function
sub_007a7c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_000538
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_0006e0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7ab0.
.type sub_007ab0, %function
sub_007ab0:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_007ad8
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0006e8

@ File offset 0x7ad8.
.Lloc_007ad8:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0006f0

@ File offset 0x7ae8.
.type sub_007ae8, %function
sub_007ae8:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_007b10
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0006f8

@ File offset 0x7b10.
.Lloc_007b10:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000700

@ File offset 0x7b20.
.type sub_007b20, %function
sub_007b20:
    ldr r0, [r0, #8]
    mov r0, r0

@ File offset 0x7b28.
.type sub_007b28, %function
sub_007b28:
#ifdef CRO_USE_CPP
    cpp_body status_bound_reference_at_007b28_uint32, 0x28
    .set .Lloc_007b3c, sub_007b28 + 0x14
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_007b3c
    mov r2, #3
    b import_veneer_000708

@ File offset 0x7b3c.
.Lloc_007b3c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0
#endif

@ File offset 0x7b50.
.type sub_007b50, %function
sub_007b50:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r2
    cmp r0, #0
    ldrne r2, [r4, #28]
    cmpne r2, r5
    bhi .Lloc_007b88
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0x7b88.
.Lloc_007b88:
    ldr r2, [r4, #12]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_000710
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x7b9c.
.type sub_007b9c, %function
sub_007b9c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r8, r1
    ldr r0, [r0, #8]
    ldr r7, [sp, #40]
    mov r5, r2
    cmp r0, #0
    mov r6, r3
    beq .Lloc_007bd8
    ldrb r1, [r4, #36]
    mov r9, #0
    cmp r1, #0
    beq .Lloc_007bf4
    b .Lloc_007c18

@ File offset 0x7bd8.
.Lloc_007bd8:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b0

@ File offset 0x7bf4.
.Lloc_007bf4:
    nop {0}
    bl import_veneer_0006a8
    mov r0, #1
    strb r0, [r4, #36]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_007c18
    bl import_veneer_000510
    str r9, [r4, #12]

@ File offset 0x7c18.
.Lloc_007c18:
    ldr r0, [r4]
    cmp r6, #0
    ldr r1, [r0, #8]
    str r7, [r4, #16]
    strb r9, [r4, #36]
    beq .Lloc_007cc4
    lsl r0, r6, #2
    str r6, [r4, #28]
    bl import_veneer_000718
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_007c5c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x7c5c.
.Lloc_007c5c:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_007cc4
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_007c88
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x7c88.
.Lloc_007c88:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_007cc4

@ File offset 0x7c94.
.Lloc_007c94:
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
    bhi .Lloc_007c94

@ File offset 0x7cc4.
.Lloc_007cc4:
    mov r0, r8
    bl import_veneer_000720
    mov r6, r0
    mov r1, r7
    mov r0, r8
    bl import_veneer_000728
    mov r5, r0
    mov r0, r8
    bl import_veneer_000730
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r6
    mov r2, r5
    mov r0, ip
    bl import_veneer_000738
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000740

@ File offset 0x7d18.
.type sub_007d18, %function
sub_007d18:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_007d40
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000748

@ File offset 0x7d40.
.Lloc_007d40:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000750

@ File offset 0x7d50.
.type sub_007d50, %function
sub_007d50:
#ifdef CRO_USE_CPP
    cpp_body status_forward_loaded_at_007d50, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000538
#endif

@ File offset 0x7d58.
.type sub_007d58, %function
sub_007d58:
#ifdef CRO_USE_CPP
    cpp_body status_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x7d64.
.type sub_007d64, %function
sub_007d64:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_007d8c
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000758

@ File offset 0x7d8c.
.Lloc_007d8c:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000760

@ File offset 0x7d9c.
.Lloc_007d9c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #21]
    cmp r0, #0
    ldrbeq r0, [r4, #20]
    cmpeq r0, #0
    movne r0, #0
    bne .Lloc_007df0
    mov r0, r4
    bl sub_005cd4
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, r3
    bl sub_007a7c
    ldr r0, [r4]
    ldr r1, [r4, #40]
    mov r2, #0
    bl sub_007a08
    mov r0, #1
    strb r0, [r4, #20]

@ File offset 0x7df0.
.Lloc_007df0:
    pop {r4, pc}

@ File offset 0x7df4.
.Lloc_007df4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_007e34
    mov r3, #1
    ldr r0, [r4]
    mov r2, r3
    mov r1, #0
    bl sub_007a7c
    ldr r0, [r4]
    ldr r1, [r4, #40]
    mov r2, #1
    bl sub_007a08
    mov r0, #0
    strb r0, [r4, #20]

@ File offset 0x7e34.
.Lloc_007e34:
    pop {r4, pc}

@ File offset 0x7e38.
.Lloc_007e38:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r7, r0
    mov r0, r1
    bl import_veneer_000248
    mov r5, #0
    mov r8, r0
    mov r4, r5
    b .Lloc_007e7c

@ File offset 0x7e5c.
.Lloc_007e5c:
    cmp r4, #37
    moveq r0, r6
    moveq r1, #0
    beq .Lloc_007ef8
    cmp r4, #38
    moveq r0, r6
    moveq r1, #1
    beq .Lloc_007ef8

@ File offset 0x7e7c.
.Lloc_007e7c:
    mov r1, r4
    mov r0, r6
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_007e98

@ File offset 0x7e94.
.Lloc_007e94:
    add r5, r5, #1

@ File offset 0x7e98.
.Lloc_007e98:
    add r4, r4, #1
    cmp r4, #50
    bcc .Lloc_007e5c
    cmp r5, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r7, #21]
    mov r1, r8
    mov r0, r6
    bl import_veneer_000258
    ldrb r0, [r7, #21]
    ldr r1, [r7, #40]
    cmp r0, #0
    ldr r0, [r7]
    moveq r2, #1
    movne r2, #0
    bl sub_007a08
    ldr r0, [r7, #8]
    ldrsb r1, [r7, #21]
    ldr r2, [r0]
    ldr r2, [r2, #96]
    blx r2
    str r6, [r7, #12]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7ef8.
.Lloc_007ef8:
    bl import_veneer_000598
    cmp r0, #0
    beq .Lloc_007e98
    b .Lloc_007e94

@ File offset 0x7f08.
.type sub_007f08, %function
sub_007f08:
    mov r3, #0
    mvn ip, #0
    str r3, [r0, #12]
    str ip, [r0, #16]
    strb r3, [r0, #20]
    strb r3, [r0, #21]
    str r3, [r0, #24]
    str r3, [r0, #28]
    str r3, [r0, #32]
    str r3, [r0, #36]
    stm r0, {r1, r2}
    bx lr

@ File offset 0x7f38.
.type sub_007f38, %function
sub_007f38:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #128]
    sub sp, sp, #40
    mov r5, r1
    ldr r6, [r0, #8]
    str r0, [sp, #8]
    ldr r0, [r4, #132]
    str r0, [sp, #12]
    ldr r0, [r4, #144]
    str r0, [sp, #16]
    ldr r0, [r1, #8]
    str r0, [sp, #20]
    ldr r0, [r1, #16]
    str r0, [sp, #24]
    ldr r1, [r1, #4]
    mov r0, #1
    strb r0, [sp, #32]
    str r1, [sp, #28]
    mov r1, r6
    mov r0, #164
    bl import_veneer_000180
    cmp r0, #0
    addne r1, sp, #8
    blne import_veneer_0005a0
    cmp r0, #0
    str r0, [r4, #148]
    bne .Lloc_007fbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x7fbc.
.Lloc_007fbc:
    ldr r1, [r4, #148]
    mov r0, r4
    bl import_veneer_000410
    mov r1, r6
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_007ffc
    ldr r1, [r5, #8]
    ldr r2, [r5, #16]
    mov r3, #0
    stm sp, {r1, r2}
    ldr r1, [r4, #148]
    ldr r2, [r4, #128]
    bl sub_006360

@ File offset 0x7ffc.
.Lloc_007ffc:
    cmp r0, #0
    str r0, [r4, #160]
    bne .Lloc_00801c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x801c.
.Lloc_00801c:
    mov r1, r6
    mov r0, #40
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_008040
    ldr r2, [r5, #12]
    ldr r1, [r4, #160]
    bl sub_0035bc

@ File offset 0x8040.
.Lloc_008040:
    cmp r0, #0
    str r0, [r4, #164]
    bne .Lloc_008060
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x8060.
.Lloc_008060:
    ldr r0, [r4, #164]
    bl sub_003428
    add sp, sp, #40
    pop {r4, r5, r6, pc}

@ File offset 0x8070.
.type sub_008070, %function
sub_008070:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_008070, 0x14
    .set .Lloc_008080, sub_008070 + 0x10
#else
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_008080
    b import_veneer_0005a8

@ File offset 0x8080.
.Lloc_008080:
    bx lr
#endif

@ File offset 0x8084.
.type sub_008084, %function
sub_008084:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0080a4
    bl import_veneer_000198
    str r5, [r4, #164]

@ File offset 0x80a4.
.Lloc_0080a4:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0080c4
    bl sub_0060cc
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #160]

@ File offset 0x80c4.
.Lloc_0080c4:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_008104
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq .Lloc_008110
    ldr r0, [r4, #148]
    bl import_veneer_0001f8
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_008104
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #148]

@ File offset 0x8104.
.Lloc_008104:
    mov r0, r4
    bl import_veneer_000520
    mov r0, #1

@ File offset 0x8110.
.Lloc_008110:
    pop {r4, r5, r6, pc}

@ File offset 0x8114.
.type sub_008114, %function
sub_008114:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0x8118.
.type sub_008118, %function
sub_008118:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_at_008118_uint32, 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    mov r5, r1
    mov r1, #65536
    str r0, [r4, #156]
    mov r0, r4
    bl import_veneer_000548
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000550
    mov r1, r5
    mov r0, r4
    bl sub_007f38
    mov r0, #1
    strb r0, [r4, #152]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x8160.
.type sub_008160, %function
sub_008160:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_008184
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000560

@ File offset 0x8184.
.Lloc_008184:
    mov r0, #3
    strb r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x8190.
.type sub_008190, %function
sub_008190:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000568
    ldrb r0, [r4, #152]
    cmp r0, #1
    beq .Lloc_0081d0
    cmp r0, #3
    beq .Lloc_0081f8
    cmp r0, #5
    bne .Lloc_0081f4
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    mov r0, #6
    b .Lloc_008234

@ File offset 0x81d0.
.Lloc_0081d0:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0081ec
    bl import_veneer_000768
    cmp r0, #0
    nop {0}
    beq .Lloc_0081f4

@ File offset 0x81ec.
.Lloc_0081ec:
    mov r0, #2
    strb r0, [r4, #152]

@ File offset 0x81f4.
.Lloc_0081f4:
    pop {r4, pc}

@ File offset 0x81f8.
.Lloc_0081f8:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_008230
    mov r1, #1
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_0081f4
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_0081f4

@ File offset 0x8230.
.Lloc_008230:
    mov r0, #4

@ File offset 0x8234.
.Lloc_008234:
    strb r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x823c.
.type sub_00823c, %function
sub_00823c:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000580
    ldr r2, .Lloc_008298
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r2, [r0, #128]
    ldr r2, [r4, #4]
    str r2, [r0, #132]
    ldr r2, [r4, #8]
    str r1, [r0, #140]
    str r2, [r0, #136]
    ldr r2, [r4, #12]
    str r1, [r0, #148]
    str r2, [r0, #144]
    strb r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r0, #160]
    pop {r4, pc}

@ File offset 0x8298.
.Lloc_008298:
    .fill 0x4, 1, 0x00

@ File offset 0x829c.
.type sub_00829c, %function
sub_00829c:
#ifdef CRO_USE_CPP
    cpp_body status_release_result_at_00829c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000588
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x82ac.
.type sub_0082ac, %function
sub_0082ac:
#ifdef CRO_USE_CPP
    cpp_body status_forward_at_0082ac, 0x4
#else
    b import_veneer_000588
#endif

@ File offset 0x82b0.
.type sub_0082b0, %function
sub_0082b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_00846c
    mov r5, r1
    sub sp, sp, #72
    add r6, sp, #56
    ldm r0, {r1, r2, r3}
    stm r6, {r1, r2, r3}
    ldr r1, [r5]
    str r1, [sp, #56]
    add r1, r0, #12
    ldr r0, [r0, #28]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #52]
    add r0, sp, #36
    stm r0, {r1, r2, r3, ip}
    add r3, sp, #28
    mov r2, #8
    ldr r0, [r5]
    str r0, [sp, #48]
    ldr r1, [r5, #16]
    mov r0, #0
    str r0, [sp, #24]
    str r1, [sp, #20]
    stm r3, {r0, r2}
    add r3, sp, #4
    ldr r1, [r5, #4]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0004c8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    ldr r0, [r4, #128]
    ldr r6, [r0, #8]
    mov r0, #36
    mov r1, r6
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_008394
    ldr r1, [r5, #4]
    ldr r2, [r5, #16]
    mov r3, #0
    stm sp, {r1, r2}
    ldr r2, [r4, #128]
    mov r1, r4
    bl sub_006360

@ File offset 0x8394.
.Lloc_008394:
    cmp r0, #0
    str r0, [r4, #140]
    bne .Lloc_0083b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x83b4.
.Lloc_0083b4:
    mov r3, #1
    ldr r0, [r4, #140]
    mov r2, r3
    mov r1, #2
    bl sub_007a7c
    mov r1, r6
    mov r0, #44
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0083ec
    ldr r2, [r5, #8]
    ldr r1, [r4, #140]
    bl sub_0033a4

@ File offset 0x83ec.
.Lloc_0083ec:
    cmp r0, #0
    str r0, [r4, #144]
    bne .Lloc_00840c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x840c.
.Lloc_00840c:
    ldr r0, [r4, #144]
    bl sub_002ef0
    mov r1, r6
    mov r0, #44
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_008438
    ldr r2, [r5, #12]
    ldr r1, [r4, #140]
    bl sub_007f08

@ File offset 0x8438.
.Lloc_008438:
    cmp r0, #0
    str r0, [r4, #148]
    bne .Lloc_008458
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x8458.
.Lloc_008458:
    ldr r1, [r4, #136]!
    ldr r0, [r4, #12]
    bl sub_005ab0
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x846c.
.Lloc_00846c:
    .fill 0x4, 1, 0x00

@ File offset 0x8470.
.type sub_008470, %function
sub_008470:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    blne sub_003344
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0084a0
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_007e38

@ File offset 0x84a0.
.Lloc_0084a0:
    pop {r4, r5, r6, pc}

@ File offset 0x84a4.
.type sub_0084a4, %function
sub_0084a4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0084c4
    bl import_veneer_000198
    str r5, [r4, #148]

@ File offset 0x84c4.
.Lloc_0084c4:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0084e4
    bl sub_0033e4
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #144]

@ File offset 0x84e4.
.Lloc_0084e4:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_008504
    bl sub_0060cc
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #140]

@ File offset 0x8504.
.Lloc_008504:
    mov r0, r4
    bl import_veneer_000518
    mov r0, r4
    nop {0}
    bl import_veneer_000520
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x8520.
.type sub_008520, %function
sub_008520:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #152]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #2
    bls .Lloc_008560
    mov r0, r4
    bl import_veneer_000538
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000540

@ File offset 0x8560.
.Lloc_008560:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x8568.
.type sub_008568, %function
sub_008568:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #65536
    bl import_veneer_000548
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000550
    mov r1, r5
    mov r0, r4
    bl sub_0082b0
    ldr r0, [r4, #140]
    mov r2, #0
    mov r1, #372
    bl sub_007d18
    ldr r3, [r4, #140]
    mov r2, r0
    mov r1, #90
    mov r0, r3
    bl sub_007ae8
    mov r1, r0
    mov r2, #42
    mov r0, r4
    bl import_veneer_000268
    mov r0, #1
    strb r0, [r4, #152]
    pop {r4, r5, r6, pc}

@ File offset 0x85d8.
.type sub_0085d8, %function
sub_0085d8:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_value_at_0085d8, 0x20
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000568
    ldrb r0, [r4, #152]
    cmp r0, #1
    moveq r0, #2
    strbeq r0, [r4, #152]
    pop {r4, pc}
#endif

@ File offset 0x85f8.
.type sub_0085f8, %function
sub_0085f8:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000580
    ldr r2, .Lloc_008644
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r2, [r0, #128]
    ldr r2, [r4, #4]
    str r1, [r0, #136]
    str r2, [r0, #132]
    str r1, [r0, #140]
    str r1, [r0, #144]
    str r1, [r0, #148]
    strb r1, [r0, #152]
    pop {r4, pc}

@ File offset 0x8644.
.Lloc_008644:
    .fill 0x4, 1, 0x00

@ File offset 0x8648.
.type sub_008648, %function
sub_008648:
#ifdef CRO_USE_CPP
    cpp_body status_release_result_at_008648, 0x10
#else
    push {r4, lr}
    bl import_veneer_000588
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x8658.
.type sub_008658, %function
sub_008658:
#ifdef CRO_USE_CPP
    cpp_body status_forward_at_008658, 0x4
#else
    b import_veneer_000588
#endif

@ File offset 0x865c.
.type sub_00865c, %function
sub_00865c:
    push {r4, r5, lr}
    mov r5, r0
    ldr r0, .Lloc_008778
    mov r4, r1
    sub sp, sp, #68
    add r1, r0, #72
    add ip, sp, #56
    ldm r1, {r1, r2, r3}
    add r0, r0, #84
    stm ip, {r1, r2, r3}
    add r3, sp, #28
    ldr r1, [r4]
    mov r2, #8
    str r1, [sp, #56]
    vldmia r0, {s0-s4}
    add r0, sp, #36
    vstmia r0, {s0-s4}
    ldr r0, [r4]
    str r0, [sp, #48]
    ldr r1, [r4, #8]
    mov r0, #0
    str r0, [sp, #24]
    str r1, [sp, #20]
    stm r3, {r0, r2}
    add r3, sp, #4
    ldr r1, [r4, #4]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    mov r3, #1
    str r0, [sp, #12]
    add r0, sp, #56
    str r0, [sp]
    str r1, [sp, #16]
    ldr r1, [r5, #132]
    mov r2, #0
    mov r0, r5
    bl import_veneer_0004c8
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001f0
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #60]
    mov r0, r5
    blx r2
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_008748
    add r4, r4, #4
    mov r3, #0
    ldm r4, {r1, r2}
    stm sp, {r1, r2}
    ldr r2, [r5, #132]
    mov r1, r5
    bl sub_006360

@ File offset 0x8748.
.Lloc_008748:
    cmp r0, #0
    str r0, [r5, #148]
    bne .Lloc_008768
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x8768.
.Lloc_008768:
    mov r0, r5
    bl sub_008870
    add sp, sp, #68
    pop {r4, r5, pc}

@ File offset 0x8778.
.Lloc_008778:
    .fill 0x4, 1, 0x00

@ File offset 0x877c.
.type sub_00877c, %function
sub_00877c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    cmp r0, #0
    beq .Lloc_008840
    cmp r1, #0
    beq .Lloc_008848
    ldr r0, [r4, #144]
    sub r7, r1, #1
    and r5, r7, #255
    cmp r0, #0
    mov r6, #0
    beq .Lloc_0087d4
    bl import_veneer_000248
    mov r8, r0
    ldr r0, [r4, #144]
    mov r1, r5
    bl import_veneer_000270
    mov r6, r0
    ldr r0, [r4, #144]
    mov r1, r8
    bl import_veneer_000258

@ File offset 0x87d4.
.Lloc_0087d4:
    ldr r1, .Lliteral_008868
    add r0, r6, #1
    umull r2, r1, r1, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r0, r0, r1
    and r6, r0, #255
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_008820
    bl import_veneer_000248
    mov r8, r0
    ldr r0, [r4, #144]
    mov r2, r6
    mov r1, r5
    bl import_veneer_000770
    ldr r0, [r4, #144]
    mov r1, r8
    bl import_veneer_000258

@ File offset 0x8820.
.Lloc_008820:
    ldr r1, .Lloc_00886c
    add r0, r7, r7, lsl #1
    mov r3, #1
    add r0, r1, r0, lsl #2
    mov r2, r3
    ldr r1, [r0, r6, lsl #2]
    ldr r0, [r4, #148]
    bl sub_007a7c

@ File offset 0x8840.
.Lloc_008840:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8848.
.Lloc_008848:
    ldr r1, [r0]
    ldr r1, [r1, #56]
    blx r1
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1, #64]
    blx r1
    b .Lloc_008840

@ File offset 0x8868.
.Lliteral_008868:
    .word 0xaaaaaaab

@ File offset 0x886c.
.Lloc_00886c:
    .fill 0x4, 1, 0x00

@ File offset 0x8870.
.type sub_008870, %function
sub_008870:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #312
    mov r6, r0
    mov r2, #252
    ldr r1, .Lloc_0089e0
    add r0, sp, #4
    bl import_veneer_000460
    ldr r0, .Lloc_0089e4
    add r9, sp, #256
    add r1, r0, #380
    ldm r1, {r1, r2, r3, r4, r5, r7, r8, ip}
    stm r9, {r1, r2, r3, r4, r5, r7, r8, ip}
    add r1, r0, #412
    ldr r4, [r0, #428]
    ldr r0, [r0, #432]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #308]
    add r0, sp, #288
    str r4, [sp, #304]
    stm r0, {r1, r2, r3, ip}
    mov r2, #1
    ldr r0, [r6, #132]
    ldr r1, [r0, #8]
    mov r0, #252
    bl import_veneer_0004f8
    mov r8, r0
    mov r4, #0
    add sl, sp, #4
    add r9, sp, #256

@ File offset 0x88e4.
.Lloc_0088e4:
    add r7, r9, r4, lsl #3
    ldr r0, [r6, #148]
    ldr r1, [r7]
    mov r2, #0
    bl sub_007d18
    add r1, r4, r4, lsl #3
    mov r2, r0
    add r0, sl, r1, lsl #2
    add r5, r8, r1, lsl #2
    add r1, r0, #8
    vldr s0, [r0]
    vldmia r1, {s1-s6}
    add r1, r5, #8
    vstr s0, [r5]
    vstmia r1, {s1-s6}
    ldr r0, [r0, #32]
    str r0, [r5, #32]
    str r2, [r5, #4]
    ldr r1, [r7, #4]
    ldr r0, [r6, #148]
    bl sub_007d64
    add r4, r4, #1
    cmp r4, #7
    str r0, [r5, #8]
    bcc .Lloc_0088e4
    ldr r0, [r6, #148]
    ldr r0, [r0, #12]
    mov r4, r0
    ldr r0, [r6, #148]
    ldr r0, [r0]
    mov r1, #7
    str r1, [sp]
    ldr r1, [r6, #132]
    mov r3, r8
    mov r2, r4
    bl import_veneer_000500
    ldr r0, [r6, #148]
    nop {0}
    bl sub_006728
    mov r3, #0
    mov r5, r0
    mov r2, #32
    mov r1, r3
    bl import_veneer_000778
    ldr r7, .Lliteral_0089e8
    mov r4, #0
    sub r6, r7, #1
    b .Lloc_0089d8

@ File offset 0x89a4.
.Lloc_0089a4:
    cmp r4, #0
    movne r2, r6
    beq .Lloc_0089d8

@ File offset 0x89b0.
.Lloc_0089b0:
    mov r1, r4
    mov r0, r5
    bl import_veneer_000508
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_0089a4
    mov r0, r8
    bl import_veneer_000510
    add sp, sp, #312
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x89d8.
.Lloc_0089d8:
    mov r2, r7
    b .Lloc_0089b0

@ File offset 0x89e0.
.Lloc_0089e0:
    .fill 0x4, 1, 0x00

@ File offset 0x89e4.
.Lloc_0089e4:
    .fill 0x4, 1, 0x00

@ File offset 0x89e8.
.Lliteral_0089e8:
    .word 0x00050007

@ File offset 0x89ec.
.type sub_0089ec, %function
sub_0089ec:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_008a10
    bl sub_0060cc
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #148]

@ File offset 0x8a10.
.Lloc_008a10:
    mov r0, r4
    bl import_veneer_000518
    mov r0, r4
    nop {0}
    bl import_veneer_000520
    mov r0, #1
    pop {r4, pc}

@ File offset 0x8a2c.
.type sub_008a2c, %function
sub_008a2c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #152]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #4
    bne .Lloc_008a6c
    mov r0, r4
    bl import_veneer_000538
    mov r2, #1
    mov r1, #128
    stm sp, {r1, r2}
    ldr r1, [r4, #136]
    mov r3, #0
    mov r2, r5
    bl import_veneer_000540

@ File offset 0x8a6c.
.Lloc_008a6c:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x8a74.
.type sub_008a74, %function
sub_008a74:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_at_008a74_uint32, 0x48
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #65536
    bl import_veneer_000548
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000550
    mov r1, r5
    mov r0, r4
    bl sub_00865c
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000558
    mov r0, #1
    strb r0, [r4, #152]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x8abc.
.type sub_008abc, %function
sub_008abc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000568
    ldrb r0, [r4, #152]
    cmp r0, #1
    moveq r0, #2
    beq .Lloc_008ae4
    cmp r0, #3
    moveq r0, #4
    bne .Lloc_008ae8

@ File offset 0x8ae4.
.Lloc_008ae4:
    strb r0, [r4, #152]

@ File offset 0x8ae8.
.Lloc_008ae8:
    pop {r4, pc}

@ File offset 0x8aec.
.type sub_008aec, %function
sub_008aec:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000580
    ldr r3, .Lloc_008b3c
    mov r1, #0
    add r2, r3, #96
    str r2, [r0, #128]
    str r3, [r0]
    ldr r2, [r4]
    str r2, [r0, #132]
    ldr r2, [r4, #4]
    str r1, [r0, #140]
    str r2, [r0, #136]
    str r1, [r0, #144]
    str r1, [r0, #148]
    strb r1, [r0, #152]
    pop {r4, pc}

@ File offset 0x8b3c.
.Lloc_008b3c:
    .fill 0x4, 1, 0x00

@ File offset 0x8b40.
.type sub_008b40, %function
sub_008b40:
#ifdef CRO_USE_CPP
    cpp_body status_release_result_at_008b40, 0x10
#else
    push {r4, lr}
    bl import_veneer_000588
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x8b50.
.type sub_008b50, %function
sub_008b50:
#ifdef CRO_USE_CPP
    cpp_body status_forward_at_008b50, 0x4
#else
    b import_veneer_000588
#endif

@ File offset 0x8b54.
.type sub_008b54, %function
sub_008b54:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    bne .Lloc_008b90
    ldr r0, [r4, #4]
    tst r0, #1
    cmpne r0, #0
    bne .Lloc_008b90
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0006b8

@ File offset 0x8b90.
.Lloc_008b90:
    ldr r0, [r4, #4]
    tst r0, #1
    ldreq r3, [r4]
    add r0, r4, r0, asr #1
    beq .Lloc_008bb0
    ldr r1, [r0]
    ldr r2, [r4]
    ldr r3, [r1, r2]

@ File offset 0x8bb0.
.Lloc_008bb0:
    mov r2, r6
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r3

@ File offset 0x8bc0.
.type sub_008bc0, %function
sub_008bc0:
    ldr r3, .Lloc_008c0c
    str r1, [r0, #40]
    add ip, r3, #32
    ldm ip, {r1, ip}
    stm r0, {r1, ip}
    add ip, r3, #40
    ldm ip, {r1, ip}
    str r1, [r0, #8]
    str ip, [r0, #12]
    add ip, r3, #48
    add r3, r3, #56
    ldm ip, {r1, ip}
    str r1, [r0, #16]
    str ip, [r0, #20]
    ldm r3, {r1, r3}
    str r2, [r0, #44]
    add r0, r0, #24
    stm r0, {r1, r3}
    bx lr

@ File offset 0x8c0c.
.Lloc_008c0c:
    .fill 0x4, 1, 0x00

@ File offset 0x8c10.
.type sub_008c10, %function
sub_008c10:
    ldr r2, .Lloc_008c54
    str r1, [r0, #36]
    add ip, r0, #8
    ldm r2, {r1, r3}
    stm r0, {r1, r3}
    add r3, r2, #8
    ldm r3, {r1, r3}
    stm ip, {r1, r3}
    add r3, r2, #16
    add ip, r0, #16
    ldm r3, {r1, r3}
    add r2, r2, #24
    add r0, r0, #24
    stm ip, {r1, r3}
    ldm r2, {r1, r2}
    stm r0, {r1, r2}
    bx lr

@ File offset 0x8c54.
.Lloc_008c54:
    .fill 0x4, 1, 0x00

@ File offset 0x8c58.
.type sub_008c58, %function
sub_008c58:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    bne .Lloc_008c94
    ldr r0, [r4, #28]
    tst r0, #1
    cmpne r0, #0
    bne .Lloc_008c94
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0006b8

@ File offset 0x8c94.
.Lloc_008c94:
    ldr r0, [r4, #28]
    tst r0, #1
    ldreq r3, [r4, #24]
    add r0, r4, r0, asr #1
    beq .Lloc_008cb4
    ldr r1, [r0]
    ldr r2, [r4, #24]
    ldr r3, [r1, r2]

@ File offset 0x8cb4.
.Lloc_008cb4:
    mov r2, r6
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r3

@ File offset 0x8cc4.
.type sub_008cc4, %function
sub_008cc4:
    mov r3, r1
    add r0, r0, #40
    mov r1, r2
    ldm r0, {r0, r2}
    b import_veneer_000780

@ File offset 0x8cd8.
.type sub_008cd8, %function
sub_008cd8:
    mov r3, r1
    add r0, r0, #40
    mov r1, r2
    ldm r0, {r0, r2}
    b import_veneer_000788

@ File offset 0x8cec.
.type sub_008cec, %function
sub_008cec:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_008cec_uint32, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, r2
    bl import_veneer_000790
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000798
#endif

@ File offset 0x8d0c.
.type sub_008d0c, %function
sub_008d0c:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_008d0c_uint32, 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, r2
    bl import_veneer_0007a0
    mov r1, r4
    pop {r4, lr}
    b import_veneer_000798
#endif

@ File offset 0x8d28.
.type sub_008d28, %function
sub_008d28:
    push {r4, r5, r6, r7, lr}
    mov r4, r1
    sub sp, sp, #28
    ldr r1, [r0, #32]
    mov r5, r0
    add r0, sp, #8
    bl import_veneer_0007a8
    mov r6, r4
    mov r7, #1

@ File offset 0x8d4c.
.Lloc_008d4c:
    add r4, r4, #1
    cmp r4, #30
    bcc .Lloc_008d60
    mov r4, r6
    b .Lloc_008d80

@ File offset 0x8d60.
.Lloc_008d60:
    str r7, [sp]
    add r3, sp, #8
    mov r2, r4
    ldrd r0, [r5, #40]
    bl import_veneer_0007b0
    cmp r0, #0
    nop {0}
    beq .Lloc_008d4c

@ File offset 0x8d80.
.Lloc_008d80:
    add r0, sp, #8
    bl import_veneer_0007b8
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8d94.
.type sub_008d94, %function
sub_008d94:
    push {r4, r5, r6, r7, lr}
    mov r4, r1
    sub sp, sp, #28
    ldr r1, [r0, #32]
    mov r5, r0
    add r0, sp, #8
    bl import_veneer_0007a8
    mov r6, r4
    mov r7, #1

@ File offset 0x8db8.
.Lloc_008db8:
    subs r4, r4, #1
    bpl .Lloc_008dc8
    mov r4, r6
    b .Lloc_008de8

@ File offset 0x8dc8.
.Lloc_008dc8:
    str r7, [sp]
    add r3, sp, #8
    mov r2, r4
    ldrd r0, [r5, #40]
    bl import_veneer_0007b0
    cmp r0, #0
    nop {0}
    beq .Lloc_008db8

@ File offset 0x8de8.
.Lloc_008de8:
    add r0, sp, #8
    bl import_veneer_0007b8
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8dfc.
.type sub_008dfc, %function
sub_008dfc:
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, r1
    bl import_veneer_0007c0
    mov r1, r0
    add r0, r4, #1
    bl import_veneer_000260
    mov r0, r1
    pop {r4, pc}

@ File offset 0x8e20.
.type sub_008e20, %function
sub_008e20:
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, r1
    bl import_veneer_0007c0
    cmp r4, #0
    subeq r0, r0, #1
    subne r0, r4, #1
    pop {r4, pc}

@ File offset 0x8e40.
.type sub_008e40, %function
sub_008e40:
    add r3, r0, #32
    mov r2, #0
    stm r3, {r1, r2}
    str r2, [r0, #40]
    str r2, [r0, #44]
    bx lr

@ File offset 0x8e58.
.type sub_008e58, %function
sub_008e58:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_0007c8
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x8e74.
.type sub_008e74, %function
sub_008e74:
#ifdef CRO_USE_CPP
    cpp_body status_forward_loaded_at_008e74, 0x8
#else
    ldr r0, [r0, #40]
    b import_veneer_0007d0
#endif

@ File offset 0x8e7c.
.type sub_008e7c, %function
sub_008e7c:
#ifdef CRO_USE_CPP
    cpp_body status_set_word_44, 8
#else
    str r1, [r0, #68]
    bx lr
#endif

@ File offset 0x8e84.
.type sub_008e84, %function
sub_008e84:
#ifdef CRO_USE_CPP
    cpp_body status_conditionally_set_word_40, 20
#else
    ldr r2, [r0, #64]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #64]
    bx lr
#endif

@ File offset 0x8e98.
.type sub_008e98, %function
sub_008e98:
#ifdef CRO_USE_CPP
    cpp_body status_return_0_at_008e98, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x8ea0.
.type sub_008ea0, %function
sub_008ea0:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x8ea8.
.type sub_008ea8, %function
sub_008ea8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_0007d8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_008f60
    ldr r0, [r4, #40]
    bl import_veneer_0007e0
    cmp r0, #0
    beq .Lloc_008f60
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_008f64
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_008f00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x8f00.
.Lloc_008f00:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_008f1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x8f1c.
.Lloc_008f1c:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_008f38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x8f38.
.Lloc_008f38:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_008f54
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x8f54.
.Lloc_008f54:
    ldr r0, [r4, #48]
    bl import_veneer_0007e8
    mov r0, #1

@ File offset 0x8f60.
.Lloc_008f60:
    pop {r4, r5, r6, pc}

@ File offset 0x8f64.
.Lloc_008f64:
    mov r0, #1
    str r0, [r4, #60]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x8f74.
.type sub_008f74, %function
sub_008f74:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_at_008f74_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_0007f0
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0007f8
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000800
#endif

@ File offset 0x8fa4.
.type sub_008fa4, %function
sub_008fa4:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x8fac.
.type sub_008fac, %function
sub_008fac:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #128
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_009134
    bl import_veneer_000470
    str r0, [r5, #56]
    mov r0, #5
    bl import_veneer_000808
    mov r6, r0
    mov r0, #5
    bl import_veneer_000808
    mov r8, #0
    mov r4, r0
    mov r3, r8
    mov r2, #4096
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000810
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    blne import_veneer_000818
    mov r1, #16777216
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_000820
    mov r1, r4
    mov r0, #44
    bl import_veneer_000180
    cmp r0, #0
    movne r1, r4
    blne import_veneer_000828
    str r0, [r5, #52]
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_000180
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_000830
    str r0, [r5, #44]
    str r5, [r0, #20]
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000180
    cmp r0, #0
    blne import_veneer_000838
    str r0, [r5, #40]
    ldr r1, .Lloc_0091f8
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0004a8
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov r9, #32
    mov r7, #4
    mov sl, #16
    strb r1, [r0, #85]

@ File offset 0x90c0.
.Lloc_0090c0:
    add r0, sp, #8
    strb r8, [sp]
    str r9, [sp, #4]
    stm r0, {r7, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r7, [sp, #16]
    str r7, [sp, #20]
    strb r8, [sp, #24]
    bl import_veneer_000460
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0090c0
    mov r0, #9
    strb r0, [sp, #60]
    add r0, sp, #68
    mov r1, #6
    strb r7, [sp, #32]
    stm r0, {r1, r8}
    ldr r0, [r5, #56]
    bl import_veneer_000840
    str r0, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    ldr r3, [r5, #52]
    add r1, sp, #32
    bl import_veneer_000848

@ File offset 0x9134.
.Lloc_009134:
    ldr r0, [r5, #40]
    bl import_veneer_0007f0
    ldr r0, [r5, #40]
    nop {0}
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_0091f0
    ldr r0, [r5, #68]
    cmp r0, #0
    bne .Lloc_009174
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x9174.
.Lloc_009174:
    ldr r0, [r5, #68]
    str r0, [sp, #8]
    ldr r0, [r5, #36]
    str r0, [sp, #12]
    ldr r0, [r5, #40]
    str r0, [sp, #16]
    bl import_veneer_000858
    str r0, [sp, #20]
    ldr r0, [r5, #56]
    bl import_veneer_000840
    str r0, [sp, #24]
    ldr r0, [r5, #56]
    bl import_veneer_000860
    str r0, [sp, #28]
    ldr r6, [r5, #44]
    mov r0, #204
    ldr r1, [r6, #4]
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    blne sub_002e44
    mov r4, r0
    mov r1, r0
    mov r0, r6
    bl import_veneer_000868
    str r6, [r4, #20]
    mov r0, r4
    add r1, sp, #8
    str r4, [r5, #64]
    bl sub_002490
    mov r0, #1

@ File offset 0x91f0.
.Lloc_0091f0:
    add sp, sp, #128
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x91f8.
.Lloc_0091f8:
    .fill 0x4, 1, 0x00

@ File offset 0x91fc.
.type sub_0091fc, %function
sub_0091fc:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000870
    ldr r3, .Lloc_009240
    mov r1, #0
    str r1, [r0, #32]
    add r2, r3, #44
    str r2, [r0], #-4
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    pop {r4, pc}

@ File offset 0x9240.
.Lloc_009240:
    .fill 0x4, 1, 0x00

@ File offset 0x9244.
.type sub_009244, %function
sub_009244:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_00927c
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_009270
    bl import_veneer_000398
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x9270.
.Lloc_009270:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x927c.
.Lloc_00927c:
    .fill 0x4, 1, 0x00

@ File offset 0x9280.
.type sub_009280, %function
sub_009280:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_0092b0
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0092a8
    bl import_veneer_000398
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x92a8.
.Lloc_0092a8:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x92b0.
.Lloc_0092b0:
    .fill 0x4, 1, 0x00

@ File offset 0x92b4.
.type sub_0092b4, %function
sub_0092b4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    mov r6, #0
    ldr r9, .Lliteral_0093d4
    ldr r8, .Lloc_0093d0
    add sl, r9, #4
    add fp, r9, #8

@ File offset 0x92d0.
.Lloc_0092d0:
    ldr r0, [r4]
    ldr r1, [r8, r6, lsl #2]
    mov r2, #0
    bl sub_007d18
    add r5, r4, r6, lsl #5
    mov r7, r0
    str r0, [r5, #16]
    ldr r0, [r4]
    mov r2, r7
    mov r1, r9
    bl sub_007ae8
    str r0, [r5, #20]
    ldr r0, [r4]
    mov r2, r7
    mov r1, #424
    bl sub_007ae8
    str r0, [r5, #24]
    ldr r0, [r4]
    mov r2, r7
    mov r1, sl
    bl sub_007ae8
    str r0, [r5, #28]
    ldr r0, [r4]
    mov r2, r7
    mov r1, fp
    bl sub_007ae8
    str r0, [r5, #32]
    ldr r0, [r4]
    mov r2, r7
    mov r1, #428
    bl sub_007ae8
    str r0, [r5, #36]
    ldr r0, [r4]
    ldr r1, .Lliteral_0093d8
    mov r2, r7
    bl sub_007d18
    str r0, [r5, #40]
    ldr r3, [r4]
    mov r2, r0
    mov r1, #66
    mov r0, r3
    bl sub_007ab0
    add r6, r6, #1
    cmp r6, #4
    str r0, [r5, #44]
    bcc .Lloc_0092d0
    ldr r0, [r4]
    mov r6, r4
    ldr r0, [r0]
    mov r7, r0
    mov r4, #0

@ File offset 0x939c.
.Lloc_00939c:
    mov r2, #30
    add r5, r6, r4, lsl #5
    mov r0, r7
    ldr r1, [r5, #24]
    bl import_veneer_000268
    ldr r1, [r5, #32]
    mov r2, #31
    mov r0, r7
    bl import_veneer_000268
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_00939c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x93d0.
.Lloc_0093d0:
    .fill 0x4, 1, 0x00

@ File offset 0x93d4.
.Lliteral_0093d4:
    .word 0x000001a6

@ File offset 0x93d8.
.Lliteral_0093d8:
    .word 0x000001b7

@ File offset 0x93dc.
.type sub_0093dc, %function
sub_0093dc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #60
    mov r0, r1
    mov fp, r1
    bl import_veneer_000248
    str r0, [sp, #44]
    mov r0, fp
    bl import_veneer_000250
    mov r4, #0
    mov r8, r4
    mov r9, #1
    mov sl, #2
    strb r0, [r5, #12]

@ File offset 0x9414.
.Lloc_009414:
    ldrb r0, [r5, #12]
    cmp r0, r4
    bls .Lloc_009588
    and r1, r4, #255
    mov r0, fp
    bl import_veneer_000390
    mov r7, r0
    ldr r0, [r5]
    ldr r0, [r0]
    str r0, [sp, #8]
    ldr r0, [r5]
    ldr r0, [r0, #20]
    mov r2, r7
    mov r1, #0
    bl import_veneer_000878
    add r6, r5, r4, lsl #5
    ldr r0, [sp, #8]
    ldr r1, [r6, #20]
    mov r2, #3
    bl import_veneer_000268
    ldr r0, [r5]
    nop {0}
    bl sub_007d50
    str r0, [sp, #16]
    and r1, r4, #255
    mov r0, fp
    bl import_veneer_000880
    str r0, [sp, #24]
    and r1, r4, #255
    mov r0, fp
    bl import_veneer_000888
    str r0, [sp, #28]
    str r8, [sp, #4]
    strd r8, [sp, #8]
    str sl, [sp]
    ldr r1, [r6, #28]
    ldr r0, [sp, #16]
    ldr r3, [sp, #24]
    mov r2, #32
    bl import_veneer_000890
    strd r8, [sp, #8]
    str r8, [sp, #4]
    str sl, [sp]
    ldr r1, [r6, #36]
    ldr r0, [sp, #16]
    ldr r3, [sp, #28]
    mov r2, #32
    bl import_veneer_000890
    mov r0, #255
    strb r0, [sp, #20]
    strb r0, [sp, #21]
    strb r0, [sp, #22]
    strb r0, [sp, #23]
    add r0, sp, #24
    add r3, sp, #20
    ldm r0, {r1, r2}
    add r0, sp, #36
    bl import_veneer_000898
    add r3, sp, #36
    ldr r1, [r6, #24]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_0008a0
    add r3, sp, #36
    ldr r1, [r6, #28]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_0008a0
    add r3, sp, #36
    ldr r1, [r6, #32]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_0008a0
    add r3, sp, #36
    ldr r1, [r6, #36]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_0008a0
    mov r0, r7
    nop {0}
    bl import_veneer_000668
    mov r7, r0
    ldr r0, .Lloc_0095cc
    mov r3, #1
    mov r2, r3
    ldr r0, [r0, r4, lsl #2]
    add r1, r0, r7
    ldr r0, [r5]
    bl sub_007a7c
    ldr r2, [r6, #44]
    ldr r0, [r5, #4]
    mov r1, r7
    bl import_veneer_0008a8

@ File offset 0x9588.
.Lloc_009588:
    ldrb r0, [r5, #12]
    add r1, r5, r4, lsl #5
    cmp r0, r4
    ldr r0, [r5]
    ldr r1, [r1, #16]
    movhi r2, #1
    movls r2, #0
    bl sub_007a08
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_009414
    ldr r1, [sp, #44]
    mov r0, fp
    bl import_veneer_000258
    str fp, [r5, #8]
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x95cc.
.Lloc_0095cc:
    .fill 0x4, 1, 0x00

@ File offset 0x95d0.
.type sub_0095d0, %function
sub_0095d0:
#ifdef CRO_USE_CPP
    cpp_body status_field_access_at_0095d0_void, 0x10
#else
    mov r3, #0
    stm r0, {r1, r2, r3}
    strb r3, [r0, #12]
    bx lr
#endif

@ File offset 0x95e0.
.type sub_0095e0, %function
sub_0095e0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r7, #0
    mov r5, r7
    ldr sl, .Lliteral_0096ec
    ldr r9, .Lloc_0096e8
    vpush {d8-d9}
    sub sp, sp, #4
    orr fp, sl, sl, asr #6
    str r1, [r0, #924]
    ldr r0, .Lloc_0096e4
    vldr s16, [r0]
    vmov.f32 s17, s16
    vmov.f32 s18, s16
    vmov.f32 s19, s16

@ File offset 0x961c.
.Lloc_00961c:
    ldr r0, [r4, #8]
    ldr r1, [r9, r5, lsl #2]
    mov r2, #0
    bl sub_007d18
    mov r8, r0
    ldr r0, [r4, #8]
    mov r2, r8
    mov r1, sl
    bl sub_007ab0
    mov r1, r0
    add r0, r4, r5, lsl #2
    add r6, r4, r5, lsl #5
    str r1, [r0, #1160]
    str r7, [r6, #28]
    str r7, [r6, #32]
    add r1, r6, #40
    str r7, [r6, #36]
    mov r2, r8
    vstmia r1, {s16-s19}
    mov r1, #404
    str r8, [r6, #24]
    ldr r0, [r0, #1160]
    str r0, [r6, #28]
    ldr r0, [r4, #8]
    bl sub_007d64
    str r0, [r6, #32]
    ldr r0, [r4, #8]
    mov r2, r8
    mov r1, fp
    bl sub_007d64
    add r5, r5, #1
    cmp r5, #28
    str r0, [r6, #36]
    bcc .Lloc_00961c
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0096d8
    ldr r0, [r4, #8]
    bl sub_007d50
    mov r2, #1
    str r2, [sp]
    ldr ip, [r4, #12]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl sub_007b9c

@ File offset 0x96d8.
.Lloc_0096d8:
    add sp, sp, #4
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x96e4.
.Lloc_0096e4:
    .fill 0x4, 1, 0x00

@ File offset 0x96e8.
.Lloc_0096e8:
    .fill 0x4, 1, 0x00

@ File offset 0x96ec.
.Lliteral_0096ec:
    .word 0x00000195

@ File offset 0x96f0.
.type sub_0096f0, %function
sub_0096f0:
    cmp r3, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #28
    mov r4, r0
    mov r5, r1
    mov r6, r2
    bcc .Lloc_009724
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x9724.
.Lloc_009724:
    cmp r6, #50
    bcc .Lloc_009740
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x9740.
.Lloc_009740:
    ldr r0, [r4, #8]
    bl sub_00ac18
    mov r7, r0
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #1160]
    cmp r0, #0
    beq .Lloc_0097b4
    ldr r1, [r0]
    ldr r2, [r1, #40]
    mov r1, #0
    blx r2
    mov r5, r0
    add r0, r4, r6, lsl #2
    ldr r1, .Lloc_0097e0
    ldr r0, [r0, #936]
    cmp r0, #37
    ldr r1, [r1, r0, lsl #2]
    beq .Lloc_0097b8
    cmp r0, #38
    beq .Lloc_0097cc

@ File offset 0x9790.
.Lloc_009790:
    mov r2, #0
    mov r0, r7
    bl import_veneer_0008b0
    mov r1, r0
    ldr r0, [r5, #120]
    bl import_veneer_0008b8
    ldrb r0, [r5, #124]
    and r0, r0, #247
    strb r0, [r5, #124]

@ File offset 0x97b4.
.Lloc_0097b4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x97b8.
.Lloc_0097b8:
    ldr r0, [r4, #1144]
    cmp r0, #40
    movcs r1, #143
    movcc r1, #142
    b .Lloc_009790

@ File offset 0x97cc.
.Lloc_0097cc:
    ldr r0, [r4, #1144]
    cmp r0, #8
    movcs r1, #145
    movcc r1, #144
    b .Lloc_009790

@ File offset 0x97e0.
.Lloc_0097e0:
    .fill 0x4, 1, 0x00

@ File offset 0x97e4.
.type sub_0097e4, %function
sub_0097e4:
    ldr r1, [r0, #20]
    mov r0, #0
    cmp r1, #0
    beq .Lloc_0097fc
    mov r0, r1
    b import_veneer_0008c0

@ File offset 0x97fc.
.Lloc_0097fc:
    bx lr

@ File offset 0x9800.
.type sub_009800, %function
sub_009800:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    sub sp, sp, #52
    cmp r0, #0
    bne .Lloc_00982c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x982c.
.Lloc_00982c:
    ldr r0, [r4, #8]
    bl sub_007d58
    mov r5, r0
    ldr r0, .Lloc_009904
    add r1, r0, #540
    add r0, r0, #568
    vldmia r1, {s0-s6}
    add r1, sp, #4
    vstmia r1, {s0-s6}
    vldmia r0, {s0-s4}
    add r0, sp, #32
    vstmia r0, {s0-s4}
    str r5, [sp]
    ldr r0, [r4, #20]
    bl import_veneer_0008c8
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #12]
    ldr r0, [r4, #8]
    add r0, r0, #16
    ldr r0, [r0]
    mov r1, r5
    str r0, [sp, #16]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    movne r1, sp
    blne import_veneer_0008d0
    cmp r0, #0
    str r0, [r4, #920]
    bne .Lloc_0098c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x98c0.
.Lloc_0098c0:
    ldr r0, [r4, #920]
    mov r1, #0
    bl import_veneer_0008d8
    ldr r1, [sp, #8]
    ldr r0, [r4, #920]
    bl import_veneer_0008e0
    ldr r0, [sp, #8]
    cmp r0, #0
    ldr r0, [r4, #920]
    movne r1, #1
    moveq r1, #0
    bl import_veneer_0008e8
    add r0, sp, #16
    nop {0}
    bl import_veneer_000618
    add sp, sp, #52
    pop {r4, r5, pc}

@ File offset 0x9904.
.Lloc_009904:
    .fill 0x4, 1, 0x00

@ File offset 0x9908.
.type sub_009908, %function
sub_009908:
#ifdef CRO_USE_CPP
    cpp_body status_forward_present_member_at_009908, 0x14
    .set .Lloc_009918, sub_009908 + 0x10
#else
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_009918
    b import_veneer_0008f0

@ File offset 0x9918.
.Lloc_009918:
    bx lr
#endif

@ File offset 0x991c.
.Lloc_00991c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    ldrne r1, [r4, #920]
    cmpne r1, #0
    beq .Lloc_009950
    bl import_veneer_0008f8
    vmov s0, r0
    ldr r0, [r4, #920]
    pop {r4, lr}
    vcvt.f32.s32 s0, s0
    b import_veneer_000900

@ File offset 0x9950.
.Lloc_009950:
    pop {r4, pc}

@ File offset 0x9954.
.Lloc_009954:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #1148]
    cmp r0, #0
    bne .Lloc_009a38
    ldr r0, [r4, #920]
    cmp r0, #0
    beq .Lloc_009984
    bl import_veneer_000908
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #920]

@ File offset 0x9984.
.Lloc_009984:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0099ac
    bl import_veneer_0001f8
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0099ac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x99ac.
.Lloc_0099ac:
    add r5, r4, #1024
    ldr r1, [r4, #1144]
    add r5, r5, #120
    mov r0, r4
    bl sub_005b98
    ldr r0, [r5]
    cmp r0, #0
    ldr r0, [r4, #20]
    movne r1, #1
    moveq r1, #0
    cmp r0, #0
    blne import_veneer_000638
    ldr r0, [r4, #20]
    mov r1, #0
    cmp r0, #0
    blne import_veneer_0008f0
    mov r3, #1
    ldr r0, [r4, #8]
    mov r2, r3
    mov r1, #0
    bl sub_007a7c
    nop {0}
    nop {0}
    bl import_veneer_000910
    nop {0}
    nop {0}
    bl import_veneer_000918
    mov r5, #1
    strb r0, [r4, #1149]
    bl import_veneer_000910
    mov r1, r5
    nop {0}
    bl import_veneer_000920
    mov r0, #1
    strb r0, [r4, #1148]

@ File offset 0x9a38.
.Lloc_009a38:
    pop {r4, r5, r6, pc}

@ File offset 0x9a3c.
.Lloc_009a3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #1024
    ldrb r1, [r0, #124]
    cmp r1, #0
    beq .Lloc_009a94
    ldrsb r5, [r0, #125]
    bl import_veneer_000910
    mov r1, r5
    bl import_veneer_000920
    ldr r0, [r4, #20]
    mov r1, #0
    cmp r0, #0
    blne import_veneer_000638
    mov r3, #1
    ldr r0, [r4, #8]
    mov r2, r3
    mov r1, r3
    bl sub_007a7c
    mov r0, #0
    strb r0, [r4, #1148]
    str r0, [r4, #1136]

@ File offset 0x9a94.
.Lloc_009a94:
    pop {r4, r5, r6, pc}

@ File offset 0x9a98.
.type sub_009a98, %function
sub_009a98:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, #0
    mov r7, r0
    mov r8, r1
    str r1, [r0, #928]
    mov r0, r8
    bl import_veneer_000248
    ldr sl, .Lloc_009bb0
    mov r9, r0
    mov r4, #0

@ File offset 0x9ac0.
.Lloc_009ac0:
    ldr r5, [sl, r4, lsl #2]
    cmp r5, #37
    beq .Lloc_009b08
    cmp r5, #38
    beq .Lloc_009af0
    mov r1, r5
    mov r0, r8
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_009b28
    b .Lloc_009b1c

@ File offset 0x9af0.
.Lloc_009af0:
    mov r1, #1
    mov r0, r8
    bl import_veneer_000598
    nop {0}
    nop {0}
    b .Lloc_009b14

@ File offset 0x9b08.
.Lloc_009b08:
    mov r1, #0
    mov r0, r8
    bl import_veneer_000598

@ File offset 0x9b14.
.Lloc_009b14:
    cmp r0, #0
    beq .Lloc_009b28

@ File offset 0x9b1c.
.Lloc_009b1c:
    add r0, r7, r6, lsl #2
    add r6, r6, #1
    str r5, [r0, #936]

@ File offset 0x9b28.
.Lloc_009b28:
    add r4, r4, #1
    cmp r4, #50
    bcc .Lloc_009ac0
    mov r1, r9
    mov r0, r8
    bl import_veneer_000258
    str r6, [r7, #1144]
    ldrb r0, [r7, #1148]
    cmp r0, #0
    beq .Lloc_009bac
    ldr r0, [r7, #920]
    cmp r0, #0
    beq .Lloc_009b74
    bl import_veneer_000908
    nop {0}
    nop {0}
    bl import_veneer_000198
    mov r0, #0
    str r0, [r7, #920]

@ File offset 0x9b74.
.Lloc_009b74:
    ldr r0, [r7, #20]
    cmp r0, #0
    beq .Lloc_009b9c
    bl import_veneer_0001f8
    ldr r0, [r7, #20]
    cmp r0, #0
    beq .Lloc_009b9c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x9b9c.
.Lloc_009b9c:
    ldr r1, [r7, #1144]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_005b98

@ File offset 0x9bac.
.Lloc_009bac:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x9bb0.
.Lloc_009bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x9bb4.
.type sub_009bb4, %function
sub_009bb4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #924]
    cmp r0, #0
    beq .Lloc_009bdc
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    bne .Lloc_009c0c

@ File offset 0x9bdc.
.Lloc_009bdc:
    ldr r0, [r4, #932]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #924]
    mov r1, #2
    cmp r0, #0
    beq .Lloc_009c0c
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2

@ File offset 0x9c0c.
.Lloc_009c0c:
    pop {r4, pc}

@ File offset 0x9c10.
.type sub_009c10, %function
sub_009c10:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #1148]
    sub sp, sp, #12
    cmp r0, #0
    beq .Lloc_009c68
    ldr r0, [r4, #12]
    ldr r0, [r0, #8]
    mov r5, r0
    ldr r0, [r4, #1136]
    ldr r1, [r4, #8]
    add r0, r4, r0, lsl #5
    ldr r2, [r0, #24]
    mov r0, sp
    bl sub_0069d4
    vldr s0, [sp]
    vldr s1, .Lliteral_009c70
    mov r1, sp
    mov r0, r5
    vadd.f32 s0, s0, s1
    vstr s0, [sp]
    bl import_veneer_000928

@ File offset 0x9c68.
.Lloc_009c68:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x9c70.
.Lliteral_009c70:
    .word 0x42a00000

@ File offset 0x9c74.
.type sub_009c74, %function
sub_009c74:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #1136
    mov r5, r2
    stm r0, {r1, r5}
    ldr r0, [r4, #924]
    cmp r0, #0
    beq .Lloc_009d24
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #2
    bne .Lloc_009d24
    add r0, r4, r5, lsl #2
    ldr r5, [r0, #936]
    ldr r0, [r4, #12]
    bl sub_0011c8
    cmp r0, #0
    ldr r0, [r4, #924]
    mov r1, r5
    beq .Lloc_009cf4
    cmp r0, #0
    beq .Lloc_009cdc

@ File offset 0x9cd0.
.Lloc_009cd0:
    ldr r2, [r0]
    ldr r2, [r2, #92]
    blx r2

@ File offset 0x9cdc.
.Lloc_009cdc:
    ldr r0, [r4, #932]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    pop {r4, r5, r6, lr}
    mov r1, #1
    bx r2

@ File offset 0x9cf4.
.Lloc_009cf4:
    cmp r0, #0
    beq .Lloc_009d10
    ldr r2, [r0]
    ldr r2, [r2, #84]
    blx r2
    cmp r0, #0
    bne .Lloc_009cdc

@ File offset 0x9d10.
.Lloc_009d10:
    ldr r0, [r4, #924]
    mov r1, r5
    cmp r0, #0
    beq .Lloc_009cdc
    b .Lloc_009cd0

@ File offset 0x9d24.
.Lloc_009d24:
    pop {r4, r5, r6, pc}

@ File offset 0x9d28.
.type sub_009d28, %function
sub_009d28:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #932]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    ldr r0, [r4, #924]
    cmp r0, #0
    beq .Lloc_009d64
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    bne .Lloc_009d94

@ File offset 0x9d64.
.Lloc_009d64:
    ldr r0, [r4, #932]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #924]
    mov r1, #2
    cmp r0, #0
    beq .Lloc_009d94
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2

@ File offset 0x9d94.
.Lloc_009d94:
    pop {r4, pc}

@ File offset 0x9d98.
.type sub_009d98, %function
sub_009d98:
    push {r4}
    ldr r4, .Lloc_009de4
    vldr s0, [sp, #4]
    mov ip, #0
    str r4, [r0]
    str ip, [r0, #20]
    add r4, r4, #60
    str ip, [r0, #924]
    str r4, [r0, #4]
    str ip, [r0, #928]
    str ip, [r0, #1136]
    str ip, [r0, #1140]
    add r4, r0, #8
    strb ip, [r0, #1148]
    strb ip, [r0, #1149]
    stm r4, {r1, r2, r3}
    vstr s0, [r0, #932]
    pop {r4}
    bx lr

@ File offset 0x9de4.
.Lloc_009de4:
    .fill 0x4, 1, 0x00

@ File offset 0x9de8.
.type sub_009de8, %function
sub_009de8:
    ldr r1, .Lloc_009e78
    push {r4, r5, r6, lr}
    mov r4, r0
    add r2, r1, #60
    str r1, [r0]
    add r1, r0, #1024
    str r2, [r0, #4]
    ldrb r0, [r0, #1148]
    cmp r0, #0
    beq .Lloc_009e20
    ldrsb r5, [r1, #125]
    bl import_veneer_000910
    mov r1, r5
    bl import_veneer_000920

@ File offset 0x9e20.
.Lloc_009e20:
    ldr r0, [r4, #920]
    cmp r0, #0
    beq .Lloc_009e44
    bl import_veneer_000908
    nop {0}
    nop {0}
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #920]

@ File offset 0x9e44.
.Lloc_009e44:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_009e6c
    bl import_veneer_0001f8
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_009e6c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x9e6c.
.Lloc_009e6c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x9e78.
.Lloc_009e78:
    .fill 0x4, 1, 0x00

@ File offset 0x9e7c.
.type sub_009e7c, %function
sub_009e7c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_009f08
    add r1, r0, #60
    str r0, [r4]
    str r1, [r4, #4]
    ldrb r1, [r4, #1148]
    add r0, r4, #1024
    cmp r1, #0
    beq .Lloc_009eb4
    ldrsb r5, [r0, #125]
    bl import_veneer_000910
    mov r1, r5
    bl import_veneer_000920

@ File offset 0x9eb4.
.Lloc_009eb4:
    ldr r0, [r4, #920]
    cmp r0, #0
    beq .Lloc_009ed8
    bl import_veneer_000908
    nop {0}
    nop {0}
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #920]

@ File offset 0x9ed8.
.Lloc_009ed8:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_009f00
    bl import_veneer_0001f8
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_009f00
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x9f00.
.Lloc_009f00:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x9f08.
.Lloc_009f08:
    .fill 0x4, 1, 0x00

@ File offset 0x9f0c.
.type sub_009f0c, %function
sub_009f0c:
    push {r4, r5, r6, r7, r8, lr}
    cmp r2, #0
    mov r4, r0
    sub sp, sp, #48
    movne r0, #1
    moveq r0, #0
    strb r0, [r4, #24]
    str r1, [r4, #4]
    strb r2, [r4, #8]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #146
    bl sub_007d18
    str r0, [r4, #40]
    ldr r0, .Lloc_00a060
    mov r7, sp
    add r8, sp, #24
    add r3, r0, #72
    ldm r3, {r1, r2, r3, r5, r6, ip}
    stm sp, {r1, r2, r3, r5, r6, ip}
    add r3, r0, #96
    add r6, sp, #24
    ldr r5, [r0, #112]
    ldm r3, {r1, r2, r3, ip}
    ldr r0, [r0, #116]
    str r5, [sp, #40]
    mov r5, #0
    str r0, [sp, #44]
    stm r6, {r1, r2, r3, ip}

@ File offset 0x9f80.
.Lloc_009f80:
    ldr r0, [r4]
    ldr r2, [r4, #40]
    ldr r1, [r7, r5, lsl #2]
    bl sub_007ab0
    add r6, r4, r5, lsl #2
    str r0, [r6, #44]
    ldr r0, [r4]
    ldr r2, [r4, #40]
    ldr r1, [r8, r5, lsl #2]
    bl sub_007d64
    add r5, r5, #1
    cmp r5, #6
    str r0, [r6, #68]
    bcc .Lloc_009f80
    ldr r0, [r4]
    mov r2, #0
    mov r1, #239
    bl sub_007ab0
    mov r5, #0
    str r0, [r4, #92]
    bic r0, r0, #255
    orr r0, r0, r5
    lsl r1, r5, #8
    bic r0, r0, #65280
    and r1, r1, #65280
    orr r6, r0, r1
    ldr r0, [r4]
    mov r8, #1
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4]
    ldr r0, [r0, #4]
    bic r1, r6, #255
    mov r2, #6
    orr r1, r1, r8
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r5, [sp]
    ldr ip, [r4]
    mov r2, r0
    mov r3, r5
    mov r1, r7
    mov r0, ip
    bl sub_0009f8
    ldrsb r0, [r4, #24]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r4, #25]
    ldr r0, [r4], #40
    moveq r2, #1
    ldr r1, [r4]
    add sp, sp, #48
    movne r2, #0
    pop {r4, r5, r6, r7, r8, lr}
    b sub_007a08

@ File offset 0xa060.
.Lloc_00a060:
    .fill 0x4, 1, 0x00

@ File offset 0xa064.
.type sub_00a064, %function
sub_00a064:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_value_at_00a064, 0x48
    .set .Lloc_00a0a8, sub_00a064 + 0x44
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00a0a8
    mov r0, r1
    bl import_veneer_000248
    mov r6, r0
    mov r0, r5
    bl import_veneer_000930
    str r0, [r4, #36]
    mov r1, r6
    mov r0, r5
    bl import_veneer_000258
    mov r0, #1
    strb r0, [r4, #32]

@ File offset 0xa0a8.
.Lloc_00a0a8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0xa0ac.
.type sub_00a0ac, %function
sub_00a0ac:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r8, r1
    ldrb r0, [r0, #8]
    cmp r0, #0
    bne .Lloc_00a1a0
    mov r0, r1
    bl import_veneer_0007c0
    mov r4, #0
    str r0, [r5, #12]

@ File offset 0xa0d4.
.Lloc_00a0d4:
    ldr r0, [r5, #12]
    cmp r0, r4
    movls r2, #0
    bls .Lloc_00a184
    mov r1, r4
    mov r0, r8
    bl import_veneer_000790
    mov r6, r0
    nop {0}
    bl import_veneer_000248
    mov r9, r0
    movs r0, r6
    moveq r2, #0
    beq .Lloc_00a15c
    bl import_veneer_000930
    ands r0, r0, #255
    nop {0}
    beq .Lloc_00a124
    cmp r0, #26
    bls .Lloc_00a128

@ File offset 0xa124.
.Lloc_00a124:
    mov r0, #4

@ File offset 0xa128.
.Lloc_00a128:
    nop {0}
    bl import_veneer_000938
    mov r7, r0
    ldr r0, [r5]
    ldr r0, [r0, #32]
    mov ip, r0
    add r0, r5, r4, lsl #2
    mov r1, r4
    ldr r3, [r0, #44]
    mov r2, r7
    mov r0, ip
    bl import_veneer_000940
    mov r2, #1

@ File offset 0xa15c.
.Lloc_00a15c:
    add r1, r5, r4, lsl #2
    ldr r0, [r5]
    ldr r1, [r1, #44]
    bl sub_007a08
    mov r1, r9
    mov r0, r6
    bl import_veneer_000258
    nop {0}
    nop {0}
    b .Lloc_00a194

@ File offset 0xa184.
.Lloc_00a184:
    add r1, r5, r4, lsl #2
    ldr r0, [r5]
    ldr r1, [r1, #44]
    bl sub_007a08

@ File offset 0xa194.
.Lloc_00a194:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00a0d4

@ File offset 0xa1a0.
.Lloc_00a1a0:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xa1a4.
.type sub_00a1a4, %function
sub_00a1a4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_00a1f0
    ldrb r0, [r5, #32]
    cmp r0, #1
    beq .Lloc_00a2c0
    cmp r0, #2
    beq .Lloc_00a2e0
    cmp r0, #3
    bne .Lloc_00a1ec
    ldr r0, [r5]
    ldr r1, [r5, #92]
    mov r2, #1
    bl sub_007a08
    mov r0, #0

@ File offset 0xa1e8.
.Lloc_00a1e8:
    strb r0, [r5, #32]

@ File offset 0xa1ec.
.Lloc_00a1ec:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xa1f0.
.Lloc_00a1f0:
    ldr r0, [r5, #12]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_00a1ec
    ldr r8, .Lloc_00a328
    mov r9, #2
    mov sl, #4

@ File offset 0xa20c.
.Lloc_00a20c:
    add r6, r5, r4
    ldrb r0, [r6, #26]
    cmp r0, #0
    beq .Lloc_00a228
    cmp r0, #1
    beq .Lloc_00a278
    b .Lloc_00a2ac

@ File offset 0xa228.
.Lloc_00a228:
    add r7, r4, r4, lsl #1
    ldr r0, [r5]
    ldr r1, [r8, r7, lsl #2]
    bl sub_005b74
    cmp r0, #0
    nop {0}
    beq .Lloc_00a2ac
    ldr r0, [r5]
    ldr r1, [r8, r7, lsl #2]
    mov r2, #0
    bl sub_0066b8
    add r0, r8, r7, lsl #2
    mov r3, #1
    ldr r1, [r0, #8]
    ldr r0, [r5]
    mov r2, r3
    bl sub_007a7c
    strb r9, [r6, #26]
    nop {0}
    b .Lloc_00a2ac

@ File offset 0xa278.
.Lloc_00a278:
    add r0, r4, r4, lsl #1
    add r7, r8, r0, lsl #2
    ldr r0, [r5]
    ldr r1, [r7, #4]
    bl sub_005b74
    cmp r0, #0
    nop {0}
    beq .Lloc_00a2ac
    ldr r1, [r7, #4]
    ldr r0, [r5]
    mov r2, #0
    bl sub_0066b8
    strb sl, [r6, #26]

@ File offset 0xa2ac.
.Lloc_00a2ac:
    ldr r0, [r5, #12]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00a20c
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xa2c0.
.Lloc_00a2c0:
    ldr r0, [r5]
    ldr r1, [r5, #92]
    mov r2, #0
    bl sub_007a08
    ldrb r0, [r5, #32]
    add r0, r0, #1
    strb r0, [r5, #32]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xa2e0.
.Lloc_00a2e0:
    ldr r0, [r5, #36]
    ands r0, r0, #255
    beq .Lloc_00a2f4
    cmp r0, #26
    bls .Lloc_00a2f8

@ File offset 0xa2f4.
.Lloc_00a2f4:
    mov r0, #4

@ File offset 0xa2f8.
.Lloc_00a2f8:
    nop {0}
    bl import_veneer_000938
    mov r4, r0
    ldr r0, [r5]
    ldr r0, [r0, #32]
    ldr r3, [r5, #92]
    mov r2, r4
    mov r1, #0
    bl import_veneer_000940
    ldrb r0, [r5, #32]
    add r0, r0, #1
    b .Lloc_00a1e8

@ File offset 0xa328.
.Lloc_00a328:
    .fill 0x4, 1, 0x00

@ File offset 0xa32c.
.type sub_00a32c, %function
sub_00a32c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_00a358
    bl import_veneer_000948
    cmp r0, #0
    beq .Lloc_00a35c
    ldr r0, [r4]
    bl sub_000a60

@ File offset 0xa358.
.Lloc_00a358:
    mov r0, #1

@ File offset 0xa35c.
.Lloc_00a35c:
    pop {r4, pc}

@ File offset 0xa360.
.type sub_00a360, %function
sub_00a360:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r7, r1
    ldrb r0, [r0, #24]
    cmp r0, #0
    bne .Lloc_00a488
    ldrb r0, [r6, #25]
    cmp r0, #0
    beq .Lloc_00a488
    mov r4, r6
    mov r0, r1
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_00a3fc
    ldr r0, [r4, #12]
    mov r8, r7
    mov r5, #0
    cmp r0, #0
    bls .Lloc_00a3fc

@ File offset 0xa3ac.
.Lloc_00a3ac:
    add r0, r4, r5, lsl #2
    mov r1, r8
    ldr r2, [r0, #68]
    ldr r0, [r4]
    bl sub_0066e4
    cmp r0, #0
    nop {0}
    beq .Lloc_00a48c
    cmp r5, #6
    beq .Lloc_00a3fc
    mov r2, #1
    mov r1, r5
    mov r0, r4
    bl sub_006204
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r5
    blx r2
    str r5, [r4, #20]

@ File offset 0xa3fc.
.Lloc_00a3fc:
    ldr r0, [r6, #12]
    ldr r1, [r6, #20]
    mov r5, r6
    cmp r0, r1
    bls .Lloc_00a474
    cmp r0, #0
    mov r8, r7
    mov r4, #0
    bls .Lloc_00a474

@ File offset 0xa420.
.Lloc_00a420:
    add r0, r5, r4, lsl #2
    mov r1, r8
    ldr r2, [r0, #68]
    ldr r0, [r5]
    bl sub_0066e4
    cmp r0, #0
    nop {0}
    beq .Lloc_00a4a0
    cmp r4, #6
    ldrne r0, [r5, #16]
    cmpne r0, r4
    beq .Lloc_00a474
    mov r2, #1
    mov r1, r4
    mov r0, r5
    bl sub_006204
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r4
    blx r2

@ File offset 0xa474.
.Lloc_00a474:
    mov r0, r7
    bl import_veneer_000480
    cmp r0, #0
    movne r0, #6
    strne r0, [r6, #20]

@ File offset 0xa488.
.Lloc_00a488:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa48c.
.Lloc_00a48c:
    ldr r0, [r4, #12]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_00a3ac
    b .Lloc_00a3fc

@ File offset 0xa4a0.
.Lloc_00a4a0:
    ldr r0, [r5, #12]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00a420
    b .Lloc_00a474

@ File offset 0xa4b4.
.type sub_00a4b4, %function
sub_00a4b4:
    push {r4, lr}
    str r1, [r0]
    mov r4, r0
    mov r0, #0
    mov r1, #6
    str r0, [r4, #4]
    str r1, [r4, #20]
    mvn r2, #0
    str r2, [r4, #16]
    strb r0, [r4, #8]
    str r0, [r4, #12]
    strb r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    add r0, r4, #26
    mov r1, #4
    bl sub_00b784
    mov r0, r4
    pop {r4, pc}

@ File offset 0xa500.
.type sub_00a500, %function
sub_00a500:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r2, #0
    mov r1, #152
    bl sub_007d18
    str r0, [r4, #20]
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #80
    mov r0, r3
    bl sub_007ae8
    str r0, [r4, #24]
    pop {r4, pc}

@ File offset 0xa538.
.type sub_00a538, %function
sub_00a538:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r4, #24]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0xa55c.
.type sub_00a55c, %function
sub_00a55c:
    ldr r3, .Lloc_00a57c
    mov r2, #0
    str r3, [r0]
    strb r2, [r0, #8]
    strb r2, [r0, #9]
    str r1, [r0, #4]
    str r2, [r0, #24]
    bx lr

@ File offset 0xa57c.
.Lloc_00a57c:
    .fill 0x4, 1, 0x00

@ File offset 0xa580.
.type sub_00a580, %function
sub_00a580:
#ifdef CRO_USE_CPP
    cpp_body status_forward_at_00a580, 0x4
#else
    b import_veneer_000198
#endif

@ File offset 0xa584.
.type sub_00a584, %function
sub_00a584:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xa588.
.type sub_00a588, %function
sub_00a588:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xa58c.
.type sub_00a58c, %function
sub_00a58c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #37]
    sub sp, sp, #12
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00a650

@ File offset 0xa5a8.
.Lloc_00a5a8:
    .fill 0x4, 1, 0x00

@ File offset 0xa5ac.
.Lloc_00a5ac:
    .fill 0x4, 1, 0x00

@ File offset 0xa5b0.
.Lloc_00a5b0:
    .fill 0x4, 1, 0x00

@ File offset 0xa5b4.
.Lloc_00a5b4:
    .fill 0x4, 1, 0x00

@ File offset 0xa5b8.
.Lloc_00a5b8:
    .fill 0x4, 1, 0x00

@ File offset 0xa5bc.
.type sub_00a5bc, %function
sub_00a5bc:
    ldr r0, [r4]
    bl sub_007d58
    mov r5, r0
    mov r1, r0
    mov r0, #116
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    blne import_veneer_000950
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_00a600
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xa600.
.Lloc_00a600:
    mov r0, #1
    str r0, [sp]
    mov r2, r5
    ldr r0, [r4, #12]
    ldr r3, [r4, #4]
    mov r1, r2
    bl import_veneer_000958
    nop {0}
    nop {0}
    b .Lloc_00a644

@ File offset 0xa628.
.type sub_00a628, %function
sub_00a628:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00a644
    bl import_veneer_000960
    cmp r0, #0
    nop {0}
    beq .Lloc_00a650

@ File offset 0xa644.
.Lloc_00a644:
    ldrb r0, [r4, #37]
    add r0, r0, #1
    strb r0, [r4, #37]

@ File offset 0xa650.
.Lloc_00a650:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, pc}

@ File offset 0xa65c.
.type sub_00a65c, %function
sub_00a65c:
    ldr r0, [r4]
    bl sub_007d58
    mov r3, #0
    mov r5, r0
    ldr r0, [r4, #12]
    mov r2, r3
    mov r1, r3
    bl import_veneer_000968
    mov r0, #0
    strb r0, [sp]
    strb r0, [sp, #1]
    strb r0, [sp, #2]
    strb r0, [sp, #3]
    str r0, [sp, #4]
    strb r0, [sp, #8]
    ldr r0, [r4, #12]
    mov r2, sp
    mov r1, r5
    bl import_veneer_000970
    nop {0}
    nop {0}
    b .Lloc_00a644

@ File offset 0xa6b4.
.type sub_00a6b4, %function
sub_00a6b4:
    mov r0, r4
    bl sub_00a6d4
    nop {0}
    nop {0}
    b .Lloc_00a644

@ File offset 0xa6c8.
.type sub_00a6c8, %function
sub_00a6c8:
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0xa6d4.
.type sub_00a6d4, %function
sub_00a6d4:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #68
    ldr r0, [r0]
    bl sub_007d58
    mov r5, r0
    mov r0, #0
    strh r0, [sp, #4]
    strb r0, [sp, #8]
    strb r0, [sp, #6]
    strb r0, [sp, #9]
    strb r0, [sp, #7]
    strb r0, [sp, #28]
    str r0, [sp, #12]
    str r0, [sp, #20]
    str r0, [sp, #24]
    strb r0, [sp, #29]
    strb r0, [sp, #36]
    strb r0, [sp, #30]
    str r0, [sp, #32]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r5, [sp, #16]
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, #4
    str r0, [sp, #20]
    strb r1, [sp, #28]
    ldr r1, [r4, #12]
    mov r0, #1
    str r1, [sp, #32]
    ldr r1, [r4, #8]
    strb r0, [sp, #36]
    mov r0, #344
    str r1, [sp, #44]
    mov r1, r5
    bl import_veneer_000180
    cmp r0, #0
    addne r1, sp, #4
    blne import_veneer_000978
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_00a7a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xa7a0.
.Lloc_00a7a0:
    ldr r1, [r4]
    ldr r2, [r4, #60]
    add r0, sp, #48
    bl sub_0069d4
    vldr s1, [sp, #48]
    vldr s2, .Lliteral_00a870
    vldr s0, .Lliteral_00a874
    mov r2, #1
    vadd.f32 s1, s1, s2
    mov r3, #0
    mov r1, r2
    vstr s1, [sp, #48]
    vldr s1, [sp, #52]
    vsub.f32 s0, s0, s1
    vstr s0, [sp, #52]
    ldr r0, [r4, #60]
    vldr s0, .Lliteral_00a878
    add r0, r0, #60
    vldmia r0, {s1-s2}
    ldr r0, [r4, #16]
    vmul.f32 s16, s1, s0
    vmul.f32 s17, s2, s0
    bl import_veneer_000980
    vldr s0, [sp, #52]
    vadd.f32 s1, s0, s17
    vsub.f32 s0, s0, s17
    vcvt.s32.f32 s1, s1
    vcvt.s32.f32 s0, s0
    vstr s1, [sp]
    vldr s1, [sp, #48]
    vmov r2, s0
    ldr r0, [r4, #16]
    vadd.f32 s2, s1, s16
    vsub.f32 s3, s1, s16
    vcvt.s32.f32 s1, s2
    vcvt.s32.f32 s0, s3
    vmov r3, s1
    vmov r1, s0
    bl import_veneer_000988
    mov r3, #0
    ldr r0, [r4, #16]
    mov r2, #1
    mov r1, r3
    bl import_veneer_0005f8
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #0
    blx r2
    add sp, sp, #68
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0xa870.
.Lliteral_00a870:
    .word 0x43200000

@ File offset 0xa874.
.Lliteral_00a874:
    .word 0x42f00000

@ File offset 0xa878.
.Lliteral_00a878:
    .word 0x3f000000

@ File offset 0xa87c.
.type sub_00a87c, %function
sub_00a87c:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_value_at_00a87c, 0x44
    .set .Lloc_00a8bc, sub_00a87c + 0x40
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00a8bc
    add r0, r4, #24
    bl import_veneer_000990
    ldr r0, [r4, #16]
    add r1, r4, #24
    bl import_veneer_000998
    mov r0, #1
    str r5, [r4, #20]
    strb r0, [r4, #39]
    strb r0, [r4, #40]
    strb r0, [r4, #56]

@ File offset 0xa8bc.
.Lloc_00a8bc:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0xa8c0.
.type sub_00a8c0, %function
sub_00a8c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r0, r1
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_00a944
    ldr r0, [r4]
    ldr r2, [r4, #60]
    mov r1, r5
    bl sub_0066e4
    cmp r0, #0
    beq .Lloc_00a944
    ldr r0, [r4, #16]
    cmp r0, #0
    ldrbne r0, [r0, #48]
    cmpne r0, #2
    bne .Lloc_00a944
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00a944
    ldrb r1, [r4, #36]
    cmp r1, #0
    bne .Lloc_00a944
    bl import_veneer_0009a0
    add r0, r0, r4
    mov r3, #0
    ldrsb r1, [r0, #48]
    mov r2, r3
    strb r1, [r4, #36]
    ldr r0, [r4, #16]
    pop {r4, r5, r6, lr}
    b import_veneer_0005f8

@ File offset 0xa944.
.Lloc_00a944:
    pop {r4, r5, r6, pc}

@ File offset 0xa948.
.type sub_00a948, %function
sub_00a948:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_00a948, 0x1c
    .set .Lloc_00a960, sub_00a948 + 0x18
#else
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_00a960
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2

@ File offset 0xa960.
.Lloc_00a960:
    bx lr
#endif

@ File offset 0xa964.
.type sub_00a964, %function
sub_00a964:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #38]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00aa04

@ File offset 0xa97c.
.Lloc_00a97c:
    .fill 0x4, 1, 0x00

@ File offset 0xa980.
.Lloc_00a980:
    .fill 0x4, 1, 0x00

@ File offset 0xa984.
.Lloc_00a984:
    .fill 0x4, 1, 0x00

@ File offset 0xa988.
.Lloc_00a988:
    .fill 0x4, 1, 0x00

@ File offset 0xa98c.
.Lloc_00a98c:
    .fill 0x4, 1, 0x00

@ File offset 0xa990.
.Lloc_00a990:
    .fill 0x4, 1, 0x00

@ File offset 0xa994.
.type sub_00a994, %function
sub_00a994:
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    b .Lloc_00a9c0

@ File offset 0xa9a8.
.type sub_00a9a8, %function
sub_00a9a8:
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq .Lloc_00aa04

@ File offset 0xa9c0.
.Lloc_00a9c0:
    ldrb r0, [r4, #38]
    add r0, r0, #1
    strb r0, [r4, #38]
    b .Lloc_00aa04

@ File offset 0xa9d0.
.type sub_00a9d0, %function
sub_00a9d0:
    ldr r0, [r4, #12]
    bl import_veneer_0009a8
    ldr r0, [r4, #12]
    nop {0}
    bl import_veneer_0009b0
    nop {0}
    nop {0}
    b .Lloc_00a9c0

@ File offset 0xa9f0.
.type sub_00a9f0, %function
sub_00a9f0:
    ldr r0, [r4, #12]
    bl import_veneer_0009b8
    cmp r0, #0
    nop {0}
    bne .Lloc_00a9c0

@ File offset 0xaa04.
.Lloc_00aa04:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xaa0c.
.type sub_00aa0c, %function
sub_00aa0c:
    ldr r0, [r4, #16]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00aa2c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]

@ File offset 0xaa2c.
.Lloc_00aa2c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00a9c0
    bl import_veneer_0009c0
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #12]
    nop {0}
    b .Lloc_00a9c0

@ File offset 0xaa54.
.type sub_00aa54, %function
sub_00aa54:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xaa5c.
.type sub_00aa5c, %function
sub_00aa5c:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    str r0, [r4, #12]
    str r0, [r4, #16]
    str r0, [r4, #20]
    stm r4, {r1, r2, r3}
    mov r2, #0
    strh r0, [r4, #24]
    strb r0, [r4, #26]
    strb r0, [r4, #27]
    strb r0, [r4, #28]
    strb r0, [r4, #29]
    str r0, [r4, #32]
    strb r0, [r4, #36]
    strb r0, [r4, #37]
    strb r0, [r4, #38]
    strb r0, [r4, #39]
    strb r0, [r4, #40]
    str r0, [r4, #44]
    strb r0, [r4, #56]
    str r0, [r4, #60]
    ldr r0, [r4]
    mov r1, #208
    bl sub_007d64
    str r0, [r4, #60]
    mov r0, r4
    pop {r4, pc}

@ File offset 0xaacc.
.type sub_00aacc, %function
sub_00aacc:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xaad4.
.type sub_00aad4, %function
sub_00aad4:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xaadc.
.type sub_00aadc, %function
sub_00aadc:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xaae4.
.type sub_00aae4, %function
sub_00aae4:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xaaec.
.type sub_00aaec, %function
sub_00aaec:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xaaf0.
.type sub_00aaf0, %function
sub_00aaf0:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xaaf4.
.type sub_00aaf4, %function
sub_00aaf4:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xaaf8.
.type sub_00aaf8, %function
sub_00aaf8:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xaafc.
.type sub_00aafc, %function
sub_00aafc:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab00.
.type sub_00ab00, %function
sub_00ab00:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab04.
.type sub_00ab04, %function
sub_00ab04:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab08.
.type sub_00ab08, %function
sub_00ab08:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab0c.
.type sub_00ab0c, %function
sub_00ab0c:
#ifdef CRO_USE_CPP
    cpp_body status_return_0_at_008e98, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xab14.
.type sub_00ab14, %function
sub_00ab14:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab18.
.type sub_00ab18, %function
sub_00ab18:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xab20.
.type sub_00ab20, %function
sub_00ab20:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab24.
.type sub_00ab24, %function
sub_00ab24:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xab2c.
.type sub_00ab2c, %function
sub_00ab2c:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab30.
.type sub_00ab30, %function
sub_00ab30:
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

@ File offset 0xab60.
.type sub_00ab60, %function
sub_00ab60:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab64.
.type sub_00ab64, %function
sub_00ab64:
#ifdef CRO_USE_CPP
    cpp_body status_empty_callback_at_002eec, 4
#else
    bx lr
#endif

@ File offset 0xab68.
.type sub_00ab68, %function
sub_00ab68:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00ab9c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00ab90
    bl import_veneer_000398
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0xab90.
.Lloc_00ab90:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000198

@ File offset 0xab9c.
.Lloc_00ab9c:
    .fill 0x4, 1, 0x00

@ File offset 0xaba0.
.type sub_00aba0, %function
sub_00aba0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00abd0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00abc8
    bl import_veneer_000398
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0xabc8.
.Lloc_00abc8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xabd0.
.Lloc_00abd0:
    .fill 0x4, 1, 0x00

@ File offset 0xabd4.
.type sub_00abd4, %function
sub_00abd4:
#ifdef CRO_USE_CPP
    cpp_body status_return_0_at_008e98, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xabdc.
.type sub_00abdc, %function
sub_00abdc:
#ifdef CRO_USE_CPP
    cpp_body status_call_sequence_at_00abdc_uint32, 0x3c
    .set .Lloc_00abfc, sub_00abdc + 0x20
#else
    push {r4, lr}
    movs r4, r1
    beq .Lloc_00abfc
    ldr r0, [r0]
    bl import_veneer_000538
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0009c8

@ File offset 0xabfc.
.Lloc_00abfc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xac18.
.type sub_00ac18, %function
sub_00ac18:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_00ac18_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    bl import_veneer_0009d0
    add r1, r4, #16
    pop {r4, lr}
    b import_veneer_0009d8
#endif

@ File offset 0xac34.
.type sub_00ac34, %function
sub_00ac34:
#ifdef CRO_USE_CPP
    cpp_body status_field_access_at_00ac34_uint32, 0x14
#else
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #3
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0xac48.
.type sub_00ac48, %function
sub_00ac48:
#ifdef CRO_USE_CPP
    cpp_body status_test_byte_98_at_00ac48, 20
#else
    ldrb r0, [r0, #152]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0xac5c.
.type sub_00ac5c, %function
sub_00ac5c:
#ifdef CRO_USE_CPP
    cpp_body status_test_byte_98_at_00ac5c, 20
#else
    ldrb r0, [r0, #152]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0xac70.
.Lloc_00ac70:
    ldr r1, [r0, #1144]
    cmp r1, #0
    beq .Lloc_00ac90
    ldr r2, [r0, #1140]
    cmp r2, r1
    addls r0, r0, r2, lsl #2
    ldrls r0, [r0, #936]
    bls .Lloc_00ac94

@ File offset 0xac90.
.Lloc_00ac90:
    mov r0, #0

@ File offset 0xac94.
.Lloc_00ac94:
    bx lr

@ File offset 0xac98.
.type sub_00ac98, %function
sub_00ac98:
#ifdef CRO_USE_CPP
    cpp_body status_get_signed_byte_47c, 12
#else
    add r0, r0, #1024
    ldrsb r0, [r0, #124]
    bx lr
#endif

@ File offset 0xaca4.
.Lloc_00aca4:
    ldr r0, [r0, #4]
    mov r1, #161
    b sub_005b74

@ File offset 0xacb0.
.type sub_00acb0, %function
sub_00acb0:
    ldr r0, [r0, #16]
    cmp r0, #0
    ldrbne r0, [r0, #48]
    cmpne r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0xaccc.
.type sub_00accc, %function
sub_00accc:
#ifdef CRO_USE_CPP
    cpp_body status_return_1_at_00aacc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xacd4.
.type sub_00acd4, %function
sub_00acd4:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #100]
    mov r5, r1
    cmp r0, #5
    bcs .Lloc_00ad70
    cmp r5, #6
    cmpne r5, #7
    beq .Lloc_00ad04
    cmp r5, #8
    cmpne r5, #9
    bne .Lloc_00ad70

@ File offset 0xad04.
.Lloc_00ad04:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #1
    cmpne r0, #3
    bne .Lloc_00ad70
    ldr r0, [r4, #224]
    sub r1, r5, #6
    bl sub_0060e0
    mov r5, r0
    ldr r0, [r4, #224]
    mov r1, r5
    bl sub_00645c
    mov r1, r0
    ldr r0, [r4, #176]
    ldr r2, [r0]
    ldr r2, [r2, #76]
    blx r2
    ldr r3, [r4, #220]
    mov r2, #1
    and r1, r5, #255
    cmp r3, #0
    beq .Lloc_00ad70
    pop {r4, r5, r6, lr}
    mov r0, r3
    b sub_006308

@ File offset 0xad70.
.Lloc_00ad70:
    pop {r4, r5, r6, pc}

@ File offset 0xad74.
.type sub_00ad74, %function
sub_00ad74:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r4, r0, #128
    mov r5, #0
    beq .Lloc_00ada0
    cmp r1, #3
    beq .Lloc_00ae34
    cmp r1, #4
    cmpne r1, #5
    strbeq r5, [r4, #232]

@ File offset 0xad9c.
.Lloc_00ad9c:
    pop {r4, r5, r6, pc}

@ File offset 0xada0.
.Lloc_00ada0:
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    cmp r0, #0
    beq .Lloc_00ae34
    cmp r0, #1
    beq .Lloc_00ade8
    cmp r0, #2
    bne .Lloc_00ad9c
    ldr r0, [r4, #208]
    mov r1, #0
    cmp r0, #0
    blne sub_006140
    ldr r0, [r4, #208]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b sub_0063c4

@ File offset 0xade8.
.Lloc_00ade8:
    ldr r0, [r4, #188]
    bl sub_006728
    mov r4, r0
    mov r2, #0
    mov r1, #6
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #7
    mov r0, r4
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #8
    mov r0, r4
    bl import_veneer_0004d8
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #9
    b import_veneer_0004d8

@ File offset 0xae34.
.Lloc_00ae34:
    ldr r0, [r4, #208]
    mov r1, #0
    bl sub_0063c4
    strb r5, [r4, #232]
    pop {r4, r5, r6, pc}

@ File offset 0xae48.
.type sub_00ae48, %function
sub_00ae48:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #128
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_00af0c
    cmp r1, #0
    beq .Lloc_00af14
    ldr r0, [r4, #144]
    sub r7, r1, #1
    and r5, r7, #255
    cmp r0, #0
    mov r6, #0
    beq .Lloc_00aea0
    bl import_veneer_000248
    mov r8, r0
    ldr r0, [r4, #144]
    mov r1, r5
    bl import_veneer_000270
    mov r6, r0
    ldr r0, [r4, #144]
    mov r1, r8
    bl import_veneer_000258

@ File offset 0xaea0.
.Lloc_00aea0:
    ldr r1, .Lliteral_00af34
    add r0, r6, #1
    umull r2, r1, r1, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r0, r0, r1
    and r6, r0, #255
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_00aeec
    bl import_veneer_000248
    mov r8, r0
    ldr r0, [r4, #144]
    mov r2, r6
    mov r1, r5
    bl import_veneer_000770
    ldr r0, [r4, #144]
    mov r1, r8
    bl import_veneer_000258

@ File offset 0xaeec.
.Lloc_00aeec:
    ldr r1, .Lloc_00af38
    add r0, r7, r7, lsl #1
    mov r3, #1
    add r0, r1, r0, lsl #2
    mov r2, r3
    ldr r1, [r0, r6, lsl #2]
    ldr r0, [r4, #148]
    bl sub_007a7c

@ File offset 0xaf0c.
.Lloc_00af0c:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xaf14.
.Lloc_00af14:
    ldr r1, [r0]
    ldr r1, [r1, #56]
    blx r1
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1, #64]
    blx r1
    b .Lloc_00af0c

@ File offset 0xaf34.
.Lliteral_00af34:
    .word 0xaaaaaaab

@ File offset 0xaf38.
.Lloc_00af38:
    .fill 0x4, 1, 0x00

@ File offset 0xaf3c.
.type sub_00af3c, %function
sub_00af3c:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_00af3c_uint32, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #56]
    mov r4, r1
    bl sub_006728
    mov r2, r4
    pop {r4, lr}
    mov r1, #5
    b import_veneer_0004d8
#endif

@ File offset 0xaf5c.
.type sub_00af5c, %function
sub_00af5c:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_00af5c, 0x1c
    .set .Lloc_00af74, sub_00af5c + 0x18
#else
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_00af74
    ldr r2, [r0]
    ldr r2, [r2, #52]
    bx r2

@ File offset 0xaf74.
.Lloc_00af74:
    bx lr
#endif

@ File offset 0xaf78.
.type sub_00af78, %function
sub_00af78:
#ifdef CRO_USE_CPP
    cpp_body status_indirect_dispatch_value_at_00af78, 0x1c
    .set .Lloc_00af90, sub_00af78 + 0x18
#else
    ldr r0, [r0, #36]
    cmp r0, #0
    beq .Lloc_00af90
    ldr r2, [r0]
    ldr r2, [r2, #76]
    bx r2

@ File offset 0xaf90.
.Lloc_00af90:
    bx lr
#endif

@ File offset 0xaf94.
.type sub_00af94, %function
sub_00af94:
    push {r4, lr}
    sub r4, r0, #144
    mov r1, #1
    mov r0, r4
    bl import_veneer_0001f0
    mov r0, #1
    strb r0, [r4, #232]
    pop {r4, pc}

@ File offset 0xafb4.
.type sub_00afb4, %function
sub_00afb4:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_00afb4_uint32, 0x14
#else
    sub r0, r0, #144
    push {r4, lr}
    bl import_veneer_000588
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0xafc8.
.type sub_00afc8, %function
sub_00afc8:
#ifdef CRO_USE_CPP
    cpp_body status_forward_adjusted_at_00afc8, 0x8
#else
    sub r0, r0, #144
    b import_veneer_000588
#endif

@ File offset 0xafd0.
.type sub_00afd0, %function
sub_00afd0:
    push {r4, r5, r6, lr}
    sub r4, r0, #148
    ldr r0, [r0, #40]
    bl sub_006728
    movs r5, r0
    beq .Lloc_00b034
    mov r2, #1
    mov r1, r2
    bl import_veneer_0004d0
    mov r2, #1
    mov r1, #2
    mov r0, r5
    bl import_veneer_0004d0
    mov r2, #0
    mov r1, #3
    mov r0, r5
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_0004d8
    mov r2, #0
    mov r1, #5
    mov r0, r5
    bl import_veneer_0004d8

@ File offset 0xb034.
.Lloc_00b034:
    ldr r0, [r4, #196]
    cmp r0, #0
    movne r1, #0
    blne sub_0064e0
    ldr r0, [r4, #188]
    ldr r1, [r4, #236]
    mov r2, #0
    bl sub_007a08
    ldr r0, [r4, #188]!
    mov r2, #0
    ldr r1, [r4, #52]
    pop {r4, r5, r6, lr}
    b sub_007a08

@ File offset 0xb068.
.type sub_00b068, %function
sub_00b068:
#ifdef CRO_USE_CPP
    cpp_body status_call_and_return_at_00b068_uint32, 0x30
    .set .Lloc_00b090, sub_00b068 + 0x28
#else
    push {r4, lr}
    ldr r0, [r0, #40]
    mov r4, r1
    bl sub_006728
    cmp r4, #0
    mov r2, #1
    mov r1, #0
    beq .Lloc_00b090
    pop {r4, lr}
    b import_veneer_0004f0

@ File offset 0xb090.
.Lloc_00b090:
    pop {r4, lr}
    b import_veneer_0004d0
#endif

@ File offset 0xb098.
.type sub_00b098, %function
sub_00b098:
#ifdef CRO_USE_CPP
    cpp_body status_get_byte_9d, 8
#else
    ldrb r0, [r0, #157]
    bx lr
#endif

@ File offset 0xb0a0.
.type sub_00b0a0, %function
sub_00b0a0:
    sub r0, r0, #24
    ldr r2, [r0, #184]
    cmp r2, r1
    beq .Lloc_00b0b4
    b sub_007858

@ File offset 0xb0b4.
.Lloc_00b0b4:
    bx lr

@ File offset 0xb0b8.
.type sub_00b0b8, %function
sub_00b0b8:
#ifdef CRO_USE_CPP
    cpp_body status_get_byte_9c_at_00b0b8, 8
#else
    ldrb r0, [r0, #156]
    bx lr
#endif

@ File offset 0xb0c0.
.type sub_00b0c0, %function
sub_00b0c0:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_00b0ec
    ldr r1, [r4, #184]
    bl sub_0077f4
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_007858

@ File offset 0xb0ec.
.Lloc_00b0ec:
    pop {r4, pc}

@ File offset 0xb0f0.
.type sub_00b0f0, %function
sub_00b0f0:
#ifdef CRO_USE_CPP
    cpp_body status_forward_adjusted_at_00b0f0, 0x8
#else
    sub r0, r0, #24
    b sub_0074bc
#endif

@ File offset 0xb0f8.
.type sub_00b0f8, %function
sub_00b0f8:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #156]
    cmp r0, #0
    beq .Lloc_00b140
    cmp r0, #1
    ldrbeq r0, [r4, #188]
    cmpeq r0, #0
    bne .Lloc_00b1f0
    ldr r0, [r4, #128]
    cmp r0, #0
    blne sub_007460
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #44]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0xb140.
.Lloc_00b140:
    ldrb r0, [r4, #181]
    ldr r5, .Lliteral_00b1f4
    cmp r0, #0
    beq .Lloc_00b180
    cmp r0, #1
    ldrbeq r0, [r4, #189]
    cmpeq r0, #0
    bne .Lloc_00b1f0
    ldr r0, [r4, #128]
    bl sub_00744c
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #112]
    blx r2
    b .Lloc_00b1d8

@ File offset 0xb180.
.Lloc_00b180:
    ldr r0, [r4]
    ldr r1, [r0, #108]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00b1f0
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00b1d8
    ldr r1, [r4, #112]
    bl sub_0075e4
    ldr r0, [r4, #128]
    nop {0}
    bl sub_0073b4
    ldr r0, [r4, #164]
    nop {0}
    ldr r0, [r0, #32]
    ldr r2, [r4]
    mov r1, r0
    mov r0, r4
    ldr r2, [r2, #96]
    blx r2

@ File offset 0xb1d8.
.Lloc_00b1d8:
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000350

@ File offset 0xb1f0.
.Lloc_00b1f0:
    pop {r4, r5, r6, pc}

@ File offset 0xb1f4.
.Lliteral_00b1f4:
    .word 0x00050006

@ File offset 0xb1f8.
.type sub_00b1f8, %function
sub_00b1f8:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #104]
    mov r5, r1
    cmp r0, #0
    movne r1, #0
    blne import_veneer_0001f0
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_00b22c
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_007294

@ File offset 0xb22c.
.Lloc_00b22c:
    pop {r4, r5, r6, pc}

@ File offset 0xb230.
.type sub_00b230, %function
sub_00b230:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_00b25c
    ldr r1, [r4, #184]
    bl sub_007230
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_007858

@ File offset 0xb25c.
.Lloc_00b25c:
    pop {r4, pc}

@ File offset 0xb260.
.type sub_00b260, %function
sub_00b260:
#ifdef CRO_USE_CPP
    cpp_body status_set_byte_9c_at_00b260, 8
#else
    strb r1, [r0, #156]
    bx lr
#endif

@ File offset 0xb268.
.type sub_00b268, %function
sub_00b268:
    push {r4, r5, r6, lr}
    sub r6, r0, #24
    ldr r0, [r0, #96]
    cmp r0, #0
    blne sub_0071d0
    ldr r0, [r6, #128]
    cmp r0, #0
    blne sub_007170
    mov r4, #0

@ File offset 0xb28c.
.Lloc_00b28c:
    mov r1, #0
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #164]
    bl sub_007b28
    ldr r0, [r5, #164]
    nop {0}
    bl sub_00712c
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #2
    bcc .Lloc_00b28c
    pop {r4, r5, r6, pc}

@ File offset 0xb2bc.
.type sub_00b2bc, %function
sub_00b2bc:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #108]
    cmp r0, #0
    blne sub_0070fc
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00b2f4
    ldr r1, [r4, #112]
    bl sub_0070b8
    ldr r0, [r4, #128]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0001f0

@ File offset 0xb2f4.
.Lloc_00b2f4:
    pop {r4, pc}

@ File offset 0xb2f8.
.type sub_00b2f8, %function
sub_00b2f8:
    push {r4, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #156]
    cmp r0, #0
    beq .Lloc_00b314

@ File offset 0xb30c.
.Lloc_00b30c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xb314.
.Lloc_00b314:
    ldrb r0, [r4, #181]
    cmp r0, #1
    beq .Lloc_00b30c
    ldr r0, [r4, #120]
    mov r1, #1
    strb r1, [r4, #181]
    cmp r0, #0
    blne sub_0070a0
    ldr r0, [r4, #124]
    cmp r0, #0
    blne sub_007078
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00b368
    bl sub_007034
    ldr r0, [r4, #128]
    nop {0}
    bl sub_007020
    ldr r1, [r4, #112]!
    ldr r0, [r4, #16]
    bl sub_0075e4

@ File offset 0xb368.
.Lloc_00b368:
    mov r0, #1
    pop {r4, pc}

@ File offset 0xb370.
.type sub_00b370, %function
sub_00b370:
    push {r4, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #156]
    cmp r0, #0
    movne r0, #0
    bne .Lloc_00b3dc
    ldrb r0, [r4, #181]
    cmp r0, #0
    beq .Lloc_00b3dc
    ldr r0, [r4, #124]
    mov r1, #0
    strb r1, [r4, #181]
    cmp r0, #0
    blne sub_006ff8
    ldr r0, [r4, #120]
    cmp r0, #0
    blne sub_006fe0
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00b3d8
    bl sub_006f9c
    ldr r0, [r4, #128]
    bl sub_006f88
    ldr r1, [r4, #112]!
    ldr r0, [r4, #16]
    bl sub_0075e4

@ File offset 0xb3d8.
.Lloc_00b3d8:
    mov r0, #1

@ File offset 0xb3dc.
.Lloc_00b3dc:
    pop {r4, pc}

@ File offset 0xb3e0.
.type sub_00b3e0, %function
sub_00b3e0:
#ifdef CRO_USE_CPP
    cpp_body status_set_byte_a5_at_00b3e0, 8
#else
    strb r1, [r0, #165]
    bx lr
#endif

@ File offset 0xb3e8.
.type sub_00b3e8, %function
sub_00b3e8:
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_00b3f8
    b .Lloc_006f74

@ File offset 0xb3f8.
.Lloc_00b3f8:
    bx lr

@ File offset 0xb3fc.
.type sub_00b3fc, %function
sub_00b3fc:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #24
    mov r5, r1
    ldr r0, [r0, #88]
    bl import_veneer_000248
    mov r7, r0
    ldr r0, [r4, #112]
    and r1, r5, #255
    bl import_veneer_000390
    mov r6, r0
    ldr r0, [r4, #112]
    mov r1, r7
    bl import_veneer_000258
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_00b4e0
    ldr r0, [r4, #120]
    mov r1, r6
    bl sub_006f60
    cmp r0, #0
    beq .Lloc_00b4e0
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00b484
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    cmp r0, #3
    beq .Lloc_00b4c8
    b .Lloc_00b4d8

@ File offset 0xb484.
.Lloc_00b484:
    ldrb r0, [r4, #188]
    mov r2, #1
    cmp r0, #0
    ldr r0, [r4, #128]
    moveq r1, #39
    movne r1, #43
    bl sub_006f4c
    ldr r0, [r4, #128]
    and r1, r5, #255
    mov r2, #1
    bl sub_006f38
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2
    b .Lloc_00b4d8

@ File offset 0xb4c8.
.Lloc_00b4c8:
    ldr r0, [r4, #128]
    mov r2, #1
    mov r1, #40
    bl sub_006f4c

@ File offset 0xb4d8.
.Lloc_00b4d8:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb4e0.
.Lloc_00b4e0:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb4e8.
.type sub_00b4e8, %function
sub_00b4e8:
#ifdef CRO_USE_CPP
    cpp_body status_forward_adjusted_at_00b4e8, 0x8
#else
    sub r0, r0, #24
    b sub_00774c
#endif

@ File offset 0xb4f0.
.type sub_00b4f0, %function
sub_00b4f0:
    push {r4, lr}
    sub r4, r0, #24
    ldrb r0, [r0, #156]
    cmp r0, #0
    beq .Lloc_00b50c

@ File offset 0xb504.
.Lloc_00b504:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xb50c.
.Lloc_00b50c:
    ldrb r0, [r4, #181]
    cmp r0, #2
    beq .Lloc_00b504
    ldr r0, [r4, #120]
    cmp r0, #0
    blne sub_0070a0
    ldr r0, [r4, #124]
    cmp r0, #0
    blne sub_007078
    mov r1, #2
    mov r0, #1
    strb r1, [r4, #181]
    pop {r4, pc}

@ File offset 0xb540.
.type sub_00b540, %function
sub_00b540:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #96]
    cmp r0, #0
    blne sub_006f24
    ldr r0, [r4, #164]
    cmp r0, #0
    movne r1, #0
    blne sub_007b28
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00b578
    pop {r4, lr}
    b .Lloc_0075d0

@ File offset 0xb578.
.Lloc_00b578:
    pop {r4, pc}

@ File offset 0xb57c.
.type sub_00b57c, %function
sub_00b57c:
    ldr r0, [r0, #100]
    cmp r0, #0
    beq .Lloc_00b58c
    b .Lloc_006f10

@ File offset 0xb58c.
.Lloc_00b58c:
    bx lr

@ File offset 0xb590.
.type sub_00b590, %function
sub_00b590:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #100]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00b5ec
    bl sub_006efc
    movs r5, r0
    beq .Lloc_00b5ec
    ldr r0, [r4, #128]
    cmp r0, #0
    movne r1, #1
    blne sub_006ee8
    ldr r0, [r4, #128]
    ldr r1, [r4, #112]
    bl sub_0075e4
    ldr r0, [r4, #128]
    bl sub_0073b4
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #44]
    mov r0, r4
    blx r2

@ File offset 0xb5ec.
.Lloc_00b5ec:
    ldr r0, [r4, #168]
    cmp r0, #0
    movne r1, #1
    blne sub_007b28
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xb604.
.type sub_00b604, %function
sub_00b604:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #100]
    cmp r0, #0
    blne sub_006ed4
    ldr r0, [r4, #128]
    cmp r0, #0
    movne r1, #0
    blne sub_006ee8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_00b640
    pop {r4, lr}
    mov r1, #0
    b sub_007b28

@ File offset 0xb640.
.Lloc_00b640:
    pop {r4, pc}

@ File offset 0xb644.
.type sub_00b644, %function
sub_00b644:
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_00b664
    bl sub_006ebc
    cmp r0, #0
    beq .Lloc_00b684

@ File offset 0xb664.
.Lloc_00b664:
    ldr r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_00b680
    bl sub_006ea4
    cmp r0, #0
    nop {0}
    beq .Lloc_00b684

@ File offset 0xb680.
.Lloc_00b680:
    mov r0, #1

@ File offset 0xb684.
.Lloc_00b684:
    pop {r4, pc}

@ File offset 0xb688.
.type sub_00b688, %function
sub_00b688:
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_00b698
    b .Lloc_006e90

@ File offset 0xb698.
.Lloc_00b698:
    bx lr

@ File offset 0xb69c.
.type sub_00b69c, %function
sub_00b69c:
#ifdef CRO_USE_CPP
    cpp_body status_field_access_at_00b69c_void, 0xc
#else
    mov r1, #4
    str r1, [r0, #-20]
    bx lr
#endif

@ File offset 0xb6a8.
.type sub_00b6a8, %function
sub_00b6a8:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_0007c8
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0xb6c4.
.type sub_00b6c4, %function
sub_00b6c4:
#ifdef CRO_USE_CPP
    cpp_body status_forward_loaded_at_00b6c4, 0x8
#else
    ldr r0, [r0, #36]
    b import_veneer_0007d0
#endif

@ File offset 0xb6cc.
.type sub_00b6cc, %function
sub_00b6cc:
#ifdef CRO_USE_CPP
    cpp_body status_return_0_at_008e98, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xb6d4.
.type sub_00b6d4, %function
sub_00b6d4:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_0007f0
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0007f8
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000800

@ File offset 0xb704.
.type sub_00b704, %function
sub_00b704:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_00b73c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00b730
    bl import_veneer_000398
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0xb730.
.Lloc_00b730:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0xb73c.
.Lloc_00b73c:
    .fill 0x4, 1, 0x00

@ File offset 0xb740.
.type sub_00b740, %function
sub_00b740:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_00b774
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00b76c
    bl import_veneer_000398
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0xb76c.
.Lloc_00b76c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xb774.
.Lloc_00b774:
    .fill 0x4, 1, 0x00

@ File offset 0xb778.
.type sub_00b778, %function
sub_00b778:
    add r0, r0, #1020
    ldrsb r0, [r0, #124]
    bx lr

@ File offset 0xb784.
.type sub_00b784, %function
sub_00b784:
    and r1, r1, #255
    orr r1, r1, r1, lsl #8
    orr r1, r1, r1, lsl #16
    str r1, [r0]
    strh r1, [r0, #4]
    bx lr

@ File offset 0xb79c.
.type sub_00b79c, %function
sub_00b79c:
    ldr r0, .Lloc_00b7b0
    vldr s0, .Lliteral_00b7ac
    vstr s0, [r0]
    bx lr

@ File offset 0xb7ac.
.Lliteral_00b7ac:
    .word 0x3f32b8c3

@ File offset 0xb7b0.
.Lloc_00b7b0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7b4.
.type sub_00b7b4, %function
sub_00b7b4:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00b7b4, 0x2c0
    .set .Lloc_00b818, sub_00b7b4 + 0x64
    .set .Lloc_00b848, sub_00b7b4 + 0x94
    .set .Lloc_00b870, sub_00b7b4 + 0xbc
    .set .Lloc_00b8c4, sub_00b7b4 + 0x110
    .set .Lloc_00b8f4, sub_00b7b4 + 0x140
    .set .Lloc_00b91c, sub_00b7b4 + 0x168
    .set .Lloc_00b970, sub_00b7b4 + 0x1bc
    .set .Lloc_00b9a0, sub_00b7b4 + 0x1ec
    .set .Lloc_00b9d0, sub_00b7b4 + 0x21c
    .set .Lliteral_00b9d8, sub_00b7b4 + 0x224
    .set .Lliteral_00b9dc, sub_00b7b4 + 0x228
    .set .Lloc_00b9e0, sub_00b7b4 + 0x22c
    .set .Lloc_00b9e4, sub_00b7b4 + 0x230
    .set .Lloc_00b9e8, sub_00b7b4 + 0x234
    .set .Lloc_00b9ec, sub_00b7b4 + 0x238
    .set .Ldata_00b9f0, sub_00b7b4 + 0x23c
    .set .Lloc_00ba00, sub_00b7b4 + 0x24c
    .set .Lloc_00ba04, sub_00b7b4 + 0x250
    .set .Lloc_00ba08, sub_00b7b4 + 0x254
    .set .Lloc_00ba0c, sub_00b7b4 + 0x258
    .set .Ldata_00ba10, sub_00b7b4 + 0x25c
    .set .Lloc_00ba2c, sub_00b7b4 + 0x278
    .set .Lloc_00ba30, sub_00b7b4 + 0x27c
    .set .Lloc_00ba34, sub_00b7b4 + 0x280
    .set .Lloc_00ba38, sub_00b7b4 + 0x284
    .set .Ldata_00ba3c, sub_00b7b4 + 0x288
    .set .Lloc_00ba70, sub_00b7b4 + 0x2bc
#else
    ldr r0, .Lloc_00b9e0
    vldr s0, .Lliteral_00b9d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b9e4
    ldr r4, .Lliteral_00b9dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b870
    ldr r0, .Lloc_00b9e4
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00b870
    ldr r0, .Lloc_00b9e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b848
    ldr r0, .Lloc_00b9e8
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00b848
    ldr r1, .Lloc_00b9ec
    add r0, pc, #472  @ .Ldata_00b9f0
    str r4, [r1]

@ File offset 0xb818.
.Lloc_00b818:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b9dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b818
    ldr r0, .Lloc_00b9e8
    bl import_veneer_0009e8

@ File offset 0xb848.
.Lloc_00b848:
    ldr r0, .Lloc_00b9ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00ba00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b9e4
    bl import_veneer_0009e8

@ File offset 0xb870.
.Lloc_00b870:
    ldr r0, .Lloc_00ba04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b91c
    ldr r0, .Lloc_00ba04
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b91c
    ldr r0, .Lloc_00ba08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8f4
    ldr r0, .Lloc_00ba08
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b8f4
    ldr r1, .Lloc_00ba0c
    add r0, pc, #332  @ .Ldata_00ba10
    str r4, [r1]

@ File offset 0xb8c4.
.Lloc_00b8c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b9dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b8c4
    ldr r0, .Lloc_00ba08
    bl import_veneer_0009e8

@ File offset 0xb8f4.
.Lloc_00b8f4:
    ldr r0, .Lloc_00ba0c
    ldr r1, .Lloc_00ba00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00ba2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba04
    bl import_veneer_0009e8

@ File offset 0xb91c.
.Lloc_00b91c:
    ldr r0, .Lloc_00ba30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b9d0
    ldr r0, .Lloc_00ba30
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b9d0
    ldr r0, .Lloc_00ba34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b9a0
    ldr r0, .Lloc_00ba34
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b9a0
    ldr r1, .Lloc_00ba38
    add r0, pc, #204  @ .Ldata_00ba3c
    str r4, [r1]

@ File offset 0xb970.
.Lloc_00b970:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b9dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b970
    ldr r0, .Lloc_00ba34
    bl import_veneer_0009e8

@ File offset 0xb9a0.
.Lloc_00b9a0:
    ldr r0, .Lloc_00ba38
    ldr r1, .Lloc_00ba2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00ba70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ba30
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xb9d0.
.Lloc_00b9d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb9d8.
.Lliteral_00b9d8:
    .word 0x3f32b8c3

@ File offset 0xb9dc.
.Lliteral_00b9dc:
    .word 0x01000193

@ File offset 0xb9e0.
.Lloc_00b9e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb9e4.
.Lloc_00b9e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb9e8.
.Lloc_00b9e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb9ec.
.Lloc_00b9ec:
    .fill 0x4, 1, 0x00

@ File offset 0xb9f0.
.Ldata_00b9f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xba00.
.Lloc_00ba00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xba04.
.Lloc_00ba04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xba08.
.Lloc_00ba08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xba0c.
.Lloc_00ba0c:
    .fill 0x4, 1, 0x00

@ File offset 0xba10.
.Ldata_00ba10:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xba2c.
.Lloc_00ba2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xba30.
.Lloc_00ba30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xba34.
.Lloc_00ba34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xba38.
.Lloc_00ba38:
    .fill 0x4, 1, 0x00

@ File offset 0xba3c.
.Ldata_00ba3c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xba70.
.Lloc_00ba70:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xba74.
.type sub_00ba74, %function
sub_00ba74:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00ba74, 0x2c0
    .set .Lloc_00bad8, sub_00ba74 + 0x64
    .set .Lloc_00bb08, sub_00ba74 + 0x94
    .set .Lloc_00bb30, sub_00ba74 + 0xbc
    .set .Lloc_00bb84, sub_00ba74 + 0x110
    .set .Lloc_00bbb4, sub_00ba74 + 0x140
    .set .Lloc_00bbdc, sub_00ba74 + 0x168
    .set .Lloc_00bc30, sub_00ba74 + 0x1bc
    .set .Lloc_00bc60, sub_00ba74 + 0x1ec
    .set .Lloc_00bc90, sub_00ba74 + 0x21c
    .set .Lliteral_00bc98, sub_00ba74 + 0x224
    .set .Lliteral_00bc9c, sub_00ba74 + 0x228
    .set .Lloc_00bca0, sub_00ba74 + 0x22c
    .set .Lloc_00bca4, sub_00ba74 + 0x230
    .set .Lloc_00bca8, sub_00ba74 + 0x234
    .set .Lloc_00bcac, sub_00ba74 + 0x238
    .set .Ldata_00bcb0, sub_00ba74 + 0x23c
    .set .Lloc_00bcc0, sub_00ba74 + 0x24c
    .set .Lloc_00bcc4, sub_00ba74 + 0x250
    .set .Lloc_00bcc8, sub_00ba74 + 0x254
    .set .Lloc_00bccc, sub_00ba74 + 0x258
    .set .Ldata_00bcd0, sub_00ba74 + 0x25c
    .set .Lloc_00bcec, sub_00ba74 + 0x278
    .set .Lloc_00bcf0, sub_00ba74 + 0x27c
    .set .Lloc_00bcf4, sub_00ba74 + 0x280
    .set .Lloc_00bcf8, sub_00ba74 + 0x284
    .set .Ldata_00bcfc, sub_00ba74 + 0x288
    .set .Lloc_00bd30, sub_00ba74 + 0x2bc
#else
    ldr r0, .Lloc_00bca0
    vldr s0, .Lliteral_00bc98
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bca4
    ldr r4, .Lliteral_00bc9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb30
    ldr r0, .Lloc_00bca4
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00bb30
    ldr r0, .Lloc_00bca8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb08
    ldr r0, .Lloc_00bca8
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00bb08
    ldr r1, .Lloc_00bcac
    add r0, pc, #472  @ .Ldata_00bcb0
    str r4, [r1]

@ File offset 0xbad8.
.Lloc_00bad8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bad8
    ldr r0, .Lloc_00bca8
    bl import_veneer_0009e8

@ File offset 0xbb08.
.Lloc_00bb08:
    ldr r0, .Lloc_00bcac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00bcc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bca4
    bl import_veneer_0009e8

@ File offset 0xbb30.
.Lloc_00bb30:
    ldr r0, .Lloc_00bcc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbdc
    ldr r0, .Lloc_00bcc4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbdc
    ldr r0, .Lloc_00bcc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbb4
    ldr r0, .Lloc_00bcc8
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbb4
    ldr r1, .Lloc_00bccc
    add r0, pc, #332  @ .Ldata_00bcd0
    str r4, [r1]

@ File offset 0xbb84.
.Lloc_00bb84:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb84
    ldr r0, .Lloc_00bcc8
    bl import_veneer_0009e8

@ File offset 0xbbb4.
.Lloc_00bbb4:
    ldr r0, .Lloc_00bccc
    ldr r1, .Lloc_00bcc0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00bcec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bcc4
    bl import_veneer_0009e8

@ File offset 0xbbdc.
.Lloc_00bbdc:
    ldr r0, .Lloc_00bcf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc90
    ldr r0, .Lloc_00bcf0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc90
    ldr r0, .Lloc_00bcf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc60
    ldr r0, .Lloc_00bcf4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc60
    ldr r1, .Lloc_00bcf8
    add r0, pc, #204  @ .Ldata_00bcfc
    str r4, [r1]

@ File offset 0xbc30.
.Lloc_00bc30:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bc30
    ldr r0, .Lloc_00bcf4
    bl import_veneer_0009e8

@ File offset 0xbc60.
.Lloc_00bc60:
    ldr r0, .Lloc_00bcf8
    ldr r1, .Lloc_00bcec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00bd30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bcf0
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xbc90.
.Lloc_00bc90:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbc98.
.Lliteral_00bc98:
    .word 0x3f32b8c3

@ File offset 0xbc9c.
.Lliteral_00bc9c:
    .word 0x01000193

@ File offset 0xbca0.
.Lloc_00bca0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbca4.
.Lloc_00bca4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbca8.
.Lloc_00bca8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbcac.
.Lloc_00bcac:
    .fill 0x4, 1, 0x00

@ File offset 0xbcb0.
.Ldata_00bcb0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbcc0.
.Lloc_00bcc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbcc4.
.Lloc_00bcc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbcc8.
.Lloc_00bcc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbccc.
.Lloc_00bccc:
    .fill 0x4, 1, 0x00

@ File offset 0xbcd0.
.Ldata_00bcd0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbcec.
.Lloc_00bcec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbcf0.
.Lloc_00bcf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbcf4.
.Lloc_00bcf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbcf8.
.Lloc_00bcf8:
    .fill 0x4, 1, 0x00

@ File offset 0xbcfc.
.Ldata_00bcfc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbd30.
.Lloc_00bd30:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbd34.
.type sub_00bd34, %function
sub_00bd34:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00bd34, 0x2c0
    .set .Lloc_00bd98, sub_00bd34 + 0x64
    .set .Lloc_00bdc8, sub_00bd34 + 0x94
    .set .Lloc_00bdf0, sub_00bd34 + 0xbc
    .set .Lloc_00be44, sub_00bd34 + 0x110
    .set .Lloc_00be74, sub_00bd34 + 0x140
    .set .Lloc_00be9c, sub_00bd34 + 0x168
    .set .Lloc_00bef0, sub_00bd34 + 0x1bc
    .set .Lloc_00bf20, sub_00bd34 + 0x1ec
    .set .Lloc_00bf50, sub_00bd34 + 0x21c
    .set .Lliteral_00bf58, sub_00bd34 + 0x224
    .set .Lliteral_00bf5c, sub_00bd34 + 0x228
    .set .Lloc_00bf60, sub_00bd34 + 0x22c
    .set .Lloc_00bf64, sub_00bd34 + 0x230
    .set .Lloc_00bf68, sub_00bd34 + 0x234
    .set .Lloc_00bf6c, sub_00bd34 + 0x238
    .set .Ldata_00bf70, sub_00bd34 + 0x23c
    .set .Lloc_00bf80, sub_00bd34 + 0x24c
    .set .Lloc_00bf84, sub_00bd34 + 0x250
    .set .Lloc_00bf88, sub_00bd34 + 0x254
    .set .Lloc_00bf8c, sub_00bd34 + 0x258
    .set .Ldata_00bf90, sub_00bd34 + 0x25c
    .set .Lloc_00bfac, sub_00bd34 + 0x278
    .set .Lloc_00bfb0, sub_00bd34 + 0x27c
    .set .Lloc_00bfb4, sub_00bd34 + 0x280
    .set .Lloc_00bfb8, sub_00bd34 + 0x284
    .set .Ldata_00bfbc, sub_00bd34 + 0x288
    .set .Lloc_00bff0, sub_00bd34 + 0x2bc
#else
    ldr r0, .Lloc_00bf60
    vldr s0, .Lliteral_00bf58
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bf64
    ldr r4, .Lliteral_00bf5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bdf0
    ldr r0, .Lloc_00bf64
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00bdf0
    ldr r0, .Lloc_00bf68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bdc8
    ldr r0, .Lloc_00bf68
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00bdc8
    ldr r1, .Lloc_00bf6c
    add r0, pc, #472  @ .Ldata_00bf70
    str r4, [r1]

@ File offset 0xbd98.
.Lloc_00bd98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bf5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bd98
    ldr r0, .Lloc_00bf68
    bl import_veneer_0009e8

@ File offset 0xbdc8.
.Lloc_00bdc8:
    ldr r0, .Lloc_00bf6c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00bf80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bf64
    bl import_veneer_0009e8

@ File offset 0xbdf0.
.Lloc_00bdf0:
    ldr r0, .Lloc_00bf84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be9c
    ldr r0, .Lloc_00bf84
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be9c
    ldr r0, .Lloc_00bf88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be74
    ldr r0, .Lloc_00bf88
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be74
    ldr r1, .Lloc_00bf8c
    add r0, pc, #332  @ .Ldata_00bf90
    str r4, [r1]

@ File offset 0xbe44.
.Lloc_00be44:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bf5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be44
    ldr r0, .Lloc_00bf88
    bl import_veneer_0009e8

@ File offset 0xbe74.
.Lloc_00be74:
    ldr r0, .Lloc_00bf8c
    ldr r1, .Lloc_00bf80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00bfac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bf84
    bl import_veneer_0009e8

@ File offset 0xbe9c.
.Lloc_00be9c:
    ldr r0, .Lloc_00bfb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf50
    ldr r0, .Lloc_00bfb0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf50
    ldr r0, .Lloc_00bfb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf20
    ldr r0, .Lloc_00bfb4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf20
    ldr r1, .Lloc_00bfb8
    add r0, pc, #204  @ .Ldata_00bfbc
    str r4, [r1]

@ File offset 0xbef0.
.Lloc_00bef0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bf5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bef0
    ldr r0, .Lloc_00bfb4
    bl import_veneer_0009e8

@ File offset 0xbf20.
.Lloc_00bf20:
    ldr r0, .Lloc_00bfb8
    ldr r1, .Lloc_00bfac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00bff0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bfb0
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xbf50.
.Lloc_00bf50:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbf58.
.Lliteral_00bf58:
    .word 0x3f32b8c3

@ File offset 0xbf5c.
.Lliteral_00bf5c:
    .word 0x01000193

@ File offset 0xbf60.
.Lloc_00bf60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbf64.
.Lloc_00bf64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbf68.
.Lloc_00bf68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbf6c.
.Lloc_00bf6c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf70.
.Ldata_00bf70:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbf80.
.Lloc_00bf80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbf84.
.Lloc_00bf84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbf88.
.Lloc_00bf88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbf8c.
.Lloc_00bf8c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf90.
.Ldata_00bf90:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbfac.
.Lloc_00bfac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbfb0.
.Lloc_00bfb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbfb4.
.Lloc_00bfb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbfb8.
.Lloc_00bfb8:
    .fill 0x4, 1, 0x00

@ File offset 0xbfbc.
.Ldata_00bfbc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbff0.
.Lloc_00bff0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbff4.
.type sub_00bff4, %function
sub_00bff4:
    ldr r0, .Lloc_00c008
    vldr s0, .Lliteral_00c004
    vstr s0, [r0]
    bx lr

@ File offset 0xc004.
.Lliteral_00c004:
    .word 0x3f32b8c3

@ File offset 0xc008.
.Lloc_00c008:
    .fill 0x4, 1, 0x00

@ File offset 0xc00c.
.type sub_00c00c, %function
sub_00c00c:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00c00c, 0x2c0
    .set .Lloc_00c070, sub_00c00c + 0x64
    .set .Lloc_00c0a0, sub_00c00c + 0x94
    .set .Lloc_00c0c8, sub_00c00c + 0xbc
    .set .Lloc_00c11c, sub_00c00c + 0x110
    .set .Lloc_00c14c, sub_00c00c + 0x140
    .set .Lloc_00c174, sub_00c00c + 0x168
    .set .Lloc_00c1c8, sub_00c00c + 0x1bc
    .set .Lloc_00c1f8, sub_00c00c + 0x1ec
    .set .Lloc_00c228, sub_00c00c + 0x21c
    .set .Lliteral_00c230, sub_00c00c + 0x224
    .set .Lliteral_00c234, sub_00c00c + 0x228
    .set .Lloc_00c238, sub_00c00c + 0x22c
    .set .Lloc_00c23c, sub_00c00c + 0x230
    .set .Lloc_00c240, sub_00c00c + 0x234
    .set .Lloc_00c244, sub_00c00c + 0x238
    .set .Ldata_00c248, sub_00c00c + 0x23c
    .set .Lloc_00c258, sub_00c00c + 0x24c
    .set .Lloc_00c25c, sub_00c00c + 0x250
    .set .Lloc_00c260, sub_00c00c + 0x254
    .set .Lloc_00c264, sub_00c00c + 0x258
    .set .Ldata_00c268, sub_00c00c + 0x25c
    .set .Lloc_00c284, sub_00c00c + 0x278
    .set .Lloc_00c288, sub_00c00c + 0x27c
    .set .Lloc_00c28c, sub_00c00c + 0x280
    .set .Lloc_00c290, sub_00c00c + 0x284
    .set .Ldata_00c294, sub_00c00c + 0x288
    .set .Lloc_00c2c8, sub_00c00c + 0x2bc
#else
    ldr r0, .Lloc_00c238
    vldr s0, .Lliteral_00c230
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c23c
    ldr r4, .Lliteral_00c234
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0c8
    ldr r0, .Lloc_00c23c
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c0c8
    ldr r0, .Lloc_00c240
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0a0
    ldr r0, .Lloc_00c240
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c0a0
    ldr r1, .Lloc_00c244
    add r0, pc, #472  @ .Ldata_00c248
    str r4, [r1]

@ File offset 0xc070.
.Lloc_00c070:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c234
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c070
    ldr r0, .Lloc_00c240
    bl import_veneer_0009e8

@ File offset 0xc0a0.
.Lloc_00c0a0:
    ldr r0, .Lloc_00c244
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c258
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c23c
    bl import_veneer_0009e8

@ File offset 0xc0c8.
.Lloc_00c0c8:
    ldr r0, .Lloc_00c25c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c174
    ldr r0, .Lloc_00c25c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c174
    ldr r0, .Lloc_00c260
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c14c
    ldr r0, .Lloc_00c260
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c14c
    ldr r1, .Lloc_00c264
    add r0, pc, #332  @ .Ldata_00c268
    str r4, [r1]

@ File offset 0xc11c.
.Lloc_00c11c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c234
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c11c
    ldr r0, .Lloc_00c260
    bl import_veneer_0009e8

@ File offset 0xc14c.
.Lloc_00c14c:
    ldr r0, .Lloc_00c264
    ldr r1, .Lloc_00c258
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c284
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c25c
    bl import_veneer_0009e8

@ File offset 0xc174.
.Lloc_00c174:
    ldr r0, .Lloc_00c288
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c228
    ldr r0, .Lloc_00c288
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c228
    ldr r0, .Lloc_00c28c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c1f8
    ldr r0, .Lloc_00c28c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c1f8
    ldr r1, .Lloc_00c290
    add r0, pc, #204  @ .Ldata_00c294
    str r4, [r1]

@ File offset 0xc1c8.
.Lloc_00c1c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c234
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c1c8
    ldr r0, .Lloc_00c28c
    bl import_veneer_0009e8

@ File offset 0xc1f8.
.Lloc_00c1f8:
    ldr r0, .Lloc_00c290
    ldr r1, .Lloc_00c284
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c2c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c288
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xc228.
.Lloc_00c228:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc230.
.Lliteral_00c230:
    .word 0x3f32b8c3

@ File offset 0xc234.
.Lliteral_00c234:
    .word 0x01000193

@ File offset 0xc238.
.Lloc_00c238:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc23c.
.Lloc_00c23c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc240.
.Lloc_00c240:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc244.
.Lloc_00c244:
    .fill 0x4, 1, 0x00

@ File offset 0xc248.
.Ldata_00c248:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc258.
.Lloc_00c258:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc25c.
.Lloc_00c25c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc260.
.Lloc_00c260:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc264.
.Lloc_00c264:
    .fill 0x4, 1, 0x00

@ File offset 0xc268.
.Ldata_00c268:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc284.
.Lloc_00c284:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc288.
.Lloc_00c288:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc28c.
.Lloc_00c28c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc290.
.Lloc_00c290:
    .fill 0x4, 1, 0x00

@ File offset 0xc294.
.Ldata_00c294:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc2c8.
.Lloc_00c2c8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc2cc.
.type sub_00c2cc, %function
sub_00c2cc:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00c2cc, 0x2c0
    .set .Lloc_00c330, sub_00c2cc + 0x64
    .set .Lloc_00c360, sub_00c2cc + 0x94
    .set .Lloc_00c388, sub_00c2cc + 0xbc
    .set .Lloc_00c3dc, sub_00c2cc + 0x110
    .set .Lloc_00c40c, sub_00c2cc + 0x140
    .set .Lloc_00c434, sub_00c2cc + 0x168
    .set .Lloc_00c488, sub_00c2cc + 0x1bc
    .set .Lloc_00c4b8, sub_00c2cc + 0x1ec
    .set .Lloc_00c4e8, sub_00c2cc + 0x21c
    .set .Lliteral_00c4f0, sub_00c2cc + 0x224
    .set .Lliteral_00c4f4, sub_00c2cc + 0x228
    .set .Lloc_00c4f8, sub_00c2cc + 0x22c
    .set .Lloc_00c4fc, sub_00c2cc + 0x230
    .set .Lloc_00c500, sub_00c2cc + 0x234
    .set .Lloc_00c504, sub_00c2cc + 0x238
    .set .Ldata_00c508, sub_00c2cc + 0x23c
    .set .Lloc_00c518, sub_00c2cc + 0x24c
    .set .Lloc_00c51c, sub_00c2cc + 0x250
    .set .Lloc_00c520, sub_00c2cc + 0x254
    .set .Lloc_00c524, sub_00c2cc + 0x258
    .set .Ldata_00c528, sub_00c2cc + 0x25c
    .set .Lloc_00c544, sub_00c2cc + 0x278
    .set .Lloc_00c548, sub_00c2cc + 0x27c
    .set .Lloc_00c54c, sub_00c2cc + 0x280
    .set .Lloc_00c550, sub_00c2cc + 0x284
    .set .Ldata_00c554, sub_00c2cc + 0x288
    .set .Lloc_00c588, sub_00c2cc + 0x2bc
#else
    ldr r0, .Lloc_00c4f8
    vldr s0, .Lliteral_00c4f0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c4fc
    ldr r4, .Lliteral_00c4f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c388
    ldr r0, .Lloc_00c4fc
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c388
    ldr r0, .Lloc_00c500
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c360
    ldr r0, .Lloc_00c500
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c360
    ldr r1, .Lloc_00c504
    add r0, pc, #472  @ .Ldata_00c508
    str r4, [r1]

@ File offset 0xc330.
.Lloc_00c330:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c4f4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c330
    ldr r0, .Lloc_00c500
    bl import_veneer_0009e8

@ File offset 0xc360.
.Lloc_00c360:
    ldr r0, .Lloc_00c504
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c518
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c4fc
    bl import_veneer_0009e8

@ File offset 0xc388.
.Lloc_00c388:
    ldr r0, .Lloc_00c51c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c434
    ldr r0, .Lloc_00c51c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c434
    ldr r0, .Lloc_00c520
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c40c
    ldr r0, .Lloc_00c520
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c40c
    ldr r1, .Lloc_00c524
    add r0, pc, #332  @ .Ldata_00c528
    str r4, [r1]

@ File offset 0xc3dc.
.Lloc_00c3dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c4f4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c3dc
    ldr r0, .Lloc_00c520
    bl import_veneer_0009e8

@ File offset 0xc40c.
.Lloc_00c40c:
    ldr r0, .Lloc_00c524
    ldr r1, .Lloc_00c518
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c544
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c51c
    bl import_veneer_0009e8

@ File offset 0xc434.
.Lloc_00c434:
    ldr r0, .Lloc_00c548
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c4e8
    ldr r0, .Lloc_00c548
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c4e8
    ldr r0, .Lloc_00c54c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c4b8
    ldr r0, .Lloc_00c54c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c4b8
    ldr r1, .Lloc_00c550
    add r0, pc, #204  @ .Ldata_00c554
    str r4, [r1]

@ File offset 0xc488.
.Lloc_00c488:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c4f4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c488
    ldr r0, .Lloc_00c54c
    bl import_veneer_0009e8

@ File offset 0xc4b8.
.Lloc_00c4b8:
    ldr r0, .Lloc_00c550
    ldr r1, .Lloc_00c544
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c588
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c548
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xc4e8.
.Lloc_00c4e8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc4f0.
.Lliteral_00c4f0:
    .word 0x3f32b8c3

@ File offset 0xc4f4.
.Lliteral_00c4f4:
    .word 0x01000193

@ File offset 0xc4f8.
.Lloc_00c4f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc4fc.
.Lloc_00c4fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc500.
.Lloc_00c500:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc504.
.Lloc_00c504:
    .fill 0x4, 1, 0x00

@ File offset 0xc508.
.Ldata_00c508:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc518.
.Lloc_00c518:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc51c.
.Lloc_00c51c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc520.
.Lloc_00c520:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc524.
.Lloc_00c524:
    .fill 0x4, 1, 0x00

@ File offset 0xc528.
.Ldata_00c528:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc544.
.Lloc_00c544:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc548.
.Lloc_00c548:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc54c.
.Lloc_00c54c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc550.
.Lloc_00c550:
    .fill 0x4, 1, 0x00

@ File offset 0xc554.
.Ldata_00c554:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc588.
.Lloc_00c588:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc58c.
.type sub_00c58c, %function
sub_00c58c:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00c58c, 0x2c0
    .set .Lloc_00c5f0, sub_00c58c + 0x64
    .set .Lloc_00c620, sub_00c58c + 0x94
    .set .Lloc_00c648, sub_00c58c + 0xbc
    .set .Lloc_00c69c, sub_00c58c + 0x110
    .set .Lloc_00c6cc, sub_00c58c + 0x140
    .set .Lloc_00c6f4, sub_00c58c + 0x168
    .set .Lloc_00c748, sub_00c58c + 0x1bc
    .set .Lloc_00c778, sub_00c58c + 0x1ec
    .set .Lloc_00c7a8, sub_00c58c + 0x21c
    .set .Lliteral_00c7b0, sub_00c58c + 0x224
    .set .Lliteral_00c7b4, sub_00c58c + 0x228
    .set .Lloc_00c7b8, sub_00c58c + 0x22c
    .set .Lloc_00c7bc, sub_00c58c + 0x230
    .set .Lloc_00c7c0, sub_00c58c + 0x234
    .set .Lloc_00c7c4, sub_00c58c + 0x238
    .set .Ldata_00c7c8, sub_00c58c + 0x23c
    .set .Lloc_00c7d8, sub_00c58c + 0x24c
    .set .Lloc_00c7dc, sub_00c58c + 0x250
    .set .Lloc_00c7e0, sub_00c58c + 0x254
    .set .Lloc_00c7e4, sub_00c58c + 0x258
    .set .Ldata_00c7e8, sub_00c58c + 0x25c
    .set .Lloc_00c804, sub_00c58c + 0x278
    .set .Lloc_00c808, sub_00c58c + 0x27c
    .set .Lloc_00c80c, sub_00c58c + 0x280
    .set .Lloc_00c810, sub_00c58c + 0x284
    .set .Ldata_00c814, sub_00c58c + 0x288
    .set .Lloc_00c848, sub_00c58c + 0x2bc
#else
    ldr r0, .Lloc_00c7b8
    vldr s0, .Lliteral_00c7b0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c7bc
    ldr r4, .Lliteral_00c7b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c648
    ldr r0, .Lloc_00c7bc
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c648
    ldr r0, .Lloc_00c7c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c620
    ldr r0, .Lloc_00c7c0
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c620
    ldr r1, .Lloc_00c7c4
    add r0, pc, #472  @ .Ldata_00c7c8
    str r4, [r1]

@ File offset 0xc5f0.
.Lloc_00c5f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c7b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c5f0
    ldr r0, .Lloc_00c7c0
    bl import_veneer_0009e8

@ File offset 0xc620.
.Lloc_00c620:
    ldr r0, .Lloc_00c7c4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c7d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c7bc
    bl import_veneer_0009e8

@ File offset 0xc648.
.Lloc_00c648:
    ldr r0, .Lloc_00c7dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6f4
    ldr r0, .Lloc_00c7dc
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c6f4
    ldr r0, .Lloc_00c7e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6cc
    ldr r0, .Lloc_00c7e0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c6cc
    ldr r1, .Lloc_00c7e4
    add r0, pc, #332  @ .Ldata_00c7e8
    str r4, [r1]

@ File offset 0xc69c.
.Lloc_00c69c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c7b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c69c
    ldr r0, .Lloc_00c7e0
    bl import_veneer_0009e8

@ File offset 0xc6cc.
.Lloc_00c6cc:
    ldr r0, .Lloc_00c7e4
    ldr r1, .Lloc_00c7d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c804
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c7dc
    bl import_veneer_0009e8

@ File offset 0xc6f4.
.Lloc_00c6f4:
    ldr r0, .Lloc_00c808
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c7a8
    ldr r0, .Lloc_00c808
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c7a8
    ldr r0, .Lloc_00c80c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c778
    ldr r0, .Lloc_00c80c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c778
    ldr r1, .Lloc_00c810
    add r0, pc, #204  @ .Ldata_00c814
    str r4, [r1]

@ File offset 0xc748.
.Lloc_00c748:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c7b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c748
    ldr r0, .Lloc_00c80c
    bl import_veneer_0009e8

@ File offset 0xc778.
.Lloc_00c778:
    ldr r0, .Lloc_00c810
    ldr r1, .Lloc_00c804
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00c848
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c808
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xc7a8.
.Lloc_00c7a8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc7b0.
.Lliteral_00c7b0:
    .word 0x3f32b8c3

@ File offset 0xc7b4.
.Lliteral_00c7b4:
    .word 0x01000193

@ File offset 0xc7b8.
.Lloc_00c7b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc7bc.
.Lloc_00c7bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc7c0.
.Lloc_00c7c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc7c4.
.Lloc_00c7c4:
    .fill 0x4, 1, 0x00

@ File offset 0xc7c8.
.Ldata_00c7c8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc7d8.
.Lloc_00c7d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc7dc.
.Lloc_00c7dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc7e0.
.Lloc_00c7e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc7e4.
.Lloc_00c7e4:
    .fill 0x4, 1, 0x00

@ File offset 0xc7e8.
.Ldata_00c7e8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc804.
.Lloc_00c804:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc808.
.Lloc_00c808:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc80c.
.Lloc_00c80c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc810.
.Lloc_00c810:
    .fill 0x4, 1, 0x00

@ File offset 0xc814.
.Ldata_00c814:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc848.
.Lloc_00c848:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc84c.
.type sub_00c84c, %function
sub_00c84c:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00c84c, 0x2c0
    .set .Lloc_00c8b0, sub_00c84c + 0x64
    .set .Lloc_00c8e0, sub_00c84c + 0x94
    .set .Lloc_00c908, sub_00c84c + 0xbc
    .set .Lloc_00c95c, sub_00c84c + 0x110
    .set .Lloc_00c98c, sub_00c84c + 0x140
    .set .Lloc_00c9b4, sub_00c84c + 0x168
    .set .Lloc_00ca08, sub_00c84c + 0x1bc
    .set .Lloc_00ca38, sub_00c84c + 0x1ec
    .set .Lloc_00ca68, sub_00c84c + 0x21c
    .set .Lliteral_00ca70, sub_00c84c + 0x224
    .set .Lliteral_00ca74, sub_00c84c + 0x228
    .set .Lloc_00ca78, sub_00c84c + 0x22c
    .set .Lloc_00ca7c, sub_00c84c + 0x230
    .set .Lloc_00ca80, sub_00c84c + 0x234
    .set .Lloc_00ca84, sub_00c84c + 0x238
    .set .Ldata_00ca88, sub_00c84c + 0x23c
    .set .Lloc_00ca98, sub_00c84c + 0x24c
    .set .Lloc_00ca9c, sub_00c84c + 0x250
    .set .Lloc_00caa0, sub_00c84c + 0x254
    .set .Lloc_00caa4, sub_00c84c + 0x258
    .set .Ldata_00caa8, sub_00c84c + 0x25c
    .set .Lloc_00cac4, sub_00c84c + 0x278
    .set .Lloc_00cac8, sub_00c84c + 0x27c
    .set .Lloc_00cacc, sub_00c84c + 0x280
    .set .Lloc_00cad0, sub_00c84c + 0x284
    .set .Ldata_00cad4, sub_00c84c + 0x288
    .set .Lloc_00cb08, sub_00c84c + 0x2bc
#else
    ldr r0, .Lloc_00ca78
    vldr s0, .Lliteral_00ca70
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ca7c
    ldr r4, .Lliteral_00ca74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c908
    ldr r0, .Lloc_00ca7c
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c908
    ldr r0, .Lloc_00ca80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c8e0
    ldr r0, .Lloc_00ca80
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00c8e0
    ldr r1, .Lloc_00ca84
    add r0, pc, #472  @ .Ldata_00ca88
    str r4, [r1]

@ File offset 0xc8b0.
.Lloc_00c8b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ca74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c8b0
    ldr r0, .Lloc_00ca80
    bl import_veneer_0009e8

@ File offset 0xc8e0.
.Lloc_00c8e0:
    ldr r0, .Lloc_00ca84
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00ca98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ca7c
    bl import_veneer_0009e8

@ File offset 0xc908.
.Lloc_00c908:
    ldr r0, .Lloc_00ca9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c9b4
    ldr r0, .Lloc_00ca9c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c9b4
    ldr r0, .Lloc_00caa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c98c
    ldr r0, .Lloc_00caa0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c98c
    ldr r1, .Lloc_00caa4
    add r0, pc, #332  @ .Ldata_00caa8
    str r4, [r1]

@ File offset 0xc95c.
.Lloc_00c95c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ca74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c95c
    ldr r0, .Lloc_00caa0
    bl import_veneer_0009e8

@ File offset 0xc98c.
.Lloc_00c98c:
    ldr r0, .Lloc_00caa4
    ldr r1, .Lloc_00ca98
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00cac4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ca9c
    bl import_veneer_0009e8

@ File offset 0xc9b4.
.Lloc_00c9b4:
    ldr r0, .Lloc_00cac8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ca68
    ldr r0, .Lloc_00cac8
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ca68
    ldr r0, .Lloc_00cacc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ca38
    ldr r0, .Lloc_00cacc
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ca38
    ldr r1, .Lloc_00cad0
    add r0, pc, #204  @ .Ldata_00cad4
    str r4, [r1]

@ File offset 0xca08.
.Lloc_00ca08:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ca74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ca08
    ldr r0, .Lloc_00cacc
    bl import_veneer_0009e8

@ File offset 0xca38.
.Lloc_00ca38:
    ldr r0, .Lloc_00cad0
    ldr r1, .Lloc_00cac4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00cb08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cac8
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xca68.
.Lloc_00ca68:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xca70.
.Lliteral_00ca70:
    .word 0x3f32b8c3

@ File offset 0xca74.
.Lliteral_00ca74:
    .word 0x01000193

@ File offset 0xca78.
.Lloc_00ca78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xca7c.
.Lloc_00ca7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xca80.
.Lloc_00ca80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xca84.
.Lloc_00ca84:
    .fill 0x4, 1, 0x00

@ File offset 0xca88.
.Ldata_00ca88:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xca98.
.Lloc_00ca98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xca9c.
.Lloc_00ca9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcaa0.
.Lloc_00caa0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcaa4.
.Lloc_00caa4:
    .fill 0x4, 1, 0x00

@ File offset 0xcaa8.
.Ldata_00caa8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcac4.
.Lloc_00cac4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcac8.
.Lloc_00cac8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcacc.
.Lloc_00cacc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcad0.
.Lloc_00cad0:
    .fill 0x4, 1, 0x00

@ File offset 0xcad4.
.Ldata_00cad4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcb08.
.Lloc_00cb08:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcb0c.
.type sub_00cb0c, %function
sub_00cb0c:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00cb0c, 0x2c0
    .set .Lloc_00cb70, sub_00cb0c + 0x64
    .set .Lloc_00cba0, sub_00cb0c + 0x94
    .set .Lloc_00cbc8, sub_00cb0c + 0xbc
    .set .Lloc_00cc1c, sub_00cb0c + 0x110
    .set .Lloc_00cc4c, sub_00cb0c + 0x140
    .set .Lloc_00cc74, sub_00cb0c + 0x168
    .set .Lloc_00ccc8, sub_00cb0c + 0x1bc
    .set .Lloc_00ccf8, sub_00cb0c + 0x1ec
    .set .Lloc_00cd28, sub_00cb0c + 0x21c
    .set .Lliteral_00cd30, sub_00cb0c + 0x224
    .set .Lliteral_00cd34, sub_00cb0c + 0x228
    .set .Lloc_00cd38, sub_00cb0c + 0x22c
    .set .Lloc_00cd3c, sub_00cb0c + 0x230
    .set .Lloc_00cd40, sub_00cb0c + 0x234
    .set .Lloc_00cd44, sub_00cb0c + 0x238
    .set .Ldata_00cd48, sub_00cb0c + 0x23c
    .set .Lloc_00cd58, sub_00cb0c + 0x24c
    .set .Lloc_00cd5c, sub_00cb0c + 0x250
    .set .Lloc_00cd60, sub_00cb0c + 0x254
    .set .Lloc_00cd64, sub_00cb0c + 0x258
    .set .Ldata_00cd68, sub_00cb0c + 0x25c
    .set .Lloc_00cd84, sub_00cb0c + 0x278
    .set .Lloc_00cd88, sub_00cb0c + 0x27c
    .set .Lloc_00cd8c, sub_00cb0c + 0x280
    .set .Lloc_00cd90, sub_00cb0c + 0x284
    .set .Ldata_00cd94, sub_00cb0c + 0x288
    .set .Lloc_00cdc8, sub_00cb0c + 0x2bc
#else
    ldr r0, .Lloc_00cd38
    vldr s0, .Lliteral_00cd30
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cd3c
    ldr r4, .Lliteral_00cd34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cbc8
    ldr r0, .Lloc_00cd3c
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00cbc8
    ldr r0, .Lloc_00cd40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cba0
    ldr r0, .Lloc_00cd40
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00cba0
    ldr r1, .Lloc_00cd44
    add r0, pc, #472  @ .Ldata_00cd48
    str r4, [r1]

@ File offset 0xcb70.
.Lloc_00cb70:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cd34
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cb70
    ldr r0, .Lloc_00cd40
    bl import_veneer_0009e8

@ File offset 0xcba0.
.Lloc_00cba0:
    ldr r0, .Lloc_00cd44
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00cd58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cd3c
    bl import_veneer_0009e8

@ File offset 0xcbc8.
.Lloc_00cbc8:
    ldr r0, .Lloc_00cd5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc74
    ldr r0, .Lloc_00cd5c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc74
    ldr r0, .Lloc_00cd60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc4c
    ldr r0, .Lloc_00cd60
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc4c
    ldr r1, .Lloc_00cd64
    add r0, pc, #332  @ .Ldata_00cd68
    str r4, [r1]

@ File offset 0xcc1c.
.Lloc_00cc1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cd34
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cc1c
    ldr r0, .Lloc_00cd60
    bl import_veneer_0009e8

@ File offset 0xcc4c.
.Lloc_00cc4c:
    ldr r0, .Lloc_00cd64
    ldr r1, .Lloc_00cd58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00cd84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cd5c
    bl import_veneer_0009e8

@ File offset 0xcc74.
.Lloc_00cc74:
    ldr r0, .Lloc_00cd88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cd28
    ldr r0, .Lloc_00cd88
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cd28
    ldr r0, .Lloc_00cd8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ccf8
    ldr r0, .Lloc_00cd8c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ccf8
    ldr r1, .Lloc_00cd90
    add r0, pc, #204  @ .Ldata_00cd94
    str r4, [r1]

@ File offset 0xccc8.
.Lloc_00ccc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cd34
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ccc8
    ldr r0, .Lloc_00cd8c
    bl import_veneer_0009e8

@ File offset 0xccf8.
.Lloc_00ccf8:
    ldr r0, .Lloc_00cd90
    ldr r1, .Lloc_00cd84
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00cdc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cd88
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xcd28.
.Lloc_00cd28:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcd30.
.Lliteral_00cd30:
    .word 0x3f32b8c3

@ File offset 0xcd34.
.Lliteral_00cd34:
    .word 0x01000193

@ File offset 0xcd38.
.Lloc_00cd38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcd3c.
.Lloc_00cd3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcd40.
.Lloc_00cd40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcd44.
.Lloc_00cd44:
    .fill 0x4, 1, 0x00

@ File offset 0xcd48.
.Ldata_00cd48:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcd58.
.Lloc_00cd58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcd5c.
.Lloc_00cd5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcd60.
.Lloc_00cd60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcd64.
.Lloc_00cd64:
    .fill 0x4, 1, 0x00

@ File offset 0xcd68.
.Ldata_00cd68:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcd84.
.Lloc_00cd84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcd88.
.Lloc_00cd88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcd8c.
.Lloc_00cd8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcd90.
.Lloc_00cd90:
    .fill 0x4, 1, 0x00

@ File offset 0xcd94.
.Ldata_00cd94:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcdc8.
.Lloc_00cdc8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcdcc.
.type sub_00cdcc, %function
sub_00cdcc:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00cdcc, 0x2c0
    .set .Lloc_00ce30, sub_00cdcc + 0x64
    .set .Lloc_00ce60, sub_00cdcc + 0x94
    .set .Lloc_00ce88, sub_00cdcc + 0xbc
    .set .Lloc_00cedc, sub_00cdcc + 0x110
    .set .Lloc_00cf0c, sub_00cdcc + 0x140
    .set .Lloc_00cf34, sub_00cdcc + 0x168
    .set .Lloc_00cf88, sub_00cdcc + 0x1bc
    .set .Lloc_00cfb8, sub_00cdcc + 0x1ec
    .set .Lloc_00cfe8, sub_00cdcc + 0x21c
    .set .Lliteral_00cff0, sub_00cdcc + 0x224
    .set .Lliteral_00cff4, sub_00cdcc + 0x228
    .set .Lloc_00cff8, sub_00cdcc + 0x22c
    .set .Lloc_00cffc, sub_00cdcc + 0x230
    .set .Lloc_00d000, sub_00cdcc + 0x234
    .set .Lloc_00d004, sub_00cdcc + 0x238
    .set .Ldata_00d008, sub_00cdcc + 0x23c
    .set .Lloc_00d018, sub_00cdcc + 0x24c
    .set .Lloc_00d01c, sub_00cdcc + 0x250
    .set .Lloc_00d020, sub_00cdcc + 0x254
    .set .Lloc_00d024, sub_00cdcc + 0x258
    .set .Ldata_00d028, sub_00cdcc + 0x25c
    .set .Lloc_00d044, sub_00cdcc + 0x278
    .set .Lloc_00d048, sub_00cdcc + 0x27c
    .set .Lloc_00d04c, sub_00cdcc + 0x280
    .set .Lloc_00d050, sub_00cdcc + 0x284
    .set .Ldata_00d054, sub_00cdcc + 0x288
    .set .Lloc_00d088, sub_00cdcc + 0x2bc
#else
    ldr r0, .Lloc_00cff8
    vldr s0, .Lliteral_00cff0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cffc
    ldr r4, .Lliteral_00cff4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce88
    ldr r0, .Lloc_00cffc
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00ce88
    ldr r0, .Lloc_00d000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce60
    ldr r0, .Lloc_00d000
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00ce60
    ldr r1, .Lloc_00d004
    add r0, pc, #472  @ .Ldata_00d008
    str r4, [r1]

@ File offset 0xce30.
.Lloc_00ce30:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cff4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ce30
    ldr r0, .Lloc_00d000
    bl import_veneer_0009e8

@ File offset 0xce60.
.Lloc_00ce60:
    ldr r0, .Lloc_00d004
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d018
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cffc
    bl import_veneer_0009e8

@ File offset 0xce88.
.Lloc_00ce88:
    ldr r0, .Lloc_00d01c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cf34
    ldr r0, .Lloc_00d01c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf34
    ldr r0, .Lloc_00d020
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cf0c
    ldr r0, .Lloc_00d020
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf0c
    ldr r1, .Lloc_00d024
    add r0, pc, #332  @ .Ldata_00d028
    str r4, [r1]

@ File offset 0xcedc.
.Lloc_00cedc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cff4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cedc
    ldr r0, .Lloc_00d020
    bl import_veneer_0009e8

@ File offset 0xcf0c.
.Lloc_00cf0c:
    ldr r0, .Lloc_00d024
    ldr r1, .Lloc_00d018
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d044
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d01c
    bl import_veneer_0009e8

@ File offset 0xcf34.
.Lloc_00cf34:
    ldr r0, .Lloc_00d048
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cfe8
    ldr r0, .Lloc_00d048
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cfe8
    ldr r0, .Lloc_00d04c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cfb8
    ldr r0, .Lloc_00d04c
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cfb8
    ldr r1, .Lloc_00d050
    add r0, pc, #204  @ .Ldata_00d054
    str r4, [r1]

@ File offset 0xcf88.
.Lloc_00cf88:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cff4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cf88
    ldr r0, .Lloc_00d04c
    bl import_veneer_0009e8

@ File offset 0xcfb8.
.Lloc_00cfb8:
    ldr r0, .Lloc_00d050
    ldr r1, .Lloc_00d044
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d088
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d048
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xcfe8.
.Lloc_00cfe8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcff0.
.Lliteral_00cff0:
    .word 0x3f32b8c3

@ File offset 0xcff4.
.Lliteral_00cff4:
    .word 0x01000193

@ File offset 0xcff8.
.Lloc_00cff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcffc.
.Lloc_00cffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd000.
.Lloc_00d000:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd004.
.Lloc_00d004:
    .fill 0x4, 1, 0x00

@ File offset 0xd008.
.Ldata_00d008:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd018.
.Lloc_00d018:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd01c.
.Lloc_00d01c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd020.
.Lloc_00d020:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd024.
.Lloc_00d024:
    .fill 0x4, 1, 0x00

@ File offset 0xd028.
.Ldata_00d028:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd044.
.Lloc_00d044:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd048.
.Lloc_00d048:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd04c.
.Lloc_00d04c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd050.
.Lloc_00d050:
    .fill 0x4, 1, 0x00

@ File offset 0xd054.
.Ldata_00d054:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd088.
.Lloc_00d088:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd08c.
.type sub_00d08c, %function
sub_00d08c:
    ldr r0, .Lloc_00d0a0
    vldr s0, .Lliteral_00d09c
    vstr s0, [r0]
    bx lr

@ File offset 0xd09c.
.Lliteral_00d09c:
    .word 0x3f32b8c3

@ File offset 0xd0a0.
.Lloc_00d0a0:
    .fill 0x4, 1, 0x00

@ File offset 0xd0a4.
.type sub_00d0a4, %function
sub_00d0a4:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00d0a4, 0x2c0
    .set .Lloc_00d108, sub_00d0a4 + 0x64
    .set .Lloc_00d138, sub_00d0a4 + 0x94
    .set .Lloc_00d160, sub_00d0a4 + 0xbc
    .set .Lloc_00d1b4, sub_00d0a4 + 0x110
    .set .Lloc_00d1e4, sub_00d0a4 + 0x140
    .set .Lloc_00d20c, sub_00d0a4 + 0x168
    .set .Lloc_00d260, sub_00d0a4 + 0x1bc
    .set .Lloc_00d290, sub_00d0a4 + 0x1ec
    .set .Lloc_00d2c0, sub_00d0a4 + 0x21c
    .set .Lliteral_00d2c8, sub_00d0a4 + 0x224
    .set .Lliteral_00d2cc, sub_00d0a4 + 0x228
    .set .Lloc_00d2d0, sub_00d0a4 + 0x22c
    .set .Lloc_00d2d4, sub_00d0a4 + 0x230
    .set .Lloc_00d2d8, sub_00d0a4 + 0x234
    .set .Lloc_00d2dc, sub_00d0a4 + 0x238
    .set .Ldata_00d2e0, sub_00d0a4 + 0x23c
    .set .Lloc_00d2f0, sub_00d0a4 + 0x24c
    .set .Lloc_00d2f4, sub_00d0a4 + 0x250
    .set .Lloc_00d2f8, sub_00d0a4 + 0x254
    .set .Lloc_00d2fc, sub_00d0a4 + 0x258
    .set .Ldata_00d300, sub_00d0a4 + 0x25c
    .set .Lloc_00d31c, sub_00d0a4 + 0x278
    .set .Lloc_00d320, sub_00d0a4 + 0x27c
    .set .Lloc_00d324, sub_00d0a4 + 0x280
    .set .Lloc_00d328, sub_00d0a4 + 0x284
    .set .Ldata_00d32c, sub_00d0a4 + 0x288
    .set .Lloc_00d360, sub_00d0a4 + 0x2bc
#else
    ldr r0, .Lloc_00d2d0
    vldr s0, .Lliteral_00d2c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d2d4
    ldr r4, .Lliteral_00d2cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d160
    ldr r0, .Lloc_00d2d4
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d160
    ldr r0, .Lloc_00d2d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d138
    ldr r0, .Lloc_00d2d8
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d138
    ldr r1, .Lloc_00d2dc
    add r0, pc, #472  @ .Ldata_00d2e0
    str r4, [r1]

@ File offset 0xd108.
.Lloc_00d108:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d2cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d108
    ldr r0, .Lloc_00d2d8
    bl import_veneer_0009e8

@ File offset 0xd138.
.Lloc_00d138:
    ldr r0, .Lloc_00d2dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d2f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d2d4
    bl import_veneer_0009e8

@ File offset 0xd160.
.Lloc_00d160:
    ldr r0, .Lloc_00d2f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d20c
    ldr r0, .Lloc_00d2f4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d20c
    ldr r0, .Lloc_00d2f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d1e4
    ldr r0, .Lloc_00d2f8
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d1e4
    ldr r1, .Lloc_00d2fc
    add r0, pc, #332  @ .Ldata_00d300
    str r4, [r1]

@ File offset 0xd1b4.
.Lloc_00d1b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d2cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d1b4
    ldr r0, .Lloc_00d2f8
    bl import_veneer_0009e8

@ File offset 0xd1e4.
.Lloc_00d1e4:
    ldr r0, .Lloc_00d2fc
    ldr r1, .Lloc_00d2f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d31c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d2f4
    bl import_veneer_0009e8

@ File offset 0xd20c.
.Lloc_00d20c:
    ldr r0, .Lloc_00d320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d2c0
    ldr r0, .Lloc_00d320
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d2c0
    ldr r0, .Lloc_00d324
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d290
    ldr r0, .Lloc_00d324
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d290
    ldr r1, .Lloc_00d328
    add r0, pc, #204  @ .Ldata_00d32c
    str r4, [r1]

@ File offset 0xd260.
.Lloc_00d260:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d2cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d260
    ldr r0, .Lloc_00d324
    bl import_veneer_0009e8

@ File offset 0xd290.
.Lloc_00d290:
    ldr r0, .Lloc_00d328
    ldr r1, .Lloc_00d31c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d360
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d320
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xd2c0.
.Lloc_00d2c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd2c8.
.Lliteral_00d2c8:
    .word 0x3f32b8c3

@ File offset 0xd2cc.
.Lliteral_00d2cc:
    .word 0x01000193

@ File offset 0xd2d0.
.Lloc_00d2d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd2d4.
.Lloc_00d2d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd2d8.
.Lloc_00d2d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd2dc.
.Lloc_00d2dc:
    .fill 0x4, 1, 0x00

@ File offset 0xd2e0.
.Ldata_00d2e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd2f0.
.Lloc_00d2f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd2f4.
.Lloc_00d2f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd2f8.
.Lloc_00d2f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd2fc.
.Lloc_00d2fc:
    .fill 0x4, 1, 0x00

@ File offset 0xd300.
.Ldata_00d300:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd31c.
.Lloc_00d31c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd320.
.Lloc_00d320:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd324.
.Lloc_00d324:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd328.
.Lloc_00d328:
    .fill 0x4, 1, 0x00

@ File offset 0xd32c.
.Ldata_00d32c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd360.
.Lloc_00d360:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd364.
.type sub_00d364, %function
sub_00d364:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00d364, 0x2c0
    .set .Lloc_00d3c8, sub_00d364 + 0x64
    .set .Lloc_00d3f8, sub_00d364 + 0x94
    .set .Lloc_00d420, sub_00d364 + 0xbc
    .set .Lloc_00d474, sub_00d364 + 0x110
    .set .Lloc_00d4a4, sub_00d364 + 0x140
    .set .Lloc_00d4cc, sub_00d364 + 0x168
    .set .Lloc_00d520, sub_00d364 + 0x1bc
    .set .Lloc_00d550, sub_00d364 + 0x1ec
    .set .Lloc_00d580, sub_00d364 + 0x21c
    .set .Lliteral_00d588, sub_00d364 + 0x224
    .set .Lliteral_00d58c, sub_00d364 + 0x228
    .set .Lloc_00d590, sub_00d364 + 0x22c
    .set .Lloc_00d594, sub_00d364 + 0x230
    .set .Lloc_00d598, sub_00d364 + 0x234
    .set .Lloc_00d59c, sub_00d364 + 0x238
    .set .Ldata_00d5a0, sub_00d364 + 0x23c
    .set .Lloc_00d5b0, sub_00d364 + 0x24c
    .set .Lloc_00d5b4, sub_00d364 + 0x250
    .set .Lloc_00d5b8, sub_00d364 + 0x254
    .set .Lloc_00d5bc, sub_00d364 + 0x258
    .set .Ldata_00d5c0, sub_00d364 + 0x25c
    .set .Lloc_00d5dc, sub_00d364 + 0x278
    .set .Lloc_00d5e0, sub_00d364 + 0x27c
    .set .Lloc_00d5e4, sub_00d364 + 0x280
    .set .Lloc_00d5e8, sub_00d364 + 0x284
    .set .Ldata_00d5ec, sub_00d364 + 0x288
    .set .Lloc_00d620, sub_00d364 + 0x2bc
#else
    ldr r0, .Lloc_00d590
    vldr s0, .Lliteral_00d588
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d594
    ldr r4, .Lliteral_00d58c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d420
    ldr r0, .Lloc_00d594
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d420
    ldr r0, .Lloc_00d598
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d3f8
    ldr r0, .Lloc_00d598
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d3f8
    ldr r1, .Lloc_00d59c
    add r0, pc, #472  @ .Ldata_00d5a0
    str r4, [r1]

@ File offset 0xd3c8.
.Lloc_00d3c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d58c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d3c8
    ldr r0, .Lloc_00d598
    bl import_veneer_0009e8

@ File offset 0xd3f8.
.Lloc_00d3f8:
    ldr r0, .Lloc_00d59c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d5b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d594
    bl import_veneer_0009e8

@ File offset 0xd420.
.Lloc_00d420:
    ldr r0, .Lloc_00d5b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d4cc
    ldr r0, .Lloc_00d5b4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d4cc
    ldr r0, .Lloc_00d5b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d4a4
    ldr r0, .Lloc_00d5b8
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d4a4
    ldr r1, .Lloc_00d5bc
    add r0, pc, #332  @ .Ldata_00d5c0
    str r4, [r1]

@ File offset 0xd474.
.Lloc_00d474:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d58c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d474
    ldr r0, .Lloc_00d5b8
    bl import_veneer_0009e8

@ File offset 0xd4a4.
.Lloc_00d4a4:
    ldr r0, .Lloc_00d5bc
    ldr r1, .Lloc_00d5b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d5dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d5b4
    bl import_veneer_0009e8

@ File offset 0xd4cc.
.Lloc_00d4cc:
    ldr r0, .Lloc_00d5e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d580
    ldr r0, .Lloc_00d5e0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d580
    ldr r0, .Lloc_00d5e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d550
    ldr r0, .Lloc_00d5e4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d550
    ldr r1, .Lloc_00d5e8
    add r0, pc, #204  @ .Ldata_00d5ec
    str r4, [r1]

@ File offset 0xd520.
.Lloc_00d520:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d58c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d520
    ldr r0, .Lloc_00d5e4
    bl import_veneer_0009e8

@ File offset 0xd550.
.Lloc_00d550:
    ldr r0, .Lloc_00d5e8
    ldr r1, .Lloc_00d5dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d620
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d5e0
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xd580.
.Lloc_00d580:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd588.
.Lliteral_00d588:
    .word 0x3f32b8c3

@ File offset 0xd58c.
.Lliteral_00d58c:
    .word 0x01000193

@ File offset 0xd590.
.Lloc_00d590:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd594.
.Lloc_00d594:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd598.
.Lloc_00d598:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd59c.
.Lloc_00d59c:
    .fill 0x4, 1, 0x00

@ File offset 0xd5a0.
.Ldata_00d5a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd5b0.
.Lloc_00d5b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd5b4.
.Lloc_00d5b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd5b8.
.Lloc_00d5b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd5bc.
.Lloc_00d5bc:
    .fill 0x4, 1, 0x00

@ File offset 0xd5c0.
.Ldata_00d5c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd5dc.
.Lloc_00d5dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd5e0.
.Lloc_00d5e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd5e4.
.Lloc_00d5e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd5e8.
.Lloc_00d5e8:
    .fill 0x4, 1, 0x00

@ File offset 0xd5ec.
.Ldata_00d5ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd620.
.Lloc_00d620:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd624.
.type sub_00d624, %function
sub_00d624:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00d624, 0x2c0
    .set .Lloc_00d688, sub_00d624 + 0x64
    .set .Lloc_00d6b8, sub_00d624 + 0x94
    .set .Lloc_00d6e0, sub_00d624 + 0xbc
    .set .Lloc_00d734, sub_00d624 + 0x110
    .set .Lloc_00d764, sub_00d624 + 0x140
    .set .Lloc_00d78c, sub_00d624 + 0x168
    .set .Lloc_00d7e0, sub_00d624 + 0x1bc
    .set .Lloc_00d810, sub_00d624 + 0x1ec
    .set .Lloc_00d840, sub_00d624 + 0x21c
    .set .Lliteral_00d848, sub_00d624 + 0x224
    .set .Lliteral_00d84c, sub_00d624 + 0x228
    .set .Lloc_00d850, sub_00d624 + 0x22c
    .set .Lloc_00d854, sub_00d624 + 0x230
    .set .Lloc_00d858, sub_00d624 + 0x234
    .set .Lloc_00d85c, sub_00d624 + 0x238
    .set .Ldata_00d860, sub_00d624 + 0x23c
    .set .Lloc_00d870, sub_00d624 + 0x24c
    .set .Lloc_00d874, sub_00d624 + 0x250
    .set .Lloc_00d878, sub_00d624 + 0x254
    .set .Lloc_00d87c, sub_00d624 + 0x258
    .set .Ldata_00d880, sub_00d624 + 0x25c
    .set .Lloc_00d89c, sub_00d624 + 0x278
    .set .Lloc_00d8a0, sub_00d624 + 0x27c
    .set .Lloc_00d8a4, sub_00d624 + 0x280
    .set .Lloc_00d8a8, sub_00d624 + 0x284
    .set .Ldata_00d8ac, sub_00d624 + 0x288
    .set .Lloc_00d8e0, sub_00d624 + 0x2bc
#else
    ldr r0, .Lloc_00d850
    vldr s0, .Lliteral_00d848
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d854
    ldr r4, .Lliteral_00d84c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d6e0
    ldr r0, .Lloc_00d854
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d6e0
    ldr r0, .Lloc_00d858
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d6b8
    ldr r0, .Lloc_00d858
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d6b8
    ldr r1, .Lloc_00d85c
    add r0, pc, #472  @ .Ldata_00d860
    str r4, [r1]

@ File offset 0xd688.
.Lloc_00d688:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d84c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d688
    ldr r0, .Lloc_00d858
    bl import_veneer_0009e8

@ File offset 0xd6b8.
.Lloc_00d6b8:
    ldr r0, .Lloc_00d85c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d870
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d854
    bl import_veneer_0009e8

@ File offset 0xd6e0.
.Lloc_00d6e0:
    ldr r0, .Lloc_00d874
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d78c
    ldr r0, .Lloc_00d874
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d78c
    ldr r0, .Lloc_00d878
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d764
    ldr r0, .Lloc_00d878
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d764
    ldr r1, .Lloc_00d87c
    add r0, pc, #332  @ .Ldata_00d880
    str r4, [r1]

@ File offset 0xd734.
.Lloc_00d734:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d84c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d734
    ldr r0, .Lloc_00d878
    bl import_veneer_0009e8

@ File offset 0xd764.
.Lloc_00d764:
    ldr r0, .Lloc_00d87c
    ldr r1, .Lloc_00d870
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d89c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d874
    bl import_veneer_0009e8

@ File offset 0xd78c.
.Lloc_00d78c:
    ldr r0, .Lloc_00d8a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d840
    ldr r0, .Lloc_00d8a0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d840
    ldr r0, .Lloc_00d8a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d810
    ldr r0, .Lloc_00d8a4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d810
    ldr r1, .Lloc_00d8a8
    add r0, pc, #204  @ .Ldata_00d8ac
    str r4, [r1]

@ File offset 0xd7e0.
.Lloc_00d7e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d84c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d7e0
    ldr r0, .Lloc_00d8a4
    bl import_veneer_0009e8

@ File offset 0xd810.
.Lloc_00d810:
    ldr r0, .Lloc_00d8a8
    ldr r1, .Lloc_00d89c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00d8e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d8a0
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xd840.
.Lloc_00d840:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd848.
.Lliteral_00d848:
    .word 0x3f32b8c3

@ File offset 0xd84c.
.Lliteral_00d84c:
    .word 0x01000193

@ File offset 0xd850.
.Lloc_00d850:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd854.
.Lloc_00d854:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd858.
.Lloc_00d858:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd85c.
.Lloc_00d85c:
    .fill 0x4, 1, 0x00

@ File offset 0xd860.
.Ldata_00d860:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd870.
.Lloc_00d870:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd874.
.Lloc_00d874:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd878.
.Lloc_00d878:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd87c.
.Lloc_00d87c:
    .fill 0x4, 1, 0x00

@ File offset 0xd880.
.Ldata_00d880:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd89c.
.Lloc_00d89c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd8a0.
.Lloc_00d8a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd8a4.
.Lloc_00d8a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd8a8.
.Lloc_00d8a8:
    .fill 0x4, 1, 0x00

@ File offset 0xd8ac.
.Ldata_00d8ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd8e0.
.Lloc_00d8e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd8e4.
.type sub_00d8e4, %function
sub_00d8e4:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00d8e4, 0x2c0
    .set .Lloc_00d948, sub_00d8e4 + 0x64
    .set .Lloc_00d978, sub_00d8e4 + 0x94
    .set .Lloc_00d9a0, sub_00d8e4 + 0xbc
    .set .Lloc_00d9f4, sub_00d8e4 + 0x110
    .set .Lloc_00da24, sub_00d8e4 + 0x140
    .set .Lloc_00da4c, sub_00d8e4 + 0x168
    .set .Lloc_00daa0, sub_00d8e4 + 0x1bc
    .set .Lloc_00dad0, sub_00d8e4 + 0x1ec
    .set .Lloc_00db00, sub_00d8e4 + 0x21c
    .set .Lliteral_00db08, sub_00d8e4 + 0x224
    .set .Lliteral_00db0c, sub_00d8e4 + 0x228
    .set .Lloc_00db10, sub_00d8e4 + 0x22c
    .set .Lloc_00db14, sub_00d8e4 + 0x230
    .set .Lloc_00db18, sub_00d8e4 + 0x234
    .set .Lloc_00db1c, sub_00d8e4 + 0x238
    .set .Ldata_00db20, sub_00d8e4 + 0x23c
    .set .Lloc_00db30, sub_00d8e4 + 0x24c
    .set .Lloc_00db34, sub_00d8e4 + 0x250
    .set .Lloc_00db38, sub_00d8e4 + 0x254
    .set .Lloc_00db3c, sub_00d8e4 + 0x258
    .set .Ldata_00db40, sub_00d8e4 + 0x25c
    .set .Lloc_00db5c, sub_00d8e4 + 0x278
    .set .Lloc_00db60, sub_00d8e4 + 0x27c
    .set .Lloc_00db64, sub_00d8e4 + 0x280
    .set .Lloc_00db68, sub_00d8e4 + 0x284
    .set .Ldata_00db6c, sub_00d8e4 + 0x288
    .set .Lloc_00dba0, sub_00d8e4 + 0x2bc
#else
    ldr r0, .Lloc_00db10
    vldr s0, .Lliteral_00db08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00db14
    ldr r4, .Lliteral_00db0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d9a0
    ldr r0, .Lloc_00db14
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d9a0
    ldr r0, .Lloc_00db18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d978
    ldr r0, .Lloc_00db18
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00d978
    ldr r1, .Lloc_00db1c
    add r0, pc, #472  @ .Ldata_00db20
    str r4, [r1]

@ File offset 0xd948.
.Lloc_00d948:
    ldr r2, [r1]
    ldr r3, .Lliteral_00db0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d948
    ldr r0, .Lloc_00db18
    bl import_veneer_0009e8

@ File offset 0xd978.
.Lloc_00d978:
    ldr r0, .Lloc_00db1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00db30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00db14
    bl import_veneer_0009e8

@ File offset 0xd9a0.
.Lloc_00d9a0:
    ldr r0, .Lloc_00db34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00da4c
    ldr r0, .Lloc_00db34
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00da4c
    ldr r0, .Lloc_00db38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00da24
    ldr r0, .Lloc_00db38
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00da24
    ldr r1, .Lloc_00db3c
    add r0, pc, #332  @ .Ldata_00db40
    str r4, [r1]

@ File offset 0xd9f4.
.Lloc_00d9f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00db0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d9f4
    ldr r0, .Lloc_00db38
    bl import_veneer_0009e8

@ File offset 0xda24.
.Lloc_00da24:
    ldr r0, .Lloc_00db3c
    ldr r1, .Lloc_00db30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00db5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00db34
    bl import_veneer_0009e8

@ File offset 0xda4c.
.Lloc_00da4c:
    ldr r0, .Lloc_00db60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00db00
    ldr r0, .Lloc_00db60
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00db00
    ldr r0, .Lloc_00db64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dad0
    ldr r0, .Lloc_00db64
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dad0
    ldr r1, .Lloc_00db68
    add r0, pc, #204  @ .Ldata_00db6c
    str r4, [r1]

@ File offset 0xdaa0.
.Lloc_00daa0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00db0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00daa0
    ldr r0, .Lloc_00db64
    bl import_veneer_0009e8

@ File offset 0xdad0.
.Lloc_00dad0:
    ldr r0, .Lloc_00db68
    ldr r1, .Lloc_00db5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00dba0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00db60
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xdb00.
.Lloc_00db00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xdb08.
.Lliteral_00db08:
    .word 0x3f32b8c3

@ File offset 0xdb0c.
.Lliteral_00db0c:
    .word 0x01000193

@ File offset 0xdb10.
.Lloc_00db10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xdb14.
.Lloc_00db14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xdb18.
.Lloc_00db18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xdb1c.
.Lloc_00db1c:
    .fill 0x4, 1, 0x00

@ File offset 0xdb20.
.Ldata_00db20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xdb30.
.Lloc_00db30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xdb34.
.Lloc_00db34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xdb38.
.Lloc_00db38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xdb3c.
.Lloc_00db3c:
    .fill 0x4, 1, 0x00

@ File offset 0xdb40.
.Ldata_00db40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xdb5c.
.Lloc_00db5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xdb60.
.Lloc_00db60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xdb64.
.Lloc_00db64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xdb68.
.Lloc_00db68:
    .fill 0x4, 1, 0x00

@ File offset 0xdb6c.
.Ldata_00db6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xdba0.
.Lloc_00dba0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xdba4.
.type sub_00dba4, %function
sub_00dba4:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00dba4, 0x2c0
    .set .Lloc_00dc08, sub_00dba4 + 0x64
    .set .Lloc_00dc38, sub_00dba4 + 0x94
    .set .Lloc_00dc60, sub_00dba4 + 0xbc
    .set .Lloc_00dcb4, sub_00dba4 + 0x110
    .set .Lloc_00dce4, sub_00dba4 + 0x140
    .set .Lloc_00dd0c, sub_00dba4 + 0x168
    .set .Lloc_00dd60, sub_00dba4 + 0x1bc
    .set .Lloc_00dd90, sub_00dba4 + 0x1ec
    .set .Lloc_00ddc0, sub_00dba4 + 0x21c
    .set .Lliteral_00ddc8, sub_00dba4 + 0x224
    .set .Lliteral_00ddcc, sub_00dba4 + 0x228
    .set .Lloc_00ddd0, sub_00dba4 + 0x22c
    .set .Lloc_00ddd4, sub_00dba4 + 0x230
    .set .Lloc_00ddd8, sub_00dba4 + 0x234
    .set .Lloc_00dddc, sub_00dba4 + 0x238
    .set .Ldata_00dde0, sub_00dba4 + 0x23c
    .set .Lloc_00ddf0, sub_00dba4 + 0x24c
    .set .Lloc_00ddf4, sub_00dba4 + 0x250
    .set .Lloc_00ddf8, sub_00dba4 + 0x254
    .set .Lloc_00ddfc, sub_00dba4 + 0x258
    .set .Ldata_00de00, sub_00dba4 + 0x25c
    .set .Lloc_00de1c, sub_00dba4 + 0x278
    .set .Lloc_00de20, sub_00dba4 + 0x27c
    .set .Lloc_00de24, sub_00dba4 + 0x280
    .set .Lloc_00de28, sub_00dba4 + 0x284
    .set .Ldata_00de2c, sub_00dba4 + 0x288
    .set .Lloc_00de60, sub_00dba4 + 0x2bc
#else
    ldr r0, .Lloc_00ddd0
    vldr s0, .Lliteral_00ddc8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ddd4
    ldr r4, .Lliteral_00ddcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dc60
    ldr r0, .Lloc_00ddd4
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00dc60
    ldr r0, .Lloc_00ddd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dc38
    ldr r0, .Lloc_00ddd8
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00dc38
    ldr r1, .Lloc_00dddc
    add r0, pc, #472  @ .Ldata_00dde0
    str r4, [r1]

@ File offset 0xdc08.
.Lloc_00dc08:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ddcc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dc08
    ldr r0, .Lloc_00ddd8
    bl import_veneer_0009e8

@ File offset 0xdc38.
.Lloc_00dc38:
    ldr r0, .Lloc_00dddc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00ddf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ddd4
    bl import_veneer_0009e8

@ File offset 0xdc60.
.Lloc_00dc60:
    ldr r0, .Lloc_00ddf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dd0c
    ldr r0, .Lloc_00ddf4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd0c
    ldr r0, .Lloc_00ddf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dce4
    ldr r0, .Lloc_00ddf8
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dce4
    ldr r1, .Lloc_00ddfc
    add r0, pc, #332  @ .Ldata_00de00
    str r4, [r1]

@ File offset 0xdcb4.
.Lloc_00dcb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ddcc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dcb4
    ldr r0, .Lloc_00ddf8
    bl import_veneer_0009e8

@ File offset 0xdce4.
.Lloc_00dce4:
    ldr r0, .Lloc_00ddfc
    ldr r1, .Lloc_00ddf0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00de1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ddf4
    bl import_veneer_0009e8

@ File offset 0xdd0c.
.Lloc_00dd0c:
    ldr r0, .Lloc_00de20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ddc0
    ldr r0, .Lloc_00de20
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ddc0
    ldr r0, .Lloc_00de24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dd90
    ldr r0, .Lloc_00de24
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd90
    ldr r1, .Lloc_00de28
    add r0, pc, #204  @ .Ldata_00de2c
    str r4, [r1]

@ File offset 0xdd60.
.Lloc_00dd60:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ddcc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dd60
    ldr r0, .Lloc_00de24
    bl import_veneer_0009e8

@ File offset 0xdd90.
.Lloc_00dd90:
    ldr r0, .Lloc_00de28
    ldr r1, .Lloc_00de1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00de60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00de20
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xddc0.
.Lloc_00ddc0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xddc8.
.Lliteral_00ddc8:
    .word 0x3f32b8c3

@ File offset 0xddcc.
.Lliteral_00ddcc:
    .word 0x01000193

@ File offset 0xddd0.
.Lloc_00ddd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xddd4.
.Lloc_00ddd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xddd8.
.Lloc_00ddd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xdddc.
.Lloc_00dddc:
    .fill 0x4, 1, 0x00

@ File offset 0xdde0.
.Ldata_00dde0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xddf0.
.Lloc_00ddf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xddf4.
.Lloc_00ddf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xddf8.
.Lloc_00ddf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xddfc.
.Lloc_00ddfc:
    .fill 0x4, 1, 0x00

@ File offset 0xde00.
.Ldata_00de00:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xde1c.
.Lloc_00de1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xde20.
.Lloc_00de20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xde24.
.Lloc_00de24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xde28.
.Lloc_00de28:
    .fill 0x4, 1, 0x00

@ File offset 0xde2c.
.Ldata_00de2c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xde60.
.Lloc_00de60:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xde64.
.type sub_00de64, %function
sub_00de64:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00de64, 0x2c0
    .set .Lloc_00dec8, sub_00de64 + 0x64
    .set .Lloc_00def8, sub_00de64 + 0x94
    .set .Lloc_00df20, sub_00de64 + 0xbc
    .set .Lloc_00df74, sub_00de64 + 0x110
    .set .Lloc_00dfa4, sub_00de64 + 0x140
    .set .Lloc_00dfcc, sub_00de64 + 0x168
    .set .Lloc_00e020, sub_00de64 + 0x1bc
    .set .Lloc_00e050, sub_00de64 + 0x1ec
    .set .Lloc_00e080, sub_00de64 + 0x21c
    .set .Lliteral_00e088, sub_00de64 + 0x224
    .set .Lliteral_00e08c, sub_00de64 + 0x228
    .set .Lloc_00e090, sub_00de64 + 0x22c
    .set .Lloc_00e094, sub_00de64 + 0x230
    .set .Lloc_00e098, sub_00de64 + 0x234
    .set .Lloc_00e09c, sub_00de64 + 0x238
    .set .Ldata_00e0a0, sub_00de64 + 0x23c
    .set .Lloc_00e0b0, sub_00de64 + 0x24c
    .set .Lloc_00e0b4, sub_00de64 + 0x250
    .set .Lloc_00e0b8, sub_00de64 + 0x254
    .set .Lloc_00e0bc, sub_00de64 + 0x258
    .set .Ldata_00e0c0, sub_00de64 + 0x25c
    .set .Lloc_00e0dc, sub_00de64 + 0x278
    .set .Lloc_00e0e0, sub_00de64 + 0x27c
    .set .Lloc_00e0e4, sub_00de64 + 0x280
    .set .Lloc_00e0e8, sub_00de64 + 0x284
    .set .Ldata_00e0ec, sub_00de64 + 0x288
    .set .Lloc_00e120, sub_00de64 + 0x2bc
#else
    ldr r0, .Lloc_00e090
    vldr s0, .Lliteral_00e088
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e094
    ldr r4, .Lliteral_00e08c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00df20
    ldr r0, .Lloc_00e094
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00df20
    ldr r0, .Lloc_00e098
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00def8
    ldr r0, .Lloc_00e098
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00def8
    ldr r1, .Lloc_00e09c
    add r0, pc, #472  @ .Ldata_00e0a0
    str r4, [r1]

@ File offset 0xdec8.
.Lloc_00dec8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e08c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dec8
    ldr r0, .Lloc_00e098
    bl import_veneer_0009e8

@ File offset 0xdef8.
.Lloc_00def8:
    ldr r0, .Lloc_00e09c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00e0b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e094
    bl import_veneer_0009e8

@ File offset 0xdf20.
.Lloc_00df20:
    ldr r0, .Lloc_00e0b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dfcc
    ldr r0, .Lloc_00e0b4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dfcc
    ldr r0, .Lloc_00e0b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dfa4
    ldr r0, .Lloc_00e0b8
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dfa4
    ldr r1, .Lloc_00e0bc
    add r0, pc, #332  @ .Ldata_00e0c0
    str r4, [r1]

@ File offset 0xdf74.
.Lloc_00df74:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e08c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00df74
    ldr r0, .Lloc_00e0b8
    bl import_veneer_0009e8

@ File offset 0xdfa4.
.Lloc_00dfa4:
    ldr r0, .Lloc_00e0bc
    ldr r1, .Lloc_00e0b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00e0dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e0b4
    bl import_veneer_0009e8

@ File offset 0xdfcc.
.Lloc_00dfcc:
    ldr r0, .Lloc_00e0e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e080
    ldr r0, .Lloc_00e0e0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e080
    ldr r0, .Lloc_00e0e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e050
    ldr r0, .Lloc_00e0e4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e050
    ldr r1, .Lloc_00e0e8
    add r0, pc, #204  @ .Ldata_00e0ec
    str r4, [r1]

@ File offset 0xe020.
.Lloc_00e020:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e08c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e020
    ldr r0, .Lloc_00e0e4
    bl import_veneer_0009e8

@ File offset 0xe050.
.Lloc_00e050:
    ldr r0, .Lloc_00e0e8
    ldr r1, .Lloc_00e0dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00e120
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e0e0
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xe080.
.Lloc_00e080:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe088.
.Lliteral_00e088:
    .word 0x3f32b8c3

@ File offset 0xe08c.
.Lliteral_00e08c:
    .word 0x01000193

@ File offset 0xe090.
.Lloc_00e090:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe094.
.Lloc_00e094:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe098.
.Lloc_00e098:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe09c.
.Lloc_00e09c:
    .fill 0x4, 1, 0x00

@ File offset 0xe0a0.
.Ldata_00e0a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe0b0.
.Lloc_00e0b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe0b4.
.Lloc_00e0b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe0b8.
.Lloc_00e0b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe0bc.
.Lloc_00e0bc:
    .fill 0x4, 1, 0x00

@ File offset 0xe0c0.
.Ldata_00e0c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe0dc.
.Lloc_00e0dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe0e0.
.Lloc_00e0e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe0e4.
.Lloc_00e0e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe0e8.
.Lloc_00e0e8:
    .fill 0x4, 1, 0x00

@ File offset 0xe0ec.
.Ldata_00e0ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe120.
.Lloc_00e120:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe124.
.type sub_00e124, %function
sub_00e124:
#ifdef CRO_USE_CPP
    cpp_body status_initialize_scenegraph_at_00e124, 0x2c0
    .set .Lloc_00e188, sub_00e124 + 0x64
    .set .Lloc_00e1b8, sub_00e124 + 0x94
    .set .Lloc_00e1e0, sub_00e124 + 0xbc
    .set .Lloc_00e234, sub_00e124 + 0x110
    .set .Lloc_00e264, sub_00e124 + 0x140
    .set .Lloc_00e28c, sub_00e124 + 0x168
    .set .Lloc_00e2e0, sub_00e124 + 0x1bc
    .set .Lloc_00e310, sub_00e124 + 0x1ec
    .set .Lloc_00e340, sub_00e124 + 0x21c
    .set .Lliteral_00e348, sub_00e124 + 0x224
    .set .Lliteral_00e34c, sub_00e124 + 0x228
    .set .Lloc_00e350, sub_00e124 + 0x22c
    .set .Lloc_00e354, sub_00e124 + 0x230
    .set .Lloc_00e358, sub_00e124 + 0x234
    .set .Lloc_00e35c, sub_00e124 + 0x238
    .set .Ldata_00e360, sub_00e124 + 0x23c
    .set .Lloc_00e370, sub_00e124 + 0x24c
    .set .Lloc_00e374, sub_00e124 + 0x250
    .set .Lloc_00e378, sub_00e124 + 0x254
    .set .Lloc_00e37c, sub_00e124 + 0x258
    .set .Ldata_00e380, sub_00e124 + 0x25c
    .set .Lloc_00e39c, sub_00e124 + 0x278
    .set .Lloc_00e3a0, sub_00e124 + 0x27c
    .set .Lloc_00e3a4, sub_00e124 + 0x280
    .set .Lloc_00e3a8, sub_00e124 + 0x284
    .set .Ldata_00e3ac, sub_00e124 + 0x288
    .set .Lloc_00e3e0, sub_00e124 + 0x2bc
#else
    ldr r0, .Lloc_00e350
    vldr s0, .Lliteral_00e348
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e354
    ldr r4, .Lliteral_00e34c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e1e0
    ldr r0, .Lloc_00e354
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00e1e0
    ldr r0, .Lloc_00e358
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e1b8
    ldr r0, .Lloc_00e358
    bl import_veneer_0009e0
    cmp r0, #0
    beq .Lloc_00e1b8
    ldr r1, .Lloc_00e35c
    add r0, pc, #472  @ .Ldata_00e360
    str r4, [r1]

@ File offset 0xe188.
.Lloc_00e188:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e34c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e188
    ldr r0, .Lloc_00e358
    bl import_veneer_0009e8

@ File offset 0xe1b8.
.Lloc_00e1b8:
    ldr r0, .Lloc_00e35c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00e370
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e354
    bl import_veneer_0009e8

@ File offset 0xe1e0.
.Lloc_00e1e0:
    ldr r0, .Lloc_00e374
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e28c
    ldr r0, .Lloc_00e374
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e28c
    ldr r0, .Lloc_00e378
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e264
    ldr r0, .Lloc_00e378
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e264
    ldr r1, .Lloc_00e37c
    add r0, pc, #332  @ .Ldata_00e380
    str r4, [r1]

@ File offset 0xe234.
.Lloc_00e234:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e34c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e234
    ldr r0, .Lloc_00e378
    bl import_veneer_0009e8

@ File offset 0xe264.
.Lloc_00e264:
    ldr r0, .Lloc_00e37c
    ldr r1, .Lloc_00e370
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00e39c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e374
    bl import_veneer_0009e8

@ File offset 0xe28c.
.Lloc_00e28c:
    ldr r0, .Lloc_00e3a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e340
    ldr r0, .Lloc_00e3a0
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e340
    ldr r0, .Lloc_00e3a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e310
    ldr r0, .Lloc_00e3a4
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00e310
    ldr r1, .Lloc_00e3a8
    add r0, pc, #204  @ .Ldata_00e3ac
    str r4, [r1]

@ File offset 0xe2e0.
.Lloc_00e2e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e34c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e2e0
    ldr r0, .Lloc_00e3a4
    bl import_veneer_0009e8

@ File offset 0xe310.
.Lloc_00e310:
    ldr r0, .Lloc_00e3a8
    ldr r1, .Lloc_00e39c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0009f0
    ldr r0, .Lloc_00e3e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e3a0
    pop {r4, lr}
    b import_veneer_0009e8

@ File offset 0xe340.
.Lloc_00e340:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe348.
.Lliteral_00e348:
    .word 0x3f32b8c3

@ File offset 0xe34c.
.Lliteral_00e34c:
    .word 0x01000193

@ File offset 0xe350.
.Lloc_00e350:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe354.
.Lloc_00e354:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe358.
.Lloc_00e358:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe35c.
.Lloc_00e35c:
    .fill 0x4, 1, 0x00

@ File offset 0xe360.
.Ldata_00e360:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe370.
.Lloc_00e370:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe374.
.Lloc_00e374:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe378.
.Lloc_00e378:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe37c.
.Lloc_00e37c:
    .fill 0x4, 1, 0x00

@ File offset 0xe380.
.Ldata_00e380:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe39c.
.Lloc_00e39c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe3a0.
.Lloc_00e3a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe3a4.
.Lloc_00e3a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe3a8.
.Lloc_00e3a8:
    .fill 0x4, 1, 0x00

@ File offset 0xe3ac.
.Ldata_00e3ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe3e0.
.Lloc_00e3e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe3e4.
.type sub_00e3e4, %function
sub_00e3e4:
    ldr r0, .Lloc_00e3f8
    vldr s0, .Lliteral_00e3f4
    vstr s0, [r0]
    bx lr

@ File offset 0xe3f4.
.Lliteral_00e3f4:
    .word 0x3f32b8c3

@ File offset 0xe3f8.
.Lloc_00e3f8:
    .fill 0x4, 1, 0x00

@ File offset 0xe3fc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xe4ac.
.Lloc_00e4ac:
    .fill 0x4, 1, 0x00

@ File offset 0xe4b0.
.Lloc_00e4b0:
    .fill 0x4, 1, 0x00

@ File offset 0xe4b4.
.Lloc_00e4b4:
    .fill 0x4, 1, 0x00

@ File offset 0xe4b8.
.Lloc_00e4b8:
    .fill 0x4, 1, 0x00

@ File offset 0xe4bc.
.Lloc_00e4bc:
    .fill 0x4, 1, 0x00

@ File offset 0xe4c0.
.Lloc_00e4c0:
    .fill 0x4, 1, 0x00

@ File offset 0xe4c4.
.Lloc_00e4c4:
    .fill 0x4, 1, 0x00

@ File offset 0xe4c8.
.Lloc_00e4c8:
    .fill 0x4, 1, 0x00

@ File offset 0xe4cc.
.Lloc_00e4cc:
    .fill 0x4, 1, 0x00

@ File offset 0xe4d0.
.Lloc_00e4d0:
    .fill 0x4, 1, 0x00

@ File offset 0xe4d4.
.Lloc_00e4d4:
    .fill 0x4, 1, 0x00

@ File offset 0xe4d8.
.Lloc_00e4d8:
    .fill 0x4, 1, 0x00

@ File offset 0xe4dc.
.Lloc_00e4dc:
    .fill 0x4, 1, 0x00

@ File offset 0xe4e0.
.Lloc_00e4e0:
    .fill 0x4, 1, 0x00

@ File offset 0xe4e4.
.Lloc_00e4e4:
    .fill 0x4, 1, 0x00

@ File offset 0xe4e8.
.Lloc_00e4e8:
    .fill 0x4, 1, 0x00

@ File offset 0xe4ec.
.Lloc_00e4ec:
    .fill 0x4, 1, 0x00

@ File offset 0xe4f0.
.Lloc_00e4f0:
    .fill 0x4, 1, 0x00

@ File offset 0xe4f4.
.Lloc_00e4f4:
    .fill 0x4, 1, 0x00

@ File offset 0xe4f8.
text_end:
    .fill 0xb08, 1, 0x00

@ File offset 0xf000.
rodata_start:
    .word 0x00000082, 0x00000083, 0x0000008e, 0x00000084
    .word 0x00000085, 0x0000008f, 0x00000086, 0x00000087
    .word 0x00000090, 0x00000088, 0x00000089, 0x00000091
    .word 0x0000008a, 0x0000008b, 0x00000092, 0x0000008c
    .word 0x0000008d, 0x00000093, 0x000001c2, 0x000001c4
    .word 0x000001c6, 0x000001c8, 0x000001ca, 0x000001cc
    .word 0x000001ce, 0x000001cf, 0x000001d0, 0x000001d1
    .word 0x000001d2, 0x000001d3, 0x000000ae, 0x000000af
    .word 0x0000009a, 0x0000009b, 0x0000009c, 0x0000009d
    .word 0x0000009e, 0x0000009f, 0x000000db, 0x000000e9
    .word 0x000000eb, 0x000000b8, 0x000000b9, 0x000000ba
    .word 0x000000bb, 0x000000bc, 0x00000040, 0x00000100
    .word 0x00000004, 0x00000005, 0x00000003, 0x0908110c
    .word 0x0d0c0b0a, 0xffff0f0e, 0x0000002e, 0x0000002f
    .word 0x00000030, 0x00000031, 0x00000027, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000028, 0x00000029
    .word 0x0000002a, 0x0000002b, 0x0000002c, 0x0000002d
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000006
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x0000000e
    .word 0x0000000f, 0x00000010, 0x00000011, 0x00000012
    .word 0x00000013, 0x00000014, 0x00000015, 0x00000016
    .word 0x00000017, 0x00000018, 0x00000019, 0x0000001a
    .word 0x0000001b, 0x0000001c, 0x0000001d, 0x0000001e
    .word 0x0000001f, 0x00000020, 0x00000021, 0x00000022
    .word 0x00000023, 0x00000024, 0x00000025, 0x00000026
    .word 0x00000094, 0x00000092, 0x00000093, 0x00000095
    .word 0x00000096, 0x00000097, 0x00000098, 0x0000009a
    .word 0x0000009b, 0x0000009c, 0x0000009d, 0x0000009e
    .word 0x0000009f, 0x000000a0, 0x000000a1, 0x000000a2
    .word 0x000000a3, 0x000000a4, 0x00000099, 0x000000a5
    .word 0x000000a6, 0x000000a7, 0x000000a8, 0x000000a9
    .word 0x000000aa, 0x000000ab, 0x000000ac, 0x000000ad
    .word 0x000000ae, 0x000000af, 0x000000b0, 0x000000b1
    .word 0x000000b2, 0x000000b3, 0x000000b4, 0x000000b5
    .word 0x000000b6, 0x0000008e, 0x00000090, 0x000000b7
    .word 0x000000b8, 0x000000b9, 0x000000ba, 0x000000bb
    .word 0x000000bc, 0x000000bd, 0x000000be, 0x000000bf
    .word 0x000000c0, 0x000000c1, 0x000000a4, 0x000000a5
    .word 0x000000a6, 0x000000a7, 0x000000a8, 0x000000a9
    .word 0x000000aa, 0x000000ab, 0x000000ac, 0x000000ad
    .word 0x000000ae, 0x000000af, 0x000000b0, 0x000000b1
    .word 0x000000b2, 0x000000b3, 0x000000b4, 0x000000b5
    .word 0x000000b6, 0x000000b7, 0x000000b8, 0x000000b9
    .word 0x000000ba, 0x000000bb, 0x000000c1, 0x000000c2
    .word 0x000000c3, 0x000000c4, 0x00000006, 0x00000007
    .word 0x00000008, 0x00000009, 0x00000004, 0x00000005
    .fill 0x14, 1, 0x00
    .word 0x000000d2, 0x0000007b, 0x00000079, 0x0000007a
    .fill 0x10, 1, 0x00
    .word 0x0000008e, 0x0000008f, 0x00000090, 0x00000091
    .word 0x00000010, 0x0000002e, 0x0000004c, 0x0000006a
    .word 0x0000008e, 0x0000008f, 0x00000090, 0x00000091
    .word 0x00000027, 0x00000045, 0x00000063, 0x00000081
    .word 0x0000008e, 0x0000008f, 0x00000090, 0x00000091
    .word 0x00000026, 0x00000044, 0x00000062, 0x00000080
    .word 0x000000cd, 0x00000002, 0x000000ce, 0x00000002
    .word 0x000000cf, 0x00000002, 0x0000004a, 0x00000070
    .word 0x00000023, 0x00000061, 0x00000067, 0x00000051
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000f
    .word 0x00000010, 0x00000011, 0x00000018, 0x00000019
    .word 0x0000001a, 0x00000021, 0x00000022, 0x00000023
    .word 0x0000002a, 0x0000002b, 0x0000002c, 0x00000033
    .word 0x00000034, 0x00000035, 0x00000000, 0x00000001
    .word 0xffffffff, 0x00000000, 0x0000006d, 0x0000003c
    .fill 0x4, 1, 0x00
    .word 0x00010101, 0x00000001, 0x00000002, 0x00000003
    .word 0x00000004, 0x00000005, 0x00000006, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000036, 0x00000037, 0x00000038, 0x0000003b
    .word 0x0000003a, 0x00000039, 0x00000001, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000002, 0x00000000, 0x00000000
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000e
    .word 0x0000000d, 0x0000000c, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000017
    .word 0x00000016, 0x00000015, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001b, 0x0000001c, 0x0000001d, 0x00000020
    .word 0x0000001f, 0x0000001e, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000029
    .word 0x00000028, 0x00000027, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000032
    .word 0x00000031, 0x00000030, 0x0000016c, 0x00000009
    .word 0x00000161, 0x0000001c, 0x00000162, 0x0000001c
    .word 0x00000164, 0x0000001c, 0x00000166, 0x0000001c
    .word 0x00000168, 0x0000001c, 0x0000016a, 0x0000001c
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000061
    .word 0x000000c0, 0x00000000, 0x00010101, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x00000001, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x000000b2, 0x000000b3, 0x00000002, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x000000b6, 0x000000b7, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000094, 0x00000095, 0x00000096, 0x00000099
    .word 0x00000098, 0x00000097, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000a2, 0x000000a3, 0x000000a4, 0x000000a7
    .word 0x000000a6, 0x000000a5, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000a8, 0x000000a9, 0x000000aa, 0x000000ad
    .word 0x000000ac, 0x000000ab, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000f
    .word 0x0000000e, 0x0000000d, 0x00000007, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000028, 0x00000029, 0x0000002a, 0x0000002d
    .word 0x0000002c, 0x0000002b, 0x00000008, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000046, 0x00000047, 0x00000048, 0x0000004b
    .word 0x0000004a, 0x00000049, 0x00000009, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000064, 0x00000065, 0x00000066, 0x00000069
    .word 0x00000068, 0x00000067, 0x00000087, 0x00000009
    .word 0x000000bc, 0x00000199, 0x000000bd, 0x00000199
    .word 0x00000097, 0x00000069, 0x0000009d, 0x00000015
    .word 0x000000a0, 0x00000015, 0x0000008e, 0x000001b1
    .word 0x0000008f, 0x000001b1, 0x00000090, 0x000001b1
    .word 0x00000091, 0x000001b1, 0x00000000, 0x00000000
    .fill 0x3c, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x0000006e
    .word 0x00000003, 0x00000000, 0x00010001, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x00000005, 0x00000006, 0x00000007, 0x00000008
    .word 0x00000009, 0x0000000a, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000014
    .word 0x00000015, 0x00000016, 0x00000017, 0x00000018
    .word 0x00000019, 0x0000001a, 0x0000001b, 0x0000001c
    .word 0x0000001d, 0x0000001e, 0x0000001f, 0x00000020
    .word 0x00000021, 0x00000022, 0x00000023, 0x00000024
    .word 0x00000025, 0x00000026, 0x00000027, 0x00000028
    .word 0x00000029, 0x0000002a, 0x0000002b, 0x0000002c
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000030
    .word 0x00000031, 0x00000032, 0x00000033, 0x00000034
    .word 0x00000035, 0x00000036, 0x00000037, 0x00000038
    .word 0x00000039, 0x0000003a, 0x0000003b, 0x0000003c
    .word 0x0000003d, 0x0000003e, 0x0000003f, 0x00000040
    .word 0x00000041, 0x00000042, 0x00000043, 0x00000044
    .word 0x00000045, 0x00000046, 0x00000047, 0x00000048
    .word 0x00000049, 0x0000004a, 0x0000004b, 0x0000004c
    .word 0x0000004d, 0x0000004e, 0x0000004f, 0x00000050
    .word 0x00000051, 0x00000052, 0x00000053, 0x00000054
    .word 0x00000055, 0x00000056, 0x00000057, 0x00000058
    .word 0x00000059, 0x0000005a, 0x0000005b, 0x0000005c
    .word 0x0000005d, 0x0000005e, 0x0000005f, 0x00000060
    .word 0x00000061, 0x00000062, 0x00000063, 0x05020100
    .word 0x00000403, 0x00000000, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000001
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000005
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000005
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000003, 0x00000004, 0x00000005
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000004, 0x00000005
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000005
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x000001e7, 0x000001e9, 0x000001eb, 0x00000021
    .word 0x00000022, 0x00000023, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000010
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000014
    .word 0x00000015, 0x00000016, 0x00000017, 0x00000018
    .word 0x00000019, 0x0000001a, 0x0000001b, 0x0000001c
    .word 0x0000001d, 0x0000001e, 0x0000001f

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000007

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402, 0x00000000, 0x00008802, 0x00000000
    .word 0x00008c02, 0x00000000, 0x00009002, 0x00000000
    .word 0x00009402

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x00000402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00000402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x74533670, 0x73757461, 0x61573031
    .word 0x7543617a, 0x726f7372, 0x334e0045, 0x36707041
    .word 0x74617453, 0x31317375, 0x74617453, 0x72467375
    .word 0x45656d61, 0x41334e00, 0x53367070, 0x75746174
    .word 0x4c333173, 0x7265776f, 0x6e69614d, 0x77617244
    .word 0x334e0045, 0x36707041, 0x74617453, 0x33317375
    .word 0x65707055, 0x69614d72, 0x6172446e, 0x4e004577
    .word 0x70704133, 0x61745336, 0x31737574, 0x70705533
    .word 0x654d7265, 0x72446f6d, 0x00457761, 0x7041334e
    .word 0x74533670, 0x73757461, 0x69523431, 0x6e6f6262
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x36707041
    .word 0x74617453, 0x36317375, 0x65776f4c, 0x786f4272
    .word 0x6b72614d, 0x77617244, 0x334e0045, 0x36707041
    .word 0x74617453, 0x37317375, 0x6c6c6142, 0x74616c50
    .word 0x73694c65, 0x656e6574, 0x4e004572, 0x70704133
    .word 0x61745336, 0x31737574, 0x61745338, 0x44737574
    .word 0x4c776172, 0x65747369, 0x4572656e, 0x41334e00
    .word 0x53367070, 0x75746174, 0x49393173, 0x726f666e
    .word 0x6974616d, 0x694c6e6f, 0x6e657473, 0x00457265
    .word 0x7041334e, 0x74533670, 0x73757461, 0x61573032
    .word 0x7845617a, 0x6e616863, 0x694c6567, 0x6e657473
    .word 0x00457265, 0x7041334e, 0x74533670, 0x73757461
    .word 0x61573332, 0x7845617a, 0x6e616863, 0x734d6567
    .word 0x73694c67, 0x656e6574, 0x4e004572, 0x70704133
    .word 0x61745336, 0x32737574, 0x666e4935, 0x616d726f
    .word 0x6e6f6974, 0x62626952, 0x694c6e6f, 0x6e657473
    .word 0x00457265, 0x7041334e, 0x74533670, 0x73757461
    .word 0x61573732, 0x7845617a, 0x6e616863, 0x78456567
    .word 0x69616c70, 0x73694c6e, 0x656e6574, 0x4e004572
    .word 0x70704133, 0x61745336, 0x34737574, 0x636f7250
    .word 0x334e0045, 0x36707041, 0x74617453, 0x52367375
    .word 0x6f626269, 0x4e00456e, 0x70704133, 0x61745336
    .word 0x39737574, 0x5767734d, 0x6f646e69, 0x4e004577
    .word 0x70706133, 0x31697532, 0x49495535, 0x7475706e
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x63533731, 0x6c6c6f72, 0x656e6150
    .word 0x616e614d, 0x38726567, 0x7473694c, 0x72656e65
    .word 0x334e0045, 0x34707061, 0x6c6f6f74, 0x6e493232
    .word 0x69576f66, 0x776f646e, 0x65736142, 0x7473694c
    .word 0x72656e65, 0x334e0045, 0x34707061, 0x6c6f6f74
    .word 0x6e493732, 0x69576f66, 0x776f646e, 0x65656853
    .word 0x70795474, 0x73694c65, 0x656e6574, 0x4e004572
    .word 0x6c666734, 0x72703432, 0x3131636f, 0x65736142
    .word 0x636f7250, 0x45737365, 0x61364e00, 0x696c7070
    .word 0x72663562, 0x31656d61, 0x70704136, 0x6d617246
    .word 0x73694c65, 0x656e6574, 0x4e004572, 0x70706136
    .word 0x3562696c, 0x6d617266, 0x65433965, 0x75536c6c
    .word 0x45726570, 0xffffff00, 0x00000000, 0x00000000
    .fill 0x94, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x64, 1, 0x00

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
    .fill 0x30, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0xffffff78
    .fill 0x8, 1, 0x00
    .word 0xffffff74, 0x00000000, 0x00000000, 0xffffff70
    .fill 0x10, 1, 0x00
    .word 0xffffff6c, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x8, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x40, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x40, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xd50, 1, 0x00

@ File offset 0x11000.
code_range_end:
module_name:
    .asciz "Status"

@ File offset 0x11007.
module_name_end:
    .byte 0x00

@ File offset 0x11008.
segments:
    .word 0x000180, 0xe378, 0  @ segment 0
    .word 0x00f000, 0x12b4, 1  @ segment 1
    .word 0x018780, 0x90, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x11044.
segments_end:
named_exports:
    .word 0x01105c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x1104c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x1105c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x1106f.
export_strings_end:
    .byte 0x00

@ File offset 0x11070.
import_modules:
    .word 0x01335c, 0x01332c, 0, 0x01332c, 6  @ StatusUpper

@ File offset 0x11084.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00012a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c23c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d594 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ddd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c25c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c51c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d01c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ddf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c288 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c548 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c808 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cac8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d048 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d8a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00de20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e3a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d598 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d858 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ddd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e098 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e358 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00caa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ddf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c28c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c54c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c80c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cacc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d04c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d8a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00de24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e3a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000fcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x0
    cro_patch 0x000111c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011001, 2, 0, 0, 0, 0x0
    cro_patch 0x000115c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fb41, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011041, 2, 0, 0, 0, 0x0
    cro_patch 0x00011601, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011101, 2, 0, 0, 0, 0x0
    cro_patch 0x000116c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x0
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00091c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000924 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000fec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ffc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000114c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00010001, 2, 0, 0, 0, 0x0
    cro_patch 0x00010f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011501, 2, 0, 0, 0, 0x0
    cro_patch 0x00011ac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0050cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000944 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00094c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00099c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000984 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00098c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00097c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000904 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00090c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d018 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ddf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e370 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cac4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d044 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d31c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d89c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00de1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e39c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cb08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cdc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d8e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00de60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e3e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000914 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00093c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00087c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00012301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000874 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000994 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00095c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000974 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000964 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000954 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000fd01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011201, 2, 0, 0, 0, 0x0
    cro_patch 0x000117c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ff41, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011441, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ff01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011401, 2, 0, 0, 0, 0x0
    cro_patch 0x000119c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000934 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ba01, 2, 1, 0, 0, 0x8
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x8
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b841, 2, 1, 0, 0, 0x8
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x8
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x8
    cro_patch 0x0000b401, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00b9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d59c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d85c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dddc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e09c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e35c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bccc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00caa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d2fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d87c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ddfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e37c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ba38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cad0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d050 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d5e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d8a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00db68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00de28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e0e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e3a8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x129ec.
import_patches_end:
named_imports:
    .word 0x013368, 0x011084  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x013378, 0x011090  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x013389, 0x01109c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0133aa, 0x0110a8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0133be, 0x0110b4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0133d2, 0x0110c0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0133e5, 0x0110e4  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0133ec, 0x0110f0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0133f3, 0x0110fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x013455, 0x0111bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0134c9, 0x01127c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x01354c, 0x01133c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x013592, 0x0113fc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0135e7, 0x0114bc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x013645, 0x01157c  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x013663, 0x011588  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x01369b, 0x011594  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x0136cc, 0x0115a0  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x0136e3, 0x0115ac  @ _ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE (VA 0x002a7120 ARM)
    .word 0x01370e, 0x0115b8  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x013739, 0x0115c4  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x013765, 0x0115d0  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0137a7, 0x0115dc  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0137d4, 0x01160c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x013839, 0x011618  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x013871, 0x011648  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0138ac, 0x011678  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0138e8, 0x0116a8  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x01392b, 0x0116d8  @ _ZN3app2ui13UIViewManager37GetInputExclusiveKeyByButtonAnimationEv (VA 0x002e71fc ARM)
    .word 0x01396e, 0x0116e4  @ _ZN3app2ui13UIViewManager37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e7204 ARM)
    .word 0x0139b1, 0x0116f0  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0139d4, 0x0116fc  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0139f4, 0x01172c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x013a14, 0x011738  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x013a87, 0x011768  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x013aaa, 0x011798  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x013ad3, 0x0117a4  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x013b0c, 0x0117b0  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x013b36, 0x0117bc  @ _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
    .word 0x013ba2, 0x0117c8  @ _ZN3app2ui6UIView20SetTextboxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x002e78c4 ARM)
    .word 0x013bf0, 0x0117d4  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x013c31, 0x0117e0  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x013c6e, 0x0117ec  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x013c89, 0x0117f8  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x013d1c, 0x011804  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x013d39, 0x011810  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x013d6e, 0x01181c  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x013daf, 0x011828  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x013dc5, 0x011834  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x013ded, 0x011840  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x013e14, 0x01184c  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x013e3d, 0x011858  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x013e66, 0x011864  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x013eb0, 0x011870  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x013edb, 0x01187c  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x013f59, 0x011888  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x013f86, 0x011894  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x013ff5, 0x0118a0  @ _ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x002e9c80 ARM)
    .word 0x014076, 0x0118ac  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x014098, 0x0118b8  @ _ZN3app4tool10MenuCursor9IsVisibleEj (VA 0x002e9d4c ARM)
    .word 0x0140bd, 0x0118c4  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x0140eb, 0x0118d0  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x014118, 0x0118e8  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x014148, 0x0118f4  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x01418b, 0x011900  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x0141bc, 0x01190c  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x0141ec, 0x011918  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x01421e, 0x011924  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x014253, 0x011930  @ _ZN3app4tool14ItemIconToolEx11SetItemIconEjtPN2nw3lyt7PictureE (VA 0x002eef98 ARM)
    .word 0x014292, 0x01193c  @ _ZN3app4tool14ItemIconToolEx7EndFuncEv (VA 0x002ef350 ARM)
    .word 0x0142b9, 0x011948  @ _ZN3app4tool14ItemIconToolExC1ENS1_17ItemIconToolParamE (VA 0x002ef4f8 ARM)
    .word 0x0142f1, 0x011954  @ _ZN3app4tool14ItemIconToolExD1Ev (VA 0x002ef738 ARM)
    .word 0x014312, 0x011960  @ _ZN3app4tool15PokeSimpleModel10IsEndAnimeEv (VA 0x002f100c ARM)
    .word 0x01433e, 0x01196c  @ _ZN3app4tool15PokeSimpleModel21CheckCanOneshotMotionEN8PokeTool11MODEL_ANIMEE (VA 0x002f1168 ARM)
    .word 0x01438c, 0x011978  @ _ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb (VA 0x002f1518 ARM)
    .word 0x0143ce, 0x011984  @ _ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE (VA 0x002f1600 ARM)
    .word 0x014411, 0x011990  @ _ZN3app4tool17ScrollPaneManager15SetInputEnabledEb (VA 0x002f5088 ARM)
    .word 0x014444, 0x01199c  @ _ZN3app4tool17ScrollPaneManager18SetInputKeyEnabledEb (VA 0x002f5b84 ARM)
    .word 0x01447a, 0x0119a8  @ _ZN3app4tool17ScrollPaneManager20SetVisibleMenuCursorEb (VA 0x002f5cac ARM)
    .word 0x0144b2, 0x0119b4  @ _ZN3app4tool17ScrollPaneManagerC1ERKNS1_11DescriptionE (VA 0x002f603c ARM)
    .word 0x0144e9, 0x0119c0  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x014514, 0x0119cc  @ _ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE (VA 0x002f9020 ARM)
    .word 0x01458a, 0x0119d8  @ _ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_ (VA 0x002f957c ARM)
    .word 0x014605, 0x0119e4  @ _ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE (VA 0x002f9650 ARM)
    .word 0x014639, 0x0119f0  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x01469f, 0x0119fc  @ _ZN3app4tool20AppCommonGrpIconData31ReplacePaneTextureByPokerusIconEPN2nw3lyt7PictureE (VA 0x002faa24 ARM)
    .word 0x0146f6, 0x011a08  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE (VA 0x002faa40 ARM)
    .word 0x014762, 0x011a14  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x0147c8, 0x011a20  @ _ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE (VA 0x002fab54 ARM)
    .word 0x014822, 0x011a2c  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x014849, 0x011a38  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x014870, 0x011a8c  @ _ZN3app4tool22PokeSimpleModelInFrame11InitInFrameEN6System6Camera13CModelInFrame7EScreenENS3_19CModelViewerInFrame14ETurnDirectionENS6_13EDrawPositionE (VA 0x002fb390 ARM)
    .word 0x014908, 0x011a98  @ _ZN3app4tool22PokeSimpleModelInFrame15SetInFrameFrameEiiii (VA 0x002fb3cc ARM)
    .word 0x014943, 0x011aa4  @ _ZN3app4tool22PokeSimpleModelInFrameC1ERKNS0_15PokeSimpleModel15_tag_init_paramE (VA 0x002fb474 ARM)
    .word 0x014994, 0x011ab0  @ _ZN3App4Tool9TimeLimit6UpdateEv (VA 0x002d4024 ARM)
    .word 0x0149b4, 0x011abc  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x0149df, 0x011ac8  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x014a08, 0x011ad4  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x014a32, 0x011ae0  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x014aa2, 0x011aec  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x014b08, 0x011af8  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x014b49, 0x011b04  @ _ZN3app4util16GetWazaTextColorEjjN2nw2ut6Color8E (VA 0x0030732c ARM)
    .word 0x014b7a, 0x011b10  @ _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
    .word 0x014bff, 0x011b1c  @ _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
    .word 0x014c4a, 0x011b28  @ _ZN3app4util19AppRenderingManager13RemoveDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307f3c ARM)
    .word 0x014cd2, 0x011b34  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x014d5c, 0x011b40  @ _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
    .word 0x014e13, 0x011b4c  @ _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
    .word 0x014e6d, 0x011b58  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x014eae, 0x011b64  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x014ed9, 0x011b70  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x014f05, 0x011b7c  @ _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
    .word 0x014f6a, 0x011b88  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x014f90, 0x011b94  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x014fd3, 0x011ba0  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x014fe9, 0x011bac  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x01500d, 0x011bb8  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x015033, 0x011bc4  @ _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
    .word 0x01505b, 0x011bd0  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x015081, 0x011bdc  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x0150a9, 0x011be8  @ _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
    .word 0x0150f4, 0x011bf4  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x01512a, 0x011c00  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x015152, 0x011c0c  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x01517c, 0x011c18  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x0151be, 0x011c24  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0151ea, 0x011c30  @ _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
    .word 0x01523b, 0x011c3c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x0152aa, 0x011c48  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x0152e9, 0x011c54  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x015353, 0x011c60  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x015376, 0x011c6c  @ _ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE (VA 0x00311ecc ARM)
    .word 0x0153a7, 0x011c78  @ _ZN3app4util9ScrollBar11ChangeParamEj (VA 0x00311f6c ARM)
    .word 0x0153cd, 0x011c84  @ _ZN3app4util9ScrollBar13SetDrawEnableEb (VA 0x00305674 ARM)
    .word 0x0153f5, 0x011c90  @ _ZN3app4util9ScrollBar4DrawEf (VA 0x00311fa0 ARM)
    .word 0x015413, 0x011c9c  @ _ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME (VA 0x003120f4 ARM)
    .word 0x015441, 0x011ca8  @ _ZN3app4util9ScrollBarD1Ev (VA 0x0031222c ARM)
    .word 0x01545c, 0x011cb4  @ _ZN3App8PokeList16IntermediateData12GetPokePartyEv (VA 0x002e0cec ARM)
    .word 0x01548f, 0x011cc0  @ _ZN3pml8pokepara12PokemonParam8CopyFromERKS1_ (VA 0x00317d8c ARM)
    .word 0x0154bd, 0x011ccc  @ _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00317db8 ARM)
    .word 0x0154f9, 0x011cd8  @ _ZN3pml8pokepara9CoreParam10SetBoxMarkENS0_7BoxMarkENS0_12BoxMarkColorE (VA 0x0031b890 ARM)
    .word 0x015541, 0x011ce4  @ _ZN3pml8pokepara9CoreParam15ExchangeWazaPosEhh (VA 0x0031c564 ARM)
    .word 0x015570, 0x011cf0  @ _ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031de10 ARM)
    .word 0x0155a8, 0x011cfc  @ _ZN3pml8pokepara9CoreParamD1Ev (VA 0x0031e058 ARM)
    .word 0x0155c7, 0x011d08  @ _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
    .word 0x0155ed, 0x011d14  @ _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
    .word 0x015615, 0x011d20  @ _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
    .word 0x015636, 0x011d2c  @ _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
    .word 0x015665, 0x011d38  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x01568b, 0x011d44  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0156de, 0x011d50  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x01573e, 0x011e10  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0157b0, 0x011ed0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x015831, 0x011f90  @ _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi (VA 0x0032554c ARM)
    .word 0x01587c, 0x011f9c  @ _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi (VA 0x00327120 ARM)
    .word 0x0158c9, 0x011fa8  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x0158e9, 0x011fb4  @ _ZN4gfl23str6StrBuf6AddStrERKS1_ (VA 0x0035435c ARM)
    .word 0x01590a, 0x011fc0  @ _ZN4gfl23str6StrBuf7AddCodeEw (VA 0x003544c8 ARM)
    .word 0x015928, 0x011fcc  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x015957, 0x011fd8  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x015985, 0x011fe4  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x0159b7, 0x011ff0  @ _ZN4gfl24base17SingletonAccessorIN3app2ui13UIViewManagerEE11GetInstanceEv (VA 0x00357638 ARM)
    .word 0x015a01, 0x011ffc  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x015a4a, 0x012008  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x015a92, 0x012014  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x015abe, 0x012020  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x015b00, 0x01202c  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x015b40, 0x012038  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x015b69, 0x012044  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x015bb3, 0x012050  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x015be9, 0x01205c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x015c12, 0x012068  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x015c38, 0x012074  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x015c5a, 0x012080  @ _ZN4item18ITEM_BallID2ItemIDENS_7BALL_IDE (VA 0x0036d130 ARM)
    .word 0x015c84, 0x01208c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x015cb3, 0x012098  @ _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
    .word 0x015cf5, 0x0120a4  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x015d1b, 0x0120b0  @ _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
    .word 0x015d44, 0x0120bc  @ _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
    .word 0x015d70, 0x0120c8  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x015dbd, 0x0120d4  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x015e0b, 0x0120e0  @ _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
    .word 0x015e33, 0x0120ec  @ _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
    .word 0x015e5a, 0x0120f8  @ _ZN5print7WordSet19RegisterTokuseiNameEjj (VA 0x003c1934 ARM)
    .word 0x015e84, 0x012104  @ _ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad8 ARM)
    .word 0x015ec9, 0x012110  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x015efb, 0x01211c  @ _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
    .word 0x015f2c, 0x012128  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x015f42, 0x012134  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x015f58, 0x012140  @ _ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi (VA 0x003aeb28 ARM)
    .word 0x015f85, 0x01214c  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x015fa4, 0x012158  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x015fdc, 0x012164  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x015ffc, 0x012170  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x01602f, 0x01217c  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x016065, 0x012188  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x01609c, 0x012194  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x0160bf, 0x0121a0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0160f7, 0x0121ac  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x016110, 0x0121b8  @ _ZN7poke_3d5model10BaseCamera14SetAspectRatioEf (VA 0x0040d104 ARM)
    .word 0x016140, 0x0121c4  @ _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
    .word 0x016175, 0x0121d0  @ _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
    .word 0x0161c0, 0x0121dc  @ _ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb (VA 0x0042f0d0 ARM)
    .word 0x016209, 0x0121e8  @ _ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi (VA 0x0042f4f8 ARM)
    .word 0x016272, 0x0121f4  @ _ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv (VA 0x0042f750 ARM)
    .word 0x0162a3, 0x012200  @ _ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE (VA 0x0042fa68 ARM)
    .word 0x016304, 0x01220c  @ _ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv (VA 0x0042fb98 ARM)
    .word 0x016339, 0x012218  @ _ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv (VA 0x0042fe98 ARM)
    .word 0x016372, 0x012224  @ _ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv (VA 0x0042ff10 ARM)
    .word 0x0163ab, 0x012230  @ _ZN8PokeTool15PokeModelSystem6UpdateEv (VA 0x0042ff4c ARM)
    .word 0x0163d2, 0x01223c  @ _ZN8PokeTool15PokeModelSystemC1Ev (VA 0x0042ffc4 ARM)
    .word 0x0163f4, 0x012248  @ _ZN8PokeTool15PokeModelSystemD1Ev (VA 0x00430020 ARM)
    .word 0x016416, 0x012254  @ _ZN8PokeTool24CheckUsingKawaigariInAppEPKN3pml8pokepara9CoreParamE (VA 0x00430524 ARM)
    .word 0x016459, 0x012260  @ _ZN8PokeTool9PokePlace14GetPlaceMarkIDEh (VA 0x00436380 ARM)
    .word 0x016482, 0x01226c  @ _ZN8PokeTool9PokePlace15CreatePlaceNameEjPN4gfl24heap11CtrHeapBaseE (VA 0x004363d4 ARM)
    .word 0x0164c6, 0x012278  @ _ZN8PokeTool9PokePlace17CreateVersionNameEjPN4gfl24heap11CtrHeapBaseE (VA 0x004365e8 ARM)
    .word 0x01650c, 0x012284  @ _ZN8Savedata10BoxPokemon10GetPokemonEPN3pml8pokepara9CoreParamEjj (VA 0x00436b88 ARM)
    .word 0x01654e, 0x012290  @ _ZN8Savedata10BoxPokemon12CheckPokemonEjjPN3pml8pokepara9CoreParamEb (VA 0x00436f74 ARM)
    .word 0x016593, 0x01229c  @ _ZN8Savedata10BoxPokemon18UpdatePokemonConstEPKN3pml8pokepara9CoreParamEjj (VA 0x004375f0 ARM)
    .word 0x0165de, 0x0122a8  @ _ZN8Savedata10ResortSave24SetPokePartyToGimPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE (VA 0x00439350 ARM)
    .word 0x01663f, 0x0122b4  @ _ZN8Savedata10ResortSave27SetPokePartyToHotSpaPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE (VA 0x00439768 ARM)
    .word 0x0166a3, 0x0122c0  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x0166c3, 0x0122cc  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x0166e4, 0x0122d8  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x016712, 0x012308  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x016733, 0x012314  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x016757, 0x012320  @ _ZNK3app2ui6UIView15GetLayoutSystemEv (VA 0x0048d398 ARM)
    .word 0x01677d, 0x01232c  @ _ZNK3app2ui6UIView15GetToucHoldPaneEPKN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE (VA 0x0048d3ac ARM)
    .word 0x0167ca, 0x012338  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0167e9, 0x012368  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x016808, 0x012398  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x016837, 0x0123a4  @ _ZNK3app4tool13ButtonManager19IsButtonInputEnableEj (VA 0x0048da08 ARM)
    .word 0x01686b, 0x0123b0  @ _ZNK3app4tool17ScrollPaneManager12GetScrollMaxEv (VA 0x0048e250 ARM)
    .word 0x01689c, 0x0123bc  @ _ZNK3app4tool17ScrollPaneManager14GetScrollValueEv (VA 0x0048e354 ARM)
    .word 0x0168cf, 0x0123c8  @ _ZNK3app4tool17ScrollPaneManager8GetStateEv (VA 0x0048e3f8 ARM)
    .word 0x0168fb, 0x0123d4  @ _ZNK3app4tool19InfoWindowSheetType9IsCreatedEv (VA 0x0048e5d4 ARM)
    .word 0x01692a, 0x0123e0  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x01695b, 0x0123ec  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x01698a, 0x0123f8  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
    .word 0x0169c0, 0x012404  @ _ZNK3pml8pokepara9CoreParam10GetBoxMarkENS0_7BoxMarkE (VA 0x00318050 ARM)
    .word 0x0169f6, 0x012410  @ _ZNK3pml8pokepara9CoreParam10GetGetBallEv (VA 0x0049092c ARM)
    .word 0x016a20, 0x01241c  @ _ZNK3pml8pokepara9CoreParam10GetSeikakuEv (VA 0x0049206c ARM)
    .word 0x016a4a, 0x012428  @ _ZNK3pml8pokepara9CoreParam10HaveRibbonEj (VA 0x00490a40 ARM)
    .word 0x016a74, 0x012434  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x016a9f, 0x012440  @ _ZNK3pml8pokepara9CoreParam11GetMemoriesENS0_8MemoriesE (VA 0x00492178 ARM)
    .word 0x016ad7, 0x01244c  @ _ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv (VA 0x00491008 ARM)
    .word 0x016b03, 0x012458  @ _ZNK3pml8pokepara9CoreParam12GetWazaCountEv (VA 0x00492424 ARM)
    .word 0x016b2f, 0x012464  @ _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
    .word 0x016b5b, 0x012470  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x016b88, 0x01247c  @ _ZNK3pml8pokepara9CoreParam14GetPersonalRndEv (VA 0x00491210 ARM)
    .word 0x016bb6, 0x012488  @ _ZNK3pml8pokepara9CoreParam15HavePokerusPastEv (VA 0x004927bc ARM)
    .word 0x016be5, 0x012494  @ _ZNK3pml8pokepara9CoreParam16GetEventPokeFlagEv (VA 0x0049128c ARM)
    .word 0x016c15, 0x0124a0  @ _ZNK3pml8pokepara9CoreParam16GetLumpingRibbonENS0_13LumpingRibbonE (VA 0x00491404 ARM)
    .word 0x016c58, 0x0124ac  @ _ZNK3pml8pokepara9CoreParam18GetCassetteVersionEv (VA 0x004917bc ARM)
    .word 0x016c8a, 0x0124b8  @ _ZNK3pml8pokepara9CoreParam18HavePokerusJustNowEv (VA 0x004928c8 ARM)
    .word 0x016cbc, 0x0124c4  @ _ZNK3pml8pokepara9CoreParam20GetNativeTalentPowerENS0_7PowerIDE (VA 0x00492990 ARM)
    .word 0x016cfc, 0x0124d0  @ _ZNK3pml8pokepara9CoreParam22GetOriginalFamiliarityEv (VA 0x004919b4 ARM)
    .word 0x016d32, 0x0124dc  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x016d56, 0x0124e8  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x016d8c, 0x0124f4  @ _ZNK3pml8pokepara9CoreParam6IsRareEv (VA 0x0031b0f4 ARM)
    .word 0x016db1, 0x012500  @ _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
    .word 0x016dd7, 0x01250c  @ _ZNK3pml8pokepara9CoreParam7GetSickEv (VA 0x00492dd4 ARM)
    .word 0x016dfd, 0x012518  @ _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
    .word 0x016e24, 0x012524  @ _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
    .word 0x016e4b, 0x012530  @ _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
    .word 0x016e73, 0x01253c  @ _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
    .word 0x016e9b, 0x012548  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x016ec0, 0x012554  @ _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
    .word 0x016eec, 0x012560  @ _ZNK4gfl22ui10TouchPanel14IsTouchReleaseEv (VA 0x00497fa0 ARM)
    .word 0x016f17, 0x01256c  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x016f42, 0x012578  @ _ZNK4gfl22ui10TouchPanel5GetXYEPNS_4math22ExtendedVectorTemplateINS2_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0049816c ARM)
    .word 0x016fbf, 0x012584  @ _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
    .word 0x016fe2, 0x012590  @ _ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE (VA 0x00498f40 ARM)
    .word 0x017014, 0x01259c  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x017047, 0x0125a8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x01706b, 0x0125b4  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x0170b5, 0x0125c0  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x0170db, 0x0125cc  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x017127, 0x0125d8  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x01714d, 0x0125e4  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x017199, 0x0125f0  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x0171b7, 0x0125fc  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x0171fb, 0x012608  @ _ZNK4gfl23lyt6LytRes10GetTextureEjj (VA 0x00499710 ARM)
    .word 0x01721f, 0x012614  @ _ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE (VA 0x004998e0 ARM)
    .word 0x017258, 0x012620  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x017288, 0x01262c  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0172b9, 0x012638  @ _ZNK8Savedata8MyStatus11IsMyPokemonERKN3pml8pokepara9CoreParamE (VA 0x004a847c ARM)
    .word 0x0172f9, 0x012644  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x017319, 0x012650  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x01732e, 0x012680  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x017346, 0x01268c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x01736c, 0x012734  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x017395, 0x012770  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0173bf, 0x0127ac  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x017403, 0x01286c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x017456, 0x01292c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x1332c.
named_imports_end:
anonymous_imports:
    .word 0x002500, 0x011a44  @ StatusUpper anonymous export (segment 0+0x250)
    .word 0x002840, 0x011a50  @ StatusUpper anonymous export (segment 0+0x284)
    .word 0x002980, 0x011a5c  @ StatusUpper anonymous export (segment 0+0x298)
    .word 0x003180, 0x011a68  @ StatusUpper anonymous export (segment 0+0x318)
    .word 0x0038c0, 0x011a74  @ StatusUpper anonymous export (segment 0+0x38c)
    .word 0x006dc0, 0x011a80  @ StatusUpper anonymous export (segment 0+0x6dc)

@ File offset 0x1335c.
anonymous_imports_end:
import_strings:
    .asciz "StatusUpper"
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
    .asciz "_ZN13WordSetLoader8WaitLoadEv"
    .asciz "_ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN13WordSetLoaderD1Ev"
    .asciz "_ZN2nw3lyt6TexMap3SetEPKNS0_11TextureInfoE"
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
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app2ui6UIView20SetTextboxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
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
    .asciz "_ZN3app4tool10MenuCursor6SetPosEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursor9IsVisibleEj"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool14ItemIconToolEx11SetItemIconEjtPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool14ItemIconToolEx7EndFuncEv"
    .asciz "_ZN3app4tool14ItemIconToolExC1ENS1_17ItemIconToolParamE"
    .asciz "_ZN3app4tool14ItemIconToolExD1Ev"
    .asciz "_ZN3app4tool15PokeSimpleModel10IsEndAnimeEv"
    .asciz "_ZN3app4tool15PokeSimpleModel21CheckCanOneshotMotionEN8PokeTool11MODEL_ANIMEE"
    .asciz "_ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb"
    .asciz "_ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE"
    .asciz "_ZN3app4tool17ScrollPaneManager15SetInputEnabledEb"
    .asciz "_ZN3app4tool17ScrollPaneManager18SetInputKeyEnabledEb"
    .asciz "_ZN3app4tool17ScrollPaneManager20SetVisibleMenuCursorEb"
    .asciz "_ZN3app4tool17ScrollPaneManagerC1ERKNS1_11DescriptionE"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_"
    .asciz "_ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData31ReplacePaneTextureByPokerusIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3app4tool22PokeSimpleModelInFrame11InitInFrameEN6System6Camera13CModelInFrame7EScreenENS3_19CModelViewerInFrame14ETurnDirectionENS6_13EDrawPositionE"
    .asciz "_ZN3app4tool22PokeSimpleModelInFrame15SetInFrameFrameEiiii"
    .asciz "_ZN3app4tool22PokeSimpleModelInFrameC1ERKNS0_15PokeSimpleModel15_tag_init_paramE"
    .asciz "_ZN3App4Tool9TimeLimit6UpdateEv"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util16GetWazaTextColorEjjN2nw2ut6Color8E"
    .asciz "_ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager13RemoveDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil11AppendChildEjjjjj"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE"
    .asciz "_ZN3app4util9ScrollBar11ChangeParamEj"
    .asciz "_ZN3app4util9ScrollBar13SetDrawEnableEb"
    .asciz "_ZN3app4util9ScrollBar4DrawEf"
    .asciz "_ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME"
    .asciz "_ZN3app4util9ScrollBarD1Ev"
    .asciz "_ZN3App8PokeList16IntermediateData12GetPokePartyEv"
    .asciz "_ZN3pml8pokepara12PokemonParam8CopyFromERKS1_"
    .asciz "_ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3pml8pokepara9CoreParam10SetBoxMarkENS0_7BoxMarkENS0_12BoxMarkColorE"
    .asciz "_ZN3pml8pokepara9CoreParam15ExchangeWazaPosEhh"
    .asciz "_ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3pml8pokepara9CoreParamD1Ev"
    .asciz "_ZN3pml8wazadata11IsAlwaysHitE6WazaNo"
    .asciz "_ZN3pml8wazadata13GetDamageTypeE6WazaNo"
    .asciz "_ZN3pml8wazadata7GetTypeE6WazaNo"
    .asciz "_ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE"
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode11GetLightSetEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12LightSetNode12GetLightNodeEi"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBuf6AddStrERKS1_"
    .asciz "_ZN4gfl23str6StrBuf7AddCodeEw"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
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
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4item18ITEM_BallID2ItemIDENS_7BALL_IDE"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print27SystemFont_ResetNumFontInfoEv"
    .asciz "_ZN5print30SystemFont_SetLytSystemNumFontEv"
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet16RegisterItemNameEjjj"
    .asciz "_ZN5print7WordSet16RegisterWazaNameEjj"
    .asciz "_ZN5print7WordSet19RegisterTokuseiNameEjj"
    .asciz "_ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model10BaseCamera14SetAspectRatioEf"
    .asciz "_ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb"
    .asciz "_ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi"
    .asciz "_ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE"
    .asciz "_ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv"
    .asciz "_ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem6UpdateEv"
    .asciz "_ZN8PokeTool15PokeModelSystemC1Ev"
    .asciz "_ZN8PokeTool15PokeModelSystemD1Ev"
    .asciz "_ZN8PokeTool24CheckUsingKawaigariInAppEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool9PokePlace14GetPlaceMarkIDEh"
    .asciz "_ZN8PokeTool9PokePlace15CreatePlaceNameEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8PokeTool9PokePlace17CreateVersionNameEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8Savedata10BoxPokemon10GetPokemonEPN3pml8pokepara9CoreParamEjj"
    .asciz "_ZN8Savedata10BoxPokemon12CheckPokemonEjjPN3pml8pokepara9CoreParamEb"
    .asciz "_ZN8Savedata10BoxPokemon18UpdatePokemonConstEPKN3pml8pokepara9CoreParamEjj"
    .asciz "_ZN8Savedata10ResortSave24SetPokePartyToGimPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8Savedata10ResortSave27SetPokePartyToHotSpaPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView15GetLayoutSystemEv"
    .asciz "_ZNK3app2ui6UIView15GetToucHoldPaneEPKN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool13ButtonManager19IsButtonInputEnableEj"
    .asciz "_ZNK3app4tool17ScrollPaneManager12GetScrollMaxEv"
    .asciz "_ZNK3app4tool17ScrollPaneManager14GetScrollValueEv"
    .asciz "_ZNK3app4tool17ScrollPaneManager8GetStateEv"
    .asciz "_ZNK3app4tool19InfoWindowSheetType9IsCreatedEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE"
    .asciz "_ZNK3pml8pokepara9CoreParam10GetBoxMarkENS0_7BoxMarkE"
    .asciz "_ZNK3pml8pokepara9CoreParam10GetGetBallEv"
    .asciz "_ZNK3pml8pokepara9CoreParam10GetSeikakuEv"
    .asciz "_ZNK3pml8pokepara9CoreParam10HaveRibbonEj"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam11GetMemoriesENS0_8MemoriesE"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaCountEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam14GetPersonalRndEv"
    .asciz "_ZNK3pml8pokepara9CoreParam15HavePokerusPastEv"
    .asciz "_ZNK3pml8pokepara9CoreParam16GetEventPokeFlagEv"
    .asciz "_ZNK3pml8pokepara9CoreParam16GetLumpingRibbonENS0_13LumpingRibbonE"
    .asciz "_ZNK3pml8pokepara9CoreParam18GetCassetteVersionEv"
    .asciz "_ZNK3pml8pokepara9CoreParam18HavePokerusJustNowEv"
    .asciz "_ZNK3pml8pokepara9CoreParam20GetNativeTalentPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam22GetOriginalFamiliarityEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml8pokepara9CoreParam6IsRareEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetItemEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8HaveSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaNoEh"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaPPEh"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK3pml9PokeParty21GetMemberPointerConstEj"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchReleaseEv"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
    .asciz "_ZNK4gfl22ui10TouchPanel5GetXYEPNS_4math22ExtendedVectorTemplateINS2_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZNK4gfl22ui10TouchPanel7IsTouchEv"
    .asciz "_ZNK4gfl22ui6Button8IsRepeatEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt6LytRes10GetTextureEjj"
    .asciz "_ZNK4gfl23lyt6LytSys11GetResourceEPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata8MyStatus11IsMyPokemonERKN3pml8pokepara9CoreParamE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x174b2.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x174b4.
internal_patches:
    cro_patch ((.Lloc_000c04 - text_start) << 4), 2, 1, 0, 0, 0xb8
    cro_patch ((.Lloc_0012cc - text_start) << 4), 2, 1, 0, 0, 0x344
    cro_patch ((.Lloc_001624 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_001628 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_001670 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_001a04 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_001a08 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_001dc0 - text_start) << 4), 2, 1, 0, 0, 0x39c
    cro_patch ((.Lloc_003330 - text_start) << 4), 2, 1, 0, 0, 0x930
    cro_patch ((.Lloc_003338 - text_start) << 4), 2, 1, 0, 0, 0x938
    cro_patch ((.Lloc_003544 - text_start) << 4), 2, 1, 0, 0, 0x9c8
    cro_patch ((.Lloc_006bc0 - text_start) << 4), 2, 1, 0, 0, 0x9e0
    cro_patch ((.Lloc_006bc4 - text_start) << 4), 2, 1, 0, 0, 0x9c8
    cro_patch ((.Lloc_0036c8 - text_start) << 4), 2, 1, 0, 0, 0x364
    cro_patch ((.Lloc_003868 - text_start) << 4), 2, 1, 0, 0, 0x384
    cro_patch ((.Lloc_003b58 - text_start) << 4), 2, 1, 0, 0, 0x354
    cro_patch ((.Lloc_003d04 - text_start) << 4), 2, 1, 0, 0, 0x354
    cro_patch ((.Lloc_0065fc - text_start) << 4), 2, 1, 0, 0, 0x354
    cro_patch ((.Lloc_006988 - text_start) << 4), 2, 1, 0, 0, 0x354
    cro_patch ((.Lloc_00698c - text_start) << 4), 2, 1, 0, 0, 0x374
    cro_patch ((.Lloc_0049b8 - text_start) << 4), 2, 1, 0, 0, 0x568
    cro_patch ((.Lloc_0050c8 - text_start) << 4), 2, 1, 0, 0, 0x588
    cro_patch ((.Lloc_0050d0 - text_start) << 4), 2, 1, 0, 0, 0x6f0
    cro_patch ((.Lloc_005e58 - text_start) << 4), 2, 1, 0, 0, 0x7a0
    cro_patch ((.Lloc_005e5c - text_start) << 4), 2, 1, 0, 0, 0x868
    cro_patch ((.Lloc_006080 - text_start) << 4), 2, 1, 0, 0, 0xce
    cro_patch ((.Lloc_006084 - text_start) << 4), 2, 1, 0, 0, 0xcc
    cro_patch ((.Lloc_006200 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_006458 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_006300 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a060 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a328 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0073ac - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_0073b0 - text_start) << 4), 2, 1, 0, 0, 0x41c
    cro_patch ((.Lloc_008778 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_00886c - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_0089e0 - text_start) << 4), 2, 1, 0, 0, 0x434
    cro_patch ((.Lloc_0089e4 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_00af38 - text_start) << 4), 2, 1, 0, 0, 0x3b4
    cro_patch ((.Lloc_00846c - text_start) << 4), 2, 1, 0, 0, 0x780
    cro_patch ((.Lloc_008c0c - text_start) << 4), 2, 1, 0, 0, 0x740
    cro_patch ((.Lloc_008c54 - text_start) << 4), 2, 1, 0, 0, 0x740
    cro_patch ((.Lloc_0093d0 - text_start) << 4), 2, 1, 0, 0, 0x324
    cro_patch ((.Lloc_0095cc - text_start) << 4), 2, 1, 0, 0, 0x334
    cro_patch ((.Lloc_0096e8 - text_start) << 4), 2, 1, 0, 0, 0x268
    cro_patch ((.Lloc_0097e0 - text_start) << 4), 2, 1, 0, 0, 0x1a0
    cro_patch ((.Lloc_009904 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_009bb0 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_00b7b0 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00b9e0 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00bca0 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00bf60 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00c008 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00c238 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00c4f8 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00c7b8 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00ca78 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00cd38 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_00cff8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00d0a0 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00d2d0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00d590 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_00d850 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_00db10 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00ddd0 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_00e090 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00e350 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00e3f8 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_00e4e0 - text_start) << 4), 2, 0, 0, 0, 0xb61c
    cro_patch ((.Lloc_00e4c0 - text_start) << 4), 2, 0, 0, 0, 0xb634
    cro_patch ((.Lloc_00e4d0 - text_start) << 4), 2, 0, 0, 0, 0xb8f4
    cro_patch ((.Lloc_00e4bc - text_start) << 4), 2, 0, 0, 0, 0xbbb4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xbe74
    cro_patch ((.Lloc_00e4d8 - text_start) << 4), 2, 0, 0, 0, 0xbe8c
    cro_patch ((.Lloc_00e4b4 - text_start) << 4), 2, 0, 0, 0, 0xc14c
    cro_patch ((.Lloc_00e4b8 - text_start) << 4), 2, 0, 0, 0, 0xc40c
    cro_patch ((.Lloc_00e4e4 - text_start) << 4), 2, 0, 0, 0, 0xc6cc
    cro_patch ((.Lloc_00e4cc - text_start) << 4), 2, 0, 0, 0, 0xc98c
    cro_patch ((.Lloc_00e4b0 - text_start) << 4), 2, 0, 0, 0, 0xcc4c
    cro_patch ((.Lloc_00e4c4 - text_start) << 4), 2, 0, 0, 0, 0xcf0c
    cro_patch ((.Lloc_00e4ac - text_start) << 4), 2, 0, 0, 0, 0xcf24
    cro_patch ((.Lloc_00e4f0 - text_start) << 4), 2, 0, 0, 0, 0xd1e4
    cro_patch ((.Lloc_00e4f4 - text_start) << 4), 2, 0, 0, 0, 0xd4a4
    cro_patch ((.Lloc_00e4c8 - text_start) << 4), 2, 0, 0, 0, 0xd764
    cro_patch ((.Lloc_00e4ec - text_start) << 4), 2, 0, 0, 0, 0xda24
    cro_patch ((.Lloc_00e4e8 - text_start) << 4), 2, 0, 0, 0, 0xdce4
    cro_patch ((.Lloc_00e4d4 - text_start) << 4), 2, 0, 0, 0, 0xdfa4
    cro_patch ((.Lloc_00e4dc - text_start) << 4), 2, 0, 0, 0, 0xe264
    cro_patch ((.Lloc_00113c - text_start) << 4), 2, 0, 0, 0, 0xfd0
    cro_patch ((.Lloc_001140 - text_start) << 4), 2, 0, 0, 0, 0xfdc
    cro_patch ((.Lloc_001144 - text_start) << 4), 2, 0, 0, 0, 0xff0
    cro_patch ((.Lloc_001148 - text_start) << 4), 2, 0, 0, 0, 0x100c
    cro_patch ((.Lloc_00114c - text_start) << 4), 2, 0, 0, 0, 0x1040
    cro_patch ((.Lloc_001a90 - text_start) << 4), 2, 0, 0, 0, 0x19ac
    cro_patch ((.Lloc_001a94 - text_start) << 4), 2, 0, 0, 0, 0x1928
    cro_patch ((.Lloc_001a98 - text_start) << 4), 2, 0, 0, 0, 0x1990
    cro_patch ((.Lloc_001a9c - text_start) << 4), 2, 0, 0, 0, 0x19b4
    cro_patch ((.Lloc_001aa0 - text_start) << 4), 2, 0, 0, 0, 0x19ec
    cro_patch ((.Lloc_001aa4 - text_start) << 4), 2, 0, 0, 0, 0x1a10
    cro_patch ((.Lloc_001c20 - text_start) << 4), 2, 0, 0, 0, 0x1ab8
    cro_patch ((.Lloc_001c24 - text_start) << 4), 2, 0, 0, 0, 0x1ad4
    cro_patch ((.Lloc_001c28 - text_start) << 4), 2, 0, 0, 0, 0x1b20
    cro_patch ((.Lloc_001c2c - text_start) << 4), 2, 0, 0, 0, 0x1b50
    cro_patch ((.Lloc_001c30 - text_start) << 4), 2, 0, 0, 0, 0x1be4
    cro_patch ((.Lloc_001c34 - text_start) << 4), 2, 0, 0, 0, 0x1c34
    cro_patch ((.Lloc_0029e0 - text_start) << 4), 2, 0, 0, 0, 0x2874
    cro_patch ((.Lloc_0029e4 - text_start) << 4), 2, 0, 0, 0, 0x288c
    cro_patch ((.Lloc_0029e8 - text_start) << 4), 2, 0, 0, 0, 0x28d8
    cro_patch ((.Lloc_0029ec - text_start) << 4), 2, 0, 0, 0, 0x28fc
    cro_patch ((.Lloc_0029f0 - text_start) << 4), 2, 0, 0, 0, 0x2914
    cro_patch ((.Lloc_004d58 - text_start) << 4), 2, 0, 0, 0, 0x4bf0
    cro_patch ((.Lloc_004d5c - text_start) << 4), 2, 0, 0, 0, 0x4cb8
    cro_patch ((.Lloc_004d60 - text_start) << 4), 2, 0, 0, 0, 0x4cf0
    cro_patch ((.Lloc_004d64 - text_start) << 4), 2, 0, 0, 0, 0x4d24
    cro_patch ((.Lloc_004d68 - text_start) << 4), 2, 0, 0, 0, 0x4d38
    cro_patch ((.Lloc_004d6c - text_start) << 4), 2, 0, 0, 0, 0x4d50
    cro_patch ((.Lloc_0074d4 - text_start) << 4), 2, 0, 0, 0, 0x7368
    cro_patch ((.Lloc_0074d8 - text_start) << 4), 2, 0, 0, 0, 0x7384
    cro_patch ((.Lloc_0074dc - text_start) << 4), 2, 0, 0, 0, 0x73b8
    cro_patch ((.Lloc_0074e0 - text_start) << 4), 2, 0, 0, 0, 0x7400
    cro_patch ((.Lloc_0074e4 - text_start) << 4), 2, 0, 0, 0, 0x7428
    cro_patch ((.Lloc_00a5a8 - text_start) << 4), 2, 0, 0, 0, 0xa43c
    cro_patch ((.Lloc_00a5ac - text_start) << 4), 2, 0, 0, 0, 0xa4a8
    cro_patch ((.Lloc_00a5b0 - text_start) << 4), 2, 0, 0, 0, 0xa4dc
    cro_patch ((.Lloc_00a5b4 - text_start) << 4), 2, 0, 0, 0, 0xa534
    cro_patch ((.Lloc_00a5b8 - text_start) << 4), 2, 0, 0, 0, 0xa548
    cro_patch ((.Lloc_00a97c - text_start) << 4), 2, 0, 0, 0, 0xa814
    cro_patch ((.Lloc_00a980 - text_start) << 4), 2, 0, 0, 0, 0xa828
    cro_patch ((.Lloc_00a984 - text_start) << 4), 2, 0, 0, 0, 0xa850
    cro_patch ((.Lloc_00a988 - text_start) << 4), 2, 0, 0, 0, 0xa870
    cro_patch ((.Lloc_00a98c - text_start) << 4), 2, 0, 0, 0, 0xa88c
    cro_patch ((.Lloc_00a990 - text_start) << 4), 2, 0, 0, 0, 0xa8d4
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xe2a4
    cro_patch 0x000e2940, 2, 0, 0, 0, 0xe2ac
    cro_patch 0x000e2980, 2, 0, 0, 0, 0xe2b4
    cro_patch 0x000e29c0, 2, 0, 0, 0, 0xe2c0
    cro_patch 0x000e2a00, 2, 0, 0, 0, 0xe2d0
    cro_patch 0x00011d41, 2, 0, 0, 0, 0xa94c
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0xa954
    cro_patch 0x000103c1, 2, 0, 0, 0, 0xa95c
    cro_patch 0x00011c01, 2, 0, 0, 0, 0xa95c
    cro_patch 0x00010441, 2, 0, 0, 0, 0xa964
    cro_patch 0x00011c81, 2, 0, 0, 0, 0xa964
    cro_patch 0x00011d01, 2, 0, 0, 0, 0xa96c
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0xa970
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0xa974
    cro_patch 0x00010c81, 2, 0, 0, 0, 0xa974
    cro_patch 0x00011241, 2, 0, 0, 0, 0xa974
    cro_patch 0x00011801, 2, 0, 0, 0, 0xa974
    cro_patch 0x0000fdc1, 2, 0, 0, 0, 0xa978
    cro_patch 0x00010d01, 2, 0, 0, 0, 0xa978
    cro_patch 0x000112c1, 2, 0, 0, 0, 0xa978
    cro_patch 0x00011881, 2, 0, 0, 0, 0xa978
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0xa97c
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0xa97c
    cro_patch 0x00011281, 2, 0, 0, 0, 0xa97c
    cro_patch 0x00011841, 2, 0, 0, 0, 0xa97c
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0xa980
    cro_patch 0x00011481, 2, 0, 0, 0, 0xa980
    cro_patch 0x00011a41, 2, 0, 0, 0, 0xa980
    cro_patch 0x0000fe01, 2, 0, 0, 0, 0xa984
    cro_patch 0x00010d41, 2, 0, 0, 0, 0xa984
    cro_patch 0x00011301, 2, 0, 0, 0, 0xa984
    cro_patch 0x000118c1, 2, 0, 0, 0, 0xa984
    cro_patch 0x0000fb81, 2, 0, 0, 0, 0xa988
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0xa988
    cro_patch 0x00011081, 2, 0, 0, 0, 0xa988
    cro_patch 0x00011641, 2, 0, 0, 0, 0xa988
    cro_patch 0x00012501, 2, 0, 0, 0, 0xa98c
    cro_patch 0x00012601, 2, 0, 0, 0, 0xa994
    cro_patch 0x00012581, 2, 0, 0, 0, 0xa998
    cro_patch 0x000124c1, 2, 0, 0, 0, 0xa9a0
    cro_patch 0x000125c1, 2, 0, 0, 0, 0xa9a4
    cro_patch 0x00012441, 2, 0, 0, 0, 0xa9ac
    cro_patch ((.Lloc_0091f8 - text_start) << 4), 2, 0, 0, 0, 0xa9b0
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0xe2c
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x1150
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x79a0
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x18cc
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x18d4
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x18e8
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x1a20
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x1c44
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x733c
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x1c74
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x1d74
    cro_patch 0x0000f081, 2, 0, 0, 0, 0x1dac
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x1ddc
    cro_patch 0x0000ee41, 2, 0, 0, 0, 0x1de4
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x1e38
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x1e74
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x1ee8
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x205c
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x2064
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x2078
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x75c8
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x2164
    cro_patch 0x0000f201, 2, 0, 0, 0, 0x21b4
    cro_patch 0x0000f341, 2, 0, 0, 0, 0x21f0
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x2204
    cro_patch 0x0000f301, 2, 0, 0, 0, 0x2278
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x22b8
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x22fc
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x2338
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x2608
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x261c
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x2cb8
    cro_patch 0x0000ec01, 2, 0, 0, 0, 0x2d68
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x2d6c
    cro_patch 0x00010281, 2, 0, 0, 0, 0x77f0
    cro_patch 0x000100c1, 2, 0, 0, 0, 0x3f9c
    cro_patch 0x00010101, 2, 0, 0, 0, 0x4848
    cro_patch 0x00010201, 2, 0, 0, 0, 0x4a74
    cro_patch 0x00010081, 2, 0, 0, 0, 0x4bac
    cro_patch 0x0000ff81, 2, 0, 0, 0, 0x4d64
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x4d80
    cro_patch 0x000101c1, 2, 0, 0, 0, 0x4f58
    cro_patch 0x00010181, 2, 0, 0, 0, 0x4f74
    cro_patch 0x00010041, 2, 0, 0, 0, 0x4f94
    cro_patch 0x00010141, 2, 0, 0, 0, 0x5034
    cro_patch 0x0000fe81, 2, 0, 0, 0, 0x5298
    cro_patch 0x0000fe41, 2, 0, 0, 0, 0x53f8
    cro_patch 0x00010241, 2, 0, 0, 0, 0x560c
    cro_patch 0x0000fc81, 2, 0, 0, 0, 0x591c
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x592c
    cro_patch 0x00010dc1, 2, 0, 0, 0, 0x7f94
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x8010
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x811c
    cro_patch 0x00010b81, 2, 0, 0, 0, 0x812c
    cro_patch 0x00011381, 2, 0, 0, 0, 0x83a0
    cro_patch 0x00011341, 2, 0, 0, 0, 0x8458
    cro_patch 0x00011181, 2, 0, 0, 0, 0x84c8
    cro_patch 0x00011141, 2, 0, 0, 0, 0x84d8
    cro_patch 0x00011b01, 2, 0, 0, 0, 0x85fc
    cro_patch 0x00011941, 2, 0, 0, 0, 0x88ac
    cro_patch 0x00011901, 2, 0, 0, 0, 0x893c
    cro_patch 0x00011741, 2, 0, 0, 0, 0x89c0
    cro_patch 0x00011701, 2, 0, 0, 0, 0x89d0
    cro_patch 0x00007601, 2, 0, 0, 0, 0x8b44
    cro_patch 0x00007781, 2, 0, 0, 0, 0x8b58
    cro_patch 0x00007401, 2, 0, 0, 0, 0x8b6c
    cro_patch 0x00007581, 2, 0, 0, 0, 0x8b8c
    cro_patch 0x00007681, 2, 0, 0, 0, 0x8ba8
    cro_patch 0x00007701, 2, 0, 0, 0, 0x8c14
    cro_patch 0x00007481, 2, 0, 0, 0, 0x8c7c
    cro_patch 0x00007501, 2, 0, 0, 0, 0x8ca0
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x8cd8
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x8cf4
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x8d04
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x8d18
    cro_patch 0x00012001, 2, 0, 0, 0, 0x8d28
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x8df4
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x8e2c
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x90c4
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x9100
    cro_patch 0x00012541, 2, 0, 0, 0, 0x9570
    cro_patch 0x00012401, 2, 0, 0, 0, 0x9a34
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x9af4
    cro_patch 0x00012481, 2, 0, 0, 0, 0x9ba8
    cro_patch 0x00012681, 2, 0, 0, 0, 0x9c68
    cro_patch 0x00012641, 2, 0, 0, 0, 0x9cfc
    cro_patch 0x00012841, 2, 0, 0, 0, 0xa3b8
    cro_patch 0x000128c1, 2, 0, 0, 0, 0xa400
    cro_patch 0x00012881, 2, 0, 0, 0, 0xa404
    cro_patch ((.Lloc_00410c - text_start) << 4), 2, 0, 0, 0, 0xa408
    cro_patch 0x00012a81, 2, 0, 0, 0, 0xa9e0
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x000129c1, 2, 0, 0, 0, 0xa9e8
    cro_patch 0x00012981, 2, 0, 0, 0, 0xaa20
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0xaa54
    cro_patch 0x000126c1, 2, 0, 0, 0, 0xab18
    cro_patch 0x00012281, 2, 0, 0, 0, 0xab4c
    cro_patch 0x00010501, 2, 0, 0, 0, 0x3f94
    cro_patch 0x00010381, 2, 0, 0, 0, 0x4840
    cro_patch 0x00010401, 2, 0, 0, 0, 0x4ba4
    cro_patch 0x000104c1, 2, 0, 0, 0, 0xab54
    cro_patch 0x00010481, 2, 0, 0, 0, 0xabf4
    cro_patch 0x00011c41, 2, 0, 0, 0, 0xacc8
    cro_patch 0x000105c1, 2, 0, 0, 0, 0xadbc
    cro_patch 0x00010681, 2, 0, 0, 0, 0xaddc
    cro_patch 0x00010741, 2, 0, 0, 0, 0xadf8
    cro_patch 0x00010881, 2, 0, 0, 0, 0xae14
    cro_patch 0x00010841, 2, 0, 0, 0, 0xae34
    cro_patch 0x00010801, 2, 0, 0, 0, 0xae48
    cro_patch 0x00010941, 2, 0, 0, 0, 0xae50
    cro_patch 0x00010981, 2, 0, 0, 0, 0xaee8
    cro_patch 0x0000f5c1, 2, 0, 0, 0, 0xaf18
    cro_patch 0x0000f781, 2, 0, 0, 0, 0xaf20
    cro_patch 0x0000f581, 2, 0, 0, 0, 0xaf38
    cro_patch 0x0000f701, 2, 0, 0, 0, 0xaf40
    cro_patch 0x0000f481, 2, 0, 0, 0, 0xaf70
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0xaf78
    cro_patch 0x0000f801, 2, 0, 0, 0, 0xb078
    cro_patch 0x0000f741, 2, 0, 0, 0, 0xb0b0
    cro_patch 0x0000f541, 2, 0, 0, 0, 0xb0e0
    cro_patch 0x0000f501, 2, 0, 0, 0, 0xb0e8
    cro_patch 0x0000f841, 2, 0, 0, 0, 0xb13c
    cro_patch 0x0000f681, 2, 0, 0, 0, 0xb178
    cro_patch 0x0000f641, 2, 0, 0, 0, 0xb1f0
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0xb260
    cro_patch 0x0000f901, 2, 0, 0, 0, 0xb268
    cro_patch 0x0000f881, 2, 0, 0, 0, 0xb27c
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0xb368
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0xb370
    cro_patch 0x0000f8c1, 2, 0, 0, 0, 0xb3c0
    cro_patch 0x0000fa01, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x0000f981, 2, 0, 0, 0, 0xb410
    cro_patch 0x0000f9c1, 2, 0, 0, 0, 0xb484
    cro_patch 0x0000f941, 2, 0, 0, 0, 0xb4c4
    cro_patch 0x0000f601, 2, 0, 0, 0, 0xb508
    cro_patch 0x0000f441, 2, 0, 0, 0, 0xb51c
    cro_patch 0x00012181, 2, 0, 0, 0, 0xb528
    cro_patch 0x000121c1, 2, 0, 0, 0, 0xb544
    cro_patch 0x000122c1, 2, 0, 0, 0, 0xb54c
    cro_patch 0x00012241, 2, 0, 0, 0, 0x8d20
    cro_patch 0x00012201, 2, 0, 0, 0, 0xb554
    cro_patch 0x00012141, 2, 0, 0, 0, 0x8e24
    cro_patch 0x00012101, 2, 0, 0, 0, 0xb584
    cro_patch 0x000120c1, 2, 0, 0, 0, 0xb5c0
    cro_patch 0x00012781, 2, 0, 0, 0, 0xb5f8
    cro_patch 0x0000a781, 2, 1, 0, 0, 0xb6c
    cro_patch 0x0000ae01, 2, 1, 0, 0, 0xb6c
    cro_patch 0x0000b501, 2, 1, 0, 0, 0xb74
    cro_patch 0x0000b8c1, 2, 1, 0, 0, 0xb7c
    cro_patch 0x0000a981, 2, 1, 0, 0, 0xb84
    cro_patch 0x0000ea41, 2, 1, 0, 0, 0xa34
    cro_patch 0x0000eb81, 2, 1, 0, 0, 0xa40
    cro_patch 0x0000f401, 2, 1, 0, 0, 0xa40
    cro_patch 0x0000fac1, 2, 1, 0, 0, 0xa60
    cro_patch 0x00010341, 2, 1, 0, 0, 0xa60
    cro_patch 0x00010581, 2, 1, 0, 0, 0xa60
    cro_patch 0x00010641, 2, 1, 0, 0, 0xa60
    cro_patch 0x00010701, 2, 1, 0, 0, 0xa60
    cro_patch 0x000107c1, 2, 1, 0, 0, 0xa60
    cro_patch 0x00010901, 2, 1, 0, 0, 0xa60
    cro_patch 0x00010a01, 2, 1, 0, 0, 0xaa8
    cro_patch 0x00010fc1, 2, 1, 0, 0, 0xab4
    cro_patch 0x0000aa01, 2, 1, 0, 0, 0xac0
    cro_patch 0x00011581, 2, 1, 0, 0, 0xac8
    cro_patch 0x00011b81, 2, 1, 0, 0, 0xac8
    cro_patch 0x0000a881, 2, 1, 0, 0, 0xae8
    cro_patch 0x0000a581, 2, 1, 0, 0, 0xaf0
    cro_patch 0x0000a801, 2, 1, 0, 0, 0xaf8
    cro_patch 0x0000a3c1, 2, 1, 0, 0, 0xb00
    cro_patch 0x0000b681, 2, 1, 0, 0, 0xb08
    cro_patch 0x0000b581, 2, 1, 0, 0, 0xb10
    cro_patch 0x0000a901, 2, 1, 0, 0, 0xb18
    cro_patch 0x00011dc1, 2, 1, 0, 0, 0xb20
    cro_patch 0x00012081, 2, 1, 0, 0, 0xb20
    cro_patch 0x00012381, 2, 1, 0, 0, 0xb40
    cro_patch 0x00012741, 2, 1, 0, 0, 0xb40
    cro_patch 0x00012801, 2, 1, 0, 0, 0xb60
    cro_patch 0x00012941, 2, 1, 0, 0, 0xb90
    cro_patch 0x0000b301, 2, 1, 0, 0, 0xb98
    cro_patch 0x0000a501, 2, 1, 0, 0, 0xba0
    cro_patch 0x0000b701, 2, 1, 0, 0, 0xdb7
    cro_patch 0x0000b781, 2, 1, 0, 0, 0xdd2
    cro_patch 0x0000b801, 2, 1, 0, 0, 0xdfa
    cro_patch 0x0000b881, 2, 1, 0, 0, 0xe1e
    cro_patch 0x0000a381, 2, 1, 0, 0, 0xba8
    cro_patch 0x0000a441, 2, 1, 0, 0, 0xbc2
    cro_patch 0x0000a641, 2, 1, 0, 0, 0xbdd
    cro_patch 0x0000aac1, 2, 1, 0, 0, 0xbfa
    cro_patch 0x0000ab81, 2, 1, 0, 0, 0xc17
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0xc34
    cro_patch 0x0000acc1, 2, 1, 0, 0, 0xc52
    cro_patch 0x0000aec1, 2, 1, 0, 0, 0xc72
    cro_patch 0x0000af41, 2, 1, 0, 0, 0xc93
    cro_patch 0x0000afc1, 2, 1, 0, 0, 0xcb5
    cro_patch 0x0000b041, 2, 1, 0, 0, 0xcd8
    cro_patch 0x0000b0c1, 2, 1, 0, 0, 0xcfc
    cro_patch 0x0000b141, 2, 1, 0, 0, 0xd23
    cro_patch 0x0000b1c1, 2, 1, 0, 0, 0xd4c
    cro_patch 0x0000b241, 2, 1, 0, 0, 0xd77
    cro_patch 0x0000b441, 2, 1, 0, 0, 0xd8a
    cro_patch 0x0000b641, 2, 1, 0, 0, 0xd9f
    cro_patch 0x0000b941, 2, 1, 0, 0, 0xe47
    cro_patch 0x0000b9c1, 2, 1, 0, 0, 0xe61
    cro_patch 0x0000ba41, 2, 1, 0, 0, 0xe83
    cro_patch ((.Lloc_00145c - text_start) << 4), 2, 1, 0, 0, 0xea8
    cro_patch ((.Lloc_002ee4 - text_start) << 4), 2, 1, 0, 0, 0xebc
    cro_patch ((.Lloc_005a98 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_008298 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_008644 - text_start) << 4), 2, 1, 0, 0, 0x1100
    cro_patch ((.Lloc_008b3c - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_009240 - text_start) << 4), 2, 1, 0, 0, 0x11e0
    cro_patch ((.Lloc_009de4 - text_start) << 4), 2, 1, 0, 0, 0x123c
    cro_patch ((.Lloc_009e78 - text_start) << 4), 2, 1, 0, 0, 0x123c
    cro_patch ((.Lloc_009f08 - text_start) << 4), 2, 1, 0, 0, 0x123c
    cro_patch ((.Lloc_00a57c - text_start) << 4), 2, 1, 0, 0, 0x1284
    cro_patch ((.Lloc_00927c - text_start) << 4), 2, 1, 0, 0, 0x1298
    cro_patch ((.Lloc_0092b0 - text_start) << 4), 2, 1, 0, 0, 0x1298
    cro_patch ((.Lloc_00ab9c - text_start) << 4), 2, 1, 0, 0, 0x1298
    cro_patch ((.Lloc_00abd0 - text_start) << 4), 2, 1, 0, 0, 0x1298
    cro_patch ((.Lloc_00b73c - text_start) << 4), 2, 1, 0, 0, 0x1298
    cro_patch ((.Lloc_00b774 - text_start) << 4), 2, 1, 0, 0, 0x1298
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xe328
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xe378
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x12b4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x12b4

@ File offset 0x18780.
data:
internal_patches_end:
data_start:
    .fill 0x90, 1, 0x00

@ File offset 0x18810.
data_end:
    .fill 0x7f0, 1, 0xcc

cro_end:
