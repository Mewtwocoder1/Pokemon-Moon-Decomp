#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x5e806399, 0xe69a9ac9, 0xa690897c, 0xd2f9972c
    .word 0xf446f8c7, 0x1a9cc8c7, 0x8159d222, 0x961163a4
    .word 0xc3688d25, 0xde0d23db, 0x4fe88135, 0x36c8478f
    .word 0xe5a770ae, 0xe71c87c9, 0x4e58c78f, 0x30786860
    .word 0x065eb4dd, 0x80bb1896, 0x86cf0066, 0xec5cb6cc
    .word 0x2cac989d, 0x67c9914e, 0xe34d30b8, 0xaf9c9085
    .word 0x8cc5183b, 0xe7169773, 0x4a632964, 0x455c3761
    .word 0x47cdb5b3, 0x6dab220c, 0xe2ce143e, 0xe192d93d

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
    .word 0x00a060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00a074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00b5ec, 0x0  @ indexed_imports
    .word 0x00b5ec, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00dd48, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00dd48, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj (VA 0x0030404c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4item28ITEM_GetNormalWazaMashineMaxEv (VA 0x0036d67c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4item25ITEM_GetWazaMashineItemNoEj (VA 0x0036d5a8 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN5print7WordSet20RegisterPokeTypeNameEjj (VA 0x003c1b68 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN5print7WordSet19RegisterSeikakuNameEjj (VA 0x003c1890 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN5print7WordSet19RegisterTokuseiNameEjj (VA 0x003c1934 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK8Savedata3BOX11GetTeamNameEj (VA 0x004a7964 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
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

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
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

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app2ui11UIResponder37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e6fb8 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN4gfl23lyt13LytMultiResIDC1Ev (VA 0x0034fec0 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN8PokeTool12PersonalSort15GetSortedMonsNoEj (VA 0x0042cef8 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEj (VA 0x004996b0 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZNK3app4sort12StringBinary32GetInitialIndexToSortHeaderIndexEjRjS2_ (VA 0x0048d568 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZNK3app4sort12StringBinary12GetSortOrderEj (VA 0x0048d4e4 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZNK3app4sort10StringWaza12IsSecretWazaE6WazaNo (VA 0x0048d468 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK3app4sort13StringTokusei15IsSecretTokuseiE9TokuseiNo (VA 0x0048d5b4 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN4item23ITEM_GetWazaMashineWazaEj (VA 0x0036d560 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4tool8PokeIcon24CancelLoadTextureRequestEj (VA 0x003054a8 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4tool8PokeIcon11ReadRequestEjPKN8PokeTool11SimpleParamEb (VA 0x00304fb4 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4tool8PokeIcon12FileOpenSyncEPN4gfl24heap11CtrHeapBaseE (VA 0x00305024 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4tool8PokeIcon13FileCloseSyncEv (VA 0x00305050 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN8PokeTool11PokemonSort15OrderByMonsNameEj (VA 0x0042bdac ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK8PokeTool11PokemonSort16GetSortedDataMaxEv (VA 0x004a6ac4 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN8PokeTool12PersonalSortC1EjPKN8Savedata9ZukanDataEPN4gfl24heap11CtrHeapBaseENS0_8LoadTypeENS0_4ModeE (VA 0x0042d234 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN8PokeTool11PokemonSort17SetConditionZukanENS0_14ContidionZukanE (VA 0x0042c064 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4sort13StringTokuseiC1Ev (VA 0x002e877c ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app4sort13StringTokusei4LoadEPN4gfl24heap11CtrHeapBaseE (VA 0x002e8760 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4sort10StringWazaC1Ev (VA 0x002e82dc ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4sort10StringWaza4LoadEPN4gfl24heap11CtrHeapBaseE (VA 0x002e829c ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZNK3app4tool12PaneListView15GetUpdateResultEv (VA 0x0048d758 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ File offset 0x670.
.type sub_000670, %function
sub_000670:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_000698
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000180

@ File offset 0x698.
.Lloc_000698:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000188

@ File offset 0x6a8.
.type sub_0006a8, %function
sub_0006a8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_0006d4
    cmp r0, #1
    beq .Lloc_000728
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_000758
    b .Lloc_000754

@ File offset 0x6d4.
.Lloc_0006d4:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0006fc
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_000198

@ File offset 0x6fc.
.Lloc_0006fc:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000748
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_000748

@ File offset 0x728.
.Lloc_000728:
    ldr r0, [r4, #8]
    bl import_veneer_0001a8
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_000754

@ File offset 0x748.
.Lloc_000748:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x754.
.Lloc_000754:
    mov r0, #0

@ File offset 0x758.
.Lloc_000758:
    pop {r4, pc}

@ File offset 0x75c.
.type sub_00075c, %function
sub_00075c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0007f0

@ File offset 0x774.
.Lloc_000774:
    .fill 0x4, 1, 0x00

@ File offset 0x778.
.Lloc_000778:
    .fill 0x4, 1, 0x00

@ File offset 0x77c.
.Lloc_00077c:
    .fill 0x4, 1, 0x00

@ File offset 0x780.
.Lloc_000780:
    .fill 0x4, 1, 0x00

@ File offset 0x784.
.Lloc_000784:
    .fill 0x4, 1, 0x00

@ File offset 0x788.
.type sub_000788, %function
sub_000788:
    mov r0, #1

@ File offset 0x78c.
.Lloc_00078c:
    strb r0, [r4, #25]
    b .Lloc_0007f0

@ File offset 0x794.
.type sub_000794, %function
sub_000794:
    ldr r0, [r4, #8]
    bl import_veneer_0001b8
    nop {0}
    nop {0}
    b .Lloc_0007e4

@ File offset 0x7a8.
.type sub_0007a8, %function
sub_0007a8:
    ldr r0, [r4, #8]
    bl import_veneer_0001c0
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_0007f0
    b .Lloc_00078c

@ File offset 0x7c4.
.type sub_0007c4, %function
sub_0007c4:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0007e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x7e4.
.Lloc_0007e4:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x7f0.
.Lloc_0007f0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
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

@ File offset 0x834.
.type sub_000834, %function
sub_000834:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #156
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_000860
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x860.
.Lloc_000860:
    ldr r0, [r5, #164]
    cmp r0, #1
    bne .Lloc_0008fc
    ldrb r0, [r5, #168]
    cmp r0, #1
    beq .Lloc_0008cc
    ldr r1, [r5, #112]
    cmp r0, #8
    moveq r2, #16
    beq .Lloc_0008a0
    cmp r0, #9
    moveq r2, #25
    beq .Lloc_0008a0
    cmp r0, #10
    movne r2, #28
    moveq r2, #37

@ File offset 0x8a0.
.Lloc_0008a0:
    ldr r0, [r5, #160]
    cmp r0, #0
    beq .Lloc_0008e0
    cmp r0, #3
    beq .Lloc_0008f4
    cmp r0, #5
    ldreq r0, [r5, #104]
    bleq sub_006300
    nop {0}
    nop {0}
    b .Lloc_0008fc

@ File offset 0x8cc.
.Lloc_0008cc:
    ldr r0, [r5, #112]
    sub r1, r0, #1
    ldr r0, .Lloc_000c40
    ldr r2, [r0, r1, lsl #2]
    b .Lloc_0008a0

@ File offset 0x8e0.
.Lloc_0008e0:
    ldr r0, [r5, #104]
    bl sub_006244
    nop {0}
    nop {0}
    b .Lloc_0008fc

@ File offset 0x8f4.
.Lloc_0008f4:
    ldr r0, [r5, #104]
    bl sub_006180

@ File offset 0x8fc.
.Lloc_0008fc:
    ldr r2, .Lloc_000c44
    add r0, sp, #128
    add r1, r2, #760
    add r4, r2, #772
    ldm r1, {r1, r3, ip}
    ldr r2, [r2, #780]
    ldm r4, {r4, r6}
    str r2, [sp, #148]
    stm r0, {r1, r3, ip}
    add r1, sp, #140
    stm r1, {r4, r6}
    ldr r1, [r5, #164]
    add r1, r0, r1, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r1, [r1]
    add r0, r5, r0, asr #1
    beq .Lloc_000950
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r1, [r2, r1]

@ File offset 0x950.
.Lloc_000950:
    nop {0}
    blx r1
    movs r6, r0
    bne .Lloc_000974
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x974.
.Lloc_000974:
    ldr r0, [r5, #8]
    mov r4, r5
    bl sub_004c68
    mov r1, r0
    mov r2, #1
    mov r0, r6
    bl import_veneer_0001c8
    cmp r0, #0
    str r0, [r4, #180]
    bne .Lloc_0009b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x9b0.
.Lloc_0009b0:
    cmp r6, #0
    mov r7, #1
    beq .Lloc_000a04
    and r0, r6, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_0009d8
    ldr r2, [r4, #180]
    mov r1, #1
    strb r7, [r2]

@ File offset 0x9d8.
.Lloc_0009d8:
    cmp r0, r6
    bcs .Lloc_000a04

@ File offset 0x9e0.
.Lloc_0009e0:
    ldr r3, [r4, #180]
    add r0, r0, #2
    cmp r0, r6
    strb r7, [r3, r1]
    ldr r2, [r4, #180]
    add r1, r1, #1
    strb r7, [r2, r1]
    add r1, r1, #1
    bcc .Lloc_0009e0

@ File offset 0xa04.
.Lloc_000a04:
    ldr r0, [r4, #164]
    mov r9, #0
    cmp r0, #0
    beq .Lloc_000a20
    cmp r0, #1
    beq .Lloc_000a3c
    b .Lloc_000a48

@ File offset 0xa20.
.Lloc_000a20:
    ldrb r0, [r4, #168]
    cmp r0, #1
    ldreq r0, [r4, #160]
    cmpeq r0, #0
    ldreq r0, [r4, #180]
    strbeq r9, [r0, #1]
    b .Lloc_000a48

@ File offset 0xa3c.
.Lloc_000a3c:
    mov r1, r6
    mov r0, r4
    bl sub_001ccc

@ File offset 0xa48.
.Lloc_000a48:
    ldr r0, [r5, #8]
    bl sub_004c68
    str r0, [sp, #60]
    ldr r0, [r5, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #64]
    ldr r3, [r5, #20]
    mov r1, #8
    str r1, [sp, #80]
    add r1, sp, #72
    mov r2, #10
    str r3, [sp, #68]
    stm r1, {r2, r6}
    mvn r0, #0
    ldr r1, [r5, #164]
    vldr s0, .Lliteral_000c48
    vldr s1, .Lliteral_000c4c
    vldr s2, .Lliteral_000c50
    add r1, r5, r1, lsl #4
    ldr r1, [r1, #120]
    str r1, [sp, #84]
    ldr r1, [r5, #164]
    add r1, r5, r1, lsl #4
    ldr r1, [r1, #124]
    str r1, [sp, #88]
    add r1, sp, #92
    vstmia r1, {s0-s2}
    add r1, sp, #104
    stm r1, {r0, r9}
    add r0, sp, #112
    stm r0, {r5, r9}
    ldr r0, [r5, #96]
    bl import_veneer_0001d0
    str r0, [sp, #120]
    ldr r0, [r5, #12]
    ldr r0, [r0, #8]
    str r0, [sp, #124]
    add r1, sp, #60
    mov r0, r5
    bl sub_004c50
    mov r4, r0
    mov r0, r5
    bl sub_004ba0
    vldmia r0, {s0-s7}
    add r1, sp, #8
    add r8, sp, #40
    vstmia r1, {s0-s7}
    add r1, r0, #32
    ldr r0, [r0, #48]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #56]
    mov r0, #97
    stm r8, {r1, r2, r3, ip}
    add r8, sp, #28
    mov r1, #144
    mov r2, #142
    mov r3, #143
    str r4, [sp, #16]
    stm r8, {r0, r1, r2, r3}
    add r1, sp, #60
    ldr r0, [r5, #16]
    bl import_veneer_0001d8
    ldr r0, [r5, #16]
    add r1, sp, #8
    bl import_veneer_0001e0
    ldr r0, [r5, #16]
    nop {0}
    bl import_veneer_0001e8
    mov r2, #1
    mov r8, r0
    mov r3, #0
    mov r1, r2
    stm sp, {r7, r9}
    bl import_veneer_0001f0
    ldr r3, .Lliteral_000c54
    mov r0, r8
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_0001f8
    ldr r0, [r5, #20]
    vldr s6, [sp, #92]
    ldr r1, [sp, #76]
    vldr s3, .Lliteral_000c58
    ldr r0, [r0, #8]
    vldr s1, [sp, #100]
    vldr s0, .Lliteral_000c5c
    vldr s4, [sp, #96]
    vldr s2, [r0, #32]
    ldr r0, [sp, #80]
    vmls.f32 s0, s4, s3
    vadd.f32 s2, s6, s2
    cmp r1, r0
    movcc r0, r1
    vmov s5, r0
    mov r0, r8
    vcvt.f32.u32 s5, s5
    vmla.f32 s2, s1, s3
    vmov.f32 s3, s2
    vmls.f32 s3, s1, s5
    vadd.f32 s1, s4, s0
    bl import_veneer_000200
    ldr r7, .Lliteral_000c60
    mov r4, #0

@ File offset 0xbe4.
.Lloc_000be4:
    cmp r4, r6
    bcs .Lloc_000c20
    ldr r0, [r5, #180]
    ldrb r0, [r0, r4]
    cmp r0, #0
    bne .Lloc_000c14
    cmp r4, #9
    bcs .Lloc_000c14
    mov r2, r7
    add r1, r4, #1
    mov r0, r8
    bl import_veneer_000208

@ File offset 0xc14.
.Lloc_000c14:
    add r4, r4, #1
    cmp r4, #10
    bcc .Lloc_000be4

@ File offset 0xc20.
.Lloc_000c20:
    mov r1, #1
    mov r0, r5
    bl sub_004b8c
    add r0, sp, #24
    nop {0}
    bl import_veneer_000210
    add sp, sp, #156
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xc40.
.Lloc_000c40:
    .fill 0x4, 1, 0x00

@ File offset 0xc44.
.Lloc_000c44:
    .fill 0x4, 1, 0x00

@ File offset 0xc48.
.Lliteral_000c48:
    .word 0x42c80000

@ File offset 0xc4c.
.Lliteral_000c4c:
    .word 0x43360000

@ File offset 0xc50.
.Lliteral_000c50:
    .word 0x41e00000

@ File offset 0xc54.
.Lliteral_000c54:
    .word 0x00050007

@ File offset 0xc58.
.Lliteral_000c58:
    .word 0x3f000000

@ File offset 0xc5c.
.Lliteral_000c5c:
    .word 0x42780000

@ File offset 0xc60.
.Lliteral_000c60:
    .word 0x00050019

@ File offset 0xc64.
.type sub_000c64, %function
sub_000c64:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    cmp r0, #0
    beq .Lloc_000c84
    bl import_veneer_000218
    mov r0, #0
    str r0, [r4, #180]

@ File offset 0xc84.
.Lloc_000c84:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000cc4
    bl import_veneer_0001e8
    cmp r0, #0
    nop {0}
    beq .Lloc_000cb4
    ldr r0, [r4, #16]
    bl import_veneer_000220
    ldr r0, [r4, #16]
    nop {0}
    bl import_veneer_000228

@ File offset 0xcb4.
.Lloc_000cb4:
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b sub_004b8c

@ File offset 0xcc4.
.Lloc_000cc4:
    pop {r4, pc}

@ File offset 0xcc8.
.type sub_000cc8, %function
sub_000cc8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl sub_004c68
    mov r5, r0
    mov r1, r0
    mov r0, #40
    bl import_veneer_000230
    str r0, [r4, #184]
    mov r1, r5
    mov r0, #40
    bl import_veneer_000230
    str r0, [r4, #188]
    mov r1, r5
    mov r0, #40
    bl import_veneer_000230
    str r0, [r4, #192]
    ldr r0, [r4, #100]
    ldr r0, [r0, #4]
    add r5, r0, #8192
    ldr r0, [r4, #8]
    add r5, r5, #916
    bl sub_004c68
    mov r6, r0
    mov r1, r0
    mov r0, #296
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_000d4c
    ldrb r3, [r4, #168]
    mov r2, r5
    mov r1, r6
    bl sub_00644c

@ File offset 0xd4c.
.Lloc_000d4c:
    cmp r0, #0
    str r0, [r4, #104]
    bne .Lloc_000d6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0xd6c.
.Lloc_000d6c:
    ldr r0, [r4, #100]
    ldr r0, [r0, #4]
    add r5, r0, #8192
    ldr r0, [r4, #8]
    add r5, r5, #916
    bl sub_004c68
    mov r1, r0
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_000db4
    mov r1, #10
    str r1, [sp]
    ldr r1, [r4, #8]
    ldr r2, [r4, #104]
    mov r3, r5
    bl sub_005e84

@ File offset 0xdb4.
.Lloc_000db4:
    cmp r0, #0
    str r0, [r4, #108]
    bne .Lloc_000dd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0xdd4.
.Lloc_000dd4:
    mov r0, #0
    str r0, [r4, #172]
    bl import_veneer_000238
    mov r7, r0
    ldr r0, [r4, #8]
    bl sub_004c68
    mov r1, r0
    lsl r0, r7, #1
    bl import_veneer_000230
    mov r6, #0
    cmp r7, #0
    mov r5, r6
    str r0, [r4, #176]
    bls .Lloc_000e48

@ File offset 0xe0c.
.Lloc_000e0c:
    mov r0, r5
    bl import_veneer_000240
    cmp r0, #0
    nop {0}
    beq .Lloc_000e3c
    ldr r1, [r4, #176]
    add r1, r1, r6, lsl #1
    add r6, r6, #1
    strh r0, [r1]
    ldr r0, [r4, #172]
    add r0, r0, #1
    str r0, [r4, #172]

@ File offset 0xe3c.
.Lloc_000e3c:
    add r5, r5, #1
    cmp r5, r7
    bcc .Lloc_000e0c

@ File offset 0xe48.
.Lloc_000e48:
    ldr r0, [r4]
    ldr r1, [r0, #24]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    bx r1

@ File offset 0xe60.
.type sub_000e60, %function
sub_000e60:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    add r6, r1, r5, lsl #5
    mov r4, r0
    ldr r1, [r6, #4]
    sub sp, sp, #24
    mov r0, #-16777216
    mov r8, r3
    str r0, [r1, #172]
    str r0, [r1, #176]
    ldr r0, [r4, #16]
    bl import_veneer_0001e8
    cmp r0, #0
    beq .Lloc_000ea8
    ldr r2, .Lliteral_000f74
    mov r1, r5
    bl import_veneer_000208

@ File offset 0xea8.
.Lloc_000ea8:
    ldr r1, [r6, #4]
    ldr r0, [r4, #8]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4, #188]
    mov r2, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #192]
    mov r2, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    bl sub_004b4c
    cmp r8, #6
    nop {0}
    bcs .Lloc_000f24
    ldr r1, [r4, #184]
    ldr r3, .Lloc_000f78
    ldr r0, [r4, #8]
    ldr r2, [r1, r5, lsl #2]
    ldr r1, [r3, r8, lsl #2]
    bl sub_004a70
    cmp r0, #0
    nop {0}
    beq .Lloc_000f24
    ldr r3, [r4, #8]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_004b4c

@ File offset 0xf24.
.Lloc_000f24:
    ldr r1, .Lloc_000f7c
    mov r0, sp
    vldmia r1, {s0-s5}
    vstmia sp, {s0-s5}
    ldr r1, [r4, #164]
    add r1, r0, r1, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq ip, [r1]
    add r0, r4, r0, asr #1
    beq .Lloc_000f5c
    ldr r2, [r0]
    ldr r1, [r1]
    ldr ip, [r2, r1]

@ File offset 0xf5c.
.Lloc_000f5c:
    mov r3, r8
    mov r2, r5
    mov r1, r7
    blx ip
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf74.
.Lliteral_000f74:
    .word 0x00050006

@ File offset 0xf78.
.Lloc_000f78:
    .fill 0x4, 1, 0x00

@ File offset 0xf7c.
.Lloc_000f7c:
    .fill 0x4, 1, 0x00

@ File offset 0xf80.
.Lloc_000f80:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    ldr r5, [r4, #160]
    sub sp, sp, #88
    cmp r0, #2
    beq .Lloc_000ff4
    cmp r5, #0
    cmpne r5, #3
    cmpne r5, #5
    mov r6, #0
    bne .Lloc_000fc8
    ldrb r0, [r4, #168]
    cmp r0, #1
    ldr r0, [r4, #112]
    ldrne r0, [r4, #128]
    cmp r0, #0
    beq .Lloc_000ff4

@ File offset 0xfc8.
.Lloc_000fc8:
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    ldrb r0, [r4, #168]
    cmp r0, #1
    ldreq r0, [r4, #112]
    cmpeq r0, #1
    beq .Lloc_001098
    ldr r0, [r4, #164]
    b .Lloc_0010a4

@ File offset 0xff4.
.Lloc_000ff4:
    ldr r1, .Lloc_001150
    ldr r6, [r4, #144]
    mov r2, #88
    mov r0, sp
    bl import_veneer_000248
    mov r0, sp
    add r1, r0, r5, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r2, [r1]
    add r0, r4, r0, asr #1
    beq .Lloc_001030
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r2, [r2, r1]

@ File offset 0x1030.
.Lloc_001030:
    mov r1, r6
    blx r2
    ldr r0, [r4, #164]
    cmp r0, #2
    bne .Lloc_001078
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_001078
    cmp r0, #3
    beq .Lloc_001070
    cmp r0, #5
    ldreq r0, [r4, #104]
    bleq sub_004a48
    nop {0}
    nop {0}
    b .Lloc_001078

@ File offset 0x1070.
.Lloc_001070:
    ldr r0, [r4, #104]
    bl sub_004a20

@ File offset 0x1078.
.Lloc_001078:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001148
    ldr r1, [r0]
    ldr r1, [r1]
    add sp, sp, #88
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0x1098.
.Lloc_001098:
    ldr r0, [r4, #164]
    add r0, r0, #1
    str r0, [r4, #164]

@ File offset 0x10a4.
.Lloc_0010a4:
    add r0, r0, #1
    str r0, [r4, #164]
    add r0, r4, r0, lsl #4
    vldr s0, .Lliteral_001154
    str r6, [r0, #112]
    str r6, [r0, #116]
    str r6, [r0, #120]
    vstr s0, [r0, #124]
    ldr r0, [r4, #164]
    cmp r0, #2
    bne .Lloc_001130
    ldrb r0, [r4, #168]
    ldr r1, [r4, #112]
    ldr r2, [r4, #128]
    cmp r0, #1
    ldr r0, [r4, #160]
    subne r2, r2, #1
    subeq r1, r1, #1
    cmp r0, #0
    beq .Lloc_001114
    cmp r0, #3
    beq .Lloc_001128
    cmp r0, #5
    ldreq r0, [r4, #104]
    bleq sub_004830
    nop {0}
    nop {0}
    b .Lloc_001130

@ File offset 0x1114.
.Lloc_001114:
    ldr r0, [r4, #104]
    bl sub_0063c4
    nop {0}
    nop {0}
    b .Lloc_001130

@ File offset 0x1128.
.Lloc_001128:
    ldr r0, [r4, #104]
    bl sub_004640

@ File offset 0x1130.
.Lloc_001130:
    ldr r0, [r4]
    ldr r1, [r0, #28]
    add sp, sp, #88
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0x1148.
.Lloc_001148:
    add sp, sp, #88
    pop {r4, r5, r6, pc}

@ File offset 0x1150.
.Lloc_001150:
    .fill 0x4, 1, 0x00

@ File offset 0x1154.
.Lliteral_001154:
    .fill 0x4, 1, 0x00

@ File offset 0x1158.
.type sub_001158, %function
sub_001158:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    cmp r0, #0
    cmpne r0, #3
    beq .Lloc_0011a4
    cmp r0, #5
    movne r1, #2
    beq .Lloc_0011a4

@ File offset 0x117c.
.Lloc_00117c:
    ldr r0, [r4, #164]
    cmp r1, r0
    bne .Lloc_0011b8
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001268
    ldr r1, [r0]
    ldr r1, [r1]
    pop {r4, lr}
    bx r1

@ File offset 0x11a4.
.Lloc_0011a4:
    ldrb r0, [r4, #168]
    cmp r0, #1
    moveq r1, #0
    movne r1, #1
    b .Lloc_00117c

@ File offset 0x11b8.
.Lloc_0011b8:
    cmp r0, #2
    bne .Lloc_0011f4
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0011f4
    cmp r0, #3
    beq .Lloc_0011ec
    cmp r0, #5
    ldreq r0, [r4, #104]
    bleq sub_004a48
    nop {0}
    nop {0}
    b .Lloc_0011f4

@ File offset 0x11ec.
.Lloc_0011ec:
    ldr r0, [r4, #104]
    bl sub_004a20

@ File offset 0x11f4.
.Lloc_0011f4:
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    ldr r1, [r4, #164]
    mov r0, #0
    vldr s0, .Lliteral_00126c
    add r1, r4, r1, lsl #4
    str r0, [r1, #112]
    str r0, [r1, #116]
    str r0, [r1, #120]
    vstr s0, [r1, #124]
    ldrb r0, [r4, #168]
    cmp r0, #1
    ldreq r0, [r4, #112]
    cmpeq r0, #1
    beq .Lloc_001240
    ldr r0, [r4, #164]
    b .Lloc_00124c

@ File offset 0x1240.
.Lloc_001240:
    ldr r0, [r4, #164]
    sub r0, r0, #1
    str r0, [r4, #164]

@ File offset 0x124c.
.Lloc_00124c:
    sub r0, r0, #1
    str r0, [r4, #164]
    ldr r0, [r4]
    ldr r1, [r0, #28]
    mov r0, r4
    pop {r4, lr}
    bx r1

@ File offset 0x1268.
.Lloc_001268:
    pop {r4, pc}

@ File offset 0x126c.
.Lliteral_00126c:
    .fill 0x4, 1, 0x00

@ File offset 0x1270.
.type sub_001270, %function
sub_001270:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl sub_004c68
    mov r8, r0
    mov r1, r0
    mov r0, #320
    bl import_veneer_000230
    cmp r0, #0
    str r0, [r4, #20]
    bne .Lloc_0012b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x12b0.
.Lloc_0012b0:
    ldr r9, .Lloc_0013f4
    mov r5, #0
    add sl, r9, #40

@ File offset 0x12bc.
.Lloc_0012bc:
    ldr r0, [r4, #8]
    ldr r1, [r9, r5, lsl #2]
    mov r2, #0
    bl sub_004608
    ldr r1, [r4, #184]
    mov r7, r0
    mov r2, r7
    str r0, [r1, r5, lsl #2]
    ldr r0, [r4, #20]
    mov r1, #0
    add r6, r0, r5, lsl #5
    str r7, [r6]
    ldr r0, [r4, #8]
    bl sub_0045d0
    str r0, [r6, #4]
    ldr r0, [r4, #8]
    mov r2, r7
    mov r1, #2
    bl sub_004598
    str r0, [r6, #8]
    ldr r0, [r4, #8]
    mov r2, r7
    mov r1, #8
    bl sub_004a70
    str r0, [r6, #12]
    ldr r0, [sl, r5, lsl #2]
    add r6, r6, #16
    add r1, r0, #1
    add r2, r0, #2
    add r3, r0, #5
    stm r6, {r0, r1, r2, r3}
    mov r2, r7
    mov r1, #12
    ldr r0, [r4, #8]
    bl sub_0045d0
    ldr r1, [r4, #188]
    mov r2, r7
    str r0, [r1, r5, lsl #2]
    ldr r0, [r4, #8]
    mov r1, #14
    bl sub_004a70
    ldr r1, [r4, #192]
    str r0, [r1, r5, lsl #2]
    add r5, r5, #1
    cmp r5, #10
    bcc .Lloc_0012bc
    mov r1, r8
    mov r0, #152
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_0013a4
    ldr r0, [r4, #8]
    ldr r0, [r0, #4]
    mov r1, r0
    mov r2, #0
    mov r0, r5
    bl import_veneer_000250

@ File offset 0x13a4.
.Lloc_0013a4:
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_0013c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x13c4.
.Lloc_0013c4:
    ldr r0, [r4, #16]
    add r1, r4, #4
    bl import_veneer_000258
    mov r1, #0
    mov r0, r4
    bl sub_004b8c
    ldr r0, [r4, #8]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #16]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000260

@ File offset 0x13f4.
.Lloc_0013f4:
    .fill 0x4, 1, 0x00

@ File offset 0x13f8.
.type sub_0013f8, %function
sub_0013f8:
    push {r4, r5, r6, lr}
    mov r6, r1
    ldr r0, [r0, #8]
    mov r5, r2
    mov r4, r3
    ldr r0, [r0]
    cmp r4, #0
    add r1, r6, r5, lsl #5
    beq .Lloc_001434
    ldr r2, .Lloc_001444
    ldr r1, [r1, #4]
    add r2, r2, r4, lsl #2
    ldr r2, [r2, #-4]
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0x1434.
.Lloc_001434:
    ldr r1, [r1, #4]
    pop {r4, r5, r6, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x1444.
.Lloc_001444:
    .fill 0x4, 1, 0x00

@ File offset 0x1448.
.type sub_001448, %function
sub_001448:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0, #8]
    mov r7, r2
    mov r6, r3
    ldr r0, [r0]
    cmp r6, #0
    mov r8, r0
    add r4, r4, r7, lsl #5
    beq .Lloc_0014a4
    sub r0, r6, #1
    and r6, r0, #255
    ldr r0, [r5, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000270
    ldr r1, [r4, #4]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #142
    b import_veneer_000268

@ File offset 0x14a4.
.Lloc_0014a4:
    ldr r1, [r4, #4]
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x14b4.
.type sub_0014b4, %function
sub_0014b4:
    ldrb r1, [r0, #168]
    cmp r1, #1
    beq .Lloc_0014e8
    cmp r1, #8
    moveq r0, #16
    beq .Lloc_0014e4
    cmp r1, #9
    moveq r0, #25
    beq .Lloc_0014e4
    cmp r1, #10
    movne r0, #28
    moveq r0, #37

@ File offset 0x14e4.
.Lloc_0014e4:
    bx lr

@ File offset 0x14e8.
.Lloc_0014e8:
    ldr r0, [r0, #112]
    ldr r1, .Lloc_0014fc
    sub r0, r0, #1
    ldr r0, [r1, r0, lsl #2]
    bx lr

@ File offset 0x14fc.
.Lloc_0014fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1500.
.type sub_001500, %function
sub_001500:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r8, r1
    mov r9, r2
    ldr r0, [r0, #8]
    mov r6, r3
    ldr r0, [r0]
    ldrb r1, [r4, #168]
    add r5, r8, r9, lsl #5
    cmp r1, #1
    beq .Lloc_00155c
    cmp r1, #8
    ldreq r7, .Lloc_0015f8
    beq .Lloc_001550
    cmp r1, #9
    ldreq r7, .Lloc_0015fc
    beq .Lloc_001550
    cmp r1, #10
    ldrne r7, .Lloc_001600
    ldreq r7, .Lloc_001604

@ File offset 0x1550.
.Lloc_001550:
    cmp r6, #0
    beq .Lloc_0015e8
    b .Lloc_00156c

@ File offset 0x155c.
.Lloc_00155c:
    ldr r0, [r4, #112]
    ldr r1, .Lloc_001608
    sub r0, r0, #2
    ldr r7, [r1, r0, lsl #2]

@ File offset 0x156c.
.Lloc_00156c:
    mov r3, r6
    mov r2, r9
    mov r1, r8
    mov r0, r4
    bl sub_004524
    ldr r8, [r5, #4]
    ldr r5, [r7, r6, lsl #2]
    ldr r0, [r4, #8]
    bl sub_00451c
    mov r6, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r0
    ldr r1, [r4, #84]
    mov r0, r6
    bl import_veneer_000278
    mov r2, r5
    mov r1, r8
    mov r0, r6
    bl import_veneer_000280
    ldr r0, [r4, #8]
    nop {0}
    ldr r0, [r0, #20]
    mov r5, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #24]
    mov r1, r0
    mov r2, r5
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000278

@ File offset 0x15e8.
.Lloc_0015e8:
    ldr r2, [r7]
    ldr r1, [r5, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000268

@ File offset 0x15f8.
.Lloc_0015f8:
    .fill 0x4, 1, 0x00

@ File offset 0x15fc.
.Lloc_0015fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1600.
.Lloc_001600:
    .fill 0x4, 1, 0x00

@ File offset 0x1604.
.Lloc_001604:
    .fill 0x4, 1, 0x00

@ File offset 0x1608.
.Lloc_001608:
    .fill 0x4, 1, 0x00

@ File offset 0x160c.
.type sub_00160c, %function
sub_00160c:
    push {r4, r5, r6, lr}
    mov r6, r1
    ldr r0, [r0, #8]
    mov r5, r2
    mov r4, r3
    ldr r0, [r0]
    cmp r4, #0
    add r1, r6, r5, lsl #5
    beq .Lloc_001648
    ldr r2, .Lloc_001658
    ldr r1, [r1, #4]
    add r2, r2, r4, lsl #2
    ldr r2, [r2, #-4]
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0x1648.
.Lloc_001648:
    ldr r1, [r1, #4]
    pop {r4, r5, r6, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x1658.
.Lloc_001658:
    .fill 0x4, 1, 0x00

@ File offset 0x165c.
.type sub_00165c, %function
sub_00165c:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x1660.
.type sub_001660, %function
sub_001660:
    mov r1, r2
    push {r4, r5}
    ldr r2, [r0]
    mov r4, r3
    ldr r3, [sp, #8]
    ldr ip, [r2, #36]
    mov r2, r4
    pop {r4, r5}
    bx ip

@ File offset 0x1684.
.type sub_001684, %function
sub_001684:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r8, r1
    add r1, r3, #13
    ldr r0, [r0, #76]
    mov r6, r3
    mov r5, r2
    mov r3, #1
    ldrb r7, [r0, r1]
    ldr r0, .Lloc_00174c
    mov r2, #0
    ldr r9, [r0, r6, lsl #2]
    ldr r0, [r4, #8]
    mov r1, r9
    bl sub_0044e8
    vmov s0, r7
    ldr r0, [r4, #8]
    mov r1, r9
    vcvt.f32.u32 s0, s0
    bl sub_0044b4
    cmp r6, #6
    movcs r0, #0
    bcs .Lloc_0016f8
    ldr r1, [r4, #184]
    ldr r0, [r4, #8]
    ldr r2, [r1, r5, lsl #2]
    ldr r1, .Lloc_001750
    ldr r1, [r1, r6, lsl #2]
    bl sub_004a70

@ File offset 0x16f8.
.Lloc_0016f8:
    ldr r3, [r4, #8]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_004b4c
    add r0, r8, r5, lsl #5
    mov r2, #0
    ldr r1, [r0, #4]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #188]
    mov r2, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #192]
    mov r2, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_004b4c

@ File offset 0x174c.
.Lloc_00174c:
    .fill 0x4, 1, 0x00

@ File offset 0x1750.
.Lloc_001750:
    .fill 0x4, 1, 0x00

@ File offset 0x1754.
.type sub_001754, %function
sub_001754:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0, #8]
    mov r7, r2
    mov r6, r3
    ldr r0, [r0]
    cmp r6, #0
    mov r8, r0
    add r4, r4, r7, lsl #5
    beq .Lloc_0017b0
    sub r0, r6, #1
    and r6, r0, #255
    ldr r0, [r5, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000288
    ldr r1, [r4, #4]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #152
    b import_veneer_000268

@ File offset 0x17b0.
.Lloc_0017b0:
    ldr r1, [r4, #4]
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x17c0.
.type sub_0017c0, %function
sub_0017c0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #104]
    mov r6, r2
    mov r1, r3
    bl sub_0044a8
    mov r7, r0
    ldr r0, [r4, #8]
    ldr r0, [r0]
    mov r8, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r7
    mov r1, #0
    bl import_veneer_000290
    add r0, r5, r6, lsl #5
    mov r2, #146
    ldr r1, [r0, #4]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x1818.
.type sub_001818, %function
sub_001818:
    push {lr}
    sub sp, sp, #28
    ldr r2, [r0, #92]
    ldr r1, [sp, #32]
    cmp r2, #0
    beq .Lloc_001870
    ldr r3, .Lloc_001878
    mov r2, sp
    vldmia r3, {s0-s5}
    vstmia sp, {s0-s5}
    ldr r3, [r0, #164]
    add r2, r2, r3, lsl #3
    ldr r3, [r2, #4]
    tst r3, #1
    ldreq r2, [r2]
    add r0, r0, r3, asr #1
    beq .Lloc_001868
    ldr r3, [r0]
    ldr r2, [r2]
    ldr r2, [r3, r2]

@ File offset 0x1868.
.Lloc_001868:
    nop {0}
    blx r2

@ File offset 0x1870.
.Lloc_001870:
    add sp, sp, #28
    pop {pc}

@ File offset 0x1878.
.Lloc_001878:
    .fill 0x4, 1, 0x00

@ File offset 0x187c.
.type sub_00187c, %function
sub_00187c:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x1880.
.type sub_001880, %function
sub_001880:
    push {r4, lr}
    ldr r1, [r0, #160]
    cmp r1, #11
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_001924

@ File offset 0x1894.
.Lloc_001894:
    .fill 0x4, 1, 0x00

@ File offset 0x1898.
.Lloc_001898:
    .fill 0x4, 1, 0x00

@ File offset 0x189c.
.Lloc_00189c:
    .fill 0x4, 1, 0x00

@ File offset 0x18a0.
.Lloc_0018a0:
    .fill 0x4, 1, 0x00

@ File offset 0x18a4.
.Lloc_0018a4:
    .fill 0x4, 1, 0x00

@ File offset 0x18a8.
.Lloc_0018a8:
    .fill 0x4, 1, 0x00

@ File offset 0x18ac.
.Lloc_0018ac:
    .fill 0x4, 1, 0x00

@ File offset 0x18b0.
.Lloc_0018b0:
    .fill 0x4, 1, 0x00

@ File offset 0x18b4.
.Lloc_0018b4:
    .fill 0x4, 1, 0x00

@ File offset 0x18b8.
.Lloc_0018b8:
    .fill 0x4, 1, 0x00

@ File offset 0x18bc.
.Lloc_0018bc:
    .fill 0x4, 1, 0x00

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    ldr r1, [r0, #128]
    ldr r0, [r0, #104]
    pop {r4, lr}
    b sub_00449c

@ File offset 0x18d0.
.type sub_0018d0, %function
sub_0018d0:
    ldr r0, [r0, #104]
    pop {r4, lr}
    b .Lloc_006bb0

@ File offset 0x18dc.
.type sub_0018dc, %function
sub_0018dc:
    ldr r0, [r0, #104]
    pop {r4, lr}
    b .Lloc_006ba8

@ File offset 0x18e8.
.type sub_0018e8, %function
sub_0018e8:
    mov r0, #19
    pop {r4, pc}

@ File offset 0x18f0.
.type sub_0018f0, %function
sub_0018f0:
    ldr r0, [r0, #172]
    add r0, r0, #1
    pop {r4, pc}

@ File offset 0x18fc.
.type sub_0018fc, %function
sub_0018fc:
    mov r0, #26
    pop {r4, pc}

@ File offset 0x1904.
.type sub_001904, %function
sub_001904:
    mov r0, #4
    pop {r4, pc}

@ File offset 0x190c.
.type sub_00190c, %function
sub_00190c:
    mov r0, #3
    pop {r4, pc}

@ File offset 0x1914.
.type sub_001914, %function
sub_001914:
    mov r0, #6
    pop {r4, pc}

@ File offset 0x191c.
.type sub_00191c, %function
sub_00191c:
    mov r0, #7
    pop {r4, pc}

@ File offset 0x1924.
.Lloc_001924:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1940.
.type sub_001940, %function
sub_001940:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_001940_uint32, 0x10
#else
    ldr r0, [r0, #76]
    cmp r0, #0
    strbne r1, [r0, #10]
    bx lr
#endif

@ File offset 0x1950.
.type sub_001950, %function
sub_001950:
    add r2, r1, #13
    ldr r1, [r0, #76]
    ldr r3, .Lliteral_00197c
    ldrb r0, [r1, r2]
    add r0, r0, #1
    umull ip, r3, r3, r0
    lsr r3, r3, #1
    sub r3, r3, r3, lsl #2
    add r0, r0, r3
    strb r0, [r1, r2]
    bx lr

@ File offset 0x197c.
.Lliteral_00197c:
    .word 0xaaaaaaab

@ File offset 0x1980.
.type sub_001980, %function
sub_001980:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #92
    mov r4, r0
    mov r5, r1
    mov r6, r2
    ldr r1, .Lloc_0019e8
    mov r7, r3
    mov r2, #88
    mov r0, sp
    bl import_veneer_000248
    ldr r1, [r4, #160]
    mov r0, sp
    add r1, r0, r1, lsl #3
    ldr r0, [r1, #4]
    ldr ip, [r1]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_0019d0
    ldr r1, [r0]
    ldr ip, [r1, ip]

@ File offset 0x19d0.
.Lloc_0019d0:
    mov r3, r7
    mov r2, r6
    mov r1, r5
    blx ip
    add sp, sp, #92
    pop {r4, r5, r6, r7, pc}

@ File offset 0x19e8.
.Lloc_0019e8:
    .fill 0x4, 1, 0x00

@ File offset 0x19ec.
.type sub_0019ec, %function
sub_0019ec:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    mov r7, r2
    mov r6, r3
    ldr r0, [r0]
    cmp r6, #0
    add r5, r5, r7, lsl #5
    beq .Lloc_001a40
    ldr r0, [r4, #8]
    bl sub_00451c
    mov r7, r0
    ldr r0, [r4, #80]
    sub r1, r6, #1
    bl import_veneer_000298
    mov r2, r0
    ldr r1, [r5, #4]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0002a0

@ File offset 0x1a40.
.Lloc_001a40:
    ldr r1, [r5, #4]
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x1a50.
.type sub_001a50, %function
sub_001a50:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #104]
    mov r6, r2
    mov r1, r3
    bl sub_004450
    mov r7, r0
    ldr r0, [r4, #8]
    ldr r0, [r0]
    mov r8, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r7
    mov r1, #0
    bl import_veneer_0002a8
    add r0, r5, r6, lsl #5
    mov r2, #146
    ldr r1, [r0, #4]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x1aa8.
.type sub_001aa8, %function
sub_001aa8:
    push {r4, lr}
    ldrb r0, [r0, #168]
    cmp r0, #1
    beq .Lloc_001acc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x1acc.
.Lloc_001acc:
    mov r0, #12
    pop {r4, pc}

@ File offset 0x1ad4.
.type sub_001ad4, %function
sub_001ad4:
    ldr r2, [r0, #76]
    cmp r2, #0
    beq .Lloc_001afc
    mov r3, #18
    cmp r1, #0
    strb r3, [r2, #8]
    beq .Lloc_001afc
    ldr r2, [r0, #76]
    sub r0, r1, #1
    strb r0, [r2, #8]

@ File offset 0x1afc.
.Lloc_001afc:
    bx lr

@ File offset 0x1b00.
.type sub_001b00, %function
sub_001b00:
    ldr r2, [r0, #76]
    cmp r2, #0
    beq .Lloc_001b28
    mov r3, #18
    cmp r1, #0
    strb r3, [r2, #9]
    beq .Lloc_001b28
    ldr r2, [r0, #76]
    sub r0, r1, #1
    strb r0, [r2, #9]

@ File offset 0x1b28.
.Lloc_001b28:
    bx lr

@ File offset 0x1b2c.
.type sub_001b2c, %function
sub_001b2c:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_001b2c, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #8
    bx r2
#endif

@ File offset 0x1b40.
.type sub_001b40, %function
sub_001b40:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_001b40, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #9
    bx r2
#endif

@ File offset 0x1b54.
.type sub_001b54, %function
sub_001b54:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldrb r0, [r0, #168]
    mov r8, r2
    mov r6, r3
    cmp r0, #1
    beq .Lloc_001b88
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x1b88.
.Lloc_001b88:
    ldr r0, [r4, #8]
    ldr r0, [r0]
    cmp r6, #0
    add r5, r7, r8, lsl #5
    beq .Lloc_001c1c
    mov r3, r6
    mov r2, r8
    mov r1, r7
    mov r0, r4
    bl sub_004524
    ldr r0, .Lloc_001c2c
    ldr r7, [r5, #4]
    ldr r5, [r0, r6, lsl #2]
    ldr r0, [r4, #8]
    bl sub_00451c
    mov r6, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r0
    ldr r1, [r4, #84]
    mov r0, r6
    bl import_veneer_000278
    mov r2, r5
    mov r1, r7
    mov r0, r6
    bl import_veneer_000280
    ldr r0, [r4, #8]
    nop {0}
    ldr r0, [r0, #20]
    mov r5, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #24]
    mov r1, r0
    mov r2, r5
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000278

@ File offset 0x1c1c.
.Lloc_001c1c:
    ldr r1, [r5, #4]
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x1c2c.
.Lloc_001c2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c30.
.type sub_001c30, %function
sub_001c30:
    ldr r2, [r0, #76]
    cmp r2, #0
    beq .Lloc_001c58
    mov r3, #3
    cmp r1, #0
    strb r3, [r2, #12]
    beq .Lloc_001c58
    ldr r2, [r0, #76]
    sub r0, r1, #1
    strb r0, [r2, #12]

@ File offset 0x1c58.
.Lloc_001c58:
    bx lr

@ File offset 0x1c5c.
.type sub_001c5c, %function
sub_001c5c:
    cmp r1, #0
    mov r2, #18
    subne r1, r1, #1
    andne r2, r1, #255
    ldr r1, [r0, #76]
    ldr r0, [r0, #92]
    ldrb r3, [r1, #9]
    ldr r1, [r0]
    ldr ip, [r1, #20]
    mov r1, #1
    bx ip

@ File offset 0x1c88.
.type sub_001c88, %function
sub_001c88:
    cmp r1, #0
    mov r3, #18
    subne r1, r1, #1
    andne r3, r1, #255
    ldr r1, [r0, #76]
    ldr r0, [r0, #92]
    ldrb r2, [r1, #8]
    ldr r1, [r0]
    ldr ip, [r1, #20]
    mov r1, #2
    bx ip

@ File offset 0x1cb4.
.type sub_001cb4, %function
sub_001cb4:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_001cb4, 0x18
#else
    mov r1, r0
    ldr r0, [r0, #92]
    ldr r1, [r1, #160]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    bx r2
#endif

@ File offset 0x1ccc.
.type sub_001ccc, %function
sub_001ccc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #168]
    mov r6, r1
    cmp r0, #1
    beq .Lloc_001d3c
    ldr r1, [r4, #180]
    mov r0, #1
    cmp r6, #1
    mov r5, r0
    strb r0, [r1]
    bls .Lloc_001ddc

@ File offset 0x1cfc.
.Lloc_001cfc:
    ldr r0, [r4, #160]
    mov r1, r5
    cmp r0, #0
    beq .Lloc_001de0
    cmp r0, #3
    beq .Lloc_001df4
    cmp r0, #5
    beq .Lloc_001e08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_001e1c

@ File offset 0x1d3c.
.Lloc_001d3c:
    cmp r6, #0
    mov r5, #0
    bls .Lloc_001ddc

@ File offset 0x1d48.
.Lloc_001d48:
    ldr r0, [r4, #160]
    mov r1, r5
    cmp r0, #0
    beq .Lloc_001d88
    cmp r0, #3
    beq .Lloc_001d9c
    cmp r0, #5
    beq .Lloc_001db0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_001dc4

@ File offset 0x1d88.
.Lloc_001d88:
    ldr r0, [r4, #104]
    bl sub_00449c
    nop {0}
    nop {0}
    b .Lloc_001db8

@ File offset 0x1d9c.
.Lloc_001d9c:
    ldr r0, [r4, #104]
    bl sub_004444
    nop {0}
    nop {0}
    b .Lloc_001db8

@ File offset 0x1db0.
.Lloc_001db0:
    ldr r0, [r4, #104]
    bl sub_004438

@ File offset 0x1db8.
.Lloc_001db8:
    cmp r0, #0
    movne r0, #1
    bne .Lloc_001dc8

@ File offset 0x1dc4.
.Lloc_001dc4:
    mov r0, #0

@ File offset 0x1dc8.
.Lloc_001dc8:
    ldr r1, [r4, #180]
    strb r0, [r1, r5]
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_001d48

@ File offset 0x1ddc.
.Lloc_001ddc:
    pop {r4, r5, r6, pc}

@ File offset 0x1de0.
.Lloc_001de0:
    ldr r0, [r4, #104]
    bl sub_00449c
    nop {0}
    nop {0}
    b .Lloc_001e10

@ File offset 0x1df4.
.Lloc_001df4:
    ldr r0, [r4, #104]
    bl sub_004444
    nop {0}
    nop {0}
    b .Lloc_001e10

@ File offset 0x1e08.
.Lloc_001e08:
    ldr r0, [r4, #104]
    bl sub_004438

@ File offset 0x1e10.
.Lloc_001e10:
    cmp r0, #0
    movne r1, #1
    bne .Lloc_001e20

@ File offset 0x1e1c.
.Lloc_001e1c:
    mov r1, #0

@ File offset 0x1e20.
.Lloc_001e20:
    ldr r0, [r4, #180]
    strb r1, [r0, r5]
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_001cfc
    pop {r4, r5, r6, pc}

@ File offset 0x1e38.
.type sub_001e38, %function
sub_001e38:
    ldr r2, [r0, #76]
    cmp r2, #0
    beq .Lloc_001e60
    mov r3, #25
    cmp r1, #0
    strb r3, [r2, #19]
    beq .Lloc_001e60
    ldr r2, [r0, #76]
    sub r0, r1, #1
    strb r0, [r2, #19]

@ File offset 0x1e60.
.Lloc_001e60:
    bx lr

@ File offset 0x1e64.
.type sub_001e64, %function
sub_001e64:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_value_at_001e64, 0x3c
    .set .Lloc_001e9c, sub_001e64 + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_001e9c
    mov r2, #0
    strb r2, [r0, #20]
    ldr r0, [r4, #164]
    cmp r0, #2
    bne .Lloc_001e9c
    ldr r0, [r4, #104]
    bl sub_0044a8
    ldr r1, [r4, #76]
    strb r0, [r1, #20]

@ File offset 0x1e9c.
.Lloc_001e9c:
    pop {r4, pc}
#endif

@ File offset 0x1ea0.
.type sub_001ea0, %function
sub_001ea0:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_001ea0, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #7
    bx r2
#endif

@ File offset 0x1eb4.
.type sub_001eb4, %function
sub_001eb4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    mov r7, r2
    mov r6, r3
    ldr r0, [r0]
    cmp r6, #0
    mov r8, r0
    add r5, r5, r7, lsl #5
    beq .Lloc_001f20
    ldr r0, [r4, #176]
    mvn r1, #1
    add r1, r1, r6, lsl #1
    ldrh r0, [r0, r1]
    bl import_veneer_0002b0
    mov r6, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_0002a8
    ldr r1, [r5, #4]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #146
    b import_veneer_000268

@ File offset 0x1f20.
.Lloc_001f20:
    ldr r1, [r5, #4]
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #7
    b import_veneer_000268

@ File offset 0x1f30.
.type sub_001f30, %function
sub_001f30:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_value_at_001f30, 0x3c
    .set .Lloc_001f68, sub_001f30 + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_001f68
    mov r2, #0
    strh r2, [r0, #4]
    ldr r0, [r4, #164]
    cmp r0, #2
    bne .Lloc_001f68
    ldr r0, [r4, #104]
    bl sub_004460
    ldr r1, [r4, #76]
    strh r0, [r1, #4]

@ File offset 0x1f68.
.Lloc_001f68:
    pop {r4, pc}
#endif

@ File offset 0x1f6c.
.type sub_001f6c, %function
sub_001f6c:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_001f6c_uint32, 0x10
#else
    ldr r0, [r0, #76]
    cmp r0, #0
    strbne r1, [r0, #22]
    bx lr
#endif

@ File offset 0x1f7c.
.type sub_001f7c, %function
sub_001f7c:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_value_at_001f7c, 0x3c
    .set .Lloc_001fb4, sub_001f7c + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_001fb4
    mov r2, #0
    strh r2, [r0, #6]
    ldr r0, [r4, #164]
    cmp r0, #2
    bne .Lloc_001fb4
    ldr r0, [r4, #104]
    bl sub_004450
    ldr r1, [r4, #76]
    strh r0, [r1, #6]

@ File offset 0x1fb4.
.Lloc_001fb4:
    pop {r4, pc}
#endif

@ File offset 0x1fb8.
.type sub_001fb8, %function
sub_001fb8:
    ldr r0, [r0, #92]
    movs r2, r1
    mov r1, #25
    subne r1, r2, #1
    ldr r2, [r0]
    andne r1, r1, #255
    ldr r2, [r2, #28]
    bx r2

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_001fd8, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0044a8
    mov r1, r0
    ldr r0, [r4, #92]
    ldr r2, [r0]
    ldr r2, [r2, #24]
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x2000.
.type sub_002000, %function
sub_002000:
    push {r4, r5, lr}
    sub sp, sp, #92
    mov r4, r0
    mov r5, r1
    ldr r1, .Lloc_002058
    mov r2, #88
    mov r0, sp
    bl import_veneer_000248
    ldr r1, [r4, #160]
    mov r0, sp
    add r1, r0, r1, lsl #3
    ldr r0, [r1, #4]
    ldr r2, [r1]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq .Lloc_002048
    ldr r1, [r0]
    ldr r2, [r1, r2]

@ File offset 0x2048.
.Lloc_002048:
    mov r1, r5
    blx r2
    add sp, sp, #92
    pop {r4, r5, pc}

@ File offset 0x2058.
.Lloc_002058:
    .fill 0x4, 1, 0x00

@ File offset 0x205c.
.type sub_00205c, %function
sub_00205c:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_00205c, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #0
    bx r2
#endif

@ File offset 0x2070.
.type sub_002070, %function
sub_002070:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_002070, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #10
    bx r2
#endif

@ File offset 0x2084.
.type sub_002084, %function
sub_002084:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_002084, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #3
    bx r2
#endif

@ File offset 0x2098.
.type sub_002098, %function
sub_002098:
    ldrb r1, [r0, #168]
    cmp r1, #1
    bne .Lloc_0020bc
    ldr r2, [r0, #92]!
    ldr r1, [r0, #68]
    ldr r0, [r2]
    ldr r3, [r0, #12]
    mov r0, r2
    bx r3

@ File offset 0x20bc.
.Lloc_0020bc:
    bx lr

@ File offset 0x20c0.
.type sub_0020c0, %function
sub_0020c0:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x20c8.
.type sub_0020c8, %function
sub_0020c8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    sub sp, sp, #92
    ldr r0, [r0, #180]
    ldrb r0, [r0, r6]
    cmp r0, #0
    beq .Lloc_00222c
    ldr r0, [r4, #164]
    add r5, r4, r0, lsl #4
    str r6, [r5, #112]!
    ldr r0, [r4, #16]
    bl import_veneer_0001e8
    add r2, r5, #12
    add r1, r5, #8
    bl import_veneer_0002b8
    ldr r0, [r4, #164]
    cmp r0, #2
    ldreq r0, [r4, #160]
    cmpeq r0, #9
    beq .Lloc_00212c
    add sp, sp, #92
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_000f80

@ File offset 0x212c.
.Lloc_00212c:
    ldr r1, .Lloc_002234
    ldr r5, [r4, #144]
    mov r2, #88
    mov r0, sp
    bl import_veneer_000248
    ldr r1, [sp, #76]
    tst r1, #1
    ldreq r2, [sp, #72]
    mov r0, r1
    add r0, r4, r0, asr #1
    beq .Lloc_002164
    ldr r1, [r0]
    ldr r2, [sp, #72]
    ldr r2, [r1, r2]

@ File offset 0x2164.
.Lloc_002164:
    mov r1, r5
    blx r2
    ldr r0, [r4, #76]
    add r1, r6, #13
    ldr r8, [r4, #20]
    add r5, r6, #1
    ldrb r7, [r0, r1]
    ldr r0, .Lloc_002238
    mov r3, #1
    mov r2, #0
    ldr r9, [r0, r6, lsl #2]
    ldr r0, [r4, #8]
    mov r1, r9
    bl sub_0044e8
    vmov s0, r7
    ldr r0, [r4, #8]
    mov r1, r9
    vcvt.f32.u32 s0, s0
    bl sub_0044b4
    cmp r6, #6
    movcs r0, #0
    bcs .Lloc_0021d4
    ldr r1, [r4, #184]
    ldr r0, [r4, #8]
    ldr r2, [r1, r5, lsl #2]
    ldr r1, .Lloc_00223c
    ldr r1, [r1, r6, lsl #2]
    bl sub_004a70

@ File offset 0x21d4.
.Lloc_0021d4:
    ldr r3, [r4, #8]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_004b4c
    add r0, r8, r5, lsl #5
    mov r2, #0
    ldr r1, [r0, #4]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #188]
    mov r2, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #192]
    mov r2, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, lr}
    b sub_004b4c

@ File offset 0x222c.
.Lloc_00222c:
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2234.
.Lloc_002234:
    .fill 0x4, 1, 0x00

@ File offset 0x2238.
.Lloc_002238:
    .fill 0x4, 1, 0x00

@ File offset 0x223c.
.Lloc_00223c:
    .fill 0x4, 1, 0x00

@ File offset 0x2240.
.type sub_002240, %function
sub_002240:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_002240_uint32, 0x10
#else
    ldr r0, [r0, #76]
    cmp r0, #0
    strbne r1, [r0, #11]
    bx lr
#endif

@ File offset 0x2250.
.type sub_002250, %function
sub_002250:
#ifdef CRO_USE_CPP
    cpp_body box_search_indirect_dispatch_value_at_002250, 0x14
#else
    ldr r0, [r0, #92]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, #4
    bx r2
#endif

@ File offset 0x2264.
.type sub_002264, %function
sub_002264:
    ldr r0, [r0, #108]
    cmp r0, #0
    beq .Lloc_002274
    b .Lloc_005df4

@ File offset 0x2274.
.Lloc_002274:
    bx lr

@ File offset 0x2278.
.type sub_002278, %function
sub_002278:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0022b8
    bl import_veneer_0002c0
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0022b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x22b8.
.Lloc_0022b8:
    ldr r0, [r4, #20]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0022d0
    bl import_veneer_000218
    str r5, [r4, #20]

@ File offset 0x22d0.
.Lloc_0022d0:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0022e4
    bl import_veneer_000218
    str r5, [r4, #176]

@ File offset 0x22e4.
.Lloc_0022e4:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_002300
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #108]

@ File offset 0x2300.
.Lloc_002300:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_002320
    bl sub_00651c
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r5, [r4, #104]

@ File offset 0x2320.
.Lloc_002320:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_002334
    bl import_veneer_000218
    str r5, [r4, #192]

@ File offset 0x2334.
.Lloc_002334:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_002348
    bl import_veneer_000218
    str r5, [r4, #188]

@ File offset 0x2348.
.Lloc_002348:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_00235c
    bl import_veneer_000218
    str r5, [r4, #184]

@ File offset 0x235c.
.Lloc_00235c:
    pop {r4, r5, r6, pc}

@ File offset 0x2360.
.type sub_002360, %function
sub_002360:
    push {r4, r5, r6, lr}
    mov r5, r1
    add r1, r1, #4
    ldm r1, {r1, r2}
    bl sub_0043fc
    ldr r1, .Lloc_002418
    mov r4, r0
    add r0, r1, #52
    str r0, [r4, #4]
    str r1, [r4]
    ldr r0, [r5]
    str r0, [r4, #76]
    ldr r0, [r5, #12]
    str r0, [r4, #80]
    ldr r0, [r5, #16]
    str r0, [r4, #84]
    ldr r0, [r5, #20]
    str r0, [r4, #88]
    ldr r0, [r5, #24]
    str r0, [r4, #92]
    bl import_veneer_0002d0
    str r0, [r4, #96]
    ldr r0, [r0, #36]
    add r1, r4, #100
    mov r5, #0
    stm r1, {r0, r5}
    mov r3, #3
    ldr r1, .Lloc_00241c
    mov r2, #16
    add r0, r4, #112
    str r5, [r4, #108]
    bl import_veneer_0002d8
    sub r4, r0, #112
    add r1, r4, #160
    mov r0, #11
    stm r1, {r0, r5}
    bl import_veneer_0002e0
    strb r0, [r4, #168]
    str r5, [r4, #172]
    str r5, [r4, #176]
    str r5, [r4, #180]
    str r5, [r4, #184]
    str r5, [r4, #188]
    mov r0, r4
    str r5, [r4, #192]
    pop {r4, r5, r6, pc}

@ File offset 0x2418.
.Lloc_002418:
    .fill 0x4, 1, 0x00

@ File offset 0x241c.
.Lloc_00241c:
    .fill 0x4, 1, 0x00

@ File offset 0x2420.
.type sub_002420, %function
sub_002420:
    ldr r1, .Lloc_002444
    push {r4, lr}
    add r2, r1, #48
    stm r0, {r1, r2}
    add r0, r0, #40
    bl import_veneer_000210
    pop {r4, lr}
    sub r0, r0, #40
    b import_veneer_0002c8

@ File offset 0x2444.
.Lloc_002444:
    .fill 0x4, 1, 0x00

@ File offset 0x2448.
.type sub_002448, %function
sub_002448:
    ldr r1, .Lloc_002468
    push {r4, lr}
    add r2, r1, #48
    stm r0, {r1, r2}
    add r0, r0, #40
    bl import_veneer_000210
    sub r0, r0, #40
    pop {r4, pc}

@ File offset 0x2468.
.Lloc_002468:
    .fill 0x4, 1, 0x00

@ File offset 0x246c.
.type sub_00246c, %function
sub_00246c:
#ifdef CRO_USE_CPP
    cpp_body box_search_set_indirect_byte_17_via_80, 12
#else
    ldr r0, [r0, #128]
    strb r1, [r0, #23]
    bx lr
#endif

@ File offset 0x2478.
.type sub_002478, %function
sub_002478:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    cmp r0, #0
    blne import_veneer_0002e8
    ldr r0, [r4, #4]
    cmp r0, #1
    movne r0, #0
    bne .Lloc_0024ac
    bl import_veneer_0002f0
    mov r1, #4
    bl import_veneer_0002f8
    mov r0, #2

@ File offset 0x24ac.
.Lloc_0024ac:
    pop {r4, pc}

@ File offset 0x24b0.
.type sub_0024b0, %function
sub_0024b0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000300
    mov r6, r0
    ldr r2, .Lloc_002668
    ldrd r0, [r4, #80]
    mov r7, #0
    mov r8, #4
    cmp r1, #9
    ldr r5, [r2, r0, lsl #2]
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00265c

@ File offset 0x24e8.
.Lloc_0024e8:
    .fill 0x4, 1, 0x00

@ File offset 0x24ec.
.Lloc_0024ec:
    .fill 0x4, 1, 0x00

@ File offset 0x24f0.
.Lloc_0024f0:
    .fill 0x4, 1, 0x00

@ File offset 0x24f4.
.Lloc_0024f4:
    .fill 0x4, 1, 0x00

@ File offset 0x24f8.
.Lloc_0024f8:
    .fill 0x4, 1, 0x00

@ File offset 0x24fc.
.Lloc_0024fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2500.
.Lloc_002500:
    .fill 0x4, 1, 0x00

@ File offset 0x2504.
.Lloc_002504:
    .fill 0x4, 1, 0x00

@ File offset 0x2508.
.Lloc_002508:
    .fill 0x4, 1, 0x00

@ File offset 0x250c.
.type sub_00250c, %function
sub_00250c:
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #8]
    mov r0, r6
    bl import_veneer_000308
    mov r0, #1
    str r0, [r4, #84]

@ File offset 0x252c.
.type sub_00252c, %function
sub_00252c:
    mov r0, r6
    bl import_veneer_000310
    cmp r0, #0
    movne r0, #2
    strne r0, [r4, #84]
    beq .Lloc_00265c

@ File offset 0x2544.
.type sub_002544, %function
sub_002544:
    ldr r0, [r4, #36]
    mov r1, #255
    ldr r3, [r0, #8]
    add r0, sp, #8
    stm r0, {r1, r7}
    mov r1, r5
    str r7, [sp, #16]
    stm sp, {r7, r8}
    ldr r0, [r4, #80]
    add r0, r4, r0, lsl #2
    add r2, r0, #68
    mov r0, r6
    bl import_veneer_000318
    mov r0, #3
    str r0, [r4, #84]

@ File offset 0x2580.
.type sub_002580, %function
sub_002580:
    ldr r0, [r4, #80]
    add r0, r4, r0, lsl #2
    add r0, r0, #68
    bl import_veneer_000320
    cmp r0, #0
    strne r8, [r4, #84]
    beq .Lloc_00265c

@ File offset 0x259c.
.type sub_00259c, %function
sub_00259c:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, r6
    bl import_veneer_000328
    mov r0, #5
    str r0, [r4, #84]

@ File offset 0x25b4.
.type sub_0025b4, %function
sub_0025b4:
    mov r0, r6
    bl import_veneer_000330
    cmp r0, #0
    movne r0, #6
    strne r0, [r4, #84]
    beq .Lloc_00265c

@ File offset 0x25cc.
.type sub_0025cc, %function
sub_0025cc:
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #48
    mov r1, r5
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002600
    ldr r1, [r4, #80]
    mov r2, r5
    add r1, r4, r1, lsl #2
    ldr r1, [r1, #68]
    bl import_veneer_000338

@ File offset 0x2600.
.Lloc_002600:
    ldr r1, [r4, #80]
    cmp r0, #0
    add r1, r4, r1, lsl #2
    str r0, [r1, #88]
    bne .Lloc_002628
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2628.
.Lloc_002628:
    mov r0, #7
    str r0, [r4, #84]

@ File offset 0x2630.
.type sub_002630, %function
sub_002630:
    ldr r0, [r4, #80]
    add r0, r0, #1
    cmp r0, #3
    str r0, [r4, #80]
    movcs r0, #8
    strcc r7, [r4, #84]
    strcs r0, [r4, #84]
    bcc .Lloc_00265c

@ File offset 0x2650.
.type sub_002650, %function
sub_002650:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x265c.
.Lloc_00265c:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2668.
.Lloc_002668:
    .fill 0x4, 1, 0x00

@ File offset 0x266c.
.type sub_00266c, %function
sub_00266c:
#ifdef CRO_USE_CPP
    cpp_body box_search_set_word_4, 12
#else
    mov r1, #1
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0x2678.
.type sub_002678, %function
sub_002678:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldr r2, .Lloc_0027c8
    ldrd r0, [r4, #60]
    mov r8, #1
    mov r7, #0
    cmp r1, #8
    ldr r5, [r2, r0, lsl #2]
    mov r6, #135
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0027bc

@ File offset 0x26a8.
.Lloc_0026a8:
    .fill 0x4, 1, 0x00

@ File offset 0x26ac.
.Lloc_0026ac:
    .fill 0x4, 1, 0x00

@ File offset 0x26b0.
.Lloc_0026b0:
    .fill 0x4, 1, 0x00

@ File offset 0x26b4.
.Lloc_0026b4:
    .fill 0x4, 1, 0x00

@ File offset 0x26b8.
.Lloc_0026b8:
    .fill 0x4, 1, 0x00

@ File offset 0x26bc.
.Lloc_0026bc:
    .fill 0x4, 1, 0x00

@ File offset 0x26c0.
.Lloc_0026c0:
    .fill 0x4, 1, 0x00

@ File offset 0x26c4.
.Lloc_0026c4:
    .fill 0x4, 1, 0x00

@ File offset 0x26c8.
.type sub_0026c8, %function
sub_0026c8:
    ldr r0, [r4, #36]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #8]
    mov r0, #135
    bl import_veneer_000308
    str r8, [r4, #64]

@ File offset 0x26e4.
.type sub_0026e4, %function
sub_0026e4:
    mov r0, #135
    bl import_veneer_000310
    cmp r0, #0
    movne r0, #2
    strne r0, [r4, #64]
    beq .Lloc_0027bc

@ File offset 0x26fc.
.type sub_0026fc, %function
sub_0026fc:
    ldr r0, [r4, #36]
    mov r2, #128
    mov r1, #255
    ldr r3, [r0, #8]
    add r0, sp, #8
    str r2, [sp, #4]
    stm r0, {r1, r7}
    mov r1, r5
    str r7, [sp, #16]
    str r8, [sp]
    ldr r0, [r4, #60]
    add r0, r4, r0, lsl #2
    add r2, r0, #44
    mov r0, r6
    bl import_veneer_000318
    mov r0, #3
    str r0, [r4, #64]

@ File offset 0x2740.
.type sub_002740, %function
sub_002740:
    ldr r0, [r4, #60]
    add r0, r4, r0, lsl #2
    add r0, r0, #44
    bl import_veneer_000320
    cmp r0, #0
    movne r0, #4
    strne r0, [r4, #64]
    beq .Lloc_0027bc

@ File offset 0x2760.
.type sub_002760, %function
sub_002760:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, r6
    bl import_veneer_000328
    mov r0, #5
    str r0, [r4, #64]

@ File offset 0x2778.
.type sub_002778, %function
sub_002778:
    mov r0, r6
    bl import_veneer_000330
    cmp r0, #0
    movne r0, #6
    strne r0, [r4, #64]
    beq .Lloc_0027bc

@ File offset 0x2790.
.type sub_002790, %function
sub_002790:
    ldr r0, [r4, #60]
    add r0, r0, #1
    cmp r0, #4
    str r0, [r4, #60]
    movcs r0, #7
    strcc r7, [r4, #64]
    strcs r0, [r4, #64]
    bcc .Lloc_0027bc

@ File offset 0x27b0.
.type sub_0027b0, %function
sub_0027b0:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x27bc.
.Lloc_0027bc:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x27c8.
.Lloc_0027c8:
    .fill 0x4, 1, 0x00

@ File offset 0x27cc.
.type sub_0027cc, %function
sub_0027cc:
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_0027dc
    b .Lloc_00667c

@ File offset 0x27dc.
.Lloc_0027dc:
    bx lr

@ File offset 0x27e0.
.type sub_0027e0, %function
sub_0027e0:
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_0027f0
    b .Lloc_004378

@ File offset 0x27f0.
.Lloc_0027f0:
    bx lr

@ File offset 0x27f4.
.type sub_0027f4, %function
sub_0027f4:
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_002804
    b .Lloc_006790

@ File offset 0x2804.
.Lloc_002804:
    bx lr

@ File offset 0x2808.
.type sub_002808, %function
sub_002808:
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_002818
    b .Lloc_0067e8

@ File offset 0x2818.
.Lloc_002818:
    bx lr

@ File offset 0x281c.
.type sub_00281c, %function
sub_00281c:
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_00282c
    b .Lloc_0068c0

@ File offset 0x282c.
.Lloc_00282c:
    bx lr

@ File offset 0x2830.
.type sub_002830, %function
sub_002830:
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_002840
    b .Lloc_0069b8

@ File offset 0x2840.
.Lloc_002840:
    bx lr

@ File offset 0x2844.
.type sub_002844, %function
sub_002844:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_002844_uint32, 0xc
#else
    str r1, [r0, #128]
    strd r2, [r0, #36]
    bx lr
#endif

@ File offset 0x2850.
.type sub_002850, %function
sub_002850:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_002898
    bl sub_00435c
    cmp r0, #0
    beq .Lloc_002a2c
    ldr r0, [r4, #148]
    bl import_veneer_0002c0
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_002898
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #148]

@ File offset 0x2898.
.Lloc_002898:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0028d8
    bl sub_00435c
    cmp r0, #0
    nop {0}
    beq .Lloc_002a2c
    ldr r0, [r4, #144]
    bl import_veneer_0002c0
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0028d8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #144]

@ File offset 0x28d8.
.Lloc_0028d8:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_002918
    bl sub_003b7c
    cmp r0, #0
    nop {0}
    beq .Lloc_002a2c
    ldr r0, [r4, #136]
    bl import_veneer_0002c0
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_002918
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #136]

@ File offset 0x2918.
.Lloc_002918:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_002950
    bl sub_003718
    cmp r0, #0
    nop {0}
    beq .Lloc_002a2c
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_002950
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r4, #140]

@ File offset 0x2950.
.Lloc_002950:
    mov r5, #0

@ File offset 0x2954.
.Lloc_002954:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #112]
    cmp r0, #0
    beq .Lloc_002988
    bl sub_00075c
    cmp r0, #0
    nop {0}
    beq .Lloc_002a2c
    ldr r0, [r6, #112]
    cmp r0, #0
    beq .Lloc_002988
    bl import_veneer_0002c8
    str r7, [r6, #112]

@ File offset 0x2988.
.Lloc_002988:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_002954
    mov r5, #0

@ File offset 0x2998.
.Lloc_002998:
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #44]
    bl import_veneer_000340
    add r5, r5, #1
    cmp r5, #4
    bcc .Lloc_002998
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_0029d0
    bl import_veneer_000348
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r7, [r4, #104]

@ File offset 0x29d0.
.Lloc_0029d0:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_0029f0
    bl import_veneer_000350
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r7, [r4, #100]

@ File offset 0x29f0.
.Lloc_0029f0:
    mov r5, #0

@ File offset 0x29f4.
.Lloc_0029f4:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #88]
    cmp r0, #0
    beq .Lloc_002a14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #88]

@ File offset 0x2a14.
.Lloc_002a14:
    ldr r0, [r6, #68]
    bl import_veneer_000340
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_0029f4
    mov r0, #2

@ File offset 0x2a2c.
.Lloc_002a2c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2a30.
.type sub_002a30, %function
sub_002a30:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_present_member_at_002a30, 0x14
    .set .Lloc_002a40, sub_002a30 + 0x10
#else
    ldr r0, [r0, #132]
    cmp r0, #0
    beq .Lloc_002a40
    b import_veneer_000358

@ File offset 0x2a40.
.Lloc_002a40:
    bx lr
#endif

@ File offset 0x2a44.
.type sub_002a44, %function
sub_002a44:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    mov r4, r0
    bl sub_0024b0
    cmp r0, #0
    beq .Lloc_002bf4
    ldr r0, [r4, #108]
    mov r8, #2
    mov r7, #1
    cmp r0, #0
    beq .Lloc_002a84
    cmp r0, #1
    beq .Lloc_002b1c
    cmp r0, #2
    beq .Lloc_002b30
    b .Lloc_002bf0

@ File offset 0x2a84.
.Lloc_002a84:
    ldr r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r0, #40
    mov r1, r6
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000360
    cmp r0, #0
    str r0, [r4, #100]
    bne .Lloc_002ac4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2ac4.
.Lloc_002ac4:
    mov r5, #31
    mov r1, r6
    mov r0, #28
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002aec
    mov r2, r5
    mov r1, r6
    bl import_veneer_000368

@ File offset 0x2aec.
.Lloc_002aec:
    cmp r0, #0
    str r0, [r4, #104]
    bne .Lloc_002b0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2b0c.
.Lloc_002b0c:
    ldr r0, [r4, #104]
    mov r1, r6
    bl import_veneer_000370
    str r7, [r4, #108]

@ File offset 0x2b1c.
.Lloc_002b1c:
    ldr r0, [r4, #104]
    bl import_veneer_000378
    cmp r0, #0
    strne r8, [r4, #108]
    beq .Lloc_002bf0

@ File offset 0x2b30.
.Lloc_002b30:
    ldr r0, [r4, #124]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002b5c
    cmp r0, #1
    beq .Lloc_002bb0
    cmp r0, #2
    beq .Lloc_002bcc
    cmp r0, #3
    bne .Lloc_002bf0
    b .Lloc_002bfc

@ File offset 0x2b5c.
.Lloc_002b5c:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002b84
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_000800

@ File offset 0x2b84.
.Lloc_002b84:
    ldr r2, [r4, #120]
    cmp r0, #0
    add r1, r4, r2, lsl #2
    str r0, [r1, #112]
    bne .Lloc_002bac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2bac.
.Lloc_002bac:
    str r7, [r4, #124]

@ File offset 0x2bb0.
.Lloc_002bb0:
    ldr r1, [r4, #120]
    add r0, r4, r1, lsl #2
    ldr r0, [r0, #112]
    bl sub_0006a8
    cmp r0, #0
    strne r8, [r4, #124]
    beq .Lloc_002bf0

@ File offset 0x2bcc.
.Lloc_002bcc:
    ldr r0, [r4, #120]
    mov r1, r4
    add r0, r0, #1
    cmp r0, #2
    str r0, [r4, #120]
    strcc r5, [r1, #124]
    movcs r1, #3
    strcs r1, [r4, #124]
    bcs .Lloc_002bfc

@ File offset 0x2bf0.
.Lloc_002bf0:
    mov r0, #0

@ File offset 0x2bf4.
.Lloc_002bf4:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2bfc.
.Lloc_002bfc:
    mov r0, r4
    bl sub_002678
    cmp r0, #0
    nop {0}
    beq .Lloc_002bf4
    ldr r0, [r4, #36]
    ldr r2, [r4, #128]
    ldr r1, [r0, #8]
    str r2, [sp]
    ldr r0, [r4, #52]
    str r0, [sp, #4]
    ldr r0, [r4, #88]
    str r0, [sp, #8]
    ldr r0, [r4, #92]
    str r0, [sp, #12]
    ldr r0, [r4, #100]
    str r0, [sp, #16]
    mov r0, #152
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002c60
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_003d88

@ File offset 0x2c60.
.Lloc_002c60:
    cmp r0, #0
    str r0, [r4, #136]
    bne .Lloc_002c80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2c80.
.Lloc_002c80:
    ldr r0, [r4, #136]
    ldr r1, [r4, #104]
    str r1, [r0, #88]
    ldr r0, [r4, #136]
    mov r1, sp
    bl sub_003c10
    ldr r0, [r4, #36]
    ldr r2, [r4, #128]
    ldr r1, [r0, #8]
    str r2, [sp]
    ldr r0, [r4, #44]
    str r0, [sp, #4]
    ldr r0, [r4, #88]
    str r0, [sp, #8]
    ldr r0, [r4, #96]
    str r0, [sp, #12]
    ldr r0, [r4, #100]
    str r0, [sp, #16]
    ldr r0, [r4, #112]
    str r0, [sp, #20]
    ldr r0, [r4, #116]
    str r0, [sp, #24]
    mov r0, #180
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002cf8
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_003af4

@ File offset 0x2cf8.
.Lloc_002cf8:
    cmp r0, #0
    str r0, [r4, #140]
    bne .Lloc_002d18
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2d18.
.Lloc_002d18:
    ldr r0, [r4, #140]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #140]
    ldr r1, [r4, #104]
    str r1, [r0, #88]
    ldr r0, [r4, #140]
    mov r1, sp
    bl sub_003858
    ldr r1, [r4, #140]
    str r1, [r4, #132]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    strb r5, [sp, #4]
    ldr r0, [r4, #56]
    str r0, [sp]
    mov r0, #136
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002d78
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_004330

@ File offset 0x2d78.
.Lloc_002d78:
    cmp r0, #0
    str r0, [r4, #144]
    bne .Lloc_002d98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2d98.
.Lloc_002d98:
    ldr r0, [r4, #144]
    mov r1, sp
    bl sub_004218
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    strb r7, [sp, #4]
    ldr r0, [r4, #48]
    str r0, [sp]
    mov r0, #136
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002dd8
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_004330

@ File offset 0x2dd8.
.Lloc_002dd8:
    cmp r0, #0
    str r0, [r4, #148]
    bne .Lloc_002df8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2df8.
.Lloc_002df8:
    ldr r0, [r4, #148]
    mov r1, sp
    bl sub_004218
    ldr r0, [r4, #132]
    cmp r0, #0
    bne .Lloc_002e24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x2e24.
.Lloc_002e24:
    ldrd r0, [r4, #132]
    bl import_veneer_000260
    ldr r0, [r4, #132]
    ldr r1, [r4, #144]
    bl import_veneer_000260
    ldr r0, [r4, #132]!
    ldr r1, [r4, #16]
    bl import_veneer_000260
    add sp, sp, #32
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2e50.
.type sub_002e50, %function
sub_002e50:
    ldr r3, .Lloc_002ea8
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, r3, #68
    str r1, [r0, #36]
    str r2, [r0, #24]
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #100]
    str r1, [r0, #104]
    str r1, [r0, #108]
    str r1, [r0, #120]
    str r1, [r0, #124]
    str r1, [r0, #128]
    str r1, [r0, #136]
    str r1, [r0, #140]
    bx lr

@ File offset 0x2ea8.
.Lloc_002ea8:
    .fill 0x4, 1, 0x00

@ File offset 0x2eac.
.type sub_002eac, %function
sub_002eac:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_at_002eac, 0x4
#else
    b import_veneer_0002c8
#endif

@ File offset 0x2eb0.
.type sub_002eb0, %function
sub_002eb0:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x2eb4.
.type sub_002eb4, %function
sub_002eb4:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000380
    mov r2, #0
    mov r1, #127
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000388
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2eec.
.type sub_002eec, %function
sub_002eec:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_at_002eec, 0x4
#else
    b import_veneer_000390
#endif

@ File offset 0x2ef0.
.type sub_002ef0, %function
sub_002ef0:
#ifdef CRO_USE_CPP
    cpp_body box_search_release_result_at_002ef0, 0x10
#else
    push {r4, lr}
    bl import_veneer_000398
    pop {r4, lr}
    b import_veneer_0002c8
#endif

@ File offset 0x2f00.
.type sub_002f00, %function
sub_002f00:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_at_002f00, 0x4
#else
    b import_veneer_000398
#endif

@ File offset 0x2f04.
.type sub_002f04, %function
sub_002f04:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x2f0c.
.type sub_002f0c, %function
sub_002f0c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_002fec
    ldrb r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002f54
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_002f70

@ File offset 0x2f3c.
.Lloc_002f3c:
    nop {0}
    bl sub_006b74
    cmp r0, #0
    nop {0}
    bne .Lloc_002fec
    b .Lloc_002f64

@ File offset 0x2f54.
.Lloc_002f54:
    ldr r0, [r4, #168]
    cmp r0, #0
    bne .Lloc_002f3c
    b .Lloc_002fa0

@ File offset 0x2f64.
.Lloc_002f64:
    ldrb r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002fa0

@ File offset 0x2f70.
.Lloc_002f70:
    mov r0, r5
    mov r2, #0
    mov r1, #32
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002fec
    ldr r0, [r4, #172]
    mov r1, #0
    cmp r0, #0
    beq .Lloc_002fd4
    b .Lloc_002fcc

@ File offset 0x2fa0.
.Lloc_002fa0:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002ff4
    ldr r0, [r4, #168]
    mov r1, #0
    cmp r0, #0
    beq .Lloc_002fd4

@ File offset 0x2fcc.
.Lloc_002fcc:
    nop {0}
    bl sub_004b8c

@ File offset 0x2fd4.
.Lloc_002fd4:
    ldr r0, [r4, #156]
    mov r5, #0
    bl sub_004210
    mov r1, r5
    nop {0}
    bl import_veneer_0003a8

@ File offset 0x2fec.
.Lloc_002fec:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2ff4.
.Lloc_002ff4:
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003044
    ldr r0, [r4, #168]
    mov r1, #0
    cmp r0, #0
    blne sub_004b8c
    ldr r0, [r4, #156]
    mov r5, #1
    bl sub_004210
    mov r1, r5
    nop {0}
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    b .Lloc_002fec

@ File offset 0x3044.
.Lloc_003044:
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002fec
    ldr r0, [r4, #168]
    mov r1, #0
    cmp r0, #0
    blne sub_004b8c
    ldr r0, [r4, #156]
    mov r5, #2
    bl sub_004210
    mov r1, r5
    nop {0}
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    b .Lloc_002fec

@ File offset 0x3094.
.type sub_003094, %function
sub_003094:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    cmp r0, #0
    beq .Lloc_0030b4
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1

@ File offset 0x30b4.
.Lloc_0030b4:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_0030cc
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1

@ File offset 0x30cc.
.Lloc_0030cc:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0030e4
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x30e4.
.Lloc_0030e4:
    ldr r0, [r4, #156]
    mov r5, #0
    bl sub_004210
    mov r2, #1
    mov r6, r0
    mov r1, r2
    bl import_veneer_0003b0
    mov r2, #1
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003b0
    ldr r0, .Lloc_003130
    mov r3, #1
    mov r2, r3
    ldr r1, [r0]
    ldr r0, [r4, #156]
    bl sub_0044e8
    strb r5, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x3130.
.Lloc_003130:
    .fill 0x4, 1, 0x00

@ File offset 0x3134.
.type sub_003134, %function
sub_003134:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #136]
    sub sp, sp, #48
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_003178
    ldr r1, [r5, #8]
    ldr r2, [r5, #16]
    mov r3, #0
    stm sp, {r1, r2}
    ldr r2, [r4, #136]
    mov r1, r4
    bl sub_0041ac

@ File offset 0x3178.
.Lloc_003178:
    cmp r0, #0
    str r0, [r4, #156]
    bne .Lloc_003198
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x3198.
.Lloc_003198:
    mov r0, r4
    bl sub_00352c
    ldr r0, [r4, #156]
    nop {0}
    bl sub_00451c
    mov r6, r0
    ldr r0, [r4, #160]
    mov r7, #1
    cmp r0, #0
    beq .Lloc_0031d4
    mov r3, #0
    mov r2, r3
    mov r1, r6
    str r7, [sp]
    bl sub_004030

@ File offset 0x31d4.
.Lloc_0031d4:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_0031f4
    mov r3, #0
    mov r2, r3
    mov r1, r6
    str r7, [sp]
    bl sub_004030

@ File offset 0x31f4.
.Lloc_0031f4:
    nop {0}
    bl import_veneer_0002d0
    ldr r0, [r0, #36]
    ldr r1, [r4, #136]
    add r7, r4, #132
    ldr r0, [r0, #4]
    ldr r8, [r1, #8]
    add r6, r0, #12288
    ldr r0, [r4, #152]
    add r6, r6, #2336
    mov r1, r8
    str r0, [sp, #28]
    ldr r0, [r4, #156]
    str r6, [sp, #40]
    str r0, [sp, #32]
    ldr r0, [r4, #160]
    str r7, [sp, #44]
    str r0, [sp, #36]
    mov r0, #112
    bl import_veneer_000190
    cmp r0, #0
    addne r1, sp, #28
    blne sub_005be4
    cmp r0, #0
    str r0, [r4, #168]
    bne .Lloc_003270
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x3270.
.Lloc_003270:
    ldr r0, [r4, #168]
    bl sub_005128
    ldr r0, [r4, #152]
    add r1, sp, #16
    str r0, [sp]
    ldr r0, [r4, #156]
    str r6, [sp, #12]
    str r0, [sp, #4]
    ldr r0, [r4, #164]
    str r0, [sp, #8]
    ldr r0, [r5, #12]
    stm r1, {r0, r7}
    mov r1, r8
    ldr r0, [r4, #144]
    str r0, [sp, #24]
    mov r0, #196
    bl import_veneer_000190
    cmp r0, #0
    movne r1, sp
    blne sub_002360
    cmp r0, #0
    str r0, [r4, #172]
    bne .Lloc_0032e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x32e0.
.Lloc_0032e0:
    ldr r0, [r4, #172]
    bl sub_000cc8
    ldr r0, [r4, #156]
    mov r5, #0
    bl sub_004210
    mov r2, #1
    mov r6, r0
    mov r1, r2
    bl import_veneer_0003b0
    mov r2, #1
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003b0
    ldr r0, .Lloc_003338
    mov r3, #1
    mov r2, r3
    ldr r1, [r0]
    ldr r0, [r4, #156]
    bl sub_0044e8
    strb r5, [r4, #176]
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3338.
.Lloc_003338:
    .fill 0x4, 1, 0x00

@ File offset 0x333c.
.type sub_00333c, %function
sub_00333c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_003360
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1

@ File offset 0x3360.
.Lloc_003360:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_003384
    mov r1, r5
    bl sub_003fc4
    ldr r0, [r4, #172]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1

@ File offset 0x3384.
.Lloc_003384:
    ldr r0, [r4, #156]
    mov r5, #1
    bl sub_004210
    mov r6, r0
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003b0
    mov r2, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003b0
    ldr r0, .Lloc_0033d0
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, #4]
    ldr r0, [r4, #156]
    bl sub_0044e8
    strb r5, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x33d0.
.Lloc_0033d0:
    .fill 0x4, 1, 0x00

@ File offset 0x33d4.
.type sub_0033d4, %function
sub_0033d4:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x33dc.
.type sub_0033dc, %function
sub_0033dc:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #20
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_0034e0
    cmp r1, #0
    vldr s16, .Lliteral_003508
    vldr s17, .Lliteral_00350c
    mov r5, #4
    beq .Lloc_003420
    cmp r1, #1
    beq .Lloc_0034a4
    cmp r1, #2
    beq .Lloc_0034d4
    b .Lloc_0034e0

@ File offset 0x3420.
.Lloc_003420:
    ldrb r1, [r4, #176]
    cmp r1, #0
    beq .Lloc_003438
    cmp r1, #1
    beq .Lloc_00348c
    b .Lloc_0034e0

@ File offset 0x3438.
.Lloc_003438:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_0034cc

@ File offset 0x3460.
.Lloc_003460:
    vstr s16, [sp]
    vstr s16, [sp, #4]
    add r0, sp, #8
    mov r2, sp
    vstmia r0, {s16-s17}
    mov r1, #4
    ldr r0, [r4, #148]
    bl import_veneer_0003c0
    nop {0}
    nop {0}
    b .Lloc_0034cc

@ File offset 0x348c.
.Lloc_00348c:
    ldr r0, [r4, #172]
    cmp r0, #0
    blne sub_001158
    nop {0}
    nop {0}
    b .Lloc_0034e0

@ File offset 0x34a4.
.Lloc_0034a4:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    ldr r0, [r4, #148]
    cmp r0, #0
    bne .Lloc_003460

@ File offset 0x34cc.
.Lloc_0034cc:
    strb r5, [r4, #177]
    b .Lloc_0034e0

@ File offset 0x34d4.
.Lloc_0034d4:
    ldrb r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0034f0

@ File offset 0x34e0.
.Lloc_0034e0:
    add sp, sp, #20
    mov r0, #1
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0x34f0.
.Lloc_0034f0:
    ldr r0, [r4, #168]
    bl sub_005240
    add sp, sp, #20
    mov r0, #2
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0x3508.
.Lliteral_003508:
    .fill 0x4, 1, 0x00

@ File offset 0x350c.
.Lliteral_00350c:
    .word 0x437f0000

@ File offset 0x3510.
.type sub_003510, %function
sub_003510:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_at_003510_uint32, 0x1c
#else
    push {r4, lr}
    ldr r0, [r0, #136]
    ldr r0, [r0, #8]
    mov r1, r0
    bl import_veneer_0003c8
    pop {r4, lr}
    b import_veneer_0003d0
#endif

@ File offset 0x352c.
.type sub_00352c, %function
sub_00352c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #136
    mov r7, r0
    mov r2, #108
    ldr r1, .Lloc_0036a8
    add r0, sp, #4
    bl import_veneer_000248
    ldr r2, .Lloc_0036ac
    add r5, sp, #116
    add r0, r2, #152
    ldr r4, [r2, #164]
    ldr r3, [r2, #148]
    ldm r0, {r0, r1, ip}
    ldr r2, [r2, #168]
    str r4, [sp, #128]
    str r2, [sp, #132]
    str r3, [sp, #112]
    stm r5, {r0, r1, ip}
    mov r2, #1
    ldr r0, [r7, #136]
    ldr r1, [r0, #8]
    mov r0, #108
    bl import_veneer_0001c8
    movs r8, r0
    bne .Lloc_0035a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x35a4.
.Lloc_0035a4:
    mov r4, #0
    add r9, sp, #4
    add sl, sp, #112

@ File offset 0x35b0.
.Lloc_0035b0:
    add r1, r4, r4, lsl #3
    add r5, sl, r4, lsl #3
    add r0, r9, r1, lsl #2
    add r6, r8, r1, lsl #2
    vldmia r0, {s0-s7}
    mov r2, #0
    vstmia r6, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [r6, #32]
    ldr r1, [r5]
    ldr r0, [r7, #156]
    bl sub_004608
    str r0, [r6, #4]
    mov r2, r0
    ldr r1, [r5, #4]
    ldr r0, [r7, #156]
    bl sub_004a70
    add r4, r4, #1
    cmp r4, #3
    str r0, [r6, #8]
    bcc .Lloc_0035b0
    ldr r0, [r7, #156]
    ldr r0, [r0]
    mov r4, r0
    ldr r0, [r7, #156]
    ldr r0, [r0, #12]
    mov r1, #3
    mov r2, r0
    str r1, [sp]
    ldr r1, [r7, #136]
    mov r3, r8
    mov r0, r4
    bl import_veneer_0003d8
    mov r0, r8
    nop {0}
    bl import_veneer_000218
    mov r0, r7
    nop {0}
    bl import_veneer_0003e0
    ldr r7, .Lliteral_0036b0
    mov r5, r0
    mov r4, #0
    sub r6, r7, #1
    b .Lloc_00368c

@ File offset 0x3660.
.Lloc_003660:
    cmp r4, #0
    beq .Lloc_00368c
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_0003e8

@ File offset 0x3678.
.Lloc_003678:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_003660
    add sp, sp, #136
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x368c.
.Lloc_00368c:
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    b .Lloc_003678

@ File offset 0x36a8.
.Lloc_0036a8:
    .fill 0x4, 1, 0x00

@ File offset 0x36ac.
.Lloc_0036ac:
    .fill 0x4, 1, 0x00

@ File offset 0x36b0.
.Lliteral_0036b0:
    .word 0x00050007

@ File offset 0x36b4.
.type sub_0036b4, %function
sub_0036b4:
    cmp r1, #0
    beq .Lloc_0036e4
    cmp r1, #2
    bne .Lloc_003714
    ldrb r1, [r0, #176]
    cmp r1, #0
    bne .Lloc_003714
    ldr r0, [r0, #168]
    cmp r0, #0
    beq .Lloc_003714

@ File offset 0x36dc.
.Lloc_0036dc:
    mov r1, #0
    b sub_004b8c

@ File offset 0x36e4.
.Lloc_0036e4:
    ldrb r1, [r0, #176]
    cmp r1, #0
    beq .Lloc_003708
    cmp r1, #1
    bne .Lloc_003714
    ldr r0, [r0, #172]
    cmp r0, #0
    beq .Lloc_003714
    b .Lloc_0036dc

@ File offset 0x3708.
.Lloc_003708:
    ldr r0, [r0, #168]
    cmp r0, #0
    bne .Lloc_0036dc

@ File offset 0x3714.
.Lloc_003714:
    bx lr

@ File offset 0x3718.
.type sub_003718, %function
sub_003718:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003750
    bl sub_002278
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_003750
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    str r5, [r4, #172]

@ File offset 0x3750.
.Lloc_003750:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_00377c
    bl sub_005b60
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_00377c
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1
    str r5, [r4, #168]

@ File offset 0x377c.
.Lloc_00377c:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_00379c
    bl sub_003fb0
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r5, [r4, #156]

@ File offset 0x379c.
.Lloc_00379c:
    ldrsb r1, [r4, #178]
    mov r0, r4
    bl import_veneer_0003f0
    mov r0, r4
    nop {0}
    bl import_veneer_0003f8
    mov r0, r4
    nop {0}
    bl import_veneer_000400
    nop {0}
    nop {0}
    bl import_veneer_000408
    nop {0}
    nop {0}
    bl import_veneer_000410
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x37e0.
.type sub_0037e0, %function
sub_0037e0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000380
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_000388
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_00382c
    mov r3, #0
    mov r2, #128
    mov r1, r5
    bl sub_003f6c

@ File offset 0x382c.
.Lloc_00382c:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_003850
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, #128
    b sub_003f6c

@ File offset 0x3850.
.Lloc_003850:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3858.
.type sub_003858, %function
sub_003858:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1]
    sub sp, sp, #72
    mov r5, r1
    str r0, [r4, #152]
    ldr r0, [r1, #20]
    str r0, [r4, #160]
    ldr r0, [r1, #24]
    mov r1, #65536
    str r0, [r4, #164]
    mov r0, r4
    bl import_veneer_000418
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000420
    ldr r0, .Lloc_0039c8
    add lr, sp, #56
    mov r1, #0
    add r3, r0, #8
    add r0, r0, #20
    ldm r3, {r3, r6, ip}
    mov r2, #8
    stm lr, {r3, r6, ip}
    mov r6, #1
    ldr r3, [r5, #4]
    str r3, [sp, #56]
    mov r3, r6
    vldmia r0, {s0-s4}
    add r0, sp, #36
    vstmia r0, {s0-s4}
    ldr r0, [r5, #4]
    str r0, [sp, #48]
    ldr r0, [r5, #16]
    strd r0, [sp, #20]
    add r0, sp, #28
    stm r0, {r1, r2}
    add r2, sp, #56
    ldr r0, [r5, #8]
    add r1, sp, #36
    str r0, [sp, #16]
    add r0, sp, #8
    stm sp, {r2, r6}
    stm r0, {r1, r6}
    mov r2, #0
    ldr r1, [r4, #136]
    mov r0, r4
    bl import_veneer_000428
    ldrb r0, [r4, #49]
    mov r1, #1
    strb r0, [r4, #178]
    mov r0, r4
    bl import_veneer_0003f0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    mov r1, r5
    mov r0, r4
    bl sub_003134
    ldr r0, [r4, #156]
    mov r2, #0
    mov r1, #89
    bl sub_004608
    ldr r3, [r4, #156]
    mov r2, r0
    mov r1, #125
    mov r0, r3
    bl sub_0045d0
    mov r1, r0
    mov r2, #136
    mov r0, r4
    bl import_veneer_000268
    ldr r0, [r4, #156]
    mov r2, #0
    mov r1, #91
    bl sub_004608
    ldr r3, [r4, #156]
    mov r2, r0
    mov r1, #125
    mov r0, r3
    bl sub_0045d0
    mov r1, r0
    mov r2, #137
    mov r0, r4
    bl import_veneer_000268
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000430
    strb r6, [r4, #177]
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x39c8.
.Lloc_0039c8:
    .fill 0x4, 1, 0x00

@ File offset 0x39cc.
.type sub_0039cc, %function
sub_0039cc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000390
    ldr r0, [r4, #160]
    cmp r0, #0
    blne sub_003f58
    ldr r0, [r4, #164]
    cmp r0, #0
    blne sub_003f58
    ldr r0, [r4, #172]
    cmp r0, #0
    blne sub_002264
    ldrb r0, [r4, #177]
    cmp r0, #1
    beq .Lloc_003a40
    cmp r0, #2
    beq .Lloc_003a64
    cmp r0, #4
    beq .Lloc_003ab4
    cmp r0, #5
    bne .Lloc_003ab0
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_003a38
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x3a38.
.Lloc_003a38:
    mov r0, #6
    b .Lloc_003aac

@ File offset 0x3a40.
.Lloc_003a40:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_003a5c
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000438

@ File offset 0x3a5c.
.Lloc_003a5c:
    mov r0, #2
    b .Lloc_003aac

@ File offset 0x3a64.
.Lloc_003a64:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_003a9c
    mov r1, #1
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_003ab0
    ldr r0, [r4, #148]
    mov r1, #0
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_003ab0

@ File offset 0x3a9c.
.Lloc_003a9c:
    mov r1, #1
    mov r0, r4
    bl import_veneer_0003b8
    mov r0, #3

@ File offset 0x3aac.
.Lloc_003aac:
    strb r0, [r4, #177]

@ File offset 0x3ab0.
.Lloc_003ab0:
    pop {r4, pc}

@ File offset 0x3ab4.
.Lloc_003ab4:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_003aec
    mov r1, #1
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_003ab0
    ldr r0, [r4, #148]
    mov r1, #0
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    beq .Lloc_003ab0

@ File offset 0x3aec.
.Lloc_003aec:
    mov r0, #5
    b .Lloc_003aac

@ File offset 0x3af4.
.type sub_003af4, %function
sub_003af4:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r5, r1
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000448
    ldr r2, .Lloc_003b64
    add r8, r0, #128
    mov r7, #0
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm r8, {r1, r3, r5, r6, r7}
    bl import_veneer_0002f0
    add r2, r4, #148
    mov r1, r0
    stm r2, {r1, r7}
    mov r0, r4
    str r7, [r4, #156]
    str r7, [r4, #160]
    str r7, [r4, #164]
    str r7, [r4, #168]
    str r7, [r4, #172]
    strb r7, [r4, #176]
    strb r7, [r4, #177]
    strb r7, [r4, #178]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3b64.
.Lloc_003b64:
    .fill 0x4, 1, 0x00

@ File offset 0x3b68.
.type sub_003b68, %function
sub_003b68:
#ifdef CRO_USE_CPP
    cpp_body box_search_release_result_at_003b68, 0x10
#else
    push {r4, lr}
    bl import_veneer_000398
    pop {r4, lr}
    b import_veneer_0002c8
#endif

@ File offset 0x3b78.
.type sub_003b78, %function
sub_003b78:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_at_003b78, 0x4
#else
    b import_veneer_000398
#endif

@ File offset 0x3b7c.
.type sub_003b7c, %function
sub_003b7c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003b9c
    bl import_veneer_0002c8
    str r5, [r4, #144]

@ File offset 0x3b9c.
.Lloc_003b9c:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_003bbc
    bl sub_003fb0
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    str r5, [r4, #140]

@ File offset 0x3bbc.
.Lloc_003bbc:
    mov r0, r4
    bl import_veneer_0003f8
    mov r0, r4
    nop {0}
    bl import_veneer_000400
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x3bd8.
.type sub_003bd8, %function
sub_003bd8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000380
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000388
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3c10.
.type sub_003c10, %function
sub_003c10:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #68
    ldr r0, [r1]
    mov r4, r1
    mov r1, #65536
    str r0, [r5, #136]
    mov r0, r5
    bl import_veneer_000418
    ldr r1, [r5, #128]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000420
    ldr r1, .Lloc_003d80
    add r7, sp, #56
    mov r0, #0
    mov r2, #8
    ldm r1, {r3, r6, ip}
    add r1, r1, #12
    stm r7, {r3, r6, ip}
    mov r7, #1
    ldr r3, [r4, #4]
    str r3, [sp, #56]
    add r3, sp, #28
    vldmia r1, {s0-s4}
    add r1, sp, #36
    vstmia r1, {s0-s4}
    ldr r1, [r4, #4]
    str r1, [sp, #48]
    ldr r1, [r4, #16]
    str r0, [sp, #24]
    str r1, [sp, #20]
    stm r3, {r0, r2}
    add r2, sp, #56
    ldr r0, [r4, #8]
    add r1, sp, #36
    mov r3, r7
    str r0, [sp, #16]
    add r0, sp, #8
    stm sp, {r2, r7}
    stm r0, {r1, r7}
    mov r2, #0
    ldr r1, [r5, #128]
    mov r0, r5
    bl import_veneer_000428
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003b8
    ldr r0, [r5, #128]
    ldr r6, [r0, #8]
    mov r0, #36
    mov r1, r6
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_003d08
    ldr r1, [r4, #8]
    ldr r2, [r4, #16]
    mov r3, #0
    stm sp, {r1, r2}
    ldr r2, [r5, #128]
    mov r1, r5
    bl sub_0041ac

@ File offset 0x3d08.
.Lloc_003d08:
    cmp r0, #0
    str r0, [r5, #140]
    bne .Lloc_003d28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x3d28.
.Lloc_003d28:
    mov r1, r6
    mov r0, #32
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003d4c
    ldr r2, [r4, #12]
    ldr r1, [r5, #140]
    bl sub_006a60

@ File offset 0x3d4c.
.Lloc_003d4c:
    cmp r0, #0
    str r0, [r5, #144]
    bne .Lloc_003d6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x3d6c.
.Lloc_003d6c:
    ldr r0, [r5, #144]
    bl sub_006584
    strb r7, [r5, #148]
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3d80.
.Lloc_003d80:
    .fill 0x4, 1, 0x00

@ File offset 0x3d84.
.type sub_003d84, %function
sub_003d84:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_at_003d84, 0x4
#else
    b import_veneer_000390
#endif

@ File offset 0x3d88.
.type sub_003d88, %function
sub_003d88:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_at_003d88_uint32, 0x40
    .set .Lloc_003dc4, sub_003d88 + 0x3c
#else
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000448
    ldr r2, .Lloc_003dc4
    mov r1, #0
    str r1, [r0, #136]
    str r2, [r0]
    str r1, [r0, #140]
    str r1, [r0, #144]
    strd r4, [r0, #128]
    strb r1, [r0, #148]
    pop {r4, r5, r6, pc}

@ File offset 0x3dc4.
.Lloc_003dc4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3dc8.
.type sub_003dc8, %function
sub_003dc8:
#ifdef CRO_USE_CPP
    cpp_body box_search_release_result_at_003dc8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000398
    pop {r4, lr}
    b import_veneer_0002c8
#endif

@ File offset 0x3dd8.
.type sub_003dd8, %function
sub_003dd8:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_at_003dd8, 0x4
#else
    b import_veneer_000398
#endif

@ File offset 0x3ddc.
.type sub_003ddc, %function
sub_003ddc:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_000450
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x3df8.
.type sub_003df8, %function
sub_003df8:
#ifdef CRO_USE_CPP
    cpp_body box_search_set_word_34, 8
#else
    str r1, [r0, #52]
    bx lr
#endif

@ File offset 0x3e00.
.type sub_003e00, %function
sub_003e00:
#ifdef CRO_USE_CPP
    cpp_body box_search_conditionally_set_word_38, 20
#else
    ldr r2, [r0, #56]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #56]
    bx lr
#endif

@ File offset 0x3e14.
.type sub_003e14, %function
sub_003e14:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3e1c.
.type sub_003e1c, %function
sub_003e1c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_000458
    cmp r0, #0
    movne r0, #0
    bne .Lloc_003eb8
    ldr r0, [r4, #40]
    bl import_veneer_000460
    cmp r0, #0
    beq .Lloc_003eb8
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_003ebc
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003e74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x3e74.
.Lloc_003e74:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_003e90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x3e90.
.Lloc_003e90:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_003eac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x3eac.
.Lloc_003eac:
    ldr r0, [r4, #48]
    bl import_veneer_000468
    mov r0, #1

@ File offset 0x3eb8.
.Lloc_003eb8:
    pop {r4, r5, r6, pc}

@ File offset 0x3ebc.
.Lloc_003ebc:
    mov r0, #1
    str r0, [r4, #60]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3ecc.
.Lloc_003ecc:
    mov r1, #179
    mov r0, r0

@ File offset 0x3ed4.
.Lloc_003ed4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r4, #12]
    mov r2, r5
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r1, [r4, #8]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #12]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #16]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #20]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4], #28
    mov r2, #0
    ldr r1, [r4]
    pop {r4, r5, r6, lr}
    b sub_004b4c

@ File offset 0x3f58.
.type sub_003f58, %function
sub_003f58:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_present_member_at_003f58, 0x14
    .set .Lloc_003f68, sub_003f58 + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_003f68
    b import_veneer_0001a8

@ File offset 0x3f68.
.Lloc_003f68:
    bx lr
#endif

@ File offset 0x3f6c.
.type sub_003f6c, %function
sub_003f6c:
    push {r4, lr}
    mov r4, r1
    ldrb r1, [r0, #36]
    sub sp, sp, #8
    cmp r1, #0
    bne .Lloc_003fa8
    ldr ip, [r0, #8]
    cmp ip, #0
    beq .Lloc_003fa8
    strd r2, [sp]
    ldr r1, [r0, #4]!
    mov r2, r4
    ldr r3, [r0, #12]
    mov r0, ip
    bl import_veneer_0004d8

@ File offset 0x3fa8.
.Lloc_003fa8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3fb0.
.type sub_003fb0, %function
sub_003fb0:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_value_at_003fb0, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_000210
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x3fc4.
.type sub_003fc4, %function
sub_003fc4:
    str r1, [r0, #160]
    mov r1, #0
    vldr s0, .Lliteral_00402c
    mov r2, r1

@ File offset 0x3fd4.
.Lloc_003fd4:
    add r3, r0, r1, lsl #4
    add r1, r1, #1
    str r2, [r3, #112]
    str r2, [r3, #116]
    str r2, [r3, #120]
    cmp r1, #3
    vstr s0, [r3, #124]
    bcc .Lloc_003fd4
    ldr r1, [r0, #160]
    cmp r1, #0
    cmpne r1, #3
    beq .Lloc_004018
    cmp r1, #5
    movne r1, #2
    beq .Lloc_004018

@ File offset 0x4010.
.Lloc_004010:
    str r1, [r0, #164]
    bx lr

@ File offset 0x4018.
.Lloc_004018:
    ldrb r1, [r0, #168]
    cmp r1, #1
    moveq r1, #0
    movne r1, #1
    b .Lloc_004010

@ File offset 0x402c.
.Lliteral_00402c:
    .fill 0x4, 1, 0x00

@ File offset 0x4030.
.type sub_004030, %function
sub_004030:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r8, r1
    ldr r0, [r0, #8]
    ldr r7, [sp, #40]
    mov r5, r2
    cmp r0, #0
    mov r6, r3
    beq .Lloc_00406c
    ldrb r1, [r4, #36]
    mov r9, #0
    cmp r1, #0
    beq .Lloc_004088
    b .Lloc_0040ac

@ File offset 0x406c.
.Lloc_00406c:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0

@ File offset 0x4088.
.Lloc_004088:
    nop {0}
    bl import_veneer_0004e0
    mov r0, #1
    strb r0, [r4, #36]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0040ac
    bl import_veneer_000218
    str r9, [r4, #12]

@ File offset 0x40ac.
.Lloc_0040ac:
    ldr r0, [r4]
    cmp r6, #0
    ldr r1, [r0, #8]
    str r7, [r4, #16]
    strb r9, [r4, #36]
    beq .Lloc_004158
    lsl r0, r6, #2
    str r6, [r4, #28]
    bl import_veneer_000230
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_0040f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x40f0.
.Lloc_0040f0:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_004158
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_00411c
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x411c.
.Lloc_00411c:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_004158

@ File offset 0x4128.
.Lloc_004128:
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
    bhi .Lloc_004128

@ File offset 0x4158.
.Lloc_004158:
    mov r0, r8
    bl import_veneer_0004e8
    mov r6, r0
    mov r1, r7
    mov r0, r8
    bl import_veneer_0004f0
    mov r5, r0
    mov r0, r8
    bl import_veneer_0004f8
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r6
    mov r2, r5
    mov r0, ip
    bl import_veneer_000500
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000508

@ File offset 0x41ac.
.type sub_0041ac, %function
sub_0041ac:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, sp, #16
    vldmia r0, {s16-s17}
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_000510
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_000380
    mov r1, #0
    bl import_veneer_000518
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

@ File offset 0x4210.
.type sub_004210, %function
sub_004210:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_loaded_at_004210, 0x8
#else
    ldr r0, [r0]
    b import_veneer_0003e0
#endif

@ File offset 0x4218.
.type sub_004218, %function
sub_004218:
    push {r4, r5, r6, lr}
    mov r4, r1
    sub sp, sp, #88
    mov r5, r0
    mov r1, #65536
    bl import_veneer_000418
    ldr r1, [r5, #128]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000420
    ldr r0, .Lloc_00432c
    add r6, sp, #72
    add ip, sp, #24
    add r1, r0, #8
    ldm r1, {r1, r2, r3}
    stm r6, {r1, r2, r3}
    mvn r3, #0
    ldr r1, [r4]
    mov r2, #8
    mov r6, #1
    str r1, [sp, #72]
    add r1, r0, #20
    vldmia r1, {s0-s7}
    add r1, sp, #32
    vstmia r1, {s0-s7}
    ldrd r0, [r0, #52]
    strd r0, [sp, #64]
    ldr r0, [r4]
    str r0, [sp, #44]
    ldr r1, [r4]
    mov r0, #0
    str r0, [sp, #20]
    str r1, [sp, #64]
    str r3, [sp, #16]
    stm ip, {r0, r2}
    add r1, sp, #72
    ldrb r0, [r4, #4]
    add r2, sp, #32
    stm sp, {r1, r6}
    add r1, sp, #8
    add r0, r0, r0, lsl #2
    mov r3, r6
    add r0, r2, r0, lsl #2
    stm r1, {r0, r6}
    mov r2, #0
    ldr r1, [r5, #128]
    mov r0, r5
    bl import_veneer_000520
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003b8
    ldrb r4, [r4, #4]
    cmp r4, #2
    bcc .Lloc_004304
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x4304.
.Lloc_004304:
    mov r0, r5
    bl import_veneer_000380
    ldr r1, .Lloc_00432c
    str r6, [sp]
    mov r3, #1
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_000528
    add sp, sp, #88
    pop {r4, r5, r6, pc}

@ File offset 0x432c.
.Lloc_00432c:
    .fill 0x4, 1, 0x00

@ File offset 0x4330.
.type sub_004330, %function
sub_004330:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_at_004330_uint32, 0x2c
    .set .Lloc_004358, sub_004330 + 0x28
#else
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000448
    ldr r1, .Lloc_004358
    str r1, [r0]
    strd r4, [r0, #128]
    pop {r4, r5, r6, pc}

@ File offset 0x4358.
.Lloc_004358:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x435c.
.type sub_00435c, %function
sub_00435c:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_sequence_value_at_00435c, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003f8
    mov r0, r4
    bl import_veneer_000400
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x4378.
.Lloc_004378:
    cmp r1, #11
    ldrcc pc, [pc, r1, lsl #2]
    b sub_0043e8

@ File offset 0x4384.
.Lloc_004384:
    .fill 0x4, 1, 0x00

@ File offset 0x4388.
.Lloc_004388:
    .fill 0x4, 1, 0x00

@ File offset 0x438c.
.Lloc_00438c:
    .fill 0x4, 1, 0x00

@ File offset 0x4390.
.Lloc_004390:
    .fill 0x4, 1, 0x00

@ File offset 0x4394.
.Lloc_004394:
    .fill 0x4, 1, 0x00

@ File offset 0x4398.
.Lloc_004398:
    .fill 0x4, 1, 0x00

@ File offset 0x439c.
.Lloc_00439c:
    .fill 0x4, 1, 0x00

@ File offset 0x43a0.
.Lloc_0043a0:
    .fill 0x4, 1, 0x00

@ File offset 0x43a4.
.Lloc_0043a4:
    .fill 0x4, 1, 0x00

@ File offset 0x43a8.
.Lloc_0043a8:
    .fill 0x4, 1, 0x00

@ File offset 0x43ac.
.Lloc_0043ac:
    .fill 0x4, 1, 0x00

@ File offset 0x43b0.
.type sub_0043b0, %function
sub_0043b0:
    ldr r0, [r0, #144]
    b .Lloc_006a40

@ File offset 0x43b8.
.type sub_0043b8, %function
sub_0043b8:
    ldr r0, [r0, #144]
    b .Lloc_006a50

@ File offset 0x43c0.
.type sub_0043c0, %function
sub_0043c0:
    ldr r0, [r0, #144]
    b .Lloc_006a58

@ File offset 0x43c8.
.type sub_0043c8, %function
sub_0043c8:
    ldr r0, [r0, #144]
    b .Lloc_006780

@ File offset 0x43d0.
.type sub_0043d0, %function
sub_0043d0:
    ldr r0, [r0, #144]
    b .Lloc_003ecc

@ File offset 0x43d8.
.type sub_0043d8, %function
sub_0043d8:
    ldr r0, [r0, #144]
    b .Lloc_006788

@ File offset 0x43e0.
.type sub_0043e0, %function
sub_0043e0:
    ldr r0, [r0, #144]
    b .Lloc_006a48

@ File offset 0x43e8.
.type sub_0043e8, %function
sub_0043e8:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_arguments_at_0043e8, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0
#endif

@ File offset 0x43fc.
.type sub_0043fc, %function
sub_0043fc:
    ldr ip, .Lloc_004434
    push {r4, lr}
    mov r3, #0
    add r4, ip, #48
    str r3, [r0, #16]
    str r4, [r0, #4]
    str ip, [r0]
    add lr, r0, #8
    str r3, [r0, #20]
    add r0, r0, #40
    stm lr, {r1, r2}
    bl import_veneer_000530
    sub r0, r0, #40
    pop {r4, pc}

@ File offset 0x4434.
.Lloc_004434:
    .fill 0x4, 1, 0x00

@ File offset 0x4438.
.type sub_004438, %function
sub_004438:
#ifdef CRO_USE_CPP
    cpp_body box_search_get_indexed_word_24_at_004438, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0x4444.
.type sub_004444, %function
sub_004444:
#ifdef CRO_USE_CPP
    cpp_body box_search_get_indexed_word_24_at_004444, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0x4450.
.type sub_004450, %function
sub_004450:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_004450_uint32, 0x10
#else
    ldr r0, [r0, #28]
    add r0, r0, r1, lsl #1
    ldrh r0, [r0]
    bx lr
#endif

@ File offset 0x4460.
.type sub_004460, %function
sub_004460:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00448c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x448c.
.Lloc_00448c:
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000538

@ File offset 0x449c.
.type sub_00449c, %function
sub_00449c:
#ifdef CRO_USE_CPP
    cpp_body box_search_get_indexed_word_24_at_00449c, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0x44a8.
.type sub_0044a8, %function
sub_0044a8:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_0044a8_uint32, 0xc
#else
    ldr r0, [r0, #16]
    ldrb r0, [r0, r1]
    bx lr
#endif

@ File offset 0x44b4.
.type sub_0044b4, %function
sub_0044b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    bl import_veneer_000380
    ldr r1, [r4, #8]
    vmov.f32 s0, s16
    vpop {d8}
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000540

@ File offset 0x44e8.
.type sub_0044e8, %function
sub_0044e8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_000380
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_000528
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x451c.
.type sub_00451c, %function
sub_00451c:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_loaded_at_00451c, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000380
#endif

@ File offset 0x4524.
.type sub_004524, %function
sub_004524:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r0, #180]
    mov ip, r1
    mov r1, #-16777216
    ldrb r2, [r2, r3]
    cmp r2, #0
    add r2, ip, r5, lsl #5
    ldreq r1, .Lliteral_00458c
    ldr r2, [r2, #4]
    str r1, [r2, #172]
    str r1, [r2, #176]
    ldr r1, [r0, #180]
    ldr r0, [r0, #16]
    ldrb r1, [r1, r3]
    cmp r1, #0
    ldrne r4, .Lliteral_004590
    ldreq r4, .Lliteral_004594
    bl import_veneer_0001e8
    cmp r0, #0
    beq .Lloc_004588
    mov r2, r4
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000208

@ File offset 0x4588.
.Lloc_004588:
    pop {r4, r5, r6, pc}

@ File offset 0x458c.
.Lliteral_00458c:
    .word 0xff808080

@ File offset 0x4590.
.Lliteral_004590:
    .word 0x00050006

@ File offset 0x4594.
.Lliteral_004594:
    .word 0x00050019

@ File offset 0x4598.
.type sub_004598, %function
sub_004598:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0045c0
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000548

@ File offset 0x45c0.
.Lloc_0045c0:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000550

@ File offset 0x45d0.
.type sub_0045d0, %function
sub_0045d0:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0045f8
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000558

@ File offset 0x45f8.
.Lloc_0045f8:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000560

@ File offset 0x4608.
.type sub_004608, %function
sub_004608:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_004630
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000568

@ File offset 0x4630.
.Lloc_004630:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000570

@ File offset 0x4640.
.type sub_004640, %function
sub_004640:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r6, #0
    mov r8, r1
    mov r4, r0
    str r6, [r0, #32]
    ldrb r1, [r0, #292]
    ldr sl, .Lloc_00482c
    mov r9, r2
    cmp r1, #1
    mov r0, r8
    beq .Lloc_004690
    mov r1, r2
    ldr r0, [r4, #24]
    add r3, sp, #4
    mov r2, sp
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_004778
    b .Lloc_0046d4

@ File offset 0x4690.
.Lloc_004690:
    cmp r0, #11
    bcc .Lloc_0046b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0

@ File offset 0x46b0.
.Lloc_0046b0:
    add r3, sp, #4
    ldr r1, [sl, r0, lsl #2]
    ldr r0, [r4, #24]
    mov r2, sp
    ldr r1, [r1, r9, lsl #2]
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_004778

@ File offset 0x46d4.
.Lloc_0046d4:
    ldr r0, [sp, #4]
    ldr r1, [sp]
    sub r0, r0, r1
    add r7, r0, #1

@ File offset 0x46e4.
.Lloc_0046e4:
    ldr r1, [r4]
    lsl r0, r7, #1
    mov r2, #1
    bl import_veneer_0001c8
    cmp r7, #0
    mov r5, #0
    str r0, [r4, #28]
    bls .Lloc_004824

@ File offset 0x4704.
.Lloc_004704:
    ldrb r1, [r4, #292]
    mov r0, r8
    mov r6, r9
    cmp r1, #1
    beq .Lloc_004780
    ldr sl, [r4, #24]
    mov r1, r9
    mov r6, r5
    add r3, sp, #4
    mov r2, sp
    mov r0, sl
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0047e0
    ldr r0, [sp]
    add r1, r0, r6
    mov r0, sl

@ File offset 0x474c.
.Lloc_00474c:
    bl import_veneer_000580
    cmn r0, #1
    uxthne r6, r0
    beq .Lloc_0047e0

@ File offset 0x475c.
.Lloc_00475c:
    ldr r0, [r4, #24]
    mov r1, r6
    bl import_veneer_000588
    cmp r0, #0
    nop {0}
    bne .Lloc_004818
    b .Lloc_004800

@ File offset 0x4778.
.Lloc_004778:
    mov r7, r6
    b .Lloc_0046e4

@ File offset 0x4780.
.Lloc_004780:
    cmp r0, #11
    bcc .Lloc_0047a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0

@ File offset 0x47a0.
.Lloc_0047a0:
    ldr r1, .Lloc_00482c
    ldr fp, [r4, #24]
    mov sl, r5
    add r3, sp, #4
    ldr r0, [r1, r0, lsl #2]
    mov r2, sp
    ldr r1, [r0, r6, lsl #2]
    mov r0, fp
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0047e0
    ldr r0, [sp]
    add r1, r0, sl
    mov r0, fp
    b .Lloc_00474c

@ File offset 0x47e0.
.Lloc_0047e0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r6, #0
    nop {0}
    b .Lloc_00475c

@ File offset 0x4800.
.Lloc_004800:
    ldrd r0, [r4, #28]
    add r0, r0, r1, lsl #1
    strh r6, [r0]
    ldr r0, [r4, #32]
    add r0, r0, #1
    str r0, [r4, #32]

@ File offset 0x4818.
.Lloc_004818:
    add r5, r5, #1
    cmp r5, r7
    bcc .Lloc_004704

@ File offset 0x4824.
.Lloc_004824:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x482c.
.Lloc_00482c:
    .fill 0x4, 1, 0x00

@ File offset 0x4830.
.type sub_004830, %function
sub_004830:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r6, #0
    mov r8, r1
    mov r4, r0
    str r6, [r0, #20]
    ldrb r1, [r0, #292]
    ldr sl, .Lloc_004a1c
    mov r9, r2
    cmp r1, #1
    mov r0, r8
    beq .Lloc_004880
    mov r1, r2
    ldr r0, [r4, #12]
    add r3, sp, #4
    mov r2, sp
    bl import_veneer_000578
    cmp r0, #0
    beq .Lloc_00496c
    b .Lloc_0048c8

@ File offset 0x4880.
.Lloc_004880:
    cmp r0, #11
    bcc .Lloc_0048a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0

@ File offset 0x48a0.
.Lloc_0048a0:
    ldr ip, [r4, #12]
    ldr r0, [sl, r0, lsl #2]
    add r3, sp, #4
    mov r2, sp
    ldr r1, [r0, r9, lsl #2]
    mov r0, ip
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_00496c

@ File offset 0x48c8.
.Lloc_0048c8:
    ldr r0, [sp, #4]
    ldr r1, [sp]
    sub r0, r0, r1
    add r7, r0, #1

@ File offset 0x48d8.
.Lloc_0048d8:
    ldr r1, [r4]
    mov r2, #1
    mov r0, r7
    bl import_veneer_0001c8
    cmp r7, #0
    mov r5, #0
    str r0, [r4, #16]
    bls .Lloc_004a14

@ File offset 0x48f8.
.Lloc_0048f8:
    ldrb r1, [r4, #292]
    mov r0, r8
    mov r6, r9
    cmp r1, #1
    beq .Lloc_004974
    ldr sl, [r4, #12]
    mov r1, r9
    mov r6, r5
    add r3, sp, #4
    mov r2, sp
    mov r0, sl
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0049d4
    ldr r0, [sp]
    add r1, r0, r6
    mov r0, sl

@ File offset 0x4940.
.Lloc_004940:
    bl import_veneer_000580
    cmn r0, #1
    andne r6, r0, #255
    beq .Lloc_0049d4

@ File offset 0x4950.
.Lloc_004950:
    ldr r0, [r4, #12]
    mov r1, r6
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    bne .Lloc_004a08
    b .Lloc_0049f4

@ File offset 0x496c.
.Lloc_00496c:
    mov r7, r6
    b .Lloc_0048d8

@ File offset 0x4974.
.Lloc_004974:
    cmp r0, #11
    bcc .Lloc_004994
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r0, #0

@ File offset 0x4994.
.Lloc_004994:
    ldr r1, .Lloc_004a1c
    ldr fp, [r4, #12]
    mov sl, r5
    add r3, sp, #4
    ldr r0, [r1, r0, lsl #2]
    mov r2, sp
    ldr r1, [r0, r6, lsl #2]
    mov r0, fp
    bl import_veneer_000578
    cmp r0, #0
    nop {0}
    beq .Lloc_0049d4
    ldr r0, [sp]
    add r1, r0, sl
    mov r0, fp
    b .Lloc_004940

@ File offset 0x49d4.
.Lloc_0049d4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r6, #0
    nop {0}
    b .Lloc_004950

@ File offset 0x49f4.
.Lloc_0049f4:
    ldrd r0, [r4, #16]
    strb r6, [r0, r1]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x4a08.
.Lloc_004a08:
    add r5, r5, #1
    cmp r5, r7
    bcc .Lloc_0048f8

@ File offset 0x4a14.
.Lloc_004a14:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4a1c.
.Lloc_004a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x4a20.
.type sub_004a20, %function
sub_004a20:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_value_at_004a20, 0x28
    .set .Lloc_004a44, sub_004a20 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    cmp r0, #0
    beq .Lloc_004a44
    bl import_veneer_000218
    mov r0, #0
    str r0, [r4, #28]
    str r0, [r4, #32]

@ File offset 0x4a44.
.Lloc_004a44:
    pop {r4, pc}
#endif

@ File offset 0x4a48.
.type sub_004a48, %function
sub_004a48:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_value_at_004a48, 0x28
    .set .Lloc_004a6c, sub_004a48 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_004a6c
    bl import_veneer_000218
    mov r0, #0
    str r0, [r4, #16]
    str r0, [r4, #20]

@ File offset 0x4a6c.
.Lloc_004a6c:
    pop {r4, pc}
#endif

@ File offset 0x4a70.
.type sub_004a70, %function
sub_004a70:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_004a98
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000598

@ File offset 0x4a98.
.Lloc_004a98:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0005a0

@ File offset 0x4aa8.
.type sub_004aa8, %function
sub_004aa8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #104]
    mov r5, r2
    mov r1, r3
    bl sub_004460
    mov r8, r0
    ldr r0, [r4, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r8
    mov r1, #0
    bl import_veneer_0005a8
    ldr r0, [r4, #188]
    mov r2, #140
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    bl import_veneer_000268
    ldr r0, [r4, #108]
    mov r2, r8
    mov r1, r5
    bl sub_005d50
    add r0, r6, r5, lsl #5
    mov r2, #0
    ldr r1, [r0, #4]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #188]
    mov r2, #1
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r0, [r4, #192]
    mov r2, #1
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0x4b4c.
.type sub_004b4c, %function
sub_004b4c:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_and_return_at_004b4c_uint32, 0x40
    .set .Lloc_004b74, sub_004b4c + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_004b74
    ldr r0, [r0]
    bl import_veneer_000380
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0005b0

@ File offset 0x4b74.
.Lloc_004b74:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001a0
#endif

@ File offset 0x4b8c.
.type sub_004b8c, %function
sub_004b8c:
#ifdef CRO_USE_CPP
    cpp_body box_search_forward_present_member_at_004b8c, 0x14
    .set .Lloc_004b9c, sub_004b8c + 0x10
#else
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_004b9c
    b import_veneer_0003b8

@ File offset 0x4b9c.
.Lloc_004b9c:
    bx lr
#endif

@ File offset 0x4ba0.
.type sub_004ba0, %function
sub_004ba0:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    sub sp, sp, #52
    bl sub_004c68
    mov r1, r0
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #20]
    str r0, [sp, #12]
    str r0, [sp, #16]
    str r0, [sp, #24]
    str r0, [sp, #28]
    str r0, [sp, #40]
    str r0, [sp, #32]
    str r0, [sp, #36]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r1, [sp]
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #12]
    ldr r0, [r4, #8]
    bl sub_00451c
    mov r1, #0
    bl import_veneer_000518
    ldr r0, [r0]
    add r5, r4, #24
    add lr, sp, #32
    str r0, [sp, #16]
    vmov s4, r0
    add r0, sp, #20
    vldmia sp, {s0-s3}
    add r4, r4, #56
    vldmia r0, {s5-s7}
    vstmia r5, {s0-s7}
    ldm lr, {r0, r1, r2, r3, ip}
    stm r4, {r0, r1, r2, r3, ip}
    add r0, sp, #16
    bl import_veneer_000210
    add sp, sp, #52
    mov r0, r5
    pop {r4, r5, pc}

@ File offset 0x4c50.
.type sub_004c50, %function
sub_004c50:
    ldr r2, [r1, #16]
    ldr r1, [r1, #20]
    mov r0, #0
    cmp r2, r1
    subhi r0, r2, r1
    bx lr

@ File offset 0x4c68.
.type sub_004c68, %function
sub_004c68:
#ifdef CRO_USE_CPP
    cpp_body box_search_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x4c74.
.type sub_004c74, %function
sub_004c74:
#ifdef CRO_USE_CPP
    cpp_body box_search_call_sequence_at_004c74_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_000470
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000478
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000480
#endif

@ File offset 0x4ca4.
.type sub_004ca4, %function
sub_004ca4:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x4cac.
.type sub_004cac, %function
sub_004cac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_004e08
    mov r0, #5
    bl import_veneer_000488
    mov r6, r0
    mov r0, #5
    bl import_veneer_000488
    mov r8, #0
    mov r4, r0
    mov r3, r8
    mov r2, #4096
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000490
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    blne import_veneer_000498
    mov r1, #4194304
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_0004a0
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_000190
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_0004a8
    str r0, [r5, #44]
    str r5, [r0, #20]
    bl import_veneer_0002d0
    bl import_veneer_0004b0
    mov r7, r0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000190
    cmp r0, #0
    blne import_veneer_0004b8
    str r0, [r5, #40]
    ldr r1, .Lloc_004e70
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_0002d8
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x4da8.
.Lloc_004da8:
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
    bl import_veneer_000248
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_004da8
    mov r0, #1
    strb r0, [sp, #8]
    strb r0, [sp, #36]
    str r7, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_0004c0

@ File offset 0x4e08.
.Lloc_004e08:
    ldr r0, [r5, #40]
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_004e68
    ldr r6, [r5, #44]
    mov r0, #152
    ldr r1, [r6, #4]
    bl import_veneer_000190
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_004e40
    bl sub_002e50
    mov r4, r0

@ File offset 0x4e40.
.Lloc_004e40:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0004d0
    str r6, [r4, #20]
    str r4, [r5, #56]
    ldr r1, [r5, #52]
    ldrd r2, [r5, #36]
    mov r0, r4
    bl sub_002844
    mov r0, #1

@ File offset 0x4e68.
.Lloc_004e68:
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4e70.
.Lloc_004e70:
    .fill 0x4, 1, 0x00

@ File offset 0x4e74.
.type sub_004e74, %function
sub_004e74:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_0005b8
    sub r0, r0, #4
    mov r1, #0
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    ldr r2, .Lloc_004eb4
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    add r3, r2, #40
    str r1, [r0, #60]
    strd r2, [r0]
    pop {r4, pc}

@ File offset 0x4eb4.
.Lloc_004eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x4eb8.
.type sub_004eb8, %function
sub_004eb8:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_004ef0
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_004ee4
    bl import_veneer_000340
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4ee4.
.Lloc_004ee4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0002c8

@ File offset 0x4ef0.
.Lloc_004ef0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ef4.
.type sub_004ef4, %function
sub_004ef4:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_004f24
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_004f1c
    bl import_veneer_000340
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x4f1c.
.Lloc_004f1c:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x4f24.
.Lloc_004f24:
    .fill 0x4, 1, 0x00

@ File offset 0x4f28.
.type sub_004f28, %function
sub_004f28:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    sub sp, sp, #128
    cmp r0, #0
    bne .Lloc_004f54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x4f54.
.Lloc_004f54:
    ldr r0, [r4, #8]
    bl sub_004c68
    str r0, [sp, #60]
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #64]
    ldr r1, [r4, #20]
    add r5, sp, #68
    mov r2, #10
    mov r3, #11
    mov ip, #7
    stm r5, {r1, r2, r3, ip}
    mov r6, #0
    mvn r0, #0
    ldr r1, [r4, #88]
    vldr s0, .Lliteral_005110
    vldr s1, .Lliteral_005114
    str r1, [sp, #84]
    ldr r1, [r4, #92]
    vldr s2, .Lliteral_005118
    str r1, [sp, #88]
    add r1, sp, #92
    vstmia r1, {s0-s2}
    add r1, sp, #104
    stm r1, {r0, r6}
    add r0, sp, #112
    stm r0, {r4, r6}
    bl import_veneer_0002d0
    nop {0}
    nop {0}
    bl import_veneer_0001d0
    str r0, [sp, #120]
    ldr r0, [r4, #12]
    ldr r0, [r0, #8]
    str r0, [sp, #124]
    add r1, sp, #60
    mov r0, r4
    bl sub_004c50
    mov r5, r0
    mov r0, r4
    bl sub_004ba0
    vldmia r0, {s0-s7}
    add r1, sp, #8
    add r0, r0, #32
    add ip, sp, #40
    mov r2, #142
    mov r3, #143
    vstmia r1, {s0-s7}
    mov r1, #144
    vldmia r0, {s0-s4}
    mov r0, #98
    vstmia ip, {s0-s4}
    add ip, sp, #28
    str r5, [sp, #16]
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #60
    ldr r0, [r4, #16]
    bl import_veneer_0001d8
    ldr r0, [r4, #16]
    add r1, sp, #8
    bl import_veneer_0001e0
    ldr r0, [r4, #16]
    nop {0}
    bl import_veneer_0001e8
    mov r5, r0
    mov r0, #1
    mov r2, r0
    mov r1, r0
    stm sp, {r0, r6}
    mov r3, #0
    mov r0, r5
    bl import_veneer_0001f0
    ldr r2, .Lliteral_00511c
    mvn r3, #0
    mov r0, r5
    sub r1, r2, #1
    bl import_veneer_0001f8
    ldr r0, [r4, #16]
    nop {0}
    bl import_veneer_0001e8
    mov r1, r0
    ldr r0, [r4, #20]
    vldr s2, [sp, #92]
    ldr r2, [sp, #76]
    vldr s5, .Lliteral_005120
    ldr r0, [r0, #8]
    vldr s1, [sp, #100]
    vldr s7, .Lliteral_005124
    vldr s4, [sp, #96]
    vldr s0, [r0, #32]
    ldr r0, [sp, #80]
    vadd.f32 s2, s2, s0
    cmp r2, r0
    movcc r0, r2
    vmov s3, r0
    vmul.f32 s0, s4, s7
    mov r0, r1
    vcvt.f32.u32 s6, s3
    vmla.f32 s2, s1, s5
    vmov.f32 s3, s2
    vmls.f32 s3, s1, s6
    vadd.f32 s1, s4, s0
    bl import_veneer_000200
    mov r1, #1
    mov r0, r4
    bl sub_004b8c
    add r0, sp, #24
    nop {0}
    bl import_veneer_000210
    add sp, sp, #128
    pop {r4, r5, r6, pc}

@ File offset 0x5110.
.Lliteral_005110:
    .word 0x42c80000

@ File offset 0x5114.
.Lliteral_005114:
    .word 0x438d0000

@ File offset 0x5118.
.Lliteral_005118:
    .word 0x41e00000

@ File offset 0x511c.
.Lliteral_00511c:
    .word 0x00050006

@ File offset 0x5120.
.Lliteral_005120:
    .word 0x3f000000

@ File offset 0x5124.
.Lliteral_005124:
    .word 0xbf000000

@ File offset 0x5128.
.type sub_005128, %function
sub_005128:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #11
    str r0, [r4, #84]
    ldr r0, [r4, #8]
    bl sub_004c68
    mov r5, r0
    mov r1, r0
    mov r0, #40
    bl import_veneer_000230
    str r0, [r4, #104]
    mov r1, r5
    mov r0, #40
    bl import_veneer_000230
    str r0, [r4, #108]
    ldr r0, [r4]
    ldr r1, [r0, #24]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #28]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0x5188.
.type sub_005188, %function
sub_005188:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #92
    ldr r0, [r0, #8]
    mov r7, r1
    mov r5, r2
    mov r6, r3
    ldr r0, [r0]
    ldr r2, .Lloc_005238
    add r1, r7, r5, lsl #5
    ldr r1, [r1, #4]
    ldr r2, [r2, r6, lsl #2]
    bl import_veneer_000268
    ldr r0, [r4, #104]
    cmp r6, #9
    movne r7, #1
    moveq r7, #0
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    mov r2, r7
    bl sub_004b4c
    ldr r0, [r4, #108]
    eor r2, r7, #1
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    bl sub_004b4c
    ldr r1, .Lloc_00523c
    mov r2, #88
    mov r0, sp
    bl import_veneer_000248
    mov r0, sp
    add r1, r0, r6, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r2, [r1]
    add r0, r4, r0, asr #1
    beq .Lloc_005228
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r2, [r2, r1]

@ File offset 0x5228.
.Lloc_005228:
    mov r1, r5
    blx r2
    add sp, sp, #92
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5238.
.Lloc_005238:
    .fill 0x4, 1, 0x00

@ File offset 0x523c.
.Lloc_00523c:
    .fill 0x4, 1, 0x00

@ File offset 0x5240.
.type sub_005240, %function
sub_005240:
    push {r4, r5, lr}
    sub sp, sp, #28
    mov r4, r0
    mov r0, #0
    mov r1, #18
    str r0, [sp]
    strb r1, [sp, #8]
    strb r0, [sp, #20]
    strb r1, [sp, #9]
    strb r0, [sp, #21]
    strh r0, [sp, #4]
    strb r0, [sp, #10]
    strb r0, [sp, #22]
    mov r2, sp
    mov r5, #2
    strh r0, [sp, #6]
    strb r0, [sp, #11]
    mov r3, #3
    mov ip, #25
    add r0, r2, #13
    strb r5, [sp, #23]
    mov r5, r0
    strb r3, [sp, #12]
    strb ip, [sp, #19]
    bl sub_006fb8
    ldr r2, [r4, #76]
    ldrh r0, [sp, #4]
    mov r1, r5
    strh r0, [r2, #4]
    ldr r2, [r4, #76]
    ldrh r0, [sp, #6]
    strh r0, [r2, #6]
    ldr r2, [r4, #76]
    ldrb r0, [sp, #8]
    strb r0, [r2, #8]
    ldr r2, [r4, #76]
    ldrb r0, [sp, #9]
    strb r0, [r2, #9]
    ldr r2, [r4, #76]
    ldrb r0, [sp, #10]
    strb r0, [r2, #10]
    ldr r2, [r4, #76]
    ldrb r0, [sp, #11]
    strb r0, [r2, #11]
    ldr r2, [r4, #76]
    ldrb r0, [sp, #12]
    strb r0, [r2, #12]
    ldr r0, [r4, #76]
    add r0, r0, #13
    bl sub_006fc8
    ldr r1, [r4, #76]
    ldrb r0, [sp, #19]
    strb r0, [r1, #19]
    ldr r1, [r4, #76]
    ldrb r0, [sp, #20]
    strb r0, [r1, #20]
    ldr r1, [r4, #76]
    ldrb r0, [sp, #22]
    strb r0, [r1, #22]
    add sp, sp, #28
    mov r0, r4
    pop {r4, r5, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    sub sp, sp, #80
    bl import_veneer_0001e8
    mov r5, r0
    add r2, r4, #92
    add r1, r4, #88
    bl import_veneer_0002b8
    ldr r0, [r4, #8]
    bl sub_004c68
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #12]
    ldr r1, [r4, #20]
    add lr, sp, #16
    mov r2, #10
    mov r3, #11
    mov ip, #7
    stm lr, {r1, r2, r3, ip}
    mov r6, #0
    mvn r0, #0
    ldr r1, [r4, #88]
    vldr s0, .Lliteral_005508
    vldr s1, .Lliteral_00550c
    str r1, [sp, #32]
    ldr r1, [r4, #92]
    vldr s2, .Lliteral_005510
    str r1, [sp, #36]
    add r1, sp, #40
    vstmia r1, {s0-s2}
    add r1, sp, #52
    stm r1, {r0, r6}
    add r0, sp, #60
    stm r0, {r4, r6}
    bl import_veneer_0002d0
    bl import_veneer_0001d0
    str r0, [sp, #68]
    ldr r0, [r4, #12]
    ldr r0, [r0, #8]
    str r0, [sp, #72]
    vldr s0, [r4, #92]
    add lr, sp, #24
    mov r2, #0
    vcvt.u32.f32 s0, s0
    ldm lr, {r1, ip}
    ldr r3, [r4, #88]
    cmp r1, ip
    subcs r2, r1, ip
    mov r1, #0
    vmov r0, s0
    cmp r0, r2
    movhi r0, r2
    vmov s0, r0
    cmp r2, #0
    subne r1, ip, #1
    vcvt.f32.u32 s0, s0
    vstr s0, [sp, #36]
    bne .Lloc_005438
    ldr r0, [sp, #24]
    cmp r0, #0
    subne r1, r0, #1

@ File offset 0x5438.
.Lloc_005438:
    cmp r3, r1
    movhi r3, r1
    str r3, [sp, #32]
    str r3, [r4, #88]
    ldr r0, [sp, #36]
    add r1, sp, #8
    str r0, [r4, #92]
    ldr r0, [r4, #16]
    bl import_veneer_0005c0
    mov r0, #1
    mov r2, r0
    mov r1, r0
    stm sp, {r0, r6}
    mov r3, #0
    mov r0, r5
    bl import_veneer_0001f0
    ldr r2, .Lliteral_005514
    mvn r3, #0
    mov r0, r5
    sub r1, r2, #1
    bl import_veneer_0001f8
    ldr r0, [r4, #16]
    nop {0}
    bl import_veneer_0001e8
    mov r1, r0
    ldr r0, [r4, #20]
    vldr s5, [sp, #40]
    ldr r2, [sp, #24]
    vldr s3, .Lliteral_005518
    ldr r0, [r0, #8]
    vldr s4, [sp, #48]
    vldr s6, .Lliteral_00551c
    vldr s1, [sp, #44]
    vldr s2, [r0, #32]
    ldr r0, [sp, #28]
    vadd.f32 s2, s5, s2
    cmp r2, r0
    movcc r0, r2
    vmov s0, r0
    mov r0, r1
    vcvt.f32.u32 s5, s0
    vmla.f32 s2, s4, s3
    vmul.f32 s0, s1, s6
    vmov.f32 s3, s2
    vadd.f32 s1, s1, s0
    vmls.f32 s3, s4, s5
    bl import_veneer_000200
    mov r1, #1
    mov r0, r4
    bl sub_004b8c
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0x5508.
.Lliteral_005508:
    .word 0x42c80000

@ File offset 0x550c.
.Lliteral_00550c:
    .word 0x438d0000

@ File offset 0x5510.
.Lliteral_005510:
    .word 0x41e00000

@ File offset 0x5514.
.Lliteral_005514:
    .word 0x00050006

@ File offset 0x5518.
.Lliteral_005518:
    .word 0x3f000000

@ File offset 0x551c.
.Lliteral_00551c:
    .word 0xbf000000

@ File offset 0x5520.
.type sub_005520, %function
sub_005520:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl sub_004c68
    mov r8, r0
    mov r1, r0
    mov r0, #320
    bl import_veneer_000230
    cmp r0, #0
    str r0, [r4, #20]
    bne .Lloc_005560
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x5560.
.Lloc_005560:
    ldr r9, .Lloc_00569c
    mov r6, #0
    add sl, r9, #40

@ File offset 0x556c.
.Lloc_00556c:
    ldr r0, [r4, #8]
    ldr r1, [r9, r6, lsl #2]
    mov r2, #0
    bl sub_004608
    mov r7, r0
    ldr r0, [r4, #20]
    mov r2, r7
    mov r1, #31
    add r5, r0, r6, lsl #5
    str r7, [r5]
    ldr r0, [r4, #8]
    bl sub_0045d0
    str r0, [r5, #4]
    ldr r0, [r4, #8]
    mov r2, r7
    mov r1, #33
    bl sub_004598
    str r0, [r5, #8]
    ldr r0, [r4, #8]
    mov r2, r7
    mov r1, #44
    bl sub_004a70
    str r0, [r5, #12]
    ldr r0, [sl, r6, lsl #2]
    add r5, r5, #16
    add r1, r0, #1
    add r2, r0, #2
    add r3, r0, #5
    stm r5, {r0, r1, r2, r3}
    mov r2, r7
    mov r1, #42
    ldr r0, [r4, #8]
    bl sub_0045d0
    ldr r1, [r4, #104]
    mov r2, r7
    str r0, [r1, r6, lsl #2]
    ldr r0, [r4, #8]
    mov r1, #57
    bl sub_004a70
    ldr r1, [r4, #108]
    str r0, [r1, r6, lsl #2]
    add r6, r6, #1
    cmp r6, #10
    bcc .Lloc_00556c
    mov r1, r8
    mov r0, #152
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_00564c
    ldr r0, [r4, #8]
    ldr r0, [r0, #4]
    mov r1, r0
    mov r2, #0
    mov r0, r5
    bl import_veneer_000250

@ File offset 0x564c.
.Lloc_00564c:
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_00566c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x566c.
.Lloc_00566c:
    ldr r0, [r4, #16]
    add r1, r4, #4
    bl import_veneer_000258
    mov r1, #0
    mov r0, r4
    bl sub_004b8c
    ldr r0, [r4, #8]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #16]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000260

@ File offset 0x569c.
.Lloc_00569c:
    .fill 0x4, 1, 0x00

@ File offset 0x56a0.
.type sub_0056a0, %function
sub_0056a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r4, #76]
    ldr r3, .Lloc_0056d4
    ldrb r2, [r1, #10]
    ldr r1, [r4, #104]
    ldr r2, [r3, r2, lsl #2]
    ldr r1, [r1, r5, lsl #2]
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0x56d4.
.Lloc_0056d4:
    .fill 0x4, 1, 0x00

@ File offset 0x56d8.
.type sub_0056d8, %function
sub_0056d8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #76]
    ldrb r6, [r0, #8]
    cmp r6, #18
    beq .Lloc_00572c
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000270
    ldr r0, [r4, #104]
    mov r2, #142
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x572c.
.Lloc_00572c:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5744.
.type sub_005744, %function
sub_005744:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #76]
    ldrb r6, [r0, #9]
    cmp r6, #18
    beq .Lloc_005798
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000270
    ldr r0, [r4, #104]
    mov r2, #142
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5798.
.Lloc_005798:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x57b0.
.type sub_0057b0, %function
sub_0057b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r4, #76]
    ldr r3, .Lloc_0057e4
    ldrb r2, [r1, #12]
    ldr r1, [r4, #104]
    ldr r2, [r3, r2, lsl #2]
    ldr r1, [r1, r5, lsl #2]
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0x57e4.
.Lloc_0057e4:
    .fill 0x4, 1, 0x00

@ File offset 0x57e8.
.type sub_0057e8, %function
sub_0057e8:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x57ec.
.type sub_0057ec, %function
sub_0057ec:
    mov r1, r2
    push {r4, r5}
    ldr r2, [r0]
    mov r4, r3
    ldr r3, [sp, #8]
    ldr ip, [r2, #36]
    mov r2, r4
    pop {r4, r5}
    bx ip

@ File offset 0x5810.
.type sub_005810, %function
sub_005810:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r7, r1
    mov r4, #0
    ldr r9, .Lloc_005870

@ File offset 0x5824.
.Lloc_005824:
    ldr r1, [r5, #76]
    add r2, r4, #13
    mov r3, #1
    ldr r0, [r9, r7, lsl #2]
    ldrb r6, [r1, r2]
    mov r2, #0
    add r8, r0, r4
    ldr r0, [r5, #8]
    mov r1, r8
    bl sub_0044e8
    vmov s0, r6
    ldr r0, [r5, #8]
    mov r1, r8
    vcvt.f32.u32 s0, s0
    bl sub_0044b4
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_005824
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5870.
.Lloc_005870:
    .fill 0x4, 1, 0x00

@ File offset 0x5874.
.type sub_005874, %function
sub_005874:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #76]
    ldrb r6, [r0, #19]
    cmp r6, #25
    beq .Lloc_0058c8
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000288
    ldr r0, [r4, #104]
    mov r2, #152
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x58c8.
.Lloc_0058c8:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x58e0.
.type sub_0058e0, %function
sub_0058e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #76]
    ldrb r6, [r0, #20]
    cmp r6, #0
    beq .Lloc_005934
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_000290
    ldr r0, [r4, #104]
    mov r2, #150
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5934.
.Lloc_005934:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x594c.
.type sub_00594c, %function
sub_00594c:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x5950.
.type sub_005950, %function
sub_005950:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x5954.
.type sub_005954, %function
sub_005954:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #76]
    ldrh r6, [r0, #4]
    cmp r6, #0
    beq .Lloc_0059a8
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_0005a8
    ldr r0, [r4, #104]
    mov r2, #140
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x59a8.
.Lloc_0059a8:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x59c0.
.type sub_0059c0, %function
sub_0059c0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    ldr r1, [r4, #76]
    ldrb r5, [r1, #22]
    cmp r5, #0
    beq .Lloc_005a14
    ldr r0, [r4, #8]
    bl sub_00451c
    mov r7, r0
    ldr r0, [r4, #96]
    sub r1, r5, #1
    bl import_veneer_000298
    ldr r1, [r4, #104]
    mov r2, r0
    mov r0, r7
    ldr r1, [r1, r6, lsl #2]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0002a0

@ File offset 0x5a14.
.Lloc_005a14:
    ldr r1, [r4, #104]
    mov r2, #7
    ldr r1, [r1, r6, lsl #2]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5a28.
.type sub_005a28, %function
sub_005a28:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r7, r0
    ldr r0, [r4, #76]
    ldrh r6, [r0, #6]
    cmp r6, #0
    beq .Lloc_005a7c
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r2, r6
    mov r1, #0
    bl import_veneer_0002a8
    ldr r0, [r4, #104]
    mov r2, #146
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5a7c.
.Lloc_005a7c:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5a94.
.type sub_005a94, %function
sub_005a94:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #8]
    ldr r0, [r0]
    mov r8, r0
    ldr r0, [r4, #76]
    ldrb r5, [r0, #11]
    cmp r5, #0
    beq .Lloc_005af8
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r7, r0
    sub r0, r5, #1
    bl import_veneer_0005c8
    mov r2, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0002a8
    ldr r0, [r4, #104]
    mov r2, #146
    ldr r1, [r0, r6, lsl #2]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5af8.
.Lloc_005af8:
    ldr r0, [r4, #104]
    mov r2, #7
    ldr r1, [r0, r6, lsl #2]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000268

@ File offset 0x5b10.
.type sub_005b10, %function
sub_005b10:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    str r1, [r4, #80]
    cmp r0, #0
    beq .Lloc_005b3c
    bl import_veneer_0001e8
    add r2, r4, #92
    add r1, r4, #88
    bl import_veneer_0002b8

@ File offset 0x5b3c.
.Lloc_005b3c:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_005b5c
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x5b5c.
.Lloc_005b5c:
    pop {r4, r5, r6, pc}

@ File offset 0x5b60.
.type sub_005b60, %function
sub_005b60:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_005ba0
    bl import_veneer_0002c0
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_005ba0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x5ba0.
.Lloc_005ba0:
    ldr r0, [r4, #20]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_005bb8
    bl import_veneer_000218
    str r5, [r4, #20]

@ File offset 0x5bb8.
.Lloc_005bb8:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_005bcc
    bl import_veneer_000218
    str r5, [r4, #108]

@ File offset 0x5bcc.
.Lloc_005bcc:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_005be0
    bl import_veneer_000218
    str r5, [r4, #104]

@ File offset 0x5be0.
.Lloc_005be0:
    pop {r4, r5, r6, pc}

@ File offset 0x5be4.
.type sub_005be4, %function
sub_005be4:
    push {r4, lr}
    mov r4, r1
    add r1, r1, #4
    ldm r1, {r1, r2}
    bl sub_0043fc
    ldr r2, .Lloc_005c44
    vldr s0, .Lliteral_005c48
    add r3, r0, #100
    add r1, r2, #52
    str r1, [r0, #4]
    str r2, [r0]
    ldr r1, [r4]
    mov r2, #0
    str r1, [r0, #76]
    str r2, [r0, #80]
    str r2, [r0, #84]
    str r2, [r0, #88]
    vstr s0, [r0, #92]
    ldr r1, [r4, #12]
    str r1, [r0, #96]
    ldr r1, [r4, #16]
    stm r3, {r1, r2}
    str r2, [r0, #108]
    pop {r4, pc}

@ File offset 0x5c44.
.Lloc_005c44:
    .fill 0x4, 1, 0x00

@ File offset 0x5c48.
.Lliteral_005c48:
    .fill 0x4, 1, 0x00

@ File offset 0x5c4c.
.type sub_005c4c, %function
sub_005c4c:
    ldr r1, .Lloc_005c70
    push {r4, lr}
    add r2, r1, #48
    stm r0, {r1, r2}
    add r0, r0, #40
    bl import_veneer_000210
    pop {r4, lr}
    sub r0, r0, #40
    b import_veneer_0002c8

@ File offset 0x5c70.
.Lloc_005c70:
    .fill 0x4, 1, 0x00

@ File offset 0x5c74.
.type sub_005c74, %function
sub_005c74:
    ldr r1, .Lloc_005c94
    push {r4, lr}
    add r2, r1, #48
    stm r0, {r1, r2}
    add r0, r0, #40
    bl import_veneer_000210
    sub r0, r0, #40
    pop {r4, pc}

@ File offset 0x5c94.
.Lloc_005c94:
    .fill 0x4, 1, 0x00

@ File offset 0x5c98.
.type sub_005c98, %function
sub_005c98:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_005ce0
    bl import_veneer_0001e8
    cmp r0, #0
    beq .Lloc_005cc8
    ldr r0, [r4, #16]
    bl import_veneer_000220
    ldr r0, [r4, #16]
    bl import_veneer_000228

@ File offset 0x5cc8.
.Lloc_005cc8:
    ldr r0, [r4, #16]
    mov r1, #0
    cmp r0, #0
    beq .Lloc_005ce0
    pop {r4, lr}
    b import_veneer_0003b8

@ File offset 0x5ce0.
.Lloc_005ce0:
    pop {r4, pc}

@ File offset 0x5ce4.
.type sub_005ce4, %function
sub_005ce4:
#ifdef CRO_USE_CPP
    cpp_body box_search_float_fields_at_005ce4_uint32, 0x20
    .set .Lliteral_005d00, sub_005ce4 + 0x1c
#else
    mov r1, #0
    str r1, [r0]
    vldr s0, .Lliteral_005d00
    str r1, [r0, #4]
    str r1, [r0, #8]
    vstr s0, [r0, #12]
    bx lr

@ File offset 0x5d00.
.Lliteral_005d00:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5d04.
.type sub_005d04, %function
sub_005d04:
    ldr r1, .Lloc_005d28
    push {r4, lr}
    add r2, r1, #48
    stm r0, {r1, r2}
    add r0, r0, #40
    bl import_veneer_000210
    pop {r4, lr}
    sub r0, r0, #40
    b import_veneer_0002c8

@ File offset 0x5d28.
.Lloc_005d28:
    .fill 0x4, 1, 0x00

@ File offset 0x5d2c.
.type sub_005d2c, %function
sub_005d2c:
    ldr r1, .Lloc_005d4c
    push {r4, lr}
    add r2, r1, #48
    stm r0, {r1, r2}
    add r0, r0, #40
    bl import_veneer_000210
    sub r0, r0, #40
    pop {r4, pc}

@ File offset 0x5d4c.
.Lloc_005d4c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d50.
.type sub_005d50, %function
sub_005d50:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #32]
    ldr r1, [r4, #24]
    mov r6, r2
    ldrb r0, [r0, r5]
    ldr r7, [r1, r5, lsl #2]
    cmp r0, #0
    beq .Lloc_005d98
    ldr r0, [r4, #16]
    mov r1, r5
    bl import_veneer_0005d0
    cmp r0, #0
    beq .Lloc_005df0
    ldr r2, [r4, #32]
    mov r1, #0
    strb r1, [r2, r5]

@ File offset 0x5d98.
.Lloc_005d98:
    ldr r1, [r4, #28]
    add r0, r5, r5, lsl #1
    add r2, r1, r0, lsl #2
    ldrh r0, [r2]
    cmp r0, r6
    beq .Lloc_005df0
    strh r6, [r2]
    ldr r0, [r4, #16]
    mov r3, #0
    mov r1, r5
    bl import_veneer_0005d8
    cmp r0, #0
    nop {0}
    beq .Lloc_005df0
    ldr r1, [r4, #32]
    mov r0, #1
    mov r2, #0
    strb r0, [r1, r5]
    ldr r0, [r4, #4]
    mov r1, r7
    pop {r4, r5, r6, r7, r8, lr}
    b sub_004b4c

@ File offset 0x5df0.
.Lloc_005df0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5df4.
.Lloc_005df4:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    movhi r7, #0
    bls .Lloc_005e80

@ File offset 0x5e10.
.Lloc_005e10:
    ldr r0, [r5, #32]
    ldrb r0, [r0, r4]
    cmp r0, #0
    beq .Lloc_005e70
    ldr r0, [r5, #16]
    mov r1, r4
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_005e70
    ldr r1, [r5, #24]
    mov r3, #0
    ldr r6, [r1, r4, lsl #2]
    str r7, [sp]
    ldr r0, [r5, #16]
    mov r2, r6
    mov r1, r4
    bl import_veneer_0005e8
    ldr r1, [r5, #32]
    mov r2, #1
    strb r7, [r1, r4]
    ldr r0, [r5, #4]
    mov r1, r6
    bl sub_004b4c

@ File offset 0x5e70.
.Lloc_005e70:
    ldr r0, [r5, #20]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_005e10

@ File offset 0x5e80.
.Lloc_005e80:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5e84.
.type sub_005e84, %function
sub_005e84:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r0, r1
    add r5, r4, #4
    ldr r1, .Lloc_006068
    ldr r6, [sp, #32]
    mov r8, #0
    str r1, [r4]
    stm r5, {r0, r2, r3, r8}
    add r5, r4, #20
    stm r5, {r6, r8}
    str r8, [r4, #28]
    bl sub_004c68
    mov r7, r0
    mov r1, r0
    mov r0, #24
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_005ee4
    mov r2, r7
    mov r3, r6
    mov r1, r2
    str r8, [sp]
    bl import_veneer_0005f0

@ File offset 0x5ee4.
.Lloc_005ee4:
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_005f04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x5f04.
.Lloc_005f04:
    ldr r0, [r4, #16]
    mov r1, r7
    bl import_veneer_0005f8
    lsl r0, r6, #2
    mov r1, r7
    bl import_veneer_000230
    cmp r0, #0
    str r0, [r4, #24]
    bne .Lloc_005f3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x5f3c.
.Lloc_005f3c:
    cmp r6, #0
    ldrhi r9, .Lloc_00606c
    mov r5, #0
    bls .Lloc_005f98

@ File offset 0x5f4c.
.Lloc_005f4c:
    ldr r0, [r4, #4]
    ldr r1, [r9, r5, lsl #2]
    mov r2, #0
    bl sub_004608
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #14
    mov r0, r3
    bl sub_004608
    ldr r3, [r4, #4]
    mov r2, r0
    mov r1, #113
    mov r0, r3
    bl sub_000670
    ldr r1, [r4, #24]
    str r0, [r1, r5, lsl #2]
    add r5, r5, #1
    cmp r6, r5
    bhi .Lloc_005f4c

@ File offset 0x5f98.
.Lloc_005f98:
    add r0, r6, r6, lsl #1
    mov r1, r7
    lsl r0, r0, #2
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_005fc4
    ldr r1, .Lloc_006070
    mov r3, r6
    mov r2, #12
    bl import_veneer_0002d8

@ File offset 0x5fc4.
.Lloc_005fc4:
    cmp r0, #0
    str r0, [r4, #28]
    bne .Lloc_005fe4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x5fe4.
.Lloc_005fe4:
    mov r1, r7
    mov r0, r6
    bl import_veneer_000230
    cmp r0, #0
    str r0, [r4, #32]
    bne .Lloc_006010
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x6010.
.Lloc_006010:
    cmp r6, #0
    beq .Lloc_006060
    and r0, r6, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_006034
    ldr r2, [r4, #32]
    mov r1, #1
    strb r8, [r2]

@ File offset 0x6034.
.Lloc_006034:
    cmp r0, r6
    bcs .Lloc_006060

@ File offset 0x603c.
.Lloc_00603c:
    ldr r2, [r4, #32]
    add r0, r0, #2
    cmp r0, r6
    strb r8, [r2, r1]
    ldr r2, [r4, #32]
    add r1, r1, #1
    strb r8, [r2, r1]
    add r1, r1, #1
    bcc .Lloc_00603c

@ File offset 0x6060.
.Lloc_006060:
    mov r0, r4
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6068.
.Lloc_006068:
    .fill 0x4, 1, 0x00

@ File offset 0x606c.
.Lloc_00606c:
    .fill 0x4, 1, 0x00

@ File offset 0x6070.
.Lloc_006070:
    .fill 0x4, 1, 0x00

@ File offset 0x6074.
.type sub_006074, %function
sub_006074:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_0060f8
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00609c
    bl import_veneer_000218
    str r5, [r4, #32]

@ File offset 0x609c.
.Lloc_00609c:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0060b0
    bl import_veneer_000218
    str r5, [r4, #28]

@ File offset 0x60b0.
.Lloc_0060b0:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0060c4
    bl import_veneer_000218
    str r5, [r4, #24]

@ File offset 0x60c4.
.Lloc_0060c4:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0060ec
    bl import_veneer_000600
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0060ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x60ec.
.Lloc_0060ec:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0002c8

@ File offset 0x60f8.
.Lloc_0060f8:
    .fill 0x4, 1, 0x00

@ File offset 0x60fc.
.type sub_0060fc, %function
sub_0060fc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_00617c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_006124
    bl import_veneer_000218
    str r5, [r4, #32]

@ File offset 0x6124.
.Lloc_006124:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_006138
    bl import_veneer_000218
    str r5, [r4, #28]

@ File offset 0x6138.
.Lloc_006138:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_00614c
    bl import_veneer_000218
    str r5, [r4, #24]

@ File offset 0x614c.
.Lloc_00614c:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_006174
    bl import_veneer_000600
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_006174
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x6174.
.Lloc_006174:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x617c.
.Lloc_00617c:
    .fill 0x4, 1, 0x00

@ File offset 0x6180.
.type sub_006180, %function
sub_006180:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldrb r0, [r0, #292]
    mov r6, r2
    mov r8, #0
    cmp r0, #1
    beq .Lloc_0061f4
    cmp r6, #1
    mov r5, #1
    str r8, [r4, #36]
    bls .Lloc_0061f0

@ File offset 0x61b0.
.Lloc_0061b0:
    sub r2, r5, #1
    mov r1, r7
    mov r0, r4
    bl sub_004640
    ldr r0, [r4, #32]
    add r1, r4, r5, lsl #2
    str r0, [r1, #36]
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0061e4
    bl import_veneer_000218
    str r8, [r4, #28]
    str r8, [r4, #32]

@ File offset 0x61e4.
.Lloc_0061e4:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_0061b0

@ File offset 0x61f0.
.Lloc_0061f0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x61f4.
.Lloc_0061f4:
    cmp r6, #0
    mov r5, #0
    bls .Lloc_0061f0

@ File offset 0x6200.
.Lloc_006200:
    mov r2, r5
    mov r1, r7
    mov r0, r4
    bl sub_004640
    ldr r0, [r4, #32]
    add r1, r4, r5, lsl #2
    str r0, [r1, #36]
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_006234
    bl import_veneer_000218
    str r8, [r4, #28]
    str r8, [r4, #32]

@ File offset 0x6234.
.Lloc_006234:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_006200
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6244.
.type sub_006244, %function
sub_006244:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r2
    ldrb r0, [r0, #292]
    mov r8, #0
    cmp r0, #1
    beq .Lloc_0062ac
    cmp r6, #1
    mov r5, #1
    str r8, [r4, #36]
    bls .Lloc_0062a8

@ File offset 0x6270.
.Lloc_006270:
    ldr r0, [r4, #8]
    sub r1, r5, #1
    bl import_veneer_000608
    cmp r0, #0
    addeq r0, r4, r5, lsl #2
    streq r8, [r0, #36]
    beq .Lloc_00629c
    ldr r0, [r4, #8]
    bl import_veneer_000610
    add r1, r4, r5, lsl #2
    str r0, [r1, #36]

@ File offset 0x629c.
.Lloc_00629c:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_006270

@ File offset 0x62a8.
.Lloc_0062a8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x62ac.
.Lloc_0062ac:
    ldr r0, .Lloc_0062fc
    cmp r6, #0
    mov r5, #0
    ldr r7, [r0, r1, lsl #2]
    bls .Lloc_0062a8

@ File offset 0x62c0.
.Lloc_0062c0:
    ldr r0, [r4, #8]
    ldr r1, [r7, r5, lsl #2]
    bl import_veneer_000608
    cmp r0, #0
    addeq r0, r4, r5, lsl #2
    streq r8, [r0, #36]
    beq .Lloc_0062ec
    ldr r0, [r4, #8]
    bl import_veneer_000610
    add r1, r4, r5, lsl #2
    str r0, [r1, #36]

@ File offset 0x62ec.
.Lloc_0062ec:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_0062c0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x62fc.
.Lloc_0062fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6300.
.type sub_006300, %function
sub_006300:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldrb r0, [r0, #292]
    mov r6, r2
    mov r8, #0
    cmp r0, #1
    beq .Lloc_006374
    cmp r6, #1
    mov r5, #1
    str r8, [r4, #36]
    bls .Lloc_006370

@ File offset 0x6330.
.Lloc_006330:
    sub r2, r5, #1
    mov r1, r7
    mov r0, r4
    bl sub_004830
    ldr r0, [r4, #20]
    add r1, r4, r5, lsl #2
    str r0, [r1, #36]
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_006364
    bl import_veneer_000218
    str r8, [r4, #16]
    str r8, [r4, #20]

@ File offset 0x6364.
.Lloc_006364:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_006330

@ File offset 0x6370.
.Lloc_006370:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6374.
.Lloc_006374:
    cmp r6, #0
    mov r5, #0
    bls .Lloc_006370

@ File offset 0x6380.
.Lloc_006380:
    mov r2, r5
    mov r1, r7
    mov r0, r4
    bl sub_004830
    ldr r0, [r4, #20]
    add r1, r4, r5, lsl #2
    str r0, [r1, #36]
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0063b4
    bl import_veneer_000218
    str r8, [r4, #16]
    str r8, [r4, #20]

@ File offset 0x63b4.
.Lloc_0063b4:
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_006380
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x63c4.
.type sub_0063c4, %function
sub_0063c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    bne .Lloc_0063f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0

@ File offset 0x63f4.
.Lloc_0063f4:
    ldrb r0, [r4, #292]
    cmp r0, #1
    beq .Lloc_006410
    ldr r0, [r4, #8]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000608

@ File offset 0x6410.
.Lloc_006410:
    cmp r5, #11
    bcc .Lloc_006430
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r5, #0

@ File offset 0x6430.
.Lloc_006430:
    ldr r0, .Lloc_006448
    ldr r1, [r0, r5, lsl #2]
    ldr r0, [r4, #8]
    ldr r1, [r1, r6, lsl #2]
    pop {r4, r5, r6, lr}
    b import_veneer_000608

@ File offset 0x6448.
.Lloc_006448:
    .fill 0x4, 1, 0x00

@ File offset 0x644c.
.type sub_00644c, %function
sub_00644c:
    push {r4, r5, lr}
    sub sp, sp, #12
    stm r0, {r1, r2}
    mov r5, #0
    strb r3, [r0, #292]
    str r5, [r0, #8]
    str r5, [r0, #12]
    str r5, [r0, #16]
    str r5, [r0, #20]
    str r5, [r0, #24]
    mov r4, r0
    str r5, [r0, #28]
    str r5, [r0, #32]!
    mov r1, #256
    add r0, r0, #4
    bl import_veneer_000618
    ldr r1, [r4]
    ldr r0, .Lliteral_006518
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_0064b8
    mov r1, #1
    stm sp, {r1, r5}
    ldr r2, [r4, #4]
    ldr r3, [r4]
    ldrb r1, [r4, #292]
    bl import_veneer_000620

@ File offset 0x64b8.
.Lloc_0064b8:
    mov r1, #3
    str r0, [r4, #8]
    bl import_veneer_000628
    ldr r1, [r4]
    mov r0, #56
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_000630
    str r0, [r4, #12]
    ldr r1, [r4]
    bl import_veneer_000638
    ldr r1, [r4]
    mov r0, #56
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_000640
    str r0, [r4, #24]
    ldr r1, [r4]
    bl import_veneer_000648
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x6518.
.Lliteral_006518:
    .word 0x000010ec

@ File offset 0x651c.
.type sub_00651c, %function
sub_00651c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006544
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #24]

@ File offset 0x6544.
.Lloc_006544:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_006560
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x6560.
.Lloc_006560:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00657c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]

@ File offset 0x657c.
.Lloc_00657c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x6584.
.type sub_006584, %function
sub_006584:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r2, #0
    mov r1, #7
    bl sub_004a70
    str r0, [r4, #8]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #4
    bl sub_0045d0
    str r0, [r4, #12]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #2
    bl sub_0045d0
    str r0, [r4, #16]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #12
    bl sub_0045d0
    str r0, [r4, #20]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #8
    bl sub_0045d0
    str r0, [r4, #24]
    ldr r0, [r4]
    mov r2, #0
    mov r1, #10
    bl sub_0045d0
    str r0, [r4, #28]
    ldr r0, [r4]
    ldr r0, [r0]
    ldr r1, [r4, #20]
    mov r2, #167
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r1, [r4, #8]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #12]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #16]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #20]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4], #28
    mov r2, #0
    ldr r1, [r4]
    pop {r4, lr}
    b sub_004b4c

@ File offset 0x667c.
.Lloc_00667c:
    ldr r0, [r0, #144]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    mov r5, r2
    mov r6, r3
    ldr r0, [r0]
    cmp r7, #1
    ldr r1, [r4, #12]
    mov r8, r0
    moveq r2, #170
    movne r2, #171
    bl import_veneer_000268
    cmp r5, #18
    mov r2, #138
    beq .Lloc_0066dc
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r2, r5
    mov r1, #0
    bl import_veneer_000270
    mov r2, #142

@ File offset 0x66dc.
.Lloc_0066dc:
    ldr r1, [r4, #24]
    mov r0, r8
    bl import_veneer_000268
    cmp r6, #18
    mov r5, r6
    mov r2, #138
    beq .Lloc_006710
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r2, r5
    mov r1, #0
    bl import_veneer_000270
    mov r2, #142

@ File offset 0x6710.
.Lloc_006710:
    ldr r1, [r4, #28]
    mov r0, r8
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r1, [r4, #8]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #12]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #16]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #20]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4], #28
    mov r2, #1
    ldr r1, [r4]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_004b4c

@ File offset 0x6780.
.Lloc_006780:
    mov r1, #178
    b .Lloc_003ed4

@ File offset 0x6788.
.Lloc_006788:
    mov r1, #180
    b .Lloc_003ed4

@ File offset 0x6790.
.Lloc_006790:
    ldr r0, [r0, #144]
    mov r0, r0
    cmp r1, #0
    push {r4, lr}
    mov r4, r0
    moveq r1, #168
    beq .Lloc_0067dc
    cmp r1, #3
    moveq r1, #172
    beq .Lloc_0067dc
    cmp r1, #5
    moveq r1, #175
    beq .Lloc_0067dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001a0
    mov r1, #168

@ File offset 0x67dc.
.Lloc_0067dc:
    mov r0, r4
    pop {r4, lr}
    b .Lloc_003ed4

@ File offset 0x67e8.
.Lloc_0067e8:
    ldr r0, [r0, #144]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r4, #12]
    mov r6, r0
    mov r2, #177
    bl import_veneer_000268
    cmp r5, #25
    mov r2, #7
    beq .Lloc_006838
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r2, r5
    mov r1, #0
    bl import_veneer_000288
    mov r2, #187

@ File offset 0x6838.
.Lloc_006838:
    ldr r1, [r4, #16]
    mov r0, r6
    bl import_veneer_000268
    cmp r5, #25
    mov r2, #7
    ldr r1, [r4, #20]
    addne r2, r5, #188
    mov r0, r6
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r1, [r4, #8]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #12]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #16]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #20]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4], #28
    mov r2, #0
    ldr r1, [r4]
    pop {r4, r5, r6, lr}
    b sub_004b4c

@ File offset 0x68c0.
.Lloc_0068c0:
    ldr r0, [r0, #144]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r1, [r4, #12]
    mov r8, r0
    mov r2, #176
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r0, [r0, #20]
    mov r6, r0
    mov r2, r5
    mov r1, #0
    bl import_veneer_000290
    ldr r1, [r4, #16]
    mov r2, #150
    mov r0, r8
    bl import_veneer_000268
    ldr r0, [r4]
    bl sub_00451c
    ldr r1, [r4, #4]
    mov r7, r0
    mov r2, r6
    bl import_veneer_000278
    ldr r1, [r4, #20]
    mov r2, r5
    mov r0, r8
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r0, [r0, #24]
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_000278
    ldr r0, [r4]
    ldr r1, [r4, #8]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #12]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #16]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #20]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4], #28
    mov r2, #0
    ldr r1, [r4]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_004b4c

@ File offset 0x69b8.
.Lloc_0069b8:
    ldr r0, [r0, #144]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r1, [r4, #20]
    mov r2, #167
    bl import_veneer_000268
    ldr r0, [r4]
    ldr r1, [r4, #8]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #12]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #16]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #20]
    mov r2, #1
    bl sub_004b4c
    ldr r0, [r4]
    ldr r1, [r4, #24]
    mov r2, #0
    bl sub_004b4c
    ldr r0, [r4], #28
    mov r2, #0
    ldr r1, [r4]
    pop {r4, lr}
    b sub_004b4c

@ File offset 0x6a40.
.Lloc_006a40:
    mov r1, #169
    b .Lloc_003ed4

@ File offset 0x6a48.
.Lloc_006a48:
    mov r1, #182
    b .Lloc_003ed4

@ File offset 0x6a50.
.Lloc_006a50:
    mov r1, #173
    b .Lloc_003ed4

@ File offset 0x6a58.
.Lloc_006a58:
    mov r1, #174
    b .Lloc_003ed4

@ File offset 0x6a60.
.type sub_006a60, %function
sub_006a60:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_006a60_void, 0xc
#else
    mov r3, #0
    stm r0, {r1, r2, r3}
    bx lr
#endif

@ File offset 0x6a6c.
.type sub_006a6c, %function
sub_006a6c:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_1_at_006a6c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6a74.
.type sub_006a74, %function
sub_006a74:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_1_at_006a6c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6a7c.
.type sub_006a7c, %function
sub_006a7c:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_1_at_006a6c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6a84.
.type sub_006a84, %function
sub_006a84:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6a88.
.type sub_006a88, %function
sub_006a88:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6a8c.
.type sub_006a8c, %function
sub_006a8c:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6a90.
.type sub_006a90, %function
sub_006a90:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6a94.
.type sub_006a94, %function
sub_006a94:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6a98.
.type sub_006a98, %function
sub_006a98:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6a9c.
.type sub_006a9c, %function
sub_006a9c:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6aa0.
.type sub_006aa0, %function
sub_006aa0:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6aa4.
.type sub_006aa4, %function
sub_006aa4:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6aa8.
.type sub_006aa8, %function
sub_006aa8:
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

@ File offset 0x6ad8.
.type sub_006ad8, %function
sub_006ad8:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6adc.
.type sub_006adc, %function
sub_006adc:
#ifdef CRO_USE_CPP
    cpp_body box_search_empty_callback_at_00165c, 4
#else
    bx lr
#endif

@ File offset 0x6ae0.
.type sub_006ae0, %function
sub_006ae0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_006b14
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006b08
    bl import_veneer_000340
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6b08.
.Lloc_006b08:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002c8

@ File offset 0x6b14.
.Lloc_006b14:
    .fill 0x4, 1, 0x00

@ File offset 0x6b18.
.type sub_006b18, %function
sub_006b18:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_006b48
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_006b40
    bl import_veneer_000340
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6b40.
.Lloc_006b40:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6b48.
.Lloc_006b48:
    .fill 0x4, 1, 0x00

@ File offset 0x6b4c.
.type sub_006b4c, %function
sub_006b4c:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_0_at_006b4c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6b54.
.type sub_006b54, %function
sub_006b54:
#ifdef CRO_USE_CPP
    cpp_body box_search_clear_fields_at_006b54, 32
#else
    mov r1, #0
    strh r1, [r0]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x6b74.
.type sub_006b74, %function
sub_006b74:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_006ba0
    bl import_veneer_0001e8
    cmp r0, #0
    beq .Lloc_006ba0
    ldr r0, [r4, #16]
    pop {r4, lr}
    b import_veneer_000650

@ File offset 0x6ba0.
.Lloc_006ba0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x6ba8.
.Lloc_006ba8:
    ldr r0, [r0, #32]
    bx lr

@ File offset 0x6bb0.
.Lloc_006bb0:
    ldr r0, [r0, #20]
    bx lr

@ File offset 0x6bb8.
.type sub_006bb8, %function
sub_006bb8:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_1_at_006a6c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6bc0.
.type sub_006bc0, %function
sub_006bc0:
    cmp r1, #0
    sub r0, r0, #128
    beq .Lloc_006bf4
    cmp r1, #2
    bne .Lloc_006c24
    ldrb r1, [r0, #176]
    cmp r1, #0
    bne .Lloc_006c24
    ldr r0, [r0, #168]
    cmp r0, #0
    beq .Lloc_006c24

@ File offset 0x6bec.
.Lloc_006bec:
    mov r1, #0
    b sub_004b8c

@ File offset 0x6bf4.
.Lloc_006bf4:
    ldrb r1, [r0, #176]
    cmp r1, #0
    beq .Lloc_006c18
    cmp r1, #1
    bne .Lloc_006c24
    ldr r0, [r0, #172]
    cmp r0, #0
    beq .Lloc_006c24
    b .Lloc_006bec

@ File offset 0x6c18.
.Lloc_006c18:
    ldr r0, [r0, #168]
    cmp r0, #0
    bne .Lloc_006bec

@ File offset 0x6c24.
.Lloc_006c24:
    bx lr

@ File offset 0x6c28.
.type sub_006c28, %function
sub_006c28:
    push {r4, r5, r6, lr}
    sub r4, r0, #132
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_006c48
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1

@ File offset 0x6c48.
.Lloc_006c48:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_006c60
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1

@ File offset 0x6c60.
.Lloc_006c60:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_006c78
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x6c78.
.Lloc_006c78:
    ldr r0, [r4, #156]
    mov r5, #0
    bl sub_004210
    mov r2, #1
    mov r6, r0
    mov r1, r2
    bl import_veneer_0003b0
    mov r2, #1
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003b0
    ldr r0, .Lloc_006cc4
    mov r3, #1
    mov r2, r3
    ldr r1, [r0]
    ldr r0, [r4, #156]
    bl sub_0044e8
    strb r5, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x6cc4.
.Lloc_006cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x6cc8.
.type sub_006cc8, %function
sub_006cc8:
    push {r4, r5, r6, lr}
    sub r4, r0, #132
    ldr r0, [r0, #36]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_006cec
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1

@ File offset 0x6cec.
.Lloc_006cec:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_006d10
    mov r1, r5
    bl sub_003fc4
    ldr r0, [r4, #172]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1

@ File offset 0x6d10.
.Lloc_006d10:
    ldr r0, [r4, #156]
    mov r5, #1
    bl sub_004210
    mov r6, r0
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003b0
    mov r2, #0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0003b0
    ldr r0, .Lloc_006d5c
    mov r3, #1
    mov r2, r3
    ldr r1, [r0, #4]
    ldr r0, [r4, #156]
    bl sub_0044e8
    strb r5, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x6d5c.
.Lloc_006d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x6d60.
.type sub_006d60, %function
sub_006d60:
#ifdef CRO_USE_CPP
    cpp_body box_search_set_indirect_byte_17_via_68, 12
#else
    ldr r0, [r0, #104]
    strb r1, [r0, #23]
    bx lr
#endif

@ File offset 0x6d6c.
.type sub_006d6c, %function
sub_006d6c:
#ifdef CRO_USE_CPP
    cpp_body box_search_field_access_at_006d6c_void, 0xc
#else
    mov r1, #1
    str r1, [r0, #-20]
    bx lr
#endif

@ File offset 0x6d78.
.type sub_006d78, %function
sub_006d78:
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_006d88
    b .Lloc_00667c

@ File offset 0x6d88.
.Lloc_006d88:
    bx lr

@ File offset 0x6d8c.
.type sub_006d8c, %function
sub_006d8c:
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_006d9c
    b .Lloc_004378

@ File offset 0x6d9c.
.Lloc_006d9c:
    bx lr

@ File offset 0x6da0.
.type sub_006da0, %function
sub_006da0:
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_006db0
    b .Lloc_006790

@ File offset 0x6db0.
.Lloc_006db0:
    bx lr

@ File offset 0x6db4.
.type sub_006db4, %function
sub_006db4:
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_006dc4
    b .Lloc_0067e8

@ File offset 0x6dc4.
.Lloc_006dc4:
    bx lr

@ File offset 0x6dc8.
.type sub_006dc8, %function
sub_006dc8:
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_006dd8
    b .Lloc_0068c0

@ File offset 0x6dd8.
.Lloc_006dd8:
    bx lr

@ File offset 0x6ddc.
.type sub_006ddc, %function
sub_006ddc:
    ldr r0, [r0, #112]
    cmp r0, #0
    beq .Lloc_006dec
    b .Lloc_0069b8

@ File offset 0x6dec.
.Lloc_006dec:
    bx lr

@ File offset 0x6df0.
.type sub_006df0, %function
sub_006df0:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_000450
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x6e0c.
.type sub_006e0c, %function
sub_006e0c:
#ifdef CRO_USE_CPP
    cpp_body box_search_return_0_at_006b4c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6e14.
.type sub_006e14, %function
sub_006e14:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #40]
    bl import_veneer_000458
    cmp r0, #0
    movne r0, #0
    bne .Lloc_006eb0
    ldr r0, [r4, #40]
    bl import_veneer_000460
    cmp r0, #0
    beq .Lloc_006eb0
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_006eb4
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006e6c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x6e6c.
.Lloc_006e6c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_006e88
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x6e88.
.Lloc_006e88:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_006ea4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x6ea4.
.Lloc_006ea4:
    ldr r0, [r4, #48]
    bl import_veneer_000468
    mov r0, #1

@ File offset 0x6eb0.
.Lloc_006eb0:
    pop {r4, r5, r6, pc}

@ File offset 0x6eb4.
.Lloc_006eb4:
    mov r1, #1
    mov r0, #0
    str r1, [r4, #60]
    pop {r4, r5, r6, pc}

@ File offset 0x6ec4.
.type sub_006ec4, %function
sub_006ec4:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_000470
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_000478
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000480

@ File offset 0x6ef4.
.type sub_006ef4, %function
sub_006ef4:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_006f2c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006f20
    bl import_veneer_000340
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6f20.
.Lloc_006f20:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0002c8

@ File offset 0x6f2c.
.Lloc_006f2c:
    .fill 0x4, 1, 0x00

@ File offset 0x6f30.
.type sub_006f30, %function
sub_006f30:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_006f64
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_006f5c
    bl import_veneer_000340
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x6f5c.
.Lloc_006f5c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6f64.
.Lloc_006f64:
    .fill 0x4, 1, 0x00

@ File offset 0x6f68.
.type sub_006f68, %function
sub_006f68:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    str r1, [r0, #76]
    ldr r0, [r0, #12]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_006f94
    bl import_veneer_0001e8
    add r2, r4, #92
    add r1, r4, #88
    bl import_veneer_0002b8

@ File offset 0x6f94.
.Lloc_006f94:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_006fb4
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x6fb4.
.Lloc_006fb4:
    pop {r4, r5, r6, pc}

@ File offset 0x6fb8.
.type sub_006fb8, %function
sub_006fb8:
#ifdef CRO_USE_CPP
    cpp_body box_search_set_word_0_and_halfword_4, 16
#else
    mov r1, #0
    str r1, [r0]
    strh r1, [r0, #4]
    bx lr
#endif

@ File offset 0x6fc8.
.type sub_006fc8, %function
sub_006fc8:
    ldr r2, [r1]
    str r2, [r0]
    ldrh r3, [r1, #4]
    strh r3, [r0, #4]
    bx lr

@ File offset 0x6fdc.
.type sub_006fdc, %function
sub_006fdc:
    ldr r0, .Lloc_006ff0
    vldr s0, .Lliteral_006fec
    vstr s0, [r0]
    bx lr

@ File offset 0x6fec.
.Lliteral_006fec:
    .word 0x3f32b8c3

@ File offset 0x6ff0.
.Lloc_006ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x6ff4.
.type sub_006ff4, %function
sub_006ff4:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_006ff4, 0x2c0
    .set .Lloc_007058, sub_006ff4 + 0x64
    .set .Lloc_007088, sub_006ff4 + 0x94
    .set .Lloc_0070b0, sub_006ff4 + 0xbc
    .set .Lloc_007104, sub_006ff4 + 0x110
    .set .Lloc_007134, sub_006ff4 + 0x140
    .set .Lloc_00715c, sub_006ff4 + 0x168
    .set .Lloc_0071b0, sub_006ff4 + 0x1bc
    .set .Lloc_0071e0, sub_006ff4 + 0x1ec
    .set .Lloc_007210, sub_006ff4 + 0x21c
    .set .Lliteral_007218, sub_006ff4 + 0x224
    .set .Lliteral_00721c, sub_006ff4 + 0x228
    .set .Lloc_007220, sub_006ff4 + 0x22c
    .set .Lloc_007224, sub_006ff4 + 0x230
    .set .Lloc_007228, sub_006ff4 + 0x234
    .set .Lloc_00722c, sub_006ff4 + 0x238
    .set .Ldata_007230, sub_006ff4 + 0x23c
    .set .Lloc_007240, sub_006ff4 + 0x24c
    .set .Lloc_007244, sub_006ff4 + 0x250
    .set .Lloc_007248, sub_006ff4 + 0x254
    .set .Lloc_00724c, sub_006ff4 + 0x258
    .set .Ldata_007250, sub_006ff4 + 0x25c
    .set .Lloc_00726c, sub_006ff4 + 0x278
    .set .Lloc_007270, sub_006ff4 + 0x27c
    .set .Lloc_007274, sub_006ff4 + 0x280
    .set .Lloc_007278, sub_006ff4 + 0x284
    .set .Ldata_00727c, sub_006ff4 + 0x288
    .set .Lloc_0072b0, sub_006ff4 + 0x2bc
#else
    ldr r0, .Lloc_007220
    vldr s0, .Lliteral_007218
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007224
    ldr r4, .Lliteral_00721c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0070b0
    ldr r0, .Lloc_007224
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0070b0
    ldr r0, .Lloc_007228
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007088
    ldr r0, .Lloc_007228
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007088
    ldr r1, .Lloc_00722c
    add r0, pc, #472  @ .Ldata_007230
    str r4, [r1]

@ File offset 0x7058.
.Lloc_007058:
    ldr r2, [r1]
    ldr r3, .Lliteral_00721c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007058
    ldr r0, .Lloc_007228
    bl import_veneer_000660

@ File offset 0x7088.
.Lloc_007088:
    ldr r0, .Lloc_00722c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007240
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007224
    bl import_veneer_000660

@ File offset 0x70b0.
.Lloc_0070b0:
    ldr r0, .Lloc_007244
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00715c
    ldr r0, .Lloc_007244
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00715c
    ldr r0, .Lloc_007248
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007134
    ldr r0, .Lloc_007248
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007134
    ldr r1, .Lloc_00724c
    add r0, pc, #332  @ .Ldata_007250
    str r4, [r1]

@ File offset 0x7104.
.Lloc_007104:
    ldr r2, [r1]
    ldr r3, .Lliteral_00721c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007104
    ldr r0, .Lloc_007248
    bl import_veneer_000660

@ File offset 0x7134.
.Lloc_007134:
    ldr r0, .Lloc_00724c
    ldr r1, .Lloc_007240
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_00726c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007244
    bl import_veneer_000660

@ File offset 0x715c.
.Lloc_00715c:
    ldr r0, .Lloc_007270
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007210
    ldr r0, .Lloc_007270
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007210
    ldr r0, .Lloc_007274
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0071e0
    ldr r0, .Lloc_007274
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0071e0
    ldr r1, .Lloc_007278
    add r0, pc, #204  @ .Ldata_00727c
    str r4, [r1]

@ File offset 0x71b0.
.Lloc_0071b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00721c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0071b0
    ldr r0, .Lloc_007274
    bl import_veneer_000660

@ File offset 0x71e0.
.Lloc_0071e0:
    ldr r0, .Lloc_007278
    ldr r1, .Lloc_00726c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_0072b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007270
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x7210.
.Lloc_007210:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7218.
.Lliteral_007218:
    .word 0x3f32b8c3

@ File offset 0x721c.
.Lliteral_00721c:
    .word 0x01000193

@ File offset 0x7220.
.Lloc_007220:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7224.
.Lloc_007224:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7228.
.Lloc_007228:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x722c.
.Lloc_00722c:
    .fill 0x4, 1, 0x00

@ File offset 0x7230.
.Ldata_007230:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7240.
.Lloc_007240:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7244.
.Lloc_007244:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7248.
.Lloc_007248:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x724c.
.Lloc_00724c:
    .fill 0x4, 1, 0x00

@ File offset 0x7250.
.Ldata_007250:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x726c.
.Lloc_00726c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7270.
.Lloc_007270:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7274.
.Lloc_007274:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7278.
.Lloc_007278:
    .fill 0x4, 1, 0x00

@ File offset 0x727c.
.Ldata_00727c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x72b0.
.Lloc_0072b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x72b4.
.type sub_0072b4, %function
sub_0072b4:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_0072b4, 0x2c0
    .set .Lloc_007318, sub_0072b4 + 0x64
    .set .Lloc_007348, sub_0072b4 + 0x94
    .set .Lloc_007370, sub_0072b4 + 0xbc
    .set .Lloc_0073c4, sub_0072b4 + 0x110
    .set .Lloc_0073f4, sub_0072b4 + 0x140
    .set .Lloc_00741c, sub_0072b4 + 0x168
    .set .Lloc_007470, sub_0072b4 + 0x1bc
    .set .Lloc_0074a0, sub_0072b4 + 0x1ec
    .set .Lloc_0074d0, sub_0072b4 + 0x21c
    .set .Lliteral_0074d8, sub_0072b4 + 0x224
    .set .Lliteral_0074dc, sub_0072b4 + 0x228
    .set .Lloc_0074e0, sub_0072b4 + 0x22c
    .set .Lloc_0074e4, sub_0072b4 + 0x230
    .set .Lloc_0074e8, sub_0072b4 + 0x234
    .set .Lloc_0074ec, sub_0072b4 + 0x238
    .set .Ldata_0074f0, sub_0072b4 + 0x23c
    .set .Lloc_007500, sub_0072b4 + 0x24c
    .set .Lloc_007504, sub_0072b4 + 0x250
    .set .Lloc_007508, sub_0072b4 + 0x254
    .set .Lloc_00750c, sub_0072b4 + 0x258
    .set .Ldata_007510, sub_0072b4 + 0x25c
    .set .Lloc_00752c, sub_0072b4 + 0x278
    .set .Lloc_007530, sub_0072b4 + 0x27c
    .set .Lloc_007534, sub_0072b4 + 0x280
    .set .Lloc_007538, sub_0072b4 + 0x284
    .set .Ldata_00753c, sub_0072b4 + 0x288
    .set .Lloc_007570, sub_0072b4 + 0x2bc
#else
    ldr r0, .Lloc_0074e0
    vldr s0, .Lliteral_0074d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0074e4
    ldr r4, .Lliteral_0074dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007370
    ldr r0, .Lloc_0074e4
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007370
    ldr r0, .Lloc_0074e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007348
    ldr r0, .Lloc_0074e8
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007348
    ldr r1, .Lloc_0074ec
    add r0, pc, #472  @ .Ldata_0074f0
    str r4, [r1]

@ File offset 0x7318.
.Lloc_007318:
    ldr r2, [r1]
    ldr r3, .Lliteral_0074dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007318
    ldr r0, .Lloc_0074e8
    bl import_veneer_000660

@ File offset 0x7348.
.Lloc_007348:
    ldr r0, .Lloc_0074ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007500
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0074e4
    bl import_veneer_000660

@ File offset 0x7370.
.Lloc_007370:
    ldr r0, .Lloc_007504
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00741c
    ldr r0, .Lloc_007504
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00741c
    ldr r0, .Lloc_007508
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0073f4
    ldr r0, .Lloc_007508
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0073f4
    ldr r1, .Lloc_00750c
    add r0, pc, #332  @ .Ldata_007510
    str r4, [r1]

@ File offset 0x73c4.
.Lloc_0073c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0074dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0073c4
    ldr r0, .Lloc_007508
    bl import_veneer_000660

@ File offset 0x73f4.
.Lloc_0073f4:
    ldr r0, .Lloc_00750c
    ldr r1, .Lloc_007500
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_00752c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007504
    bl import_veneer_000660

@ File offset 0x741c.
.Lloc_00741c:
    ldr r0, .Lloc_007530
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0074d0
    ldr r0, .Lloc_007530
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0074d0
    ldr r0, .Lloc_007534
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0074a0
    ldr r0, .Lloc_007534
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0074a0
    ldr r1, .Lloc_007538
    add r0, pc, #204  @ .Ldata_00753c
    str r4, [r1]

@ File offset 0x7470.
.Lloc_007470:
    ldr r2, [r1]
    ldr r3, .Lliteral_0074dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007470
    ldr r0, .Lloc_007534
    bl import_veneer_000660

@ File offset 0x74a0.
.Lloc_0074a0:
    ldr r0, .Lloc_007538
    ldr r1, .Lloc_00752c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007570
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007530
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x74d0.
.Lloc_0074d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x74d8.
.Lliteral_0074d8:
    .word 0x3f32b8c3

@ File offset 0x74dc.
.Lliteral_0074dc:
    .word 0x01000193

@ File offset 0x74e0.
.Lloc_0074e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x74e4.
.Lloc_0074e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x74e8.
.Lloc_0074e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x74ec.
.Lloc_0074ec:
    .fill 0x4, 1, 0x00

@ File offset 0x74f0.
.Ldata_0074f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7500.
.Lloc_007500:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7504.
.Lloc_007504:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7508.
.Lloc_007508:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x750c.
.Lloc_00750c:
    .fill 0x4, 1, 0x00

@ File offset 0x7510.
.Ldata_007510:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x752c.
.Lloc_00752c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7530.
.Lloc_007530:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7534.
.Lloc_007534:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7538.
.Lloc_007538:
    .fill 0x4, 1, 0x00

@ File offset 0x753c.
.Ldata_00753c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7570.
.Lloc_007570:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7574.
.type sub_007574, %function
sub_007574:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_007574, 0x2c0
    .set .Lloc_0075d8, sub_007574 + 0x64
    .set .Lloc_007608, sub_007574 + 0x94
    .set .Lloc_007630, sub_007574 + 0xbc
    .set .Lloc_007684, sub_007574 + 0x110
    .set .Lloc_0076b4, sub_007574 + 0x140
    .set .Lloc_0076dc, sub_007574 + 0x168
    .set .Lloc_007730, sub_007574 + 0x1bc
    .set .Lloc_007760, sub_007574 + 0x1ec
    .set .Lloc_007790, sub_007574 + 0x21c
    .set .Lliteral_007798, sub_007574 + 0x224
    .set .Lliteral_00779c, sub_007574 + 0x228
    .set .Lloc_0077a0, sub_007574 + 0x22c
    .set .Lloc_0077a4, sub_007574 + 0x230
    .set .Lloc_0077a8, sub_007574 + 0x234
    .set .Lloc_0077ac, sub_007574 + 0x238
    .set .Ldata_0077b0, sub_007574 + 0x23c
    .set .Lloc_0077c0, sub_007574 + 0x24c
    .set .Lloc_0077c4, sub_007574 + 0x250
    .set .Lloc_0077c8, sub_007574 + 0x254
    .set .Lloc_0077cc, sub_007574 + 0x258
    .set .Ldata_0077d0, sub_007574 + 0x25c
    .set .Lloc_0077ec, sub_007574 + 0x278
    .set .Lloc_0077f0, sub_007574 + 0x27c
    .set .Lloc_0077f4, sub_007574 + 0x280
    .set .Lloc_0077f8, sub_007574 + 0x284
    .set .Ldata_0077fc, sub_007574 + 0x288
    .set .Lloc_007830, sub_007574 + 0x2bc
#else
    ldr r0, .Lloc_0077a0
    vldr s0, .Lliteral_007798
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0077a4
    ldr r4, .Lliteral_00779c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007630
    ldr r0, .Lloc_0077a4
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007630
    ldr r0, .Lloc_0077a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007608
    ldr r0, .Lloc_0077a8
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007608
    ldr r1, .Lloc_0077ac
    add r0, pc, #472  @ .Ldata_0077b0
    str r4, [r1]

@ File offset 0x75d8.
.Lloc_0075d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00779c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0075d8
    ldr r0, .Lloc_0077a8
    bl import_veneer_000660

@ File offset 0x7608.
.Lloc_007608:
    ldr r0, .Lloc_0077ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_0077c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0077a4
    bl import_veneer_000660

@ File offset 0x7630.
.Lloc_007630:
    ldr r0, .Lloc_0077c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0076dc
    ldr r0, .Lloc_0077c4
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0076dc
    ldr r0, .Lloc_0077c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0076b4
    ldr r0, .Lloc_0077c8
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0076b4
    ldr r1, .Lloc_0077cc
    add r0, pc, #332  @ .Ldata_0077d0
    str r4, [r1]

@ File offset 0x7684.
.Lloc_007684:
    ldr r2, [r1]
    ldr r3, .Lliteral_00779c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007684
    ldr r0, .Lloc_0077c8
    bl import_veneer_000660

@ File offset 0x76b4.
.Lloc_0076b4:
    ldr r0, .Lloc_0077cc
    ldr r1, .Lloc_0077c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_0077ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0077c4
    bl import_veneer_000660

@ File offset 0x76dc.
.Lloc_0076dc:
    ldr r0, .Lloc_0077f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007790
    ldr r0, .Lloc_0077f0
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007790
    ldr r0, .Lloc_0077f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007760
    ldr r0, .Lloc_0077f4
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007760
    ldr r1, .Lloc_0077f8
    add r0, pc, #204  @ .Ldata_0077fc
    str r4, [r1]

@ File offset 0x7730.
.Lloc_007730:
    ldr r2, [r1]
    ldr r3, .Lliteral_00779c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007730
    ldr r0, .Lloc_0077f4
    bl import_veneer_000660

@ File offset 0x7760.
.Lloc_007760:
    ldr r0, .Lloc_0077f8
    ldr r1, .Lloc_0077ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007830
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0077f0
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x7790.
.Lloc_007790:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7798.
.Lliteral_007798:
    .word 0x3f32b8c3

@ File offset 0x779c.
.Lliteral_00779c:
    .word 0x01000193

@ File offset 0x77a0.
.Lloc_0077a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x77a4.
.Lloc_0077a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x77a8.
.Lloc_0077a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x77ac.
.Lloc_0077ac:
    .fill 0x4, 1, 0x00

@ File offset 0x77b0.
.Ldata_0077b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x77c0.
.Lloc_0077c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x77c4.
.Lloc_0077c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x77c8.
.Lloc_0077c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x77cc.
.Lloc_0077cc:
    .fill 0x4, 1, 0x00

@ File offset 0x77d0.
.Ldata_0077d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x77ec.
.Lloc_0077ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x77f0.
.Lloc_0077f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x77f4.
.Lloc_0077f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x77f8.
.Lloc_0077f8:
    .fill 0x4, 1, 0x00

@ File offset 0x77fc.
.Ldata_0077fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7830.
.Lloc_007830:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7834.
.type sub_007834, %function
sub_007834:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_007834, 0x2c0
    .set .Lloc_007898, sub_007834 + 0x64
    .set .Lloc_0078c8, sub_007834 + 0x94
    .set .Lloc_0078f0, sub_007834 + 0xbc
    .set .Lloc_007944, sub_007834 + 0x110
    .set .Lloc_007974, sub_007834 + 0x140
    .set .Lloc_00799c, sub_007834 + 0x168
    .set .Lloc_0079f0, sub_007834 + 0x1bc
    .set .Lloc_007a20, sub_007834 + 0x1ec
    .set .Lloc_007a50, sub_007834 + 0x21c
    .set .Lliteral_007a58, sub_007834 + 0x224
    .set .Lliteral_007a5c, sub_007834 + 0x228
    .set .Lloc_007a60, sub_007834 + 0x22c
    .set .Lloc_007a64, sub_007834 + 0x230
    .set .Lloc_007a68, sub_007834 + 0x234
    .set .Lloc_007a6c, sub_007834 + 0x238
    .set .Ldata_007a70, sub_007834 + 0x23c
    .set .Lloc_007a80, sub_007834 + 0x24c
    .set .Lloc_007a84, sub_007834 + 0x250
    .set .Lloc_007a88, sub_007834 + 0x254
    .set .Lloc_007a8c, sub_007834 + 0x258
    .set .Ldata_007a90, sub_007834 + 0x25c
    .set .Lloc_007aac, sub_007834 + 0x278
    .set .Lloc_007ab0, sub_007834 + 0x27c
    .set .Lloc_007ab4, sub_007834 + 0x280
    .set .Lloc_007ab8, sub_007834 + 0x284
    .set .Ldata_007abc, sub_007834 + 0x288
    .set .Lloc_007af0, sub_007834 + 0x2bc
#else
    ldr r0, .Lloc_007a60
    vldr s0, .Lliteral_007a58
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007a64
    ldr r4, .Lliteral_007a5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0078f0
    ldr r0, .Lloc_007a64
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0078f0
    ldr r0, .Lloc_007a68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0078c8
    ldr r0, .Lloc_007a68
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0078c8
    ldr r1, .Lloc_007a6c
    add r0, pc, #472  @ .Ldata_007a70
    str r4, [r1]

@ File offset 0x7898.
.Lloc_007898:
    ldr r2, [r1]
    ldr r3, .Lliteral_007a5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007898
    ldr r0, .Lloc_007a68
    bl import_veneer_000660

@ File offset 0x78c8.
.Lloc_0078c8:
    ldr r0, .Lloc_007a6c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007a80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007a64
    bl import_veneer_000660

@ File offset 0x78f0.
.Lloc_0078f0:
    ldr r0, .Lloc_007a84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00799c
    ldr r0, .Lloc_007a84
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00799c
    ldr r0, .Lloc_007a88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007974
    ldr r0, .Lloc_007a88
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007974
    ldr r1, .Lloc_007a8c
    add r0, pc, #332  @ .Ldata_007a90
    str r4, [r1]

@ File offset 0x7944.
.Lloc_007944:
    ldr r2, [r1]
    ldr r3, .Lliteral_007a5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007944
    ldr r0, .Lloc_007a88
    bl import_veneer_000660

@ File offset 0x7974.
.Lloc_007974:
    ldr r0, .Lloc_007a8c
    ldr r1, .Lloc_007a80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007aac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007a84
    bl import_veneer_000660

@ File offset 0x799c.
.Lloc_00799c:
    ldr r0, .Lloc_007ab0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007a50
    ldr r0, .Lloc_007ab0
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007a50
    ldr r0, .Lloc_007ab4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007a20
    ldr r0, .Lloc_007ab4
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007a20
    ldr r1, .Lloc_007ab8
    add r0, pc, #204  @ .Ldata_007abc
    str r4, [r1]

@ File offset 0x79f0.
.Lloc_0079f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_007a5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0079f0
    ldr r0, .Lloc_007ab4
    bl import_veneer_000660

@ File offset 0x7a20.
.Lloc_007a20:
    ldr r0, .Lloc_007ab8
    ldr r1, .Lloc_007aac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007af0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007ab0
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x7a50.
.Lloc_007a50:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7a58.
.Lliteral_007a58:
    .word 0x3f32b8c3

@ File offset 0x7a5c.
.Lliteral_007a5c:
    .word 0x01000193

@ File offset 0x7a60.
.Lloc_007a60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7a64.
.Lloc_007a64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7a68.
.Lloc_007a68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7a6c.
.Lloc_007a6c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a70.
.Ldata_007a70:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7a80.
.Lloc_007a80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7a84.
.Lloc_007a84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7a88.
.Lloc_007a88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7a8c.
.Lloc_007a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a90.
.Ldata_007a90:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7aac.
.Lloc_007aac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7ab0.
.Lloc_007ab0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7ab4.
.Lloc_007ab4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7ab8.
.Lloc_007ab8:
    .fill 0x4, 1, 0x00

@ File offset 0x7abc.
.Ldata_007abc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7af0.
.Lloc_007af0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7af4.
.type sub_007af4, %function
sub_007af4:
    ldr r0, .Lloc_007b08
    vldr s0, .Lliteral_007b04
    vstr s0, [r0]
    bx lr

@ File offset 0x7b04.
.Lliteral_007b04:
    .word 0x3f32b8c3

@ File offset 0x7b08.
.Lloc_007b08:
    .fill 0x4, 1, 0x00

@ File offset 0x7b0c.
.type sub_007b0c, %function
sub_007b0c:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_007b0c, 0x2c0
    .set .Lloc_007b70, sub_007b0c + 0x64
    .set .Lloc_007ba0, sub_007b0c + 0x94
    .set .Lloc_007bc8, sub_007b0c + 0xbc
    .set .Lloc_007c1c, sub_007b0c + 0x110
    .set .Lloc_007c4c, sub_007b0c + 0x140
    .set .Lloc_007c74, sub_007b0c + 0x168
    .set .Lloc_007cc8, sub_007b0c + 0x1bc
    .set .Lloc_007cf8, sub_007b0c + 0x1ec
    .set .Lloc_007d28, sub_007b0c + 0x21c
    .set .Lliteral_007d30, sub_007b0c + 0x224
    .set .Lliteral_007d34, sub_007b0c + 0x228
    .set .Lloc_007d38, sub_007b0c + 0x22c
    .set .Lloc_007d3c, sub_007b0c + 0x230
    .set .Lloc_007d40, sub_007b0c + 0x234
    .set .Lloc_007d44, sub_007b0c + 0x238
    .set .Ldata_007d48, sub_007b0c + 0x23c
    .set .Lloc_007d58, sub_007b0c + 0x24c
    .set .Lloc_007d5c, sub_007b0c + 0x250
    .set .Lloc_007d60, sub_007b0c + 0x254
    .set .Lloc_007d64, sub_007b0c + 0x258
    .set .Ldata_007d68, sub_007b0c + 0x25c
    .set .Lloc_007d84, sub_007b0c + 0x278
    .set .Lloc_007d88, sub_007b0c + 0x27c
    .set .Lloc_007d8c, sub_007b0c + 0x280
    .set .Lloc_007d90, sub_007b0c + 0x284
    .set .Ldata_007d94, sub_007b0c + 0x288
    .set .Lloc_007dc8, sub_007b0c + 0x2bc
#else
    ldr r0, .Lloc_007d38
    vldr s0, .Lliteral_007d30
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007d3c
    ldr r4, .Lliteral_007d34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007bc8
    ldr r0, .Lloc_007d3c
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007bc8
    ldr r0, .Lloc_007d40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007ba0
    ldr r0, .Lloc_007d40
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007ba0
    ldr r1, .Lloc_007d44
    add r0, pc, #472  @ .Ldata_007d48
    str r4, [r1]

@ File offset 0x7b70.
.Lloc_007b70:
    ldr r2, [r1]
    ldr r3, .Lliteral_007d34
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007b70
    ldr r0, .Lloc_007d40
    bl import_veneer_000660

@ File offset 0x7ba0.
.Lloc_007ba0:
    ldr r0, .Lloc_007d44
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007d58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007d3c
    bl import_veneer_000660

@ File offset 0x7bc8.
.Lloc_007bc8:
    ldr r0, .Lloc_007d5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007c74
    ldr r0, .Lloc_007d5c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007c74
    ldr r0, .Lloc_007d60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007c4c
    ldr r0, .Lloc_007d60
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007c4c
    ldr r1, .Lloc_007d64
    add r0, pc, #332  @ .Ldata_007d68
    str r4, [r1]

@ File offset 0x7c1c.
.Lloc_007c1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007d34
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007c1c
    ldr r0, .Lloc_007d60
    bl import_veneer_000660

@ File offset 0x7c4c.
.Lloc_007c4c:
    ldr r0, .Lloc_007d64
    ldr r1, .Lloc_007d58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007d84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007d5c
    bl import_veneer_000660

@ File offset 0x7c74.
.Lloc_007c74:
    ldr r0, .Lloc_007d88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007d28
    ldr r0, .Lloc_007d88
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007d28
    ldr r0, .Lloc_007d8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007cf8
    ldr r0, .Lloc_007d8c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007cf8
    ldr r1, .Lloc_007d90
    add r0, pc, #204  @ .Ldata_007d94
    str r4, [r1]

@ File offset 0x7cc8.
.Lloc_007cc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_007d34
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007cc8
    ldr r0, .Lloc_007d8c
    bl import_veneer_000660

@ File offset 0x7cf8.
.Lloc_007cf8:
    ldr r0, .Lloc_007d90
    ldr r1, .Lloc_007d84
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_007dc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007d88
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x7d28.
.Lloc_007d28:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7d30.
.Lliteral_007d30:
    .word 0x3f32b8c3

@ File offset 0x7d34.
.Lliteral_007d34:
    .word 0x01000193

@ File offset 0x7d38.
.Lloc_007d38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7d3c.
.Lloc_007d3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7d40.
.Lloc_007d40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7d44.
.Lloc_007d44:
    .fill 0x4, 1, 0x00

@ File offset 0x7d48.
.Ldata_007d48:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7d58.
.Lloc_007d58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7d5c.
.Lloc_007d5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7d60.
.Lloc_007d60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7d64.
.Lloc_007d64:
    .fill 0x4, 1, 0x00

@ File offset 0x7d68.
.Ldata_007d68:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7d84.
.Lloc_007d84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7d88.
.Lloc_007d88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7d8c.
.Lloc_007d8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7d90.
.Lloc_007d90:
    .fill 0x4, 1, 0x00

@ File offset 0x7d94.
.Ldata_007d94:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7dc8.
.Lloc_007dc8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7dcc.
.type sub_007dcc, %function
sub_007dcc:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_007dcc, 0x2c0
    .set .Lloc_007e30, sub_007dcc + 0x64
    .set .Lloc_007e60, sub_007dcc + 0x94
    .set .Lloc_007e88, sub_007dcc + 0xbc
    .set .Lloc_007edc, sub_007dcc + 0x110
    .set .Lloc_007f0c, sub_007dcc + 0x140
    .set .Lloc_007f34, sub_007dcc + 0x168
    .set .Lloc_007f88, sub_007dcc + 0x1bc
    .set .Lloc_007fb8, sub_007dcc + 0x1ec
    .set .Lloc_007fe8, sub_007dcc + 0x21c
    .set .Lliteral_007ff0, sub_007dcc + 0x224
    .set .Lliteral_007ff4, sub_007dcc + 0x228
    .set .Lloc_007ff8, sub_007dcc + 0x22c
    .set .Lloc_007ffc, sub_007dcc + 0x230
    .set .Lloc_008000, sub_007dcc + 0x234
    .set .Lloc_008004, sub_007dcc + 0x238
    .set .Ldata_008008, sub_007dcc + 0x23c
    .set .Lloc_008018, sub_007dcc + 0x24c
    .set .Lloc_00801c, sub_007dcc + 0x250
    .set .Lloc_008020, sub_007dcc + 0x254
    .set .Lloc_008024, sub_007dcc + 0x258
    .set .Ldata_008028, sub_007dcc + 0x25c
    .set .Lloc_008044, sub_007dcc + 0x278
    .set .Lloc_008048, sub_007dcc + 0x27c
    .set .Lloc_00804c, sub_007dcc + 0x280
    .set .Lloc_008050, sub_007dcc + 0x284
    .set .Ldata_008054, sub_007dcc + 0x288
    .set .Lloc_008088, sub_007dcc + 0x2bc
#else
    ldr r0, .Lloc_007ff8
    vldr s0, .Lliteral_007ff0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007ffc
    ldr r4, .Lliteral_007ff4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e88
    ldr r0, .Lloc_007ffc
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007e88
    ldr r0, .Lloc_008000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e60
    ldr r0, .Lloc_008000
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_007e60
    ldr r1, .Lloc_008004
    add r0, pc, #472  @ .Ldata_008008
    str r4, [r1]

@ File offset 0x7e30.
.Lloc_007e30:
    ldr r2, [r1]
    ldr r3, .Lliteral_007ff4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007e30
    ldr r0, .Lloc_008000
    bl import_veneer_000660

@ File offset 0x7e60.
.Lloc_007e60:
    ldr r0, .Lloc_008004
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008018
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007ffc
    bl import_veneer_000660

@ File offset 0x7e88.
.Lloc_007e88:
    ldr r0, .Lloc_00801c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f34
    ldr r0, .Lloc_00801c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007f34
    ldr r0, .Lloc_008020
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f0c
    ldr r0, .Lloc_008020
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007f0c
    ldr r1, .Lloc_008024
    add r0, pc, #332  @ .Ldata_008028
    str r4, [r1]

@ File offset 0x7edc.
.Lloc_007edc:
    ldr r2, [r1]
    ldr r3, .Lliteral_007ff4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007edc
    ldr r0, .Lloc_008020
    bl import_veneer_000660

@ File offset 0x7f0c.
.Lloc_007f0c:
    ldr r0, .Lloc_008024
    ldr r1, .Lloc_008018
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008044
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00801c
    bl import_veneer_000660

@ File offset 0x7f34.
.Lloc_007f34:
    ldr r0, .Lloc_008048
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007fe8
    ldr r0, .Lloc_008048
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007fe8
    ldr r0, .Lloc_00804c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007fb8
    ldr r0, .Lloc_00804c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_007fb8
    ldr r1, .Lloc_008050
    add r0, pc, #204  @ .Ldata_008054
    str r4, [r1]

@ File offset 0x7f88.
.Lloc_007f88:
    ldr r2, [r1]
    ldr r3, .Lliteral_007ff4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007f88
    ldr r0, .Lloc_00804c
    bl import_veneer_000660

@ File offset 0x7fb8.
.Lloc_007fb8:
    ldr r0, .Lloc_008050
    ldr r1, .Lloc_008044
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008088
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008048
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x7fe8.
.Lloc_007fe8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7ff0.
.Lliteral_007ff0:
    .word 0x3f32b8c3

@ File offset 0x7ff4.
.Lliteral_007ff4:
    .word 0x01000193

@ File offset 0x7ff8.
.Lloc_007ff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7ffc.
.Lloc_007ffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8000.
.Lloc_008000:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8004.
.Lloc_008004:
    .fill 0x4, 1, 0x00

@ File offset 0x8008.
.Ldata_008008:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8018.
.Lloc_008018:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x801c.
.Lloc_00801c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8020.
.Lloc_008020:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8024.
.Lloc_008024:
    .fill 0x4, 1, 0x00

@ File offset 0x8028.
.Ldata_008028:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8044.
.Lloc_008044:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8048.
.Lloc_008048:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x804c.
.Lloc_00804c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8050.
.Lloc_008050:
    .fill 0x4, 1, 0x00

@ File offset 0x8054.
.Ldata_008054:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8088.
.Lloc_008088:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x808c.
.type sub_00808c, %function
sub_00808c:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_00808c, 0x2c0
    .set .Lloc_0080f0, sub_00808c + 0x64
    .set .Lloc_008120, sub_00808c + 0x94
    .set .Lloc_008148, sub_00808c + 0xbc
    .set .Lloc_00819c, sub_00808c + 0x110
    .set .Lloc_0081cc, sub_00808c + 0x140
    .set .Lloc_0081f4, sub_00808c + 0x168
    .set .Lloc_008248, sub_00808c + 0x1bc
    .set .Lloc_008278, sub_00808c + 0x1ec
    .set .Lloc_0082a8, sub_00808c + 0x21c
    .set .Lliteral_0082b0, sub_00808c + 0x224
    .set .Lliteral_0082b4, sub_00808c + 0x228
    .set .Lloc_0082b8, sub_00808c + 0x22c
    .set .Lloc_0082bc, sub_00808c + 0x230
    .set .Lloc_0082c0, sub_00808c + 0x234
    .set .Lloc_0082c4, sub_00808c + 0x238
    .set .Ldata_0082c8, sub_00808c + 0x23c
    .set .Lloc_0082d8, sub_00808c + 0x24c
    .set .Lloc_0082dc, sub_00808c + 0x250
    .set .Lloc_0082e0, sub_00808c + 0x254
    .set .Lloc_0082e4, sub_00808c + 0x258
    .set .Ldata_0082e8, sub_00808c + 0x25c
    .set .Lloc_008304, sub_00808c + 0x278
    .set .Lloc_008308, sub_00808c + 0x27c
    .set .Lloc_00830c, sub_00808c + 0x280
    .set .Lloc_008310, sub_00808c + 0x284
    .set .Ldata_008314, sub_00808c + 0x288
    .set .Lloc_008348, sub_00808c + 0x2bc
#else
    ldr r0, .Lloc_0082b8
    vldr s0, .Lliteral_0082b0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0082bc
    ldr r4, .Lliteral_0082b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008148
    ldr r0, .Lloc_0082bc
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_008148
    ldr r0, .Lloc_0082c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008120
    ldr r0, .Lloc_0082c0
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_008120
    ldr r1, .Lloc_0082c4
    add r0, pc, #472  @ .Ldata_0082c8
    str r4, [r1]

@ File offset 0x80f0.
.Lloc_0080f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0082b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0080f0
    ldr r0, .Lloc_0082c0
    bl import_veneer_000660

@ File offset 0x8120.
.Lloc_008120:
    ldr r0, .Lloc_0082c4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_0082d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0082bc
    bl import_veneer_000660

@ File offset 0x8148.
.Lloc_008148:
    ldr r0, .Lloc_0082dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081f4
    ldr r0, .Lloc_0082dc
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0081f4
    ldr r0, .Lloc_0082e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081cc
    ldr r0, .Lloc_0082e0
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0081cc
    ldr r1, .Lloc_0082e4
    add r0, pc, #332  @ .Ldata_0082e8
    str r4, [r1]

@ File offset 0x819c.
.Lloc_00819c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0082b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00819c
    ldr r0, .Lloc_0082e0
    bl import_veneer_000660

@ File offset 0x81cc.
.Lloc_0081cc:
    ldr r0, .Lloc_0082e4
    ldr r1, .Lloc_0082d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008304
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0082dc
    bl import_veneer_000660

@ File offset 0x81f4.
.Lloc_0081f4:
    ldr r0, .Lloc_008308
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0082a8
    ldr r0, .Lloc_008308
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0082a8
    ldr r0, .Lloc_00830c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008278
    ldr r0, .Lloc_00830c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_008278
    ldr r1, .Lloc_008310
    add r0, pc, #204  @ .Ldata_008314
    str r4, [r1]

@ File offset 0x8248.
.Lloc_008248:
    ldr r2, [r1]
    ldr r3, .Lliteral_0082b4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008248
    ldr r0, .Lloc_00830c
    bl import_veneer_000660

@ File offset 0x8278.
.Lloc_008278:
    ldr r0, .Lloc_008310
    ldr r1, .Lloc_008304
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008348
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008308
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x82a8.
.Lloc_0082a8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x82b0.
.Lliteral_0082b0:
    .word 0x3f32b8c3

@ File offset 0x82b4.
.Lliteral_0082b4:
    .word 0x01000193

@ File offset 0x82b8.
.Lloc_0082b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x82bc.
.Lloc_0082bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x82c0.
.Lloc_0082c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x82c4.
.Lloc_0082c4:
    .fill 0x4, 1, 0x00

@ File offset 0x82c8.
.Ldata_0082c8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x82d8.
.Lloc_0082d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x82dc.
.Lloc_0082dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x82e0.
.Lloc_0082e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x82e4.
.Lloc_0082e4:
    .fill 0x4, 1, 0x00

@ File offset 0x82e8.
.Ldata_0082e8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8304.
.Lloc_008304:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8308.
.Lloc_008308:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x830c.
.Lloc_00830c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8310.
.Lloc_008310:
    .fill 0x4, 1, 0x00

@ File offset 0x8314.
.Ldata_008314:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8348.
.Lloc_008348:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x834c.
.type sub_00834c, %function
sub_00834c:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_00834c, 0x2c0
    .set .Lloc_0083b0, sub_00834c + 0x64
    .set .Lloc_0083e0, sub_00834c + 0x94
    .set .Lloc_008408, sub_00834c + 0xbc
    .set .Lloc_00845c, sub_00834c + 0x110
    .set .Lloc_00848c, sub_00834c + 0x140
    .set .Lloc_0084b4, sub_00834c + 0x168
    .set .Lloc_008508, sub_00834c + 0x1bc
    .set .Lloc_008538, sub_00834c + 0x1ec
    .set .Lloc_008568, sub_00834c + 0x21c
    .set .Lliteral_008570, sub_00834c + 0x224
    .set .Lliteral_008574, sub_00834c + 0x228
    .set .Lloc_008578, sub_00834c + 0x22c
    .set .Lloc_00857c, sub_00834c + 0x230
    .set .Lloc_008580, sub_00834c + 0x234
    .set .Lloc_008584, sub_00834c + 0x238
    .set .Ldata_008588, sub_00834c + 0x23c
    .set .Lloc_008598, sub_00834c + 0x24c
    .set .Lloc_00859c, sub_00834c + 0x250
    .set .Lloc_0085a0, sub_00834c + 0x254
    .set .Lloc_0085a4, sub_00834c + 0x258
    .set .Ldata_0085a8, sub_00834c + 0x25c
    .set .Lloc_0085c4, sub_00834c + 0x278
    .set .Lloc_0085c8, sub_00834c + 0x27c
    .set .Lloc_0085cc, sub_00834c + 0x280
    .set .Lloc_0085d0, sub_00834c + 0x284
    .set .Ldata_0085d4, sub_00834c + 0x288
    .set .Lloc_008608, sub_00834c + 0x2bc
#else
    ldr r0, .Lloc_008578
    vldr s0, .Lliteral_008570
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00857c
    ldr r4, .Lliteral_008574
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008408
    ldr r0, .Lloc_00857c
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_008408
    ldr r0, .Lloc_008580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0083e0
    ldr r0, .Lloc_008580
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0083e0
    ldr r1, .Lloc_008584
    add r0, pc, #472  @ .Ldata_008588
    str r4, [r1]

@ File offset 0x83b0.
.Lloc_0083b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_008574
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0083b0
    ldr r0, .Lloc_008580
    bl import_veneer_000660

@ File offset 0x83e0.
.Lloc_0083e0:
    ldr r0, .Lloc_008584
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008598
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00857c
    bl import_veneer_000660

@ File offset 0x8408.
.Lloc_008408:
    ldr r0, .Lloc_00859c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0084b4
    ldr r0, .Lloc_00859c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0084b4
    ldr r0, .Lloc_0085a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00848c
    ldr r0, .Lloc_0085a0
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00848c
    ldr r1, .Lloc_0085a4
    add r0, pc, #332  @ .Ldata_0085a8
    str r4, [r1]

@ File offset 0x845c.
.Lloc_00845c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008574
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00845c
    ldr r0, .Lloc_0085a0
    bl import_veneer_000660

@ File offset 0x848c.
.Lloc_00848c:
    ldr r0, .Lloc_0085a4
    ldr r1, .Lloc_008598
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_0085c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00859c
    bl import_veneer_000660

@ File offset 0x84b4.
.Lloc_0084b4:
    ldr r0, .Lloc_0085c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008568
    ldr r0, .Lloc_0085c8
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_008568
    ldr r0, .Lloc_0085cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008538
    ldr r0, .Lloc_0085cc
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_008538
    ldr r1, .Lloc_0085d0
    add r0, pc, #204  @ .Ldata_0085d4
    str r4, [r1]

@ File offset 0x8508.
.Lloc_008508:
    ldr r2, [r1]
    ldr r3, .Lliteral_008574
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008508
    ldr r0, .Lloc_0085cc
    bl import_veneer_000660

@ File offset 0x8538.
.Lloc_008538:
    ldr r0, .Lloc_0085d0
    ldr r1, .Lloc_0085c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008608
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0085c8
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x8568.
.Lloc_008568:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8570.
.Lliteral_008570:
    .word 0x3f32b8c3

@ File offset 0x8574.
.Lliteral_008574:
    .word 0x01000193

@ File offset 0x8578.
.Lloc_008578:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x857c.
.Lloc_00857c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8580.
.Lloc_008580:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8584.
.Lloc_008584:
    .fill 0x4, 1, 0x00

@ File offset 0x8588.
.Ldata_008588:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8598.
.Lloc_008598:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x859c.
.Lloc_00859c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x85a0.
.Lloc_0085a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x85a4.
.Lloc_0085a4:
    .fill 0x4, 1, 0x00

@ File offset 0x85a8.
.Ldata_0085a8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x85c4.
.Lloc_0085c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x85c8.
.Lloc_0085c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x85cc.
.Lloc_0085cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x85d0.
.Lloc_0085d0:
    .fill 0x4, 1, 0x00

@ File offset 0x85d4.
.Ldata_0085d4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8608.
.Lloc_008608:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x860c.
.type sub_00860c, %function
sub_00860c:
#ifdef CRO_USE_CPP
    cpp_body box_search_initialize_scenegraph_at_00860c, 0x2c0
    .set .Lloc_008670, sub_00860c + 0x64
    .set .Lloc_0086a0, sub_00860c + 0x94
    .set .Lloc_0086c8, sub_00860c + 0xbc
    .set .Lloc_00871c, sub_00860c + 0x110
    .set .Lloc_00874c, sub_00860c + 0x140
    .set .Lloc_008774, sub_00860c + 0x168
    .set .Lloc_0087c8, sub_00860c + 0x1bc
    .set .Lloc_0087f8, sub_00860c + 0x1ec
    .set .Lloc_008828, sub_00860c + 0x21c
    .set .Lliteral_008830, sub_00860c + 0x224
    .set .Lliteral_008834, sub_00860c + 0x228
    .set .Lloc_008838, sub_00860c + 0x22c
    .set .Lloc_00883c, sub_00860c + 0x230
    .set .Lloc_008840, sub_00860c + 0x234
    .set .Lloc_008844, sub_00860c + 0x238
    .set .Ldata_008848, sub_00860c + 0x23c
    .set .Lloc_008858, sub_00860c + 0x24c
    .set .Lloc_00885c, sub_00860c + 0x250
    .set .Lloc_008860, sub_00860c + 0x254
    .set .Lloc_008864, sub_00860c + 0x258
    .set .Ldata_008868, sub_00860c + 0x25c
    .set .Lloc_008884, sub_00860c + 0x278
    .set .Lloc_008888, sub_00860c + 0x27c
    .set .Lloc_00888c, sub_00860c + 0x280
    .set .Lloc_008890, sub_00860c + 0x284
    .set .Ldata_008894, sub_00860c + 0x288
    .set .Lloc_0088c8, sub_00860c + 0x2bc
#else
    ldr r0, .Lloc_008838
    vldr s0, .Lliteral_008830
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00883c
    ldr r4, .Lliteral_008834
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086c8
    ldr r0, .Lloc_00883c
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0086c8
    ldr r0, .Lloc_008840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086a0
    ldr r0, .Lloc_008840
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0086a0
    ldr r1, .Lloc_008844
    add r0, pc, #472  @ .Ldata_008848
    str r4, [r1]

@ File offset 0x8670.
.Lloc_008670:
    ldr r2, [r1]
    ldr r3, .Lliteral_008834
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008670
    ldr r0, .Lloc_008840
    bl import_veneer_000660

@ File offset 0x86a0.
.Lloc_0086a0:
    ldr r0, .Lloc_008844
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008858
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00883c
    bl import_veneer_000660

@ File offset 0x86c8.
.Lloc_0086c8:
    ldr r0, .Lloc_00885c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008774
    ldr r0, .Lloc_00885c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_008774
    ldr r0, .Lloc_008860
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00874c
    ldr r0, .Lloc_008860
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_00874c
    ldr r1, .Lloc_008864
    add r0, pc, #332  @ .Ldata_008868
    str r4, [r1]

@ File offset 0x871c.
.Lloc_00871c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008834
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00871c
    ldr r0, .Lloc_008860
    bl import_veneer_000660

@ File offset 0x874c.
.Lloc_00874c:
    ldr r0, .Lloc_008864
    ldr r1, .Lloc_008858
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_008884
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00885c
    bl import_veneer_000660

@ File offset 0x8774.
.Lloc_008774:
    ldr r0, .Lloc_008888
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008828
    ldr r0, .Lloc_008888
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_008828
    ldr r0, .Lloc_00888c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0087f8
    ldr r0, .Lloc_00888c
    bl import_veneer_000658
    cmp r0, #0
    nop {0}
    beq .Lloc_0087f8
    ldr r1, .Lloc_008890
    add r0, pc, #204  @ .Ldata_008894
    str r4, [r1]

@ File offset 0x87c8.
.Lloc_0087c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_008834
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0087c8
    ldr r0, .Lloc_00888c
    bl import_veneer_000660

@ File offset 0x87f8.
.Lloc_0087f8:
    ldr r0, .Lloc_008890
    ldr r1, .Lloc_008884
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000668
    ldr r0, .Lloc_0088c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008888
    pop {r4, lr}
    b import_veneer_000660

@ File offset 0x8828.
.Lloc_008828:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8830.
.Lliteral_008830:
    .word 0x3f32b8c3

@ File offset 0x8834.
.Lliteral_008834:
    .word 0x01000193

@ File offset 0x8838.
.Lloc_008838:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x883c.
.Lloc_00883c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8840.
.Lloc_008840:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8844.
.Lloc_008844:
    .fill 0x4, 1, 0x00

@ File offset 0x8848.
.Ldata_008848:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8858.
.Lloc_008858:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x885c.
.Lloc_00885c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8860.
.Lloc_008860:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8864.
.Lloc_008864:
    .fill 0x4, 1, 0x00

@ File offset 0x8868.
.Ldata_008868:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8884.
.Lloc_008884:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8888.
.Lloc_008888:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x888c.
.Lloc_00888c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8890.
.Lloc_008890:
    .fill 0x4, 1, 0x00

@ File offset 0x8894.
.Ldata_008894:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x88c8.
.Lloc_0088c8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x88cc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x897c.
.Lloc_00897c:
    .fill 0x4, 1, 0x00

@ File offset 0x8980.
.Lloc_008980:
    .fill 0x4, 1, 0x00

@ File offset 0x8984.
.Lloc_008984:
    .fill 0x4, 1, 0x00

@ File offset 0x8988.
.Lloc_008988:
    .fill 0x4, 1, 0x00

@ File offset 0x898c.
.Lloc_00898c:
    .fill 0x4, 1, 0x00

@ File offset 0x8990.
.Lloc_008990:
    .fill 0x4, 1, 0x00

@ File offset 0x8994.
.Lloc_008994:
    .fill 0x4, 1, 0x00

@ File offset 0x8998.
.Lloc_008998:
    .fill 0x4, 1, 0x00

@ File offset 0x899c.
.Lloc_00899c:
    .fill 0x4, 1, 0x00

@ File offset 0x89a0.
.Lloc_0089a0:
    .fill 0x4, 1, 0x00

@ File offset 0x89a4.
text_end:
    .fill 0x65c, 1, 0x00

@ File offset 0x9000.
rodata_start:
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000007
    .word 0x00000001, 0x00000000, 0x00010001, 0x00000000
    .word 0x00000002, 0x00000001, 0x00000000, 0x00010101
    .word 0x00000007, 0x00000000, 0x00000008, 0x00000001
    .word 0x0000000a, 0x00000061, 0x00000021, 0x00000001
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000019
    .word 0x00000178, 0x00000000, 0x00010101, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000de, 0x000000df, 0x000000e0, 0x000000e3
    .word 0x000000e2, 0x000000e1, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000013e, 0x0000013f, 0x00000140, 0x00000143
    .word 0x00000142, 0x00000141, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000138, 0x00000139, 0x0000013a, 0x0000013d
    .word 0x0000013c, 0x0000013b, 0x0000004e, 0x00000067
    .word 0x0000005b, 0x0000007f, 0x00000059, 0x0000007f
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00010001, 0x000000a0, 0x000000a1, 0x000000a3
    .word 0x000000a4, 0x00000007, 0x00000000, 0x00000001
    .word 0x00000006, 0x0000000b, 0x00000010, 0x00000015
    .word 0x0000001a, 0x0000001f, 0x00000024, 0x00000027
    .word 0x0000002c, 0x00000000, 0x00000005, 0x00000005
    .word 0x00000005, 0x00000005, 0x00000005, 0x00000005
    .word 0x00000005, 0x00000003, 0x00000005, 0x00000001
    .word 0x00000007, 0x00000000, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000006
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x0000000e
    .word 0x0000000f, 0x00000010, 0x00000011, 0x00000012
    .word 0x00000013, 0x00000014, 0x00000015, 0x00000016
    .word 0x00000017, 0x00000018, 0x00000019, 0x0000001a
    .word 0x00000007, 0x00000000, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000006
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x0000000e
    .word 0x00000007, 0x00000000, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000004, 0x00000005, 0x00000006
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x0000000e
    .word 0x0000000f, 0x00000010, 0x00000011, 0x00000012
    .word 0x00000013, 0x00000014, 0x00000015, 0x00000016
    .word 0x00000017, 0x00000007, 0x00000000, 0x00000001
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000005
    .word 0x00000006, 0x00000007, 0x00000008, 0x00000009
    .word 0x0000000a, 0x0000000b, 0x0000000c, 0x0000000d
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000011
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000015
    .word 0x00000016, 0x00000017, 0x00000018, 0x00000019
    .word 0x0000001a, 0x0000001b, 0x0000001c, 0x0000001d
    .word 0x0000001e, 0x0000001f, 0x00000020, 0x00000021
    .word 0x00000022, 0x00000023, 0x00000044, 0x00000045
    .word 0x00000046, 0x00000047, 0x00000048, 0x00000049
    .word 0x0000004a, 0x0000004b, 0x0000004c, 0x0000004d
    .word 0x00000002, 0x00000018, 0x0000002e, 0x00000044
    .word 0x0000005a, 0x00000070, 0x00000086, 0x0000009c
    .word 0x000000b2, 0x000000c8, 0x00000000, 0x00000000
    .fill 0x68, 1, 0x00
    .word 0x0000009a, 0x0000009b, 0x0000009c, 0x00000020
    .word 0x00000036, 0x0000004c, 0x00000062, 0x00000078
    .word 0x0000008e, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x0000000f, 0x00000011, 0x00000013, 0x00000015
    .word 0x00000017, 0x00000019, 0x00000000, 0x00000000
    .fill 0xc0, 1, 0x00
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
    .word 0x00000050, 0x00000052, 0x00000053, 0x00000054
    .word 0x00000055, 0x00000056, 0x00000057, 0x0000005d
    .word 0x0000005e, 0x0000005f, 0x000000e4, 0x000000f0
    .word 0x000000fc, 0x00000108, 0x00000114, 0x00000120
    .word 0x0000012c, 0x00000144, 0x00000150, 0x0000015c
    .word 0x0000008b, 0x0000008d, 0x0000008f, 0x00000091
    .word 0x00000093, 0x00000095, 0x00000097, 0x00000099
    .word 0x0000009d, 0x0000009f, 0x000000a5, 0x00000000
    .fill 0x54, 1, 0x00
    .word 0x0000009a, 0x0000009b, 0x0000009c, 0x00000007
    .word 0x00000007, 0x000000a0, 0x000000a1, 0x000000ea
    .word 0x000000f6, 0x00000102, 0x0000010e, 0x0000011a
    .word 0x00000126, 0x00000132, 0x0000014a, 0x00000156
    .word 0x00000162, 0x00000044, 0x00000045, 0x00000046
    .word 0x00000047, 0x00000048, 0x00000049, 0x0000004a
    .word 0x0000004b, 0x0000004c, 0x0000004d, 0x00000000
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
    .fill 0x2c, 1, 0x00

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x00000402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00000402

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
    .word 0x7041334e, 0x6f423970, 0x61655378, 0x31686372
    .word 0x6e6f4332, 0x746e6574, 0x73694c73, 0x4e004574
    .word 0x70704133, 0x786f4239, 0x72616553, 0x34316863
    .word 0x53786f42, 0x63726165, 0x61724668, 0x0045656d
    .word 0x7041334e, 0x6f423970, 0x61655378, 0x31686372
    .word 0x786f4235, 0x72616553, 0x47426863, 0x77617244
    .word 0x334e0045, 0x39707041, 0x53786f42, 0x63726165
    .word 0x42383168, 0x6553786f, 0x68637261, 0x65776f4c
    .word 0x61724472, 0x4e004577, 0x70704133, 0x786f4239
    .word 0x72616553, 0x38316863, 0x53786f42, 0x63726165
    .word 0x70705568, 0x72447265, 0x00457761, 0x7041334e
    .word 0x6f423970, 0x61655378, 0x31686372, 0x61655338
    .word 0x4c686372, 0x4c747369, 0x65747369, 0x4572656e
    .word 0x41334e00, 0x42397070, 0x6553786f, 0x68637261
    .word 0x6f423132, 0x61655378, 0x44686372, 0x4c776172
    .word 0x65747369, 0x4572656e, 0x41334e00, 0x42397070
    .word 0x6553786f, 0x68637261, 0x6f725034, 0x4e004563
    .word 0x70704133, 0x786f4239, 0x72616553, 0x49386863
    .word 0x4c6d6574, 0x45747369, 0x41334e00, 0x42397070
    .word 0x6553786f, 0x68637261, 0x73694c38, 0x73614274
    .word 0x4e004565, 0x70704133, 0x786f4239, 0x72616553
    .word 0x50386863, 0x49656b6f, 0x456e6f63, 0x61334e00
    .word 0x75327070, 0x55353169, 0x706e4949, 0x694c7475
    .word 0x6e657473, 0x00457265, 0x7061334e, 0x6f743470
    .word 0x32316c6f, 0x656e6150, 0x7473694c, 0x77656956
    .word 0x73694c38, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x6f6f7434, 0x6150386c, 0x694c656e, 0x43387473
    .word 0x426c6c61, 0x456b6361, 0x67344e00, 0x34326c66
    .word 0x636f7270, 0x61423131, 0x72506573, 0x7365636f
    .word 0x4e004573, 0x70706136, 0x3562696c, 0x6d617266
    .word 0x41363165, 0x72467070, 0x4c656d61, 0x65747369
    .word 0x4572656e, 0x61364e00, 0x696c7070, 0x72663562
    .word 0x39656d61, 0x6c6c6543, 0x65707553, 0xff004572
    .fill 0x34, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x44, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x18, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x2c, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

@ Import _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .fill 0x14, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x38, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x8, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x1f4, 1, 0x00

@ File offset 0xa000.
code_range_end:
module_name:
    .asciz "BoxSearch"

@ File offset 0xa00a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0xa00c.
segments:
    .word 0x000180, 0x8824, 0  @ segment 0
    .word 0x009000, 0xe10, 1  @ segment 1
    .word 0x00ef54, 0x94, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xa048.
segments_end:
named_exports:
    .word 0x00a060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xa050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xa060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xa073.
export_strings_end:
    .byte 0x00

@ File offset 0xa074.
import_patches:
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e0c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00857c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00883c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00801c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00859c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00885c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008048 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008308 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008888 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008840 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007248 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007508 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008860 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ab4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00804c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00830c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00888c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cc81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cac1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cbc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cb81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ce81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cfc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008018 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008598 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008858 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00726c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00752c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007aac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008044 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008304 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0072b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007dc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008348 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008608 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d401, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ccc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008181, 2, 0, 0, 0, 0x0
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000084c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008781, 2, 1, 0, 0, 0x0
    cro_patch 0x00008501, 2, 0, 0, 0, 0x8
    cro_patch 0x00008581, 2, 0, 0, 0, 0x8
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00008dc1, 2, 1, 0, 0, 0x8
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00008101, 2, 0, 0, 0, 0x8
    cro_patch 0x00008441, 2, 0, 0, 0, 0x8
    cro_patch 0x00008801, 2, 1, 0, 0, 0x8
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x8
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00008601, 2, 0, 0, 0, 0x8
    cro_patch 0x000088c1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00722c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00724c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00750c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008050 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008310 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008890 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xb004.
import_patches_end:
named_imports:
    .word 0x00b5ec, 0x00a074  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00b5fc, 0x00a080  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00b60c, 0x00a08c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00b62d, 0x00a098  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00b641, 0x00a0a4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00b655, 0x00a0b0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00b668, 0x00a128  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00b66f, 0x00a134  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00b676, 0x00a140  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00b6d8, 0x00a1ac  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00b74c, 0x00a218  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00b7cf, 0x00a284  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00b815, 0x00a2f0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00b86a, 0x00a35c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00b8c8, 0x00a3c8  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x00b8e6, 0x00a3d4  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x00b91e, 0x00a3e0  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x00b94f, 0x00a3ec  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x00b966, 0x00a3f8  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00b991, 0x00a404  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00b9bd, 0x00a410  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00b9ff, 0x00a41c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00ba2c, 0x00a440  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00ba91, 0x00a44c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00bac9, 0x00a470  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00bb04, 0x00a494  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00bb40, 0x00a4b8  @ _ZN3app2ui11UIResponder37SetInputExclusiveKeyByButtonAnimationEb (VA 0x002e6fb8 ARM)
    .word 0x00bb81, 0x00a4c4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00bbc4, 0x00a4e8  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00bbe7, 0x00a4f4  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00bc07, 0x00a518  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00bc27, 0x00a524  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00bc9a, 0x00a548  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00bcbd, 0x00a56c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00bce6, 0x00a578  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x00bd1f, 0x00a584  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x00bd49, 0x00a590  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x00bd8a, 0x00a59c  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x00bdc7, 0x00a5a8  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00bde2, 0x00a5b4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x00be53, 0x00a5c0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x00bee6, 0x00a5cc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00bf03, 0x00a5d8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00bf38, 0x00a5e4  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x00bf79, 0x00a5f0  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x00bf8f, 0x00a5fc  @ _ZN3app4sort10StringWaza4LoadEPN4gfl24heap11CtrHeapBaseE (VA 0x002e829c ARM)
    .word 0x00bfc8, 0x00a608  @ _ZN3app4sort10StringWazaC1Ev (VA 0x002e82dc ARM)
    .word 0x00bfe5, 0x00a614  @ _ZN3app4sort13StringTokusei4LoadEPN4gfl24heap11CtrHeapBaseE (VA 0x002e8760 ARM)
    .word 0x00c021, 0x00a620  @ _ZN3app4sort13StringTokuseiC1Ev (VA 0x002e877c ARM)
    .word 0x00c041, 0x00a62c  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x00c068, 0x00a638  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x00c091, 0x00a644  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x00c0ba, 0x00a650  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x00c0e5, 0x00a65c  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x00c163, 0x00a668  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x00c190, 0x00a674  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x00c1ff, 0x00a680  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x00c221, 0x00a68c  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x00c24f, 0x00a698  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x00c279, 0x00a6a4  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x00c2b1, 0x00a6b0  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x00c2f9, 0x00a6bc  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x00c342, 0x00a6c8  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x00c36f, 0x00a6d4  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x00c3be, 0x00a6e0  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x00c3ec, 0x00a6ec  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x00c41a, 0x00a6f8  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00c44a, 0x00a704  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00c47c, 0x00a710  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x00c4b1, 0x00a71c  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x00c4db, 0x00a728  @ _ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj (VA 0x0030404c ARM)
    .word 0x00c50a, 0x00a734  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x00c52a, 0x00a740  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x00c562, 0x00a74c  @ _ZN3app4tool8PokeIcon11ReadRequestEjPKN8PokeTool11SimpleParamEb (VA 0x00304fb4 ARM)
    .word 0x00c5a2, 0x00a758  @ _ZN3app4tool8PokeIcon12FileOpenSyncEPN4gfl24heap11CtrHeapBaseE (VA 0x00305024 ARM)
    .word 0x00c5e1, 0x00a764  @ _ZN3app4tool8PokeIcon13FileCloseSyncEv (VA 0x00305050 ARM)
    .word 0x00c608, 0x00a770  @ _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
    .word 0x00c630, 0x00a77c  @ _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
    .word 0x00c670, 0x00a788  @ _ZN3app4tool8PokeIcon24CancelLoadTextureRequestEj (VA 0x003054a8 ARM)
    .word 0x00c6a2, 0x00a794  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x00c6da, 0x00a7a0  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x00c705, 0x00a7ac  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00c72e, 0x00a7b8  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x00c758, 0x00a7c4  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00c7c8, 0x00a7d0  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00c82e, 0x00a7dc  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00c86f, 0x00a7e8  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x00c8f9, 0x00a7f4  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00c93a, 0x00a800  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00c965, 0x00a80c  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00c98b, 0x00a818  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x00c9ce, 0x00a824  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00c9e4, 0x00a830  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00ca0a, 0x00a83c  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x00ca32, 0x00a848  @ _ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE (VA 0x0030fd1c ARM)
    .word 0x00ca7d, 0x00a854  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x00cab3, 0x00a860  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00cadb, 0x00a86c  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x00cb05, 0x00a878  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x00cb47, 0x00a884  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00cb73, 0x00a890  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00cbb2, 0x00a89c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x00cbf3, 0x00a8a8  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00cc5d, 0x00a8b4  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00ccb0, 0x00a8c0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00cd10, 0x00a92c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00cd82, 0x00a998  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00ce03, 0x00aa04  @ _ZN4gfl23lyt13LytMultiResIDC1Ev (VA 0x0034fec0 ARM)
    .word 0x00ce23, 0x00aa10  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00ce43, 0x00aa1c  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00ce75, 0x00aa28  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00cebe, 0x00aa34  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00cf06, 0x00aa40  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x00cf3f, 0x00aa4c  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00cf6b, 0x00aa58  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x00cfad, 0x00aa64  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00cfed, 0x00aa70  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00d016, 0x00aa7c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00d060, 0x00aa88  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00d096, 0x00aa94  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00d0bf, 0x00aaa0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00d0e1, 0x00aaac  @ _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
    .word 0x00d0fc, 0x00aab8  @ _ZN4item23ITEM_GetWazaMashineWazaEj (VA 0x0036d560 ARM)
    .word 0x00d120, 0x00aac4  @ _ZN4item25ITEM_GetWazaMashineItemNoEj (VA 0x0036d5a8 ARM)
    .word 0x00d146, 0x00aad0  @ _ZN4item28ITEM_GetNormalWazaMashineMaxEv (VA 0x0036d67c ARM)
    .word 0x00d16f, 0x00aadc  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00d19e, 0x00aae8  @ _ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_ (VA 0x003c0298 ARM)
    .word 0x00d1e0, 0x00aaf4  @ _ZN5print24SystemFont_DeleteNumFontEv (VA 0x003c02b4 ARM)
    .word 0x00d206, 0x00ab00  @ _ZN5print27SystemFont_ResetNumFontInfoEv (VA 0x00352808 ARM)
    .word 0x00d22f, 0x00ab0c  @ _ZN5print30SystemFont_SetLytSystemNumFontEv (VA 0x003c08c4 ARM)
    .word 0x00d25b, 0x00ab18  @ _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
    .word 0x00d282, 0x00ab24  @ _ZN5print7WordSet19RegisterSeikakuNameEjj (VA 0x003c1890 ARM)
    .word 0x00d2ac, 0x00ab30  @ _ZN5print7WordSet19RegisterTokuseiNameEjj (VA 0x003c1934 ARM)
    .word 0x00d2d6, 0x00ab3c  @ _ZN5print7WordSet20RegisterPokeTypeNameEjj (VA 0x003c1b68 ARM)
    .word 0x00d301, 0x00ab48  @ _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
    .word 0x00d334, 0x00ab54  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x00d363, 0x00ab60  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x00d379, 0x00ab6c  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00d398, 0x00ab78  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00d3d0, 0x00ab84  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00d3f0, 0x00ab90  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00d423, 0x00ab9c  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00d459, 0x00aba8  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x00d46e, 0x00abb4  @ _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .word 0x00d4a6, 0x00abc0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00d4de, 0x00abcc  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00d4f7, 0x00abd8  @ _ZN8PokeTool11PokemonSort15OrderByMonsNameEj (VA 0x0042bdac ARM)
    .word 0x00d524, 0x00abe4  @ _ZN8PokeTool11PokemonSort17SetConditionZukanENS0_14ContidionZukanE (VA 0x0042c064 ARM)
    .word 0x00d567, 0x00abf0  @ _ZN8PokeTool12PersonalSort15GetSortedMonsNoEj (VA 0x0042cef8 ARM)
    .word 0x00d595, 0x00abfc  @ _ZN8PokeTool12PersonalSortC1EjPKN8Savedata9ZukanDataEPN4gfl24heap11CtrHeapBaseENS0_8LoadTypeENS0_4ModeE (VA 0x0042d234 ARM)
    .word 0x00d5fd, 0x00ac08  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00d61d, 0x00ac14  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00d63e, 0x00ac20  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00d66c, 0x00ac44  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00d68d, 0x00ac50  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00d6b1, 0x00ac5c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00d6d0, 0x00ac80  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00d6ef, 0x00aca4  @ _ZNK3app4sort10StringWaza12IsSecretWazaE6WazaNo (VA 0x0048d468 ARM)
    .word 0x00d71f, 0x00acb0  @ _ZNK3app4sort12StringBinary12GetSortOrderEj (VA 0x0048d4e4 ARM)
    .word 0x00d74b, 0x00acbc  @ _ZNK3app4sort12StringBinary32GetInitialIndexToSortHeaderIndexEjRjS2_ (VA 0x0048d568 ARM)
    .word 0x00d790, 0x00acc8  @ _ZNK3app4sort13StringTokusei15IsSecretTokuseiE9TokuseiNo (VA 0x0048d5b4 ARM)
    .word 0x00d7c9, 0x00acd4  @ _ZNK3app4tool12PaneListView15GetUpdateResultEv (VA 0x0048d758 ARM)
    .word 0x00d7f8, 0x00ace0  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x00d823, 0x00acec  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00d854, 0x00acf8  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00d883, 0x00ad04  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00d8b6, 0x00ad10  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00d8da, 0x00ad1c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x00d924, 0x00ad28  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00d94a, 0x00ad34  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00d996, 0x00ad40  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00d9bc, 0x00ad4c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00da08, 0x00ad58  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEj (VA 0x004996b0 ARM)
    .word 0x00da2f, 0x00ad64  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00da7c, 0x00ad70  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00da9a, 0x00ad7c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00dade, 0x00ad88  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00db0e, 0x00ad94  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00db3f, 0x00ada0  @ _ZNK8PokeTool11PokemonSort16GetSortedDataMaxEv (VA 0x004a6ac4 ARM)
    .word 0x00db6e, 0x00adac  @ _ZNK8Savedata3BOX11GetTeamNameEj (VA 0x004a7964 ARM)
    .word 0x00db8f, 0x00adb8  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00dbaf, 0x00adc4  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00dbc4, 0x00ade8  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00dbdc, 0x00adf4  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00dc02, 0x00ae60  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00dc2b, 0x00ae90  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00dc55, 0x00aec0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00dc99, 0x00af2c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00dcec, 0x00af98  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0xb5ec.
named_imports_end:
import_strings:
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
    .asciz "_ZN3app2ui11UIResponder37SetInputExclusiveKeyByButtonAnimationEb"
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
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4sort10StringWaza4LoadEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4sort10StringWazaC1Ev"
    .asciz "_ZN3app4sort13StringTokusei4LoadEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4sort13StringTokuseiC1Ev"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4tool8PokeIcon11ReadRequestEjPKN8PokeTool11SimpleParamEb"
    .asciz "_ZN3app4tool8PokeIcon12FileOpenSyncEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIcon13FileCloseSyncEv"
    .asciz "_ZN3app4tool8PokeIcon14IsLoadFinishedEj"
    .asciz "_ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8PokeIcon24CancelLoadTextureRequestEj"
    .asciz "_ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetMessageDataEPN4gfl23str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDC1Ev"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4item14ITEM_GetWazaNoEt"
    .asciz "_ZN4item23ITEM_GetWazaMashineWazaEj"
    .asciz "_ZN4item25ITEM_GetWazaMashineItemNoEj"
    .asciz "_ZN4item28ITEM_GetNormalWazaMashineMaxEv"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print24SystemFont_CreateNumFontEPN4gfl24heap11CtrHeapBaseES3_"
    .asciz "_ZN5print24SystemFont_DeleteNumFontEv"
    .asciz "_ZN5print27SystemFont_ResetNumFontInfoEv"
    .asciz "_ZN5print30SystemFont_SetLytSystemNumFontEv"
    .asciz "_ZN5print7WordSet16RegisterWazaNameEjj"
    .asciz "_ZN5print7WordSet19RegisterSeikakuNameEjj"
    .asciz "_ZN5print7WordSet19RegisterTokuseiNameEjj"
    .asciz "_ZN5print7WordSet20RegisterPokeTypeNameEjj"
    .asciz "_ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8PokeTool11PokemonSort15OrderByMonsNameEj"
    .asciz "_ZN8PokeTool11PokemonSort17SetConditionZukanENS0_14ContidionZukanE"
    .asciz "_ZN8PokeTool12PersonalSort15GetSortedMonsNoEj"
    .asciz "_ZN8PokeTool12PersonalSortC1EjPKN8Savedata9ZukanDataEPN4gfl24heap11CtrHeapBaseENS0_8LoadTypeENS0_4ModeE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4sort10StringWaza12IsSecretWazaE6WazaNo"
    .asciz "_ZNK3app4sort12StringBinary12GetSortOrderEj"
    .asciz "_ZNK3app4sort12StringBinary32GetInitialIndexToSortHeaderIndexEjRjS2_"
    .asciz "_ZNK3app4sort13StringTokusei15IsSecretTokuseiE9TokuseiNo"
    .asciz "_ZNK3app4tool12PaneListView15GetUpdateResultEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8PokeTool11PokemonSort16GetSortedDataMaxEv"
    .asciz "_ZNK8Savedata3BOX11GetTeamNameEj"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xdd48.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000c40 - text_start) << 4), 2, 1, 0, 0, 0x164
    cro_patch ((.Lloc_000c44 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_000f78 - text_start) << 4), 2, 1, 0, 0, 0x434
    cro_patch ((.Lloc_000f7c - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_001150 - text_start) << 4), 2, 1, 0, 0, 0x44c
    cro_patch ((.Lloc_0013f4 - text_start) << 4), 2, 1, 0, 0, 0x338
    cro_patch ((.Lloc_001444 - text_start) << 4), 2, 1, 0, 0, 0x124
    cro_patch ((.Lloc_0014fc - text_start) << 4), 2, 1, 0, 0, 0x164
    cro_patch ((.Lloc_0015f8 - text_start) << 4), 2, 1, 0, 0, 0x200
    cro_patch ((.Lloc_0015fc - text_start) << 4), 2, 1, 0, 0, 0x240
    cro_patch ((.Lloc_001600 - text_start) << 4), 2, 1, 0, 0, 0x190
    cro_patch ((.Lloc_001604 - text_start) << 4), 2, 1, 0, 0, 0x2a4
    cro_patch ((.Lloc_001658 - text_start) << 4), 2, 1, 0, 0, 0x3f8
    cro_patch ((.Lloc_00174c - text_start) << 4), 2, 1, 0, 0, 0x404
    cro_patch ((.Lloc_001750 - text_start) << 4), 2, 1, 0, 0, 0x434
    cro_patch ((.Lloc_001878 - text_start) << 4), 2, 1, 0, 0, 0x4a4
    cro_patch ((.Lloc_0019e8 - text_start) << 4), 2, 1, 0, 0, 0x3a0
    cro_patch ((.Lloc_001c2c - text_start) << 4), 2, 1, 0, 0, 0x134
    cro_patch ((.Lloc_002058 - text_start) << 4), 2, 1, 0, 0, 0x4bc
    cro_patch ((.Lloc_002234 - text_start) << 4), 2, 1, 0, 0, 0x44c
    cro_patch ((.Lloc_002238 - text_start) << 4), 2, 1, 0, 0, 0x404
    cro_patch ((.Lloc_00223c - text_start) << 4), 2, 1, 0, 0, 0x434
    cro_patch ((.Lloc_002668 - text_start) << 4), 2, 1, 0, 0, 0x4c
    cro_patch ((.Lloc_0027c8 - text_start) << 4), 2, 1, 0, 0, 0x3c
    cro_patch ((.Lloc_003130 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_003338 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_0033d0 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_0036a8 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_0036ac - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_0039c8 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_006cc4 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_006d5c - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_003d80 - text_start) << 4), 2, 1, 0, 0, 0x104
    cro_patch ((.Lloc_00432c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00482c - text_start) << 4), 2, 1, 0, 0, 0x7b8
    cro_patch ((.Lloc_004a1c - text_start) << 4), 2, 1, 0, 0, 0x7b8
    cro_patch ((.Lloc_0062fc - text_start) << 4), 2, 1, 0, 0, 0x7b8
    cro_patch ((.Lloc_006448 - text_start) << 4), 2, 1, 0, 0, 0x7b8
    cro_patch ((.Lloc_005238 - text_start) << 4), 2, 1, 0, 0, 0x614
    cro_patch ((.Lloc_00523c - text_start) << 4), 2, 1, 0, 0, 0x640
    cro_patch ((.Lloc_00569c - text_start) << 4), 2, 1, 0, 0, 0x5c4
    cro_patch ((.Lloc_0056d4 - text_start) << 4), 2, 1, 0, 0, 0x6a8
    cro_patch ((.Lloc_0057e4 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((.Lloc_005870 - text_start) << 4), 2, 1, 0, 0, 0x6b4
    cro_patch ((.Lloc_00606c - text_start) << 4), 2, 1, 0, 0, 0x6dc
    cro_patch ((.Lloc_001608 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_008578 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_006ff0 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_007220 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0074e0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0077a0 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_007a60 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_007b08 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_007d38 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_007ff8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_0082b8 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_008838 - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x54
    cro_patch ((.Lloc_008988 - text_start) << 4), 2, 0, 0, 0, 0x6e5c
    cro_patch ((.Lloc_008980 - text_start) << 4), 2, 0, 0, 0, 0x6e74
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x7134
    cro_patch ((.Lloc_008994 - text_start) << 4), 2, 0, 0, 0, 0x73f4
    cro_patch ((.Lloc_008998 - text_start) << 4), 2, 0, 0, 0, 0x76b4
    cro_patch ((.Lloc_00899c - text_start) << 4), 2, 0, 0, 0, 0x7974
    cro_patch ((.Lloc_008984 - text_start) << 4), 2, 0, 0, 0, 0x798c
    cro_patch ((.Lloc_00898c - text_start) << 4), 2, 0, 0, 0, 0x7c4c
    cro_patch ((.Lloc_00897c - text_start) << 4), 2, 0, 0, 0, 0x7f0c
    cro_patch ((.Lloc_008990 - text_start) << 4), 2, 0, 0, 0, 0x81cc
    cro_patch ((.Lloc_0089a0 - text_start) << 4), 2, 0, 0, 0, 0x848c
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 0, 0, 0, 0x608
    cro_patch ((.Lloc_000778 - text_start) << 4), 2, 0, 0, 0, 0x614
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 0, 0, 0, 0x628
    cro_patch ((.Lloc_000780 - text_start) << 4), 2, 0, 0, 0, 0x644
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 0, 0, 0, 0x678
    cro_patch ((.Lloc_001894 - text_start) << 4), 2, 0, 0, 0, 0x1740
    cro_patch ((.Lloc_001898 - text_start) << 4), 2, 0, 0, 0, 0x1768
    cro_patch ((.Lloc_00189c - text_start) << 4), 2, 0, 0, 0, 0x1768
    cro_patch ((.Lloc_0018a0 - text_start) << 4), 2, 0, 0, 0, 0x175c
    cro_patch ((.Lloc_0018a4 - text_start) << 4), 2, 0, 0, 0, 0x1770
    cro_patch ((.Lloc_0018a8 - text_start) << 4), 2, 0, 0, 0, 0x1750
    cro_patch ((.Lloc_0018ac - text_start) << 4), 2, 0, 0, 0, 0x177c
    cro_patch ((.Lloc_0018b0 - text_start) << 4), 2, 0, 0, 0, 0x1784
    cro_patch ((.Lloc_0018b4 - text_start) << 4), 2, 0, 0, 0, 0x178c
    cro_patch ((.Lloc_0018b8 - text_start) << 4), 2, 0, 0, 0, 0x1794
    cro_patch ((.Lloc_0018bc - text_start) << 4), 2, 0, 0, 0, 0x179c
    cro_patch ((.Lloc_0024e8 - text_start) << 4), 2, 0, 0, 0, 0x238c
    cro_patch ((.Lloc_0024ec - text_start) << 4), 2, 0, 0, 0, 0x23ac
    cro_patch ((.Lloc_0024f0 - text_start) << 4), 2, 0, 0, 0, 0x23c4
    cro_patch ((.Lloc_0024f4 - text_start) << 4), 2, 0, 0, 0, 0x2400
    cro_patch ((.Lloc_0024f8 - text_start) << 4), 2, 0, 0, 0, 0x241c
    cro_patch ((.Lloc_0024fc - text_start) << 4), 2, 0, 0, 0, 0x2434
    cro_patch ((.Lloc_002500 - text_start) << 4), 2, 0, 0, 0, 0x244c
    cro_patch ((.Lloc_002504 - text_start) << 4), 2, 0, 0, 0, 0x24b0
    cro_patch ((.Lloc_002508 - text_start) << 4), 2, 0, 0, 0, 0x24d0
    cro_patch ((.Lloc_0026a8 - text_start) << 4), 2, 0, 0, 0, 0x2548
    cro_patch ((.Lloc_0026ac - text_start) << 4), 2, 0, 0, 0, 0x2564
    cro_patch ((.Lloc_0026b0 - text_start) << 4), 2, 0, 0, 0, 0x257c
    cro_patch ((.Lloc_0026b4 - text_start) << 4), 2, 0, 0, 0, 0x25c0
    cro_patch ((.Lloc_0026b8 - text_start) << 4), 2, 0, 0, 0, 0x25e0
    cro_patch ((.Lloc_0026bc - text_start) << 4), 2, 0, 0, 0, 0x25f8
    cro_patch ((.Lloc_0026c0 - text_start) << 4), 2, 0, 0, 0, 0x2610
    cro_patch ((.Lloc_0026c4 - text_start) << 4), 2, 0, 0, 0, 0x2630
    cro_patch ((.Lloc_004384 - text_start) << 4), 2, 0, 0, 0, 0x4230
    cro_patch ((.Lloc_004388 - text_start) << 4), 2, 0, 0, 0, 0x4268
    cro_patch ((.Lloc_00438c - text_start) << 4), 2, 0, 0, 0, 0x4268
    cro_patch ((.Lloc_004390 - text_start) << 4), 2, 0, 0, 0, 0x4238
    cro_patch ((.Lloc_004394 - text_start) << 4), 2, 0, 0, 0, 0x4240
    cro_patch ((.Lloc_004398 - text_start) << 4), 2, 0, 0, 0, 0x4268
    cro_patch ((.Lloc_00439c - text_start) << 4), 2, 0, 0, 0, 0x4268
    cro_patch ((.Lloc_0043a0 - text_start) << 4), 2, 0, 0, 0, 0x4248
    cro_patch ((.Lloc_0043a4 - text_start) << 4), 2, 0, 0, 0, 0x4250
    cro_patch ((.Lloc_0043a8 - text_start) << 4), 2, 0, 0, 0, 0x4258
    cro_patch ((.Lloc_0043ac - text_start) << 4), 2, 0, 0, 0, 0x4260
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x8774
    cro_patch 0x00087640, 2, 0, 0, 0, 0x877c
    cro_patch 0x00087680, 2, 0, 0, 0, 0x8784
    cro_patch 0x000876c0, 2, 0, 0, 0, 0x8790
    cro_patch 0x00087700, 2, 0, 0, 0, 0x87a0
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x68ec
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x68f4
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x68fc
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x6904
    cro_patch 0x0000bd01, 2, 0, 0, 0, 0x6908
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x6908
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x6908
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x690c
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x690c
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x690c
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x6910
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x6910
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x6910
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x6914
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x6914
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x6918
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x6918
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x6918
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x691c
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x691c
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x691c
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x6920
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x6924
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x6924
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x6924
    cro_patch ((.Lloc_004e70 - text_start) << 4), 2, 0, 0, 0, 0x6928
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x6b4
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0xae4
    cro_patch 0x0000b201, 2, 0, 0, 0, 0xce0
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x10f0
    cro_patch 0x00003e01, 2, 0, 0, 0, 0x1278
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x12c8
    cro_patch 0x00003b01, 2, 0, 0, 0, 0x12c8
    cro_patch 0x00004241, 2, 0, 0, 0, 0x1334
    cro_patch 0x00003901, 2, 0, 0, 0, 0x1380
    cro_patch 0x00003d81, 2, 0, 0, 0, 0x148c
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x14dc
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x14e0
    cro_patch 0x00003e81, 2, 0, 0, 0, 0x1504
    cro_patch 0x00003d01, 2, 0, 0, 0, 0x15d4
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x1640
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x1698
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x16fc
    cro_patch 0x000042c1, 2, 0, 0, 0, 0x1700
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x17c0
    cro_patch 0x00004941, 2, 0, 0, 0, 0x17d0
    cro_patch 0x00003981, 2, 0, 0, 0, 0x1800
    cro_patch 0x00003a01, 2, 0, 0, 0, 0x4928
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x186c
    cro_patch 0x00003b81, 2, 0, 0, 0, 0x18d0
    cro_patch 0x000041c1, 2, 0, 0, 0, 0x1928
    cro_patch 0x00004541, 2, 0, 0, 0, 0x1954
    cro_patch 0x000045c1, 2, 0, 0, 0, 0x1980
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0x19ac
    cro_patch 0x00005041, 2, 0, 0, 0, 0x19c0
    cro_patch 0x00003881, 2, 0, 0, 0, 0x19d4
    cro_patch 0x00004841, 2, 0, 0, 0, 0x1ab0
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x1adc
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x1b08
    cro_patch 0x00004ac1, 2, 0, 0, 0, 0x1b34
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x1cb8
    cro_patch 0x00004741, 2, 0, 0, 0, 0x1ce4
    cro_patch 0x00004f41, 2, 0, 0, 0, 0x1d20
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x1d34
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x1db0
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x1dec
    cro_patch 0x00004641, 2, 0, 0, 0, 0x1dfc
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0x1e38
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x1e58
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x1e80
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x1edc
    cro_patch 0x000050c1, 2, 0, 0, 0, 0x1ef0
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x1f04
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x1f18
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x1f48
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x20c0
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x20d0
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x22a0
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x22c8
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x708
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x22ec
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x22f8
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x24ec
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x264c
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x2660
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x2674
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x2688
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x269c
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x26b0
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x26d0
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x28b0
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x28c4
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x2d2c
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x2d30
    cro_patch 0x00007d01, 2, 1, 0, 0, 0x76c
    cro_patch 0x00007c01, 2, 1, 0, 0, 0x71c
    cro_patch 0x00007d41, 2, 1, 0, 0, 0x780
    cro_patch 0x00007cc1, 2, 1, 0, 0, 0x758
    cro_patch 0x00007dc1, 2, 1, 0, 0, 0x7a0
    cro_patch 0x00007c41, 2, 1, 0, 0, 0x730
    cro_patch 0x00007c81, 2, 1, 0, 0, 0x744
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x7b4
    cro_patch 0x00007d81, 2, 1, 0, 0, 0x794
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x2d34
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x2d6c
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x2d70
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x2d80
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x2d8c
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x2f14
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x31bc
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x325c
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x3390
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x3534
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x3660
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x384c
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x39e8
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x39f8
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x3a58
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x3c04
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x3c48
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x3c58
    cro_patch 0x00007b81, 2, 1, 0, 0, 0x704
    cro_patch 0x000001c2, 2, 1, 0, 0, 0x514
    cro_patch 0x00000302, 2, 1, 0, 0, 0x578
    cro_patch 0x00000202, 2, 1, 0, 0, 0x528
    cro_patch 0x00000342, 2, 1, 0, 0, 0x58c
    cro_patch 0x000002c2, 2, 1, 0, 0, 0x564
    cro_patch 0x000003c2, 2, 1, 0, 0, 0x5ac
    cro_patch 0x00000242, 2, 1, 0, 0, 0x53c
    cro_patch 0x00000282, 2, 1, 0, 0, 0x550
    cro_patch 0x00000402, 2, 1, 0, 0, 0x5c0
    cro_patch 0x00000382, 2, 1, 0, 0, 0x5a0
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x3c5c
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x3c80
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x3c94
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x3c9c
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x4af4
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x4b2c
    cro_patch 0x0000d101, 2, 0, 0, 0, 0x4d38
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0x4d74
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x4da8
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x5008
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x53a0
    cro_patch 0x00006801, 2, 0, 0, 0, 0x5520
    cro_patch 0x00006481, 2, 0, 0, 0, 0x5558
    cro_patch 0x00006501, 2, 0, 0, 0, 0x55c4
    cro_patch 0x00006781, 2, 0, 0, 0, 0x5630
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x5668
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x566c
    cro_patch 0x00006881, 2, 0, 0, 0, 0x5690
    cro_patch 0x00006701, 2, 0, 0, 0, 0x56f4
    cro_patch 0x00006681, 2, 0, 0, 0, 0x5760
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x57cc
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x57d0
    cro_patch 0x00006401, 2, 0, 0, 0, 0x57d4
    cro_patch 0x00006901, 2, 0, 0, 0, 0x5840
    cro_patch 0x00006581, 2, 0, 0, 0, 0x58a8
    cro_patch 0x00006601, 2, 0, 0, 0, 0x5914
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x5990
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x5acc
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x5af4
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x5b18
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x5b18
    cro_patch ((.Lloc_00241c - text_start) << 4), 2, 0, 0, 0, 0x5b64
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x5b84
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x5bac
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x5ef4
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x5f7c
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x6958
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x695c
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x6960
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x6998
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x69cc
    cro_patch ((.Lloc_006070 - text_start) << 4), 2, 0, 0, 0, 0x69d4
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x6a38
    cro_patch 0x0000c901, 2, 0, 0, 0, 0x2d84
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x3254
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x6a40
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x6aa8
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x6b48
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x6be0
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x6bec
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x6bf8
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x6c0c
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x6c20
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0x6c34
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x6c48
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x6c5c
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x1f40
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x6c70
    cro_patch 0x0000d501, 2, 0, 0, 0, 0x6c8c
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x6c94
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x6d44
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x4b24
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x6d74
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x6db0
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x6de8
    cro_patch 0x00008341, 2, 1, 0, 0, 0x8b4
    cro_patch 0x00008a41, 2, 1, 0, 0, 0x8bc
    cro_patch 0x000089c1, 2, 1, 0, 0, 0x8c4
    cro_patch 0x0000af81, 2, 1, 0, 0, 0x7e4
    cro_patch 0x0000b2c1, 2, 1, 0, 0, 0x7e4
    cro_patch 0x0000b3c1, 2, 1, 0, 0, 0x7f0
    cro_patch 0x0000b801, 2, 1, 0, 0, 0x7f0
    cro_patch 0x0000ba81, 2, 1, 0, 0, 0x810
    cro_patch 0x0000c041, 2, 1, 0, 0, 0x81c
    cro_patch 0x0000c741, 2, 1, 0, 0, 0x81c
    cro_patch 0x0000c981, 2, 1, 0, 0, 0x81c
    cro_patch 0x0000ca81, 2, 1, 0, 0, 0x844
    cro_patch 0x000083c1, 2, 1, 0, 0, 0x850
    cro_patch 0x00008081, 2, 1, 0, 0, 0x858
    cro_patch 0x0000d041, 2, 1, 0, 0, 0x860
    cro_patch 0x0000d2c1, 2, 1, 0, 0, 0x860
    cro_patch 0x0000d5c1, 2, 1, 0, 0, 0x880
    cro_patch 0x0000d901, 2, 1, 0, 0, 0x880
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0x88c
    cro_patch 0x00008881, 2, 1, 0, 0, 0x88c
    cro_patch 0x0000da01, 2, 1, 0, 0, 0x88c
    cro_patch 0x0000dd01, 2, 1, 0, 0, 0x88c
    cro_patch 0x0000de01, 2, 1, 0, 0, 0x8ac
    cro_patch 0x0000df01, 2, 1, 0, 0, 0x8cc
    cro_patch 0x00008701, 2, 1, 0, 0, 0x8d4
    cro_patch 0x00008001, 2, 1, 0, 0, 0x8dc
    cro_patch 0x00008b81, 2, 1, 0, 0, 0xa41
    cro_patch 0x00008c01, 2, 1, 0, 0, 0xa5c
    cro_patch 0x00008c81, 2, 1, 0, 0, 0xa7f
    cro_patch 0x00007e81, 2, 1, 0, 0, 0x8e4
    cro_patch 0x00007f41, 2, 1, 0, 0, 0x903
    cro_patch 0x00008141, 2, 1, 0, 0, 0x924
    cro_patch 0x00008201, 2, 1, 0, 0, 0x946
    cro_patch 0x00008481, 2, 1, 0, 0, 0x96b
    cro_patch 0x00008541, 2, 1, 0, 0, 0x990
    cro_patch 0x000085c1, 2, 1, 0, 0, 0x9b5
    cro_patch 0x00008641, 2, 1, 0, 0, 0x9dd
    cro_patch 0x00008841, 2, 1, 0, 0, 0x9f3
    cro_patch 0x00008901, 2, 1, 0, 0, 0xa0d
    cro_patch 0x00008b01, 2, 1, 0, 0, 0xa27
    cro_patch 0x00008d01, 2, 1, 0, 0, 0xa9d
    cro_patch 0x00008d81, 2, 1, 0, 0, 0xab7
    cro_patch 0x00008e01, 2, 1, 0, 0, 0xad9
    cro_patch ((.Lloc_002418 - text_start) << 4), 2, 1, 0, 0, 0xafc
    cro_patch ((.Lloc_002ea8 - text_start) << 4), 2, 1, 0, 0, 0xb40
    cro_patch ((.Lloc_004358 - text_start) << 4), 2, 1, 0, 0, 0xbac
    cro_patch ((.Lloc_003b64 - text_start) << 4), 2, 1, 0, 0, 0xc08
    cro_patch ((.Lloc_003dc4 - text_start) << 4), 2, 1, 0, 0, 0xcac
    cro_patch ((.Lloc_004eb4 - text_start) << 4), 2, 1, 0, 0, 0xd08
    cro_patch ((.Lloc_005c44 - text_start) << 4), 2, 1, 0, 0, 0xd60
    cro_patch ((.Lloc_002444 - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_002468 - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_004434 - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_005c70 - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_005c94 - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_005d28 - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_005d4c - text_start) << 4), 2, 1, 0, 0, 0xda4
    cro_patch ((.Lloc_006068 - text_start) << 4), 2, 1, 0, 0, 0xde4
    cro_patch ((.Lloc_0060f8 - text_start) << 4), 2, 1, 0, 0, 0xde4
    cro_patch ((.Lloc_00617c - text_start) << 4), 2, 1, 0, 0, 0xde4
    cro_patch ((.Lloc_004ef0 - text_start) << 4), 2, 1, 0, 0, 0xdf4
    cro_patch ((.Lloc_004f24 - text_start) << 4), 2, 1, 0, 0, 0xdf4
    cro_patch ((.Lloc_006b14 - text_start) << 4), 2, 1, 0, 0, 0xdf4
    cro_patch ((.Lloc_006b48 - text_start) << 4), 2, 1, 0, 0, 0xdf4
    cro_patch ((.Lloc_006f2c - text_start) << 4), 2, 1, 0, 0, 0xdf4
    cro_patch ((.Lloc_006f64 - text_start) << 4), 2, 1, 0, 0, 0xdf4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x87f8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x8824
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xe10
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xe10

@ File offset 0xef54.
data:
internal_patches_end:
data_start:
    .fill 0x94, 1, 0x00

@ File offset 0xefe8.
data_end:
    .fill 0x18, 1, 0xcc

cro_end:
