#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x1ae981ea, 0x528847a7, 0x740d47e4, 0xfa96c6f5
    .word 0x1ef0b0cb, 0xfea5044a, 0xd5715563, 0x2ec88ced
    .word 0xcc34adc4, 0x4b613490, 0x0663f7b6, 0x3ba54090
    .word 0x064c13dd, 0x879f4576, 0x8c9560d1, 0xe5fe65ac
    .word 0xa9a1ed58, 0x270dadb9, 0x62a91525, 0xe210deab
    .word 0x48ace906, 0xaf9f02ff, 0x9dbae4e2, 0x48255865
    .word 0x91aba92e, 0x8063d198, 0xd20c4007, 0xccf1bec3
    .word 0x4b865b74, 0x0e1a0176, 0x8021c51b, 0xd45264ac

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
    .word 0x009648, 0x0  @ indexed_imports
    .word 0x009648, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00c3b0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00c3b0, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4tool14PokeIconToolExC1ENS1_17PokeIconToolParamE (VA 0x002effa8 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4tool14PokeIconToolExD1Ev (VA 0x002f024c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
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

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3pml8wazadata8GetMaxPPE6WazaNoh (VA 0x0031e5bc ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4tool25AppToolHPGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fbc0c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fb73c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool14PokeIconToolEx11SetPokeIconEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEb (VA 0x002ef814 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK3pml8pokepara9CoreParam8GetType1Ev (VA 0x004931f4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK3pml8pokepara9CoreParam8GetType2Ev (VA 0x00493288 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool20AppCommonGrpIconData36ReplacePaneTextureByPokeDokudokuIconEPN2nw3lyt7PictureE (VA 0x002fab70 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE (VA 0x002fab54 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZNK3pml8pokepara9CoreParam7GetSickEv (VA 0x00492dd4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE (VA 0x002faa40 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK3pml8pokepara9CoreParam18HavePokerusJustNowEv (VA 0x004928c8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool20AppCommonGrpIconData31ReplacePaneTextureByPokerusIconEPN2nw3lyt7PictureE (VA 0x002faa24 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4tool25AppToolHPGaugePartsLayout9SetNumberEii (VA 0x002fbbd4 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK3pml8pokepara9CoreParam6GetExpEv (VA 0x00491bdc ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK3pml8pokepara9CoreParam21GetExpForCurrentLevelEv (VA 0x00492aa4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK3pml8pokepara9CoreParam18GetExpForNextLevelEv (VA 0x00316758 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool23AppToolGaugePartsLayout9SetNumberEii (VA 0x002fb6fc ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv (VA 0x00491008 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN5print7WordSet19RegisterTokuseiNameEjj (VA 0x003c1934 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4tool25AppToolHPGaugePartsLayout6UpdateEv (VA 0x002fbb80 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool23AppToolGaugePartsLayout6UpdateEv (VA 0x002fb6a0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaCountEv (VA 0x00492424 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util16GetWazaTextColorEjjN2nw2ut6Color8E (VA 0x0030732c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import __aeabi_idivmod (VA 0x002ff960 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3App8PokeList16IntermediateData13IsSickMoudokuEh (VA 0x002e0f48 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3App8PokeList16IntermediateData7GetPokeEh (VA 0x002e1074 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3pml8wazadata8GetPowerE6WazaNo (VA 0x0031e694 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app2ui6UIView20SetTextboxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x002e78c4 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4tool14PokeIconToolEx7EndFuncEv (VA 0x002efdc8 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_ (VA 0x002f957c ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZNK3app4tool19InfoWindowSheetType9IsCreatedEv (VA 0x0048e5d4 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE (VA 0x002f9650 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE (VA 0x002f9020 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3App8PokeList16IntermediateDataC1Ev (VA 0x002e10b0 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN3App8PokeList16IntermediateData12SetParameterEPN3pml9PokePartyE (VA 0x002e0f40 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN3App8PokeList16IntermediateDataD1Ev (VA 0x002e10f8 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ File offset 0x738.
.type sub_000738, %function
sub_000738:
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
    mov r0, #56
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_000790
    vstr s16, [sp]
    vstr s18, [sp, #4]
    vstr s17, [sp, #8]
    mov r3, r7
    mov r2, r4
    mov r1, r6
    bl import_veneer_000188

@ File offset 0x790.
.Lloc_000790:
    str r0, [r5, #28]
    add sp, sp, #12
    vpop {d8-d9}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7a0.
.type sub_0007a0, %function
sub_0007a0:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_sequence_value_at_0007a0, 0x28
    .set .Lloc_0007c4, sub_0007a0 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    cmp r0, #0
    beq .Lloc_0007c4
    bl import_veneer_000190
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x7c4.
.Lloc_0007c4:
    pop {r4, pc}
#endif

@ File offset 0x7c8.
.type sub_0007c8, %function
sub_0007c8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #8]
    ldr r6, [sp, #40]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_00081c
    ldr r0, [r4]
    mov r9, #0
    ldr r1, [r0, #8]
    str r3, [r4, #28]
    str r6, [r4, #16]
    lsl r0, r3, #2
    strb r9, [r4, #36]
    bl import_veneer_0001a0
    cmp r0, #0
    str r0, [r4, #12]
    beq .Lloc_000838
    b .Lloc_00084c

@ File offset 0x81c.
.Lloc_00081c:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a8

@ File offset 0x838.
.Lloc_000838:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x84c.
.Lloc_00084c:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0008b4
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_000878
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x878.
.Lloc_000878:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_0008b4

@ File offset 0x884.
.Lloc_000884:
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
    bhi .Lloc_000884

@ File offset 0x8b4.
.Lloc_0008b4:
    mov r0, r7
    bl import_veneer_0001b0
    mov r8, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001b8
    mov r5, r0
    mov r0, r7
    bl import_veneer_0001c0
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r8
    mov r2, r5
    mov r0, ip
    bl import_veneer_0001c8
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001d0

@ File offset 0x908.
.type sub_000908, %function
sub_000908:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_000930
    ldr r0, [r4, #8]
    cmp r0, #0
    blne import_veneer_0001d8
    mov r0, #1
    strb r0, [r4, #36]

@ File offset 0x930.
.Lloc_000930:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_000948
    bl import_veneer_0001e0
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x948.
.Lloc_000948:
    pop {r4, pc}

@ File offset 0x94c.
.type sub_00094c, %function
sub_00094c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_000978
    cmp r0, #1
    beq .Lloc_0009cc
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_0009fc
    b .Lloc_0009f8

@ File offset 0x978.
.Lloc_000978:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0009a0
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_0001e8

@ File offset 0x9a0.
.Lloc_0009a0:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_0009ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8
    nop {0}
    nop {0}
    b .Lloc_0009ec

@ File offset 0x9cc.
.Lloc_0009cc:
    ldr r0, [r4, #8]
    bl import_veneer_0001f0
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0009f8

@ File offset 0x9ec.
.Lloc_0009ec:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x9f8.
.Lloc_0009f8:
    mov r0, #0

@ File offset 0x9fc.
.Lloc_0009fc:
    pop {r4, pc}

@ File offset 0xa00.
.type sub_000a00, %function
sub_000a00:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000a94

@ File offset 0xa18.
.Lloc_000a18:
    .fill 0x4, 1, 0x00

@ File offset 0xa1c.
.Lloc_000a1c:
    .fill 0x4, 1, 0x00

@ File offset 0xa20.
.Lloc_000a20:
    .fill 0x4, 1, 0x00

@ File offset 0xa24.
.Lloc_000a24:
    .fill 0x4, 1, 0x00

@ File offset 0xa28.
.Lloc_000a28:
    .fill 0x4, 1, 0x00

@ File offset 0xa2c.
.type sub_000a2c, %function
sub_000a2c:
    mov r0, #1

@ File offset 0xa30.
.Lloc_000a30:
    strb r0, [r4, #25]
    b .Lloc_000a94

@ File offset 0xa38.
.type sub_000a38, %function
sub_000a38:
    ldr r0, [r4, #8]
    bl import_veneer_000200
    nop {0}
    nop {0}
    b .Lloc_000a88

@ File offset 0xa4c.
.type sub_000a4c, %function
sub_000a4c:
    ldr r0, [r4, #8]
    bl import_veneer_000208
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_000a94
    b .Lloc_000a30

@ File offset 0xa68.
.type sub_000a68, %function
sub_000a68:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000a88
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0xa88.
.Lloc_000a88:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0xa94.
.Lloc_000a94:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xa9c.
.type sub_000a9c, %function
sub_000a9c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0xaa4.
.Lloc_000aa4:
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

@ File offset 0xadc.
.type sub_000adc, %function
sub_000adc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_present_member_at_000adc, 0x14
    .set .Lloc_000aec, sub_000adc + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000aec
    b import_veneer_0001f0

@ File offset 0xaec.
.Lloc_000aec:
    bx lr
#endif

@ File offset 0xaf0.
.type sub_000af0, %function
sub_000af0:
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

@ File offset 0xb24.
.type sub_000b24, %function
sub_000b24:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #100]
    cmp r0, #0
    blne import_veneer_000218
    ldr r0, [r4, #4]
    cmp r0, #1
    movne r0, #0
    moveq r0, #2
    pop {r4, pc}

@ File offset 0xb4c.
.type sub_000b4c, %function
sub_000b4c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000220
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r1, [r4, #81]
    mov r8, #4
    mov r6, #12
    ldr r5, [r0, #8]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000ccc

@ File offset 0xb84.
.Lloc_000b84:
    .fill 0x4, 1, 0x00

@ File offset 0xb88.
.Lloc_000b88:
    .fill 0x4, 1, 0x00

@ File offset 0xb8c.
.Lloc_000b8c:
    .fill 0x4, 1, 0x00

@ File offset 0xb90.
.Lloc_000b90:
    .fill 0x4, 1, 0x00

@ File offset 0xb94.
.Lloc_000b94:
    .fill 0x4, 1, 0x00

@ File offset 0xb98.
.Lloc_000b98:
    .fill 0x4, 1, 0x00

@ File offset 0xb9c.
.type sub_000b9c, %function
sub_000b9c:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000228
    mov r0, #1
    strb r0, [r4, #81]

@ File offset 0xbb8.
.type sub_000bb8, %function
sub_000bb8:
    mov r0, r7
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_000ccc
    mov r0, #0
    mov r1, #255
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r8}
    mov r3, r5
    add r2, r4, #76
    mov r1, r6
    mov r0, r7
    bl import_veneer_000238
    mov r0, #2
    strb r0, [r4, #81]

@ File offset 0xc00.
.type sub_000c00, %function
sub_000c00:
    add r0, r4, #76
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_000ccc
    mov r1, r5
    mov r0, r7
    bl import_veneer_000248
    mov r0, #3
    strb r0, [r4, #81]

@ File offset 0xc28.
.type sub_000c28, %function
sub_000c28:
    mov r0, r7
    bl import_veneer_000250
    cmp r0, #0
    strbne r8, [r4, #81]
    beq .Lloc_000ccc

@ File offset 0xc3c.
.type sub_000c3c, %function
sub_000c3c:
    mov r1, r5
    mov r0, #48
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000c60
    ldr r1, [r4, #76]
    mov r2, r5
    bl import_veneer_000258

@ File offset 0xc60.
.Lloc_000c60:
    cmp r0, #0
    str r0, [r4, #84]
    bne .Lloc_000c80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0xc80.
.Lloc_000c80:
    mov r1, r5
    mov r0, #40
    bl import_veneer_000180
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000260
    cmp r0, #0
    str r0, [r4, #88]
    bne .Lloc_000cb8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0xcb8.
.Lloc_000cb8:
    mov r0, #5
    strb r0, [r4, #81]

@ File offset 0xcc0.
.type sub_000cc0, %function
sub_000cc0:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xccc.
.Lloc_000ccc:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcd8.
.type sub_000cd8, %function
sub_000cd8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_set_word_4, 12
#else
    mov r1, #1
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0xce4.
.type sub_000ce4, %function
sub_000ce4:
    str r1, [r0, #44]
    ldr r1, [r2]
    str r1, [r0, #36]
    ldr r1, [r2, #4]
    str r1, [r0, #40]
    add r0, r0, #48
    vldmia r2, {s0-s5}
    vstmia r0, {s0-s5}
    bx lr

@ File offset 0xd08.
.type sub_000d08, %function
sub_000d08:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000d50
    bl sub_003afc
    cmp r0, #0
    beq .Lloc_000e28
    ldr r0, [r4, #96]
    bl import_veneer_000268
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_000d50
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0xd50.
.Lloc_000d50:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_000d88
    bl sub_003658
    cmp r0, #0
    nop {0}
    beq .Lloc_000e28
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_000d88
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #100]

@ File offset 0xd88.
.Lloc_000d88:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_000db8
    bl sub_000a00
    cmp r0, #0
    nop {0}
    beq .Lloc_000e28
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_000db8
    bl import_veneer_000198
    str r5, [r4, #104]

@ File offset 0xdb8.
.Lloc_000db8:
    ldr r0, [r4, #72]
    bl import_veneer_000270
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_000de0
    bl import_veneer_000278
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #92]

@ File offset 0xde0.
.Lloc_000de0:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_000e00
    bl import_veneer_000280
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #88]

@ File offset 0xe00.
.Lloc_000e00:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_000e1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0xe1c.
.Lloc_000e1c:
    ldr r0, [r4, #76]
    bl import_veneer_000270
    mov r0, #2

@ File offset 0xe28.
.Lloc_000e28:
    pop {r4, r5, r6, pc}

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_present_member_at_000e2c, 0x14
    .set .Lloc_000e3c, sub_000e2c + 0x10
#else
    ldr r0, [r0, #100]
    cmp r0, #0
    beq .Lloc_000e3c
    b import_veneer_000288

@ File offset 0xe3c.
.Lloc_000e3c:
    bx lr
#endif

@ File offset 0xe40.
.type sub_000e40, %function
sub_000e40:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #36
    mov r4, r0
    bl sub_000b4c
    cmp r0, #0
    beq .Lloc_00109c
    ldrb r0, [r4, #82]
    mov r7, #2
    cmp r0, #0
    beq .Lloc_000e7c
    cmp r0, #1
    beq .Lloc_000ed4
    cmp r0, #2
    beq .Lloc_000ee8
    b .Lloc_001098

@ File offset 0xe7c.
.Lloc_000e7c:
    ldr r0, [r4, #44]
    ldrb r1, [r0]
    ldr r0, [r4, #36]
    cmp r1, #0
    moveq r5, #2
    ldr r6, [r0, #8]
    movne r5, #11
    mov r0, #28
    mov r1, r6
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000ebc
    mov r2, r5
    mov r1, r6
    bl import_veneer_000290

@ File offset 0xebc.
.Lloc_000ebc:
    mov r1, r6
    str r0, [r4, #92]
    bl import_veneer_000298
    ldrb r0, [r4, #82]
    add r0, r0, #1
    strb r0, [r4, #82]

@ File offset 0xed4.
.Lloc_000ed4:
    ldr r0, [r4, #92]
    bl import_veneer_0002a0
    cmp r0, #0
    strbne r7, [r4, #82]
    beq .Lloc_001098

@ File offset 0xee8.
.Lloc_000ee8:
    ldrb r0, [r4, #83]
    cmp r0, #0
    beq .Lloc_000f08
    cmp r0, #1
    beq .Lloc_000f5c
    cmp r0, #2
    bne .Lloc_001098
    b .Lloc_000f80

@ File offset 0xf08.
.Lloc_000f08:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_000f30
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_000af0

@ File offset 0xf30.
.Lloc_000f30:
    cmp r0, #0
    str r0, [r4, #104]
    bne .Lloc_000f70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8
    nop {0}
    nop {0}
    b .Lloc_000f70

@ File offset 0xf5c.
.Lloc_000f5c:
    ldr r0, [r4, #104]
    bl sub_00094c
    cmp r0, #0
    nop {0}
    beq .Lloc_001098

@ File offset 0xf70.
.Lloc_000f70:
    ldrb r0, [r4, #83]
    add r0, r0, #1
    strb r0, [r4, #83]
    b .Lloc_001098

@ File offset 0xf80.
.Lloc_000f80:
    ldr r0, [r4, #36]
    ldrb r1, [r4, #80]
    mov r8, #0
    mov r9, #1
    ldr r5, [r0, #8]
    cmp r1, #5
    mov r6, #131
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001098

@ File offset 0xfa4.
.Lloc_000fa4:
    .fill 0x4, 1, 0x00

@ File offset 0xfa8.
.Lloc_000fa8:
    .fill 0x4, 1, 0x00

@ File offset 0xfac.
.Lloc_000fac:
    .fill 0x4, 1, 0x00

@ File offset 0xfb0.
.Lloc_000fb0:
    .fill 0x4, 1, 0x00

@ File offset 0xfb4.
.Lloc_000fb4:
    .fill 0x4, 1, 0x00

@ File offset 0xfb8.
.type sub_000fb8, %function
sub_000fb8:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, #131
    bl import_veneer_000228
    strb r9, [r4, #80]

@ File offset 0xfd0.
.type sub_000fd0, %function
sub_000fd0:
    mov r0, #131
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_001098
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r8}
    mov r3, r5
    add r2, r4, #72
    mov r1, #0
    mov r0, #131
    str r8, [sp, #16]
    str r9, [sp]
    bl import_veneer_000238
    strb r7, [r4, #80]

@ File offset 0x1018.
.type sub_001018, %function
sub_001018:
    add r0, r4, #72
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_001098
    mov r1, r5
    mov r0, r6
    bl import_veneer_000248
    mov r1, #3
    strb r1, [r4, #80]

@ File offset 0x1040.
.type sub_001040, %function
sub_001040:
    mov r0, r6
    bl import_veneer_000250
    cmp r0, #0
    movne r1, #4
    strbne r1, [r4, #80]
    beq .Lloc_001098

@ File offset 0x1058.
.type sub_001058, %function
sub_001058:
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #232
    mov r1, r5
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_001088
    add r1, r4, #36
    ldr r3, [r4, #104]
    ldm r1, {r1, r2}
    bl sub_003a24

@ File offset 0x1088.
.Lloc_001088:
    cmp r0, #0
    str r0, [r4, #100]
    bne .Lloc_0010b8
    b .Lloc_0010a4

@ File offset 0x1098.
.Lloc_001098:
    mov r0, #0

@ File offset 0x109c.
.Lloc_00109c:
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10a4.
.Lloc_0010a4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x10b8.
.Lloc_0010b8:
    ldr r0, [r4, #44]
    add r1, r4, #24
    str r0, [sp]
    ldr r0, [r4, #72]
    str r0, [sp, #4]
    ldr r0, [r4, #84]
    str r0, [sp, #8]
    ldr r0, [r4, #88]
    str r0, [sp, #12]
    ldr r0, [r4, #56]
    str r0, [sp, #16]
    ldr r0, [r4, #60]
    str r0, [sp, #20]
    ldr r0, [r4, #64]
    str r0, [sp, #24]
    ldrb r0, [r4, #68]
    strb r0, [sp, #28]
    ldr r0, [r4, #100]
    str r1, [r0, #140]
    ldr r0, [r4, #100]
    ldr r1, [r4, #92]
    str r1, [r0, #88]
    ldr r0, [r4, #100]
    mov r1, sp
    bl sub_003818
    ldr r0, [r4, #44]
    ldrb r0, [r0, #2]
    cmp r0, #0
    beq .Lloc_001190
    mov r1, r5
    mov r0, #148
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_001150
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_003cfc

@ File offset 0x1150.
.Lloc_001150:
    cmp r0, #0
    str r0, [r4, #96]
    bne .Lloc_001170
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x1170.
.Lloc_001170:
    ldr r0, [r4, #96]
    ldr r1, [r4, #44]
    ldr r2, [r4, #72]
    ldr r3, [r4, #56]
    bl sub_003b78
    ldr r1, [r4, #96]!
    ldr r0, [r4, #4]
    bl import_veneer_0002a8

@ File offset 0x1190.
.Lloc_001190:
    add sp, sp, #36
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x119c.
.type sub_00119c, %function
sub_00119c:
    ldr r2, .Lloc_0011e8
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r2, [r0]
    add r2, r2, #40
    str r1, [r0, #36]
    str r2, [r0, #24]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #76]
    strb r1, [r0, #80]
    strb r1, [r0, #81]
    strb r1, [r0, #82]
    strb r1, [r0, #83]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    bx lr

@ File offset 0x11e8.
.Lloc_0011e8:
    .fill 0x4, 1, 0x00

@ File offset 0x11ec.
.type sub_0011ec, %function
sub_0011ec:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_at_0011ec, 0x4
#else
    b import_veneer_000198
#endif

@ File offset 0x11f0.
.type sub_0011f0, %function
sub_0011f0:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x11f4.
.type sub_0011f4, %function
sub_0011f4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r6, r2
    mov r5, r3
    ldrb r0, [r0, #8]
    cmp r0, #0
    bne .Lloc_001324
    cmp r5, #0
    bne .Lloc_001230
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x1230.
.Lloc_001230:
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov r8, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #20]
    mov r2, r5
    mov r1, #0
    bl import_veneer_0002b0
    ldr r1, [r4, #184]
    mov r2, #2
    mov r0, r8
    bl import_veneer_0002b8
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002c0
    mov r9, #0
    mov fp, #2
    add r1, sp, #8
    mov sl, #1
    str r9, [sp, #4]
    str fp, [sp]
    stm r1, {r9, sl}
    mov r7, r0
    mov r3, r0
    ldr r1, [r4, #224]
    mov r2, #12
    mov r0, r8
    bl import_veneer_0002c8
    add r0, sp, #8
    str r9, [sp, #4]
    str fp, [sp]
    stm r0, {r9, sl}
    mov r3, r7
    ldr r1, [r4, #264]
    mov r2, #12
    mov r0, r8
    bl import_veneer_0002c8
    mov r0, r5
    nop {0}
    bl import_veneer_0002d0
    ldr ip, [r4, #4]
    mov r5, r0
    mov r3, #1
    add r1, r0, #141
    mov r2, r3
    mov r0, ip
    bl sub_003470
    ldr r2, [r4, #284]
    mov r1, r5
    mov r0, r6
    bl import_veneer_0002d8
    ldr r0, [r4, #4]
    ldr r1, [r4, #328]
    mov r2, #0
    bl sub_003430
    ldr r0, [r4, #4]!
    mov r2, #0
    ldr r1, [r4, #328]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_003430

@ File offset 0x1324.
.Lloc_001324:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x132c.
.type sub_00132c, %function
sub_00132c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r0, [r0, #4]
    bl sub_003414
    mov r7, r0
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #48
    bl sub_0033dc
    str r0, [r4, #56]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #75
    bl sub_0033a4
    str r0, [r4, #60]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #95
    bl sub_0033dc
    str r0, [r4, #80]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #50
    bl sub_0033dc
    str r0, [r4, #84]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #67
    bl sub_0033dc
    str r0, [r4, #136]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #63
    bl sub_0033dc
    str r0, [r4, #140]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #65
    bl sub_0033dc
    str r0, [r4, #144]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #76
    bl sub_0033dc
    str r0, [r4, #328]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #79
    bl sub_0033dc
    str r0, [r4, #332]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #98
    bl sub_00336c
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #148
    mov r0, r3
    bl sub_003334
    str r0, [r4, #336]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #45
    bl sub_00336c
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #212
    mov r0, r3
    bl sub_003334
    str r0, [r4, #64]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #44
    bl sub_00336c
    str r0, [r4, #72]
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #212
    mov r0, r3
    bl sub_003334
    str r0, [r4, #68]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #46
    bl sub_00336c
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #207
    mov r0, r3
    bl sub_003334
    ldr r8, .Lloc_00178c
    mov r5, #0
    str r0, [r4, #76]
    add r9, r8, #20

@ File offset 0x14a8.
.Lloc_0014a8:
    ldr r1, [r8, r5, lsl #2]
    ldr r0, [r4, #4]
    mov r2, #0
    bl sub_0033dc
    add r6, r4, r5, lsl #2
    mov r2, #0
    str r0, [r6, #92]
    ldr r1, [r9, r5, lsl #2]
    ldr r0, [r4, #4]
    bl sub_0033dc
    add r5, r5, #1
    cmp r5, #5
    str r0, [r6, #112]
    bcc .Lloc_0014a8
    ldr r8, .Lloc_001790
    mov r6, #0

@ File offset 0x14e8.
.Lloc_0014e8:
    ldr r0, [r4, #4]
    mov r2, #0
    ldr r1, [r8, r6, lsl #2]
    bl sub_00336c
    add r5, r4, r6, lsl #2
    mov r2, r0
    str r0, [r5, #148]
    ldr r3, [r4, #4]
    mov r1, #227
    mov r0, r3
    bl sub_0033dc
    str r0, [r5, #168]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #229
    bl sub_0033dc
    str r0, [r5, #188]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #231
    bl sub_0033dc
    str r0, [r5, #208]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #235
    bl sub_0033dc
    str r0, [r5, #228]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #233
    bl sub_0033dc
    str r0, [r5, #248]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #239
    bl sub_0033a4
    str r0, [r5, #288]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #249
    bl sub_0033a4
    str r0, [r5, #308]
    ldr r2, [r5, #148]
    ldr r0, [r4, #4]
    mov r1, #244
    bl sub_00336c
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #212
    mov r0, r3
    bl sub_003334
    add r6, r6, #1
    cmp r6, #5
    str r0, [r5, #268]
    bcc .Lloc_0014e8
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #47
    bl sub_00336c
    mov r5, r0
    ldr r0, [r4, #4]
    bl sub_00332c
    mov r6, #0
    stm sp, {r0, r6}
    add r0, sp, #8
    mov r1, #15
    mov r2, #3
    stm r0, {r1, r2}
    add r0, sp, #28
    mov r3, #10
    mov ip, #11
    stm r0, {r3, ip}
    mov r8, #12
    mov r9, #13
    strd r8, [sp, #36]
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #182
    bl sub_0033dc
    str r0, [sp, #16]
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #184
    bl sub_0033dc
    str r0, [sp, #20]
    ldr r0, [r4, #4]
    mov r2, r5
    mov r1, #186
    bl sub_0033dc
    str r0, [sp, #24]
    mov r1, r7
    mov r0, #56
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_001674
    mov r2, r7
    mov r1, sp
    bl import_veneer_0002e0

@ File offset 0x1674.
.Lloc_001674:
    cmp r0, #0
    str r0, [r4, #88]
    bne .Lloc_001694
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x1694.
.Lloc_001694:
    ldr r0, [r4, #4]
    bl sub_00332c
    add r1, sp, #48
    mov r2, #0
    stm r1, {r0, r6}
    mov r1, #62
    ldr r0, [r4, #4]
    bl sub_00336c
    mov r1, #14
    strd r0, [sp, #56]
    mov r1, r7
    mov r0, #28
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0016e0
    mov r2, r7
    add r1, sp, #48
    bl import_veneer_0002e8

@ File offset 0x16e0.
.Lloc_0016e0:
    str r0, [r4, #132]
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r1, [r4, #80]
    mov r7, r0
    mov r2, #83
    bl import_veneer_0002b8
    ldr r1, [r4, #140]
    mov r2, #82
    mov r0, r7
    bl import_veneer_0002b8
    ldr r6, .Lloc_001794
    mov r5, #0

@ File offset 0x1714.
.Lloc_001714:
    add r0, r4, r5, lsl #2
    ldr r2, [r6, r5, lsl #2]
    ldr r1, [r0, #92]
    mov r0, r7
    bl import_veneer_0002b8
    add r5, r5, #1
    cmp r5, #5
    bcc .Lloc_001714
    mov r5, #0

@ File offset 0x1738.
.Lloc_001738:
    mov r2, #9
    add r6, r4, r5, lsl #2
    mov r0, r7
    ldr r1, [r6, #188]
    bl import_veneer_0002b8
    ldr r1, [r6, #228]
    mov r2, #82
    mov r0, r7
    bl import_veneer_0002b8
    add r5, r5, #1
    cmp r5, #5
    bcc .Lloc_001738
    ldrb r0, [r4, #8]
    ldr r1, .Lloc_001798
    mov r3, #1
    mov r2, r3
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #4]
    bl sub_003470
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x178c.
.Lloc_00178c:
    .fill 0x4, 1, 0x00

@ File offset 0x1790.
.Lloc_001790:
    .fill 0x4, 1, 0x00

@ File offset 0x1794.
.Lloc_001794:
    .fill 0x4, 1, 0x00

@ File offset 0x1798.
.Lloc_001798:
    .fill 0x4, 1, 0x00

@ File offset 0x179c.
.type sub_00179c, %function
sub_00179c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #52
    mov r8, r2
    mov fp, r1
    mov r6, r3
    mov r0, r3
    bl import_veneer_0002f0
    str r0, [sp, #36]
    ldr r0, [r5, #4]
    ldr r0, [r0, #28]
    cmp r0, #0
    mov r7, #0
    beq .Lloc_0017e8
    str r7, [sp]
    ldr r3, [r5, #336]
    mov r2, r6
    mov r1, #0
    bl import_veneer_0002f8

@ File offset 0x17e8.
.Lloc_0017e8:
    ldr r0, [r5, #4]
    ldr r0, [r0]
    mov r4, r0
    ldr r0, [r5, #4]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000300
    ldr r1, [r5, #56]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0002b8
    mov r0, r6
    nop {0}
    bl import_veneer_000308
    mov r4, r0
    mov r0, r6
    bl import_veneer_000310
    mov r9, r0
    ldr r2, [r5, #64]
    mov r1, r4
    mov r0, fp
    bl import_veneer_0002d8
    cmp r4, r9
    nop {0}
    beq .Lloc_001870
    ldr r2, [r5, #68]
    mov r1, r9
    mov r0, fp
    bl import_veneer_0002d8
    ldr r0, [r5, #4]
    ldr r1, [r5, #72]
    mov r2, #1
    b .Lloc_00187c

@ File offset 0x1870.
.Lloc_001870:
    ldr r0, [r5, #4]
    ldr r1, [r5, #72]
    mov r2, #0

@ File offset 0x187c.
.Lloc_00187c:
    bl sub_003430
    mov r4, #0
    mov r0, r6
    bl import_veneer_000318
    cmp r0, #0
    beq .Lloc_0018b0
    cmp r8, #0
    beq .Lloc_0018c8
    ldr r1, [r5, #76]
    mov r0, fp
    bl import_veneer_000320

@ File offset 0x18a8.
.Lloc_0018a8:
    mov r4, #1
    b .Lloc_001928

@ File offset 0x18b0.
.Lloc_0018b0:
    ldr r1, [r5, #76]
    mov r0, fp
    bl import_veneer_000328
    nop {0}
    nop {0}
    b .Lloc_0018a8

@ File offset 0x18c8.
.Lloc_0018c8:
    mov r0, r6
    bl import_veneer_000330
    cmp r0, #0
    mov r0, r6
    beq .Lloc_0018fc
    bl import_veneer_000338
    mov r1, r0
    ldr r2, [r5, #76]
    mov r0, fp
    bl import_veneer_000340
    nop {0}
    nop {0}
    b .Lloc_0018a8

@ File offset 0x18fc.
.Lloc_0018fc:
    nop {0}
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_001928
    ldr r1, [r5, #76]
    mov r0, fp
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_0018a8

@ File offset 0x1928.
.Lloc_001928:
    ldr r0, [r5, #4]
    ldr r1, [r5, #76]
    mov r2, r4
    bl sub_003430
    ldr r0, [r5, #4]
    nop {0}
    ldr r0, [r0]
    mov r4, r0
    mov r0, r6
    bl import_veneer_000358
    mov r3, r0
    mov r9, #3
    add r0, sp, #8
    mov r8, #1
    str r7, [sp, #4]
    str r9, [sp]
    stm r0, {r7, r8}
    mov r2, #15
    ldr r1, [r5, #84]
    mov r0, r4
    bl import_veneer_0002c8
    ldr r0, [r5, #88]
    cmp r0, #0
    beq .Lloc_0019ac
    mov r0, r6
    bl import_veneer_000318
    mov r4, r0
    mov r0, r6
    bl import_veneer_000360
    mov r2, r0
    ldr r0, [r5, #88]
    mov r1, r4
    bl import_veneer_000368

@ File offset 0x19ac.
.Lloc_0019ac:
    ldr r1, .Lloc_001c44
    ldrd r0, [r1]
    strd r0, [sp, #40]
    ldr r0, [r5, #4]
    ldr r0, [r0]
    mov r4, #0
    add sl, sp, #40
    str r0, [sp, #28]

@ File offset 0x19cc.
.Lloc_0019cc:
    ldrb r1, [sl, r4]
    mov r0, r6
    bl import_veneer_000370
    add r1, sp, #8
    mov r3, r0
    str r7, [sp, #4]
    str r9, [sp]
    add r0, r5, r4, lsl #2
    stm r1, {r7, r8}
    mov r2, #15
    ldr r1, [r0, #112]
    ldr r0, [sp, #28]
    bl import_veneer_0002c8
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_0019cc
    ldr r0, [r5, #4]
    ldr r0, [r0]
    str r0, [sp, #16]
    mov r0, r6
    bl import_veneer_000378
    mov r4, r0
    mov r0, r6
    bl import_veneer_000380
    sub sl, r4, r0
    mov r0, r6
    bl import_veneer_000388
    mov r4, r0
    mov r0, r6
    bl import_veneer_000380
    sub r4, r4, r0
    mov r9, #5
    add r0, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r0, {r7, r8}
    mov r3, sl
    ldr r1, [r5, #136]
    ldr r0, [sp, #16]
    mov r2, #85
    bl import_veneer_0002c8
    add r0, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r0, {r7, r8}
    mov r3, r4
    ldr r1, [r5, #144]
    ldr r0, [sp, #16]
    mov r2, #85
    bl import_veneer_0002c8
    ldr r0, [r5, #132]
    cmp r0, #0
    beq .Lloc_001aac
    mov r2, r4
    mov r1, sl
    bl import_veneer_000390

@ File offset 0x1aac.
.Lloc_001aac:
    mov r2, fp
    mov r1, r6
    mov r0, r5
    bl sub_001c74
    ldrb r1, [r5, #8]
    mov r0, r6
    cmp r1, #1
    bne .Lloc_001b14
    bl import_veneer_000398
    strb r0, [r5, #52]
    ldr r0, [r5, #4]
    ldr r0, [r0]
    mov r4, r0
    ldr r0, [r5, #4]
    ldr r0, [r0, #20]
    ldrb r2, [r5, #52]
    mov r1, #0
    bl import_veneer_0003a0
    ldr r1, [r5, #328]
    mov r2, #4
    mov r0, r4
    bl import_veneer_0002b8
    ldr r0, [r5, #4]
    ldr r1, [r5, #328]
    mov r2, #1
    bl sub_003430

@ File offset 0x1b14.
.Lloc_001b14:
    ldrb r1, [r5, #8]
    mov r0, r6
    cmp r1, #1
    bne .Lloc_001bc4
    bl import_veneer_0003a8
    cmp r0, #0
    strh r0, [r5, #54]
    beq .Lloc_001b9c
    ldr r0, [r5, #4]
    ldr r0, [r0]
    mov r4, r0
    ldr r0, [r5, #4]
    ldr r0, [r0, #20]
    ldrh r2, [r5, #54]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0003b0
    ldr r1, [r5, #332]
    mov r2, #5
    mov r0, r4
    bl import_veneer_0002b8
    ldr r0, [r5, #4]
    ldr r1, [r5, #332]
    mov r2, #1
    bl sub_003430
    ldr r0, [r5, #4]
    nop {0}
    bl sub_003324
    mov r2, #1
    mov r1, #7
    bl import_veneer_0003b8
    nop {0}
    nop {0}
    b .Lloc_001bc4

@ File offset 0x1b9c.
.Lloc_001b9c:
    ldr r0, [r5, #4]
    ldr r1, [r5, #332]
    mov r2, #0
    bl sub_003430
    ldr r0, [r5, #4]
    nop {0}
    bl sub_003324
    mov r2, #0
    mov r1, #7
    bl import_veneer_0003b8

@ File offset 0x1bc4.
.Lloc_001bc4:
    ldr r3, [sp, #88]
    mov r2, fp
    mov r1, r6
    mov r0, r5
    bl sub_0011f4
    ldr r1, [sp, #36]
    mov r0, r6
    bl import_veneer_0003c0
    ldr r2, .Lloc_001c44
    mov r0, r6
    ldr r1, [r2, #16]
    ldr r2, [r2, #20]
    stm sp, {r1, r2}
    bl import_veneer_0003c8
    cmp r0, #2
    nop {0}
    beq .Lloc_001c2c
    ldr r1, [sp, r0, lsl #2]
    mov r3, #1
    ldr r0, [r5, #4]
    mov r2, r3
    bl sub_003470
    ldr r0, [r5, #4]!
    mov r2, #1
    ldr r1, [r5, #56]
    b .Lloc_001c38

@ File offset 0x1c2c.
.Lloc_001c2c:
    ldr r0, [r5, #4]!
    mov r2, #0
    ldr r1, [r5, #56]

@ File offset 0x1c38.
.Lloc_001c38:
    bl sub_003430
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1c44.
.Lloc_001c44:
    .fill 0x4, 1, 0x00

@ File offset 0x1c48.
.type sub_001c48, %function
sub_001c48:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #0
    blne import_veneer_0003d0
    ldr r0, [r4, #132]
    cmp r0, #0
    beq .Lloc_001c70
    pop {r4, lr}
    b import_veneer_0003d8

@ File offset 0x1c70.
.Lloc_001c70:
    pop {r4, pc}

@ File offset 0x1c74.
.type sub_001c74, %function
sub_001c74:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #64
    mov r6, r0
    ldr r0, [r0, #4]
    ldr r0, [r0]
    str r0, [sp, #28]
    ldr r0, [r6, #4]
    bl sub_00332c
    str r0, [sp, #16]
    ldr r0, [r6, #4]
    ldr r0, [r0, #20]
    str r0, [sp, #48]
    ldr r0, [r6, #4]
    bl sub_003324
    mov r4, #0
    mov r8, r4
    mov fp, #2
    mov sl, #1
    mov r9, #255
    str r0, [sp, #44]

@ File offset 0x1cc4.
.Lloc_001cc4:
    ldr r0, [sp, #68]
    bl import_veneer_0003e0
    cmp r0, r4
    nop {0}
    bls .Lloc_001e48
    ldr r0, [sp, #68]
    and r1, r4, #255
    bl import_veneer_0003e8
    add r7, r6, r4, lsl #1
    and r1, r4, #255
    strh r0, [r7, #10]
    ldr r0, [sp, #68]
    bl import_veneer_0003f0
    add r5, r6, r4, lsl #2
    and r1, r4, #255
    str r0, [r5, #20]
    ldr r0, [sp, #68]
    bl import_veneer_0003f8
    str r0, [r5, #36]
    ldrh r2, [r7, #10]
    ldr r0, [sp, #48]
    mov r1, #0
    bl import_veneer_0002b0
    ldr r1, [r5, #168]
    ldr r0, [sp, #28]
    mov r2, #2
    bl import_veneer_0002b8
    add r0, sp, #8
    str r8, [sp, #4]
    str fp, [sp]
    stm r0, {r8, sl}
    mov r2, #12
    ldr r1, [r5, #208]
    ldr r3, [r5, #20]
    ldr r0, [sp, #28]
    bl import_veneer_0002c8
    add r0, sp, #8
    str r8, [sp, #4]
    str fp, [sp]
    stm r0, {r8, sl}
    mov r2, #12
    ldr r1, [r5, #248]
    ldr r3, [r5, #36]
    ldr r0, [sp, #28]
    bl import_veneer_0002c8
    strb r9, [sp, #20]
    strb r9, [sp, #21]
    strb r9, [sp, #22]
    strb r9, [sp, #23]
    ldr r1, [r5, #20]
    ldr r2, [r5, #36]
    add r3, sp, #20
    add r0, sp, #40
    bl import_veneer_000400
    add r3, sp, #40
    ldr r1, [r5, #188]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_000408
    add r3, sp, #40
    ldr r1, [r5, #208]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_000408
    add r3, sp, #40
    ldr r1, [r5, #228]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_000408
    add r3, sp, #40
    ldr r1, [r5, #248]
    ldr r0, [sp, #16]
    mov r2, r3
    bl import_veneer_000408
    ldrh r0, [r7, #10]
    nop {0}
    bl import_veneer_0002d0
    mov r7, r0
    ldr r0, .Lloc_001e94
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [r6, #4]
    add r1, r1, r7
    bl sub_003470
    ldr r2, [r5, #268]
    ldr r0, [sp, #72]
    mov r1, r7
    bl import_veneer_0002d8
    ldr r0, [sp, #44]
    mov r2, #1
    add r1, r4, #1
    bl import_veneer_000410
    ldr r1, [r5, #288]
    ldr r0, [r6, #4]
    mov r2, #1
    b .Lloc_001e7c

@ File offset 0x1e48.
.Lloc_001e48:
    mov r3, #1
    ldr r0, [r6, #4]
    mov r2, r3
    mov r1, #21
    bl sub_003470
    ldr r0, [sp, #44]
    mov r2, #1
    add r1, r4, #1
    bl import_veneer_000418
    add r0, r6, r4, lsl #2
    mov r2, #0
    ldr r1, [r0, #288]
    ldr r0, [r6, #4]

@ File offset 0x1e7c.
.Lloc_001e7c:
    bl sub_003430
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_001cc4
    add sp, sp, #76
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1e94.
.Lloc_001e94:
    .fill 0x4, 1, 0x00

@ File offset 0x1e98.
.type sub_001e98, %function
sub_001e98:
    push {r4, lr}
    str r1, [r0, #4]
    ldr r1, .Lloc_001f14
    mov r4, r0
    mov r0, #0
    strb r2, [r4, #8]
    str r1, [r4]
    strb r0, [r4, #52]
    strh r0, [r4, #54]
    str r0, [r4, #56]
    str r0, [r4, #60]
    str r0, [r4, #64]
    str r0, [r4, #68]
    str r0, [r4, #72]
    str r0, [r4, #76]
    str r0, [r4, #80]
    str r0, [r4, #84]
    str r0, [r4, #88]
    str r0, [r4, #132]
    str r0, [r4, #136]
    str r0, [r4, #140]
    str r0, [r4, #144]
    str r0, [r4, #328]
    str r0, [r4, #332]
    str r0, [r4, #336]
    add r0, r4, #10
    bl sub_0049ac
    mov r0, r4
    bl sub_00132c
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1f14.
.Lloc_001f14:
    .fill 0x4, 1, 0x00

@ File offset 0x1f18.
.type sub_001f18, %function
sub_001f18:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001f74
    ldr r1, [r0, #132]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001f4c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #132]

@ File offset 0x1f4c.
.Lloc_001f4c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001f68
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1f68.
.Lloc_001f68:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x1f74.
.Lloc_001f74:
    .fill 0x4, 1, 0x00

@ File offset 0x1f78.
.type sub_001f78, %function
sub_001f78:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    ldr r1, .Lloc_001fcc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001fa8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #132]

@ File offset 0x1fa8.
.Lloc_001fa8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001fc4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1fc4.
.Lloc_001fc4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1fcc.
.Lloc_001fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fd0.
.type sub_001fd0, %function
sub_001fd0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl sub_003414
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000180
    movs r6, r0
    beq .Lloc_00201c
    mov r0, #10
    bl import_veneer_000220
    mov r1, #1
    str r1, [sp]
    mov r1, r0
    mov r3, r5
    mov r2, #112
    mov r0, r6
    bl import_veneer_000420

@ File offset 0x201c.
.Lloc_00201c:
    str r0, [r4, #12]
    mov r1, r5
    mov r0, #16
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002044
    mov r2, r5
    mov r1, #256
    bl import_veneer_000428

@ File offset 0x2044.
.Lloc_002044:
    str r0, [r4, #16]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #17
    bl sub_0033a4
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #21
    bl sub_0033dc
    str r0, [r4, #28]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #23
    bl sub_0033dc
    str r0, [r4, #32]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #25
    bl sub_0033dc
    str r0, [r4, #36]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #27
    bl sub_0033dc
    str r0, [r4, #40]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #29
    bl sub_0033dc
    str r0, [r4, #44]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #15
    bl sub_0033dc
    str r0, [r4, #72]
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, #31
    bl sub_00336c
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #212
    mov r0, r3
    bl sub_003334
    ldr r6, .Lloc_002210
    mov r5, #0
    str r0, [r4, #48]

@ File offset 0x2104.
.Lloc_002104:
    ldr r0, [r4, #4]
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl sub_0033dc
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #3
    str r0, [r1, #52]
    bcc .Lloc_002104
    ldr r6, .Lloc_002214
    mov r5, #0

@ File offset 0x2130.
.Lloc_002130:
    ldr r0, [r4, #4]
    mov r2, #0
    ldr r1, [r6, r5, lsl #2]
    bl sub_0033dc
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #2
    str r0, [r1, #64]
    bcc .Lloc_002130
    ldr r6, .Lloc_002218
    mov r5, #0

@ File offset 0x215c.
.Lloc_00215c:
    ldr r0, [r4, #4]
    mov r2, #0
    ldr r1, [r6, r5, lsl #2]
    bl sub_00336c
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #158
    mov r0, r3
    bl sub_0033dc
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #2
    str r0, [r1, #76]
    bcc .Lloc_00215c
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r1, [r4, #32]
    mov r5, r0
    mov r2, #9
    bl import_veneer_0002b8
    ldr r1, [r4, #44]
    mov r2, #82
    mov r0, r5
    bl import_veneer_0002b8
    ldr r1, [r4, #52]
    mov r2, #34
    mov r0, r5
    bl import_veneer_0002b8
    ldr r1, [r4, #56]
    mov r2, #35
    mov r0, r5
    bl import_veneer_0002b8
    ldr r1, [r4, #60]
    mov r2, #36
    mov r0, r5
    bl import_veneer_0002b8
    ldr r1, [r4, #80]
    mov r2, #51
    mov r0, r5
    bl import_veneer_0002b8
    ldr r0, [r4, #4]!
    mov r2, #0
    ldr r1, [r4, #20]
    pop {r3, r4, r5, r6, r7, lr}
    b sub_003430

@ File offset 0x2210.
.Lloc_002210:
    .fill 0x4, 1, 0x00

@ File offset 0x2214.
.Lloc_002214:
    .fill 0x4, 1, 0x00

@ File offset 0x2218.
.Lloc_002218:
    .fill 0x4, 1, 0x00

@ File offset 0x221c.
.type sub_00221c, %function
sub_00221c:
    push {r4, lr}
    ldr r3, .Lloc_002270
    mov r4, r0
    mov r0, #0
    str r0, [r4, #12]
    str r3, [r4]
    str r0, [r4, #16]
    strh r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #28]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    add r3, r4, #4
    str r0, [r4, #72]
    mov r0, r4
    stm r3, {r1, r2}
    bl sub_001fd0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2270.
.Lloc_002270:
    .fill 0x4, 1, 0x00

@ File offset 0x2274.
.type sub_002274, %function
sub_002274:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0022d0
    ldr r1, [r0, #16]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0022a8
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #16]

@ File offset 0x22a8.
.Lloc_0022a8:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0022c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x22c4.
.Lloc_0022c4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x22d0.
.Lloc_0022d0:
    .fill 0x4, 1, 0x00

@ File offset 0x22d4.
.type sub_0022d4, %function
sub_0022d4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_002328
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002304
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2304.
.Lloc_002304:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002320
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x2320.
.Lloc_002320:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2328.
.Lloc_002328:
    .fill 0x4, 1, 0x00

@ File offset 0x232c.
.type sub_00232c, %function
sub_00232c:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2334.
.type sub_002334, %function
sub_002334:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r8, r1
    mov sl, r2
    ldr r0, [r0, #140]
    cmp r0, #0
    beq .Lloc_0025e4
    mov r0, r4
    bl import_veneer_000430
    ldrb r1, [r4, #181]
    ldr r9, .Lliteral_0025ec
    mov fp, r0
    cmp r1, #0
    mov r0, #0
    beq .Lloc_00237c
    cmp r1, #1
    beq .Lloc_002484
    b .Lloc_0025e4

@ File offset 0x237c.
.Lloc_00237c:
    ldr r1, [r4, #176]
    ldr r7, [r4, #220]
    ldrb r5, [r4, #228]
    mov r3, #0
    ldrb r1, [r1]
    mov r2, r5
    cmp r1, #0
    ldrbne r6, [r4, #216]
    str r0, [sp]
    moveq r6, #5
    mov r1, sl
    mov r0, r7
    bl import_veneer_000438
    mov r1, #4
    mov r0, r7
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0023e4
    add r0, r5, r6
    sub r0, r0, #1
    mov r1, r6
    bl import_veneer_000448
    nop {0}
    nop {0}
    b .Lloc_002408

@ File offset 0x23e4.
.Lloc_0023e4:
    mov r1, #8
    mov r0, r7
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_00240c
    mov r1, r6
    add r0, r5, #1
    bl import_veneer_000450

@ File offset 0x2408.
.Lloc_002408:
    and r5, r1, #255

@ File offset 0x240c.
.Lloc_00240c:
    ldrb r0, [r4, #228]
    cmp r0, r5
    beq .Lloc_00244c
    ldr r0, [r4, #188]
    ldr r0, [r0, #12]
    ldr r3, [r4, #204]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_0032d8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r9
    strb r5, [r4, #228]
    bl import_veneer_000458

@ File offset 0x244c.
.Lloc_00244c:
    mov r2, #0
    mov r1, #16
    mov r0, r8
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    beq .Lloc_0025e4
    ldrb r0, [r4, #228]
    add r1, r0, #1
    mov r0, fp
    bl import_veneer_000468
    nop {0}
    nop {0}
    b .Lloc_0025e4

@ File offset 0x2484.
.Lloc_002484:
    ldr r6, [r4, #224]
    ldrb r5, [r4, #229]
    str r0, [sp]
    mov r3, #0
    mov r2, r5
    mov r1, sl
    mov r0, r6
    bl import_veneer_000438
    mov r1, #4
    mov r0, r6
    bl import_veneer_000440
    cmp r0, #0
    mov r7, #1
    bne .Lloc_0024d4
    mov r1, #8
    mov r0, r6
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d8

@ File offset 0x24d4.
.Lloc_0024d4:
    bic r5, r7, r5

@ File offset 0x24d8.
.Lloc_0024d8:
    ldrb r0, [r4, #229]
    cmp r0, r5
    beq .Lloc_002518
    ldr r0, [r4, #192]
    ldr r0, [r0, #12]
    ldr r3, [r4, #204]
    mov r1, r0
    add r2, r5, #5
    mov r0, r3
    bl sub_0032d8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r9
    strb r5, [r4, #229]
    bl import_veneer_000458

@ File offset 0x2518.
.Lloc_002518:
    mov r2, #0
    mov r1, #16
    mov r0, r8
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    beq .Lloc_002550
    ldrb r0, [r4, #229]
    add r1, r0, #8
    mov r0, fp
    bl import_veneer_000468
    nop {0}
    nop {0}
    b .Lloc_0025e4

@ File offset 0x2550.
.Lloc_002550:
    mov r2, #0
    mov r1, #256
    mov r0, r8
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    bne .Lloc_002588
    mov r2, #0
    mov r1, #1
    mov r0, r8
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    beq .Lloc_0025a0

@ File offset 0x2588.
.Lloc_002588:
    mov r1, #10
    mov r0, fp
    bl import_veneer_000468
    nop {0}
    nop {0}
    b .Lloc_0025e4

@ File offset 0x25a0.
.Lloc_0025a0:
    mov r2, #0
    mov r1, #512
    mov r0, r8
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    bne .Lloc_0025d8
    mov r2, #0
    mov r1, #2
    mov r0, r8
    bl import_veneer_000460
    cmp r0, #0
    nop {0}
    beq .Lloc_0025e4

@ File offset 0x25d8.
.Lloc_0025d8:
    mov r1, #11
    mov r0, fp
    bl import_veneer_000468

@ File offset 0x25e4.
.Lloc_0025e4:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x25ec.
.Lliteral_0025ec:
    .word 0x00050005

@ File offset 0x25f0.
.type sub_0025f0, %function
sub_0025f0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #92
    add r5, sp, #80
    add sl, sp, #40
    ldr r0, .Lloc_002a50
    ldm r0, {r2, r3, ip}
    stm r5, {r2, r3, ip}
    add r5, r0, #28
    ldr r2, [r4, #136]
    ldr r9, [r2, #8]
    add r2, r0, #12
    str r1, [sp, #80]
    ldm r2, {r2, r3, ip}
    ldm r5, {r5, r6, r7, r8}
    stm sl, {r2, r3, ip}
    add r2, sp, #56
    mov r3, #2
    stm r2, {r5, r6, r7, r8}
    add r2, sp, #20
    mov r5, #0
    ldr r0, [r0, #48]
    str r1, [sp, #52]
    str r1, [sp, #72]
    str r0, [sp, #76]
    ldr r0, [r4, #160]
    mov r1, #8
    mov r8, #1
    stm r2, {r0, r5}
    add r2, sp, #40
    str r1, [sp, #32]
    str r5, [sp, #28]
    ldr r0, [r4, #156]
    mov r1, #2
    str r2, [sp, #8]
    str r0, [sp, #16]
    add r2, sp, #80
    str r1, [sp, #12]
    stm sp, {r2, r8}
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000470
    mov r1, #0
    mov r0, r4
    bl import_veneer_000478
    mov r1, r9
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_0026dc
    add r1, r4, #156
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #136]
    mov r1, r4
    bl sub_003274

@ File offset 0x26dc.
.Lloc_0026dc:
    cmp r0, #0
    str r0, [r4, #188]
    bne .Lloc_0026fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x26fc.
.Lloc_0026fc:
    mov r3, #1
    ldr r0, [r4, #188]
    mov r2, r3
    mov r1, #194
    bl sub_003470
    mov r3, r5
    bic r0, r5, #255
    orr r0, r0, r3
    lsl r1, r5, #8
    bic r0, r0, #65280
    and r1, r1, #65280
    orr r0, r0, r1
    bic r0, r0, #255
    ldr r2, [r4, #136]
    orr r0, r0, r8
    str r0, [sp, #8]
    stm sp, {r3, r8}
    ldr r0, [r4, #188]
    mov r1, r4
    bl sub_000738
    mov r1, r9
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002784
    add r1, r4, #156
    mov r3, #1
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #136]
    mov r1, r4
    bl sub_003274

@ File offset 0x2784.
.Lloc_002784:
    cmp r0, #0
    str r0, [r4, #192]
    bne .Lloc_0027a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x27a4.
.Lloc_0027a4:
    mov r3, #1
    ldr r0, [r4, #192]
    mov r2, r3
    mov r1, #18
    bl sub_003470
    mov r0, r4
    nop {0}
    bl sub_0034cc
    mov r1, #0
    mov r0, r4
    bl sub_003134
    ldr r0, [r4, #176]
    ldr r7, [r4, #168]
    ldrb r6, [r0, #1]
    ldrb r5, [r0]
    mov r0, r7
    mov r1, r6
    bl import_veneer_000480
    mov sl, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_000488
    mov r6, r0
    str r0, [r4, #212]
    mov r1, r9
    mov r0, #340
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002828
    ldr r1, [r4, #188]
    mov r2, r5
    bl sub_001e98

@ File offset 0x2828.
.Lloc_002828:
    cmp r0, #0
    str r0, [r4, #196]
    bne .Lloc_002848
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x2848.
.Lloc_002848:
    ldr r0, [r4, #176]
    mov r3, r6
    mov r2, sl
    ldrh r0, [r0, #8]
    str r0, [sp]
    ldr r0, [r4, #196]
    ldr r1, [r4, #164]
    bl sub_00179c
    mov r1, r9
    mov r0, #84
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_00288c
    ldr r1, [r4, #192]
    ldr r2, [r4, #164]
    bl sub_00221c

@ File offset 0x288c.
.Lloc_00288c:
    cmp r0, #0
    str r0, [r4, #200]
    bne .Lloc_0028ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x28ac.
.Lloc_0028ac:
    mov r0, r6
    bl import_veneer_0002f0
    cmp r5, #0
    mov r7, r0
    movne r0, r6
    moveq r0, #5
    blne import_veneer_0003e0
    strb r0, [r4, #216]
    mov r1, r7
    mov r0, r6
    bl import_veneer_0003c0
    ldr sl, .Lloc_002a54
    mov r5, #0
    add fp, sp, #4

@ File offset 0x28e4.
.Lloc_0028e4:
    add r0, r5, r5, lsl #1
    add r1, sl, r0, lsl #2
    ldr r7, [r1, #4]!
    ldr r2, [r1, #4]
    ldr r1, [sl, r0, lsl #2]
    add r6, r4, r2, lsl #2
    mov r2, #0
    ldr r0, [r6, #188]
    bl sub_00336c
    ldr r3, [r6, #188]
    mov r2, r0
    mov r1, r7
    mov r0, r3
    bl sub_0033a4
    str r0, [fp, r5, lsl #2]
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #7
    bcc .Lloc_0028e4
    mov r0, r4
    bl import_veneer_000490
    str r8, [sp]
    ldr ip, [r4, #204]
    mov r1, r0
    mov r3, #7
    add r2, sp, #4
    mov r0, ip
    bl sub_0007c8
    ldr r0, [r4, #188]
    nop {0}
    ldr r0, [r0, #12]
    ldr r3, [r4, #204]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_0032d8
    mov r1, r9
    mov r0, #28
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_00299c
    ldrb r1, [r4, #216]
    mov r2, #0
    sub r1, r1, #1
    bl import_veneer_000498

@ File offset 0x299c.
.Lloc_00299c:
    cmp r0, #0
    str r0, [r4, #220]
    bne .Lloc_0029bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x29bc.
.Lloc_0029bc:
    mov r1, r9
    mov r0, #28
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0029e0
    mov r2, #0
    mov r1, #1
    bl import_veneer_000498

@ File offset 0x29e0.
.Lloc_0029e0:
    cmp r0, #0
    str r0, [r4, #224]
    bne .Lloc_002a00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x2a00.
.Lloc_002a00:
    mov r1, r9
    mov r0, #68
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_002a28
    ldr r1, [r4, #188]
    ldr r2, [r4, #144]
    add r3, r4, #132
    bl sub_003fe8

@ File offset 0x2a28.
.Lloc_002a28:
    cmp r0, #0
    str r0, [r4, #208]
    bne .Lloc_002a48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x2a48.
.Lloc_002a48:
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2a50.
.Lloc_002a50:
    .fill 0x4, 1, 0x00

@ File offset 0x2a54.
.Lloc_002a54:
    .fill 0x4, 1, 0x00

@ File offset 0x2a58.
.type sub_002a58, %function
sub_002a58:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2a60.
.type sub_002a60, %function
sub_002a60:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    sub sp, sp, #16
    cmp r0, #0
    beq .Lloc_002da0
    cmp r1, #12
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_002da0

@ File offset 0x2a84.
.Lloc_002a84:
    .fill 0x4, 1, 0x00

@ File offset 0x2a88.
.Lloc_002a88:
    .fill 0x4, 1, 0x00

@ File offset 0x2a8c.
.Lloc_002a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a90.
.Lloc_002a90:
    .fill 0x4, 1, 0x00

@ File offset 0x2a94.
.Lloc_002a94:
    .fill 0x4, 1, 0x00

@ File offset 0x2a98.
.Lloc_002a98:
    .fill 0x4, 1, 0x00

@ File offset 0x2a9c.
.Lloc_002a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa0.
.Lloc_002aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa4.
.Lloc_002aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa8.
.Lloc_002aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x2aac.
.Lloc_002aac:
    .fill 0x4, 1, 0x00

@ File offset 0x2ab0.
.Lloc_002ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ab4.
.type sub_002ab4, %function
sub_002ab4:
    ldr r1, [r4, #176]
    mov r0, #0
    strb r0, [r1, #10]
    mov r1, r0
    mov r0, r4
    bl import_veneer_000478
    vldr s0, .Lliteral_002dac
    vldr s1, .Lliteral_002db0
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r0, sp, #8
    vstmia r0, {s0-s1}
    ldr r0, [r4, #152]
    cmp r0, #0
    bne .Lloc_002d38

@ File offset 0x2af0.
.Lloc_002af0:
    mov r0, #4
    strb r0, [r4, #180]
    b .Lloc_002da0

@ File offset 0x2afc.
.type sub_002afc, %function
sub_002afc:
    ldr r0, [r4, #188]
    sub r5, r1, #1
    ldr r0, [r0, #12]
    ldr r3, [r4, #204]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_0032d8
    ldr r0, [r4, #204]
    mov r6, #1
    cmp r0, #0
    beq .Lloc_002b54
    mov r1, #0
    strb r1, [r4, #229]
    ldr r0, [r4, #192]
    ldr r0, [r0, #12]
    ldrb r2, [r4, #229]
    ldr r3, [r4, #204]
    mov r1, r0
    add r2, r2, #5
    mov r0, r3
    bl sub_0032d8

@ File offset 0x2b54.
.Lloc_002b54:
    mov r1, r6
    mov r0, r4
    bl sub_003134
    cmp r5, #4
    strb r6, [r4, #181]
    bne .Lloc_002b98

@ File offset 0x2b6c.
.Lloc_002b6c:
    ldr r0, [r4, #176]
    mov r1, #0
    ldrh r0, [r0, #8]
    strh r0, [sp]
    bl import_veneer_0002c0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [r4, #200]
    mov r2, sp
    mov r1, #0
    b .Lloc_002e28

@ File offset 0x2b98.
.Lloc_002b98:
    ldr r0, [r4, #196]
    mov r2, sp
    mov r1, r5
    bl sub_003110
    ldr r0, [r4, #200]
    mov r2, sp
    mov r1, #1
    b .Lloc_002e28

@ File offset 0x2bb8.
.Lloc_002bb8:
    str r5, [r4, #184]
    b .Lloc_002da0

@ File offset 0x2bc0.
.type sub_002bc0, %function
sub_002bc0:
    ldr r0, [r4, #188]
    mov r5, #4
    ldr r0, [r0, #12]
    ldr r3, [r4, #204]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_0032d8
    ldr r0, [r4, #204]
    mov r6, #1
    cmp r0, #0
    beq .Lloc_002c18
    mov r1, #0
    strb r1, [r4, #229]
    ldr r0, [r4, #192]
    ldr r0, [r0, #12]
    ldrb r2, [r4, #229]
    ldr r3, [r4, #204]
    mov r1, r0
    add r2, r2, #5
    mov r0, r3
    bl sub_0032d8

@ File offset 0x2c18.
.Lloc_002c18:
    mov r1, r6
    mov r0, r4
    bl sub_003134
    strb r6, [r4, #181]
    ldr r0, [r4, #176]
    mov r1, #0
    ldrh r0, [r0, #8]
    strh r0, [sp]
    bl import_veneer_0002c0
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r0, [r4, #200]
    mov r2, sp
    mov r1, #0
    bl sub_002e6c
    nop {0}
    nop {0}
    b .Lloc_002bb8

@ File offset 0x2c60.
.type sub_002c60, %function
sub_002c60:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_002da0
    ldr r0, [r4, #204]
    mov r1, #0
    bl sub_002e44
    ldr r0, [r4, #196]
    nop {0}
    ldrb r0, [r0, #52]
    ldr r2, [r4, #208]
    mov r1, r0
    mov r0, r2
    bl sub_003d48
    nop {0}
    nop {0}
    b .Lloc_002da0

@ File offset 0x2ca0.
.type sub_002ca0, %function
sub_002ca0:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_002da0
    ldr r0, [r4, #204]
    mov r1, #0
    bl sub_002e44
    ldr r0, [r4, #196]
    nop {0}
    ldrh r0, [r0, #54]
    ldr r2, [r4, #208]
    mov r1, r0
    mov r0, r2
    bl sub_003ef0
    nop {0}
    nop {0}
    b .Lloc_002da0

@ File offset 0x2ce0.
.type sub_002ce0, %function
sub_002ce0:
    ldr r0, [r4, #200]
    ldrh r0, [r0, #20]
    ldr r2, [r4, #176]
    mov r1, #1
    strh r0, [r2, #8]
    ldr r2, [r4, #176]
    ldr r0, [r4, #184]
    strb r0, [r2, #11]
    ldr r0, [r4, #176]
    strb r1, [r0, #10]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000478
    vldr s0, .Lliteral_002dac
    vldr s1, .Lliteral_002db0
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r0, sp, #8
    vstmia r0, {s0-s1}
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_002af0

@ File offset 0x2d38.
.Lloc_002d38:
    mov r2, sp
    mov r1, #4
    bl import_veneer_0004a0
    nop {0}
    nop {0}
    b .Lloc_002af0

@ File offset 0x2d50.
.type sub_002d50, %function
sub_002d50:
    ldr r0, [r4, #200]
    mov r1, #0
    bl sub_003420
    ldr r0, [r4, #204]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002d90
    ldr r0, [r4, #184]
    strb r0, [r4, #228]
    ldr r0, [r4, #188]
    ldr r0, [r0, #12]
    ldr r3, [r4, #204]
    mov r1, r0
    ldrb r2, [r4, #228]
    mov r0, r3
    bl sub_0032d8

@ File offset 0x2d90.
.Lloc_002d90:
    mov r1, r5
    mov r0, r4
    bl sub_003134
    strb r5, [r4, #181]

@ File offset 0x2da0.
.Lloc_002da0:
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2dac.
.Lliteral_002dac:
    .fill 0x4, 1, 0x00

@ File offset 0x2db0.
.Lliteral_002db0:
    .word 0x437f0000

@ File offset 0x2db4.
.type sub_002db4, %function
sub_002db4:
    ldr r0, [r4, #176]
    ldr r1, [r4, #184]
    ldrb r0, [r0]
    cmp r0, #0
    ldrbne r0, [r4, #216]
    moveq r0, #5
    cmp r1, #0
    subeq r5, r0, #1
    subne r5, r1, #1
    cmp r5, #4
    bne .Lloc_002b98
    b .Lloc_002b6c

@ File offset 0x2de4.
.type sub_002de4, %function
sub_002de4:
    ldr r0, [r4, #176]
    ldrb r0, [r0]
    cmp r0, #0
    ldr r0, [r4, #184]
    ldrbne r1, [r4, #216]
    moveq r1, #5
    add r0, r0, #1
    bl import_veneer_000450
    cmp r1, #4
    mov r5, r1
    beq .Lloc_002b6c
    ldr r0, [r4, #196]
    mov r2, sp
    bl sub_003110
    ldr r0, [r4, #200]
    mov r2, sp
    mov r1, #1

@ File offset 0x2e28.
.Lloc_002e28:
    bl sub_002e6c
    b .Lloc_002bb8

@ File offset 0x2e30.
.type sub_002e30, %function
sub_002e30:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_and_return_value_at_002e30, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_0004a8
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x2e44.
.type sub_002e44, %function
sub_002e44:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_bound_reference_at_002e44_uint32, 0x28
    .set .Lloc_002e58, sub_002e44 + 0x14
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_002e58
    mov r2, #3
    b import_veneer_0004b0

@ File offset 0x2e58.
.Lloc_002e58:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a8
#endif

@ File offset 0x2e6c.
.type sub_002e6c, %function
sub_002e6c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #28
    mov r8, r1
    mov r5, r2
    ldrh r0, [r0, #20]
    ldrh r6, [r2]
    cmp r0, r6
    beq .Lloc_0030dc
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov sl, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #20]
    mov r9, r0
    mov r0, r6
    bl import_veneer_0002d0
    mov r7, r0
    mov r1, r0
    mov r3, #1
    ldr r0, [r4, #4]
    mov r2, r3
    bl sub_003470
    ldr r0, [r4, #8]
    ldr r2, [r4, #48]
    mov r1, r7
    bl import_veneer_0002d8
    mov r2, r6
    mov r1, #0
    mov r0, r9
    bl import_veneer_0002b0
    ldr r1, [r4, #28]
    mov r2, #2
    mov r0, sl
    bl import_veneer_0002b8
    mov r0, r6
    bl import_veneer_0004b8
    ldr r1, .Lloc_00310c
    ldr ip, [r4, #4]
    mov r3, #1
    mov r2, r3
    ldr r1, [r1, r0, lsl #2]
    mov r0, ip
    bl sub_003470
    mov r0, r6
    bl import_veneer_0004c0
    cmp r0, #1
    mov r3, r0
    mov fp, #3
    mov r7, #0
    mov r9, #1
    bls .Lloc_002f60
    add r0, sp, #8
    str r7, [sp, #4]
    str fp, [sp]
    stm r0, {r7, r9}
    mov r2, #15
    ldr r1, [r4, #64]
    mov r0, sl
    bl import_veneer_0002c8
    b .Lloc_002f70

@ File offset 0x2f60.
.Lloc_002f60:
    ldr r1, [r4, #64]
    mov r2, #86
    mov r0, sl
    bl import_veneer_0002b8

@ File offset 0x2f70.
.Lloc_002f70:
    mov r0, r6
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002fa0
    ldr r1, [r4, #68]
    mov r2, #86
    mov r0, sl
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    b .Lloc_002fd0

@ File offset 0x2fa0.
.Lloc_002fa0:
    mov r1, #4
    mov r0, r6
    bl import_veneer_0004d0
    add r1, sp, #8
    str r7, [sp, #4]
    str fp, [sp]
    stm r1, {r7, r9}
    mov r3, r0
    ldr r1, [r4, #68]
    mov r2, #15
    mov r0, sl
    bl import_veneer_0002c8

@ File offset 0x2fd0.
.Lloc_002fd0:
    mov fp, #2
    add r0, sp, #8
    str r7, [sp, #4]
    str fp, [sp]
    stm r0, {r7, r9}
    mov r2, #15
    ldr r3, [r5, #4]
    ldr r1, [r4, #36]
    mov r0, sl
    bl import_veneer_0002c8
    add r0, sp, #8
    str r7, [sp, #4]
    str fp, [sp]
    stm r0, {r7, r9}
    mov r2, #15
    ldr r3, [r5, #8]
    ldr r1, [r4, #40]
    mov r0, sl
    bl import_veneer_0002c8
    mov r0, #255
    strb r0, [sp, #20]
    strb r0, [sp, #21]
    strb r0, [sp, #22]
    add r5, r5, #4
    strb r0, [sp, #23]
    ldm r5, {r1, r2}
    add r3, sp, #20
    add r0, sp, #16
    bl import_veneer_000400
    ldr r0, [r4, #4]
    nop {0}
    bl sub_00332c
    add r3, sp, #16
    ldr r1, [r4, #32]
    mov r5, r0
    mov r2, r3
    bl import_veneer_000408
    add r3, sp, #16
    ldr r1, [r4, #36]
    mov r2, r3
    mov r0, r5
    bl import_veneer_000408
    add r3, sp, #16
    ldr r1, [r4, #44]
    mov r2, r3
    mov r0, r5
    bl import_veneer_000408
    add r3, sp, #16
    ldr r1, [r4, #40]
    mov r2, r3
    mov r0, r5
    bl import_veneer_000408
    add r0, r4, #12
    mov r1, r6
    ldm r0, {r0, r2}
    bl import_veneer_0004d8
    ldr r1, [r4, #72]
    ldr r2, [r4, #16]
    mov r0, sl
    bl import_veneer_0004e0
    ldr r1, [r4, #76]
    cmp r8, #0
    beq .Lloc_0030f4
    mov r2, #50
    mov r0, sl
    bl import_veneer_0002b8

@ File offset 0x30d8.
.Lloc_0030d8:
    strh r6, [r4, #20]

@ File offset 0x30dc.
.Lloc_0030dc:
    ldr r0, [r4, #4]!
    mov r2, #1
    ldr r1, [r4, #20]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_003430

@ File offset 0x30f4.
.Lloc_0030f4:
    mov r2, #52
    mov r0, sl
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    b .Lloc_0030d8

@ File offset 0x310c.
.Lloc_00310c:
    .fill 0x4, 1, 0x00

@ File offset 0x3110.
.type sub_003110, %function
sub_003110:
    add r3, r0, r1, lsl #1
    add r0, r0, r1, lsl #2
    ldrh r1, [r3, #10]
    strh r1, [r2]
    ldr r1, [r0, #20]
    str r1, [r2, #4]
    ldr r0, [r0, #36]
    str r0, [r2, #8]
    bx lr

@ File offset 0x3134.
.type sub_003134, %function
sub_003134:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r6, r0
    bl import_veneer_000430
    cmp r4, #0
    mov r7, r0
    moveq r5, #1
    movne r5, #0
    mov r4, #0

@ File offset 0x3158.
.Lloc_003158:
    mov r2, r5
    mov r1, r4
    mov r0, r7
    bl import_veneer_0003b8
    add r4, r4, #1
    cmp r4, #8
    bcc .Lloc_003158
    mov r4, #8

@ File offset 0x3178.
.Lloc_003178:
    eor r2, r5, #1
    mov r1, r4
    mov r0, r7
    bl import_veneer_0003b8
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_003178
    cmp r5, #0
    beq .Lloc_003270
    ldr r0, [r6, #176]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_003214
    cmp r0, #1
    bne .Lloc_003270
    mov r2, #0
    mov r1, #6
    mov r0, r7
    bl import_veneer_0004e8
    mov r2, #0
    mov r1, #7
    mov r0, r7
    bl import_veneer_0004e8
    mov r2, #1
    mov r1, #6
    mov r0, r7
    bl import_veneer_0003b8
    mov r2, #1
    mov r1, #7
    mov r0, r7
    bl import_veneer_0003b8
    mov r1, #5
    mov r0, r7
    bl import_veneer_0004f0
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #0
    mov r1, #5
    b import_veneer_0003b8

@ File offset 0x3214.
.Lloc_003214:
    mov r1, #6
    mov r0, r7
    bl import_veneer_0004f0
    mov r1, #7
    mov r0, r7
    bl import_veneer_0004f0
    mov r2, #0
    mov r1, #6
    mov r0, r7
    bl import_veneer_0003b8
    mov r2, #0
    mov r1, #7
    mov r0, r7
    bl import_veneer_0003b8
    mov r2, #0
    mov r1, #5
    mov r0, r7
    bl import_veneer_0004e8
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #1
    mov r1, #5
    b import_veneer_0003b8

@ File offset 0x3270.
.Lloc_003270:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3274.
.type sub_003274, %function
sub_003274:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, sp, #16
    vldmia r0, {s16-s17}
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_0004f8
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_000490
    mov r1, #0
    bl import_veneer_000500
    mov r1, r0
    mov r0, #0
    ldr r1, [r1]
    str r1, [r4, #16]
    str r0, [r4, #28]
    str r0, [r4, #32]
    add r0, r4, #20
    vstmia r0, {s16-s17}
    mov r0, r4
    vpop {d8}
    pop {r4, pc}

@ File offset 0x32d8.
.type sub_0032d8, %function
sub_0032d8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r2
    cmp r0, #0
    ldrne r2, [r4, #28]
    cmpne r2, r5
    bhi .Lloc_003310
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a8

@ File offset 0x3310.
.Lloc_003310:
    ldr r2, [r4, #12]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_000508
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x3324.
.type sub_003324, %function
sub_003324:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_loaded_at_003324, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000430
#endif

@ File offset 0x332c.
.type sub_00332c, %function
sub_00332c:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_loaded_at_00332c, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000490
#endif

@ File offset 0x3334.
.type sub_003334, %function
sub_003334:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_00335c
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000510

@ File offset 0x335c.
.Lloc_00335c:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000518

@ File offset 0x336c.
.type sub_00336c, %function
sub_00336c:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_003394
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000520

@ File offset 0x3394.
.Lloc_003394:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000528

@ File offset 0x33a4.
.type sub_0033a4, %function
sub_0033a4:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0033cc
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000530

@ File offset 0x33cc.
.Lloc_0033cc:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000538

@ File offset 0x33dc.
.type sub_0033dc, %function
sub_0033dc:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_003404
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000540

@ File offset 0x3404.
.Lloc_003404:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000548

@ File offset 0x3414.
.type sub_003414, %function
sub_003414:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x3420.
.type sub_003420, %function
sub_003420:
    mov r2, r1
    ldr r1, [r0, #24]
    ldr r0, [r0, #4]
    mov r0, r0

@ File offset 0x3430.
.type sub_003430, %function
sub_003430:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_and_return_at_003430_uint32, 0x40
    .set .Lloc_003458, sub_003430 + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_003458
    ldr r0, [r0]
    bl import_veneer_000490
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000550

@ File offset 0x3458.
.Lloc_003458:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a8
#endif

@ File offset 0x3470.
.type sub_003470, %function
sub_003470:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_000490
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_000558
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x34a4.
.type sub_0034a4, %function
sub_0034a4:
    ldrb r1, [r0, #172]
    cmp r1, #0
    bxeq lr
    push {r4, lr}
    ldr r0, [r0, #136]
    ldr r0, [r0, #8]
    mov r1, r0
    bl import_veneer_000560
    pop {r4, lr}
    b import_veneer_000568

@ File offset 0x34cc.
.type sub_0034cc, %function
sub_0034cc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #628
    mov r7, r0
    mov r2, #480
    mov r0, sp
    ldr r1, .Lloc_00364c
    bl import_veneer_000570
    ldr r1, .Lloc_003650
    mov r2, #144
    add r0, sp, #480
    bl import_veneer_000570
    ldr r0, [r7, #136]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #480
    bl import_veneer_000578
    mov r8, r0
    mov r4, #0
    mov sl, sp
    add fp, sp, #480

@ File offset 0x351c.
.Lloc_00351c:
    add r0, r4, r4, lsl #1
    mov r2, #0
    add r5, fp, r0, lsl #2
    ldr r0, [r5]
    ldr r1, [r5, #4]
    add r0, r7, r0, lsl #2
    ldr r9, [r0, #188]
    mov r0, r9
    bl sub_00336c
    add r1, r4, r4, lsl #2
    mov r2, r0
    add r0, sl, r1, lsl #3
    add r6, r8, r1, lsl #3
    add r1, r0, #8
    vldr s0, [r0]
    vldmia r1, {s1-s6}
    add r1, r6, #8
    vstr s0, [r6]
    vstmia r1, {s1-s6}
    ldrd r0, [r0, #32]
    strd r0, [r6, #32]
    str r2, [r6, #4]
    ldr r1, [r5, #8]
    mov r0, r9
    bl sub_0033a4
    str r0, [r6, #8]
    mov r0, r9
    ldr r0, [r0, #12]
    add r4, r4, #1
    cmp r4, #12
    str r0, [r6, #12]
    bcc .Lloc_00351c
    ldr r1, [r7, #136]
    mov r3, #12
    mov r2, r8
    mov r0, r7
    bl import_veneer_000580
    mov r0, r7
    nop {0}
    bl import_veneer_000430
    mov r3, #0
    mov r5, r0
    mov r2, #32
    mov r1, r3
    bl import_veneer_000588
    mov r3, #0
    mov r2, #32
    mov r1, #9
    mov r0, r5
    bl import_veneer_000588
    ldr r7, .Lliteral_003654
    mov r4, #0
    sub r6, r7, #1
    b .Lloc_003630

@ File offset 0x35f4.
.Lloc_0035f4:
    cmp r4, #0
    cmpne r4, #9
    beq .Lloc_003630
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_000590

@ File offset 0x3610.
.Lloc_003610:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #12
    bcc .Lloc_0035f4
    mov r0, r8
    bl import_veneer_0001e0
    add sp, sp, #628
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3630.
.Lloc_003630:
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl import_veneer_000590
    nop {0}
    nop {0}
    b .Lloc_003610

@ File offset 0x364c.
.Lloc_00364c:
    .fill 0x4, 1, 0x00

@ File offset 0x3650.
.Lloc_003650:
    .fill 0x4, 1, 0x00

@ File offset 0x3654.
.Lliteral_003654:
    .word 0x00050007

@ File offset 0x3658.
.type sub_003658, %function
sub_003658:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, #0
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_00367c
    bl sub_004208
    bl import_veneer_000198
    str r7, [r5, #208]

@ File offset 0x367c.
.Lloc_00367c:
    mov r4, #0

@ File offset 0x3680.
.Lloc_003680:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #220]
    cmp r0, #0
    beq .Lloc_0036a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #220]

@ File offset 0x36a0.
.Lloc_0036a0:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_003680
    ldr r0, [r5, #200]
    cmp r0, #0
    beq .Lloc_0036c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #200]

@ File offset 0x36c8.
.Lloc_0036c8:
    ldr r0, [r5, #196]
    cmp r0, #0
    beq .Lloc_0036e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #196]

@ File offset 0x36e4.
.Lloc_0036e4:
    ldr r0, [r5, #188]
    cmp r0, #0
    beq .Lloc_003718
    ldr r0, [r0, #28]
    cmp r0, #0
    nop {0}
    beq .Lloc_003710
    bl import_veneer_000598
    cmp r0, #0
    nop {0}
    beq .Lloc_00378c

@ File offset 0x3710.
.Lloc_003710:
    ldr r0, [r5, #188]
    bl sub_0007a0

@ File offset 0x3718.
.Lloc_003718:
    ldr r0, [r5, #204]
    cmp r0, #0
    blne sub_000908
    mov r4, #0

@ File offset 0x3728.
.Lloc_003728:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #188]
    cmp r0, #0
    beq .Lloc_00374c
    bl sub_002e30
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r7, [r6, #188]

@ File offset 0x374c.
.Lloc_00374c:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_003728
    mov r0, r5
    bl import_veneer_0005a0
    mov r0, r5
    nop {0}
    bl import_veneer_0005a8
    ldrb r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_003788
    bl import_veneer_0005b0
    nop {0}
    nop {0}
    bl import_veneer_0005b8

@ File offset 0x3788.
.Lloc_003788:
    mov r0, #1

@ File offset 0x378c.
.Lloc_00378c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3790.
.type sub_003790, %function
sub_003790:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r4, r0
    bl import_veneer_000490
    mov r6, r0
    ldrb r0, [r4, #180]
    cmp r0, #1
    bls .Lloc_003810
    mov r8, #0
    mov r7, #128
    stm sp, {r7, r8}
    ldr r1, [r4, #144]
    mov r3, r8
    mov r2, r5
    mov r0, r6
    bl import_veneer_0005c0
    stm sp, {r7, r8}
    ldr r1, [r4, #144]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_0005c0
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_003810
    add sp, sp, #8
    mov r1, r5
    pop {r4, r5, r6, r7, r8, lr}
    mov r3, #0
    mov r2, #129
    b .Lloc_000aa4

@ File offset 0x3810.
.Lloc_003810:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3818.
.type sub_003818, %function
sub_003818:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_sequence_at_003818_uint32, 0x84
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    mov r5, r1
    str r0, [r4, #176]
    ldr r0, [r1, #8]
    str r0, [r4, #156]
    ldr r0, [r1, #12]
    str r0, [r4, #160]
    ldr r0, [r1, #16]
    str r0, [r4, #152]
    ldr r0, [r1, #24]
    str r0, [r4, #164]
    ldr r0, [r1, #20]
    str r0, [r4, #168]
    ldrb r0, [r1, #28]
    mov r1, #65536
    strb r0, [r4, #172]
    mov r0, r4
    bl import_veneer_0005c8
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0005d0
    ldr r1, [r5, #4]
    mov r0, r4
    bl sub_0025f0
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0005d8
    mov r0, #1
    strb r0, [r4, #180]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x389c.
.type sub_00389c, %function
sub_00389c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0005e0
    ldr r0, [r4, #196]
    cmp r0, #0
    blne sub_001c48
    ldr r0, [r4, #204]
    cmp r0, #0
    blne sub_000adc
    ldrb r0, [r4, #180]
    cmp r0, #1
    beq .Lloc_00391c
    cmp r0, #2
    beq .Lloc_003970
    cmp r0, #4
    beq .Lloc_0039c0
    cmp r0, #5
    bne .Lloc_0039bc
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_0038fc
    bl sub_003e3c
    cmp r0, #0
    beq .Lloc_0039bc

@ File offset 0x38fc.
.Lloc_0038fc:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_003914
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x3914.
.Lloc_003914:
    mov r0, #6
    b .Lloc_0039b8

@ File offset 0x391c.
.Lloc_00391c:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_003938
    bl sub_003ecc
    cmp r0, #0
    nop {0}
    beq .Lloc_0039bc

@ File offset 0x3938.
.Lloc_003938:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_003954
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_0005e8

@ File offset 0x3954.
.Lloc_003954:
    ldr r0, [r4, #204]
    cmp r0, #0
    movne r1, #1
    blne sub_002e44
    mov r0, #2
    nop {0}
    b .Lloc_0039b8

@ File offset 0x3970.
.Lloc_003970:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_0039a8
    mov r1, #1
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039bc
    ldr r0, [r4, #152]
    mov r1, #0
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039bc

@ File offset 0x39a8.
.Lloc_0039a8:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000478
    mov r0, #3

@ File offset 0x39b8.
.Lloc_0039b8:
    strb r0, [r4, #180]

@ File offset 0x39bc.
.Lloc_0039bc:
    pop {r4, pc}

@ File offset 0x39c0.
.Lloc_0039c0:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_0039f8
    mov r1, #1
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039bc
    ldr r0, [r4, #152]
    mov r1, #0
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039bc

@ File offset 0x39f8.
.Lloc_0039f8:
    mov r0, #5
    b .Lloc_0039b8

@ File offset 0x3a00.
.type sub_003a00, %function
sub_003a00:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_and_return_at_003a00_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    mov r1, #1
    bl sub_002e44
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000478
#endif

@ File offset 0x3a24.
.type sub_003a24, %function
sub_003a24:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r7, r3
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_0005f8
    ldr r2, .Lloc_003ae4
    mov r4, r0
    add r3, r4, #132
    add r1, r2, #104
    str r1, [r4, #128]
    str r2, [r4]
    add r0, r2, #140
    mov r8, #0
    str r6, [r4, #144]
    stm r3, {r0, r5, r8}
    bl import_veneer_000600
    bl import_veneer_000608
    add r2, r4, #148
    mov r1, #1
    stm r2, {r0, r8}
    add r2, r4, #204
    str r8, [r4, #156]
    str r8, [r4, #160]
    str r8, [r4, #164]
    str r8, [r4, #168]
    strb r1, [r4, #172]
    str r8, [r4, #176]
    strb r8, [r4, #180]
    strb r8, [r4, #181]
    str r8, [r4, #184]
    str r8, [r4, #196]
    str r8, [r4, #200]
    stm r2, {r7, r8}
    mov r0, #0
    str r8, [r4, #212]
    strb r1, [r4, #216]

@ File offset 0x3abc.
.Lloc_003abc:
    add r2, r4, r0, lsl #2
    add r3, r4, r0
    add r1, r0, #1
    and r0, r1, #255
    str r8, [r2, #220]
    cmp r0, #2
    strb r8, [r3, #228]
    bcc .Lloc_003abc
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3ae4.
.Lloc_003ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ae8.
.type sub_003ae8, %function
sub_003ae8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_release_result_at_003ae8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000610
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x3af8.
.type sub_003af8, %function
sub_003af8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_at_003af8, 0x4
#else
    b import_veneer_000610
#endif

@ File offset 0x3afc.
.type sub_003afc, %function
sub_003afc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_003b20
    bl sub_002e30
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #144]

@ File offset 0x3b20.
.Lloc_003b20:
    mov r0, r4
    bl import_veneer_0005a0
    mov r0, r4
    nop {0}
    bl import_veneer_0005a8
    mov r0, #1
    pop {r4, pc}

@ File offset 0x3b3c.
.type sub_003b3c, %function
sub_003b3c:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    sub sp, sp, #12
    mov r5, r1
    bl sub_00332c
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_0005c0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3b78.
.type sub_003b78, %function
sub_003b78:
    push {r4, r5, r6, lr}
    sub sp, sp, #64
    mov r4, r0
    mov r5, r2
    mov r1, #65536
    str r3, [r0, #136]
    bl import_veneer_0005c8
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0005d0
    ldr r0, .Lloc_003c80
    ldr r1, [r4, #128]
    add lr, sp, #16
    add ip, r0, #4
    mov r6, #0
    vldmia ip, {s0-s1}
    add ip, sp, #56
    mvn r3, #0
    mov r2, #8
    vstmia ip, {s0-s1}
    add ip, sp, #32
    str r5, [sp, #52]
    vldr s3, [r0, #28]
    add r0, r0, #12
    vldmia r0, {s0-s2}
    add r0, sp, #32
    vstr s3, [sp, #48]
    vstmia ip, {s0-s2}
    add ip, sp, #52
    str r5, [sp, #44]
    stm lr, {r3, r6}
    mov r5, #1
    add lr, sp, #8
    str r5, [sp, #4]
    str r2, [sp, #28]
    str r6, [sp, #24]
    str ip, [sp]
    stm lr, {r0, r5}
    mov r3, r5
    mov r2, #0
    mov r0, r4
    bl import_veneer_000618
    mov r1, #0
    mov r0, r4
    bl import_veneer_000478
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_003c60
    str r6, [sp]
    str r6, [sp, #4]
    ldr r2, [r4, #128]
    mov r1, r4
    mov r3, #0
    bl sub_003274

@ File offset 0x3c60.
.Lloc_003c60:
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r0, [r4, #144]
    bl sub_003470
    strb r5, [r4, #140]
    add sp, sp, #64
    pop {r4, r5, r6, pc}

@ File offset 0x3c80.
.Lloc_003c80:
    .fill 0x4, 1, 0x00

@ File offset 0x3c84.
.type sub_003c84, %function
sub_003c84:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0005e0
    ldrb r0, [r4, #140]
    cmp r0, #1
    moveq r0, #2
    beq .Lloc_003cd8
    cmp r0, #2
    beq .Lloc_003cc0
    cmp r0, #4
    beq .Lloc_003ce0
    cmp r0, #5
    moveq r0, #6
    bne .Lloc_003cdc
    b .Lloc_003cd8

@ File offset 0x3cc0.
.Lloc_003cc0:
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0005f0
    cmp r0, #0
    movne r0, #3
    beq .Lloc_003cdc

@ File offset 0x3cd8.
.Lloc_003cd8:
    strb r0, [r4, #140]

@ File offset 0x3cdc.
.Lloc_003cdc:
    pop {r4, pc}

@ File offset 0x3ce0.
.Lloc_003ce0:
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0005f0
    cmp r0, #0
    movne r0, #5
    bne .Lloc_003cd8
    pop {r4, pc}

@ File offset 0x3cfc.
.type sub_003cfc, %function
sub_003cfc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_and_return_at_003cfc_uint32, 0x38
    .set .Lloc_003d30, sub_003cfc + 0x34
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    ldrd r2, [r4, #16]
    bl import_veneer_0005f8
    ldr r2, .Lloc_003d30
    mov r1, #0
    str r1, [r0, #136]
    str r2, [r0]
    strd r4, [r0, #128]
    strb r1, [r0, #140]
    str r1, [r0, #144]
    pop {r4, r5, r6, pc}

@ File offset 0x3d30.
.Lloc_003d30:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3d34.
.type sub_003d34, %function
sub_003d34:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_release_result_at_003d34, 0x10
#else
    push {r4, lr}
    bl import_veneer_000610
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x3d44.
.type sub_003d44, %function
sub_003d44:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_at_003d44, 0x4
#else
    b import_veneer_000610
#endif

@ File offset 0x3d48.
.type sub_003d48, %function
sub_003d48:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    bl sub_00332c
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r8, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r9, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000620
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000620
    ldr r1, [r4, #32]
    mov r6, r0
    mov r2, r5
    str r1, [r4, #56]
    ldr r1, [r4, #36]
    mov r0, r9
    str r1, [r4, #60]
    ldr r1, [r4, #40]
    str r1, [r4, #64]
    mov r1, #0
    bl import_veneer_0003a0
    mov r2, r7
    mov r1, #5
    mov r0, r8
    bl import_veneer_0004d8
    ldr r1, [r4, #24]
    mov r2, r7
    mov r0, r9
    bl import_veneer_000628
    ldr r0, [r4, #16]
    mov r2, r6
    mov r1, r5
    bl import_veneer_0004d8
    ldr r1, [r4, #28]
    mov r2, r6
    mov r0, r9
    bl import_veneer_000628
    ldr r0, [r4, #4]
    ldr r1, [r4, #28]
    ldr r3, [r4, #24]
    cmp r0, #0
    beq .Lloc_003e38
    str r1, [sp]
    ldr r1, [r4, #8]
    add r2, r4, #56
    bl import_veneer_000630
    ldr r0, [r4]
    ldr r0, [r0]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #0
    b import_veneer_000478

@ File offset 0x3e38.
.Lloc_003e38:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3e3c.
.type sub_003e3c, %function
sub_003e3c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_003e64
    cmp r0, #1
    beq .Lloc_003e78
    cmp r0, #2
    bne .Lloc_003ec4
    b .Lloc_003ebc

@ File offset 0x3e64.
.Lloc_003e64:
    ldr r0, [r4, #4]
    bl import_veneer_000268
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]

@ File offset 0x3e78.
.Lloc_003e78:
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    cmp r0, #0
    beq .Lloc_003ec4
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_003eb0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #4]

@ File offset 0x3eb0.
.Lloc_003eb0:
    ldr r0, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #12]

@ File offset 0x3ebc.
.Lloc_003ebc:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x3ec4.
.Lloc_003ec4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3ecc.
.type sub_003ecc, %function
sub_003ecc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_and_return_at_003ecc_uint32, 0x24
    .set .Lloc_003ee8, sub_003ecc + 0x1c
    .set .Lloc_003eec, sub_003ecc + 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003ee8
    bl import_veneer_000638
    cmp r0, #0
    beq .Lloc_003eec

@ File offset 0x3ee8.
.Lloc_003ee8:
    mov r0, #1

@ File offset 0x3eec.
.Lloc_003eec:
    pop {r4, pc}
#endif

@ File offset 0x3ef0.
.type sub_003ef0, %function
sub_003ef0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    bl sub_00332c
    mov r6, r0
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r8, r0
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r9, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000620
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000620
    ldr r1, [r4, #44]
    mov r6, r0
    mov r3, #1
    str r1, [r4, #56]
    ldr r1, [r4, #48]
    mov r2, r5
    mov r0, r9
    str r1, [r4, #60]
    ldr r1, [r4, #52]
    str r1, [r4, #64]
    mov r1, #0
    bl import_veneer_0003b0
    mov r2, r7
    mov r1, #4
    mov r0, r8
    bl import_veneer_0004d8
    ldr r1, [r4, #24]
    mov r2, r7
    mov r0, r9
    bl import_veneer_000628
    ldr r0, [r4, #20]
    mov r2, r6
    mov r1, r5
    bl import_veneer_0004d8
    ldr r1, [r4, #28]
    mov r2, r6
    mov r0, r9
    bl import_veneer_000628
    ldr r0, [r4, #4]
    ldr r1, [r4, #28]
    ldr r3, [r4, #24]
    cmp r0, #0
    beq .Lloc_003fe4
    str r1, [sp]
    ldr r1, [r4, #8]
    add r2, r4, #56
    bl import_veneer_000630
    ldr r0, [r4]
    ldr r0, [r0]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #0
    b import_veneer_000478

@ File offset 0x3fe4.
.Lloc_003fe4:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3fe8.
.type sub_003fe8, %function
sub_003fe8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #44
    mov r0, #0
    mov r7, r2
    str r0, [r5, #4]
    str r1, [r5]
    vldr s0, .Lliteral_004200
    str r0, [r5, #8]
    str r0, [r5, #12]
    vstr s0, [r5, #32]
    vstr s0, [r5, #36]
    vstr s0, [r5, #40]
    vstr s0, [r5, #44]
    vstr s0, [r5, #48]
    vstr s0, [r5, #52]
    vstr s0, [r5, #56]
    vstr s0, [r5, #60]
    vstr s0, [r5, #64]
    ldr r0, [r5]
    mov r6, r3
    ldr r0, [r0, #4]
    str r0, [sp, #8]
    ldr r0, [r5]
    bl sub_003414
    ldr r9, .Lloc_004204
    mov r8, r0
    mov r4, #0
    add sl, sp, #24
    ldrd r0, [r9]
    mov fp, #1
    strd r0, [sp, #24]

@ File offset 0x4068.
.Lloc_004068:
    mov r1, r8
    mov r0, #48
    bl import_veneer_000180
    cmp r0, #0
    str r0, [sp, #12]
    beq .Lloc_0040a0
    mov r0, #10
    bl import_veneer_000220
    mov r1, r0
    str fp, [sp]
    ldr r2, [sl, r4, lsl #2]
    ldr r0, [sp, #12]
    mov r3, r8
    bl import_veneer_000420

@ File offset 0x40a0.
.Lloc_0040a0:
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #2
    str r0, [r1, #16]
    bcc .Lloc_004068
    ldrd r0, [r9, #8]
    mov r4, #0
    add r9, sp, #32
    strd r0, [sp, #32]

@ File offset 0x40c4.
.Lloc_0040c4:
    mov r1, r8
    mov r0, #16
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    beq .Lloc_0040e8
    ldr r1, [r9, r4, lsl #2]
    mov r2, r8
    bl import_veneer_000428

@ File offset 0x40e8.
.Lloc_0040e8:
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #2
    str r0, [r1, #24]
    bcc .Lloc_0040c4
    mov r1, r8
    mov r0, #212
    bl import_veneer_000180
    cmp r0, #0
    ldrne r1, [sp, #8]
    blne import_veneer_000640
    add r1, r5, #4
    mov r3, #0
    stm r1, {r0, r6}
    mov r2, r7
    ldr r1, [sp, #8]
    bl import_veneer_000648
    ldr r0, [r5]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r5, #4]
    nop {0}
    bl import_veneer_0002a8
    ldr r0, [r5]
    mov r2, #0
    mov r1, #76
    bl sub_0033a4
    mov r4, r0
    ldr r0, [r5]
    mov r2, #0
    mov r1, #78
    bl sub_0033a4
    mov r1, r0
    vldr s2, [r4, #28]
    vldr s5, [r1, #28]
    add r1, r1, #32
    add r4, r4, #32
    vldmia r1, {s3-s4}
    vadd.f32 s2, s2, s5
    add r0, r5, #36
    vldmia r4, {s0-s1}
    mov r2, #0
    mov r1, #79
    vadd.f32 s0, s0, s3
    vadd.f32 s1, s1, s4
    vstr s2, [r5, #32]
    vstmia r0, {s0-s1}
    ldr r0, [r5]
    bl sub_0033a4
    mov r4, r0
    ldr r0, [r5]
    mov r2, #0
    mov r1, #81
    bl sub_0033a4
    mov r1, r0
    vldr s2, [r4, #28]
    vldr s5, [r1, #28]
    add r4, r4, #32
    add r1, r1, #32
    vldmia r4, {s0-s1}
    vadd.f32 s2, s2, s5
    add r0, r5, #48
    vldmia r1, {s3-s4}
    vadd.f32 s0, s0, s3
    vadd.f32 s1, s1, s4
    vstr s2, [r5, #44]
    vstmia r0, {s0-s1}
    add sp, sp, #44
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4200.
.Lliteral_004200:
    .fill 0x4, 1, 0x00

@ File offset 0x4204.
.Lloc_004204:
    .fill 0x4, 1, 0x00

@ File offset 0x4208.
.type sub_004208, %function
sub_004208:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r5, r0
    mov r7, r4

@ File offset 0x4218.
.Lloc_004218:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #24]
    cmp r0, #0
    beq .Lloc_004238
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #24]

@ File offset 0x4238.
.Lloc_004238:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_004218
    mov r4, #0

@ File offset 0x4248.
.Lloc_004248:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #16]
    cmp r0, #0
    beq .Lloc_004268
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #16]

@ File offset 0x4268.
.Lloc_004268:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_004248
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x427c.
.type sub_00427c, %function
sub_00427c:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_000650
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x4298.
.type sub_004298, %function
sub_004298:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_set_word_38, 8
#else
    str r1, [r0, #56]
    bx lr
#endif

@ File offset 0x42a0.
.type sub_0042a0, %function
sub_0042a0:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_conditionally_set_word_34, 20
#else
    ldr r2, [r0, #52]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #52]
    bx lr
#endif

@ File offset 0x42b4.
.type sub_0042b4, %function
sub_0042b4:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x42bc.
.type sub_0042bc, %function
sub_0042bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    sub sp, sp, #24
    cmp r0, #0
    bne .Lloc_0042e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x42e8.
.Lloc_0042e8:
    nop {0}
    bl import_veneer_000600
    ldr r5, [r0, #36]
    ldr r0, [r4, #36]
    str r0, [sp]
    ldr r0, [r4, #40]
    str r0, [sp, #4]
    bl import_veneer_000658
    str r0, [sp, #8]
    ldr r1, [r4, #68]
    mov r0, #1
    strb r0, [sp, #20]
    str r1, [sp, #16]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    blne import_veneer_000660
    str r0, [r4, #64]
    cmp r0, #0
    str r0, [sp, #12]
    bne .Lloc_00435c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x435c.
.Lloc_00435c:
    ldr r0, [r4, #56]
    ldr r1, [r0, #4]
    ldr r0, [sp, #12]
    cmp r1, #0
    ldreq r1, [r5, #12]
    bl import_veneer_000668
    ldr r6, [r4, #44]
    mov r0, #108
    ldr r1, [r6, #4]
    bl import_veneer_000180
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_004398
    bl sub_00119c
    mov r5, r0

@ File offset 0x4398.
.Lloc_004398:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000670
    str r6, [r5, #20]
    cmp r5, #0
    str r5, [r4, #52]
    bne .Lloc_0043c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a8

@ File offset 0x43c8.
.Lloc_0043c8:
    ldrd r0, [r4, #52]
    mov r2, sp
    bl sub_000ce4
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x43dc.
.type sub_0043dc, %function
sub_0043dc:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x43e4.
.type sub_0043e4, %function
sub_0043e4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_000678
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0044d4
    ldr r0, [r4, #40]
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_0044d4
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_0044d8
    ldr r0, [r4, #64]
    mov r5, #0
    str r5, [r4, #56]
    cmp r0, #0
    beq .Lloc_00443c
    bl import_veneer_000688
    bl import_veneer_000198
    str r5, [r4, #64]

@ File offset 0x443c.
.Lloc_00443c:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_004474
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_004474
    bl import_veneer_000690
    nop {0}
    nop {0}
    bl import_veneer_000198
    str r5, [r4, #68]

@ File offset 0x4474.
.Lloc_004474:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_004490
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x4490.
.Lloc_004490:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0044ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x44ac.
.Lloc_0044ac:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0044c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x44c8.
.Lloc_0044c8:
    ldr r0, [r4, #48]
    bl import_veneer_000698
    mov r0, #1

@ File offset 0x44d4.
.Lloc_0044d4:
    pop {r4, r5, r6, pc}

@ File offset 0x44d8.
.Lloc_0044d8:
    mov r0, #1
    str r0, [r4, #60]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x44e8.
.type sub_0044e8, %function
sub_0044e8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_sequence_at_0044e8_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_0006a0
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0006a8
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0006b0
#endif

@ File offset 0x4518.
.type sub_004518, %function
sub_004518:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x4520.
.type sub_004520, %function
sub_004520:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_0046a8
    mov r0, #5
    bl import_veneer_0006b8
    mov r6, r0
    mov r0, #5
    bl import_veneer_0006b8
    mov r8, #0
    mov r4, r0
    mov r3, r8
    mov r2, #4096
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_0006c0
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_000180
    cmp r0, #0
    blne import_veneer_0006c8
    mov r1, #2097152
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_0006d0
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_000180
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_0006d8
    str r0, [r5, #44]
    str r5, [r0, #20]
    bl import_veneer_000600
    bl import_veneer_000608
    mov r7, r0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000180
    cmp r0, #0
    blne import_veneer_0006e0
    str r0, [r5, #40]
    ldr r1, .Lloc_0046f0
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_0006e8
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x461c.
.Lloc_00461c:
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
    bl import_veneer_000570
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00461c
    mov r0, #1
    strb r0, [sp, #8]
    strb r0, [sp, #36]
    str r7, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_0006f0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000180
    cmp r0, #0
    nop {0}
    blne import_veneer_0006f8
    str r0, [r5, #68]
    ldr r1, [r5, #36]
    mov r2, #255
    bl import_veneer_000700

@ File offset 0x46a8.
.Lloc_0046a8:
    ldr r0, [r5, #40]
    bl import_veneer_000708
    cmp r0, #0
    nop {0}
    beq .Lloc_0046e4
    ldr r0, [r5, #68]
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq .Lloc_0046e4
    mov r0, r5
    bl sub_0042bc
    add sp, sp, #124
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x46e4.
.Lloc_0046e4:
    add sp, sp, #124
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x46f0.
.Lloc_0046f0:
    .fill 0x4, 1, 0x00

@ File offset 0x46f4.
.type sub_0046f4, %function
sub_0046f4:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000718
    ldr r3, .Lloc_004738
    mov r1, #0
    str r1, [r0, #32]
    add r2, r3, #40
    str r2, [r0], #-4
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #68]
    pop {r4, pc}

@ File offset 0x4738.
.Lloc_004738:
    .fill 0x4, 1, 0x00

@ File offset 0x473c.
.type sub_00473c, %function
sub_00473c:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_004774
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_004768
    bl import_veneer_000270
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4768.
.Lloc_004768:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x4774.
.Lloc_004774:
    .fill 0x4, 1, 0x00

@ File offset 0x4778.
.type sub_004778, %function
sub_004778:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_0047a8
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0047a0
    bl import_veneer_000270
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x47a0.
.Lloc_0047a0:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x47a8.
.Lloc_0047a8:
    .fill 0x4, 1, 0x00

@ File offset 0x47ac.
.type sub_0047ac, %function
sub_0047ac:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_1_at_0047ac, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x47b4.
.type sub_0047b4, %function
sub_0047b4:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_1_at_0047ac, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x47bc.
.type sub_0047bc, %function
sub_0047bc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_1_at_0047ac, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x47c4.
.type sub_0047c4, %function
sub_0047c4:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47c8.
.type sub_0047c8, %function
sub_0047c8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47cc.
.type sub_0047cc, %function
sub_0047cc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47d0.
.type sub_0047d0, %function
sub_0047d0:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47d4.
.type sub_0047d4, %function
sub_0047d4:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47d8.
.type sub_0047d8, %function
sub_0047d8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47dc.
.type sub_0047dc, %function
sub_0047dc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47e0.
.type sub_0047e0, %function
sub_0047e0:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x47e4.
.type sub_0047e4, %function
sub_0047e4:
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

@ File offset 0x4814.
.type sub_004814, %function
sub_004814:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x4818.
.type sub_004818, %function
sub_004818:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_empty_callback_at_0011f0, 4
#else
    bx lr
#endif

@ File offset 0x481c.
.type sub_00481c, %function
sub_00481c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_004850
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_004844
    bl import_veneer_000270
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4844.
.Lloc_004844:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000198

@ File offset 0x4850.
.Lloc_004850:
    .fill 0x4, 1, 0x00

@ File offset 0x4854.
.type sub_004854, %function
sub_004854:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_004884
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00487c
    bl import_veneer_000270
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x487c.
.Lloc_00487c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4884.
.Lloc_004884:
    .fill 0x4, 1, 0x00

@ File offset 0x4888.
.type sub_004888, %function
sub_004888:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_0_at_004888, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4890.
.type sub_004890, %function
sub_004890:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_1_at_0047ac, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4898.
.type sub_004898, %function
sub_004898:
    push {r4, lr}
    sub r4, r0, #132
    ldr r0, [r0, #72]
    mov r1, #1
    bl sub_002e44
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000478

@ File offset 0x48bc.
.type sub_0048bc, %function
sub_0048bc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_call_and_return_at_0048bc_uint32, 0x14
#else
    sub r0, r0, #132
    push {r4, lr}
    bl import_veneer_000610
    pop {r4, lr}
    b import_veneer_000198
#endif

@ File offset 0x48d0.
.type sub_0048d0, %function
sub_0048d0:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_forward_adjusted_at_0048d0, 0x8
#else
    sub r0, r0, #132
    b import_veneer_000610
#endif

@ File offset 0x48d8.
.type sub_0048d8, %function
sub_0048d8:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_field_access_at_0048d8_void, 0xc
#else
    mov r1, #1
    str r1, [r0, #-20]
    bx lr
#endif

@ File offset 0x48e4.
.type sub_0048e4, %function
sub_0048e4:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_000650
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x4900.
.type sub_004900, %function
sub_004900:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_return_0_at_004888, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4908.
.type sub_004908, %function
sub_004908:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_0006a0
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0006a8
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0006b0

@ File offset 0x4938.
.type sub_004938, %function
sub_004938:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_004970
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_004964
    bl import_veneer_000270
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4964.
.Lloc_004964:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x4970.
.Lloc_004970:
    .fill 0x4, 1, 0x00

@ File offset 0x4974.
.type sub_004974, %function
sub_004974:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_0049a8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0049a0
    bl import_veneer_000270
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x49a0.
.Lloc_0049a0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x49a8.
.Lloc_0049a8:
    .fill 0x4, 1, 0x00

@ File offset 0x49ac.
.type sub_0049ac, %function
sub_0049ac:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_set_word_0_and_word_4, 16
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0x49bc.
.type sub_0049bc, %function
sub_0049bc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_0049bc, 0x2c0
    .set .Lloc_004a20, sub_0049bc + 0x64
    .set .Lloc_004a50, sub_0049bc + 0x94
    .set .Lloc_004a78, sub_0049bc + 0xbc
    .set .Lloc_004acc, sub_0049bc + 0x110
    .set .Lloc_004afc, sub_0049bc + 0x140
    .set .Lloc_004b24, sub_0049bc + 0x168
    .set .Lloc_004b78, sub_0049bc + 0x1bc
    .set .Lloc_004ba8, sub_0049bc + 0x1ec
    .set .Lloc_004bd8, sub_0049bc + 0x21c
    .set .Lliteral_004be0, sub_0049bc + 0x224
    .set .Lliteral_004be4, sub_0049bc + 0x228
    .set .Lloc_004be8, sub_0049bc + 0x22c
    .set .Lloc_004bec, sub_0049bc + 0x230
    .set .Lloc_004bf0, sub_0049bc + 0x234
    .set .Lloc_004bf4, sub_0049bc + 0x238
    .set .Ldata_004bf8, sub_0049bc + 0x23c
    .set .Lloc_004c08, sub_0049bc + 0x24c
    .set .Lloc_004c0c, sub_0049bc + 0x250
    .set .Lloc_004c10, sub_0049bc + 0x254
    .set .Lloc_004c14, sub_0049bc + 0x258
    .set .Ldata_004c18, sub_0049bc + 0x25c
    .set .Lloc_004c34, sub_0049bc + 0x278
    .set .Lloc_004c38, sub_0049bc + 0x27c
    .set .Lloc_004c3c, sub_0049bc + 0x280
    .set .Lloc_004c40, sub_0049bc + 0x284
    .set .Ldata_004c44, sub_0049bc + 0x288
    .set .Lloc_004c78, sub_0049bc + 0x2bc
#else
    ldr r0, .Lloc_004be8
    vldr s0, .Lliteral_004be0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004bec
    ldr r4, .Lliteral_004be4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a78
    ldr r0, .Lloc_004bec
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_004a78
    ldr r0, .Lloc_004bf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a50
    ldr r0, .Lloc_004bf0
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_004a50
    ldr r1, .Lloc_004bf4
    add r0, pc, #472  @ .Ldata_004bf8
    str r4, [r1]

@ File offset 0x4a20.
.Lloc_004a20:
    ldr r2, [r1]
    ldr r3, .Lliteral_004be4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a20
    ldr r0, .Lloc_004bf0
    bl import_veneer_000728

@ File offset 0x4a50.
.Lloc_004a50:
    ldr r0, .Lloc_004bf4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_004c08
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004bec
    bl import_veneer_000728

@ File offset 0x4a78.
.Lloc_004a78:
    ldr r0, .Lloc_004c0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b24
    ldr r0, .Lloc_004c0c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004b24
    ldr r0, .Lloc_004c10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004afc
    ldr r0, .Lloc_004c10
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004afc
    ldr r1, .Lloc_004c14
    add r0, pc, #332  @ .Ldata_004c18
    str r4, [r1]

@ File offset 0x4acc.
.Lloc_004acc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004be4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004acc
    ldr r0, .Lloc_004c10
    bl import_veneer_000728

@ File offset 0x4afc.
.Lloc_004afc:
    ldr r0, .Lloc_004c14
    ldr r1, .Lloc_004c08
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_004c34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004c0c
    bl import_veneer_000728

@ File offset 0x4b24.
.Lloc_004b24:
    ldr r0, .Lloc_004c38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bd8
    ldr r0, .Lloc_004c38
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004bd8
    ldr r0, .Lloc_004c3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ba8
    ldr r0, .Lloc_004c3c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004ba8
    ldr r1, .Lloc_004c40
    add r0, pc, #204  @ .Ldata_004c44
    str r4, [r1]

@ File offset 0x4b78.
.Lloc_004b78:
    ldr r2, [r1]
    ldr r3, .Lliteral_004be4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b78
    ldr r0, .Lloc_004c3c
    bl import_veneer_000728

@ File offset 0x4ba8.
.Lloc_004ba8:
    ldr r0, .Lloc_004c40
    ldr r1, .Lloc_004c34
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_004c78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004c38
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x4bd8.
.Lloc_004bd8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4be0.
.Lliteral_004be0:
    .word 0x3f32b8c3

@ File offset 0x4be4.
.Lliteral_004be4:
    .word 0x01000193

@ File offset 0x4be8.
.Lloc_004be8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4bec.
.Lloc_004bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4bf0.
.Lloc_004bf0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4bf4.
.Lloc_004bf4:
    .fill 0x4, 1, 0x00

@ File offset 0x4bf8.
.Ldata_004bf8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4c08.
.Lloc_004c08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4c0c.
.Lloc_004c0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4c10.
.Lloc_004c10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4c14.
.Lloc_004c14:
    .fill 0x4, 1, 0x00

@ File offset 0x4c18.
.Ldata_004c18:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4c34.
.Lloc_004c34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4c38.
.Lloc_004c38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4c3c.
.Lloc_004c3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4c40.
.Lloc_004c40:
    .fill 0x4, 1, 0x00

@ File offset 0x4c44.
.Ldata_004c44:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4c78.
.Lloc_004c78:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4c7c.
.type sub_004c7c, %function
sub_004c7c:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_004c7c, 0x2c0
    .set .Lloc_004ce0, sub_004c7c + 0x64
    .set .Lloc_004d10, sub_004c7c + 0x94
    .set .Lloc_004d38, sub_004c7c + 0xbc
    .set .Lloc_004d8c, sub_004c7c + 0x110
    .set .Lloc_004dbc, sub_004c7c + 0x140
    .set .Lloc_004de4, sub_004c7c + 0x168
    .set .Lloc_004e38, sub_004c7c + 0x1bc
    .set .Lloc_004e68, sub_004c7c + 0x1ec
    .set .Lloc_004e98, sub_004c7c + 0x21c
    .set .Lliteral_004ea0, sub_004c7c + 0x224
    .set .Lliteral_004ea4, sub_004c7c + 0x228
    .set .Lloc_004ea8, sub_004c7c + 0x22c
    .set .Lloc_004eac, sub_004c7c + 0x230
    .set .Lloc_004eb0, sub_004c7c + 0x234
    .set .Lloc_004eb4, sub_004c7c + 0x238
    .set .Ldata_004eb8, sub_004c7c + 0x23c
    .set .Lloc_004ec8, sub_004c7c + 0x24c
    .set .Lloc_004ecc, sub_004c7c + 0x250
    .set .Lloc_004ed0, sub_004c7c + 0x254
    .set .Lloc_004ed4, sub_004c7c + 0x258
    .set .Ldata_004ed8, sub_004c7c + 0x25c
    .set .Lloc_004ef4, sub_004c7c + 0x278
    .set .Lloc_004ef8, sub_004c7c + 0x27c
    .set .Lloc_004efc, sub_004c7c + 0x280
    .set .Lloc_004f00, sub_004c7c + 0x284
    .set .Ldata_004f04, sub_004c7c + 0x288
    .set .Lloc_004f38, sub_004c7c + 0x2bc
#else
    ldr r0, .Lloc_004ea8
    vldr s0, .Lliteral_004ea0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004eac
    ldr r4, .Lliteral_004ea4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d38
    ldr r0, .Lloc_004eac
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_004d38
    ldr r0, .Lloc_004eb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d10
    ldr r0, .Lloc_004eb0
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_004d10
    ldr r1, .Lloc_004eb4
    add r0, pc, #472  @ .Ldata_004eb8
    str r4, [r1]

@ File offset 0x4ce0.
.Lloc_004ce0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ea4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ce0
    ldr r0, .Lloc_004eb0
    bl import_veneer_000728

@ File offset 0x4d10.
.Lloc_004d10:
    ldr r0, .Lloc_004eb4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_004ec8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004eac
    bl import_veneer_000728

@ File offset 0x4d38.
.Lloc_004d38:
    ldr r0, .Lloc_004ecc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004de4
    ldr r0, .Lloc_004ecc
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004de4
    ldr r0, .Lloc_004ed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dbc
    ldr r0, .Lloc_004ed0
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004dbc
    ldr r1, .Lloc_004ed4
    add r0, pc, #332  @ .Ldata_004ed8
    str r4, [r1]

@ File offset 0x4d8c.
.Lloc_004d8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ea4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d8c
    ldr r0, .Lloc_004ed0
    bl import_veneer_000728

@ File offset 0x4dbc.
.Lloc_004dbc:
    ldr r0, .Lloc_004ed4
    ldr r1, .Lloc_004ec8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_004ef4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ecc
    bl import_veneer_000728

@ File offset 0x4de4.
.Lloc_004de4:
    ldr r0, .Lloc_004ef8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e98
    ldr r0, .Lloc_004ef8
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004e98
    ldr r0, .Lloc_004efc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e68
    ldr r0, .Lloc_004efc
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_004e68
    ldr r1, .Lloc_004f00
    add r0, pc, #204  @ .Ldata_004f04
    str r4, [r1]

@ File offset 0x4e38.
.Lloc_004e38:
    ldr r2, [r1]
    ldr r3, .Lliteral_004ea4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e38
    ldr r0, .Lloc_004efc
    bl import_veneer_000728

@ File offset 0x4e68.
.Lloc_004e68:
    ldr r0, .Lloc_004f00
    ldr r1, .Lloc_004ef4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_004f38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ef8
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x4e98.
.Lloc_004e98:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4ea0.
.Lliteral_004ea0:
    .word 0x3f32b8c3

@ File offset 0x4ea4.
.Lliteral_004ea4:
    .word 0x01000193

@ File offset 0x4ea8.
.Lloc_004ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4eac.
.Lloc_004eac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4eb0.
.Lloc_004eb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4eb4.
.Lloc_004eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x4eb8.
.Ldata_004eb8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ec8.
.Lloc_004ec8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4ecc.
.Lloc_004ecc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4ed0.
.Lloc_004ed0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4ed4.
.Lloc_004ed4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ed8.
.Ldata_004ed8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4ef4.
.Lloc_004ef4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ef8.
.Lloc_004ef8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4efc.
.Lloc_004efc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4f00.
.Lloc_004f00:
    .fill 0x4, 1, 0x00

@ File offset 0x4f04.
.Ldata_004f04:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4f38.
.Lloc_004f38:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4f3c.
.type sub_004f3c, %function
sub_004f3c:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_004f3c, 0x2c0
    .set .Lloc_004fa0, sub_004f3c + 0x64
    .set .Lloc_004fd0, sub_004f3c + 0x94
    .set .Lloc_004ff8, sub_004f3c + 0xbc
    .set .Lloc_00504c, sub_004f3c + 0x110
    .set .Lloc_00507c, sub_004f3c + 0x140
    .set .Lloc_0050a4, sub_004f3c + 0x168
    .set .Lloc_0050f8, sub_004f3c + 0x1bc
    .set .Lloc_005128, sub_004f3c + 0x1ec
    .set .Lloc_005158, sub_004f3c + 0x21c
    .set .Lliteral_005160, sub_004f3c + 0x224
    .set .Lliteral_005164, sub_004f3c + 0x228
    .set .Lloc_005168, sub_004f3c + 0x22c
    .set .Lloc_00516c, sub_004f3c + 0x230
    .set .Lloc_005170, sub_004f3c + 0x234
    .set .Lloc_005174, sub_004f3c + 0x238
    .set .Ldata_005178, sub_004f3c + 0x23c
    .set .Lloc_005188, sub_004f3c + 0x24c
    .set .Lloc_00518c, sub_004f3c + 0x250
    .set .Lloc_005190, sub_004f3c + 0x254
    .set .Lloc_005194, sub_004f3c + 0x258
    .set .Ldata_005198, sub_004f3c + 0x25c
    .set .Lloc_0051b4, sub_004f3c + 0x278
    .set .Lloc_0051b8, sub_004f3c + 0x27c
    .set .Lloc_0051bc, sub_004f3c + 0x280
    .set .Lloc_0051c0, sub_004f3c + 0x284
    .set .Ldata_0051c4, sub_004f3c + 0x288
    .set .Lloc_0051f8, sub_004f3c + 0x2bc
#else
    ldr r0, .Lloc_005168
    vldr s0, .Lliteral_005160
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00516c
    ldr r4, .Lliteral_005164
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ff8
    ldr r0, .Lloc_00516c
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_004ff8
    ldr r0, .Lloc_005170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fd0
    ldr r0, .Lloc_005170
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_004fd0
    ldr r1, .Lloc_005174
    add r0, pc, #472  @ .Ldata_005178
    str r4, [r1]

@ File offset 0x4fa0.
.Lloc_004fa0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005164
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fa0
    ldr r0, .Lloc_005170
    bl import_veneer_000728

@ File offset 0x4fd0.
.Lloc_004fd0:
    ldr r0, .Lloc_005174
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005188
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00516c
    bl import_veneer_000728

@ File offset 0x4ff8.
.Lloc_004ff8:
    ldr r0, .Lloc_00518c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050a4
    ldr r0, .Lloc_00518c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0050a4
    ldr r0, .Lloc_005190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00507c
    ldr r0, .Lloc_005190
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_00507c
    ldr r1, .Lloc_005194
    add r0, pc, #332  @ .Ldata_005198
    str r4, [r1]

@ File offset 0x504c.
.Lloc_00504c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005164
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00504c
    ldr r0, .Lloc_005190
    bl import_veneer_000728

@ File offset 0x507c.
.Lloc_00507c:
    ldr r0, .Lloc_005194
    ldr r1, .Lloc_005188
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_0051b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00518c
    bl import_veneer_000728

@ File offset 0x50a4.
.Lloc_0050a4:
    ldr r0, .Lloc_0051b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005158
    ldr r0, .Lloc_0051b8
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005158
    ldr r0, .Lloc_0051bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005128
    ldr r0, .Lloc_0051bc
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005128
    ldr r1, .Lloc_0051c0
    add r0, pc, #204  @ .Ldata_0051c4
    str r4, [r1]

@ File offset 0x50f8.
.Lloc_0050f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005164
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0050f8
    ldr r0, .Lloc_0051bc
    bl import_veneer_000728

@ File offset 0x5128.
.Lloc_005128:
    ldr r0, .Lloc_0051c0
    ldr r1, .Lloc_0051b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_0051f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0051b8
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x5158.
.Lloc_005158:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5160.
.Lliteral_005160:
    .word 0x3f32b8c3

@ File offset 0x5164.
.Lliteral_005164:
    .word 0x01000193

@ File offset 0x5168.
.Lloc_005168:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x516c.
.Lloc_00516c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5170.
.Lloc_005170:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5174.
.Lloc_005174:
    .fill 0x4, 1, 0x00

@ File offset 0x5178.
.Ldata_005178:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5188.
.Lloc_005188:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x518c.
.Lloc_00518c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5190.
.Lloc_005190:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5194.
.Lloc_005194:
    .fill 0x4, 1, 0x00

@ File offset 0x5198.
.Ldata_005198:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x51b4.
.Lloc_0051b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x51b8.
.Lloc_0051b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x51bc.
.Lloc_0051bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x51c0.
.Lloc_0051c0:
    .fill 0x4, 1, 0x00

@ File offset 0x51c4.
.Ldata_0051c4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x51f8.
.Lloc_0051f8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x51fc.
.type sub_0051fc, %function
sub_0051fc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_0051fc, 0x2c0
    .set .Lloc_005260, sub_0051fc + 0x64
    .set .Lloc_005290, sub_0051fc + 0x94
    .set .Lloc_0052b8, sub_0051fc + 0xbc
    .set .Lloc_00530c, sub_0051fc + 0x110
    .set .Lloc_00533c, sub_0051fc + 0x140
    .set .Lloc_005364, sub_0051fc + 0x168
    .set .Lloc_0053b8, sub_0051fc + 0x1bc
    .set .Lloc_0053e8, sub_0051fc + 0x1ec
    .set .Lloc_005418, sub_0051fc + 0x21c
    .set .Lliteral_005420, sub_0051fc + 0x224
    .set .Lliteral_005424, sub_0051fc + 0x228
    .set .Lloc_005428, sub_0051fc + 0x22c
    .set .Lloc_00542c, sub_0051fc + 0x230
    .set .Lloc_005430, sub_0051fc + 0x234
    .set .Lloc_005434, sub_0051fc + 0x238
    .set .Ldata_005438, sub_0051fc + 0x23c
    .set .Lloc_005448, sub_0051fc + 0x24c
    .set .Lloc_00544c, sub_0051fc + 0x250
    .set .Lloc_005450, sub_0051fc + 0x254
    .set .Lloc_005454, sub_0051fc + 0x258
    .set .Ldata_005458, sub_0051fc + 0x25c
    .set .Lloc_005474, sub_0051fc + 0x278
    .set .Lloc_005478, sub_0051fc + 0x27c
    .set .Lloc_00547c, sub_0051fc + 0x280
    .set .Lloc_005480, sub_0051fc + 0x284
    .set .Ldata_005484, sub_0051fc + 0x288
    .set .Lloc_0054b8, sub_0051fc + 0x2bc
#else
    ldr r0, .Lloc_005428
    vldr s0, .Lliteral_005420
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00542c
    ldr r4, .Lliteral_005424
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052b8
    ldr r0, .Lloc_00542c
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_0052b8
    ldr r0, .Lloc_005430
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005290
    ldr r0, .Lloc_005430
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005290
    ldr r1, .Lloc_005434
    add r0, pc, #472  @ .Ldata_005438
    str r4, [r1]

@ File offset 0x5260.
.Lloc_005260:
    ldr r2, [r1]
    ldr r3, .Lliteral_005424
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005260
    ldr r0, .Lloc_005430
    bl import_veneer_000728

@ File offset 0x5290.
.Lloc_005290:
    ldr r0, .Lloc_005434
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005448
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00542c
    bl import_veneer_000728

@ File offset 0x52b8.
.Lloc_0052b8:
    ldr r0, .Lloc_00544c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005364
    ldr r0, .Lloc_00544c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005364
    ldr r0, .Lloc_005450
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00533c
    ldr r0, .Lloc_005450
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_00533c
    ldr r1, .Lloc_005454
    add r0, pc, #332  @ .Ldata_005458
    str r4, [r1]

@ File offset 0x530c.
.Lloc_00530c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005424
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00530c
    ldr r0, .Lloc_005450
    bl import_veneer_000728

@ File offset 0x533c.
.Lloc_00533c:
    ldr r0, .Lloc_005454
    ldr r1, .Lloc_005448
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005474
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00544c
    bl import_veneer_000728

@ File offset 0x5364.
.Lloc_005364:
    ldr r0, .Lloc_005478
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005418
    ldr r0, .Lloc_005478
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005418
    ldr r0, .Lloc_00547c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0053e8
    ldr r0, .Lloc_00547c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0053e8
    ldr r1, .Lloc_005480
    add r0, pc, #204  @ .Ldata_005484
    str r4, [r1]

@ File offset 0x53b8.
.Lloc_0053b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005424
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0053b8
    ldr r0, .Lloc_00547c
    bl import_veneer_000728

@ File offset 0x53e8.
.Lloc_0053e8:
    ldr r0, .Lloc_005480
    ldr r1, .Lloc_005474
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_0054b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005478
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x5418.
.Lloc_005418:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5420.
.Lliteral_005420:
    .word 0x3f32b8c3

@ File offset 0x5424.
.Lliteral_005424:
    .word 0x01000193

@ File offset 0x5428.
.Lloc_005428:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x542c.
.Lloc_00542c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5430.
.Lloc_005430:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5434.
.Lloc_005434:
    .fill 0x4, 1, 0x00

@ File offset 0x5438.
.Ldata_005438:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5448.
.Lloc_005448:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x544c.
.Lloc_00544c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5450.
.Lloc_005450:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5454.
.Lloc_005454:
    .fill 0x4, 1, 0x00

@ File offset 0x5458.
.Ldata_005458:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5474.
.Lloc_005474:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5478.
.Lloc_005478:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x547c.
.Lloc_00547c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5480.
.Lloc_005480:
    .fill 0x4, 1, 0x00

@ File offset 0x5484.
.Ldata_005484:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x54b8.
.Lloc_0054b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x54bc.
.type sub_0054bc, %function
sub_0054bc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_0054bc, 0x2c0
    .set .Lloc_005520, sub_0054bc + 0x64
    .set .Lloc_005550, sub_0054bc + 0x94
    .set .Lloc_005578, sub_0054bc + 0xbc
    .set .Lloc_0055cc, sub_0054bc + 0x110
    .set .Lloc_0055fc, sub_0054bc + 0x140
    .set .Lloc_005624, sub_0054bc + 0x168
    .set .Lloc_005678, sub_0054bc + 0x1bc
    .set .Lloc_0056a8, sub_0054bc + 0x1ec
    .set .Lloc_0056d8, sub_0054bc + 0x21c
    .set .Lliteral_0056e0, sub_0054bc + 0x224
    .set .Lliteral_0056e4, sub_0054bc + 0x228
    .set .Lloc_0056e8, sub_0054bc + 0x22c
    .set .Lloc_0056ec, sub_0054bc + 0x230
    .set .Lloc_0056f0, sub_0054bc + 0x234
    .set .Lloc_0056f4, sub_0054bc + 0x238
    .set .Ldata_0056f8, sub_0054bc + 0x23c
    .set .Lloc_005708, sub_0054bc + 0x24c
    .set .Lloc_00570c, sub_0054bc + 0x250
    .set .Lloc_005710, sub_0054bc + 0x254
    .set .Lloc_005714, sub_0054bc + 0x258
    .set .Ldata_005718, sub_0054bc + 0x25c
    .set .Lloc_005734, sub_0054bc + 0x278
    .set .Lloc_005738, sub_0054bc + 0x27c
    .set .Lloc_00573c, sub_0054bc + 0x280
    .set .Lloc_005740, sub_0054bc + 0x284
    .set .Ldata_005744, sub_0054bc + 0x288
    .set .Lloc_005778, sub_0054bc + 0x2bc
#else
    ldr r0, .Lloc_0056e8
    vldr s0, .Lliteral_0056e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0056ec
    ldr r4, .Lliteral_0056e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005578
    ldr r0, .Lloc_0056ec
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005578
    ldr r0, .Lloc_0056f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005550
    ldr r0, .Lloc_0056f0
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005550
    ldr r1, .Lloc_0056f4
    add r0, pc, #472  @ .Ldata_0056f8
    str r4, [r1]

@ File offset 0x5520.
.Lloc_005520:
    ldr r2, [r1]
    ldr r3, .Lliteral_0056e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005520
    ldr r0, .Lloc_0056f0
    bl import_veneer_000728

@ File offset 0x5550.
.Lloc_005550:
    ldr r0, .Lloc_0056f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005708
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0056ec
    bl import_veneer_000728

@ File offset 0x5578.
.Lloc_005578:
    ldr r0, .Lloc_00570c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005624
    ldr r0, .Lloc_00570c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005624
    ldr r0, .Lloc_005710
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0055fc
    ldr r0, .Lloc_005710
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0055fc
    ldr r1, .Lloc_005714
    add r0, pc, #332  @ .Ldata_005718
    str r4, [r1]

@ File offset 0x55cc.
.Lloc_0055cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0056e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055cc
    ldr r0, .Lloc_005710
    bl import_veneer_000728

@ File offset 0x55fc.
.Lloc_0055fc:
    ldr r0, .Lloc_005714
    ldr r1, .Lloc_005708
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005734
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00570c
    bl import_veneer_000728

@ File offset 0x5624.
.Lloc_005624:
    ldr r0, .Lloc_005738
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056d8
    ldr r0, .Lloc_005738
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0056d8
    ldr r0, .Lloc_00573c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056a8
    ldr r0, .Lloc_00573c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0056a8
    ldr r1, .Lloc_005740
    add r0, pc, #204  @ .Ldata_005744
    str r4, [r1]

@ File offset 0x5678.
.Lloc_005678:
    ldr r2, [r1]
    ldr r3, .Lliteral_0056e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005678
    ldr r0, .Lloc_00573c
    bl import_veneer_000728

@ File offset 0x56a8.
.Lloc_0056a8:
    ldr r0, .Lloc_005740
    ldr r1, .Lloc_005734
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005778
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005738
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x56d8.
.Lloc_0056d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x56e0.
.Lliteral_0056e0:
    .word 0x3f32b8c3

@ File offset 0x56e4.
.Lliteral_0056e4:
    .word 0x01000193

@ File offset 0x56e8.
.Lloc_0056e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x56ec.
.Lloc_0056ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x56f0.
.Lloc_0056f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x56f4.
.Lloc_0056f4:
    .fill 0x4, 1, 0x00

@ File offset 0x56f8.
.Ldata_0056f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5708.
.Lloc_005708:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x570c.
.Lloc_00570c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5710.
.Lloc_005710:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5714.
.Lloc_005714:
    .fill 0x4, 1, 0x00

@ File offset 0x5718.
.Ldata_005718:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5734.
.Lloc_005734:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5738.
.Lloc_005738:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x573c.
.Lloc_00573c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5740.
.Lloc_005740:
    .fill 0x4, 1, 0x00

@ File offset 0x5744.
.Ldata_005744:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5778.
.Lloc_005778:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x577c.
.type sub_00577c, %function
sub_00577c:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_00577c, 0x2c0
    .set .Lloc_0057e0, sub_00577c + 0x64
    .set .Lloc_005810, sub_00577c + 0x94
    .set .Lloc_005838, sub_00577c + 0xbc
    .set .Lloc_00588c, sub_00577c + 0x110
    .set .Lloc_0058bc, sub_00577c + 0x140
    .set .Lloc_0058e4, sub_00577c + 0x168
    .set .Lloc_005938, sub_00577c + 0x1bc
    .set .Lloc_005968, sub_00577c + 0x1ec
    .set .Lloc_005998, sub_00577c + 0x21c
    .set .Lliteral_0059a0, sub_00577c + 0x224
    .set .Lliteral_0059a4, sub_00577c + 0x228
    .set .Lloc_0059a8, sub_00577c + 0x22c
    .set .Lloc_0059ac, sub_00577c + 0x230
    .set .Lloc_0059b0, sub_00577c + 0x234
    .set .Lloc_0059b4, sub_00577c + 0x238
    .set .Ldata_0059b8, sub_00577c + 0x23c
    .set .Lloc_0059c8, sub_00577c + 0x24c
    .set .Lloc_0059cc, sub_00577c + 0x250
    .set .Lloc_0059d0, sub_00577c + 0x254
    .set .Lloc_0059d4, sub_00577c + 0x258
    .set .Ldata_0059d8, sub_00577c + 0x25c
    .set .Lloc_0059f4, sub_00577c + 0x278
    .set .Lloc_0059f8, sub_00577c + 0x27c
    .set .Lloc_0059fc, sub_00577c + 0x280
    .set .Lloc_005a00, sub_00577c + 0x284
    .set .Ldata_005a04, sub_00577c + 0x288
    .set .Lloc_005a38, sub_00577c + 0x2bc
#else
    ldr r0, .Lloc_0059a8
    vldr s0, .Lliteral_0059a0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0059ac
    ldr r4, .Lliteral_0059a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005838
    ldr r0, .Lloc_0059ac
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005838
    ldr r0, .Lloc_0059b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005810
    ldr r0, .Lloc_0059b0
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005810
    ldr r1, .Lloc_0059b4
    add r0, pc, #472  @ .Ldata_0059b8
    str r4, [r1]

@ File offset 0x57e0.
.Lloc_0057e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0059a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057e0
    ldr r0, .Lloc_0059b0
    bl import_veneer_000728

@ File offset 0x5810.
.Lloc_005810:
    ldr r0, .Lloc_0059b4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_0059c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0059ac
    bl import_veneer_000728

@ File offset 0x5838.
.Lloc_005838:
    ldr r0, .Lloc_0059cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058e4
    ldr r0, .Lloc_0059cc
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0058e4
    ldr r0, .Lloc_0059d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058bc
    ldr r0, .Lloc_0059d0
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_0058bc
    ldr r1, .Lloc_0059d4
    add r0, pc, #332  @ .Ldata_0059d8
    str r4, [r1]

@ File offset 0x588c.
.Lloc_00588c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0059a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00588c
    ldr r0, .Lloc_0059d0
    bl import_veneer_000728

@ File offset 0x58bc.
.Lloc_0058bc:
    ldr r0, .Lloc_0059d4
    ldr r1, .Lloc_0059c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_0059f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0059cc
    bl import_veneer_000728

@ File offset 0x58e4.
.Lloc_0058e4:
    ldr r0, .Lloc_0059f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005998
    ldr r0, .Lloc_0059f8
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005998
    ldr r0, .Lloc_0059fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005968
    ldr r0, .Lloc_0059fc
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005968
    ldr r1, .Lloc_005a00
    add r0, pc, #204  @ .Ldata_005a04
    str r4, [r1]

@ File offset 0x5938.
.Lloc_005938:
    ldr r2, [r1]
    ldr r3, .Lliteral_0059a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005938
    ldr r0, .Lloc_0059fc
    bl import_veneer_000728

@ File offset 0x5968.
.Lloc_005968:
    ldr r0, .Lloc_005a00
    ldr r1, .Lloc_0059f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005a38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0059f8
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x5998.
.Lloc_005998:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x59a0.
.Lliteral_0059a0:
    .word 0x3f32b8c3

@ File offset 0x59a4.
.Lliteral_0059a4:
    .word 0x01000193

@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x59ac.
.Lloc_0059ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x59b0.
.Lloc_0059b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x59b4.
.Lloc_0059b4:
    .fill 0x4, 1, 0x00

@ File offset 0x59b8.
.Ldata_0059b8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x59c8.
.Lloc_0059c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x59cc.
.Lloc_0059cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x59d0.
.Lloc_0059d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x59d4.
.Lloc_0059d4:
    .fill 0x4, 1, 0x00

@ File offset 0x59d8.
.Ldata_0059d8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x59f4.
.Lloc_0059f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x59f8.
.Lloc_0059f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x59fc.
.Lloc_0059fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5a00.
.Lloc_005a00:
    .fill 0x4, 1, 0x00

@ File offset 0x5a04.
.Ldata_005a04:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5a38.
.Lloc_005a38:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5a3c.
.type sub_005a3c, %function
sub_005a3c:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_005a3c, 0x2c0
    .set .Lloc_005aa0, sub_005a3c + 0x64
    .set .Lloc_005ad0, sub_005a3c + 0x94
    .set .Lloc_005af8, sub_005a3c + 0xbc
    .set .Lloc_005b4c, sub_005a3c + 0x110
    .set .Lloc_005b7c, sub_005a3c + 0x140
    .set .Lloc_005ba4, sub_005a3c + 0x168
    .set .Lloc_005bf8, sub_005a3c + 0x1bc
    .set .Lloc_005c28, sub_005a3c + 0x1ec
    .set .Lloc_005c58, sub_005a3c + 0x21c
    .set .Lliteral_005c60, sub_005a3c + 0x224
    .set .Lliteral_005c64, sub_005a3c + 0x228
    .set .Lloc_005c68, sub_005a3c + 0x22c
    .set .Lloc_005c6c, sub_005a3c + 0x230
    .set .Lloc_005c70, sub_005a3c + 0x234
    .set .Lloc_005c74, sub_005a3c + 0x238
    .set .Ldata_005c78, sub_005a3c + 0x23c
    .set .Lloc_005c88, sub_005a3c + 0x24c
    .set .Lloc_005c8c, sub_005a3c + 0x250
    .set .Lloc_005c90, sub_005a3c + 0x254
    .set .Lloc_005c94, sub_005a3c + 0x258
    .set .Ldata_005c98, sub_005a3c + 0x25c
    .set .Lloc_005cb4, sub_005a3c + 0x278
    .set .Lloc_005cb8, sub_005a3c + 0x27c
    .set .Lloc_005cbc, sub_005a3c + 0x280
    .set .Lloc_005cc0, sub_005a3c + 0x284
    .set .Ldata_005cc4, sub_005a3c + 0x288
    .set .Lloc_005cf8, sub_005a3c + 0x2bc
#else
    ldr r0, .Lloc_005c68
    vldr s0, .Lliteral_005c60
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005c6c
    ldr r4, .Lliteral_005c64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005af8
    ldr r0, .Lloc_005c6c
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005af8
    ldr r0, .Lloc_005c70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ad0
    ldr r0, .Lloc_005c70
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005ad0
    ldr r1, .Lloc_005c74
    add r0, pc, #472  @ .Ldata_005c78
    str r4, [r1]

@ File offset 0x5aa0.
.Lloc_005aa0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005c64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005aa0
    ldr r0, .Lloc_005c70
    bl import_veneer_000728

@ File offset 0x5ad0.
.Lloc_005ad0:
    ldr r0, .Lloc_005c74
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005c88
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005c6c
    bl import_veneer_000728

@ File offset 0x5af8.
.Lloc_005af8:
    ldr r0, .Lloc_005c8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ba4
    ldr r0, .Lloc_005c8c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005ba4
    ldr r0, .Lloc_005c90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b7c
    ldr r0, .Lloc_005c90
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005b7c
    ldr r1, .Lloc_005c94
    add r0, pc, #332  @ .Ldata_005c98
    str r4, [r1]

@ File offset 0x5b4c.
.Lloc_005b4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005c64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b4c
    ldr r0, .Lloc_005c90
    bl import_veneer_000728

@ File offset 0x5b7c.
.Lloc_005b7c:
    ldr r0, .Lloc_005c94
    ldr r1, .Lloc_005c88
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005cb4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005c8c
    bl import_veneer_000728

@ File offset 0x5ba4.
.Lloc_005ba4:
    ldr r0, .Lloc_005cb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c58
    ldr r0, .Lloc_005cb8
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005c58
    ldr r0, .Lloc_005cbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c28
    ldr r0, .Lloc_005cbc
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005c28
    ldr r1, .Lloc_005cc0
    add r0, pc, #204  @ .Ldata_005cc4
    str r4, [r1]

@ File offset 0x5bf8.
.Lloc_005bf8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005c64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005bf8
    ldr r0, .Lloc_005cbc
    bl import_veneer_000728

@ File offset 0x5c28.
.Lloc_005c28:
    ldr r0, .Lloc_005cc0
    ldr r1, .Lloc_005cb4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005cf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005cb8
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x5c58.
.Lloc_005c58:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5c60.
.Lliteral_005c60:
    .word 0x3f32b8c3

@ File offset 0x5c64.
.Lliteral_005c64:
    .word 0x01000193

@ File offset 0x5c68.
.Lloc_005c68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5c6c.
.Lloc_005c6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5c70.
.Lloc_005c70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5c74.
.Lloc_005c74:
    .fill 0x4, 1, 0x00

@ File offset 0x5c78.
.Ldata_005c78:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5c88.
.Lloc_005c88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5c8c.
.Lloc_005c8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5c90.
.Lloc_005c90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5c94.
.Lloc_005c94:
    .fill 0x4, 1, 0x00

@ File offset 0x5c98.
.Ldata_005c98:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5cb4.
.Lloc_005cb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5cb8.
.Lloc_005cb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5cbc.
.Lloc_005cbc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5cc0.
.Lloc_005cc0:
    .fill 0x4, 1, 0x00

@ File offset 0x5cc4.
.Ldata_005cc4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5cf8.
.Lloc_005cf8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5cfc.
.type sub_005cfc, %function
sub_005cfc:
#ifdef CRO_USE_CPP
    cpp_body waza_oshie_initialize_scenegraph_at_005cfc, 0x2c0
    .set .Lloc_005d60, sub_005cfc + 0x64
    .set .Lloc_005d90, sub_005cfc + 0x94
    .set .Lloc_005db8, sub_005cfc + 0xbc
    .set .Lloc_005e0c, sub_005cfc + 0x110
    .set .Lloc_005e3c, sub_005cfc + 0x140
    .set .Lloc_005e64, sub_005cfc + 0x168
    .set .Lloc_005eb8, sub_005cfc + 0x1bc
    .set .Lloc_005ee8, sub_005cfc + 0x1ec
    .set .Lloc_005f18, sub_005cfc + 0x21c
    .set .Lliteral_005f20, sub_005cfc + 0x224
    .set .Lliteral_005f24, sub_005cfc + 0x228
    .set .Lloc_005f28, sub_005cfc + 0x22c
    .set .Lloc_005f2c, sub_005cfc + 0x230
    .set .Lloc_005f30, sub_005cfc + 0x234
    .set .Lloc_005f34, sub_005cfc + 0x238
    .set .Ldata_005f38, sub_005cfc + 0x23c
    .set .Lloc_005f48, sub_005cfc + 0x24c
    .set .Lloc_005f4c, sub_005cfc + 0x250
    .set .Lloc_005f50, sub_005cfc + 0x254
    .set .Lloc_005f54, sub_005cfc + 0x258
    .set .Ldata_005f58, sub_005cfc + 0x25c
    .set .Lloc_005f74, sub_005cfc + 0x278
    .set .Lloc_005f78, sub_005cfc + 0x27c
    .set .Lloc_005f7c, sub_005cfc + 0x280
    .set .Lloc_005f80, sub_005cfc + 0x284
    .set .Ldata_005f84, sub_005cfc + 0x288
    .set .Lloc_005fb8, sub_005cfc + 0x2bc
#else
    ldr r0, .Lloc_005f28
    vldr s0, .Lliteral_005f20
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005f2c
    ldr r4, .Lliteral_005f24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005db8
    ldr r0, .Lloc_005f2c
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005db8
    ldr r0, .Lloc_005f30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d90
    ldr r0, .Lloc_005f30
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_005d90
    ldr r1, .Lloc_005f34
    add r0, pc, #472  @ .Ldata_005f38
    str r4, [r1]

@ File offset 0x5d60.
.Lloc_005d60:
    ldr r2, [r1]
    ldr r3, .Lliteral_005f24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005d60
    ldr r0, .Lloc_005f30
    bl import_veneer_000728

@ File offset 0x5d90.
.Lloc_005d90:
    ldr r0, .Lloc_005f34
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005f48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005f2c
    bl import_veneer_000728

@ File offset 0x5db8.
.Lloc_005db8:
    ldr r0, .Lloc_005f4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e64
    ldr r0, .Lloc_005f4c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005e64
    ldr r0, .Lloc_005f50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e3c
    ldr r0, .Lloc_005f50
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005e3c
    ldr r1, .Lloc_005f54
    add r0, pc, #332  @ .Ldata_005f58
    str r4, [r1]

@ File offset 0x5e0c.
.Lloc_005e0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005f24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005e0c
    ldr r0, .Lloc_005f50
    bl import_veneer_000728

@ File offset 0x5e3c.
.Lloc_005e3c:
    ldr r0, .Lloc_005f54
    ldr r1, .Lloc_005f48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005f74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005f4c
    bl import_veneer_000728

@ File offset 0x5e64.
.Lloc_005e64:
    ldr r0, .Lloc_005f78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f18
    ldr r0, .Lloc_005f78
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005f18
    ldr r0, .Lloc_005f7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ee8
    ldr r0, .Lloc_005f7c
    bl import_veneer_000720
    cmp r0, #0
    nop {0}
    beq .Lloc_005ee8
    ldr r1, .Lloc_005f80
    add r0, pc, #204  @ .Ldata_005f84
    str r4, [r1]

@ File offset 0x5eb8.
.Lloc_005eb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005f24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005eb8
    ldr r0, .Lloc_005f7c
    bl import_veneer_000728

@ File offset 0x5ee8.
.Lloc_005ee8:
    ldr r0, .Lloc_005f80
    ldr r1, .Lloc_005f74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000730
    ldr r0, .Lloc_005fb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005f78
    pop {r4, lr}
    b import_veneer_000728

@ File offset 0x5f18.
.Lloc_005f18:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5f20.
.Lliteral_005f20:
    .word 0x3f32b8c3

@ File offset 0x5f24.
.Lliteral_005f24:
    .word 0x01000193

@ File offset 0x5f28.
.Lloc_005f28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5f2c.
.Lloc_005f2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5f30.
.Lloc_005f30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5f34.
.Lloc_005f34:
    .fill 0x4, 1, 0x00

@ File offset 0x5f38.
.Ldata_005f38:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5f48.
.Lloc_005f48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5f4c.
.Lloc_005f4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5f50.
.Lloc_005f50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5f54.
.Lloc_005f54:
    .fill 0x4, 1, 0x00

@ File offset 0x5f58.
.Ldata_005f58:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5f74.
.Lloc_005f74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5f78.
.Lloc_005f78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5f7c.
.Lloc_005f7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5f80.
.Lloc_005f80:
    .fill 0x4, 1, 0x00

@ File offset 0x5f84.
.Ldata_005f84:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5fb8.
.Lloc_005fb8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5fbc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x606c.
.Lloc_00606c:
    .fill 0x4, 1, 0x00

@ File offset 0x6070.
.Lloc_006070:
    .fill 0x4, 1, 0x00

@ File offset 0x6074.
.Lloc_006074:
    .fill 0x4, 1, 0x00

@ File offset 0x6078.
.Lloc_006078:
    .fill 0x4, 1, 0x00

@ File offset 0x607c.
.Lloc_00607c:
    .fill 0x4, 1, 0x00

@ File offset 0x6080.
.Lloc_006080:
    .fill 0x4, 1, 0x00

@ File offset 0x6084.
.Lloc_006084:
    .fill 0x4, 1, 0x00

@ File offset 0x6088.
text_end:
    .fill 0xf78, 1, 0x00

@ File offset 0x7000.
rodata_start:
    .word 0x00000061, 0x00000023, 0x00000040, 0x00000100
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x0000001d
    .word 0x000000c3, 0x00000000, 0x00010101, 0x00000000
    .word 0x00000009, 0x00000032, 0x00000000, 0x00010101
    .word 0x00000046, 0x000000f9, 0x00000000, 0x00000047
    .word 0x000000f9, 0x00000000, 0x00000048, 0x000000f9
    .fill 0x4, 1, 0x00
    .word 0x00000049, 0x000000f9, 0x00000000, 0x0000004a
    .word 0x000000f9, 0x00000000, 0x00000014, 0x000000a8
    .word 0x00000001, 0x00000020, 0x000000a8, 0x00000001
    .fill 0x10, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x00000001, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000000f, 0x00000010, 0x00000011, 0x00000014
    .word 0x00000013, 0x00000012, 0x00000002, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000032
    .word 0x00000031, 0x00000030, 0x00000003, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000004b, 0x0000004c, 0x0000004d, 0x00000050
    .word 0x0000004f, 0x0000004e, 0x00000004, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000069, 0x0000006a, 0x0000006b, 0x0000006e
    .word 0x0000006d, 0x0000006c, 0x00000005, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000087, 0x00000088, 0x00000089, 0x0000008c
    .word 0x0000008b, 0x0000008a, 0x00000006, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000a7, 0x000000a8, 0x000000a9, 0x000000ac
    .word 0x000000ab, 0x000000aa, 0x00000007, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000ad, 0x000000ae, 0x000000af, 0x000000b2
    .word 0x000000b1, 0x000000b0, 0x00000008, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000016, 0x00000017, 0x00000018, 0x0000001b
    .word 0x0000001a, 0x00000019, 0x00000009, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000001c, 0x0000001d, 0x0000001e, 0x00000021
    .word 0x00000020, 0x0000001f, 0x0000000a, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000002c, 0x0000002d, 0x0000002e, 0x00000031
    .word 0x00000030, 0x0000002f, 0x0000000b, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000029
    .word 0x00000028, 0x00000027, 0x00000000, 0x0000002b
    .word 0x00000081, 0x00000000, 0x00000046, 0x000000ee
    .fill 0x4, 1, 0x00
    .word 0x00000047, 0x000000ee, 0x00000000, 0x00000048
    .word 0x000000ee, 0x00000000, 0x00000049, 0x000000ee
    .fill 0x4, 1, 0x00
    .word 0x0000004a, 0x000000ee, 0x00000000, 0x0000004e
    .word 0x00000097, 0x00000000, 0x00000051, 0x00000097
    .word 0x00000001, 0x00000014, 0x0000009d, 0x00000001
    .word 0x00000020, 0x0000009d, 0x00000001, 0x00000026
    .word 0x000000ae, 0x00000001, 0x00000025, 0x000000ae
    .word 0x0000000b, 0x0000000d, 0x00000014, 0x00000020
    .word 0x00000005, 0x00000007, 0x00000009, 0x00000013
    .word 0x00000014, 0x00000015, 0x04030201, 0x00000005
    .word 0x00000001, 0x00000000, 0x000000a5, 0x000000a6
    .word 0x00000052, 0x00000054, 0x00000056, 0x00000058
    .word 0x0000005a, 0x00000034, 0x00000036, 0x00000038
    .word 0x0000003a, 0x0000003c, 0x00000046, 0x00000047
    .word 0x00000048, 0x00000049, 0x0000004a, 0x00000014
    .word 0x00000015, 0x00000016, 0x00000017, 0x00000018
    .word 0x00000015, 0x00000033, 0x00000051, 0x0000006f
    .word 0x0000008d, 0x00000000, 0x00000001, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000008, 0x00000001, 0x00000000, 0x00010001

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x61573970, 0x734f617a, 0x31656968
    .word 0x7a615734, 0x68734f61, 0x72466569, 0x45656d61
    .word 0x41334e00, 0x57397070, 0x4f617a61, 0x65696873
    .word 0x61573531, 0x734f617a, 0x53656968, 0x75746174
    .word 0x4e004573, 0x70704133, 0x7a615739, 0x68734f61
    .word 0x36316569, 0x617a6157, 0x6968734f, 0x70784565
    .word 0x6e69616c, 0x334e0045, 0x39707041, 0x617a6157
    .word 0x6968734f, 0x57383165, 0x4f617a61, 0x65696873
    .word 0x65776f4c, 0x61724472, 0x4e004577, 0x70704133
    .word 0x7a615739, 0x68734f61, 0x38316569, 0x617a6157
    .word 0x6968734f, 0x70705565, 0x72447265, 0x00457761
    .word 0x7041334e, 0x61573970, 0x734f617a, 0x32656968
    .word 0x7a615731, 0x68734f61, 0x72446569, 0x694c7761
    .word 0x6e657473, 0x00457265, 0x7041334e, 0x61573970
    .word 0x734f617a, 0x32656968, 0x7a615737, 0x68734f61
    .word 0x6e496569, 0x69576f66, 0x776f646e, 0x7473694c
    .word 0x72656e65, 0x334e0045, 0x39707041, 0x617a6157
    .word 0x6968734f, 0x72503465, 0x0045636f, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x4932326c, 0x576f666e, 0x6f646e69, 0x73614277
    .word 0x73694c65, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x6f6f7434, 0x4937326c, 0x576f666e, 0x6f646e69
    .word 0x65685377, 0x79547465, 0x694c6570, 0x6e657473
    .word 0x00457265, 0x6667344e, 0x7034326c, 0x31636f72
    .word 0x73614231, 0x6f725065, 0x73736563, 0x364e0045
    .word 0x6c707061, 0x66356269, 0x656d6172, 0x70413631
    .word 0x61724670, 0x694c656d, 0x6e657473, 0x00457265
    .word 0x7061364e, 0x62696c70, 0x61726635, 0x4339656d
    .word 0x536c6c65, 0x72657075, 0xffff0045, 0x00000000
    .fill 0x24, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00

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
    .fill 0x7c4, 1, 0x00

@ File offset 0x8000.
code_range_end:
module_name:
    .asciz "WazaOshie"

@ File offset 0x800a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x800c.
segments:
    .word 0x000180, 0x5f08, 0  @ segment 0
    .word 0x007000, 0x840, 1  @ segment 1
    .word 0x00cc5c, 0x60, 2  @ segment 2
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
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008301, 2, 0, 0, 0, 0x0
    cro_patch 0x000083c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004bec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00516c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00542c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ecc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00518c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00544c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00570c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005478 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005738 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005cb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f30 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005710 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f50 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00547c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00573c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005cbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x000078c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007701, 2, 1, 0, 0, 0x0
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00007741, 2, 1, 0, 0, 0x0
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007801, 2, 1, 0, 0, 0x0
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000077c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007201, 2, 0, 0, 0, 0x0
    cro_patch 0x00007c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ec8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005448 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005708 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f48 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ef4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005474 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005cb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0054b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005fb8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008041, 2, 1, 0, 0, 0x0
    cro_patch 0x00008181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007141, 2, 0, 0, 0, 0x0
    cro_patch 0x00007b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007101, 2, 0, 0, 0, 0x0
    cro_patch 0x00007b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000042c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000045c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004301, 2, 0, 0, 0, 0x8
    cro_patch 0x00004641, 2, 0, 0, 0, 0x8
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004801, 2, 0, 0, 0, 0x8
    cro_patch 0x00004881, 2, 0, 0, 0, 0x8
    cro_patch 0x00004901, 2, 1, 0, 0, 0x8
    cro_patch 0x00004241, 2, 0, 0, 0, 0x8
    cro_patch 0x00004381, 2, 0, 0, 0, 0x8
    cro_patch 0x00004741, 2, 1, 0, 0, 0x8
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004441, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005714 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005480 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005740 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005a00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005cc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f80 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x8f98.
import_patches_end:
named_imports:
    .word 0x009648, 0x008074  @ __aeabi_idivmod (VA 0x002ff960 ARM)
    .word 0x009658, 0x008080  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x009668, 0x00808c  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x009679, 0x008098  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00969a, 0x0080a4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0096ae, 0x0080b0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0096c2, 0x0080bc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0096d5, 0x0080e0  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0096dc, 0x0080ec  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0096e3, 0x0080f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x009745, 0x008158  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0097b9, 0x0081b8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00983c, 0x008218  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x009882, 0x008278  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0098d7, 0x0082d8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x009935, 0x008338  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x009953, 0x008344  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x00998b, 0x008350  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x0099bc, 0x00835c  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x0099d3, 0x008368  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0099fe, 0x008374  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x009a2a, 0x008380  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x009a6c, 0x00838c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x009a99, 0x0083a4  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
    .word 0x009aef, 0x0083b0  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x009b27, 0x0083c8  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x009b62, 0x0083e0  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x009b9e, 0x0083f8  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x009be1, 0x008410  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x009c04, 0x00841c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x009c24, 0x008434  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x009c44, 0x008440  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x009cb7, 0x008458  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x009cda, 0x008470  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x009d03, 0x00847c  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x009d3c, 0x008488  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x009d66, 0x008494  @ _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
    .word 0x009dd2, 0x0084a0  @ _ZN3app2ui6UIView20SetTextboxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x002e78c4 ARM)
    .word 0x009e20, 0x0084ac  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x009e61, 0x0084b8  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x009e9e, 0x0084c4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x009eb9, 0x0084d0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x009f2a, 0x0084dc  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x009fbd, 0x0084e8  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x009fda, 0x0084f4  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00a00f, 0x008500  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x00a050, 0x00850c  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00a066, 0x008518  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x00a08e, 0x008524  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x00a0b5, 0x008530  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x00a0de, 0x00853c  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x00a107, 0x008548  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x00a151, 0x008554  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x00a17c, 0x008560  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x00a1fa, 0x00856c  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x00a227, 0x008578  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x00a296, 0x008584  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x00a2b8, 0x008590  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x00a2e6, 0x00859c  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x00a316, 0x0085a8  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x00a359, 0x0085b4  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x00a38a, 0x0085c0  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x00a3bb, 0x0085cc  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00a3eb, 0x0085d8  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00a41d, 0x0085e4  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x00a44f, 0x0085f0  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x00a484, 0x0085fc  @ _ZN3app4tool14PokeIconToolEx11SetPokeIconEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEb (VA 0x002ef814 ARM)
    .word 0x00a4de, 0x008608  @ _ZN3app4tool14PokeIconToolEx7EndFuncEv (VA 0x002efdc8 ARM)
    .word 0x00a505, 0x008614  @ _ZN3app4tool14PokeIconToolExC1ENS1_17PokeIconToolParamE (VA 0x002effa8 ARM)
    .word 0x00a53d, 0x008620  @ _ZN3app4tool14PokeIconToolExD1Ev (VA 0x002f024c ARM)
    .word 0x00a55e, 0x00862c  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x00a589, 0x008638  @ _ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE (VA 0x002f9020 ARM)
    .word 0x00a5ff, 0x008644  @ _ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_ (VA 0x002f957c ARM)
    .word 0x00a67a, 0x008650  @ _ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE (VA 0x002f9650 ARM)
    .word 0x00a6ae, 0x00865c  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x00a714, 0x008668  @ _ZN3app4tool20AppCommonGrpIconData31ReplacePaneTextureByPokerusIconEPN2nw3lyt7PictureE (VA 0x002faa24 ARM)
    .word 0x00a76b, 0x008674  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE (VA 0x002faa40 ARM)
    .word 0x00a7d7, 0x008680  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x00a83d, 0x00868c  @ _ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE (VA 0x002fab54 ARM)
    .word 0x00a897, 0x008698  @ _ZN3app4tool20AppCommonGrpIconData36ReplacePaneTextureByPokeDokudokuIconEPN2nw3lyt7PictureE (VA 0x002fab70 ARM)
    .word 0x00a8f3, 0x0086a4  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x00a91a, 0x0086b0  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x00a941, 0x0086bc  @ _ZN3app4tool23AppToolGaugePartsLayout6UpdateEv (VA 0x002fb6a0 ARM)
    .word 0x00a970, 0x0086c8  @ _ZN3app4tool23AppToolGaugePartsLayout9SetNumberEii (VA 0x002fb6fc ARM)
    .word 0x00a9a3, 0x0086d4  @ _ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fb73c ARM)
    .word 0x00a9f9, 0x0086e0  @ _ZN3app4tool25AppToolHPGaugePartsLayout6UpdateEv (VA 0x002fbb80 ARM)
    .word 0x00aa2a, 0x0086ec  @ _ZN3app4tool25AppToolHPGaugePartsLayout9SetNumberEii (VA 0x002fbbd4 ARM)
    .word 0x00aa5f, 0x0086f8  @ _ZN3app4tool25AppToolHPGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002fbc0c ARM)
    .word 0x00aab7, 0x008704  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x00aae2, 0x008710  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00ab0b, 0x00871c  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x00ab35, 0x008728  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00aba5, 0x008734  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00ac0b, 0x008740  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00ac4c, 0x00874c  @ _ZN3app4util16GetWazaTextColorEjjN2nw2ut6Color8E (VA 0x0030732c ARM)
    .word 0x00ac7d, 0x008758  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x00ad07, 0x008764  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00ad48, 0x008770  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00ad73, 0x00877c  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00ad99, 0x008788  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x00adf0, 0x008794  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x00ae1d, 0x0087a0  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x00ae44, 0x0087ac  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x00ae87, 0x0087b8  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00ae9d, 0x0087c4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00aec3, 0x0087d0  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00aee9, 0x0087dc  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x00af1f, 0x0087e8  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00af47, 0x0087f4  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x00af71, 0x008800  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x00afb3, 0x00880c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00afdf, 0x008818  @ _ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_ (VA 0x00310dd8 ARM)
    .word 0x00b030, 0x008824  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00b09a, 0x008830  @ _ZN3App8PokeList16IntermediateData12SetParameterEPN3pml9PokePartyE (VA 0x002e0f40 ARM)
    .word 0x00b0dd, 0x00883c  @ _ZN3App8PokeList16IntermediateData13IsSickMoudokuEh (VA 0x002e0f48 ARM)
    .word 0x00b111, 0x008848  @ _ZN3App8PokeList16IntermediateData7GetPokeEh (VA 0x002e1074 ARM)
    .word 0x00b13e, 0x008854  @ _ZN3App8PokeList16IntermediateDataC1Ev (VA 0x002e10b0 ARM)
    .word 0x00b165, 0x008860  @ _ZN3App8PokeList16IntermediateDataD1Ev (VA 0x002e10f8 ARM)
    .word 0x00b18c, 0x00886c  @ _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
    .word 0x00b1b2, 0x008878  @ _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
    .word 0x00b1da, 0x008884  @ _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
    .word 0x00b1fb, 0x008890  @ _ZN3pml8wazadata8GetMaxPPE6WazaNoh (VA 0x0031e5bc ARM)
    .word 0x00b21e, 0x00889c  @ _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
    .word 0x00b24d, 0x0088a8  @ _ZN3pml8wazadata8GetPowerE6WazaNo (VA 0x0031e694 ARM)
    .word 0x00b26f, 0x0088b4  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00b2c2, 0x0088c0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00b322, 0x008920  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00b394, 0x008980  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00b415, 0x0089e0  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00b435, 0x0089ec  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x00b464, 0x0089f8  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x00b492, 0x008a04  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x00b4d1, 0x008a10  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00b503, 0x008a1c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00b54c, 0x008a28  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00b594, 0x008a34  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00b5c0, 0x008a40  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x00b602, 0x008a4c  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00b642, 0x008a58  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00b66b, 0x008a64  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00b6b5, 0x008a70  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00b6eb, 0x008a7c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00b714, 0x008a88  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00b736, 0x008a94  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00b765, 0x008aa0  @ _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
    .word 0x00b7a7, 0x008aac  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x00b7cd, 0x008ab8  @ _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
    .word 0x00b7f6, 0x008ac4  @ _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
    .word 0x00b822, 0x008ad0  @ _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
    .word 0x00b84a, 0x008adc  @ _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
    .word 0x00b871, 0x008ae8  @ _ZN5print7WordSet19RegisterTokuseiNameEjj (VA 0x003c1934 ARM)
    .word 0x00b89b, 0x008af4  @ _ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad8 ARM)
    .word 0x00b8e0, 0x008b00  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x00b912, 0x008b0c  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x00b941, 0x008b18  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x00b957, 0x008b24  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00b96d, 0x008b30  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00b98c, 0x008b3c  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00b9c4, 0x008b48  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00b9e4, 0x008b54  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00ba17, 0x008b60  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00ba4d, 0x008b6c  @ _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .word 0x00ba85, 0x008b78  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00babd, 0x008b84  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00bad6, 0x008b90  @ _ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE (VA 0x0042a970 ARM)
    .word 0x00bb0b, 0x008b9c  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00bb2b, 0x008ba8  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00bb4c, 0x008bb4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00bb7a, 0x008bcc  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00bb9b, 0x008bd8  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00bbbf, 0x008be4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00bbde, 0x008bfc  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00bbfd, 0x008c14  @ _ZNK3app4tool19InfoWindowSheetType9IsCreatedEv (VA 0x0048e5d4 ARM)
    .word 0x00bc2c, 0x008c20  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00bc5d, 0x008c2c  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00bc8c, 0x008c38  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x00bcb7, 0x008c44  @ _ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv (VA 0x00491008 ARM)
    .word 0x00bce3, 0x008c50  @ _ZNK3pml8pokepara9CoreParam12GetWazaCountEv (VA 0x00492424 ARM)
    .word 0x00bd0f, 0x008c5c  @ _ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh (VA 0x0031e588 ARM)
    .word 0x00bd3b, 0x008c68  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x00bd68, 0x008c74  @ _ZNK3pml8pokepara9CoreParam18GetExpForNextLevelEv (VA 0x00316758 ARM)
    .word 0x00bd9a, 0x008c80  @ _ZNK3pml8pokepara9CoreParam18HavePokerusJustNowEv (VA 0x004928c8 ARM)
    .word 0x00bdcc, 0x008c8c  @ _ZNK3pml8pokepara9CoreParam21GetExpForCurrentLevelEv (VA 0x00492aa4 ARM)
    .word 0x00be01, 0x008c98  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x00be25, 0x008ca4  @ _ZNK3pml8pokepara9CoreParam6GetExpEv (VA 0x00491bdc ARM)
    .word 0x00be4a, 0x008cb0  @ _ZNK3pml8pokepara9CoreParam7GetItemEv (VA 0x00492dc0 ARM)
    .word 0x00be70, 0x008cbc  @ _ZNK3pml8pokepara9CoreParam7GetSickEv (VA 0x00492dd4 ARM)
    .word 0x00be96, 0x008cc8  @ _ZNK3pml8pokepara9CoreParam8GetLevelEv (VA 0x0031b6e4 ARM)
    .word 0x00bebd, 0x008cd4  @ _ZNK3pml8pokepara9CoreParam8GetMaxHpEv (VA 0x00492de8 ARM)
    .word 0x00bee4, 0x008ce0  @ _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
    .word 0x00bf17, 0x008cec  @ _ZNK3pml8pokepara9CoreParam8GetType1Ev (VA 0x004931f4 ARM)
    .word 0x00bf3e, 0x008cf8  @ _ZNK3pml8pokepara9CoreParam8GetType2Ev (VA 0x00493288 ARM)
    .word 0x00bf65, 0x008d04  @ _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
    .word 0x00bf8c, 0x008d10  @ _ZNK3pml8pokepara9CoreParam9GetWazaNoEh (VA 0x00493638 ARM)
    .word 0x00bfb4, 0x008d1c  @ _ZNK3pml8pokepara9CoreParam9GetWazaPPEh (VA 0x00491a94 ARM)
    .word 0x00bfdc, 0x008d28  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00c00f, 0x008d34  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00c033, 0x008d40  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00c07d, 0x008d4c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00c0a3, 0x008d58  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00c0ef, 0x008d64  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00c115, 0x008d70  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00c161, 0x008d7c  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00c17f, 0x008d88  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00c1c3, 0x008d94  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00c1f4, 0x008da0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00c214, 0x008dac  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00c229, 0x008dc4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00c241, 0x008dd0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00c267, 0x008e30  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00c290, 0x008e54  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00c2ba, 0x008e78  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00c2fe, 0x008ed8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00c351, 0x008f38  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x9648.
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
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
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
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool14PokeIconToolEx11SetPokeIconEjPKN3pml8pokepara9CoreParamEPN2nw3lyt7PictureEb"
    .asciz "_ZN3app4tool14PokeIconToolEx7EndFuncEv"
    .asciz "_ZN3app4tool14PokeIconToolExC1ENS1_17PokeIconToolParamE"
    .asciz "_ZN3app4tool14PokeIconToolExD1Ev"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool19InfoWindowSheetType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool19InfoWindowSheetType9StartOpenEPNS0_27InfoWindowSheetTypeListenerERKN4gfl24math7Vector3EPKNS4_3str6StrBufESC_"
    .asciz "_ZN3app4tool19InfoWindowSheetTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData31ReplacePaneTextureByPokerusIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByPokeSickIconEN3pml8pokepara4SickEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData34ReplacePaneTextureByPokeHinshiIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData36ReplacePaneTextureByPokeDokudokuIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3app4tool23AppToolGaugePartsLayout6UpdateEv"
    .asciz "_ZN3app4tool23AppToolGaugePartsLayout9SetNumberEii"
    .asciz "_ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayout6UpdateEv"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayout9SetNumberEii"
    .asciz "_ZN3app4tool25AppToolHPGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util16GetWazaTextColorEjjN2nw2ut6Color8E"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetTextBoxPaneColorEPN2nw3lyt7TextBoxERKNS2_2ut6Color8ES9_"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3App8PokeList16IntermediateData12SetParameterEPN3pml9PokePartyE"
    .asciz "_ZN3App8PokeList16IntermediateData13IsSickMoudokuEh"
    .asciz "_ZN3App8PokeList16IntermediateData7GetPokeEh"
    .asciz "_ZN3App8PokeList16IntermediateDataC1Ev"
    .asciz "_ZN3App8PokeList16IntermediateDataD1Ev"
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
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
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
    .asciz "_ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print27SystemFont_ResetNumFontInfoEv"
    .asciz "_ZN5print30SystemFont_SetLytSystemNumFontEv"
    .asciz "_ZN5print7WordSet16RegisterItemNameEjjj"
    .asciz "_ZN5print7WordSet16RegisterWazaNameEjj"
    .asciz "_ZN5print7WordSet19RegisterTokuseiNameEjj"
    .asciz "_ZN5print7WordSet20RegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8PokeTool10GetDrawSexEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool19InfoWindowSheetType9IsCreatedEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetTokuseiNoEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaCountEv"
    .asciz "_ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam18GetExpForNextLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam18HavePokerusJustNowEv"
    .asciz "_ZNK3pml8pokepara9CoreParam21GetExpForCurrentLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam6GetExpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetItemEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetLevelEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetMaxHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetType1Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetType2Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam8HaveSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaNoEh"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetWazaPPEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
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

@ File offset 0xc3ad.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xc3b0.
internal_patches:
    cro_patch ((.Lloc_00178c - text_start) << 4), 2, 1, 0, 0, 0x348
    cro_patch ((.Lloc_001790 - text_start) << 4), 2, 1, 0, 0, 0x370
    cro_patch ((.Lloc_001794 - text_start) << 4), 2, 1, 0, 0, 0x384
    cro_patch ((.Lloc_001798 - text_start) << 4), 2, 1, 0, 0, 0x338
    cro_patch ((.Lloc_001c44 - text_start) << 4), 2, 1, 0, 0, 0x330
    cro_patch ((.Lloc_001e94 - text_start) << 4), 2, 1, 0, 0, 0x398
    cro_patch ((.Lloc_002210 - text_start) << 4), 2, 1, 0, 0, 0x318
    cro_patch ((.Lloc_002214 - text_start) << 4), 2, 1, 0, 0, 0x308
    cro_patch ((.Lloc_002218 - text_start) << 4), 2, 1, 0, 0, 0x310
    cro_patch ((.Lloc_00310c - text_start) << 4), 2, 1, 0, 0, 0x324
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_002a54 - text_start) << 4), 2, 1, 0, 0, 0x44
    cro_patch ((.Lloc_00364c - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_003650 - text_start) << 4), 2, 1, 0, 0, 0x278
    cro_patch ((.Lloc_003c80 - text_start) << 4), 2, 1, 0, 0, 0x3ac
    cro_patch ((.Lloc_004204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004be8 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_004ea8 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_005168 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_005428 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_0056e8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_005c68 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_005f28 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_006080 - text_start) << 4), 2, 0, 0, 0, 0x483c
    cro_patch ((.Lloc_00606c - text_start) << 4), 2, 0, 0, 0, 0x4afc
    cro_patch ((.Lloc_006074 - text_start) << 4), 2, 0, 0, 0, 0x4dbc
    cro_patch ((.Lloc_006084 - text_start) << 4), 2, 0, 0, 0, 0x507c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x533c
    cro_patch ((.Lloc_006070 - text_start) << 4), 2, 0, 0, 0, 0x55fc
    cro_patch ((.Lloc_00607c - text_start) << 4), 2, 0, 0, 0, 0x58bc
    cro_patch ((.Lloc_006078 - text_start) << 4), 2, 0, 0, 0, 0x5b7c
    cro_patch ((.Lloc_000a18 - text_start) << 4), 2, 0, 0, 0, 0x8ac
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 0, 0, 0, 0x8b8
    cro_patch ((.Lloc_000a20 - text_start) << 4), 2, 0, 0, 0, 0x8cc
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 0, 0, 0, 0x8e8
    cro_patch ((.Lloc_000a28 - text_start) << 4), 2, 0, 0, 0, 0x91c
    cro_patch ((.Lloc_000b84 - text_start) << 4), 2, 0, 0, 0, 0xa1c
    cro_patch ((.Lloc_000b88 - text_start) << 4), 2, 0, 0, 0, 0xa38
    cro_patch ((.Lloc_000b8c - text_start) << 4), 2, 0, 0, 0, 0xa80
    cro_patch ((.Lloc_000b90 - text_start) << 4), 2, 0, 0, 0, 0xaa8
    cro_patch ((.Lloc_000b94 - text_start) << 4), 2, 0, 0, 0, 0xabc
    cro_patch ((.Lloc_000b98 - text_start) << 4), 2, 0, 0, 0, 0xb40
    cro_patch ((.Lloc_000fa4 - text_start) << 4), 2, 0, 0, 0, 0xe38
    cro_patch ((.Lloc_000fa8 - text_start) << 4), 2, 0, 0, 0, 0xe50
    cro_patch ((.Lloc_000fac - text_start) << 4), 2, 0, 0, 0, 0xe98
    cro_patch ((.Lloc_000fb0 - text_start) << 4), 2, 0, 0, 0, 0xec0
    cro_patch ((.Lloc_000fb4 - text_start) << 4), 2, 0, 0, 0, 0xed8
    cro_patch ((.Lloc_002a84 - text_start) << 4), 2, 0, 0, 0, 0x2934
    cro_patch ((.Lloc_002a88 - text_start) << 4), 2, 0, 0, 0, 0x297c
    cro_patch ((.Lloc_002a8c - text_start) << 4), 2, 0, 0, 0, 0x297c
    cro_patch ((.Lloc_002a90 - text_start) << 4), 2, 0, 0, 0, 0x297c
    cro_patch ((.Lloc_002a94 - text_start) << 4), 2, 0, 0, 0, 0x297c
    cro_patch ((.Lloc_002a98 - text_start) << 4), 2, 0, 0, 0, 0x2a40
    cro_patch ((.Lloc_002a9c - text_start) << 4), 2, 0, 0, 0, 0x2ae0
    cro_patch ((.Lloc_002aa0 - text_start) << 4), 2, 0, 0, 0, 0x2b20
    cro_patch ((.Lloc_002aa4 - text_start) << 4), 2, 0, 0, 0, 0x2b60
    cro_patch ((.Lloc_002aa8 - text_start) << 4), 2, 0, 0, 0, 0x2bd0
    cro_patch ((.Lloc_002aac - text_start) << 4), 2, 0, 0, 0, 0x2c34
    cro_patch ((.Lloc_002ab0 - text_start) << 4), 2, 0, 0, 0, 0x2c64
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5e64
    cro_patch 0x0005e540, 2, 0, 0, 0, 0x5e6c
    cro_patch 0x0005e580, 2, 0, 0, 0, 0x5e74
    cro_patch 0x0005e5c0, 2, 0, 0, 0, 0x5e80
    cro_patch 0x0005e600, 2, 0, 0, 0, 0x5e90
    cro_patch 0x00007381, 2, 0, 0, 0, 0x462c
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x4634
    cro_patch 0x00007441, 2, 0, 0, 0, 0x463c
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x4644
    cro_patch 0x00007481, 2, 0, 0, 0, 0x4648
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x464c
    cro_patch 0x00007941, 2, 0, 0, 0, 0x464c
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x4650
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x4650
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x4654
    cro_patch 0x00007981, 2, 0, 0, 0, 0x4654
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x4658
    cro_patch 0x00007001, 2, 0, 0, 0, 0x465c
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x465c
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x4660
    cro_patch 0x00007781, 2, 0, 0, 0, 0x4660
    cro_patch ((.Lloc_0046f0 - text_start) << 4), 2, 0, 0, 0, 0x4664
    cro_patch 0x00006881, 2, 0, 0, 0, 0x9a4
    cro_patch 0x00006981, 2, 0, 0, 0, 0xb58
    cro_patch 0x00006901, 2, 0, 0, 0, 0xb88
    cro_patch 0x000068c1, 2, 0, 0, 0, 0xcac
    cro_patch 0x00006841, 2, 0, 0, 0, 0xcc0
    cro_patch 0x00006801, 2, 0, 0, 0, 0x106c
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x1070
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x1d98
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x1df8
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x20f4
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x2154
    cro_patch 0x00007281, 2, 0, 0, 0, 0x21b4
    cro_patch 0x00007241, 2, 0, 0, 0, 0x28e0
    cro_patch 0x00007181, 2, 0, 0, 0, 0x3324
    cro_patch 0x00007081, 2, 0, 0, 0, 0x3610
    cro_patch 0x00007041, 2, 0, 0, 0, 0x371c
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x3880
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x3968
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x3978
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x39bc
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x3b04
    cro_patch 0x00007881, 2, 0, 0, 0, 0x3bb4
    cro_patch 0x00007841, 2, 0, 0, 0, 0x3bc4
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x40fc
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x4120
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x4134
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x4264
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x4368
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x43a0
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x45bc
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x45f8
    cro_patch 0x00008341, 2, 0, 0, 0, 0x4694
    cro_patch 0x00008381, 2, 0, 0, 0, 0x4698
    cro_patch 0x00008281, 2, 0, 0, 0, 0x469c
    cro_patch 0x00008241, 2, 0, 0, 0, 0x46d4
    cro_patch 0x00006941, 2, 0, 0, 0, 0x4708
    cro_patch 0x00008101, 2, 0, 0, 0, 0x4710
    cro_patch 0x00007501, 2, 0, 0, 0, 0x21ac
    cro_patch 0x00007401, 2, 0, 0, 0, 0x28d8
    cro_patch 0x00007641, 2, 0, 0, 0, 0x4718
    cro_patch 0x00007601, 2, 0, 0, 0, 0x473c
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x4750
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x4758
    cro_patch 0x00008001, 2, 0, 0, 0, 0x4764
    cro_patch 0x00008141, 2, 0, 0, 0, 0x4780
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x425c
    cro_patch 0x00008081, 2, 0, 0, 0, 0x4788
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x4398
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x47b8
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x47f4
    cro_patch 0x00004141, 2, 1, 0, 0, 0x464
    cro_patch 0x000047c1, 2, 1, 0, 0, 0x46c
    cro_patch 0x00004401, 2, 1, 0, 0, 0x474
    cro_patch 0x00006781, 2, 1, 0, 0, 0x3cc
    cro_patch 0x00006a01, 2, 1, 0, 0, 0x3cc
    cro_patch 0x00006ac1, 2, 1, 0, 0, 0x3ec
    cro_patch 0x00006bc1, 2, 1, 0, 0, 0x3f4
    cro_patch 0x00006cc1, 2, 1, 0, 0, 0x3fc
    cro_patch 0x00007341, 2, 1, 0, 0, 0x3fc
    cro_patch 0x00007581, 2, 1, 0, 0, 0x3fc
    cro_patch 0x000076c1, 2, 1, 0, 0, 0x424
    cro_patch 0x00003e41, 2, 1, 0, 0, 0x430
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x438
    cro_patch 0x00007c81, 2, 1, 0, 0, 0x444
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x444
    cro_patch 0x00008201, 2, 1, 0, 0, 0x480
    cro_patch 0x00004541, 2, 1, 0, 0, 0x488
    cro_patch 0x00003dc1, 2, 1, 0, 0, 0x490
    cro_patch 0x00004681, 2, 1, 0, 0, 0x5b4
    cro_patch 0x00004701, 2, 1, 0, 0, 0x5cf
    cro_patch 0x00004781, 2, 1, 0, 0, 0x5f3
    cro_patch 0x00003d01, 2, 1, 0, 0, 0x498
    cro_patch 0x00003f01, 2, 1, 0, 0, 0x4b9
    cro_patch 0x00003f81, 2, 1, 0, 0, 0x4db
    cro_patch 0x00004001, 2, 1, 0, 0, 0x4fe
    cro_patch 0x00004281, 2, 1, 0, 0, 0x523
    cro_patch 0x00004341, 2, 1, 0, 0, 0x548
    cro_patch 0x000043c1, 2, 1, 0, 0, 0x570
    cro_patch 0x00004481, 2, 1, 0, 0, 0x59e
    cro_patch 0x00004841, 2, 1, 0, 0, 0x61c
    cro_patch 0x000048c1, 2, 1, 0, 0, 0x636
    cro_patch 0x00004941, 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_0011e8 - text_start) << 4), 2, 1, 0, 0, 0x67c
    cro_patch ((.Lloc_001f14 - text_start) << 4), 2, 1, 0, 0, 0x6b0
    cro_patch ((.Lloc_001f74 - text_start) << 4), 2, 1, 0, 0, 0x6b0
    cro_patch ((.Lloc_001fcc - text_start) << 4), 2, 1, 0, 0, 0x6b0
    cro_patch ((.Lloc_002270 - text_start) << 4), 2, 1, 0, 0, 0x6c0
    cro_patch ((.Lloc_0022d0 - text_start) << 4), 2, 1, 0, 0, 0x6c0
    cro_patch ((.Lloc_002328 - text_start) << 4), 2, 1, 0, 0, 0x6c0
    cro_patch ((.Lloc_003ae4 - text_start) << 4), 2, 1, 0, 0, 0x6d0
    cro_patch ((.Lloc_003d30 - text_start) << 4), 2, 1, 0, 0, 0x770
    cro_patch ((.Lloc_004738 - text_start) << 4), 2, 1, 0, 0, 0x7cc
    cro_patch ((.Lloc_004774 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((.Lloc_0047a8 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((.Lloc_004850 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((.Lloc_004884 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((.Lloc_004970 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((.Lloc_0049a8 - text_start) << 4), 2, 1, 0, 0, 0x824
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5ee8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5f08
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x840
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x840

@ File offset 0xcc5c.
data:
internal_patches_end:
data_start:
    .fill 0x60, 1, 0x00

@ File offset 0xccbc.
data_end:
    .fill 0x344, 1, 0xcc

cro_end:
