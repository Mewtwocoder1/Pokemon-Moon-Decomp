#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x21cfeaee, 0xd1778e15, 0x51ce2cba, 0xcc2d743b
    .word 0xbb8a0273, 0xd64cd288, 0x32ad861b, 0x8366ee52
    .word 0xd7ac45cb, 0xbf87f7b8, 0x42f115c3, 0x720daf4c
    .word 0xa14377f9, 0x88aaac25, 0x655c4601, 0x5798a995
    .word 0xabf7ff72, 0x066bd567, 0x2b6faa26, 0x69a9c92a
    .word 0xbfa630b1, 0x61f47795, 0x2565db5d, 0x070e579a
    .word 0x68ee224b, 0xdde4a207, 0x68f11bfd, 0x7a9a6051
    .word 0x6b4c9f00, 0x81b7aed5, 0xcb21f162, 0x022f4989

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
    .word 0x00f068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00f07c, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x011810, 0x0  @ indexed_imports
    .word 0x011810, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x014cc4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x014cc4, 0x0  @ unknown_130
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

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager13CancelRequestEy (VA 0x003f49d0 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN6NetLib5Error16NijiNetworkErrorC1Ev (VA 0x003ded8c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN6NetLib5Error16NijiNetworkError18SetResultBossErrorERKN2nn6ResultE (VA 0x003de824 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE (VA 0x003df468 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN6NetLib5Error16NijiNetworkErrorD1Ev (VA 0x003dedb8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv (VA 0x00357728 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN7gflnet24boss11BossManager22CancelDownloadFileListEv (VA 0x00409824 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN7gflnet24boss11BossManager19CancelImmidiateTaskEv (VA 0x004095e0 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK7gflnet24boss11BossManager15IsRunningThreadEv (VA 0x004a35a0 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN7gflnet24boss11BossManager19RemoveEventListenerEPNS0_17BossEventListenerE (VA 0x00409754 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN7gflnet24boss11BossManager13RemoveAppHeapEv (VA 0x0040930c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib4Util8PackFileC1EPKh (VA 0x0045e7b4 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib4Util8PackFile26IsBrokenRegulationPackFileEjjj (VA 0x0045e6d4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib4Util8PackFileD1Ev (VA 0x0045e7d8 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib4Util8PackFile12GetFileCountEv (VA 0x0045e624 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib4Util8PackFile13GetFileBufferEj (VA 0x0045e664 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib4Util8PackFile11GetFileSizeEj (VA 0x0045e5b8 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN6NetLib5Error16NijiNetworkError22SetResultBossTaskErrorEj (VA 0x003deb00 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib4Util11BossUtility12GetRegionURLEv (VA 0x0045b0cc ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN7gflnet24boss11BossManager18StartImmidiateTaskEiPKcS3_S3_ (VA 0x00409520 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib4Util11BossUtility14GetSerialIdMaxENS1_13BOSS_APP_TYPEE (VA 0x0045b0e4 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib4Util11BossUtility14GetSerialIdMinENS1_13BOSS_APP_TYPEE (VA 0x0045b10c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN7gflnet24boss11BossManager15RequestDataBodyEji (VA 0x0040939c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN7gflnet24boss11BossManager10SetAppHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x004092c8 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN7gflnet24boss11BossManager16AddEventListenerEPNS0_17BossEventListenerE (VA 0x00409410 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib4Util11BossUtility22CreateXYBossAttribute1ENS1_13BOSS_APP_TYPEEPc (VA 0x0045b124 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN7gflnet24boss11BossManager21StartDownloadFileListEiPKcPKNS1_22BOSS_SEARCH_ATTRIBUTESE (VA 0x00409788 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEPKvj (VA 0x00459ec8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib2UI18RegulationDrawInfo14CopyRegulationEPS1_ (VA 0x00459c28 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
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

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleNameMessageIDEv (VA 0x00459c98 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleRankMessageIDEv (VA 0x00459cb8 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN9NetAppLib2UI18RegulationDrawInfo24GetBattleSystemMessageIDEv (VA 0x00459dc4 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleRuleMessageIDEv (VA 0x00459d78 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZNK10Regulation12GetTextParamENS_11TextParamIdEPN4gfl23str6StrBufE (VA 0x00474788 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperView23ResetRegulationDrawInfoEv (VA 0x0045aee4 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPNS_6System19ApplicationWorkBaseEiPNS_7Message14MessageUtilityE (VA 0x0045b014 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev (VA 0x0045b0a0 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN4gfl23str6StrBuf6SetStrERKS1_ (VA 0x00354454 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x00459b1c ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4util25AppQRTextureCreateUtility20GetLytResTextureInfoEv (VA 0x0030da90 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app4tool18InfoWindowBookType12SetQRContentEjPKN2nw3lyt11TextureInfoEPKN4gfl23str6StrBufE (VA 0x002f69ac ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3app4util25AppQRTextureCreateUtility6UpdateEv (VA 0x0030dab4 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZNK8Savedata9ZukanData14GetPokeSeeFlagE6MonsNo (VA 0x004a9100 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZNK10Regulation13CheckParamBitENS_10BitParamIdEj (VA 0x00474868 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3app4util25AppQRTextureCreateUtility6IsBusyEv (VA 0x0030daa4 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZNK10Regulation13GetValueParamENS_12ValueParamIdE (VA 0x004749a4 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import __2sprintf (VA 0x00100260 Thumb)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import strlen (VA 0x00301170 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4util25AppQRTextureCreateUtility11CreateStartEPKhjjj (VA 0x0030d968 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4util25AppQRTextureCreateUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0030dac4 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZNK10Regulation6GetCrcEv (VA 0x00474e74 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZNK10Regulation20GetSerializeDataSizeEv (VA 0x00474cbc ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZNK10Regulation9SerializeEPv (VA 0x00474f10 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK8Savedata8MyStatus10GetRomCodeEv (VA 0x004a83e0 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZNK10Regulation13CheckParamRomEi (VA 0x00474918 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZNK10Regulation13GetBattleRuleEv (VA 0x00474974 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN11ExtSavedata21RegulationExtSaveDataD1Ev (VA 0x0015c684 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEPKvji (VA 0x00459f24 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbPNS1_15IAddItemHandlerE (VA 0x002ce1a8 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3app4util25AppQRTextureCreateUtilityD1Ev (VA 0x0030db74 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE (VA 0x0045a940 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN10RegulationD1Ev (VA 0x0015afbc ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN11ExtSavedata21RegulationExtSaveDataC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015c5d8 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015af60 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZNK10Regulation17GetBattleCategoryEv (VA 0x00474b88 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEN10Regulation6PRESETENS1_4RankE (VA 0x00459e70 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN11ExtSavedata21RegulationExtSaveData6UpdateEv (VA 0x0015c308 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN11ExtSavedata21RegulationExtSaveData23StartLoadRegulationDataENS0_15REGULATION_TYPEER10Regulation (VA 0x0015c220 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN11ExtSavedata17NijiExtSaveSystem12IsFatalErrorEN4gfl22fs11ExtSaveFile6ResultE (VA 0x0015b1c8 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN11ExtSavedata21RegulationExtSaveData25StartDeleteRegulationDataENS0_15REGULATION_TYPEE (VA 0x0015c2b8 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN11ExtSavedata21RegulationExtSaveData22IsExistsRegulationDataENS0_15REGULATION_TYPEE (VA 0x0015b230 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN11ExtSavedata21RegulationExtSaveData25StartCreateRegulationDataENS0_15REGULATION_TYPEERK10Regulation (VA 0x0015c268 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ File offset 0x770.
.type sub_000770, %function
sub_000770:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x778.
.type sub_000778, %function
sub_000778:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x780.
.type sub_000780, %function
sub_000780:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x788.
.type sub_000788, %function
sub_000788:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x790.
.type sub_000790, %function
sub_000790:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x798.
.type sub_000798, %function
sub_000798:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x79c.
.type sub_00079c, %function
sub_00079c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7a0.
.type sub_0007a0, %function
sub_0007a0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7a4.
.type sub_0007a4, %function
sub_0007a4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7a8.
.type sub_0007a8, %function
sub_0007a8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7ac.
.type sub_0007ac, %function
sub_0007ac:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7b0.
.type sub_0007b0, %function
sub_0007b0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7b4.
.type sub_0007b4, %function
sub_0007b4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7b8.
.type sub_0007b8, %function
sub_0007b8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7bc.
.type sub_0007bc, %function
sub_0007bc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7c0.
.type sub_0007c0, %function
sub_0007c0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7c4.
.type sub_0007c4, %function
sub_0007c4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7c8.
.type sub_0007c8, %function
sub_0007c8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007fc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007f0
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x7f0.
.Lloc_0007f0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7fc.
.Lloc_0007fc:
    .fill 0x4, 1, 0x00

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000830
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000828
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x828.
.Lloc_000828:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x830.
.Lloc_000830:
    .fill 0x4, 1, 0x00

@ File offset 0x834.
.type sub_000834, %function
sub_000834:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000190
    movs r6, r0
    beq .Lloc_000888
    bl import_veneer_000198
    movs r1, r0
    beq .Lloc_000888
    ldr r0, .Lliteral_0008a8
    bl import_veneer_0001a0
    cmp r0, #0
    blne sub_000dec
    cmp r0, #0
    str r4, [r0, #36]
    addne r1, r0, #8
    str r5, [r0, #32]
    mov r0, r6
    pop {r4, r5, r6, lr}
    moveq r1, #0
    b import_veneer_0001a8

@ File offset 0x888.
.Lloc_000888:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #0
    mov r1, r0
    pop {r4, r5, r6, pc}

@ File offset 0x8a8.
.Lliteral_0008a8:
    .word 0x00010030

@ File offset 0x8ac.
.type sub_0008ac, %function
sub_0008ac:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_cancel_request, 0x4
#else
    b import_veneer_0001b8
#endif

@ File offset 0x8b0.
.type sub_0008b0, %function
sub_0008b0:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    bne .Lloc_0008f4
    mov r0, sp
    bl import_veneer_0001c0
    mov r1, r5
    mov r0, sp
    bl import_veneer_0001c8
    bl import_veneer_0001d0
    mov r1, sp
    bl import_veneer_0001d8
    mov r0, sp
    bl import_veneer_0001e0

@ File offset 0x8f4.
.Lloc_0008f4:
    mov r0, #5
    str r0, [r4, #28]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x904.
.type sub_000904, %function
sub_000904:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000938
    cmp r0, #1
    beq .Lloc_000970
    cmp r0, #2
    beq .Lloc_000994
    cmp r0, #3
    bne .Lloc_0009e8
    b .Lloc_0009b8

@ File offset 0x938.
.Lloc_000938:
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_0001f8
    mov r0, #1
    str r0, [r4, #40]
    b .Lloc_0009e8

@ File offset 0x970.
.Lloc_000970:
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_000200
    cmp r0, #0
    moveq r0, #2
    bne .Lloc_0009e8
    b .Lloc_0009b0

@ File offset 0x994.
.Lloc_000994:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0009ac
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1

@ File offset 0x9ac.
.Lloc_0009ac:
    mov r0, #3

@ File offset 0x9b0.
.Lloc_0009b0:
    str r0, [r4, #40]
    b .Lloc_0009e8

@ File offset 0x9b8.
.Lloc_0009b8:
    nop {0}
    bl import_veneer_0001e8
    mov r1, r4
    nop {0}
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_000210
    mov r5, #1

@ File offset 0x9e8.
.Lloc_0009e8:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x9f0.
.type sub_0009f0, %function
sub_0009f0:
    push {r4, r5, r6, r7, r8, r9, lr}
    cmp r1, #0
    sub sp, sp, #20
    mov r8, #4
    mov r4, r0
    mov r5, r2
    mov r6, r3
    streq r8, [r0, #28]
    beq .Lloc_000af8
    ldr r0, [r1, #20]
    ldr r1, [r4, #44]
    cmp r0, r1
    strne r8, [r4, #28]
    bne .Lloc_000af8
    ldr r0, [r4, #32]
    add r7, r0, #92
    mov r1, r7
    bl sub_006410
    mov r1, r6
    mov r0, sp
    bl import_veneer_000218
    mov r3, r5
    mov r2, #32
    mov r1, #0
    mov r0, sp
    bl import_veneer_000220
    cmp r0, #0
    beq .Lloc_000a78
    mov r0, sp
    str r8, [r4, #28]
    bl import_veneer_000228
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa78.
.Lloc_000a78:
    mov r0, sp
    bl import_veneer_000230
    subs r6, r0, #0
    mov r5, #0
    bls .Lloc_000ae8

@ File offset 0xa8c.
.Lloc_000a8c:
    mov r1, r5
    mov r0, sp
    bl import_veneer_000238
    mov r9, r0
    mov r1, r5
    mov r0, sp
    bl import_veneer_000240
    mov r8, r0
    mov r1, #65536
    add r0, r4, #48
    bl import_veneer_000248
    mov r2, r8
    mov r1, r9
    add r0, r4, #48
    bl import_veneer_000250
    ldr r0, [r4, #32]
    mov r3, #65536
    add r2, r4, #48
    mov r1, r7
    bl sub_000e50
    add r5, r5, #1
    cmp r6, r5
    bhi .Lloc_000a8c

@ File offset 0xae8.
.Lloc_000ae8:
    mov r0, #3
    str r0, [r4, #28]
    mov r0, sp
    bl import_veneer_000228

@ File offset 0xaf8.
.Lloc_000af8:
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xb04.
.type sub_000b04, %function
sub_000b04:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_word_24, 12
#else
    mov r1, #0
    str r1, [r0, #36]
    bx lr
#endif

@ File offset 0xb10.
.type sub_000b10, %function
sub_000b10:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    bne .Lloc_000b54
    mov r0, sp
    bl import_veneer_0001c0
    mov r1, r5
    mov r0, sp
    bl import_veneer_000258
    bl import_veneer_0001d0
    mov r1, sp
    bl import_veneer_0001d8
    mov r0, sp
    bl import_veneer_0001e0

@ File offset 0xb54.
.Lloc_000b54:
    mov r0, #5
    str r0, [r4, #28]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xb64.
.type sub_000b64, %function
sub_000b64:
    push {r3, r4, r5, r6, r7, lr}
    cmp r3, #1
    mov r7, #4
    mov r4, r0
    mov r6, r2
    strne r7, [r0, #28]
    bne .Lloc_000bb4
    mov r0, #0
    str r0, [r4, #44]
    bl import_veneer_000260
    mov r5, r0
    bl import_veneer_0001e8
    mov r3, #0
    mov r2, r6
    mov r1, #17
    str r5, [sp]
    bl import_veneer_000268
    and r0, r0, #-2147483648
    cmp r0, #0
    strlt r7, [r4, #28]

@ File offset 0xbb4.
.Lloc_000bb4:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xbb8.
.type sub_000bb8, %function
sub_000bb8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #44]
    mov r6, r2
    cmp r0, #0
    bne .Lloc_000c04
    mov r0, #5
    bl import_veneer_000270
    mov r7, r0
    mov r0, #5
    bl import_veneer_000278
    cmp r7, r5
    cmpcs r5, r0
    mov r8, #4
    bcs .Lloc_000c08
    cmp r6, #0
    beq .Lloc_000c04

@ File offset 0xc00.
.Lloc_000c00:
    str r8, [r4, #28]

@ File offset 0xc04.
.Lloc_000c04:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc08.
.Lloc_000c08:
    nop {0}
    bl import_veneer_0001e8
    mov r2, #17
    mov r1, r5
    bl import_veneer_000280
    cmp r0, #0
    strne r5, [r4, #44]
    beq .Lloc_000c00
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc2c.
.type sub_000c2c, %function
sub_000c2c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    sub sp, sp, #12
    mov r5, r2
    cmp r0, #0
    bne .Lloc_000c70
    mov r0, sp
    bl import_veneer_0001c0
    mov r1, r5
    mov r0, sp
    bl import_veneer_0001c8
    bl import_veneer_0001d0
    mov r1, sp
    bl import_veneer_0001d8
    mov r0, sp
    bl import_veneer_0001e0

@ File offset 0xc70.
.Lloc_000c70:
    mov r0, #5
    str r0, [r4, #28]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xc80.
.type sub_000c80, %function
sub_000c80:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_word_1c_at_000c80, 12
#else
    mov r1, #4
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0xc8c.
.type sub_000c8c, %function
sub_000c8c:
    sub r0, r0, #8
    mov r0, r0

@ File offset 0xc94.
.type sub_000c94, %function
sub_000c94:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    sub sp, sp, #24
    mov r6, #6
    cmp r0, #7
    mov r5, #0
    ldrcc pc, [pc, r0, lsl #2]
    b sub_000de0

@ File offset 0xcb8.
.Lloc_000cb8:
    .fill 0x4, 1, 0x00

@ File offset 0xcbc.
.Lloc_000cbc:
    .fill 0x4, 1, 0x00

@ File offset 0xcc0.
.Lloc_000cc0:
    .fill 0x4, 1, 0x00

@ File offset 0xcc4.
.Lloc_000cc4:
    .fill 0x4, 1, 0x00

@ File offset 0xcc8.
.Lloc_000cc8:
    .fill 0x4, 1, 0x00

@ File offset 0xccc.
.Lloc_000ccc:
    .fill 0x4, 1, 0x00

@ File offset 0xcd0.
.Lloc_000cd0:
    .fill 0x4, 1, 0x00

@ File offset 0xcd4.
.type sub_000cd4, %function
sub_000cd4:
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [r4, #32]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl import_veneer_000288
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    mov r1, r4
    nop {0}
    bl import_veneer_000290
    mov r0, #1
    str r0, [r4, #28]
    b sub_000de0

@ File offset 0xd10.
.type sub_000d10, %function
sub_000d10:
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    add r1, sp, #12
    mov r0, #5
    bl import_veneer_000298
    add r0, sp, #12
    str r0, [sp]
    bl import_veneer_0001e8
    mov r3, sp
    mov r2, #0
    mov r1, #17
    bl import_veneer_0002a0
    cmp r0, #0
    movne r0, #2
    moveq r0, #4
    str r0, [r4, #28]
    b sub_000de0

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
    ldr r0, [r4, #36]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq .Lloc_000da8

@ File offset 0xd70.
.Lloc_000d70:
    blx r1
    b .Lloc_000da8

@ File offset 0xd78.
.type sub_000d78, %function
sub_000d78:
    ldr r0, [r4, #36]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_000da8
    b .Lloc_000d70

@ File offset 0xd90.
.type sub_000d90, %function
sub_000d90:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000da8
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0xda8.
.Lloc_000da8:
    str r6, [r4, #28]
    b sub_000de0

@ File offset 0xdb0.
.type sub_000db0, %function
sub_000db0:
    nop {0}
    bl import_veneer_0001e8
    mov r1, r4
    nop {0}
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_000210
    mov r5, #1

@ File offset 0xde0.
.type sub_000de0, %function
sub_000de0:
    add sp, sp, #24
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
    push {r4, lr}
    mov r4, r0
    mov r2, #0
    add r1, r4, #8
    mov r3, r2
    strd r2, [r1, #8]
    ldr r1, .Lloc_000e44
    strb r2, [r4, #24]
    mov r0, r2
    str r2, [r4, #28]
    str r0, [r4, #32]
    add r2, r1, #56
    str r1, [r4]
    str r2, [r4, #8]
    str r0, [r4, #36]
    str r0, [r4, #40]
    str r0, [r4, #44]
    mov r1, #65536
    add r0, r4, #48
    bl import_veneer_000248
    mov r0, r4
    pop {r4, pc}

@ File offset 0xe44.
.Lloc_000e44:
    .fill 0x4, 1, 0x00

@ File offset 0xe48.
.type sub_000e48, %function
sub_000e48:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_000e48, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xe4c.
.type sub_000e4c, %function
sub_000e4c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0xe50.
.type sub_000e50, %function
sub_000e50:
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r4, [r0, #8]
    mov r7, r3
    mov r0, #36
    ldr r1, [r4, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_000e90
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_0002a8

@ File offset 0xe90.
.Lloc_000e90:
    ldr r2, [r5, #8]
    mov r7, r0
    ldr r0, [r5, #12]
    cmp r2, #0
    ldr r6, [r5]
    ldrhi r3, [r5, #4]
    mov r4, #0
    mov r1, r4
    movhi ip, #12
    bls .Lloc_000ee0

@ File offset 0xeb8.
.Lloc_000eb8:
    add r8, ip, r0, lsl #4
    ldrb r8, [r3, r8]
    cmp r8, #0
    beq .Lloc_000f24
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_000eb8

@ File offset 0xee0.
.Lloc_000ee0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0xef4.
.Lloc_000ef4:
    mov r0, #1
    strb r0, [r4, #12]
    strd r6, [r4, #4]
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf24.
.Lloc_000f24:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    adds r4, r3, r0, lsl #4
    str r1, [r5, #12]
    bne .Lloc_000ef4
    b .Lloc_000ee0

@ File offset 0xf44.
.type sub_000f44, %function
sub_000f44:
    push {r4, r5, r6, r7, r8, lr}
    mov r2, #10485760
    mov r1, #1048576
    bl import_veneer_0002b0
    ldr r1, .Lloc_0011ac
    mov r7, #0
    mov r6, #32
    str r1, [r0]
    str r7, [r0, #60]
    str r7, [r0, #64]
    strb r7, [r0, #68]
    strb r7, [r0, #69]
    strb r7, [r0, #70]
    str r7, [r0, #72]
    str r7, [r0, #76]
    str r7, [r0, #80]
    str r7, [r0, #84]
    str r7, [r0, #88]
    str r7, [r0, #92]
    str r7, [r0, #96]
    str r7, [r0, #100]
    str r7, [r0, #104]
    str r7, [r0, #108]
    str r7, [r0, #112]!
    sub r4, r0, #112
    str r7, [r0, #4]
    str r7, [r0, #8]
    str r7, [r0, #12]
    str r7, [r0, #16]
    str r7, [r0, #20]
    str r7, [r0, #24]
    str r7, [r0, #28]
    str r7, [r0, #32]
    strb r7, [r0, #36]
    strb r7, [r0, #37]
    strb r7, [r0, #38]
    strb r7, [r0, #39]
    strb r7, [r0, #40]
    strb r7, [r0, #41]
    strb r7, [r0, #42]
    strb r7, [r0, #43]
    ldr r5, [r0, #-104]
    ldr r0, [r0, #-40]
    ldr r8, [r5, #8]
    cmp r0, #0
    beq .Lloc_001010
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1010.
.Lloc_001010:
    mov r1, r8
    mov r0, #16
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001038
    str r7, [r0]
    str r7, [r0, #4]
    str r7, [r0, #8]
    strb r7, [r0, #12]

@ File offset 0x1038.
.Lloc_001038:
    str r0, [r4, #72]
    mov r0, #512
    mov r1, r8
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001064
    ldr r1, .Lloc_0011b0
    mov r3, r6
    mov r2, #16
    bl import_veneer_0002c0

@ File offset 0x1064.
.Lloc_001064:
    add r1, r4, #76
    stm r1, {r0, r6}
    mov r6, #32
    ldr r0, [r4, #72]
    str r0, [r0]
    ldr r0, [r4, #72]
    str r0, [r0, #4]
    ldr r0, [r4, #92]
    ldr r8, [r5, #8]
    cmp r0, #0
    beq .Lloc_0010a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x10a4.
.Lloc_0010a4:
    mov r1, r8
    mov r0, #16
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0010cc
    str r7, [r0]
    str r7, [r0, #4]
    str r7, [r0, #8]
    strb r7, [r0, #12]

@ File offset 0x10cc.
.Lloc_0010cc:
    str r0, [r4, #92]
    mov r0, #512
    mov r1, r8
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010f8
    ldr r1, .Lloc_0011b0
    mov r3, r6
    mov r2, #16
    bl import_veneer_0002c0

@ File offset 0x10f8.
.Lloc_0010f8:
    add r1, r4, #96
    stm r1, {r0, r6}
    mov r6, #32
    ldr r0, [r4, #92]
    str r0, [r0]
    ldr r0, [r4, #92]
    str r0, [r0, #4]
    ldr r0, [r4, #112]
    ldr r5, [r5, #8]
    cmp r0, #0
    beq .Lloc_001138
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1138.
.Lloc_001138:
    mov r1, r5
    mov r0, #16
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001160
    str r7, [r0]
    str r7, [r0, #4]
    str r7, [r0, #8]
    strb r7, [r0, #12]

@ File offset 0x1160.
.Lloc_001160:
    str r0, [r4, #112]
    mov r0, #512
    mov r1, r5
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00118c
    ldr r1, .Lloc_0011b0
    mov r3, r6
    mov r2, #16
    bl import_veneer_0002c0

@ File offset 0x118c.
.Lloc_00118c:
    add r1, r4, #116
    stm r1, {r0, r6}
    ldr r0, [r4, #112]
    str r0, [r0]
    ldr r0, [r4, #112]
    str r0, [r0, #4]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x11ac.
.Lloc_0011ac:
    .fill 0x4, 1, 0x00

@ File offset 0x11b0.
.Lloc_0011b0:
    .fill 0x4, 1, 0x00

@ File offset 0x11b4.
.type sub_0011b4, %function
sub_0011b4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_0011b4, 0x10
#else
    push {r4, lr}
    bl sub_0011c4
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x11c4.
.type sub_0011c4, %function
sub_0011c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0012b0
    add r1, r4, #72
    str r0, [r4]
    mov r0, r4
    bl sub_006410
    add r1, r4, #92
    mov r0, r4
    bl sub_006410
    add r1, r4, #112
    mov r0, r4
    bl sub_006410
    add r4, r4, #112
    mov r5, #0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001214
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x1214.
.Lloc_001214:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_001228
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x1228.
.Lloc_001228:
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00124c
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x124c.
.Lloc_00124c:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_001260
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x1260.
.Lloc_001260:
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001284
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x1284.
.Lloc_001284:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_001298
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x1298.
.Lloc_001298:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #72
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b import_veneer_0002d0

@ File offset 0x12b0.
.Lloc_0012b0:
    .fill 0x4, 1, 0x00

@ File offset 0x12b4.
.type sub_0012b4, %function
sub_0012b4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x12bc.
.type sub_0012bc, %function
sub_0012bc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x12c4.
.type sub_0012c4, %function
sub_0012c4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x12cc.
.type sub_0012cc, %function
sub_0012cc:
    ldr r1, [r0, #4]
    mov r0, #1
    ldrb r1, [r1, #68]
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x12e0.
.type sub_0012e0, %function
sub_0012e0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x12e4.
.Lloc_0012e4:
    .fill 0x4, 1, 0x00

@ File offset 0x12e8.
.Lloc_0012e8:
    .fill 0x4, 1, 0x00

@ File offset 0x12ec.
.Lloc_0012ec:
    .fill 0x4, 1, 0x00

@ File offset 0x12f0.
.Lloc_0012f0:
    .fill 0x4, 1, 0x00

@ File offset 0x12f4.
.Lloc_0012f4:
    .fill 0x4, 1, 0x00

@ File offset 0x12f8.
.type sub_0012f8, %function
sub_0012f8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1300.
.type sub_001300, %function
sub_001300:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_2_at_001300, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x1308.
.type sub_001308, %function
sub_001308:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_6_at_001308, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0x1310.
.type sub_001310, %function
sub_001310:
    push {r4}
    mov r4, #4
    mov ip, #16
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x1334.
.type sub_001334, %function
sub_001334:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_2_at_001300, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x133c.
.type sub_00133c, %function
sub_00133c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001370
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001634

@ File offset 0x1370.
.Lloc_001370:
    pop {r4, pc}

@ File offset 0x1374.
.type sub_001374, %function
sub_001374:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x137c.
.type sub_00137c, %function
sub_00137c:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_0013a4
    ldr r1, .Lloc_0013a8
    str r1, [r0]

@ File offset 0x13a4.
.Lloc_0013a4:
    pop {r4, pc}

@ File offset 0x13a8.
.Lloc_0013a8:
    .fill 0x4, 1, 0x00

@ File offset 0x13ac.
.type sub_0013ac, %function
sub_0013ac:
    ldr r2, .Lloc_0013c4
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x13c4.
.Lloc_0013c4:
    .fill 0x4, 1, 0x00

@ File offset 0x13c8.
.type sub_0013c8, %function
sub_0013c8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_0013c8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x13cc.
.type sub_0013cc, %function
sub_0013cc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x13d0.
.type sub_0013d0, %function
sub_0013d0:
    ldr r1, [r0, #80]
    ldr r2, [r0, #36]
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r1, #8]
    mov r7, r2
    mov r0, #340
    ldr r1, [r5, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_002d24
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_0020d0
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #272
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_0029c8
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #284
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_001468
    mov r2, r7
    mov r1, r6
    bl sub_003108

@ File offset 0x1468.
.Lloc_001468:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #168
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_001ffc
    str r0, [r4, #20]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0002d8
    ldr r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0002d8

@ File offset 0x14c8.
.type sub_0014c8, %function
sub_0014c8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_at_0014c8_uint32, 0x88
    .set .Lloc_001548, sub_0014c8 + 0x80
    .set .Lloc_00154c, sub_0014c8 + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001548
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001548
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001548
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001548
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_00154c

@ File offset 0x1548.
.Lloc_001548:
    mov r0, #1

@ File offset 0x154c.
.Lloc_00154c:
    pop {r4, pc}
#endif

@ File offset 0x1550.
.type sub_001550, %function
sub_001550:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_write_fields_return_at_001550, 0x28
    .set .Lloc_001574, sub_001550 + 0x24
#else
    ldr r2, .Lloc_001574
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x1574.
.Lloc_001574:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1578.
.type sub_001578, %function
sub_001578:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_001578, 0x10
#else
    push {r4, lr}
    bl sub_001588
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1588.
.type sub_001588, %function
sub_001588:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_001630
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0015b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x15b8.
.Lloc_0015b8:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0015d4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x15d4.
.Lloc_0015d4:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0015f0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x15f0.
.Lloc_0015f0:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00160c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x160c.
.Lloc_00160c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001628
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1628.
.Lloc_001628:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1630.
.Lloc_001630:
    .fill 0x4, 1, 0x00

@ File offset 0x1634.
.Lloc_001634:
    ldr r3, .Lloc_001648
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x1648.
.Lloc_001648:
    .fill 0x4, 1, 0x00

@ File offset 0x164c.
.type sub_00164c, %function
sub_00164c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_00164c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1650.
.type sub_001650, %function
sub_001650:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x1654.
.type sub_001654, %function
sub_001654:
    cmp r1, #7
    mvn r0, #0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x1660.
.Lloc_001660:
    bx lr

@ File offset 0x1664.
.Lloc_001664:
    .fill 0x4, 1, 0x00

@ File offset 0x1668.
.Lloc_001668:
    .fill 0x4, 1, 0x00

@ File offset 0x166c.
.Lloc_00166c:
    .fill 0x4, 1, 0x00

@ File offset 0x1670.
.Lloc_001670:
    .fill 0x4, 1, 0x00

@ File offset 0x1674.
.Lloc_001674:
    .fill 0x4, 1, 0x00

@ File offset 0x1678.
.Lloc_001678:
    .fill 0x4, 1, 0x00

@ File offset 0x167c.
.Lloc_00167c:
    .fill 0x4, 1, 0x00

@ File offset 0x1680.
.type sub_001680, %function
sub_001680:
    cmp r2, #0
    bne .Lloc_001660

@ File offset 0x1688.
.Lloc_001688:
    mov r0, #1
    bx lr

@ File offset 0x1690.
.type sub_001690, %function
sub_001690:
    cmp r2, #0
    cmpne r2, #1
    beq .Lloc_001660
    cmp r2, #2
    bne .Lloc_001660

@ File offset 0x16a4.
.Lloc_0016a4:
    mov r0, #6
    bx lr

@ File offset 0x16ac.
.type sub_0016ac, %function
sub_0016ac:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_field_access_at_0016ac_uint32, 0xc
#else
    cmp r2, #0
    moveq r0, #3
    bx lr
#endif

@ File offset 0x16b8.
.type sub_0016b8, %function
sub_0016b8:
    cmp r2, #0
    beq .Lloc_001660
    cmp r2, #1
    bne .Lloc_001660

@ File offset 0x16c8.
.Lloc_0016c8:
    mov r0, #4
    bx lr

@ File offset 0x16d0.
.type sub_0016d0, %function
sub_0016d0:
    cmp r2, #0
    beq .Lloc_001660
    cmp r2, #1
    beq .Lloc_0016ec
    cmp r2, #2
    bne .Lloc_001660
    b .Lloc_0016a4

@ File offset 0x16ec.
.Lloc_0016ec:
    mov r0, #5
    bx lr

@ File offset 0x16f4.
.type sub_0016f4, %function
sub_0016f4:
    cmp r2, #0
    beq .Lloc_0016c8
    cmp r2, #1
    bne .Lloc_001660
    b .Lloc_0016a4

@ File offset 0x1708.
.type sub_001708, %function
sub_001708:
    cmp r2, #0
    beq .Lloc_001688
    cmp r2, #1
    beq .Lloc_0016c8
    cmp r2, #2
    beq .Lloc_0016ec
    bx lr

@ File offset 0x1724.
.type sub_001724, %function
sub_001724:
    push {r4, lr}
    ldr r0, [r0, #84]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_001744
    bl sub_0014c8
    cmp r0, #0
    movne r4, #0

@ File offset 0x1744.
.Lloc_001744:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x174c.
.type sub_00174c, %function
sub_00174c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_application_system_update_view_tree, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    bl import_veneer_0002e0
    ldr r0, [r4, #92]
    pop {r4, lr}
    b import_veneer_0002e0
#endif

@ File offset 0x1768.
.type sub_001768, %function
sub_001768:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_0002e8
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #79
    mov r0, r3
    bl import_veneer_0002f0
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x17a0.
.type sub_0017a0, %function
sub_0017a0:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r5, #1
    add r0, sp, #4
    mov r6, #255
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #122
    mov r1, r3
    bl import_veneer_0002f8
    mov r0, #10
    bl import_veneer_000300
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #79
    mov r1, #1
    mov r0, ip
    bl import_veneer_0002f8
    ldr r0, [r4, #80]
    add r5, r0, #72
    mov r1, r5
    bl sub_006410
    ldr r0, [r4, #80]
    ldrb r1, [r0, #68]
    cmp r1, #0
    beq .Lloc_0018a4
    cmp r1, #1
    beq .Lloc_0019c8
    cmp r1, #2
    bne .Lloc_001a68
    mov r3, #0
    mov r2, #18
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    ldrb r1, [r0, #152]
    cmp r1, #0
    beq .Lloc_00185c
    mov r3, #1
    mov r2, #19
    mov r1, r5
    bl sub_00631c

@ File offset 0x185c.
.Lloc_00185c:
    ldr r0, [r4, #80]
    ldrb r1, [r0, #153]
    cmp r1, #0
    beq .Lloc_00187c
    mov r3, #2
    mov r2, #20
    mov r1, r5
    bl sub_00631c

@ File offset 0x187c.
.Lloc_00187c:
    ldr r0, [r4, #80]
    ldrb r1, [r0, #154]
    cmp r1, #0
    beq .Lloc_001a68
    add sp, sp, #16
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r3, #3
    mov r2, #21
    b sub_00631c

@ File offset 0x18a4.
.Lloc_0018a4:
    ldrb r1, [r0, #69]
    cmp r1, #0
    beq .Lloc_001908
    cmp r1, #1
    beq .Lloc_001948
    cmp r1, #2
    beq .Lloc_001988
    cmp r1, #3
    bne .Lloc_001a68
    mov r3, #0
    mov r2, #6
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, #7
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    add sp, sp, #16
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r2, #8
    b sub_00631c

@ File offset 0x1908.
.Lloc_001908:
    mov r3, #0
    mov r2, r3
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, #1
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    add sp, sp, #16
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r2, #2
    b sub_00631c

@ File offset 0x1948.
.Lloc_001948:
    mov r3, #0
    mov r2, #3
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, #4
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    add sp, sp, #16
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r2, #5
    b sub_00631c

@ File offset 0x1988.
.Lloc_001988:
    mov r3, #0
    mov r2, #9
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, #10
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    add sp, sp, #16
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r2, #11
    b sub_00631c

@ File offset 0x19c8.
.Lloc_0019c8:
    mov r3, #0
    mov r2, #12
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, #13
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, #14
    mov r1, r5
    bl sub_00631c
    ldr r0, [r4, #80]
    ldrb r1, [r0, #149]
    cmp r1, #0
    beq .Lloc_001a20
    mov r3, #1
    mov r2, #15
    mov r1, r5
    bl sub_00631c

@ File offset 0x1a20.
.Lloc_001a20:
    ldr r0, [r4, #80]
    ldrb r1, [r0, #150]
    cmp r1, #0
    beq .Lloc_001a40
    mov r3, #1
    mov r2, #16
    mov r1, r5
    bl sub_00631c

@ File offset 0x1a40.
.Lloc_001a40:
    ldr r0, [r4, #80]
    ldrb r1, [r0, #151]
    cmp r1, #0
    beq .Lloc_001a68
    add sp, sp, #16
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r3, #1
    mov r2, #17
    b sub_00631c

@ File offset 0x1a68.
.Lloc_001a68:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x1a70.
.type sub_001a70, %function
sub_001a70:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r2
    str r1, [r0, #80]
    ldr r5, [r1, #8]
    mov r0, #24
    ldr r1, [r5, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    blne sub_001550
    str r0, [r4, #84]
    str r0, [r7, #8]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    ldr r6, .Lloc_001b18
    cmp r0, #0
    beq .Lloc_001ac4
    mov r1, r5
    bl import_veneer_000308
    str r6, [r0]

@ File offset 0x1ac4.
.Lloc_001ac4:
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001aec
    mov r1, r5
    bl import_veneer_000308
    str r6, [r0]

@ File offset 0x1aec.
.Lloc_001aec:
    str r0, [r4, #92]
    ldr r0, [r4, #80]
    ldr r1, [r4, #88]
    str r1, [r0, #60]
    ldr r0, [r4, #80]
    ldr r1, [r4, #92]
    str r1, [r0, #64]
    mov r1, r7
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000310

@ File offset 0x1b18.
.Lloc_001b18:
    .fill 0x4, 1, 0x00

@ File offset 0x1b1c.
.type sub_001b1c, %function
sub_001b1c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_application_system_draw_view_tree, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    mov r5, r1
    bl import_veneer_000318
    ldr r0, [r4, #92]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000318
#endif

@ File offset 0x1b40.
.type sub_001b40, %function
sub_001b40:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_network_application_system, 0x2c
    .set .Lloc_001b68, sub_001b40 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000320
    ldr r2, .Lloc_001b68
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x1b68.
.Lloc_001b68:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b6c.
.type sub_001b6c, %function
sub_001b6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001c08
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_0062e8
    ldr r0, [r4, #92]
    bl import_veneer_000328
    ldr r0, [r4, #88]
    bl import_veneer_000328
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001bbc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1bbc.
.Lloc_001bbc:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001bd8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1bd8.
.Lloc_001bd8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001bf4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1bf4.
.Lloc_001bf4:
    mov r0, r4
    bl import_veneer_000330
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1c08.
.Lloc_001c08:
    .fill 0x4, 1, 0x00

@ File offset 0x1c0c.
.type sub_001c0c, %function
sub_001c0c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_001c9c
    cmp r0, #0
    str r1, [r4]
    blne sub_0062e8
    ldr r0, [r4, #92]
    bl import_veneer_000328
    ldr r0, [r4, #88]
    bl import_veneer_000328
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001c58
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1c58.
.Lloc_001c58:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_001c74
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x1c74.
.Lloc_001c74:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_001c90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x1c90.
.Lloc_001c90:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000330

@ File offset 0x1c9c.
.Lloc_001c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1ca0.
.type sub_001ca0, %function
sub_001ca0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_value_at_001ca0, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #48]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x1cc0.
.type sub_001cc0, %function
sub_001cc0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_value_at_001cc0, 0x10
#else
    ldr r0, [r0, #48]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x1cd0.
.type sub_001cd0, %function
sub_001cd0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_001d84
    ldr r0, [r4, #36]
    cmp r0, #0
    ldrne r0, [r0]
    cmpne r0, #0
    beq .Lloc_001d2c
    ldr r1, [r4, #44]
    ldr r5, [r1, #132]
    mov r1, r5
    bl import_veneer_000338
    ldr r1, [r4, #36]
    cmp r5, #0
    movne r0, #1
    moveq r0, #0
    strb r0, [r1, #4]

@ File offset 0x1d2c.
.Lloc_001d2c:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_001d44
    ldr r1, [r4, #44]
    ldrb r1, [r1, #148]
    strb r1, [r0]

@ File offset 0x1d44.
.Lloc_001d44:
    ldr r0, [r4, #48]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001d64
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x1d64.
.Lloc_001d64:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001d80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x1d80.
.Lloc_001d80:
    mov r5, #1

@ File offset 0x1d84.
.Lloc_001d84:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1d8c.
.type sub_001d8c, %function
sub_001d8c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_value_at_001d8c, 0x14
#else
    ldr r0, [r0, #48]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x1da0.
.type sub_001da0, %function
sub_001da0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001dc8
    cmp r0, #1
    bne .Lloc_001f08
    b .Lloc_001ef0

@ File offset 0x1dc8.
.Lloc_001dc8:
    mov r0, #5
    bl import_veneer_000340
    mov r1, r0
    mov r0, #156
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_000f44
    str r0, [r4, #44]
    ldr r1, [r4, #32]
    ldr r1, [r1]
    strb r1, [r0, #68]
    ldr r0, [r4, #32]
    ldr r1, [r4, #44]
    ldr r0, [r0, #4]
    strb r0, [r1, #69]
    ldr r0, [r4, #32]
    ldr r1, [r4, #44]
    ldrb r0, [r0, #12]
    strb r0, [r1, #149]
    ldr r1, [r4, #32]
    ldr r0, [r4, #44]
    ldrb r1, [r1, #13]
    strb r1, [r0, #150]
    ldr r0, [r4, #32]
    ldr r1, [r4, #44]
    ldrb r0, [r0, #14]
    strb r0, [r1, #151]
    ldr r1, [r4, #32]
    ldr r0, [r4, #44]
    ldrb r1, [r1, #15]
    strb r1, [r0, #152]
    ldr r1, [r4, #32]
    ldr r0, [r4, #44]
    ldrb r1, [r1, #16]
    strb r1, [r0, #153]
    ldr r0, [r4, #32]
    ldr r1, [r4, #44]
    ldrb r0, [r0, #17]
    strb r0, [r1, #154]
    ldr r1, [r4, #32]
    ldr r0, [r4, #44]
    ldrb r1, [r1, #18]
    strb r1, [r0, #155]
    ldr r0, [r4, #44]
    ldrb r1, [r0, #68]
    cmp r1, #4
    bne .Lloc_001e9c
    ldr r1, [r4, #32]
    mov r2, #3
    ldr r1, [r1, #8]
    strb r2, [r0, #70]
    str r1, [r0, #132]

@ File offset 0x1e9c.
.Lloc_001e9c:
    ldr r1, [r4, #44]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_0013ac
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_001b40
    str r0, [r4, #48]
    ldr r1, [r4, #44]
    mov r2, sp
    bl sub_001a70
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_001f08

@ File offset 0x1ef0.
.Lloc_001ef0:
    ldr r0, [r4, #48]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x1f08.
.Lloc_001f08:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1f14.
.type sub_001f14, %function
sub_001f14:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_write_fields_return_at_001f14, 0x34
    .set .Lloc_001f44, sub_001f14 + 0x30
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000348
    ldr r2, .Lloc_001f44
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1f44.
.Lloc_001f44:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1f48.
.type sub_001f48, %function
sub_001f48:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001f7c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001f70
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1f70.
.Lloc_001f70:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1f7c.
.Lloc_001f7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f80.
.type sub_001f80, %function
sub_001f80:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001fb0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001fa8
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1fa8.
.Lloc_001fa8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1fb0.
.Lloc_001fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x1fb4.
.type sub_001fb4, %function
sub_001fb4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_001fb4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000350
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1fc4.
.type sub_001fc4, %function
sub_001fc4:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000358
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000360
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1ffc.
.type sub_001ffc, %function
sub_001ffc:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r5, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #72
    add r4, sp, #8
    stm sp, {r3, r6}
    mov r2, #79
    stm r4, {r1, r2}
    mov r3, #70
    mov r2, #0
    mov r1, r5
    bl import_veneer_000368
    ldr r2, .Lloc_002080
    add r3, r0, #160
    mov r4, r0
    add r1, r2, #96
    str r2, [r0]
    mov r2, #0
    stm r3, {r1, r5}
    mov r1, r2
    bl import_veneer_000370
    mov r0, r4
    bl import_veneer_000358
    mov r3, #1
    mov r2, #65
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000378
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2080.
.Lloc_002080:
    .fill 0x4, 1, 0x00

@ File offset 0x2084.
.type sub_002084, %function
sub_002084:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_002084, 0x10
#else
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2094.
.type sub_002094, %function
sub_002094:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_002094, 0x4
#else
    b import_veneer_000380
#endif

@ File offset 0x2098.
.type sub_002098, %function
sub_002098:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000358
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000360
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x20d0.
.type sub_0020d0, %function
sub_0020d0:
    push {r4, r5, lr}
    sub sp, sp, #20
    ldr r3, [r1, #48]
    mov r5, r1
    mov ip, #79
    mov r2, #0
    mov r1, #1
    stm sp, {r1, r2, r3, ip}
    mov r3, #67
    mov r1, r5
    bl import_veneer_000368
    ldr r1, .Lloc_002124
    mov r2, #0
    mov r4, r0
    str r1, [r0]
    mov r1, r2
    str r5, [r0, #160]
    bl import_veneer_000370
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0x2124.
.Lloc_002124:
    .fill 0x4, 1, 0x00

@ File offset 0x2128.
.type sub_002128, %function
sub_002128:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_002128, 0x10
#else
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2138.
.type sub_002138, %function
sub_002138:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_002138, 0x4
#else
    b import_veneer_000380
#endif

@ File offset 0x213c.
.type sub_00213c, %function
sub_00213c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #240]
    mov r2, #3
    mov r1, #0
    bl import_veneer_000388
    mov r5, #0
    strb r5, [r4, #268]
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_002180
    bl import_veneer_000390
    cmp r0, #0
    beq .Lloc_002180
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000398

@ File offset 0x2180.
.Lloc_002180:
    pop {r4, r5, r6, pc}

@ File offset 0x2184.
.type sub_002184, %function
sub_002184:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_0021d8
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0003a0
    cmp r0, #0
    beq .Lloc_0021d8
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0003a8
    mov r4, #0

@ File offset 0x21d8.
.Lloc_0021d8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x21e0.
.type sub_0021e0, %function
sub_0021e0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #240]
    mov r2, #3
    mov r1, #1
    bl import_veneer_000388
    mov r5, #1
    strb r5, [r4, #268]
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_002224
    bl import_veneer_000390
    cmp r0, #0
    beq .Lloc_002224
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000398

@ File offset 0x2224.
.Lloc_002224:
    pop {r4, r5, r6, pc}

@ File offset 0x2228.
.type sub_002228, %function
sub_002228:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, #1
    bl import_veneer_000358
    mov r4, r0
    mov r1, #0
    bl import_veneer_0003b0
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    ldr r0, [r0]
    ldr r7, .Lloc_0022a8
    mov r4, #0
    str r0, [sp]

@ File offset 0x2260.
.Lloc_002260:
    mov r0, r6
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_0003c0
    mov r1, r0
    mov r3, sp
    mov r2, #103
    mov r0, r6
    bl import_veneer_0003c8
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #8
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    bcc .Lloc_002260
    mov r0, sp
    bl import_veneer_0003d0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x22a8.
.Lloc_0022a8:
    .fill 0x4, 1, 0x00

@ File offset 0x22ac.
.type sub_0022ac, %function
sub_0022ac:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #132
    ldr r0, [r0, #172]
    ldr r8, [r0, #8]
    mov r0, r5
    bl import_veneer_000358
    mov r4, r0
    mov r1, #0
    bl import_veneer_0003b0
    str r0, [sp, #68]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #72]
    ldr r1, [r8, #8]
    mov r0, #256
    bl import_veneer_0003d8
    str r0, [r5, #224]
    ldr r1, [r8, #8]
    mov r2, #1
    mov r0, #96
    bl import_veneer_0003d8
    mov r4, #0
    mov sl, #4
    mov r9, #8
    mov fp, #28
    str r0, [r5, #228]

@ File offset 0x2328.
.Lloc_002328:
    ldr r0, .Lloc_002610
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #68]
    bl import_veneer_0003c0
    mov r7, r0
    ldr r0, [r5, #224]
    add r3, sp, #72
    mov r2, #91
    mov r1, r7
    str r7, [r0, r4, lsl #5]
    ldr r0, [sp, #68]
    bl import_veneer_0003e0
    ldr r1, [r5, #224]
    add r2, sl, r4, lsl #5
    add r3, sp, #72
    str r0, [r1, r2]
    ldr r0, [sp, #68]
    mov r2, #93
    mov r1, r7
    bl import_veneer_0003e8
    ldr r1, [r5, #224]
    add r2, r9, r4, lsl #5
    add r3, sp, #72
    str r0, [r1, r2]
    ldr r0, [sp, #68]
    mov r2, #102
    mov r1, r7
    bl import_veneer_0003c8
    ldr r3, [r5, #224]
    mov r1, r0
    ldr r0, .Lloc_002614
    mov ip, #12
    add ip, ip, r4, lsl #5
    add r0, r0, r4, lsl #4
    str r1, [r3, ip]
    ldr ip, [r5, #224]
    ldr r3, [r0]
    mov r2, #16
    add r2, r2, r4, lsl #5
    mov r1, #20
    str r3, [ip, r2]
    ldr ip, [r5, #224]
    ldr r3, [r0, #4]
    add r2, r1, r4, lsl #5
    mov r1, #24
    str r3, [ip, r2]
    ldr ip, [r5, #224]
    ldr r3, [r0, #8]
    add r1, r1, r4, lsl #5
    add r2, fp, r4, lsl #5
    str r3, [ip, r1]
    ldr r1, [r5, #224]
    ldr r0, [r0, #12]
    add r3, sp, #72
    str r0, [r1, r2]
    ldr r0, [sp, #68]
    mov r2, #91
    mov r1, r7
    bl import_veneer_0003e0
    ldr r1, [r5, #228]
    add r6, r4, r4, lsl #1
    add r3, sp, #72
    mov r2, #107
    str r0, [r1, r6, lsl #2]
    ldr r0, [sp, #68]
    mov r1, r7
    bl import_veneer_0003e0
    ldr r1, [r5, #228]
    add r2, sl, r6, lsl #2
    add r3, sp, #72
    str r0, [r1, r2]
    ldr r0, [sp, #68]
    mov r2, #105
    mov r1, r7
    bl import_veneer_0003c8
    ldr r1, [r5, #228]
    add r2, r9, r6, lsl #2
    add r4, r4, #1
    cmp r4, #8
    str r0, [r1, r2]
    bcc .Lloc_002328
    ldr r0, [r5, #172]
    mov r4, #0
    vldr s16, .Lliteral_002618
    ldr r6, [r0, #8]
    mov r0, r5
    bl import_veneer_000358
    mov r1, #0
    nop {0}
    bl import_veneer_0003b0
    ldr r1, [r6, #8]
    mov r2, r0
    add r3, sp, #16
    stm sp, {r1, r2}
    ldr r0, [r5, #224]
    add r1, sp, #8
    vldr s0, .Lliteral_00261c
    stm r1, {r0, r9}
    mvn r1, #0
    ldr r0, [r5, #264]
    vldr s1, .Lliteral_002620
    vldr s2, .Lliteral_002624
    cmp r0, #0
    ldrne r0, [r0, #16]
    moveq r0, #1
    str r4, [sp, #24]
    stm r3, {r0, sl}
    add r3, sp, #32
    vstr s16, [sp, #28]
    mov r0, r2
    vstmia r3, {s0-s2}
    str r1, [sp, #44]
    mov r1, #210
    bl import_veneer_0003f0
    add r3, sp, #48
    mov r2, #0
    add r1, r5, #164
    stm r3, {r0, r1, r2}
    bl import_veneer_0003f8
    nop {0}
    nop {0}
    bl import_veneer_000400
    str r0, [sp, #60]
    ldr r0, [r5, #240]
    add fp, sp, #76
    str r0, [sp, #64]
    ldr r0, .Lloc_002610
    add r1, r0, #196
    ldm r1, {r1, r2, r3, r4, r6, r7, r9, ip}
    stm fp, {r1, r2, r3, r4, r6, r7, r9, ip}
    add r1, r0, #228
    add r6, sp, #108
    ldm r1, {r1, r2, r3, ip}
    ldr r0, [r0, #244]
    str r0, [sp, #124]
    stm r6, {r1, r2, r3, ip}
    ldr r0, [r8, #8]
    str r0, [sp, #76]
    ldrd r0, [sp, #16]
    sub r0, r0, r1
    str r0, [sp, #84]
    ldr r0, [sp, #68]
    str r0, [sp, #88]
    ldr r0, [sp, #72]
    str r0, [sp, #92]
    ldr r1, [r8, #8]
    mov r0, #152
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002590
    mov r2, #1
    mov r1, r8
    bl import_veneer_000408

@ File offset 0x2590.
.Lloc_002590:
    mov r1, sp
    str r0, [r5, #220]
    bl import_veneer_000410
    ldr r0, [r5, #220]
    add r1, sp, #76
    bl import_veneer_000418
    ldr r0, [r5, #220]
    add r1, r5, #168
    bl import_veneer_000420
    mov r1, sp
    mov r0, r5
    bl sub_00622c
    ldr r1, [r5, #220]
    mov r0, r5
    bl import_veneer_000428
    mov r4, #1
    strb r4, [r5, #268]
    ldr r0, [r5, #220]
    cmp r0, #0
    beq .Lloc_0025f0
    bl import_veneer_000390
    cmp r0, #0
    movne r1, r4
    blne import_veneer_000398

@ File offset 0x25f0.
.Lloc_0025f0:
    add r0, sp, #92
    bl import_veneer_0003d0
    add r0, sp, #72
    nop {0}
    bl import_veneer_0003d0
    add sp, sp, #132
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2610.
.Lloc_002610:
    .fill 0x4, 1, 0x00

@ File offset 0x2614.
.Lloc_002614:
    .fill 0x4, 1, 0x00

@ File offset 0x2618.
.Lliteral_002618:
    .fill 0x4, 1, 0x00

@ File offset 0x261c.
.Lliteral_00261c:
    .word 0x42b80000

@ File offset 0x2620.
.Lliteral_002620:
    .word 0x43870000

@ File offset 0x2624.
.Lliteral_002624:
    .word 0x42480000

@ File offset 0x2628.
.type sub_002628, %function
sub_002628:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_main_lower_view_show_cursor, 0x10
#else
    ldr r0, [r0, #240]
    mov r2, #3
    mov r1, #1
    b import_veneer_000388
#endif

@ File offset 0x2638.
.type sub_002638, %function
sub_002638:
    mov r2, r0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne .Lloc_002684
    ldr r4, [r2, #216]
    cmp r4, #0
    beq .Lloc_002680
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_00267c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x267c.
.Lloc_00267c:
    str r5, [r4, #4]

@ File offset 0x2680.
.Lloc_002680:
    mov r0, #0

@ File offset 0x2684.
.Lloc_002684:
    pop {r4, r5, r6, pc}

@ File offset 0x2688.
.type sub_002688, %function
sub_002688:
    push {r4, lr}
    strb r1, [r0, #268]
    ldr r0, [r0, #220]
    mov r4, r1
    cmp r0, #0
    beq .Lloc_0026b8
    bl import_veneer_000390
    cmp r0, #0
    beq .Lloc_0026b8
    mov r1, r4
    pop {r4, lr}
    b import_veneer_000398

@ File offset 0x26b8.
.Lloc_0026b8:
    pop {r4, pc}

@ File offset 0x26bc.
.type sub_0026bc, %function
sub_0026bc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x26c0.
.type sub_0026c0, %function
sub_0026c0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r3
    ldr r6, [sp, #32]
    bl import_veneer_000358
    mov sl, r0
    mov r1, r6
    mov r0, r4
    bl sub_0061d8
    movs r6, r0
    ldr r0, [r4, #172]
    ldr r8, [r0, #48]
    beq .Lloc_002864
    ldrb r2, [r6, #29]
    add r5, r5, r5, lsl #1
    mov r1, #4
    cmp r2, #0
    add r7, r1, r5, lsl #2
    beq .Lloc_0027dc
    ldrb r0, [r0, #68]
    cmp r0, #0
    mov r0, r6
    beq .Lloc_002774
    bl import_veneer_000430
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r5, lsl #2]
    mov r0, sl
    bl import_veneer_000440
    mov r0, r6
    bl import_veneer_000448
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r7]
    mov r0, sl
    bl import_veneer_000440
    b .Lloc_002840

@ File offset 0x2774.
.Lloc_002774:
    nop {0}
    bl import_veneer_000450
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r5, lsl #2]
    mov r0, sl
    bl import_veneer_000440
    mov r0, r6
    nop {0}
    bl import_veneer_000458
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r7]
    mov r0, sl
    bl import_veneer_000440
    nop {0}
    nop {0}
    b .Lloc_002840

@ File offset 0x27dc.
.Lloc_0027dc:
    mov r1, #0
    mov r0, sl
    bl import_veneer_000460
    mov r9, r0
    mov r2, r0
    mov r1, #0
    add r0, r6, #8
    bl import_veneer_000468
    mov r0, r6
    nop {0}
    bl import_veneer_000450
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r5, lsl #2]
    mov r0, sl
    bl import_veneer_000440
    ldr r0, [r4, #228]
    mov r2, r9
    ldr r1, [r0, r7]
    mov r0, sl
    bl import_veneer_000440

@ File offset 0x2840.
.Lloc_002840:
    ldr r0, [r4, #228]
    mov r1, #8
    add r2, r1, r5, lsl #2
    ldrb r1, [r6, #30]
    ldr r0, [r0, r2]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]

@ File offset 0x2864.
.Lloc_002864:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2868.
.type sub_002868, %function
sub_002868:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_and_return_value_at_002868, 0x20
    .set .Lloc_002884, sub_002868 + 0x1c
#else
    push {r4, lr}
    ldr r4, [r0, #216]
    ldr r1, [sp, #8]
    cmp r4, #0
    beq .Lloc_002884
    bl sub_0061d8
    str r0, [r4, #12]

@ File offset 0x2884.
.Lloc_002884:
    pop {r4, pc}
#endif

@ File offset 0x2888.
.type sub_002888, %function
sub_002888:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x288c.
.type sub_00288c, %function
sub_00288c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_main_lower_view_hide_cursor, 0x10
#else
    ldr r0, [r0, #240]
    mov r2, #3
    mov r1, #0
    b import_veneer_000388
#endif

@ File offset 0x289c.
.type sub_00289c, %function
sub_00289c:
    add r1, r1, r1, lsl #1
    mov r2, #0
    add r0, r0, r1, lsl #2
    vldr s0, .Lliteral_0028bc
    str r2, [r0, #176]
    vstr s0, [r0, #180]
    str r2, [r0, #184]
    bx lr

@ File offset 0x28bc.
.Lliteral_0028bc:
    .fill 0x4, 1, 0x00

@ File offset 0x28c0.
.type sub_0028c0, %function
sub_0028c0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_002968
    ldrb r0, [r4, #268]
    cmp r0, #0
    beq .Lloc_002968
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_002920
    bl import_veneer_000390
    cmp r0, #0
    beq .Lloc_002920
    ldrb r1, [r4, #212]
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #2
    add r2, r1, #180
    add r1, r1, #176
    bl import_veneer_000470

@ File offset 0x2920.
.Lloc_002920:
    ldr r5, [r4, #216]
    cmp r5, #0
    beq .Lloc_002968
    ldr r0, [r5, #4]
    mov r6, #1
    cmn r0, #1
    beq .Lloc_002950
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2950.
.Lloc_002950:
    strd r6, [r5, #4]
    ldr r5, [r4, #216]
    mov r1, r7
    mov r0, r4
    bl sub_0061d8
    str r0, [r5, #12]

@ File offset 0x2968.
.Lloc_002968:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000358
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000360
    add sp, sp, #12
    mov r1, r5
    add r0, r4, #232
    pop {r4, r5, lr}
    b import_veneer_000478

@ File offset 0x29b0.
.type sub_0029b0, %function
sub_0029b0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_main_lower_view_update, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000480
    add r0, r4, #232
    pop {r4, lr}
    b import_veneer_000488
#endif

@ File offset 0x29c8.
.type sub_0029c8, %function
sub_0029c8:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r4, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #72
    add r5, sp, #8
    stm sp, {r3, r6}
    mov r2, #79
    stm r5, {r1, r2}
    mov r3, #70
    mov r2, #0
    mov r1, r4
    bl import_veneer_000368
    ldr r2, .Lloc_002bac
    add r3, r0, #168
    mov r5, #0
    add r1, r2, #124
    str r2, [r0]
    add r2, r2, #160
    str r1, [r0, #160]
    add r1, r2, #24
    str r2, [r0, #164]
    stm r3, {r1, r4, r5}
    mov r1, r4
    str r5, [r0, #180]
    str r5, [r0, #184]
    str r5, [r0, #188]
    str r5, [r0, #192]
    str r5, [r0, #196]
    str r5, [r0, #200]
    str r5, [r0, #204]
    str r5, [r0, #208]
    strb r5, [r0, #212]
    str r5, [r0, #216]
    str r5, [r0, #220]
    str r5, [r0, #224]
    str r5, [r0, #228]!
    add r0, r0, #4
    bl import_veneer_000490
    str r5, [r0, #32]
    strb r5, [r0, #36]
    str r5, [r0, #-56]
    str r5, [r0, #-52]
    str r5, [r0, #-48]
    str r5, [r0, #-44]
    str r5, [r0, #-40]
    str r5, [r0, #-36]
    str r5, [r0, #-32]
    str r5, [r0, #-28]
    sub r4, r0, #232
    str r5, [r0, #-24]
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_000370
    ldr r0, .Lloc_002bb0
    add r1, r0, #160
    vldmia r1, {s0-s7}
    add r1, sp, #4
    vstmia r1, {s0-s7}
    ldr r0, [r0, #192]
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_000358
    mov r5, r0
    mov r1, #0
    bl import_veneer_0003b8
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #40]
    mov r0, r5
    bl import_veneer_0003b0
    mov r5, r0
    mov r1, #201
    bl import_veneer_0003c0
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #40
    mov r2, #9
    mov r0, r5
    bl import_veneer_0003e8
    str r0, [sp, #12]
    ldr r0, [r4, #172]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r6, [sp]
    bl import_veneer_000498
    mov r0, r4
    bl import_veneer_0004a0
    ldr r2, .Lliteral_002bb4
    mov r1, #0
    bl import_veneer_0004a8
    add r0, sp, #40
    bl import_veneer_0003d0
    mov r0, r4
    bl import_veneer_000358
    add r2, r6, #1000
    mov r3, #0
    mov r1, r0
    str r2, [sp]
    mov r2, r3
    add r0, r4, #232
    bl import_veneer_0004b0
    mov r0, r4
    bl sub_0022ac
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_0004b8
    mov r0, r4
    bl import_veneer_000358
    mov r3, #1
    mov r2, #65
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000378
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2bac.
.Lloc_002bac:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb0.
.Lloc_002bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb4.
.Lliteral_002bb4:
    .word 0x00050007

@ File offset 0x2bb8.
.type sub_002bb8, %function
sub_002bb8:
    ldr ip, .Lloc_002c68
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #184
    str r1, [r0, #168]
    add r2, ip, #124
    add r3, ip, #160
    str ip, [r0]
    strd r2, [r4, #160]
    ldr r0, [r0, #220]
    bl import_veneer_0004c0
    ldr r0, [r4, #220]
    bl import_veneer_0004c8
    ldr r0, [r4, #220]
    bl import_veneer_0004d0
    ldr r0, [r4, #220]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002c14
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #220]

@ File offset 0x2c14.
.Lloc_002c14:
    ldr r0, [r4, #228]
    cmp r0, #0
    beq .Lloc_002c28
    bl import_veneer_0002c8
    str r5, [r4, #228]

@ File offset 0x2c28.
.Lloc_002c28:
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_002c3c
    bl import_veneer_0002c8
    str r5, [r4, #224]

@ File offset 0x2c3c.
.Lloc_002c3c:
    add r0, r4, #232
    bl import_veneer_0004d8
    add r0, r4, #232
    nop {0}
    bl import_veneer_0004e0
    sub r0, r0, #232
    nop {0}
    bl import_veneer_000380
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2c68.
.Lloc_002c68:
    .fill 0x4, 1, 0x00

@ File offset 0x2c6c.
.type sub_002c6c, %function
sub_002c6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002d14
    add r2, r0, #124
    str r0, [r4]
    add r0, r4, #164
    add r1, r2, #36
    add r3, r2, #60
    str r2, [r4, #160]
    stm r0, {r1, r3}
    ldr r0, [r4, #220]
    bl import_veneer_0004c0
    ldr r0, [r4, #220]
    bl import_veneer_0004c8
    ldr r0, [r4, #220]
    bl import_veneer_0004d0
    ldr r0, [r4, #220]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002ccc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #220]

@ File offset 0x2ccc.
.Lloc_002ccc:
    ldr r0, [r4, #228]
    cmp r0, #0
    beq .Lloc_002ce0
    bl import_veneer_0002c8
    str r5, [r4, #228]

@ File offset 0x2ce0.
.Lloc_002ce0:
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_002cf4
    bl import_veneer_0002c8
    str r5, [r4, #224]

@ File offset 0x2cf4.
.Lloc_002cf4:
    add r0, r4, #232
    bl import_veneer_0004d8
    add r0, r4, #232
    nop {0}
    bl import_veneer_0004e0
    pop {r4, r5, r6, lr}
    sub r0, r0, #232
    b import_veneer_000380

@ File offset 0x2d14.
.Lloc_002d14:
    .fill 0x4, 1, 0x00

@ File offset 0x2d18.
.type sub_002d18, %function
sub_002d18:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_reset_regulation_draw_info, 0x8
#else
    add r0, r0, #164
    b import_veneer_0004e8
#endif

@ File offset 0x2d20.
.type sub_002d20, %function
sub_002d20:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x2d24.
.type sub_002d24, %function
sub_002d24:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r1, #8]
    bl import_veneer_000308
    ldr r1, .Lloc_002d6c
    mov r2, #0
    str r1, [r0]
    str r4, [r0, #160]
    ldr r3, [r4, #48]
    mov r1, r4
    add r0, r0, #164
    bl import_veneer_0004f0
    sub r4, r0, #164
    mov r1, r0
    mov r0, r4
    bl import_veneer_000428
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2d6c.
.Lloc_002d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d70.
.type sub_002d70, %function
sub_002d70:
    ldr r1, .Lloc_002d9c
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #164
    bl import_veneer_0004c0
    add r0, r4, #164
    bl import_veneer_0004f8
    sub r0, r0, #164
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2d9c.
.Lloc_002d9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2da0.
.type sub_002da0, %function
sub_002da0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_at_002da0_uint32, 0x30
    .set .Lloc_002dcc, sub_002da0 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_002dcc
    str r0, [r4]
    add r0, r4, #164
    bl import_veneer_0004c0
    add r0, r4, #164
    bl import_veneer_0004f8
    pop {r4, lr}
    sub r0, r0, #164
    b import_veneer_000380

@ File offset 0x2dcc.
.Lloc_002dcc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2dd0.
.type sub_002dd0, %function
sub_002dd0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_002e34
    mov r0, r5
    bl import_veneer_000500
    cmp r0, #0
    beq .Lloc_002e34
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0003a0
    cmp r0, #0
    beq .Lloc_002e34
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0003a8
    mov r4, #0

@ File offset 0x2e34.
.Lloc_002e34:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2e3c.
.type sub_002e3c, %function
sub_002e3c:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r1, #1
    vpush {d8}
    bne .Lloc_002e90
    ldr r4, [r0, #176]
    cmp r4, #0
    beq .Lloc_002e8c
    vldr s16, [r0, #184]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_002e84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2e84.
.Lloc_002e84:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x2e8c.
.Lloc_002e8c:
    mov r1, #0

@ File offset 0x2e90.
.Lloc_002e90:
    vpop {d8}
    mov r0, r1
    pop {r4, r5, r6, pc}

@ File offset 0x2e9c.
.type sub_002e9c, %function
sub_002e9c:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0x2ea4.
.type sub_002ea4, %function
sub_002ea4:
    push {r4, r5, r6, lr}
    cmp r1, #0
    vpush {d8}
    beq .Lloc_002f0c
    cmp r1, #2
    beq .Lloc_002f60
    cmp r1, #3
    beq .Lloc_002f3c
    cmp r1, #4
    bne .Lloc_002f34
    ldr r4, [r0, #176]
    cmp r4, #0
    beq .Lloc_002f34
    vldr s16, [r0, #184]
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    beq .Lloc_002f2c

@ File offset 0x2eec.
.Lloc_002eec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_002f2c

@ File offset 0x2f0c.
.Lloc_002f0c:
    ldr r4, [r0, #176]
    cmp r4, #0
    beq .Lloc_002f34
    vldr s16, [r0, #184]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    bne .Lloc_002eec

@ File offset 0x2f2c.
.Lloc_002f2c:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x2f34.
.Lloc_002f34:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x2f3c.
.Lloc_002f3c:
    ldr r4, [r0, #176]
    cmp r4, #0
    beq .Lloc_002f34
    vldr s16, [r0, #184]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_002f2c
    b .Lloc_002eec

@ File offset 0x2f60.
.Lloc_002f60:
    ldr r1, [r0, #180]
    ldr r4, [r0, #176]
    ldr r1, [r1, #156]
    cmp r1, #3
    movge r1, #0
    cmp r4, #0
    beq .Lloc_002f34
    add r1, r0, r1, lsl #2
    vldr s17, [r0, #184]
    ldr r0, [r4, #4]
    vldr s16, [r1, #188]
    mov r5, #4
    cmn r0, #1
    beq .Lloc_002fac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x2fac.
.Lloc_002fac:
    str r5, [r4, #4]
    vstr s17, [r4, #8]
    vstr s16, [r4, #12]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x2fc0.
.type sub_002fc0, %function
sub_002fc0:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r6, #0
    mov r4, r0
    add r1, r0, #236
    mov r3, r6
    mov r2, r6
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000508
    mov r3, #0
    mov r2, r3
    add r1, r4, #252
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000508
    mov r3, #0
    mov r2, #1
    add r1, r4, #268
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000508
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x301c.
.type sub_00301c, %function
sub_00301c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    sub sp, sp, #24
    mov r5, r2
    ldr r6, [r0, #48]
    mov r0, r4
    bl sub_006040
    mov r2, #22
    mov r1, #79
    mov r0, r6
    bl import_veneer_000438
    mov r1, r0
    add r0, r4, #236
    bl import_veneer_000510
    mov r2, #23
    mov r1, #79
    mov r0, r6
    bl import_veneer_000438
    mov r1, r0
    add r0, r4, #252
    bl import_veneer_000510
    mov r2, #1
    ldr r0, [r4, #180]
    mov r1, r2
    bl import_veneer_000518
    mov r0, #0
    add r1, r4, #252
    str r1, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    ldr r0, [r4, #180]
    add r3, r4, #236
    mov r2, #0
    add r1, r4, #220
    bl import_veneer_000520
    str r5, [r4, #184]
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x30c0.
.type sub_0030c0, %function
sub_0030c0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_message_menu_lower_view_queue_layout_for_one_frame, 0x48
    .set .Lloc_003100, sub_0030c0 + 0x40
#else
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #200]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq .Lloc_003100
    mov r0, r4
    bl import_veneer_000358
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000360

@ File offset 0x3100.
.Lloc_003100:
    add sp, sp, #12
    pop {r4, r5, pc}
#endif

@ File offset 0x3108.
.type sub_003108, %function
sub_003108:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #48
    mov r4, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #72
    mov r5, r2
    add r7, sp, #8
    stm sp, {r3, r6}
    mov r2, #79
    stm r7, {r1, r2}
    mov r3, #70
    mov r2, #0
    mov r1, r4
    bl import_veneer_000368
    ldr r8, .Lloc_0032f0
    mvn r2, #0
    str r2, [r0, #184]
    add r7, r8, #112
    str r4, [r0, #172]
    add lr, r0, #176
    str r7, [r0, #160]
    mov r1, #0
    str r8, [r0]
    stm lr, {r1, r5}
    add r3, r8, #132
    str r1, [r0, #188]
    str r1, [r0, #192]
    str r1, [r0, #196]
    add r1, r0, #164
    add ip, r8, #152
    stm r1, {r3, ip}
    strb r6, [r0, #200]
    ldr r1, [r4, #8]
    add r0, r0, #204
    ldr r2, [r1, #8]
    mov r1, #64
    bl import_veneer_000528
    ldr r1, [r4, #8]
    add r0, r0, #16
    ldr r2, [r1, #8]
    mov r1, #1024
    bl import_veneer_000528
    ldr r1, [r4, #8]
    add r0, r0, #16
    ldr r2, [r1, #8]
    mov r1, #64
    bl import_veneer_000528
    ldr r1, [r4, #8]
    add r0, r0, #16
    ldr r2, [r1, #8]
    mov r1, #64
    bl import_veneer_000528
    ldr r1, [r4, #8]
    add r0, r0, #16
    ldr r2, [r1, #8]
    mov r1, #64
    bl import_veneer_000528
    sub r4, r0, #268
    mov r2, #0
    mov r1, r2
    mov r0, r4
    bl import_veneer_000370
    ldr r0, .Lloc_0032f4
    add r1, sp, #4
    vldmia r0, {s0-s7}
    vstmia r1, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_000358
    mov r5, r0
    mov r1, #0
    bl import_veneer_0003b8
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #40]
    mov r0, r5
    bl import_veneer_0003b0
    mov r5, r0
    mov r1, #201
    bl import_veneer_0003c0
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #40
    mov r2, #9
    mov r0, r5
    bl import_veneer_0003e8
    str r0, [sp, #12]
    ldr r0, [r4, #172]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r6, [sp]
    bl import_veneer_000498
    mov r0, r4
    bl import_veneer_0004a0
    ldr r2, .Lliteral_0032f8
    mov r1, #0
    bl import_veneer_0004a8
    add r0, sp, #40
    bl import_veneer_0003d0
    add r1, r4, #168
    mov r0, r4
    bl import_veneer_0004b8
    ldr r0, [r4, #180]
    add r1, r4, #160
    str r1, [r0, #144]
    ldr r1, [r4, #180]
    mov r0, r4
    bl import_veneer_000428
    mov r0, r4
    bl import_veneer_000358
    mov r3, #1
    mov r2, #65
    mov r1, #0
    str r6, [sp]
    bl import_veneer_000378
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x32f0.
.Lloc_0032f0:
    .fill 0x4, 1, 0x00

@ File offset 0x32f4.
.Lloc_0032f4:
    .fill 0x4, 1, 0x00

@ File offset 0x32f8.
.Lliteral_0032f8:
    .word 0x00050007

@ File offset 0x32fc.
.type sub_0032fc, %function
sub_0032fc:
    ldr ip, .Lloc_00336c
    push {r4, lr}
    mov r4, r0
    add r1, ip, #152
    str r1, [r0, #168]
    add r2, ip, #112
    add r3, ip, #132
    str ip, [r0]
    strd r2, [r4, #160]
    ldr r0, [r0, #180]
    bl import_veneer_0004c0
    ldr r0, [r4, #180]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #268
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #204
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x336c.
.Lloc_00336c:
    .fill 0x4, 1, 0x00

@ File offset 0x3370.
.type sub_003370, %function
sub_003370:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0033e0
    add r2, r0, #112
    str r0, [r4]
    add r0, r4, #164
    add r1, r2, #20
    add r3, r2, #40
    str r2, [r4, #160]
    stm r0, {r1, r3}
    ldr r0, [r4, #180]
    bl import_veneer_0004c0
    ldr r0, [r4, #180]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #268
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    pop {r4, lr}
    sub r0, r0, #204
    b import_veneer_000380

@ File offset 0x33e0.
.Lloc_0033e0:
    .fill 0x4, 1, 0x00

@ File offset 0x33e4.
.type sub_0033e4, %function
sub_0033e4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_0033e4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x33e8.
.type sub_0033e8, %function
sub_0033e8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x33ec.
.type sub_0033ec, %function
sub_0033ec:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_0033ec, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x33f0.
.type sub_0033f0, %function
sub_0033f0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x33f4.
.type sub_0033f4, %function
sub_0033f4:
    add r1, r0, #148
    ldr r0, [r0, #144]
    ldr r0, [r0, #16]
    str r1, [r0, #176]
    bx lr

@ File offset 0x3408.
.type sub_003408, %function
sub_003408:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    cmp r0, #1
    ldreq r0, [r4, #156]
    cmpeq r0, #1
    bne .Lloc_003438
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x3438.
.Lloc_003438:
    mvn r0, #0
    str r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x3444.
.type sub_003444, %function
sub_003444:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_regulation_dl_load_frame_update_view_input, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r2, #0
    mov r1, #1
    ldr r0, [r0, #16]
    bl sub_005f78
    ldr r0, [r4, #144]
    mov r1, #1
    ldr r0, [r0, #16]
    pop {r4, lr}
    b import_veneer_000538
#endif

@ File offset 0x3474.
.type sub_003474, %function
sub_003474:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_value_at_003474, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x3484.
.type sub_003484, %function
sub_003484:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_indirect_byte_94_via_24_at_003484, 16
#else
    ldr r0, [r0, #36]
    mov r1, #1
    strb r1, [r0, #148]
    bx lr
#endif

@ File offset 0x3494.
.type sub_003494, %function
sub_003494:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_at_003494_uint32, 0x80
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    bl sub_005ff8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r4, #144]
    ldr r1, [r0, #8]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #144]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_005f20
    ldr r0, [r4, #144]
    mov r2, #1
    mov r1, #0
    ldr r0, [r0, #16]
    bl sub_005eb4
    ldr r0, [r4, #144]
    mov r1, #1
    ldr r0, [r0, #16]
    strb r1, [r0, #200]
    mov r1, #0
    mov r0, r4
    bl sub_005e98
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3514.
.Lloc_003514:
    push {r4, lr}
    mov r4, r2
    bl sub_005db0
    ldr r1, .Lloc_003548
    ldr r3, .Lloc_00354c
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #152]
    str r3, [r0, #148]
    str r4, [r0, #144]
    str r2, [r0, #156]
    str r2, [r0, #160]
    pop {r4, pc}

@ File offset 0x3548.
.Lloc_003548:
    .fill 0x4, 1, 0x00

@ File offset 0x354c.
.Lloc_00354c:
    .fill 0x4, 1, 0x00

@ File offset 0x3550.
.type sub_003550, %function
sub_003550:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_003550, 0x1c
    .set .Lloc_003568, sub_003550 + 0x18
#else
    ldr r1, .Lloc_003568
    push {r4, lr}
    str r1, [r0]
    bl sub_005d4c
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3568.
.Lloc_003568:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x356c.
.type sub_00356c, %function
sub_00356c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_00356c, 0x10
    .set .Lloc_003578, sub_00356c + 0xc
#else
    ldr r1, .Lloc_003578
    str r1, [r0]
    b sub_005d4c

@ File offset 0x3578.
.Lloc_003578:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x357c.
.type sub_00357c, %function
sub_00357c:
    ldr r1, [r0, #60]
    add r2, r0, #64
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #60]
    mov r1, #1
    ldr r0, [r0, #16]
    b import_veneer_000538

@ File offset 0x359c.
.type sub_00359c, %function
sub_00359c:
    ldr r1, [r0, #60]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #60]
    b sub_005ff8

@ File offset 0x35b4.
.type sub_0035b4, %function
sub_0035b4:
    push {r4, lr}
    mov r4, r0
    ldr r2, [r0, #4]
    ldrd r0, [r4, #68]
    cmp r2, #0
    beq .Lloc_0035e8
    cmp r2, #1
    beq .Lloc_003674
    cmp r2, #2
    beq .Lloc_003694
    cmp r2, #3
    bne .Lloc_003728
    b .Lloc_003708

@ File offset 0x35e8.
.Lloc_0035e8:
    cmp r0, #0
    beq .Lloc_003614
    ldrb r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003638
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_003728

@ File offset 0x3614.
.Lloc_003614:
    cmp r1, #2
    bne .Lloc_003728
    ldr r0, [r4, #60]
    mov r1, #5
    ldr r0, [r0, #16]
    bl sub_005ce0
    mov r0, #2
    nop {0}
    b .Lloc_00365c

@ File offset 0x3638.
.Lloc_003638:
    ldrb r0, [r4, #89]
    cmp r0, #0
    beq .Lloc_003664
    ldr r0, [r4, #60]
    mov r2, #0
    mov r1, #4
    ldr r0, [r0, #16]
    bl sub_005f78
    mov r0, #1

@ File offset 0x365c.
.Lloc_00365c:
    str r0, [r4, #4]
    b .Lloc_003728

@ File offset 0x3664.
.Lloc_003664:
    ldrb r0, [r4, #90]
    cmp r0, #0
    bne .Lloc_003714
    b .Lloc_003728

@ File offset 0x3674.
.Lloc_003674:
    cmp r0, #1
    cmpeq r1, #4
    bne .Lloc_003728
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    b .Lloc_003714

@ File offset 0x3694.
.Lloc_003694:
    cmp r0, #2
    beq .Lloc_0036ac
    cmp r0, #3
    cmpeq r1, #5
    bne .Lloc_003728
    b .Lloc_0036d8

@ File offset 0x36ac.
.Lloc_0036ac:
    cmp r1, #5
    bne .Lloc_003728
    mov r0, r4
    bl sub_005cb8
    ldrd r0, [r4, #80]
    orrs r2, r0, r1
    beq .Lloc_003714
    bl sub_0008ac
    mov r0, #3
    nop {0}
    b .Lloc_00365c

@ File offset 0x36d8.
.Lloc_0036d8:
    ldr r0, [r4, #60]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_000538
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, #2
    ldr r0, [r0, #16]
    bl sub_005c54
    mov r0, #0
    nop {0}
    b .Lloc_00365c

@ File offset 0x3708.
.Lloc_003708:
    ldrb r0, [r4, #91]
    cmp r0, #0
    beq .Lloc_003728

@ File offset 0x3714.
.Lloc_003714:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x3728.
.Lloc_003728:
    mvn r0, #0
    str r0, [r4, #68]
    pop {r4, pc}

@ File offset 0x3734.
.type sub_003734, %function
sub_003734:
    mov r3, #1
    strb r3, [r0, #89]
    mov r1, #0
    add r0, r0, #80
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x3750.
.type sub_003750, %function
sub_003750:
    mov r3, #1
    strb r3, [r0, #91]
    mov r1, #0
    add r0, r0, #80
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x376c.
.type sub_00376c, %function
sub_00376c:
    mov r3, #1
    strb r3, [r0, #90]
    mov r1, #0
    add r0, r0, #80
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x3788.
.type sub_003788, %function
sub_003788:
    mov r3, #1
    strb r3, [r0, #88]
    mov r1, #0
    add r0, r0, #80
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x37a4.
.type sub_0037a4, %function
sub_0037a4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    bl sub_005ff8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r4, #60]
    ldr r1, [r0, #8]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #60]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_005f20
    ldr r0, [r4, #60]
    mov r2, #1
    mov r1, #2
    ldr r0, [r0, #16]
    bl sub_005c54
    ldr r0, [r4, #60]
    mov r1, #1
    ldr r0, [r0, #16]
    strb r1, [r0, #200]
    ldr r1, [r4, #36]
    add r0, r4, #56
    bl sub_000834
    strd r0, [r4, #80]
    mov r0, #1
    pop {r4, pc}

@ File offset 0x3828.
.Lloc_003828:
    push {r4, lr}
    mov r4, r2
    bl sub_005c1c
    ldr r2, .Lloc_003880
    add r3, r0, #56
    add r1, r2, #92
    str r2, [r0]
    stm r3, {r1, r4}
    mvn r2, #0
    ldr r3, .Lloc_003884
    str r2, [r0, #68]
    str r3, [r0, #64]
    str r2, [r0, #72]
    str r2, [r0, #76]
    mov r2, #0
    mov r3, r2
    strd r2, [r0, #80]
    strb r2, [r0, #88]
    strb r2, [r0, #89]
    strb r2, [r0, #90]
    strb r2, [r0, #91]
    pop {r4, pc}

@ File offset 0x3880.
.Lloc_003880:
    .fill 0x4, 1, 0x00

@ File offset 0x3884.
.Lloc_003884:
    .fill 0x4, 1, 0x00

@ File offset 0x3888.
.type sub_003888, %function
sub_003888:
    ldr r1, .Lloc_0038a8
    push {r4, lr}
    add r2, r1, #92
    str r1, [r0]
    str r2, [r0, #56]
    bl sub_005c18
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x38a8.
.Lloc_0038a8:
    .fill 0x4, 1, 0x00

@ File offset 0x38ac.
.type sub_0038ac, %function
sub_0038ac:
    ldr r1, .Lloc_0038c0
    add r2, r1, #92
    str r1, [r0]
    str r2, [r0, #56]
    b sub_005c18

@ File offset 0x38c0.
.Lloc_0038c0:
    .fill 0x4, 1, 0x00

@ File offset 0x38c4.
.type sub_0038c4, %function
sub_0038c4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x38c8.
.type sub_0038c8, %function
sub_0038c8:
    sub r0, r0, #56
    mov r0, r0

@ File offset 0x38d0.
.type sub_0038d0, %function
sub_0038d0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #36]
    ldr r1, [r0, #132]
    cmp r1, #0
    beq .Lloc_003aa4
    ldrb r1, [r1, #29]
    ldr r8, [r0, #48]
    mov r7, #0
    cmp r1, #0
    mov r6, r7
    mov r3, r7
    beq .Lloc_003a28
    ldr r1, [r4, #188]
    mov r2, #0
    ldr r0, [r1, #4]
    cmp r0, r1
    beq .Lloc_003aa4

@ File offset 0x391c.
.Lloc_00391c:
    cmp r5, r2
    bne .Lloc_0039e0
    ldrb r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_003944
    cmp r0, #1
    beq .Lloc_003978
    cmp r0, #2
    bne .Lloc_0039f8
    b .Lloc_0039ac

@ File offset 0x3944.
.Lloc_003944:
    ldr r0, [r4, #144]
    str r5, [sp]
    ldr r3, [r4, #208]
    cmp r0, #0
    movne r6, #73
    moveq r6, #76
    add r2, r4, #128
    mov r1, #0
    mov r0, r4
    bl sub_005b10
    mov r7, r0
    nop {0}
    b .Lloc_003a40

@ File offset 0x3978.
.Lloc_003978:
    ldr r0, [r4, #164]
    str r5, [sp]
    ldr r3, [r4, #212]
    cmp r0, #0
    movne r6, #74
    moveq r6, #77
    add r2, r4, #148
    mov r1, #1
    mov r0, r4
    bl sub_005b10
    mov r7, r0
    nop {0}
    b .Lloc_003a40

@ File offset 0x39ac.
.Lloc_0039ac:
    ldr r0, [r4, #184]
    str r5, [sp]
    ldr r3, [r4, #216]
    cmp r0, #0
    movne r6, #75
    moveq r6, #78
    add r2, r4, #168
    mov r1, #2
    mov r0, r4
    bl sub_005b10
    mov r7, r0
    nop {0}
    b .Lloc_003a40

@ File offset 0x39e0.
.Lloc_0039e0:
    ldr r0, [r0, #4]
    add r2, r2, #1
    cmp r0, r1
    bne .Lloc_00391c
    cmp r3, #1
    beq .Lloc_003a40

@ File offset 0x39f8.
.Lloc_0039f8:
    cmp r3, #2
    bne .Lloc_003aa4

@ File offset 0x3a00.
.Lloc_003a00:
    add r0, r4, #64
    bl import_veneer_000540
    ldr ip, [r4, #124]
    add sp, sp, #4
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000548

@ File offset 0x3a28.
.Lloc_003a28:
    cmp r5, #0
    moveq r6, #79
    beq .Lloc_003a40
    cmp r5, #1
    bne .Lloc_003aa4
    b .Lloc_003a00

@ File offset 0x3a40.
.Lloc_003a40:
    mov r2, r6
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r9, r0
    cmp r7, #0
    mov r6, r9
    beq .Lloc_003a88
    ldr r0, [r4, #124]
    bl import_veneer_000358
    mov r1, #0
    nop {0}
    bl import_veneer_000460
    mov r6, r0
    add r0, r8, #52
    mov r2, r9
    mov r1, r6
    bl import_veneer_000550

@ File offset 0x3a88.
.Lloc_003a88:
    ldr r0, [r4, #124]
    add sp, sp, #4
    mov r2, r6
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r3, #0
    b import_veneer_000558

@ File offset 0x3aa4.
.Lloc_003aa4:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3aa8.
.type sub_003aa8, %function
sub_003aa8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_loaded_at_003aa8, 0x8
#else
    ldr r0, [r0, #60]
    b sub_005ff8
#endif

@ File offset 0x3ab0.
.type sub_003ab0, %function
sub_003ab0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_regulation_detail_frame_update, 0x8
#else
    add r0, r0, #64
    b import_veneer_000560
#endif

@ File offset 0x3ab8.
.type sub_003ab8, %function
sub_003ab8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #12
    ldr r1, [r0, #36]
    mov r0, #0
    ldr r4, [r1, #132]
    cmp r4, #0
    beq .Lloc_0042a4
    ldrb r0, [r4, #29]
    cmp r0, #0
    moveq r0, #2
    beq .Lloc_0042a4
    ldrb r9, [r1, #68]
    bl import_veneer_0003f8
    ldr r0, [r0, #36]
    add ip, r6, #128
    mov r3, #0
    ldr r0, [r0, #4]
    add r0, r0, #8192
    add r0, r0, #916
    str r0, [sp, #8]
    ldr r0, [r6, #128]
    ldr r0, [r0, #4]

@ File offset 0x3b14.
.Lloc_003b14:
    ldr r1, [ip]
    cmp r0, r1
    beq .Lloc_003b54
    ldreq r2, [ip]
    ldm r0, {r1, r2}
    str r2, [r1, #4]
    ldm r0, {r1, r5}
    str r1, [r5]
    strb r3, [r0, #10]
    str r3, [r0]
    str r3, [r0, #4]
    ldr r0, [ip, #16]
    sub r0, r0, #1
    str r0, [ip, #16]
    mov r0, r2
    b .Lloc_003b14

@ File offset 0x3b54.
.Lloc_003b54:
    ldr r0, [r6, #148]
    add ip, r6, #148
    ldr r2, [r0, #4]

@ File offset 0x3b60.
.Lloc_003b60:
    ldr r0, [ip]
    mov r1, r2
    cmp r2, r0
    beq .Lloc_003ba0
    ldreq r2, [ip]
    ldm r1, {r0, r2}
    str r2, [r0, #4]
    ldm r1, {r0, r5}
    str r0, [r5]
    strb r3, [r1, #10]
    str r3, [r1]
    str r3, [r1, #4]
    ldr r0, [ip, #16]
    sub r0, r0, #1
    str r0, [ip, #16]
    b .Lloc_003b60

@ File offset 0x3ba0.
.Lloc_003ba0:
    ldr r0, [r6, #168]
    add r2, r6, #168
    ldr r0, [r0, #4]

@ File offset 0x3bac.
.Lloc_003bac:
    ldr r1, [r2]
    cmp r0, r1
    beq .Lloc_003bf8
    cmp r0, r1
    mov ip, r0
    moveq r0, r1
    beq .Lloc_003bac
    ldr r1, [ip]
    ldr r0, [ip, #4]
    str r0, [r1, #4]
    ldm ip, {r1, r5}
    str r1, [r5]
    strb r3, [ip, #10]
    str r3, [ip]
    str r3, [ip, #4]
    ldr r1, [r2, #16]
    sub r1, r1, #1
    str r1, [r2, #16]
    b .Lloc_003bac

@ File offset 0x3bf8.
.Lloc_003bf8:
    ldr r0, [r6, #188]
    add ip, r6, #188
    ldr r0, [r0, #4]

@ File offset 0x3c04.
.Lloc_003c04:
    ldr r2, [ip]
    cmp r0, r2
    beq .Lloc_003c54
    cmp r0, r2
    mov r1, r0
    ldreq r0, [ip]
    beq .Lloc_003c04
    ldr r2, [r1]
    ldr r0, [r1, #4]
    str r0, [r2, #4]
    ldm r1, {r3, r5}
    mov r2, #0
    str r3, [r5]
    strb r2, [r1, #9]
    str r2, [r1]
    str r2, [r1, #4]
    ldr r1, [ip, #16]
    sub r1, r1, #1
    str r1, [ip, #16]
    b .Lloc_003c04

@ File offset 0x3c54.
.Lloc_003c54:
    ldr sl, .Lliteral_0042d0
    add r0, r4, #8
    mov fp, #1
    mov r7, fp
    str r0, [sp]

@ File offset 0x3c68.
.Lloc_003c68:
    ldr r0, [sp, #8]
    mov r8, #0
    mov r1, r7
    bl import_veneer_000568
    cmp r0, #0
    nop {0}
    beq .Lloc_003c9c
    ldr r0, [sp]
    mov r2, r7
    mov r1, #0
    bl import_veneer_000570
    cmp r0, #0
    movne r8, #1

@ File offset 0x3c9c.
.Lloc_003c9c:
    cmp r9, #4
    bne .Lloc_003d24
    ldr r0, [r6, #36]
    ldrb r0, [r0, #155]
    cmp r0, #0
    beq .Lloc_003d24
    bl import_veneer_0003f8
    ldr r0, [r0, #36]
    ldr r0, [r0, #16]
    str r0, [sp, #4]
    bl import_veneer_000578
    subs r5, r0, #0
    mov r4, #0
    bls .Lloc_003d24

@ File offset 0x3cd4.
.Lloc_003cd4:
    ldr r0, [sp, #4]
    mov r1, r4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_003d18
    bl import_veneer_000588
    mov r1, r0
    cmp r1, r7
    mov r0, r7
    bne .Lloc_003d18
    mov r2, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_000570
    cmp r0, #0
    movne r8, #1

@ File offset 0x3d18.
.Lloc_003d18:
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_003cd4

@ File offset 0x3d24.
.Lloc_003d24:
    cmp r8, #0
    beq .Lloc_003dc0
    ldr r2, [r6, #136]
    add r5, r6, #128
    ldr r0, [r6, #140]
    cmp r2, #0
    ldr r8, [r6, #128]
    ldrhi r3, [r5, #4]
    mov r1, #0
    movhi ip, #10
    bls .Lloc_003d7c

@ File offset 0x3d50.
.Lloc_003d50:
    add r4, r0, r0, lsl #1
    add r4, ip, r4, lsl #2
    ldrb r4, [r3, r4]
    cmp r4, #0
    beq .Lloc_003f8c
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_003d50

@ File offset 0x3d7c.
.Lloc_003d7c:
    mov r4, #0

@ File offset 0x3d80.
.Lloc_003d80:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3d94.
.Lloc_003d94:
    strb fp, [r4, #10]
    strh r7, [r4, #8]
    str r8, [r4, #4]
    ldr r0, [r8]
    str r0, [r4]
    ldr r0, [r8]
    str r4, [r0, #4]
    str r4, [r8]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]

@ File offset 0x3dc0.
.Lloc_003dc0:
    add r0, r7, #1
    uxth r7, r0
    cmp r7, sl
    bls .Lloc_003c68
    mov r5, #1
    mov r9, #10

@ File offset 0x3dd8.
.Lloc_003dd8:
    ldr r0, [sp]
    mov r2, r5
    mov r1, #2
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_003e84
    ldr r2, [r6, #156]
    add r7, r6, #148
    ldr r0, [r6, #160]
    cmp r2, #0
    ldr r8, [r6, #148]
    ldrhi r3, [r7, #4]
    mov r1, #0
    bls .Lloc_003e40

@ File offset 0x3e14.
.Lloc_003e14:
    add ip, r0, r0, lsl #1
    add ip, r9, ip, lsl #2
    ldrb ip, [r3, ip]
    cmp ip, #0
    beq .Lloc_003fb0
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_003e14

@ File offset 0x3e40.
.Lloc_003e40:
    mov r4, #0

@ File offset 0x3e44.
.Lloc_003e44:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3e58.
.Lloc_003e58:
    strb fp, [r4, #10]
    strh r5, [r4, #8]
    str r8, [r4, #4]
    ldr r0, [r8]
    str r0, [r4]
    ldr r0, [r8]
    str r4, [r0, #4]
    str r4, [r8]
    ldr r0, [r7, #16]
    add r0, r0, #1
    str r0, [r7, #16]

@ File offset 0x3e84.
.Lloc_003e84:
    add r0, r5, #1
    uxth r5, r0
    cmp r5, #920
    bls .Lloc_003dd8
    mov r5, #1

@ File offset 0x3e98.
.Lloc_003e98:
    ldr r0, [sp]
    mov r2, r5
    mov r1, #1
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_003f48
    ldr r2, [r6, #176]
    add r7, r6, #168
    ldr r0, [r6, #180]
    cmp r2, #0
    ldr r8, [r6, #168]
    ldrhi r3, [r7, #4]
    mov r1, #0
    bls .Lloc_003f00

@ File offset 0x3ed4.
.Lloc_003ed4:
    add ip, r0, r0, lsl #1
    add ip, r9, ip, lsl #2
    ldrb ip, [r3, ip]
    cmp ip, #0
    beq .Lloc_003fd4
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_003ed4

@ File offset 0x3f00.
.Lloc_003f00:
    mov r4, #0

@ File offset 0x3f04.
.Lloc_003f04:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x3f18.
.Lloc_003f18:
    mov r0, #1
    strb r0, [r4, #10]
    strh r5, [r4, #8]
    str r8, [r4, #4]
    ldr r0, [r8]
    str r0, [r4]
    ldr r0, [r8]
    str r4, [r0, #4]
    str r4, [r8]
    ldr r0, [r7, #16]
    add r0, r0, #1
    str r0, [r7, #16]

@ File offset 0x3f48.
.Lloc_003f48:
    add r0, r5, #1
    uxth r5, r0
    cmp r5, #720
    bcc .Lloc_003e98
    mov r0, #0
    str r0, [r6, #208]
    ldr r0, [r6, #144]
    mov r8, #0
    tst r0, #15
    lsr sl, r0, #4
    addne sl, sl, #1
    cmp sl, #0
    moveq sl, #1
    cmp sl, #0
    movhi fp, #1
    bhi .Lloc_003ff8
    b .Lloc_00409c

@ File offset 0x3f8c.
.Lloc_003f8c:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #1
    str r1, [r5, #12]
    adds r4, r3, r0, lsl #2
    bne .Lloc_003d94
    b .Lloc_003d80

@ File offset 0x3fb0.
.Lloc_003fb0:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r7, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #1
    str r1, [r7, #12]
    adds r4, r3, r0, lsl #2
    bne .Lloc_003e58
    b .Lloc_003e44

@ File offset 0x3fd4.
.Lloc_003fd4:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r7, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #1
    str r1, [r7, #12]
    adds r4, r3, r0, lsl #2
    bne .Lloc_003f18
    b .Lloc_003f04

@ File offset 0x3ff8.
.Lloc_003ff8:
    ldr r2, [r6, #196]
    add r5, r6, #188
    ldr r0, [r6, #200]
    cmp r2, #0
    ldr r7, [r6, #188]
    ldrhi r3, [r5, #4]
    mov r9, #0
    mov r1, r9
    movhi r4, #9
    bls .Lloc_00404c

@ File offset 0x4020.
.Lloc_004020:
    add ip, r0, r0, lsl #1
    add ip, r4, ip, lsl #2
    ldrb ip, [r3, ip]
    cmp ip, #0
    beq .Lloc_0040d0
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_004020

@ File offset 0x404c.
.Lloc_00404c:
    mov r4, #0

@ File offset 0x4050.
.Lloc_004050:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4064.
.Lloc_004064:
    strb fp, [r4, #9]
    strb r9, [r4, #8]
    str r7, [r4, #4]
    ldr r0, [r7]
    add r8, r8, #1
    cmp r8, sl
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    bcc .Lloc_003ff8

@ File offset 0x409c.
.Lloc_00409c:
    str sl, [sp]
    str sl, [r6, #212]
    ldr r0, [r6, #164]
    mov r8, #0
    tst r0, #15
    lsr fp, r0, #4
    addne fp, fp, #1
    cmp fp, #0
    moveq fp, #1
    cmp fp, #0
    movhi sl, #1
    bhi .Lloc_0040f4
    b .Lloc_004198

@ File offset 0x40d0.
.Lloc_0040d0:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #1
    str r1, [r5, #12]
    adds r4, r3, r0, lsl #2
    bne .Lloc_004064
    b .Lloc_004050

@ File offset 0x40f4.
.Lloc_0040f4:
    ldr r2, [r6, #196]
    add r5, r6, #188
    ldr r0, [r6, #200]
    cmp r2, #0
    ldr r7, [r6, #188]
    ldrhi r3, [r5, #4]
    mov r9, #1
    mov r1, #0
    movhi ip, #9
    bls .Lloc_004148

@ File offset 0x411c.
.Lloc_00411c:
    add r4, r0, r0, lsl #1
    add r4, ip, r4, lsl #2
    ldrb r4, [r3, r4]
    cmp r4, #0
    beq .Lloc_0041d4
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_00411c

@ File offset 0x4148.
.Lloc_004148:
    mov r4, #0

@ File offset 0x414c.
.Lloc_00414c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4160.
.Lloc_004160:
    strb sl, [r4, #9]
    strb r9, [r4, #8]
    str r7, [r4, #4]
    ldr r0, [r7]
    add r8, r8, #1
    cmp r8, fp
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    bcc .Lloc_0040f4

@ File offset 0x4198.
.Lloc_004198:
    ldr r0, [sp]
    mov r8, #0
    add r0, r0, fp
    str r0, [sp]
    str r0, [r6, #216]
    ldr r0, [r6, #184]
    tst r0, #15
    lsr sl, r0, #4
    addne sl, sl, #1
    cmp sl, #0
    moveq sl, #1
    cmp sl, #0
    movhi fp, #1
    bhi .Lloc_0041f8
    b .Lloc_00429c

@ File offset 0x41d4.
.Lloc_0041d4:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #1
    str r1, [r5, #12]
    adds r4, r3, r0, lsl #2
    bne .Lloc_004160
    b .Lloc_00414c

@ File offset 0x41f8.
.Lloc_0041f8:
    ldr r2, [r6, #196]
    add r5, r6, #188
    ldr r0, [r6, #200]
    cmp r2, #0
    ldr r7, [r6, #188]
    ldrhi r3, [r5, #4]
    mov r9, #2
    mov r1, #0
    movhi ip, #9
    bls .Lloc_00424c

@ File offset 0x4220.
.Lloc_004220:
    add r4, r0, r0, lsl #1
    add r4, ip, r4, lsl #2
    ldrb r4, [r3, r4]
    cmp r4, #0
    beq .Lloc_0042ac
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_004220

@ File offset 0x424c.
.Lloc_00424c:
    mov r4, #0

@ File offset 0x4250.
.Lloc_004250:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4264.
.Lloc_004264:
    strb fp, [r4, #9]
    strb r9, [r4, #8]
    str r7, [r4, #4]
    ldr r0, [r7]
    add r8, r8, #1
    cmp r8, sl
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    bcc .Lloc_0041f8

@ File offset 0x429c.
.Lloc_00429c:
    ldr r0, [sp]
    add r0, r0, sl

@ File offset 0x42a4.
.Lloc_0042a4:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x42ac.
.Lloc_0042ac:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    add r0, r0, r0, lsl #1
    str r1, [r5, #12]
    adds r4, r3, r0, lsl #2
    bne .Lloc_004264
    b .Lloc_004250

@ File offset 0x42d0.
.Lliteral_0042d0:
    .word 0x00000322

@ File offset 0x42d4.
.type sub_0042d4, %function
sub_0042d4:
    ldr r2, [r0, #36]
    mvn r1, #0
    ldrb r2, [r2, #70]
    cmp r2, #0
    moveq r1, #0
    beq .Lloc_00430c
    cmp r2, #1
    moveq r1, #1
    beq .Lloc_00430c
    cmp r2, #2
    moveq r1, #2
    beq .Lloc_00430c
    cmp r2, #3
    moveq r1, #3

@ File offset 0x430c.
.Lloc_00430c:
    ldr r2, [r0]
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x4318.
.type sub_004318, %function
sub_004318:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_at_004318_uint32, 0x38
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #64
    bl import_veneer_000560
    add r0, r4, #64
    bl import_veneer_000590
    mov r5, r0
    ldr r0, [r4, #124]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    bics r0, r0, r5
    movne r0, #1
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x4350.
.type sub_004350, %function
sub_004350:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    sub sp, sp, #532
    bl sub_005ff8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r4, #60]
    ldr r1, [r0, #4]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #60]
    ldr r1, [r0, #20]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #60]
    ldr r1, [r4, #36]
    ldr r0, [r0, #4]
    ldr r1, [r1, #132]
    bl sub_005b00
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #440
    ldr r1, [r5, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000598
    str r0, [r4, #124]
    ldr r1, [r4, #36]
    ldr r3, [r4, #196]
    mov r2, #0
    str r2, [sp]
    ldr r2, [r1, #44]
    mov r1, r5
    bl import_veneer_0005a0
    ldr r0, [r4, #60]
    ldr r1, [r4, #124]
    ldr r0, [r0, #20]
    bl import_veneer_000428
    mov r0, r4
    bl sub_003ab8
    ldr r3, [r4, #124]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl import_veneer_0005a8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    ldr r0, [r4, #36]
    ldr r5, [r0, #132]
    cmp r5, #0
    beq .Lloc_00448c
    mov r1, #512
    add r0, sp, #8
    bl import_veneer_000248
    mov r1, #10
    add r0, r5, #8
    bl import_veneer_0005b0
    mov r2, r0
    add r1, pc, #88  @ .Ldata_0044bc
    add r0, sp, #8
    bl import_veneer_0005b8
    add r0, sp, #8
    bl import_veneer_0005c0
    mov r1, #2
    mov r2, r0
    str r1, [sp]
    mov r3, #16
    add r1, sp, #8
    add r0, r4, #64
    bl import_veneer_0005c8

@ File offset 0x448c.
.Lloc_00448c:
    vldr s0, .Lliteral_0044e8
    add r2, sp, #520
    vstr s0, [sp, #520]
    vstr s0, [sp, #524]
    vstr s0, [sp, #528]
    ldr r0, [r4, #124]
    mov r3, #1
    add r1, r4, #56
    bl import_veneer_0005d0
    add sp, sp, #532
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x44bc.
.Ldata_0044bc:
    .asciz "https://3ds.pokemon-gl.com/dl-regulation/%d"

@ File offset 0x44e8.
.Lliteral_0044e8:
    .fill 0x4, 1, 0x00

@ File offset 0x44ec.
.type sub_0044ec, %function
sub_0044ec:
    push {r4, lr}
    ldr r2, [r0, #4]
    mov r4, r0
    cmp r1, #7
    mov r0, #0
    ldr r2, [r2, #8]
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x4508.
.Lloc_004508:
    pop {r4, pc}

@ File offset 0x450c.
.Lloc_00450c:
    .fill 0x4, 1, 0x00

@ File offset 0x4510.
.Lloc_004510:
    .fill 0x4, 1, 0x00

@ File offset 0x4514.
.Lloc_004514:
    .fill 0x4, 1, 0x00

@ File offset 0x4518.
.Lloc_004518:
    .fill 0x4, 1, 0x00

@ File offset 0x451c.
.Lloc_00451c:
    .fill 0x4, 1, 0x00

@ File offset 0x4520.
.Lloc_004520:
    .fill 0x4, 1, 0x00

@ File offset 0x4524.
.Lloc_004524:
    .fill 0x4, 1, 0x00

@ File offset 0x4528.
.type sub_004528, %function
sub_004528:
    ldr r1, [r2, #8]
    mov r0, #164
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_005400

@ File offset 0x4550.
.type sub_004550, %function
sub_004550:
    ldr r1, [r2, #8]
    mov r0, #112
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_006a5c

@ File offset 0x4578.
.type sub_004578, %function
sub_004578:
    ldr r1, [r2, #8]
    mov r0, #164
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_003514

@ File offset 0x45a0.
.type sub_0045a0, %function
sub_0045a0:
    ldr r1, [r2, #8]
    mov r0, #96
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_003828

@ File offset 0x45c8.
.type sub_0045c8, %function
sub_0045c8:
    ldr r1, [r2, #8]
    mov r0, #148
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_00524c

@ File offset 0x45f0.
.type sub_0045f0, %function
sub_0045f0:
    ldr r1, [r2, #8]
    mov r0, #192
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_004cd8

@ File offset 0x4618.
.type sub_004618, %function
sub_004618:
    ldr r1, [r2, #8]
    mov r0, #220
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r2
    bl sub_005c1c
    ldr r1, .Lloc_0048c4
    add r3, r0, #56
    add r2, r1, #84
    str r1, [r0]
    stm r3, {r2, r4}
    mov r2, #512
    ldr r1, [r5, #8]
    add r0, r0, #64
    ldr r1, [r1, #8]
    bl import_veneer_0005d8
    mov r8, #0
    sub r4, r0, #64
    str r8, [r0, #60]
    ldr r0, [r5, #8]
    mov r6, #804
    ldr r7, [r0, #8]
    str r8, [r4, #128]!
    mov r0, #12
    str r8, [r4, #4]
    str r8, [r4, #8]
    str r8, [r4, #12]
    mov r1, r7
    str r8, [r4, #16]
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_0046c8
    str r8, [r0]
    str r8, [r0, #4]
    strh r8, [r0, #8]
    strb r8, [r0, #10]

@ File offset 0x46c8.
.Lloc_0046c8:
    str r0, [r4]
    ldr r0, .Lliteral_0048c8
    mov r1, r7
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0046f4
    ldr r1, .Lloc_0048cc
    mov r3, r6
    mov r2, #12
    bl import_veneer_0002c0

@ File offset 0x46f4.
.Lloc_0046f4:
    add r1, r4, #4
    stm r1, {r0, r6}
    mov r6, #920
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4], #20
    str r0, [r0, #4]
    ldr r0, [r5, #8]
    ldr r7, [r0, #8]
    str r8, [r4]
    str r8, [r4, #4]
    str r8, [r4, #8]
    str r8, [r4, #12]
    mov r1, r7
    mov r0, #12
    str r8, [r4, #16]
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004754
    str r8, [r0]
    str r8, [r0, #4]
    strh r8, [r0, #8]
    strb r8, [r0, #10]

@ File offset 0x4754.
.Lloc_004754:
    str r0, [r4]
    ldr r0, .Lliteral_0048d0
    mov r1, r7
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_004780
    ldr r1, .Lloc_0048cc
    mov r3, r6
    mov r2, #12
    bl import_veneer_0002c0

@ File offset 0x4780.
.Lloc_004780:
    add r1, r4, #4
    stm r1, {r0, r6}
    mov r6, #720
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4], #20
    str r0, [r0, #4]
    ldr r0, [r5, #8]
    ldr r7, [r0, #8]
    str r8, [r4]
    str r8, [r4, #4]
    str r8, [r4, #8]
    str r8, [r4, #12]
    mov r1, r7
    mov r0, #12
    str r8, [r4, #16]
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047e0
    str r8, [r0]
    str r8, [r0, #4]
    strh r8, [r0, #8]
    strb r8, [r0, #10]

@ File offset 0x47e0.
.Lloc_0047e0:
    str r0, [r4]
    mov r0, #8640
    mov r1, r7
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    ldr r1, .Lloc_0048cc
    mov r3, r6
    mov r2, #12
    bl import_veneer_0002c0

@ File offset 0x480c.
.Lloc_00480c:
    add r1, r4, #4
    stm r1, {r0, r6}
    mov r6, #155
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4], #20
    str r0, [r0, #4]
    ldr r0, [r5, #8]
    ldr r5, [r0, #8]
    str r8, [r4]
    str r8, [r4, #4]
    str r8, [r4, #8]
    str r8, [r4, #12]
    mov r1, r5
    mov r0, #12
    str r8, [r4, #16]
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00486c
    str r8, [r0]
    str r8, [r0, #4]
    strb r8, [r0, #8]
    strb r8, [r0, #9]

@ File offset 0x486c.
.Lloc_00486c:
    str r0, [r4]
    ldr r0, .Lliteral_0048d4
    mov r1, r5
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_004898
    ldr r1, .Lloc_0048d8
    mov r3, r6
    mov r2, #12
    bl import_veneer_0002c0

@ File offset 0x4898.
.Lloc_004898:
    add r1, r4, #4
    stm r1, {r0, r6}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    str r8, [r4, #20]
    str r8, [r4, #24]
    sub r0, r4, #188
    str r8, [r4, #28]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x48c4.
.Lloc_0048c4:
    .fill 0x4, 1, 0x00

@ File offset 0x48c8.
.Lliteral_0048c8:
    .word 0x000025b0

@ File offset 0x48cc.
.Lloc_0048cc:
    .fill 0x4, 1, 0x00

@ File offset 0x48d0.
.Lliteral_0048d0:
    .word 0x00002b20

@ File offset 0x48d4.
.Lliteral_0048d4:
    .word 0x00000744

@ File offset 0x48d8.
.Lloc_0048d8:
    .fill 0x4, 1, 0x00

@ File offset 0x48dc.
.type sub_0048dc, %function
sub_0048dc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_0048dc, 0x10
#else
    push {r4, lr}
    bl sub_0059c0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x48ec.
.type sub_0048ec, %function
sub_0048ec:
    ldr r1, [r0, #152]
    add r3, r0, #156
    add r2, r0, #172
    ldr r1, [r1, #12]
    str r3, [r1, #216]
    ldr r1, [r0, #152]
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #152]
    mov r1, #1
    ldr r0, [r0, #12]
    b import_veneer_000538

@ File offset 0x491c.
.type sub_00491c, %function
sub_00491c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_bound_reference_at_00491c_uint32, 0x24
#else
    ldr r1, [r0, #152]
    mov r2, #0
    ldr r1, [r1, #12]
    str r2, [r1, #216]
    ldr r1, [r0, #152]
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #152]
    b sub_005ff8
#endif

@ File offset 0x4940.
.type sub_004940, %function
sub_004940:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    ldr r1, [r4, #168]
    sub sp, sp, #12
    ldr r0, [r0, #4]
    bl sub_005b00
    ldr r0, [r4, #36]
    ldr r1, [r4, #168]
    str r1, [r0, #144]
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_004980
    cmp r0, #1
    bne .Lloc_0049e0
    b .Lloc_0049ac

@ File offset 0x4980.
.Lloc_004980:
    ldr r0, [r4, #152]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #152]
    mov r1, #12
    ldr r0, [r0, #16]
    bl sub_005ce0
    nop {0}
    nop {0}
    b .Lloc_0049e0

@ File offset 0x49ac.
.Lloc_0049ac:
    ldr r0, [r4, #152]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #152]
    mov r2, #26
    mov r1, #25
    stm sp, {r1, r2}
    ldr r1, [r4, #168]
    ldr r0, [r0, #16]
    mov r3, #27
    mov r2, #6
    bl sub_0058dc

@ File offset 0x49e0.
.Lloc_0049e0:
    ldr r0, [r4, #180]
    ldr r5, [r4, #176]
    cmp r0, #12
    beq .Lloc_0049fc
    cmp r0, #13
    bne .Lloc_004a78
    b .Lloc_004a30

@ File offset 0x49fc.
.Lloc_0049fc:
    cmp r5, #2
    beq .Lloc_004a10
    cmp r5, #3
    bne .Lloc_004a78
    b .Lloc_004a70

@ File offset 0x4a10.
.Lloc_004a10:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_004b2c

@ File offset 0x4a30.
.Lloc_004a30:
    cmp r5, #2
    beq .Lloc_004a44
    cmp r5, #3
    bne .Lloc_004a78
    b .Lloc_004a70

@ File offset 0x4a44.
.Lloc_004a44:
    ldr r1, [r4, #168]
    mov r0, r4
    bl sub_00745c
    ldr r0, [r4, #152]
    mov r2, #1
    mov r1, #14
    ldr r0, [r0, #16]
    bl sub_005eb4
    nop {0}
    nop {0}
    b .Lloc_004b2c

@ File offset 0x4a70.
.Lloc_004a70:
    mov r0, r4
    bl sub_005cb8

@ File offset 0x4a78.
.Lloc_004a78:
    cmp r5, #1
    beq .Lloc_004a94
    cmp r5, #4
    ldreq r0, [r4, #180]
    cmpeq r0, #6
    bne .Lloc_004b2c
    b .Lloc_004ab4

@ File offset 0x4a94.
.Lloc_004a94:
    ldr r0, [r4, #180]
    cmp r0, #15
    bne .Lloc_004b2c
    mov r0, r4
    bl sub_004b40
    nop {0}
    nop {0}
    b .Lloc_004a10

@ File offset 0x4ab4.
.Lloc_004ab4:
    ldr r0, [r4, #184]
    cmp r0, #25
    beq .Lloc_004af0
    cmp r0, #26
    beq .Lloc_004b24
    cmp r0, #27
    bne .Lloc_004b2c
    ldr r0, [r4, #152]
    ldr r1, [r4, #168]
    mov r2, #13
    ldr r0, [r0, #16]
    bl sub_00301c
    nop {0}
    nop {0}
    b .Lloc_004b2c

@ File offset 0x4af0.
.Lloc_004af0:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4, #36]
    ldr r1, [r4, #168]
    mov r2, #2
    strb r2, [r0, #70]
    str r1, [r0, #132]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_004b2c

@ File offset 0x4b24.
.Lloc_004b24:
    mov r0, r4
    bl sub_005cb8

@ File offset 0x4b2c.
.Lloc_004b2c:
    mvn r0, #0
    str r0, [r4, #160]
    str r0, [r4, #176]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4b40.
.type sub_004b40, %function
sub_004b40:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r1, #0
    ldr r5, [r0, #36]!
    ldr r2, [r0, #128]
    ldr r0, [r5, #112]!
    ldr r4, [r0, #4]
    cmp r4, r0
    beq .Lloc_004be4

@ File offset 0x4b64.
.Lloc_004b64:
    cmp r1, r2
    bne .Lloc_004be8
    ldr r0, [r4, #8]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_004b8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #8]

@ File offset 0x4b8c.
.Lloc_004b8c:
    ldr r0, [r5]
    cmp r4, r0
    beq .Lloc_004bc0
    ldrd r0, [r4]
    str r1, [r0, #4]
    ldrd r0, [r4]
    str r0, [r1]
    strb r7, [r4, #12]
    str r7, [r4]
    str r7, [r4, #4]
    ldr r0, [r5, #16]
    sub r0, r0, #1
    str r0, [r5, #16]

@ File offset 0x4bc0.
.Lloc_004bc0:
    ldr r0, [r6, #152]
    ldr r0, [r0, #4]
    bl sub_002d18
    ldr r0, [r6, #152]
    mov r1, #2
    ldr r0, [r0, #12]
    bl sub_00289c
    ldr r0, [r6, #36]
    str r7, [r0, #144]

@ File offset 0x4be4.
.Lloc_004be4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4be8.
.Lloc_004be8:
    ldr r4, [r4, #4]
    add r1, r1, #1
    cmp r4, r0
    bne .Lloc_004b64
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4bfc.
.type sub_004bfc, %function
sub_004bfc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_indirect_byte_94_via_24_at_003484, 16
#else
    ldr r0, [r0, #36]
    mov r1, #1
    strb r1, [r0, #148]
    bx lr
#endif

@ File offset 0x4c0c.
.type sub_004c0c, %function
sub_004c0c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    bl sub_005ff8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r4, #152]
    ldr r1, [r0, #4]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #152]
    ldr r1, [r0, #12]
    mov r0, r4
    bl sub_005f20
    ldr r0, [r4, #152]
    ldr r0, [r0, #12]
    bl sub_0057e0
    ldr r0, [r4, #152]
    ldr r1, [r4, #36]
    mov r3, #2
    mov r2, #0
    ldr r0, [r0, #12]
    add r1, r1, #112
    bl sub_0055e0
    ldr r0, [r4, #36]
    ldr r1, [r0, #144]
    cmp r1, #0
    beq .Lloc_004c9c
    ldr r0, [r4, #152]
    ldr r0, [r0, #4]
    bl sub_005b00
    b .Lloc_004cc0

@ File offset 0x4c9c.
.Lloc_004c9c:
    ldr r0, [r0, #112]
    ldr r0, [r0, #4]
    ldr r5, [r0, #8]
    ldr r0, [r4, #152]
    mov r1, r5
    ldr r0, [r0, #4]
    bl sub_005b00
    ldr r0, [r4, #36]
    str r5, [r0, #144]

@ File offset 0x4cc0.
.Lloc_004cc0:
    ldr r0, [r4, #152]
    mov r1, #0
    ldr r0, [r0, #16]
    strb r1, [r0, #200]
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4cd8.
.Lloc_004cd8:
    push {r4, lr}
    mov r4, r2
    bl sub_0074c0
    ldr r1, .Lloc_004d20
    ldr ip, .Lloc_004d24
    mvn r2, #0
    mov r3, #0
    add lr, r0, #152
    str r1, [r0]
    strd r2, [r0, #160]
    stm lr, {r4, ip}
    str r3, [r0, #168]
    ldr r3, .Lloc_004d28
    str r2, [r0, #176]
    str r3, [r0, #172]
    str r2, [r0, #180]
    str r2, [r0, #184]
    pop {r4, pc}

@ File offset 0x4d20.
.Lloc_004d20:
    .fill 0x4, 1, 0x00

@ File offset 0x4d24.
.Lloc_004d24:
    .fill 0x4, 1, 0x00

@ File offset 0x4d28.
.Lloc_004d28:
    .fill 0x4, 1, 0x00

@ File offset 0x4d2c.
.type sub_004d2c, %function
sub_004d2c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_004d2c, 0x1c
    .set .Lloc_004d44, sub_004d2c + 0x18
#else
    ldr r1, .Lloc_004d44
    push {r4, lr}
    str r1, [r0]
    bl sub_0055b8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x4d44.
.Lloc_004d44:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x4d48.
.type sub_004d48, %function
sub_004d48:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_004d48, 0x10
    .set .Lloc_004d54, sub_004d48 + 0xc
#else
    ldr r1, .Lloc_004d54
    str r1, [r0]
    b sub_0055b8

@ File offset 0x4d54.
.Lloc_004d54:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x4d58.
.type sub_004d58, %function
sub_004d58:
    ldr r1, [r0, #112]
    add r3, r0, #116
    add r2, r0, #132
    ldr r1, [r1, #12]
    str r3, [r1, #216]
    ldr r1, [r0, #112]
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #112]
    mov r1, #1
    ldr r0, [r0, #12]
    b import_veneer_000538

@ File offset 0x4d88.
.type sub_004d88, %function
sub_004d88:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_bound_reference_at_004d88_uint32, 0x24
#else
    ldr r1, [r0, #112]
    mov r2, #0
    ldr r1, [r1, #12]
    str r2, [r1, #216]
    ldr r1, [r0, #112]
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #112]
    b sub_005ff8
#endif

@ File offset 0x4dac.
.type sub_004dac, %function
sub_004dac:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #112]
    ldr r1, [r4, #128]
    ldr r0, [r0, #4]
    bl sub_005b00
    ldr r0, [r4, #36]
    ldr r1, [r4, #128]
    str r1, [r0, #140]
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_004dec
    cmp r0, #1
    bne .Lloc_004e4c
    b .Lloc_004e18

@ File offset 0x4dec.
.Lloc_004dec:
    ldr r0, [r4, #112]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #112]
    mov r1, #17
    ldr r0, [r0, #16]
    bl sub_005ce0
    nop {0}
    nop {0}
    b .Lloc_004e4c

@ File offset 0x4e18.
.Lloc_004e18:
    ldr r0, [r4, #112]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #112]
    mov r2, #26
    mov r1, #25
    stm sp, {r1, r2}
    ldr r1, [r4, #128]
    ldr r0, [r0, #16]
    mov r3, #24
    mov r2, #6
    bl sub_0058dc

@ File offset 0x4e4c.
.Lloc_004e4c:
    ldr r0, [r4, #140]
    ldr r5, [r4, #136]
    cmp r0, #10
    beq .Lloc_004e9c
    cmp r0, #17
    beq .Lloc_004e70
    cmp r0, #20
    bne .Lloc_004ecc
    b .Lloc_004e9c

@ File offset 0x4e70.
.Lloc_004e70:
    cmp r5, #2
    beq .Lloc_004e84
    cmp r5, #3
    bne .Lloc_004ecc
    b .Lloc_004ec4

@ File offset 0x4e84.
.Lloc_004e84:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_005058

@ File offset 0x4e9c.
.Lloc_004e9c:
    cmp r5, #2
    beq .Lloc_004eb0
    cmp r5, #3
    bne .Lloc_004ecc
    b .Lloc_004ec4

@ File offset 0x4eb0.
.Lloc_004eb0:
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #11
    ldr r0, [r0, #16]
    b .Lloc_004fe8

@ File offset 0x4ec4.
.Lloc_004ec4:
    mov r0, r4
    bl sub_005cb8

@ File offset 0x4ecc.
.Lloc_004ecc:
    cmp r5, #1
    beq .Lloc_004ee8
    cmp r5, #4
    ldreq r0, [r4, #140]
    cmpeq r0, #6
    bne .Lloc_005058
    b .Lloc_004f60

@ File offset 0x4ee8.
.Lloc_004ee8:
    ldr r0, [r4, #140]
    cmp r0, #7
    beq .Lloc_005050
    cmp r0, #9
    beq .Lloc_004f10
    cmp r0, #11
    beq .Lloc_004f40
    cmp r0, #19
    bne .Lloc_005058
    b .Lloc_004e84

@ File offset 0x4f10.
.Lloc_004f10:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4, #112]
    ldr r1, [r4, #36]
    mov r3, #1
    mov r2, r3
    ldr r0, [r0, #12]
    add r1, r1, #92
    bl sub_0055e0
    nop {0}
    nop {0}
    b .Lloc_005058

@ File offset 0x4f40.
.Lloc_004f40:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_005058

@ File offset 0x4f60.
.Lloc_004f60:
    ldr r0, [r4, #144]
    cmp r0, #24
    beq .Lloc_004f80
    cmp r0, #25
    beq .Lloc_00501c
    cmp r0, #26
    bne .Lloc_005058
    b .Lloc_005050

@ File offset 0x4f80.
.Lloc_004f80:
    ldr r7, [r4, #36]
    ldr r6, [r4, #128]
    mov r8, #0
    ldr r0, [r7, #112]!
    ldr r5, [r0, #4]
    cmp r5, r0
    beq .Lloc_004ff0

@ File offset 0x4f9c.
.Lloc_004f9c:
    ldr r0, [r5, #8]
    add r0, r0, #8
    bl import_veneer_0005e0
    mov r9, r0
    add r0, r6, #8
    bl import_veneer_0005e0
    cmp r9, r0
    nop {0}
    beq .Lloc_004fd8
    ldr r5, [r5, #4]
    ldr r0, [r7]
    cmp r5, r0
    bne .Lloc_004f9c
    cmp r8, #0
    beq .Lloc_004ff0

@ File offset 0x4fd8.
.Lloc_004fd8:
    ldr r0, [r4, #112]
    mov r2, #0
    mov r1, #7
    ldr r0, [r0, #16]

@ File offset 0x4fe8.
.Lloc_004fe8:
    bl sub_005f78
    b .Lloc_005058

@ File offset 0x4ff0.
.Lloc_004ff0:
    ldr r1, [r4, #128]
    mov r0, r4
    bl sub_007250
    ldr r0, [r4, #112]
    mov r2, #1
    mov r1, #8
    ldr r0, [r0, #16]
    bl sub_005eb4
    nop {0}
    nop {0}
    b .Lloc_005058

@ File offset 0x501c.
.Lloc_00501c:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4, #36]
    ldr r1, [r4, #128]
    mov r2, #1
    strb r2, [r0, #70]
    str r1, [r0, #132]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_005058

@ File offset 0x5050.
.Lloc_005050:
    mov r0, r4
    bl sub_005cb8

@ File offset 0x5058.
.Lloc_005058:
    mvn r0, #0
    str r0, [r4, #120]
    str r0, [r4, #136]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x506c.
.type sub_00506c, %function
sub_00506c:
    cmp r1, #0
    beq .Lloc_005094
    cmp r1, #1
    bne .Lloc_0050b0
    ldr r0, [r0, #112]
    cmp r2, #1
    ldr r0, [r0, #16]
    blt .Lloc_0050a4
    mov r1, #20
    b sub_005ce0

@ File offset 0x5094.
.Lloc_005094:
    ldr r0, [r0, #112]
    mov r1, #10
    ldr r0, [r0, #16]
    b sub_005ce0

@ File offset 0x50a4.
.Lloc_0050a4:
    mov r2, #0
    mov r1, #19
    b sub_005f78

@ File offset 0x50b0.
.Lloc_0050b0:
    bx lr

@ File offset 0x50b4.
.type sub_0050b4, %function
sub_0050b4:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r3, #0
    ldr r0, [r0, #112]
    ldr r1, [r4, #128]
    mov r2, #9
    ldr r0, [r0, #16]
    bl sub_00587c
    mov r3, #0
    ldr r0, .Lliteral_00516c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0005e8
    ldr r1, [r4, #128]
    ldr r0, [r4, #36]
    add r7, r1, #8
    add r8, r0, #112
    mov r0, r7
    bl import_veneer_0005f0
    mov r9, r0
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r9
    bl import_veneer_0002b8
    mov r5, r0
    mov r1, r0
    mov r0, r7
    bl import_veneer_0005f8
    str r6, [sp]
    ldr r0, [r4, #36]
    mov r3, r9
    mov r2, r5
    mov r1, r8
    bl sub_0054b8
    cmp r5, #0
    beq .Lloc_005168
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0002c8

@ File offset 0x5168.
.Lloc_005168:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x516c.
.Lliteral_00516c:
    .word 0x0005001c

@ File offset 0x5170.
.type sub_005170, %function
sub_005170:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_indirect_byte_94_via_24_at_003484, 16
#else
    ldr r0, [r0, #36]
    mov r1, #1
    strb r1, [r0, #148]
    bx lr
#endif

@ File offset 0x5180.
.type sub_005180, %function
sub_005180:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #112]
    bl sub_005ff8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r4, #112]
    ldr r1, [r0, #4]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #112]
    ldr r1, [r0, #12]
    mov r0, r4
    bl sub_005f20
    ldr r0, [r4, #112]
    ldr r0, [r0, #12]
    bl sub_002228
    ldr r0, [r4, #112]
    ldr r1, [r4, #36]
    mov r3, #1
    mov r2, r3
    ldr r0, [r0, #12]
    add r1, r1, #92
    bl sub_0055e0
    ldr r0, [r4, #36]
    ldr r1, [r0, #140]
    cmp r1, #0
    beq .Lloc_005210
    ldr r0, [r4, #112]
    ldr r0, [r0, #4]
    bl sub_005b00
    b .Lloc_005234

@ File offset 0x5210.
.Lloc_005210:
    ldr r0, [r0, #92]
    ldr r0, [r0, #4]
    ldr r5, [r0, #8]
    ldr r0, [r4, #112]
    mov r1, r5
    ldr r0, [r0, #4]
    bl sub_005b00
    ldr r0, [r4, #36]
    str r5, [r0, #140]

@ File offset 0x5234.
.Lloc_005234:
    ldr r0, [r4, #112]
    mov r1, #0
    ldr r0, [r0, #16]
    strb r1, [r0, #200]
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x524c.
.Lloc_00524c:
    push {r4, lr}
    mov r4, r2
    bl sub_0072c4
    ldr r1, .Lloc_005294
    ldr ip, .Lloc_005298
    mvn r2, #0
    mov r3, #0
    add lr, r0, #112
    str r1, [r0]
    strd r2, [r0, #120]
    stm lr, {r4, ip}
    str r3, [r0, #128]
    ldr r3, .Lloc_00529c
    str r2, [r0, #136]
    str r3, [r0, #132]
    str r2, [r0, #140]
    str r2, [r0, #144]
    pop {r4, pc}

@ File offset 0x5294.
.Lloc_005294:
    .fill 0x4, 1, 0x00

@ File offset 0x5298.
.Lloc_005298:
    .fill 0x4, 1, 0x00

@ File offset 0x529c.
.Lloc_00529c:
    .fill 0x4, 1, 0x00

@ File offset 0x52a0.
.type sub_0052a0, %function
sub_0052a0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_0052a0, 0x1c
    .set .Lloc_0052b8, sub_0052a0 + 0x18
#else
    ldr r1, .Lloc_0052b8
    push {r4, lr}
    str r1, [r0]
    bl sub_005498
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x52b8.
.Lloc_0052b8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x52bc.
.type sub_0052bc, %function
sub_0052bc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_0052bc, 0x10
    .set .Lloc_0052c8, sub_0052bc + 0xc
#else
    ldr r1, .Lloc_0052c8
    str r1, [r0]
    b sub_005498

@ File offset 0x52c8.
.Lloc_0052c8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x52cc.
.type sub_0052cc, %function
sub_0052cc:
    add r1, r0, #148
    ldr r0, [r0, #144]
    ldr r0, [r0, #16]
    str r1, [r0, #176]
    bx lr

@ File offset 0x52e0.
.type sub_0052e0, %function
sub_0052e0:
    ldr r1, [r0, #144]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #144]
    b sub_005ff8

@ File offset 0x52f8.
.type sub_0052f8, %function
sub_0052f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    cmp r0, #1
    ldreq r0, [r4, #156]
    cmpeq r0, #1
    bne .Lloc_005328
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x5328.
.Lloc_005328:
    mvn r0, #0
    str r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x5334.
.type sub_005334, %function
sub_005334:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_load_frame_update_view_input, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r2, #0
    mov r1, #1
    ldr r0, [r0, #16]
    bl sub_005f78
    ldr r0, [r4, #144]
    mov r1, #1
    ldr r0, [r0, #16]
    pop {r4, lr}
    b import_veneer_000538
#endif

@ File offset 0x5364.
.type sub_005364, %function
sub_005364:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_indirect_dispatch_value_at_005364, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x5374.
.type sub_005374, %function
sub_005374:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_indirect_byte_94_via_24_at_003484, 16
#else
    ldr r0, [r0, #36]
    mov r1, #1
    strb r1, [r0, #148]
    bx lr
#endif

@ File offset 0x5384.
.type sub_005384, %function
sub_005384:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_at_005384_uint32, 0x7c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    bl sub_005ff8
    ldr r0, [r4, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r4, #144]
    ldr r1, [r0, #8]
    mov r0, r4
    bl sub_005f4c
    ldr r0, [r4, #144]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_005f20
    ldr r0, [r4, #144]
    mov r2, #1
    mov r1, #0
    ldr r0, [r0, #16]
    bl sub_005eb4
    ldr r0, [r4, #144]
    mov r1, #1
    ldr r0, [r0, #16]
    strb r1, [r0, #200]
    mov r0, r4
    bl sub_005e98
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x5400.
.Lloc_005400:
    push {r4, lr}
    mov r4, r2
    bl sub_005db0
    ldr r1, .Lloc_005434
    ldr r3, .Lloc_005438
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #152]
    str r3, [r0, #148]
    str r4, [r0, #144]
    str r2, [r0, #156]
    str r2, [r0, #160]
    pop {r4, pc}

@ File offset 0x5434.
.Lloc_005434:
    .fill 0x4, 1, 0x00

@ File offset 0x5438.
.Lloc_005438:
    .fill 0x4, 1, 0x00

@ File offset 0x543c.
.type sub_00543c, %function
sub_00543c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_00543c, 0x1c
    .set .Lloc_005454, sub_00543c + 0x18
#else
    ldr r1, .Lloc_005454
    push {r4, lr}
    str r1, [r0]
    bl sub_005d4c
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x5454.
.Lloc_005454:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5458.
.type sub_005458, %function
sub_005458:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_and_forward_write_at_005458, 0x10
    .set .Lloc_005464, sub_005458 + 0xc
#else
    ldr r1, .Lloc_005464
    str r1, [r0]
    b sub_005d4c

@ File offset 0x5464.
.Lloc_005464:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5468.
.type sub_005468, %function
sub_005468:
    ldr r1, [r0, #56]
    add r3, r0, #60
    add r2, r0, #76
    ldr r1, [r1, #12]
    str r3, [r1, #216]
    ldr r1, [r0, #56]
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #56]
    mov r1, #1
    ldr r0, [r0, #12]
    b import_veneer_000538

@ File offset 0x5498.
.type sub_005498, %function
sub_005498:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_and_return_at_005498_uint32, 0x20
    .set .Lloc_0054b4, sub_005498 + 0x1c
#else
    ldr r1, .Lloc_0054b4
    push {r4, lr}
    str r1, [r0], #56
    bl import_veneer_000628
    pop {r4, lr}
    sub r0, r0, #56
    b sub_005c18

@ File offset 0x54b4.
.Lloc_0054b4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x54b8.
.type sub_0054b8, %function
sub_0054b8:
    cmp r1, #0
    bxeq lr
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r2
    mov r7, r3
    ldr r4, [r0, #8]
    ldr r8, [sp, #32]
    mov r0, #36
    ldr r1, [r4, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_005508
    str r8, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_000630
    mov r7, r0

@ File offset 0x5508.
.Lloc_005508:
    ldr r2, [r5, #8]
    ldr r0, [r5, #12]
    ldr r6, [r5]
    cmp r2, #0
    ldrhi r3, [r5, #4]
    mov r4, #0
    mov r1, r4
    movhi r8, #12
    bls .Lloc_005554

@ File offset 0x552c.
.Lloc_00552c:
    add ip, r8, r0, lsl #4
    ldrb ip, [r3, ip]
    cmp ip, #0
    beq .Lloc_005598
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_00552c

@ File offset 0x5554.
.Lloc_005554:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x5568.
.Lloc_005568:
    mov r0, #1
    strb r0, [r4, #12]
    strd r6, [r4, #4]
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5598.
.Lloc_005598:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    adds r4, r3, r0, lsl #4
    str r1, [r5, #12]
    bne .Lloc_005568
    b .Lloc_005554

@ File offset 0x55b8.
.type sub_0055b8, %function
sub_0055b8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_at_0055b8_uint32, 0x28
    .set .Lloc_0055dc, sub_0055b8 + 0x24
#else
    ldr r1, .Lloc_0055dc
    push {r4, lr}
    str r1, [r0], #104
    bl import_veneer_000638
    sub r0, r0, #48
    bl import_veneer_000628
    pop {r4, lr}
    sub r0, r0, #56
    b sub_005c18

@ File offset 0x55dc.
.Lloc_0055dc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x55e0.
.type sub_0055e0, %function
sub_0055e0:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r9, r0
    mov sl, r1
    vpush {d8}
    sub sp, sp, #68
    str r1, [r0, #264]
    strb r3, [r0, #212]
    ldr r0, [r0, #172]
    add r7, r0, #112
    ldr r0, [r1]
    ldr r8, [r0, #4]
    cmp r8, r0
    beq .Lloc_00568c

@ File offset 0x5614.
.Lloc_005614:
    ldr r0, [sp, #84]
    cmp r0, #0
    beq .Lloc_005674
    ldr r0, [r7]
    ldr r6, [r8, #8]
    ldr r4, [r0, #4]
    cmp r4, r0
    beq .Lloc_005670

@ File offset 0x5634.
.Lloc_005634:
    ldr r5, [r4, #8]
    add r0, r6, #8
    bl import_veneer_0005e0
    mov fp, r0
    add r0, r5, #8
    bl import_veneer_0005e0
    cmp fp, r0
    nop {0}
    bne .Lloc_005660
    mov r0, #1
    b .Lloc_005674

@ File offset 0x5660.
.Lloc_005660:
    ldr r4, [r4, #4]
    ldr r0, [r7]
    cmp r4, r0
    bne .Lloc_005634

@ File offset 0x5670.
.Lloc_005670:
    mov r0, #0

@ File offset 0x5674.
.Lloc_005674:
    ldr r1, [r8, #8]
    strb r0, [r1, #30]
    ldr r8, [r8, #4]
    ldr r0, [sl]
    cmp r8, r0
    bne .Lloc_005614

@ File offset 0x568c.
.Lloc_00568c:
    ldrb r0, [r9, #212]
    mov r5, #0
    add r0, r0, r0, lsl #1
    add r0, r9, r0, lsl #2
    ldr r1, [r0, #184]
    cmp r1, #0
    beq .Lloc_0056d0
    ldr r2, [r9, #264]
    ldr r2, [r2, #16]
    cmp r1, r2
    beq .Lloc_0056d0
    str r5, [r0, #176]
    ldrb r0, [r9, #212]
    vldr s0, .Lliteral_0057d0
    add r0, r0, r0, lsl #1
    add r0, r9, r0, lsl #2
    vstr s0, [r0, #180]

@ File offset 0x56d0.
.Lloc_0056d0:
    ldrb r0, [r9, #212]
    add r0, r0, r0, lsl #1
    add r0, r9, r0, lsl #2
    add r0, r0, #176
    vldmia r0, {s16-s17}
    ldr r0, [r9, #172]
    ldr r4, [r0, #8]
    mov r0, r9
    bl import_veneer_000358
    mov r1, #0
    nop {0}
    bl import_veneer_0003b0
    ldr r1, [r4, #8]
    mov r2, r0
    mov r0, #8
    stm sp, {r1, r2}
    ldr r1, [r9, #224]
    str r0, [sp, #12]
    add r4, sp, #16
    str r1, [sp, #8]
    ldr r0, [r9, #264]
    mov r3, #4
    vldr s0, .Lliteral_0057d4
    cmp r0, #0
    ldrne r0, [r0, #16]
    moveq r0, #1
    vldr s1, .Lliteral_0057d8
    stm r4, {r0, r3}
    add r3, sp, #32
    vldr s2, .Lliteral_0057dc
    mvn r1, #0
    vstmia r3, {s0-s2}
    add r3, sp, #24
    mov r0, r2
    vstmia r3, {s16-s17}
    str r1, [sp, #44]
    mov r1, #210
    bl import_veneer_0003f0
    add r3, sp, #48
    add r1, r9, #164
    stm r3, {r0, r1, r5}
    bl import_veneer_0003f8
    nop {0}
    nop {0}
    bl import_veneer_000400
    str r0, [sp, #60]
    ldr r0, [r9, #240]
    mov r1, sp
    str r0, [sp, #64]
    ldr r0, [r9, #220]
    bl import_veneer_000640
    mov r1, sp
    mov r0, r9
    bl sub_00622c
    ldrb r1, [r9, #212]
    ldr r0, [r9, #264]
    add r1, r1, r1, lsl #1
    ldr r0, [r0, #16]
    add r1, r9, r1, lsl #2
    str r0, [r1, #184]
    add sp, sp, #68
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x57d0.
.Lliteral_0057d0:
    .fill 0x4, 1, 0x00

@ File offset 0x57d4.
.Lliteral_0057d4:
    .word 0x42b80000

@ File offset 0x57d8.
.Lliteral_0057d8:
    .word 0x43870000

@ File offset 0x57dc.
.Lliteral_0057dc:
    .word 0x42480000

@ File offset 0x57e0.
.type sub_0057e0, %function
sub_0057e0:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, #0
    bl import_veneer_000358
    mov r4, r0
    mov r1, #0
    bl import_veneer_0003b0
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b8
    ldr r0, [r0]
    ldr r7, .Lloc_005860
    mov r4, #0
    str r0, [sp]

@ File offset 0x5818.
.Lloc_005818:
    mov r0, r6
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_0003c0
    mov r1, r0
    mov r3, sp
    mov r2, #103
    mov r0, r6
    bl import_veneer_0003c8
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #8
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    bcc .Lloc_005818
    mov r0, sp
    bl import_veneer_0003d0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5860.
.Lloc_005860:
    .fill 0x4, 1, 0x00

@ File offset 0x5864.
.type sub_005864, %function
sub_005864:
    ldr r2, [r0, #152]!
    mov r3, #0
    ldr r1, [r0, #16]
    ldr r0, [r2, #16]
    mov r2, #15
    mov r0, r0

@ File offset 0x587c.
.type sub_00587c, %function
sub_00587c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r2
    mov r9, #0
    ldr r0, [r0, #180]
    mov r8, r1
    mov r7, r3
    strb r9, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000648
    mov r1, r8
    mov r6, #1
    mov r2, r5
    mov r0, r4
    bl sub_006040
    str r6, [sp]
    ldr r0, [r4, #180]
    mov r3, r7
    mov r2, r9
    add r1, r4, #220
    bl import_veneer_000650
    str r5, [r4, #184]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x58dc.
.type sub_0058dc, %function
sub_0058dc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r0, sp, #24
    mov r7, r3
    ldm r0, {r5, r6}
    add r0, r4, #184
    stm r0, {r2, r7}
    add r0, r4, #192
    stm r0, {r5, r6}
    ldr r0, [r4, #172]
    ldr r8, [r0, #48]
    mov r0, r4
    bl sub_006040
    mov r2, r7
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r1, r0
    add r0, r4, #236
    bl import_veneer_000510
    mov r2, r5
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r1, r0
    add r0, r4, #252
    bl import_veneer_000510
    mov r2, r6
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r1, r0
    add r0, r4, #268
    bl import_veneer_000510
    ldr r0, [r4, #180]
    mov r2, #1
    mov r1, #0
    bl import_veneer_000518
    ldr r0, [r4, #180]
    add r3, r4, #164
    add r1, r4, #220
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, #0
    b import_veneer_000658

@ File offset 0x598c.
.type sub_00598c, %function
sub_00598c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_value_at_00598c, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #1
    mov r0, r5
    bl import_veneer_000538
    ldr r0, [r4, #52]
    mov r1, r5
    bl import_veneer_000428
    str r5, [r4, #52]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x59b8.
.type sub_0059b8, %function
sub_0059b8:
    sub r0, r0, #56
    mov r0, r0

@ File offset 0x59c0.
.type sub_0059c0, %function
sub_0059c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, .Lloc_005afc
    ldr r0, [r0, #124]
    mov r5, #0
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #56]
    beq .Lloc_005a08
    bl import_veneer_0004c0
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_005a08
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #124]

@ File offset 0x5a08.
.Lloc_005a08:
    add r4, r4, #188
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_005a20
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x5a20.
.Lloc_005a20:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_005a34
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x5a34.
.Lloc_005a34:
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_005a58
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x5a58.
.Lloc_005a58:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_005a6c
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x5a6c.
.Lloc_005a6c:
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_005a90
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x5a90.
.Lloc_005a90:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_005aa4
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x5aa4.
.Lloc_005aa4:
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_005ac8
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x5ac8.
.Lloc_005ac8:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_005adc
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x5adc.
.Lloc_005adc:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #64
    str r5, [r4, #16]
    bl import_veneer_000660
    pop {r4, r5, r6, lr}
    sub r0, r0, #64
    b sub_005c18

@ File offset 0x5afc.
.Lloc_005afc:
    .fill 0x4, 1, 0x00

@ File offset 0x5b00.
.type sub_005b00, %function
sub_005b00:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_regulation_draw_info, 0x10
#else
    ldr r2, [r0, #160]
    add r0, r0, #164
    ldrb r2, [r2, #68]
    b import_veneer_000668
#endif

@ File offset 0x5b10.
.type sub_005b10, %function
sub_005b10:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r2
    mov r7, r1
    mov r6, r3
    ldr r1, [r2, #16]
    ldr r4, [sp, #32]
    mov r8, #0
    cmp r1, #0
    beq .Lloc_005c10
    cmp r6, r4
    bhi .Lloc_005c10
    ldr r0, [r0, #36]
    ldr r0, [r0, #48]
    add r9, r0, #52
    mov r0, r9
    bl import_veneer_000670
    sub r0, r4, r6
    mov r1, #0
    lsl r2, r0, #4
    ldr r0, [r5]
    ldr r4, [r0, #4]
    cmp r4, r0
    beq .Lloc_005c10

@ File offset 0x5b6c.
.Lloc_005b6c:
    cmp r2, r1
    bne .Lloc_005c00
    mov r6, #0

@ File offset 0x5b78.
.Lloc_005b78:
    cmp r7, #0
    beq .Lloc_005b94
    cmp r7, #1
    beq .Lloc_005bb0
    cmp r7, #2
    bne .Lloc_005be0
    b .Lloc_005bcc

@ File offset 0x5b94.
.Lloc_005b94:
    ldrh r2, [r4, #8]
    mov r1, r6
    mov r0, r9
    bl import_veneer_000678
    nop {0}
    nop {0}
    b .Lloc_005bc4

@ File offset 0x5bb0.
.Lloc_005bb0:
    ldrh r2, [r4, #8]
    mov r3, #1
    mov r1, r6
    mov r0, r9
    bl import_veneer_000680

@ File offset 0x5bc4.
.Lloc_005bc4:
    mov r8, #1
    b .Lloc_005be0

@ File offset 0x5bcc.
.Lloc_005bcc:
    ldrh r2, [r4, #8]
    mov r1, r6
    mov r0, r9
    bl import_veneer_000688
    mov r8, #1

@ File offset 0x5be0.
.Lloc_005be0:
    ldr r4, [r4, #4]
    ldr r0, [r5]
    cmp r4, r0
    beq .Lloc_005c10
    add r6, r6, #1
    cmp r6, #16
    bcc .Lloc_005b78
    b .Lloc_005c10

@ File offset 0x5c00.
.Lloc_005c00:
    ldr r4, [r4, #4]
    add r1, r1, #1
    cmp r4, r0
    bne .Lloc_005b6c

@ File offset 0x5c10.
.Lloc_005c10:
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x5c18.
.type sub_005c18, %function
sub_005c18:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_005c18, 0x4
#else
    b import_veneer_000350
#endif

@ File offset 0x5c1c.
.type sub_005c1c, %function
sub_005c1c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000690
    ldr r1, .Lloc_005c50
    add r3, r0, #44
    str r1, [r0]
    str r4, [r0, #36]
    ldr r2, [r4, #60]
    str r2, [r0, #40]
    ldr r1, [r4, #64]
    stm r3, {r1, r2}
    str r1, [r0, #52]
    pop {r4, pc}

@ File offset 0x5c50.
.Lloc_005c50:
    .fill 0x4, 1, 0x00

@ File offset 0x5c54.
.type sub_005c54, %function
sub_005c54:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldr r0, [r0, #180]
    mov r6, r2
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000648
    ldr r0, [r4, #172]
    mov r7, #1
    mov r2, r5
    mov r1, #79
    ldr r0, [r0, #48]
    bl import_veneer_000438
    str r8, [sp]
    ldr ip, [r4, #180]
    mov r1, r0
    mov r3, r6
    mov r2, r7
    mov r0, ip
    bl import_veneer_000650
    str r5, [r4, #184]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5cb8.
.type sub_005cb8, %function
sub_005cb8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_detach_from_superview, 0x28
    .set .Lloc_005cdc, sub_005cb8 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    bl import_veneer_000698
    movs r5, r0
    beq .Lloc_005cdc
    ldr r0, [r4, #52]
    bl import_veneer_0004c0
    str r5, [r4, #52]

@ File offset 0x5cdc.
.Lloc_005cdc:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x5ce0.
.type sub_005ce0, %function
sub_005ce0:
    push {r4, r5, lr}
    mov r4, r0
    mov r5, r1
    mov r2, #1
    ldr r0, [r0, #180]
    sub sp, sp, #28
    mov r1, r2
    bl import_veneer_000518
    mvn r0, #0
    mov r1, #23
    mov r2, #22
    mov r3, #79
    str r0, [sp, #20]
    str r0, [sp, #24]
    str r1, [sp, #8]
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #12]
    str r0, [sp, #16]
    ldr r0, [r4, #180]
    mov r3, #0
    mov r2, r5
    mov r1, #79
    bl import_veneer_0006a0
    str r5, [r4, #184]
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x5d4c.
.type sub_005d4c, %function
sub_005d4c:
    ldr r1, .Lloc_005dac
    push {r4, r5, r6, lr}
    str r1, [r0], #116
    bl import_veneer_0006a8
    sub r0, r0, #40
    bl import_veneer_000628
    sub r4, r0, #20
    ldr r0, [r0, #-16]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_005d80
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x5d80.
.Lloc_005d80:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_005d94
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x5d94.
.Lloc_005d94:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #56
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b sub_005c18

@ File offset 0x5dac.
.Lloc_005dac:
    .fill 0x4, 1, 0x00

@ File offset 0x5db0.
.type sub_005db0, %function
sub_005db0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    bl sub_005c1c
    mov r4, r0
    ldr r0, .Lloc_005e90
    mov r8, #0
    mov r6, #12
    str r0, [r4], #56
    ldr r0, [r5, #8]
    ldr r7, [r0, #8]
    str r8, [r4]
    str r8, [r4, #4]
    str r8, [r4, #8]
    str r8, [r4, #12]
    mov r1, r7
    mov r0, #16
    str r8, [r4, #16]
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_005e10
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    strb r8, [r0, #12]

@ File offset 0x5e10.
.Lloc_005e10:
    str r0, [r4]
    mov r0, #192
    mov r1, r7
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_005e3c
    ldr r1, .Lloc_005e94
    mov r3, r6
    mov r2, #16
    bl import_veneer_0002c0

@ File offset 0x5e3c.
.Lloc_005e3c:
    add r1, r4, #4
    stm r1, {r0, r6}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4], #-56
    str r0, [r0, #4]
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    add r0, r4, #76
    bl import_veneer_0006b0
    sub r0, r0, #76
    strb r8, [r0, #112]
    ldr r1, [r5, #8]
    add r0, r0, #116
    ldr r1, [r1, #8]
    bl import_veneer_0006b8
    sub r0, r0, #116
    mov r1, #12
    str r1, [r0, #136]
    strb r8, [r0, #140]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5e90.
.Lloc_005e90:
    .fill 0x4, 1, 0x00

@ File offset 0x5e94.
.Lloc_005e94:
    .fill 0x4, 1, 0x00

@ File offset 0x5e98.
.type sub_005e98, %function
sub_005e98:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_field_access_at_005e98_uint32, 0x1c
    .set .Lloc_005eb0, sub_005e98 + 0x18
#else
    ldrb r2, [r0, #112]
    cmp r2, #0
    bne .Lloc_005eb0
    mov r2, #1
    strb r1, [r0, #140]
    strb r2, [r0, #112]

@ File offset 0x5eb0.
.Lloc_005eb0:
    bx lr
#endif

@ File offset 0x5eb4.
.type sub_005eb4, %function
sub_005eb4:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #180]
    mov r6, r2
    strb r1, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000648
    ldr r0, [r4, #172]
    mov r7, r6
    mov r8, #1
    mov r6, r8
    ldr r0, [r0, #48]
    mov r2, r5
    mov r1, #79
    bl import_veneer_000438
    str r6, [sp]
    ldr ip, [r4, #180]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000650
    str r5, [r4, #184]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5f20.
.type sub_005f20, %function
sub_005f20:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_value_at_005f20, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000538
    ldr r0, [r4, #52]
    mov r1, r5
    bl import_veneer_000428
    str r5, [r4, #52]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x5f4c.
.type sub_005f4c, %function
sub_005f4c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_disable_and_attach_subview, 0x2c
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000538
    ldr r0, [r4, #48]
    mov r1, r5
    bl import_veneer_000428
    str r5, [r4, #48]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x5f78.
.type sub_005f78, %function
sub_005f78:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldr r0, [r0, #180]
    mov r6, r2
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000648
    ldr r0, [r4, #172]
    mov r7, r6
    mov r6, #1
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #79
    bl import_veneer_000438
    str r6, [sp]
    ldr ip, [r4, #180]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000650
    str r5, [r4, #184]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5fe0.
.type sub_005fe0, %function
sub_005fe0:
    ldr r1, [r0, #144]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #144]
    mov r0, r0

@ File offset 0x5ff8.
.type sub_005ff8, %function
sub_005ff8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_disable_input_for_five_views, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000538
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000538
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000538
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000538
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000538
#endif

@ File offset 0x6040.
.type sub_006040, %function
sub_006040:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r6, r1
    sub sp, sp, #28
    ldr r0, [r0, #172]
    ldrb r1, [r1, #29]
    mov r9, r2
    ldr r7, [r0, #48]
    cmp r1, #0
    beq .Lloc_006154
    mov r0, r6
    bl import_veneer_000458
    mov r4, r0
    add r0, r6, #8
    bl import_veneer_0006c0
    mov r8, r0
    add r0, r6, #8
    bl import_veneer_000620
    sub r1, r8, #5
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00612c

@ File offset 0x6098.
.Lloc_006098:
    .fill 0x4, 1, 0x00

@ File offset 0x609c.
.Lloc_00609c:
    .fill 0x4, 1, 0x00

@ File offset 0x60a0.
.Lloc_0060a0:
    .fill 0x4, 1, 0x00

@ File offset 0x60a4.
.Lloc_0060a4:
    .fill 0x4, 1, 0x00

@ File offset 0x60a8.
.Lloc_0060a8:
    .fill 0x4, 1, 0x00

@ File offset 0x60ac.
.Lloc_0060ac:
    .fill 0x4, 1, 0x00

@ File offset 0x60b0.
.type sub_0060b0, %function
sub_0060b0:
    cmp r0, #0
    moveq r4, #45
    beq .Lloc_00612c
    cmp r0, #1
    moveq r4, #46
    beq .Lloc_00612c
    cmp r0, #2
    beq .Lloc_006108
    cmp r0, #3
    moveq r4, #47
    b .Lloc_00612c

@ File offset 0x60dc.
.type sub_0060dc, %function
sub_0060dc:
    cmp r0, #0
    moveq r4, #61
    beq .Lloc_00612c
    cmp r0, #1
    moveq r4, #62
    beq .Lloc_00612c
    cmp r0, #2
    beq .Lloc_006108
    cmp r0, #3
    moveq r4, #63
    b .Lloc_00612c

@ File offset 0x6108.
.Lloc_006108:
    mov r4, #48
    b .Lloc_00612c

@ File offset 0x6110.
.type sub_006110, %function
sub_006110:
    mov r4, #64
    b .Lloc_00612c

@ File offset 0x6118.
.type sub_006118, %function
sub_006118:
    mov r4, #65
    b .Lloc_00612c

@ File offset 0x6120.
.type sub_006120, %function
sub_006120:
    mov r4, #66
    b .Lloc_00612c

@ File offset 0x6128.
.type sub_006128, %function
sub_006128:
    mov r4, #67

@ File offset 0x612c.
.Lloc_00612c:
    mov r2, r4
    mov r1, #79
    mov r0, r7
    bl import_veneer_000438
    mov r1, r0
    add r0, r5, #204
    bl import_veneer_000510
    nop {0}
    nop {0}
    b .Lloc_006164

@ File offset 0x6154.
.Lloc_006154:
    add r0, r6, #8
    add r2, r5, #204
    mov r1, #0
    bl import_veneer_000468

@ File offset 0x6164.
.Lloc_006164:
    mov r2, r9
    mov r1, #79
    mov r0, r7
    bl import_veneer_000438
    ldr r2, [r5, #172]
    mov r1, r0
    add r0, sp, #8
    ldr r2, [r2, #8]
    ldr r2, [r2, #8]
    bl import_veneer_0006c8
    add r4, r7, #52
    mov r0, r4
    bl import_veneer_000670
    mov r0, #0
    mov r3, r0
    mov r1, r0
    str r0, [sp]
    add r2, r5, #204
    mov r0, r4
    bl import_veneer_0006d0
    add r2, sp, #8
    add r1, r5, #220
    mov r0, r4
    bl import_veneer_000550
    add r0, sp, #8
    nop {0}
    bl import_veneer_000530
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x61d8.
.type sub_0061d8, %function
sub_0061d8:
    ldr r2, [r0, #264]
    cmp r2, #0
    ldrne r0, [r2, #16]
    cmpne r0, #0
    beq .Lloc_006224
    ldr r0, [r2]
    ldr r3, [r2]
    mov ip, #0
    ldr r0, [r0, #4]
    cmp r0, r3
    beq .Lloc_006224

@ File offset 0x6204.
.Lloc_006204:
    cmp r1, ip
    bne .Lloc_006214
    ldr r0, [r0, #8]
    bx lr

@ File offset 0x6214.
.Lloc_006214:
    ldr r0, [r0, #4]
    add ip, ip, #1
    cmp r0, r3
    bne .Lloc_006204

@ File offset 0x6224.
.Lloc_006224:
    mov r0, #0
    bx lr

@ File offset 0x622c.
.type sub_00622c, %function
sub_00622c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #220]
    sub sp, sp, #8
    mov r4, r1
    bl import_veneer_000390
    mov r6, r0
    mov r1, #0
    mov r0, #1
    strd r0, [sp]
    mov r3, r1
    mov r2, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0006d8
    ldr r3, .Lliteral_0062dc
    mov r0, r6
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_0006e0
    ldr r0, [r5, #224]
    vldr s6, [r4, #32]
    ldr r1, [r4, #16]
    vldr s4, [r4, #40]
    ldr r0, [r0, #8]
    vldr s1, .Lliteral_0062e0
    vldr s5, [r4, #36]
    vldr s0, .Lliteral_0062e4
    vldr s2, [r0, #32]
    ldr r0, [r4, #20]
    vmls.f32 s0, s5, s1
    vadd.f32 s2, s6, s2
    cmp r1, r0
    movcc r0, r1
    vmov s3, r0
    add sp, sp, #8
    mov r0, r6
    pop {r4, r5, r6, lr}
    vcvt.f32.u32 s6, s3
    vmla.f32 s2, s4, s1
    vadd.f32 s1, s5, s0
    vmov.f32 s3, s2
    vmls.f32 s3, s4, s6
    b import_veneer_0006e8

@ File offset 0x62dc.
.Lliteral_0062dc:
    .word 0x00050007

@ File offset 0x62e0.
.Lliteral_0062e0:
    .word 0x3f000000

@ File offset 0x62e4.
.Lliteral_0062e4:
    .word 0x40800000

@ File offset 0x62e8.
.type sub_0062e8, %function
sub_0062e8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_detach_five_views, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0004c0
    ldr r0, [r4, #8]
    bl import_veneer_0004c0
    ldr r0, [r4, #12]
    bl import_veneer_0004c0
    ldr r0, [r4, #16]
    bl import_veneer_0004c0
    ldr r0, [r4, #20]
    pop {r4, lr}
    b import_veneer_0004c0
#endif

@ File offset 0x631c.
.type sub_00631c, %function
sub_00631c:
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r4, [r0, #8]
    mov r7, r3
    mov r0, #36
    ldr r1, [r4, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_00635c
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_0006f0

@ File offset 0x635c.
.Lloc_00635c:
    ldr r2, [r5, #8]
    mov r7, r0
    ldr r0, [r5, #12]
    cmp r2, #0
    ldr r6, [r5]
    ldrhi r3, [r5, #4]
    mov r4, #0
    mov r1, r4
    movhi ip, #12
    bls .Lloc_0063ac

@ File offset 0x6384.
.Lloc_006384:
    add r8, ip, r0, lsl #4
    ldrb r8, [r3, r8]
    cmp r8, #0
    beq .Lloc_0063f0
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_006384

@ File offset 0x63ac.
.Lloc_0063ac:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x63c0.
.Lloc_0063c0:
    mov r0, #1
    strb r0, [r4, #12]
    strd r6, [r4, #4]
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x63f0.
.Lloc_0063f0:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    adds r4, r3, r0, lsl #4
    str r1, [r5, #12]
    bne .Lloc_0063c0
    b .Lloc_0063ac

@ File offset 0x6410.
.type sub_006410, %function
sub_006410:
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r1]
    mov r6, #0
    ldr r4, [r0, #4]
    cmp r4, r0
    beq .Lloc_006460

@ File offset 0x6434.
.Lloc_006434:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_006450
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #8]

@ File offset 0x6450.
.Lloc_006450:
    ldr r4, [r4, #4]
    ldr r0, [r5]
    cmp r4, r0
    bne .Lloc_006434

@ File offset 0x6460.
.Lloc_006460:
    ldr r0, [r0, #4]

@ File offset 0x6464.
.Lloc_006464:
    ldr r2, [r5]
    cmp r0, r2
    beq .Lloc_0064b0
    cmp r0, r2
    mov r1, r0
    moveq r0, r2
    beq .Lloc_006464
    ldr r2, [r1]
    ldr r0, [r1, #4]
    str r0, [r2, #4]
    ldrd r2, [r1]
    str r2, [r3]
    strb r6, [r1, #12]
    str r6, [r1]
    str r6, [r1, #4]
    ldr r1, [r5, #16]
    sub r2, r1, #1
    str r2, [r5, #16]
    b .Lloc_006464

@ File offset 0x64b0.
.Lloc_0064b0:
    pop {r4, r5, r6, pc}

@ File offset 0x64b4.
.type sub_0064b4, %function
sub_0064b4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_bound_reference_at_0064b4_uint32, 0x24
#else
    ldr r1, [r0, #56]
    mov r2, #0
    ldr r1, [r1, #12]
    str r2, [r1, #216]
    ldr r1, [r0, #56]
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #56]
    b sub_005ff8
#endif

@ File offset 0x64d8.
.type sub_0064d8, %function
sub_0064d8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r0, #56]
    ldr r1, [r4, #72]
    ldr r0, [r0, #4]
    bl sub_005b00
    ldr r0, [r4, #36]
    ldr r1, [r4, #72]
    str r1, [r0, #136]
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_006518
    cmp r0, #1
    bne .Lloc_006578
    b .Lloc_006544

@ File offset 0x6518.
.Lloc_006518:
    ldr r0, [r4, #56]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #56]
    mov r1, #17
    ldr r0, [r0, #16]
    bl sub_005ce0
    nop {0}
    nop {0}
    b .Lloc_006578

@ File offset 0x6544.
.Lloc_006544:
    ldr r0, [r4, #56]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #56]
    mov r2, #26
    mov r1, #29
    stm sp, {r1, r2}
    ldr r1, [r4, #72]
    ldr r0, [r0, #16]
    mov r3, #28
    mov r2, #16
    bl sub_0058dc

@ File offset 0x6578.
.Lloc_006578:
    ldr r0, [r4, #80]
    cmp r0, #1
    beq .Lloc_0065cc
    cmp r0, #2
    mov r5, #0
    beq .Lloc_0065ac
    cmp r0, #3
    beq .Lloc_006718
    cmp r0, #4
    ldreq r0, [r4, #84]
    cmpeq r0, #16
    bne .Lloc_006720
    b .Lloc_0065dc

@ File offset 0x65ac.
.Lloc_0065ac:
    ldr r0, [r4, #36]
    mov r1, #0
    str r5, [r0, #132]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_006720

@ File offset 0x65cc.
.Lloc_0065cc:
    ldr r0, [r4, #84]
    cmp r0, #18
    bne .Lloc_006720
    b .Lloc_006718

@ File offset 0x65dc.
.Lloc_0065dc:
    ldr r0, [r4, #88]
    cmp r0, #26
    beq .Lloc_006718
    cmp r0, #28
    beq .Lloc_0065fc
    cmp r0, #29
    bne .Lloc_006720
    b .Lloc_0066e8

@ File offset 0x65fc.
.Lloc_0065fc:
    ldr r0, [r4, #36]
    ldrb r1, [r0, #68]
    cmp r1, #0
    beq .Lloc_00662c
    ldr r1, [r4, #72]
    str r1, [r0, #132]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_006720

@ File offset 0x662c.
.Lloc_00662c:
    ldr r6, [r4, #72]
    mov r7, #1
    cmp r6, #0
    beq .Lloc_0066b0
    bl import_veneer_000600
    mov r8, r0
    mov r5, #0

@ File offset 0x6648.
.Lloc_006648:
    mov r1, r5
    mov r0, r8
    bl import_veneer_000608
    cmp r0, #0
    nop {0}
    beq .Lloc_006678
    bl import_veneer_000610
    mov r1, r0
    add r0, r6, #8
    bl import_veneer_000618
    cmp r0, #0
    moveq r7, #0

@ File offset 0x6678.
.Lloc_006678:
    add r5, r5, #1
    cmp r5, #4
    blt .Lloc_006648
    cmp r7, #0
    beq .Lloc_0066b0
    ldr r1, [r4, #36]
    ldr r0, [r4, #72]
    str r0, [r1, #132]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_006720

@ File offset 0x66b0.
.Lloc_0066b0:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4, #56]
    ldr r1, [r0, #16]
    mov r0, r4
    bl sub_00598c
    ldr r0, [r4, #56]
    mov r2, #0
    mov r1, #18
    ldr r0, [r0, #16]
    bl sub_005f78
    nop {0}
    nop {0}
    b .Lloc_006720

@ File offset 0x66e8.
.Lloc_0066e8:
    mov r0, r4
    bl sub_005cb8
    ldr r0, [r4, #36]
    ldr r1, [r4, #72]
    strb r5, [r0, #70]
    str r1, [r0, #132]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_006720

@ File offset 0x6718.
.Lloc_006718:
    mov r0, r4
    bl sub_005cb8

@ File offset 0x6720.
.Lloc_006720:
    mvn r0, #0
    str r0, [r4, #64]
    str r0, [r4, #80]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6734.
.type sub_006734, %function
sub_006734:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r7, r0
    ldr r0, [r0, #36]
    ldrb r1, [r0, #68]
    cmp r1, #0
    addne r4, r0, #72
    beq .Lloc_0067dc

@ File offset 0x6750.
.Lloc_006750:
    ldr r0, [r7, #56]
    bl sub_005ff8
    ldr r0, [r7, #36]
    ldr r0, [r0, #60]
    bl import_veneer_000328
    ldr r0, [r7, #36]
    ldr r0, [r0, #64]
    bl import_veneer_000328
    ldr r0, [r7, #56]
    ldr r1, [r0, #4]
    mov r0, r7
    bl sub_005f4c
    ldr r0, [r7, #56]
    ldr r1, [r0, #12]
    mov r0, r7
    bl sub_005f20
    ldr r0, [r7, #56]
    ldr r0, [r0, #12]
    bl sub_0057e0
    ldr r0, [r7, #56]
    mov r3, #0
    mov r2, r3
    mov r1, r4
    ldr r0, [r0, #12]
    bl sub_0055e0
    ldr r0, [r7, #36]
    ldr r1, [r0, #136]
    cmp r1, #0
    beq .Lloc_006a20
    ldr r0, [r7, #56]
    ldr r0, [r0, #4]
    bl sub_005b00
    nop {0}
    nop {0}
    b .Lloc_006a44

@ File offset 0x67dc.
.Lloc_0067dc:
    add sl, r0, #72
    add fp, r0, #112
    ldr r0, [r7, #92]
    add r3, r7, #92
    mov ip, #0
    ldr r0, [r0, #4]

@ File offset 0x67f4.
.Lloc_0067f4:
    ldr r2, [r3]
    cmp r0, r2
    beq .Lloc_006840
    cmp r0, r2
    mov r1, r2
    beq .Lloc_006838
    ldr r2, [r0]
    ldr r1, [r0, #4]
    str r1, [r2, #4]
    ldm r0, {r2, r4}
    str r2, [r4]
    strb ip, [r0, #12]
    str ip, [r0]
    str ip, [r0, #4]
    ldr r0, [r3, #16]
    sub r0, r0, #1
    str r0, [r3, #16]

@ File offset 0x6838.
.Lloc_006838:
    mov r0, r1
    b .Lloc_0067f4

@ File offset 0x6840.
.Lloc_006840:
    ldr r0, [sl]
    ldr r8, [r0, #4]
    cmp r8, r0
    beq .Lloc_0068fc

@ File offset 0x6850.
.Lloc_006850:
    ldr r2, [r7, #100]
    add r5, r7, #92
    ldr r0, [r7, #104]
    cmp r2, #0
    ldr r6, [r7, #92]
    ldrhi ip, [r5, #4]
    mov r1, #0
    add r9, r8, #8
    movhi r3, #12
    bls .Lloc_0068a0

@ File offset 0x6878.
.Lloc_006878:
    add r4, r3, r0, lsl #4
    ldrb r4, [ip, r4]
    cmp r4, #0
    beq .Lloc_0069e0
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_006878

@ File offset 0x68a0.
.Lloc_0068a0:
    mov r4, #0

@ File offset 0x68a4.
.Lloc_0068a4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x68b8.
.Lloc_0068b8:
    mov r0, #1
    strb r0, [r4, #12]
    ldr r0, [r9]
    str r0, [r4, #8]
    str r6, [r4, #4]
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    ldr r8, [r8, #4]
    ldr r0, [sl]
    cmp r8, r0
    bne .Lloc_006850

@ File offset 0x68fc.
.Lloc_0068fc:
    ldr r0, [r7, #36]
    ldrb r9, [r0, #69]
    ldr r0, [fp]
    ldr r5, [r0, #4]
    cmp r5, r0
    beq .Lloc_0069d8

@ File offset 0x6914.
.Lloc_006914:
    ldr r0, [r5, #8]
    add r0, r0, #8
    bl import_veneer_000620
    cmp r0, r9
    nop {0}
    bne .Lloc_0069c8
    ldr r2, [r7, #100]
    add r6, r7, #92
    ldr r0, [r7, #104]
    cmp r2, #0
    ldr r8, [r7, #92]
    ldrhi r3, [r6, #4]
    mov r1, #0
    add sl, r5, #8
    movhi ip, #12
    bls .Lloc_00697c

@ File offset 0x6954.
.Lloc_006954:
    add r4, ip, r0, lsl #4
    ldrb r4, [r3, r4]
    cmp r4, #0
    beq .Lloc_006a00
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_006954

@ File offset 0x697c.
.Lloc_00697c:
    mov r4, #0

@ File offset 0x6980.
.Lloc_006980:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x6994.
.Lloc_006994:
    mov r0, #1
    strb r0, [r4, #12]
    ldr r0, [sl]
    str r0, [r4, #8]
    str r8, [r4, #4]
    ldr r0, [r8]
    str r0, [r4]
    ldr r0, [r8]
    str r4, [r0, #4]
    str r4, [r8]
    ldr r0, [r6, #16]
    add r0, r0, #1
    str r0, [r6, #16]

@ File offset 0x69c8.
.Lloc_0069c8:
    ldr r5, [r5, #4]
    ldr r0, [fp]
    cmp r5, r0
    bne .Lloc_006914

@ File offset 0x69d8.
.Lloc_0069d8:
    add r4, r7, #92
    b .Lloc_006750

@ File offset 0x69e0.
.Lloc_0069e0:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    adds r4, ip, r0, lsl #4
    str r1, [r5, #12]
    bne .Lloc_0068b8
    b .Lloc_0068a4

@ File offset 0x6a00.
.Lloc_006a00:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r6, #12]
    movcs r1, #0
    adds r4, r3, r0, lsl #4
    str r1, [r6, #12]
    bne .Lloc_006994
    b .Lloc_006980

@ File offset 0x6a20.
.Lloc_006a20:
    ldr r0, [r4]
    ldr r0, [r0, #4]
    ldr r4, [r0, #8]
    ldr r0, [r7, #56]
    mov r1, r4
    ldr r0, [r0, #4]
    bl sub_005b00
    ldr r0, [r7, #36]
    str r4, [r0, #136]

@ File offset 0x6a44.
.Lloc_006a44:
    ldr r0, [r7, #56]
    mov r1, #0
    ldr r0, [r0, #16]
    strb r1, [r0, #200]
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x6a5c.
.Lloc_006a5c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    bl sub_005c1c
    ldr r1, .Lloc_006b40
    ldr r2, .Lloc_006b44
    mov r5, r0
    str r1, [r0]
    str r6, [r0, #56]!
    add r3, r5, #64
    str r2, [r0, #4]!
    mvn r1, #0
    mov r8, #0
    stm r3, {r1, r8}
    mov r6, #64
    ldr r2, .Lloc_006b48
    str r8, [r0, #12]
    str r1, [r5, #80]
    str r2, [r5, #76]
    str r1, [r5, #84]
    str r1, [r5, #88]
    ldr r1, [r5, #36]
    add r4, r5, #92
    ldr r0, [r1, #8]
    ldr r7, [r0, #8]
    str r8, [r5, #92]
    str r8, [r5, #96]
    str r8, [r5, #100]
    str r8, [r5, #104]
    mov r1, r7
    mov r0, #16
    str r8, [r5, #108]
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_006af4
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    strb r8, [r0, #12]

@ File offset 0x6af4.
.Lloc_006af4:
    str r0, [r4]
    mov r0, #1024
    mov r1, r7
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_006b20
    ldr r1, .Lloc_006b4c
    mov r3, r6
    mov r2, #16
    bl import_veneer_0002c0

@ File offset 0x6b20.
.Lloc_006b20:
    add r1, r4, #4
    stm r1, {r0, r6}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6b40.
.Lloc_006b40:
    .fill 0x4, 1, 0x00

@ File offset 0x6b44.
.Lloc_006b44:
    .fill 0x4, 1, 0x00

@ File offset 0x6b48.
.Lloc_006b48:
    .fill 0x4, 1, 0x00

@ File offset 0x6b4c.
.Lloc_006b4c:
    .fill 0x4, 1, 0x00

@ File offset 0x6b50.
.type sub_006b50, %function
sub_006b50:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, .Lloc_006bb0
    add r4, r0, #92
    mov r6, #0
    str r1, [r0]
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_006b7c
    bl import_veneer_0002c8
    str r6, [r4, #4]

@ File offset 0x6b7c.
.Lloc_006b7c:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_006b90
    bl import_veneer_000188
    str r6, [r4]

@ File offset 0x6b90.
.Lloc_006b90:
    str r6, [r4, #8]
    str r6, [r4, #12]
    mov r0, r5
    str r6, [r4, #16]
    bl sub_005c18
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x6bb0.
.Lloc_006bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x6bb4.
.type sub_006bb4, %function
sub_006bb4:
    ldr r1, .Lloc_006c08
    push {r4, r5, r6, lr}
    add r4, r0, #92
    str r1, [r0]
    ldr r0, [r0, #96]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_006bdc
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x6bdc.
.Lloc_006bdc:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_006bf0
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x6bf0.
.Lloc_006bf0:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #92
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b sub_005c18

@ File offset 0x6c08.
.Lloc_006c08:
    .fill 0x4, 1, 0x00

@ File offset 0x6c0c.
.type sub_006c0c, %function
sub_006c0c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    bl import_veneer_0006f8
    mov sl, r0
    add r0, r4, #76
    bl import_veneer_000700
    ldrb r1, [r4, #112]
    mov r8, #8
    mov r9, #2
    cmp r1, #9
    mov r5, #0
    mov fp, #12
    ldrcc pc, [pc, r1, lsl #2]
    b sub_006f8c

@ File offset 0x6c44.
.Lloc_006c44:
    .fill 0x4, 1, 0x00

@ File offset 0x6c48.
.Lloc_006c48:
    .fill 0x4, 1, 0x00

@ File offset 0x6c4c.
.Lloc_006c4c:
    .fill 0x4, 1, 0x00

@ File offset 0x6c50.
.Lloc_006c50:
    .fill 0x4, 1, 0x00

@ File offset 0x6c54.
.Lloc_006c54:
    .fill 0x4, 1, 0x00

@ File offset 0x6c58.
.Lloc_006c58:
    .fill 0x4, 1, 0x00

@ File offset 0x6c5c.
.Lloc_006c5c:
    .fill 0x4, 1, 0x00

@ File offset 0x6c60.
.Lloc_006c60:
    .fill 0x4, 1, 0x00

@ File offset 0x6c64.
.Lloc_006c64:
    .fill 0x4, 1, 0x00

@ File offset 0x6c68.
.type sub_006c68, %function
sub_006c68:
    ldr r0, [r4, #36]
    add r1, r0, #112
    bl sub_006410
    str fp, [r4, #136]
    ldr r0, [r4, #56]
    add r2, r4, #56
    ldr r0, [r0, #4]

@ File offset 0x6c84.
.Lloc_006c84:
    ldr r1, [r2]
    cmp r0, r1
    beq .Lloc_006cd4
    ldr r3, [r2]
    mov r1, r0
    cmp r0, r3
    moveq r0, r3
    beq .Lloc_006c84
    ldr r3, [r1]
    ldr r0, [r1, #4]
    str r0, [r3, #4]
    ldm r1, {r3, ip}
    str r3, [ip]
    strb r5, [r1, #12]
    str r5, [r1]
    str r5, [r1, #4]
    ldr r1, [r2, #16]
    sub r1, r1, #1
    str r1, [r2, #16]
    b .Lloc_006c84

@ File offset 0x6cd4.
.Lloc_006cd4:
    strb r9, [r4, #112]
    b .Lloc_006f98

@ File offset 0x6cdc.
.type sub_006cdc, %function
sub_006cdc:
    ldr r0, [r4, #136]
    add r2, r4, #116
    and r1, r0, #255
    add r0, r4, #76
    bl import_veneer_000708
    cmp r0, #0
    movne r0, #3
    beq .Lloc_006d04

@ File offset 0x6cfc.
.Lloc_006cfc:
    strb r0, [r4, #112]
    b .Lloc_006f98

@ File offset 0x6d04.
.Lloc_006d04:
    ldr r0, [r4, #136]
    add r0, r0, #1
    cmp r0, #23
    str r0, [r4, #136]
    ble sub_006f8c
    ldr r0, [r4, #72]
    cmp r0, #0
    movne r0, #4
    moveq r0, #6
    strb r0, [r4, #112]
    b sub_006f8c

@ File offset 0x6d30.
.type sub_006d30, %function
sub_006d30:
    cmp r0, #0
    bne .Lloc_006f98
    ldrb r7, [r4, #88]
    cmp r7, #0
    beq .Lloc_006d50
    cmp r7, #3
    beq .Lloc_006e08
    b .Lloc_006e94

@ File offset 0x6d50.
.Lloc_006d50:
    ldrsb r0, [r4, #140]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    beq .Lloc_006d84
    bl import_veneer_0003f8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_000610
    mov r1, r0
    add r0, r4, #116
    bl import_veneer_000618

@ File offset 0x6d84.
.Lloc_006d84:
    cmp r0, #0
    beq .Lloc_006e94
    ldr r0, [r4, #36]
    add r6, r0, #112
    add r0, r4, #116
    bl import_veneer_0005f0
    mov fp, r0
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, fp
    bl import_veneer_0002b8
    mov r5, r0
    mov r1, r0
    add r0, r4, #116
    bl import_veneer_0005f8
    ldr r0, [r4, #136]
    mov r3, fp
    mov r2, r5
    str r0, [sp]
    ldr r0, [r4, #36]
    mov r1, r6
    bl sub_0054b8
    cmp r5, #0
    movne r0, r5
    blne import_veneer_0002c8
    nop {0}
    nop {0}
    b .Lloc_006e94

@ File offset 0x6e08.
.Lloc_006e08:
    ldr r3, [r4, #64]
    ldr r0, [r4, #68]
    ldr r6, [r4, #56]
    cmp r3, #0
    ldrhi r1, [r4, #60]
    mov r2, #0
    bls .Lloc_006e4c

@ File offset 0x6e24.
.Lloc_006e24:
    add ip, fp, r0, lsl #4
    ldrb ip, [r1, ip]
    cmp ip, #0
    beq .Lloc_006edc
    add r0, r0, #1
    cmp r3, r0
    movls r0, #0
    add r2, r2, #1
    cmp r3, r2
    bhi .Lloc_006e24

@ File offset 0x6e4c.
.Lloc_006e4c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x6e60.
.Lloc_006e60:
    mov r0, #1
    strb r0, [r5, #12]
    ldr r0, [r4, #136]
    str r0, [r5, #8]
    str r6, [r5, #4]
    ldr r0, [r6]
    str r0, [r5]
    ldr r0, [r6]
    str r5, [r0, #4]
    str r5, [r6]
    ldr r0, [r4, #72]
    add r0, r0, #1
    str r0, [r4, #72]

@ File offset 0x6e94.
.Lloc_006e94:
    ldr r0, [r4, #136]
    add r0, r0, #1
    cmp r0, #23
    str r0, [r4, #136]
    strble r9, [r4, #112]
    ble .Lloc_006ec0
    ldr r0, [r4, #72]
    cmp r0, #0
    movne r0, #4
    moveq r0, #6
    strb r0, [r4, #112]

@ File offset 0x6ec0.
.Lloc_006ec0:
    mov r0, r7
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    beq sub_006f8c

@ File offset 0x6ed4.
.Lloc_006ed4:
    strb r8, [r4, #112]
    b .Lloc_006f98

@ File offset 0x6edc.
.Lloc_006edc:
    add r2, r0, #1
    cmp r2, r3
    str r2, [r4, #68]
    movcs r2, #0
    adds r5, r1, r0, lsl #4
    str r2, [r4, #68]
    bne .Lloc_006e60
    b .Lloc_006e4c

@ File offset 0x6efc.
.type sub_006efc, %function
sub_006efc:
    ldr r1, [r4, #56]
    ldr r0, [r1, #4]
    cmp r0, r1
    moveq r0, #7
    beq .Lloc_006cfc
    ldr r0, [r0, #8]
    and r1, r0, #255
    add r0, r4, #76
    bl import_veneer_000718
    mov r0, #5
    strb r0, [r4, #112]
    b .Lloc_006f98

@ File offset 0x6f2c.
.type sub_006f2c, %function
sub_006f2c:
    cmp r0, #0
    bne .Lloc_006f98
    ldr r1, [r4, #56]
    ldrb r2, [r4, #88]
    ldr r0, [r1, #4]
    cmp r0, r1
    beq .Lloc_006f70
    ldm r0, {r1, r3}
    str r3, [r1, #4]
    ldm r0, {r1, r3}
    str r1, [r3]
    strb r5, [r0, #12]
    str r5, [r0]
    str r5, [r0, #4]
    ldr r0, [r4, #72]
    sub r0, r0, #1
    str r0, [r4, #72]

@ File offset 0x6f70.
.Lloc_006f70:
    mov r0, #4
    strb r0, [r4, #112]
    mov r0, r2
    bl import_veneer_000710
    cmp r0, #0
    nop {0}
    bne .Lloc_006ed4

@ File offset 0x6f8c.
.type sub_006f8c, %function
sub_006f8c:
    ldrb r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_006f9c

@ File offset 0x6f98.
.Lloc_006f98:
    mov sl, #0

@ File offset 0x6f9c.
.Lloc_006f9c:
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6fa4.
.type sub_006fa4, %function
sub_006fa4:
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    strb r5, [r4, #112]
    b .Lloc_006f9c

@ File offset 0x6fbc.
.type sub_006fbc, %function
sub_006fbc:
    ldr r0, [r4]
    ldr r1, [r0, #72]
    mov r0, r4
    blx r1
    strb r5, [r4, #112]
    b .Lloc_006f9c

@ File offset 0x6fd4.
.type sub_006fd4, %function
sub_006fd4:
    ldr r0, [r4]
    ldr r1, [r0, #76]
    mov r0, r4
    blx r1
    strb r5, [r4, #112]
    b .Lloc_006f9c

@ File offset 0x6fec.
.type sub_006fec, %function
sub_006fec:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    add r0, r0, #76
    bl import_veneer_000700
    cmp r0, #0
    bne .Lloc_00702c
    ldrb r0, [r4, #88]
    bl import_veneer_000710
    cmp r0, #0
    beq .Lloc_007028
    ldr r0, [r4]
    ldr r1, [r0, #76]
    mov r0, r4
    blx r1

@ File offset 0x7028.
.Lloc_007028:
    mov r5, #1

@ File offset 0x702c.
.Lloc_00702c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7034.
.type sub_007034, %function
sub_007034:
    ldr r1, .Lloc_00709c
    push {r4, r5, r6, lr}
    str r1, [r0], #116
    bl import_veneer_0006a8
    sub r0, r0, #40
    bl import_veneer_000628
    sub r4, r0, #20
    ldr r0, [r0, #-16]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007068
    bl import_veneer_0002c8
    str r5, [r4, #4]

@ File offset 0x7068.
.Lloc_007068:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_00707c
    bl import_veneer_000188
    str r5, [r4]

@ File offset 0x707c.
.Lloc_00707c:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #56
    str r5, [r4, #16]
    bl sub_005c18
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x709c.
.Lloc_00709c:
    .fill 0x4, 1, 0x00

@ File offset 0x70a0.
.type sub_0070a0, %function
sub_0070a0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    bl import_veneer_0006f8
    mov r5, r0
    add r0, r4, #56
    bl import_veneer_000700
    ldrb r1, [r4, #92]
    mov r6, #0
    mov r7, #5
    cmp r1, #7
    ldrcc pc, [pc, r1, lsl #2]
    b sub_007238

@ File offset 0x70d0.
.Lloc_0070d0:
    .fill 0x4, 1, 0x00

@ File offset 0x70d4.
.Lloc_0070d4:
    .fill 0x4, 1, 0x00

@ File offset 0x70d8.
.Lloc_0070d8:
    .fill 0x4, 1, 0x00

@ File offset 0x70dc.
.Lloc_0070dc:
    .fill 0x4, 1, 0x00

@ File offset 0x70e0.
.Lloc_0070e0:
    .fill 0x4, 1, 0x00

@ File offset 0x70e4.
.Lloc_0070e4:
    .fill 0x4, 1, 0x00

@ File offset 0x70e8.
.Lloc_0070e8:
    .fill 0x4, 1, 0x00

@ File offset 0x70ec.
.type sub_0070ec, %function
sub_0070ec:
    ldr r0, [r4, #100]
    and r1, r0, #255
    add r0, r4, #56
    bl import_veneer_000720
    cmp r0, #0
    moveq r0, #2
    beq .Lloc_007150
    ldr r0, [r4, #104]
    ldr r2, [r4, #100]
    add r1, r0, #1
    add r0, r2, #1
    cmp r0, #23
    strd r0, [r4, #100]
    ble sub_007238

@ File offset 0x7124.
.Lloc_007124:
    strb r6, [r4, #108]
    strb r7, [r4, #92]
    b .Lloc_007244

@ File offset 0x7130.
.type sub_007130, %function
sub_007130:
    ldrd r0, [r4, #96]
    add r2, r0, #8
    and r1, r1, #255
    add r0, r4, #56
    bl import_veneer_000728
    cmp r0, #0
    movne r0, #3
    beq .Lloc_007158

@ File offset 0x7150.
.Lloc_007150:
    strb r0, [r4, #92]
    b .Lloc_007244

@ File offset 0x7158.
.Lloc_007158:
    ldr r0, [r4, #100]
    add r0, r0, #1
    cmp r0, #23
    str r0, [r4, #100]
    bgt .Lloc_007124
    b sub_007238

@ File offset 0x7170.
.type sub_007170, %function
sub_007170:
    cmp r0, #0
    bne .Lloc_007244
    ldrb r0, [r4, #68]
    cmp r0, #0
    moveq r1, #4
    strbeq r1, [r4, #92]
    beq .Lloc_0071cc
    cmp r0, #5
    moveq r1, #1
    strbeq r1, [r4, #108]
    beq .Lloc_0071c8
    cmp r0, #2
    bne .Lloc_0071b0
    ldr r1, [r4, #104]
    add r1, r1, #1
    str r1, [r4, #104]

@ File offset 0x71b0.
.Lloc_0071b0:
    ldr r1, [r4, #100]
    add r1, r1, #1
    cmp r1, #23
    str r1, [r4, #100]
    strbgt r6, [r4, #108]
    ble .Lloc_0071cc

@ File offset 0x71c8.
.Lloc_0071c8:
    strb r7, [r4, #92]

@ File offset 0x71cc.
.Lloc_0071cc:
    nop {0}
    bl import_veneer_000710
    cmp r0, #0
    movne r0, #6
    strbne r0, [r4, #92]
    bne .Lloc_007244
    b sub_007238

@ File offset 0x71e8.
.type sub_0071e8, %function
sub_0071e8:
    ldr r0, [r4]
    ldr r1, [r4, #100]
    ldr r2, [r0, #68]
    mov r0, r4
    blx r2
    b .Lloc_007218

@ File offset 0x7200.
.type sub_007200, %function
sub_007200:
    ldr r0, [r4]
    ldr r2, [r4, #104]
    ldrb r1, [r4, #108]
    ldr r3, [r0, #72]
    mov r0, r4
    blx r3

@ File offset 0x7218.
.Lloc_007218:
    strb r6, [r4, #92]
    b .Lloc_007248

@ File offset 0x7220.
.type sub_007220, %function
sub_007220:
    ldr r0, [r4]
    ldr r1, [r0, #76]
    mov r0, r4
    blx r1
    strb r6, [r4, #92]
    b .Lloc_007248

@ File offset 0x7238.
.type sub_007238, %function
sub_007238:
    ldrb r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_007248

@ File offset 0x7244.
.Lloc_007244:
    mov r5, #0

@ File offset 0x7248.
.Lloc_007248:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7250.
.type sub_007250, %function
sub_007250:
    ldrb r2, [r0, #92]
    cmp r2, #0
    bne .Lloc_007278
    mov r3, #12
    mov ip, #0
    str r3, [r0, #100]
    mov r2, #1
    str ip, [r0, #104]
    strb r2, [r0, #92]
    str r1, [r0, #96]

@ File offset 0x7278.
.Lloc_007278:
    bx lr

@ File offset 0x727c.
.type sub_00727c, %function
sub_00727c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    add r0, r0, #56
    bl import_veneer_000700
    cmp r0, #0
    bne .Lloc_0072bc
    ldrb r0, [r4, #68]
    bl import_veneer_000710
    cmp r0, #0
    beq .Lloc_0072b8
    ldr r0, [r4]
    ldr r1, [r0, #76]
    mov r0, r4
    blx r1

@ File offset 0x72b8.
.Lloc_0072b8:
    mov r5, #1

@ File offset 0x72bc.
.Lloc_0072bc:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x72c4.
.type sub_0072c4, %function
sub_0072c4:
    push {r4, lr}
    mov r4, r1
    bl sub_005c1c
    ldr r1, .Lloc_007308
    str r1, [r0], #56
    ldr r1, [r4, #8]
    ldr r1, [r1, #8]
    bl import_veneer_0006b0
    sub r0, r0, #56
    mov r1, #0
    add r3, r0, #96
    mov r2, #12
    strb r1, [r0, #92]
    stm r3, {r1, r2}
    str r1, [r0, #104]
    strb r1, [r0, #108]
    pop {r4, pc}

@ File offset 0x7308.
.Lloc_007308:
    .fill 0x4, 1, 0x00

@ File offset 0x730c.
.type sub_00730c, %function
sub_00730c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_at_00730c_uint32, 0x24
    .set .Lloc_00732c, sub_00730c + 0x20
#else
    ldr r1, .Lloc_00732c
    push {r4, lr}
    str r1, [r0], #56
    bl import_veneer_000628
    sub r0, r0, #56
    bl sub_005c18
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x732c.
.Lloc_00732c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7330.
.type sub_007330, %function
sub_007330:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0006f8
    mov r5, r0
    add r0, r4, #56
    bl import_veneer_000700
    ldrb r1, [r4, #92]
    mov r6, #3
    cmp r1, #1
    beq .Lloc_007378
    cmp r1, #2
    beq .Lloc_0073d4
    cmp r1, #3
    mov r6, #0
    beq .Lloc_0073f8
    cmp r1, #4
    bne .Lloc_007440
    b .Lloc_007428

@ File offset 0x7378.
.Lloc_007378:
    ldr r1, .Lliteral_007458
    add r0, r4, #104
    bl import_veneer_000730
    ldr r0, [r4, #96]
    ldr r0, [r0, #32]
    cmp r0, #0
    ble .Lloc_0073b4
    and r1, r0, #255
    add r0, r4, #56
    bl import_veneer_000718
    cmp r0, #0
    movne r0, #2
    beq .Lloc_0073b4

@ File offset 0x73ac.
.Lloc_0073ac:
    strb r0, [r4, #92]
    b .Lloc_00744c

@ File offset 0x73b4.
.Lloc_0073b4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    strb r6, [r4, #92]
    nop {0}
    b .Lloc_00744c

@ File offset 0x73d4.
.Lloc_0073d4:
    cmp r0, #0
    bne .Lloc_00744c
    ldrb r0, [r4, #68]
    strb r6, [r4, #92]
    bl import_veneer_000710
    cmp r0, #0
    movne r0, #4
    bne .Lloc_0073ac
    b .Lloc_007440

@ File offset 0x73f8.
.Lloc_0073f8:
    mov r1, #0
    add r0, r4, #104
    bl import_veneer_000738
    cmp r0, #0
    nop {0}
    beq .Lloc_007440
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    strb r6, [r4, #92]
    b .Lloc_007450

@ File offset 0x7428.
.Lloc_007428:
    ldr r0, [r4]
    ldr r1, [r0, #72]
    mov r0, r4
    blx r1
    strb r6, [r4, #92]
    b .Lloc_007450

@ File offset 0x7440.
.Lloc_007440:
    ldrb r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_007450

@ File offset 0x744c.
.Lloc_00744c:
    mov r5, #0

@ File offset 0x7450.
.Lloc_007450:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7458.
.Lliteral_007458:
    .word 0x000005dc

@ File offset 0x745c.
.type sub_00745c, %function
sub_00745c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_field_access_at_00745c_uint32, 0x1c
    .set .Lloc_007474, sub_00745c + 0x18
#else
    ldrb r2, [r0, #92]
    cmp r2, #0
    bne .Lloc_007474
    mov r2, #1
    str r1, [r0, #96]
    strb r2, [r0, #92]

@ File offset 0x7474.
.Lloc_007474:
    bx lr
#endif

@ File offset 0x7478.
.type sub_007478, %function
sub_007478:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    add r0, r0, #56
    bl import_veneer_000700
    cmp r0, #0
    bne .Lloc_0074b8
    ldrb r0, [r4, #68]
    bl import_veneer_000710
    cmp r0, #0
    beq .Lloc_0074b4
    ldr r0, [r4]
    ldr r1, [r0, #72]
    mov r0, r4
    blx r1

@ File offset 0x74b4.
.Lloc_0074b4:
    mov r5, #1

@ File offset 0x74b8.
.Lloc_0074b8:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x74c0.
.type sub_0074c0, %function
sub_0074c0:
    push {r4, lr}
    mov r4, r1
    bl sub_005c1c
    ldr r1, .Lloc_007500
    str r1, [r0], #56
    ldr r1, [r4, #8]
    ldr r1, [r1, #8]
    bl import_veneer_0006b0
    sub r0, r0, #56
    mov r1, #0
    strb r1, [r0, #92]
    str r1, [r0, #96]!
    add r0, r0, #8
    bl import_veneer_000740
    sub r0, r0, #104
    pop {r4, pc}

@ File offset 0x7500.
.Lloc_007500:
    .fill 0x4, 1, 0x00

@ File offset 0x7504.
.type sub_007504, %function
sub_007504:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_sequence_at_007504_uint32, 0x2c
    .set .Lloc_00752c, sub_007504 + 0x28
#else
    ldr r1, .Lloc_00752c
    push {r4, lr}
    str r1, [r0], #104
    bl import_veneer_000638
    sub r0, r0, #48
    bl import_veneer_000628
    sub r0, r0, #56
    bl sub_005c18
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x752c.
.Lloc_00752c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7530.
.type sub_007530, %function
sub_007530:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7538.
.type sub_007538, %function
sub_007538:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x753c.
.type sub_00753c, %function
sub_00753c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_release_result_at_00753c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x754c.
.type sub_00754c, %function
sub_00754c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_at_00754c, 0x4
#else
    b import_veneer_000380
#endif

@ File offset 0x7550.
.type sub_007550, %function
sub_007550:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7554.
.type sub_007554, %function
sub_007554:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7558.
.type sub_007558, %function
sub_007558:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x755c.
.type sub_00755c, %function
sub_00755c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7560.
.type sub_007560, %function
sub_007560:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7564.
.type sub_007564, %function
sub_007564:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x756c.
.type sub_00756c, %function
sub_00756c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7574.
.type sub_007574, %function
sub_007574:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7578.
.type sub_007578, %function
sub_007578:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x757c.
.type sub_00757c, %function
sub_00757c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7580.
.type sub_007580, %function
sub_007580:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7584.
.type sub_007584, %function
sub_007584:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7588.
.type sub_007588, %function
sub_007588:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7590.
.type sub_007590, %function
sub_007590:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7598.
.type sub_007598, %function
sub_007598:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x759c.
.type sub_00759c, %function
sub_00759c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x75a0.
.type sub_0075a0, %function
sub_0075a0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x75a4.
.type sub_0075a4, %function
sub_0075a4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x75ac.
.type sub_0075ac, %function
sub_0075ac:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x75b4.
.type sub_0075b4, %function
sub_0075b4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x75bc.
.type sub_0075bc, %function
sub_0075bc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x75c4.
.type sub_0075c4, %function
sub_0075c4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x75cc.
.type sub_0075cc, %function
sub_0075cc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x75d4.
.type sub_0075d4, %function
sub_0075d4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x75dc.
.type sub_0075dc, %function
sub_0075dc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x75e4.
.type sub_0075e4, %function
sub_0075e4:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    add r0, r0, #232
    bl import_veneer_000748
    cmp r0, #0
    moveq r4, #1
    mov r0, r5
    bl import_veneer_000750
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7618.
.type sub_007618, %function
sub_007618:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_1_at_000778, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x7620.
.type sub_007620, %function
sub_007620:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_return_0_at_0012f8, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x7628.
.type sub_007628, %function
sub_007628:
    push {r4, r5, r6, lr}
    sub r5, r0, #160
    ldr r0, [r0, #-160]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_00767c
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0003a0
    cmp r0, #0
    beq .Lloc_00767c
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0003a8
    mov r4, #0

@ File offset 0x767c.
.Lloc_00767c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7684.
.type sub_007684, %function
sub_007684:
    sub r2, r0, #160
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne .Lloc_0076d0
    ldr r4, [r2, #216]
    cmp r4, #0
    beq .Lloc_0076cc
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_0076c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x76c8.
.Lloc_0076c8:
    str r5, [r4, #4]

@ File offset 0x76cc.
.Lloc_0076cc:
    mov r0, #0

@ File offset 0x76d0.
.Lloc_0076d0:
    pop {r4, r5, r6, pc}

@ File offset 0x76d4.
.type sub_0076d4, %function
sub_0076d4:
    ldr r1, .Lloc_007748
    push {r4, lr}
    sub r4, r0, #160
    add r3, r1, #112
    str r1, [r0, #-160]
    add r1, r0, #4
    add r2, r3, #20
    add ip, r3, #40
    str r3, [r0]
    stm r1, {r2, ip}
    ldr r0, [r0, #20]
    bl import_veneer_0004c0
    ldr r0, [r4, #180]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #268
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #204
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7748.
.Lloc_007748:
    .fill 0x4, 1, 0x00

@ File offset 0x774c.
.type sub_00774c, %function
sub_00774c:
    ldr ip, .Lloc_0077b8
    push {r4, lr}
    sub r4, r0, #160
    add r1, ip, #152
    str r1, [r0, #8]
    add r2, ip, #112
    add r3, ip, #132
    str ip, [r0, #-160]
    strd r2, [r4, #160]
    ldr r0, [r0, #20]
    bl import_veneer_0004c0
    ldr r0, [r4, #180]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #268
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    pop {r4, lr}
    sub r0, r0, #204
    b import_veneer_000380

@ File offset 0x77b8.
.Lloc_0077b8:
    .fill 0x4, 1, 0x00

@ File offset 0x77bc.
.type sub_0077bc, %function
sub_0077bc:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x77c0.
.type sub_0077c0, %function
sub_0077c0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub r4, r0, #164
    mov r5, r3
    mov r0, r4
    ldr r6, [sp, #32]
    bl import_veneer_000358
    mov sl, r0
    mov r1, r6
    mov r0, r4
    bl sub_0061d8
    movs r6, r0
    ldr r0, [r4, #172]
    ldr r8, [r0, #48]
    beq .Lloc_007968
    ldrb r2, [r6, #29]
    add r5, r5, r5, lsl #1
    mov r1, #4
    cmp r2, #0
    add r7, r1, r5, lsl #2
    beq .Lloc_0078e0
    ldrb r0, [r0, #68]
    cmp r0, #0
    mov r0, r6
    beq .Lloc_007878
    bl import_veneer_000430
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    ldr r1, [r4, #228]
    mov r2, r0
    mov r0, sl
    ldr r1, [r1, r5, lsl #2]
    bl import_veneer_000440
    mov r0, r6
    bl import_veneer_000448
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r7]
    mov r0, sl
    bl import_veneer_000440
    b .Lloc_007944

@ File offset 0x7878.
.Lloc_007878:
    nop {0}
    bl import_veneer_000450
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r5, lsl #2]
    mov r0, sl
    bl import_veneer_000440
    mov r0, r6
    nop {0}
    bl import_veneer_000458
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    mov r2, r0
    ldr r0, [r4, #228]
    ldr r1, [r0, r7]
    mov r0, sl
    bl import_veneer_000440
    nop {0}
    nop {0}
    b .Lloc_007944

@ File offset 0x78e0.
.Lloc_0078e0:
    mov r1, #0
    mov r0, sl
    bl import_veneer_000460
    mov r9, r0
    mov r2, r0
    mov r1, #0
    add r0, r6, #8
    bl import_veneer_000468
    mov r0, r6
    nop {0}
    bl import_veneer_000450
    mov r2, r0
    mov r1, #79
    mov r0, r8
    bl import_veneer_000438
    ldr r1, [r4, #228]
    mov r2, r0
    mov r0, sl
    ldr r1, [r1, r5, lsl #2]
    bl import_veneer_000440
    ldr r0, [r4, #228]
    mov r2, r9
    ldr r1, [r0, r7]
    mov r0, sl
    bl import_veneer_000440

@ File offset 0x7944.
.Lloc_007944:
    ldr r0, [r4, #228]
    mov r1, #8
    add r2, r1, r5, lsl #2
    ldrb r1, [r6, #30]
    ldr r0, [r0, r2]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]

@ File offset 0x7968.
.Lloc_007968:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x796c.
.type sub_00796c, %function
sub_00796c:
    sub r0, r0, #164
    push {r4, lr}
    ldr r4, [r0, #216]
    ldr r1, [sp, #8]
    cmp r4, #0
    beq .Lloc_00798c
    bl sub_0061d8
    str r0, [r4, #12]

@ File offset 0x798c.
.Lloc_00798c:
    pop {r4, pc}

@ File offset 0x7990.
.type sub_007990, %function
sub_007990:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_empty_callback_at_000798, 4
#else
    bx lr
#endif

@ File offset 0x7994.
.type sub_007994, %function
sub_007994:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r6, #0
    sub r4, r0, #164
    add r1, r0, #72
    mov r3, r6
    mov r2, r6
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000508
    mov r3, #0
    mov r2, r3
    add r1, r4, #252
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000508
    mov r3, #0
    mov r2, #1
    add r1, r4, #268
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000508
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x79f0.
.type sub_0079f0, %function
sub_0079f0:
    ldr r1, .Lloc_007a60
    push {r4, lr}
    sub r4, r0, #164
    add r3, r1, #112
    str r1, [r0, #-164]
    add r2, r3, #20
    add ip, r3, #40
    str r3, [r0, #-4]
    stm r0, {r2, ip}
    ldr r0, [r0, #16]
    bl import_veneer_0004c0
    ldr r0, [r4, #180]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #268
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #204
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7a60.
.Lloc_007a60:
    .fill 0x4, 1, 0x00

@ File offset 0x7a64.
.type sub_007a64, %function
sub_007a64:
    ldr ip, .Lloc_007ad0
    push {r4, lr}
    sub r4, r0, #164
    add r1, ip, #152
    str r1, [r0, #4]
    add r2, ip, #112
    add r3, ip, #132
    str ip, [r0, #-164]
    strd r2, [r4, #160]
    ldr r0, [r0, #16]
    bl import_veneer_0004c0
    ldr r0, [r4, #180]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #268
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    sub r0, r0, #16
    bl import_veneer_000530
    pop {r4, lr}
    sub r0, r0, #204
    b import_veneer_000380

@ File offset 0x7ad0.
.Lloc_007ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ad4.
.type sub_007ad4, %function
sub_007ad4:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #168
    mov r6, r1
    ldr r0, [r0, #-168]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_007b80
    ldrb r0, [r4, #268]
    cmp r0, #0
    beq .Lloc_007b80
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_007b34
    bl import_veneer_000390
    cmp r0, #0
    beq .Lloc_007b34
    ldrb r1, [r4, #212]
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #2
    add r2, r1, #180
    add r1, r1, #176
    bl import_veneer_000470

@ File offset 0x7b34.
.Lloc_007b34:
    ldr r5, [r4, #216]
    cmp r5, #0
    beq .Lloc_007b80
    ldr r0, [r5, #4]
    mov r7, #1
    cmn r0, #1
    beq .Lloc_007b64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x7b64.
.Lloc_007b64:
    str r7, [r5, #4]!
    mov r1, r6
    str r6, [r5, #4]
    ldr r5, [r4, #216]
    mov r0, r4
    bl sub_0061d8
    str r0, [r5, #12]

@ File offset 0x7b80.
.Lloc_007b80:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7b84.
.type sub_007b84, %function
sub_007b84:
    push {r4, r5, r6, lr}
    sub r5, r0, #168
    ldr r0, [r0, #-168]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_007be8
    mov r0, r5
    bl import_veneer_000500
    cmp r0, #0
    beq .Lloc_007be8
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0003a0
    cmp r0, #0
    beq .Lloc_007be8
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0003a8
    mov r4, #0

@ File offset 0x7be8.
.Lloc_007be8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7bf0.
.type sub_007bf0, %function
sub_007bf0:
    push {r4, r5, r6, lr}
    sub r2, r0, #168
    cmp r1, #0
    vpush {d8}
    mov r0, #1
    bne .Lloc_007c48
    ldr r4, [r2, #176]
    cmp r4, #0
    beq .Lloc_007c44
    ldr r0, [r4, #4]
    vldr s16, [r2, #184]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_007c3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x7c3c.
.Lloc_007c3c:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x7c44.
.Lloc_007c44:
    mov r0, #0

@ File offset 0x7c48.
.Lloc_007c48:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x7c50.
.type sub_007c50, %function
sub_007c50:
    mov r3, #1
    strb r3, [r0, #33]
    mov r1, #0
    add r0, r0, #24
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x7c6c.
.type sub_007c6c, %function
sub_007c6c:
    mov r3, #1
    strb r3, [r0, #35]
    mov r1, #0
    add r0, r0, #24
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x7c88.
.type sub_007c88, %function
sub_007c88:
    mov r3, #1
    strb r3, [r0, #34]
    mov r1, #0
    add r0, r0, #24
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x7ca4.
.type sub_007ca4, %function
sub_007ca4:
    mov r3, #1
    strb r3, [r0, #32]
    mov r1, #0
    add r0, r0, #24
    mov r2, r1
    stm r0, {r1, r2}
    bx lr

@ File offset 0x7cc0.
.type sub_007cc0, %function
sub_007cc0:
    sub r0, r0, #56
    mvn r1, #0
    ldr r2, [r0, #36]
    ldrb r2, [r2, #70]
    cmp r2, #0
    moveq r1, #0
    beq .Lloc_007cfc
    cmp r2, #1
    moveq r1, #1
    beq .Lloc_007cfc
    cmp r2, #2
    moveq r1, #2
    beq .Lloc_007cfc
    cmp r2, #3
    moveq r1, #3

@ File offset 0x7cfc.
.Lloc_007cfc:
    ldr r2, [r0]
    ldr r2, [r2, #36]
    bx r2

@ File offset 0x7d08.
.type sub_007d08, %function
sub_007d08:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_call_and_return_at_007d08_uint32, 0x14
#else
    sub r0, r0, #56
    push {r4, lr}
    bl sub_0059c0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x7d1c.
.type sub_007d1c, %function
sub_007d1c:
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    ldr r0, [r0, #32]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_007d50
    cmp r0, #1
    beq .Lloc_007d88
    cmp r0, #2
    beq .Lloc_007dac
    cmp r0, #3
    bne .Lloc_007e00
    b .Lloc_007dd0

@ File offset 0x7d50.
.Lloc_007d50:
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_0001f8
    mov r0, #1
    str r0, [r4, #40]
    b .Lloc_007e00

@ File offset 0x7d88.
.Lloc_007d88:
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_000200
    cmp r0, #0
    moveq r0, #2
    bne .Lloc_007e00
    b .Lloc_007dc8

@ File offset 0x7dac.
.Lloc_007dac:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_007dc4
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1

@ File offset 0x7dc4.
.Lloc_007dc4:
    mov r0, #3

@ File offset 0x7dc8.
.Lloc_007dc8:
    str r0, [r4, #40]
    b .Lloc_007e00

@ File offset 0x7dd0.
.Lloc_007dd0:
    nop {0}
    bl import_veneer_0001e8
    mov r1, r4
    nop {0}
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    nop {0}
    nop {0}
    bl import_veneer_000210
    mov r5, #1

@ File offset 0x7e00.
.Lloc_007e00:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7e08.
.type sub_007e08, %function
sub_007e08:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_set_word_1c_at_007e08, 12
#else
    mov r1, #0
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x7e14.
.type sub_007e14, %function
sub_007e14:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_forward_adjusted_at_007e14, 0x8
#else
    sub r0, r0, #8
    b import_veneer_000188
#endif

@ File offset 0x7e1c.
.type sub_007e1c, %function
sub_007e1c:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_sub_constant, 8
#else
    sub r0, r0, #8
    bx lr
#endif

@ File offset 0x7e24.
.type sub_007e24, %function
sub_007e24:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_007e24, 0x2c0
    .set .Lloc_007e88, sub_007e24 + 0x64
    .set .Lloc_007eb8, sub_007e24 + 0x94
    .set .Lloc_007ee0, sub_007e24 + 0xbc
    .set .Lloc_007f34, sub_007e24 + 0x110
    .set .Lloc_007f64, sub_007e24 + 0x140
    .set .Lloc_007f8c, sub_007e24 + 0x168
    .set .Lloc_007fe0, sub_007e24 + 0x1bc
    .set .Lloc_008010, sub_007e24 + 0x1ec
    .set .Lloc_008040, sub_007e24 + 0x21c
    .set .Lliteral_008048, sub_007e24 + 0x224
    .set .Lliteral_00804c, sub_007e24 + 0x228
    .set .Lloc_008050, sub_007e24 + 0x22c
    .set .Lloc_008054, sub_007e24 + 0x230
    .set .Lloc_008058, sub_007e24 + 0x234
    .set .Lloc_00805c, sub_007e24 + 0x238
    .set .Ldata_008060, sub_007e24 + 0x23c
    .set .Lloc_008070, sub_007e24 + 0x24c
    .set .Lloc_008074, sub_007e24 + 0x250
    .set .Lloc_008078, sub_007e24 + 0x254
    .set .Lloc_00807c, sub_007e24 + 0x258
    .set .Ldata_008080, sub_007e24 + 0x25c
    .set .Lloc_00809c, sub_007e24 + 0x278
    .set .Lloc_0080a0, sub_007e24 + 0x27c
    .set .Lloc_0080a4, sub_007e24 + 0x280
    .set .Lloc_0080a8, sub_007e24 + 0x284
    .set .Ldata_0080ac, sub_007e24 + 0x288
    .set .Lloc_0080e0, sub_007e24 + 0x2bc
#else
    ldr r0, .Lloc_008050
    vldr s0, .Lliteral_008048
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008054
    ldr r4, .Lliteral_00804c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007ee0
    ldr r0, .Lloc_008054
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_007ee0
    ldr r0, .Lloc_008058
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007eb8
    ldr r0, .Lloc_008058
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_007eb8
    ldr r1, .Lloc_00805c
    add r0, pc, #472  @ .Ldata_008060
    str r4, [r1]

@ File offset 0x7e88.
.Lloc_007e88:
    ldr r2, [r1]
    ldr r3, .Lliteral_00804c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007e88
    ldr r0, .Lloc_008058
    bl import_veneer_000760

@ File offset 0x7eb8.
.Lloc_007eb8:
    ldr r0, .Lloc_00805c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008070
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008054
    bl import_veneer_000760

@ File offset 0x7ee0.
.Lloc_007ee0:
    ldr r0, .Lloc_008074
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f8c
    ldr r0, .Lloc_008074
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_007f8c
    ldr r0, .Lloc_008078
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f64
    ldr r0, .Lloc_008078
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_007f64
    ldr r1, .Lloc_00807c
    add r0, pc, #332  @ .Ldata_008080
    str r4, [r1]

@ File offset 0x7f34.
.Lloc_007f34:
    ldr r2, [r1]
    ldr r3, .Lliteral_00804c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007f34
    ldr r0, .Lloc_008078
    bl import_veneer_000760

@ File offset 0x7f64.
.Lloc_007f64:
    ldr r0, .Lloc_00807c
    ldr r1, .Lloc_008070
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00809c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008074
    bl import_veneer_000760

@ File offset 0x7f8c.
.Lloc_007f8c:
    ldr r0, .Lloc_0080a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008040
    ldr r0, .Lloc_0080a0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008040
    ldr r0, .Lloc_0080a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008010
    ldr r0, .Lloc_0080a4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008010
    ldr r1, .Lloc_0080a8
    add r0, pc, #204  @ .Ldata_0080ac
    str r4, [r1]

@ File offset 0x7fe0.
.Lloc_007fe0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00804c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007fe0
    ldr r0, .Lloc_0080a4
    bl import_veneer_000760

@ File offset 0x8010.
.Lloc_008010:
    ldr r0, .Lloc_0080a8
    ldr r1, .Lloc_00809c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0080e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0080a0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x8040.
.Lloc_008040:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8048.
.Lliteral_008048:
    .word 0x3f32b8c3

@ File offset 0x804c.
.Lliteral_00804c:
    .word 0x01000193

@ File offset 0x8050.
.Lloc_008050:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8054.
.Lloc_008054:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8058.
.Lloc_008058:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x805c.
.Lloc_00805c:
    .fill 0x4, 1, 0x00

@ File offset 0x8060.
.Ldata_008060:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8070.
.Lloc_008070:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8074.
.Lloc_008074:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8078.
.Lloc_008078:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x807c.
.Lloc_00807c:
    .fill 0x4, 1, 0x00

@ File offset 0x8080.
.Ldata_008080:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x809c.
.Lloc_00809c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x80a0.
.Lloc_0080a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x80a4.
.Lloc_0080a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x80a8.
.Lloc_0080a8:
    .fill 0x4, 1, 0x00

@ File offset 0x80ac.
.Ldata_0080ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x80e0.
.Lloc_0080e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x80e4.
.type sub_0080e4, %function
sub_0080e4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_0080e4, 0x2c0
    .set .Lloc_008148, sub_0080e4 + 0x64
    .set .Lloc_008178, sub_0080e4 + 0x94
    .set .Lloc_0081a0, sub_0080e4 + 0xbc
    .set .Lloc_0081f4, sub_0080e4 + 0x110
    .set .Lloc_008224, sub_0080e4 + 0x140
    .set .Lloc_00824c, sub_0080e4 + 0x168
    .set .Lloc_0082a0, sub_0080e4 + 0x1bc
    .set .Lloc_0082d0, sub_0080e4 + 0x1ec
    .set .Lloc_008300, sub_0080e4 + 0x21c
    .set .Lliteral_008308, sub_0080e4 + 0x224
    .set .Lliteral_00830c, sub_0080e4 + 0x228
    .set .Lloc_008310, sub_0080e4 + 0x22c
    .set .Lloc_008314, sub_0080e4 + 0x230
    .set .Lloc_008318, sub_0080e4 + 0x234
    .set .Lloc_00831c, sub_0080e4 + 0x238
    .set .Ldata_008320, sub_0080e4 + 0x23c
    .set .Lloc_008330, sub_0080e4 + 0x24c
    .set .Lloc_008334, sub_0080e4 + 0x250
    .set .Lloc_008338, sub_0080e4 + 0x254
    .set .Lloc_00833c, sub_0080e4 + 0x258
    .set .Ldata_008340, sub_0080e4 + 0x25c
    .set .Lloc_00835c, sub_0080e4 + 0x278
    .set .Lloc_008360, sub_0080e4 + 0x27c
    .set .Lloc_008364, sub_0080e4 + 0x280
    .set .Lloc_008368, sub_0080e4 + 0x284
    .set .Ldata_00836c, sub_0080e4 + 0x288
    .set .Lloc_0083a0, sub_0080e4 + 0x2bc
#else
    ldr r0, .Lloc_008310
    vldr s0, .Lliteral_008308
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008314
    ldr r4, .Lliteral_00830c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081a0
    ldr r0, .Lloc_008314
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0081a0
    ldr r0, .Lloc_008318
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008178
    ldr r0, .Lloc_008318
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008178
    ldr r1, .Lloc_00831c
    add r0, pc, #472  @ .Ldata_008320
    str r4, [r1]

@ File offset 0x8148.
.Lloc_008148:
    ldr r2, [r1]
    ldr r3, .Lliteral_00830c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008148
    ldr r0, .Lloc_008318
    bl import_veneer_000760

@ File offset 0x8178.
.Lloc_008178:
    ldr r0, .Lloc_00831c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008330
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008314
    bl import_veneer_000760

@ File offset 0x81a0.
.Lloc_0081a0:
    ldr r0, .Lloc_008334
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00824c
    ldr r0, .Lloc_008334
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00824c
    ldr r0, .Lloc_008338
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008224
    ldr r0, .Lloc_008338
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008224
    ldr r1, .Lloc_00833c
    add r0, pc, #332  @ .Ldata_008340
    str r4, [r1]

@ File offset 0x81f4.
.Lloc_0081f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00830c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0081f4
    ldr r0, .Lloc_008338
    bl import_veneer_000760

@ File offset 0x8224.
.Lloc_008224:
    ldr r0, .Lloc_00833c
    ldr r1, .Lloc_008330
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00835c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008334
    bl import_veneer_000760

@ File offset 0x824c.
.Lloc_00824c:
    ldr r0, .Lloc_008360
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008300
    ldr r0, .Lloc_008360
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008300
    ldr r0, .Lloc_008364
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0082d0
    ldr r0, .Lloc_008364
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0082d0
    ldr r1, .Lloc_008368
    add r0, pc, #204  @ .Ldata_00836c
    str r4, [r1]

@ File offset 0x82a0.
.Lloc_0082a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00830c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0082a0
    ldr r0, .Lloc_008364
    bl import_veneer_000760

@ File offset 0x82d0.
.Lloc_0082d0:
    ldr r0, .Lloc_008368
    ldr r1, .Lloc_00835c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0083a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008360
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x8300.
.Lloc_008300:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8308.
.Lliteral_008308:
    .word 0x3f32b8c3

@ File offset 0x830c.
.Lliteral_00830c:
    .word 0x01000193

@ File offset 0x8310.
.Lloc_008310:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8314.
.Lloc_008314:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8318.
.Lloc_008318:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x831c.
.Lloc_00831c:
    .fill 0x4, 1, 0x00

@ File offset 0x8320.
.Ldata_008320:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8330.
.Lloc_008330:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8334.
.Lloc_008334:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8338.
.Lloc_008338:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x833c.
.Lloc_00833c:
    .fill 0x4, 1, 0x00

@ File offset 0x8340.
.Ldata_008340:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x835c.
.Lloc_00835c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8360.
.Lloc_008360:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8364.
.Lloc_008364:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8368.
.Lloc_008368:
    .fill 0x4, 1, 0x00

@ File offset 0x836c.
.Ldata_00836c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x83a0.
.Lloc_0083a0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x83a4.
.type sub_0083a4, %function
sub_0083a4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_0083a4, 0x2c0
    .set .Lloc_008408, sub_0083a4 + 0x64
    .set .Lloc_008438, sub_0083a4 + 0x94
    .set .Lloc_008460, sub_0083a4 + 0xbc
    .set .Lloc_0084b4, sub_0083a4 + 0x110
    .set .Lloc_0084e4, sub_0083a4 + 0x140
    .set .Lloc_00850c, sub_0083a4 + 0x168
    .set .Lloc_008560, sub_0083a4 + 0x1bc
    .set .Lloc_008590, sub_0083a4 + 0x1ec
    .set .Lloc_0085c0, sub_0083a4 + 0x21c
    .set .Lliteral_0085c8, sub_0083a4 + 0x224
    .set .Lliteral_0085cc, sub_0083a4 + 0x228
    .set .Lloc_0085d0, sub_0083a4 + 0x22c
    .set .Lloc_0085d4, sub_0083a4 + 0x230
    .set .Lloc_0085d8, sub_0083a4 + 0x234
    .set .Lloc_0085dc, sub_0083a4 + 0x238
    .set .Ldata_0085e0, sub_0083a4 + 0x23c
    .set .Lloc_0085f0, sub_0083a4 + 0x24c
    .set .Lloc_0085f4, sub_0083a4 + 0x250
    .set .Lloc_0085f8, sub_0083a4 + 0x254
    .set .Lloc_0085fc, sub_0083a4 + 0x258
    .set .Ldata_008600, sub_0083a4 + 0x25c
    .set .Lloc_00861c, sub_0083a4 + 0x278
    .set .Lloc_008620, sub_0083a4 + 0x27c
    .set .Lloc_008624, sub_0083a4 + 0x280
    .set .Lloc_008628, sub_0083a4 + 0x284
    .set .Ldata_00862c, sub_0083a4 + 0x288
    .set .Lloc_008660, sub_0083a4 + 0x2bc
#else
    ldr r0, .Lloc_0085d0
    vldr s0, .Lliteral_0085c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0085d4
    ldr r4, .Lliteral_0085cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008460
    ldr r0, .Lloc_0085d4
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008460
    ldr r0, .Lloc_0085d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008438
    ldr r0, .Lloc_0085d8
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008438
    ldr r1, .Lloc_0085dc
    add r0, pc, #472  @ .Ldata_0085e0
    str r4, [r1]

@ File offset 0x8408.
.Lloc_008408:
    ldr r2, [r1]
    ldr r3, .Lliteral_0085cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008408
    ldr r0, .Lloc_0085d8
    bl import_veneer_000760

@ File offset 0x8438.
.Lloc_008438:
    ldr r0, .Lloc_0085dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0085f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0085d4
    bl import_veneer_000760

@ File offset 0x8460.
.Lloc_008460:
    ldr r0, .Lloc_0085f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00850c
    ldr r0, .Lloc_0085f4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00850c
    ldr r0, .Lloc_0085f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0084e4
    ldr r0, .Lloc_0085f8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0084e4
    ldr r1, .Lloc_0085fc
    add r0, pc, #332  @ .Ldata_008600
    str r4, [r1]

@ File offset 0x84b4.
.Lloc_0084b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0085cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0084b4
    ldr r0, .Lloc_0085f8
    bl import_veneer_000760

@ File offset 0x84e4.
.Lloc_0084e4:
    ldr r0, .Lloc_0085fc
    ldr r1, .Lloc_0085f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00861c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0085f4
    bl import_veneer_000760

@ File offset 0x850c.
.Lloc_00850c:
    ldr r0, .Lloc_008620
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0085c0
    ldr r0, .Lloc_008620
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0085c0
    ldr r0, .Lloc_008624
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008590
    ldr r0, .Lloc_008624
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008590
    ldr r1, .Lloc_008628
    add r0, pc, #204  @ .Ldata_00862c
    str r4, [r1]

@ File offset 0x8560.
.Lloc_008560:
    ldr r2, [r1]
    ldr r3, .Lliteral_0085cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008560
    ldr r0, .Lloc_008624
    bl import_veneer_000760

@ File offset 0x8590.
.Lloc_008590:
    ldr r0, .Lloc_008628
    ldr r1, .Lloc_00861c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008660
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008620
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x85c0.
.Lloc_0085c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x85c8.
.Lliteral_0085c8:
    .word 0x3f32b8c3

@ File offset 0x85cc.
.Lliteral_0085cc:
    .word 0x01000193

@ File offset 0x85d0.
.Lloc_0085d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x85d4.
.Lloc_0085d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x85d8.
.Lloc_0085d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x85dc.
.Lloc_0085dc:
    .fill 0x4, 1, 0x00

@ File offset 0x85e0.
.Ldata_0085e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x85f0.
.Lloc_0085f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x85f4.
.Lloc_0085f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x85f8.
.Lloc_0085f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x85fc.
.Lloc_0085fc:
    .fill 0x4, 1, 0x00

@ File offset 0x8600.
.Ldata_008600:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x861c.
.Lloc_00861c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8620.
.Lloc_008620:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8624.
.Lloc_008624:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8628.
.Lloc_008628:
    .fill 0x4, 1, 0x00

@ File offset 0x862c.
.Ldata_00862c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8660.
.Lloc_008660:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8664.
.type sub_008664, %function
sub_008664:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_008664, 0x2c0
    .set .Lloc_0086c8, sub_008664 + 0x64
    .set .Lloc_0086f8, sub_008664 + 0x94
    .set .Lloc_008720, sub_008664 + 0xbc
    .set .Lloc_008774, sub_008664 + 0x110
    .set .Lloc_0087a4, sub_008664 + 0x140
    .set .Lloc_0087cc, sub_008664 + 0x168
    .set .Lloc_008820, sub_008664 + 0x1bc
    .set .Lloc_008850, sub_008664 + 0x1ec
    .set .Lloc_008880, sub_008664 + 0x21c
    .set .Lliteral_008888, sub_008664 + 0x224
    .set .Lliteral_00888c, sub_008664 + 0x228
    .set .Lloc_008890, sub_008664 + 0x22c
    .set .Lloc_008894, sub_008664 + 0x230
    .set .Lloc_008898, sub_008664 + 0x234
    .set .Lloc_00889c, sub_008664 + 0x238
    .set .Ldata_0088a0, sub_008664 + 0x23c
    .set .Lloc_0088b0, sub_008664 + 0x24c
    .set .Lloc_0088b4, sub_008664 + 0x250
    .set .Lloc_0088b8, sub_008664 + 0x254
    .set .Lloc_0088bc, sub_008664 + 0x258
    .set .Ldata_0088c0, sub_008664 + 0x25c
    .set .Lloc_0088dc, sub_008664 + 0x278
    .set .Lloc_0088e0, sub_008664 + 0x27c
    .set .Lloc_0088e4, sub_008664 + 0x280
    .set .Lloc_0088e8, sub_008664 + 0x284
    .set .Ldata_0088ec, sub_008664 + 0x288
    .set .Lloc_008920, sub_008664 + 0x2bc
#else
    ldr r0, .Lloc_008890
    vldr s0, .Lliteral_008888
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008894
    ldr r4, .Lliteral_00888c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008720
    ldr r0, .Lloc_008894
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008720
    ldr r0, .Lloc_008898
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086f8
    ldr r0, .Lloc_008898
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0086f8
    ldr r1, .Lloc_00889c
    add r0, pc, #472  @ .Ldata_0088a0
    str r4, [r1]

@ File offset 0x86c8.
.Lloc_0086c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00888c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0086c8
    ldr r0, .Lloc_008898
    bl import_veneer_000760

@ File offset 0x86f8.
.Lloc_0086f8:
    ldr r0, .Lloc_00889c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0088b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008894
    bl import_veneer_000760

@ File offset 0x8720.
.Lloc_008720:
    ldr r0, .Lloc_0088b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0087cc
    ldr r0, .Lloc_0088b4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0087cc
    ldr r0, .Lloc_0088b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0087a4
    ldr r0, .Lloc_0088b8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0087a4
    ldr r1, .Lloc_0088bc
    add r0, pc, #332  @ .Ldata_0088c0
    str r4, [r1]

@ File offset 0x8774.
.Lloc_008774:
    ldr r2, [r1]
    ldr r3, .Lliteral_00888c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008774
    ldr r0, .Lloc_0088b8
    bl import_veneer_000760

@ File offset 0x87a4.
.Lloc_0087a4:
    ldr r0, .Lloc_0088bc
    ldr r1, .Lloc_0088b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0088dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0088b4
    bl import_veneer_000760

@ File offset 0x87cc.
.Lloc_0087cc:
    ldr r0, .Lloc_0088e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008880
    ldr r0, .Lloc_0088e0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008880
    ldr r0, .Lloc_0088e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008850
    ldr r0, .Lloc_0088e4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008850
    ldr r1, .Lloc_0088e8
    add r0, pc, #204  @ .Ldata_0088ec
    str r4, [r1]

@ File offset 0x8820.
.Lloc_008820:
    ldr r2, [r1]
    ldr r3, .Lliteral_00888c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008820
    ldr r0, .Lloc_0088e4
    bl import_veneer_000760

@ File offset 0x8850.
.Lloc_008850:
    ldr r0, .Lloc_0088e8
    ldr r1, .Lloc_0088dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008920
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0088e0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x8880.
.Lloc_008880:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8888.
.Lliteral_008888:
    .word 0x3f32b8c3

@ File offset 0x888c.
.Lliteral_00888c:
    .word 0x01000193

@ File offset 0x8890.
.Lloc_008890:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8894.
.Lloc_008894:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8898.
.Lloc_008898:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x889c.
.Lloc_00889c:
    .fill 0x4, 1, 0x00

@ File offset 0x88a0.
.Ldata_0088a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x88b0.
.Lloc_0088b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x88b4.
.Lloc_0088b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x88b8.
.Lloc_0088b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x88bc.
.Lloc_0088bc:
    .fill 0x4, 1, 0x00

@ File offset 0x88c0.
.Ldata_0088c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x88dc.
.Lloc_0088dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x88e0.
.Lloc_0088e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x88e4.
.Lloc_0088e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x88e8.
.Lloc_0088e8:
    .fill 0x4, 1, 0x00

@ File offset 0x88ec.
.Ldata_0088ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8920.
.Lloc_008920:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8924.
.type sub_008924, %function
sub_008924:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_008924, 0x2c0
    .set .Lloc_008988, sub_008924 + 0x64
    .set .Lloc_0089b8, sub_008924 + 0x94
    .set .Lloc_0089e0, sub_008924 + 0xbc
    .set .Lloc_008a34, sub_008924 + 0x110
    .set .Lloc_008a64, sub_008924 + 0x140
    .set .Lloc_008a8c, sub_008924 + 0x168
    .set .Lloc_008ae0, sub_008924 + 0x1bc
    .set .Lloc_008b10, sub_008924 + 0x1ec
    .set .Lloc_008b40, sub_008924 + 0x21c
    .set .Lliteral_008b48, sub_008924 + 0x224
    .set .Lliteral_008b4c, sub_008924 + 0x228
    .set .Lloc_008b50, sub_008924 + 0x22c
    .set .Lloc_008b54, sub_008924 + 0x230
    .set .Lloc_008b58, sub_008924 + 0x234
    .set .Lloc_008b5c, sub_008924 + 0x238
    .set .Ldata_008b60, sub_008924 + 0x23c
    .set .Lloc_008b70, sub_008924 + 0x24c
    .set .Lloc_008b74, sub_008924 + 0x250
    .set .Lloc_008b78, sub_008924 + 0x254
    .set .Lloc_008b7c, sub_008924 + 0x258
    .set .Ldata_008b80, sub_008924 + 0x25c
    .set .Lloc_008b9c, sub_008924 + 0x278
    .set .Lloc_008ba0, sub_008924 + 0x27c
    .set .Lloc_008ba4, sub_008924 + 0x280
    .set .Lloc_008ba8, sub_008924 + 0x284
    .set .Ldata_008bac, sub_008924 + 0x288
    .set .Lloc_008be0, sub_008924 + 0x2bc
#else
    ldr r0, .Lloc_008b50
    vldr s0, .Lliteral_008b48
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008b54
    ldr r4, .Lliteral_008b4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0089e0
    ldr r0, .Lloc_008b54
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0089e0
    ldr r0, .Lloc_008b58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0089b8
    ldr r0, .Lloc_008b58
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0089b8
    ldr r1, .Lloc_008b5c
    add r0, pc, #472  @ .Ldata_008b60
    str r4, [r1]

@ File offset 0x8988.
.Lloc_008988:
    ldr r2, [r1]
    ldr r3, .Lliteral_008b4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008988
    ldr r0, .Lloc_008b58
    bl import_veneer_000760

@ File offset 0x89b8.
.Lloc_0089b8:
    ldr r0, .Lloc_008b5c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008b70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008b54
    bl import_veneer_000760

@ File offset 0x89e0.
.Lloc_0089e0:
    ldr r0, .Lloc_008b74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a8c
    ldr r0, .Lloc_008b74
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008a8c
    ldr r0, .Lloc_008b78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a64
    ldr r0, .Lloc_008b78
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008a64
    ldr r1, .Lloc_008b7c
    add r0, pc, #332  @ .Ldata_008b80
    str r4, [r1]

@ File offset 0x8a34.
.Lloc_008a34:
    ldr r2, [r1]
    ldr r3, .Lliteral_008b4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008a34
    ldr r0, .Lloc_008b78
    bl import_veneer_000760

@ File offset 0x8a64.
.Lloc_008a64:
    ldr r0, .Lloc_008b7c
    ldr r1, .Lloc_008b70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008b9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008b74
    bl import_veneer_000760

@ File offset 0x8a8c.
.Lloc_008a8c:
    ldr r0, .Lloc_008ba0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008b40
    ldr r0, .Lloc_008ba0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008b40
    ldr r0, .Lloc_008ba4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008b10
    ldr r0, .Lloc_008ba4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008b10
    ldr r1, .Lloc_008ba8
    add r0, pc, #204  @ .Ldata_008bac
    str r4, [r1]

@ File offset 0x8ae0.
.Lloc_008ae0:
    ldr r2, [r1]
    ldr r3, .Lliteral_008b4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008ae0
    ldr r0, .Lloc_008ba4
    bl import_veneer_000760

@ File offset 0x8b10.
.Lloc_008b10:
    ldr r0, .Lloc_008ba8
    ldr r1, .Lloc_008b9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008be0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008ba0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x8b40.
.Lloc_008b40:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8b48.
.Lliteral_008b48:
    .word 0x3f32b8c3

@ File offset 0x8b4c.
.Lliteral_008b4c:
    .word 0x01000193

@ File offset 0x8b50.
.Lloc_008b50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8b54.
.Lloc_008b54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8b58.
.Lloc_008b58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8b5c.
.Lloc_008b5c:
    .fill 0x4, 1, 0x00

@ File offset 0x8b60.
.Ldata_008b60:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8b70.
.Lloc_008b70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8b74.
.Lloc_008b74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8b78.
.Lloc_008b78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8b7c.
.Lloc_008b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x8b80.
.Ldata_008b80:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8b9c.
.Lloc_008b9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8ba0.
.Lloc_008ba0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8ba4.
.Lloc_008ba4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8ba8.
.Lloc_008ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bac.
.Ldata_008bac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8be0.
.Lloc_008be0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8be4.
.type sub_008be4, %function
sub_008be4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_008be4, 0x2c0
    .set .Lloc_008c48, sub_008be4 + 0x64
    .set .Lloc_008c78, sub_008be4 + 0x94
    .set .Lloc_008ca0, sub_008be4 + 0xbc
    .set .Lloc_008cf4, sub_008be4 + 0x110
    .set .Lloc_008d24, sub_008be4 + 0x140
    .set .Lloc_008d4c, sub_008be4 + 0x168
    .set .Lloc_008da0, sub_008be4 + 0x1bc
    .set .Lloc_008dd0, sub_008be4 + 0x1ec
    .set .Lloc_008e00, sub_008be4 + 0x21c
    .set .Lliteral_008e08, sub_008be4 + 0x224
    .set .Lliteral_008e0c, sub_008be4 + 0x228
    .set .Lloc_008e10, sub_008be4 + 0x22c
    .set .Lloc_008e14, sub_008be4 + 0x230
    .set .Lloc_008e18, sub_008be4 + 0x234
    .set .Lloc_008e1c, sub_008be4 + 0x238
    .set .Ldata_008e20, sub_008be4 + 0x23c
    .set .Lloc_008e30, sub_008be4 + 0x24c
    .set .Lloc_008e34, sub_008be4 + 0x250
    .set .Lloc_008e38, sub_008be4 + 0x254
    .set .Lloc_008e3c, sub_008be4 + 0x258
    .set .Ldata_008e40, sub_008be4 + 0x25c
    .set .Lloc_008e5c, sub_008be4 + 0x278
    .set .Lloc_008e60, sub_008be4 + 0x27c
    .set .Lloc_008e64, sub_008be4 + 0x280
    .set .Lloc_008e68, sub_008be4 + 0x284
    .set .Ldata_008e6c, sub_008be4 + 0x288
    .set .Lloc_008ea0, sub_008be4 + 0x2bc
#else
    ldr r0, .Lloc_008e10
    vldr s0, .Lliteral_008e08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008e14
    ldr r4, .Lliteral_008e0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008ca0
    ldr r0, .Lloc_008e14
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008ca0
    ldr r0, .Lloc_008e18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c78
    ldr r0, .Lloc_008e18
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008c78
    ldr r1, .Lloc_008e1c
    add r0, pc, #472  @ .Ldata_008e20
    str r4, [r1]

@ File offset 0x8c48.
.Lloc_008c48:
    ldr r2, [r1]
    ldr r3, .Lliteral_008e0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008c48
    ldr r0, .Lloc_008e18
    bl import_veneer_000760

@ File offset 0x8c78.
.Lloc_008c78:
    ldr r0, .Lloc_008e1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008e30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008e14
    bl import_veneer_000760

@ File offset 0x8ca0.
.Lloc_008ca0:
    ldr r0, .Lloc_008e34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008d4c
    ldr r0, .Lloc_008e34
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008d4c
    ldr r0, .Lloc_008e38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008d24
    ldr r0, .Lloc_008e38
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008d24
    ldr r1, .Lloc_008e3c
    add r0, pc, #332  @ .Ldata_008e40
    str r4, [r1]

@ File offset 0x8cf4.
.Lloc_008cf4:
    ldr r2, [r1]
    ldr r3, .Lliteral_008e0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008cf4
    ldr r0, .Lloc_008e38
    bl import_veneer_000760

@ File offset 0x8d24.
.Lloc_008d24:
    ldr r0, .Lloc_008e3c
    ldr r1, .Lloc_008e30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008e5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008e34
    bl import_veneer_000760

@ File offset 0x8d4c.
.Lloc_008d4c:
    ldr r0, .Lloc_008e60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e00
    ldr r0, .Lloc_008e60
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008e00
    ldr r0, .Lloc_008e64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008dd0
    ldr r0, .Lloc_008e64
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008dd0
    ldr r1, .Lloc_008e68
    add r0, pc, #204  @ .Ldata_008e6c
    str r4, [r1]

@ File offset 0x8da0.
.Lloc_008da0:
    ldr r2, [r1]
    ldr r3, .Lliteral_008e0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008da0
    ldr r0, .Lloc_008e64
    bl import_veneer_000760

@ File offset 0x8dd0.
.Lloc_008dd0:
    ldr r0, .Lloc_008e68
    ldr r1, .Lloc_008e5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_008ea0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008e60
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x8e00.
.Lloc_008e00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8e08.
.Lliteral_008e08:
    .word 0x3f32b8c3

@ File offset 0x8e0c.
.Lliteral_008e0c:
    .word 0x01000193

@ File offset 0x8e10.
.Lloc_008e10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8e14.
.Lloc_008e14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8e18.
.Lloc_008e18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8e1c.
.Lloc_008e1c:
    .fill 0x4, 1, 0x00

@ File offset 0x8e20.
.Ldata_008e20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8e30.
.Lloc_008e30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8e34.
.Lloc_008e34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8e38.
.Lloc_008e38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8e3c.
.Lloc_008e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x8e40.
.Ldata_008e40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8e5c.
.Lloc_008e5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8e60.
.Lloc_008e60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8e64.
.Lloc_008e64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8e68.
.Lloc_008e68:
    .fill 0x4, 1, 0x00

@ File offset 0x8e6c.
.Ldata_008e6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8ea0.
.Lloc_008ea0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8ea4.
.type sub_008ea4, %function
sub_008ea4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_008ea4, 0x2c0
    .set .Lloc_008f08, sub_008ea4 + 0x64
    .set .Lloc_008f38, sub_008ea4 + 0x94
    .set .Lloc_008f60, sub_008ea4 + 0xbc
    .set .Lloc_008fb4, sub_008ea4 + 0x110
    .set .Lloc_008fe4, sub_008ea4 + 0x140
    .set .Lloc_00900c, sub_008ea4 + 0x168
    .set .Lloc_009060, sub_008ea4 + 0x1bc
    .set .Lloc_009090, sub_008ea4 + 0x1ec
    .set .Lloc_0090c0, sub_008ea4 + 0x21c
    .set .Lliteral_0090c8, sub_008ea4 + 0x224
    .set .Lliteral_0090cc, sub_008ea4 + 0x228
    .set .Lloc_0090d0, sub_008ea4 + 0x22c
    .set .Lloc_0090d4, sub_008ea4 + 0x230
    .set .Lloc_0090d8, sub_008ea4 + 0x234
    .set .Lloc_0090dc, sub_008ea4 + 0x238
    .set .Ldata_0090e0, sub_008ea4 + 0x23c
    .set .Lloc_0090f0, sub_008ea4 + 0x24c
    .set .Lloc_0090f4, sub_008ea4 + 0x250
    .set .Lloc_0090f8, sub_008ea4 + 0x254
    .set .Lloc_0090fc, sub_008ea4 + 0x258
    .set .Ldata_009100, sub_008ea4 + 0x25c
    .set .Lloc_00911c, sub_008ea4 + 0x278
    .set .Lloc_009120, sub_008ea4 + 0x27c
    .set .Lloc_009124, sub_008ea4 + 0x280
    .set .Lloc_009128, sub_008ea4 + 0x284
    .set .Ldata_00912c, sub_008ea4 + 0x288
    .set .Lloc_009160, sub_008ea4 + 0x2bc
#else
    ldr r0, .Lloc_0090d0
    vldr s0, .Lliteral_0090c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0090d4
    ldr r4, .Lliteral_0090cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f60
    ldr r0, .Lloc_0090d4
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008f60
    ldr r0, .Lloc_0090d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f38
    ldr r0, .Lloc_0090d8
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_008f38
    ldr r1, .Lloc_0090dc
    add r0, pc, #472  @ .Ldata_0090e0
    str r4, [r1]

@ File offset 0x8f08.
.Lloc_008f08:
    ldr r2, [r1]
    ldr r3, .Lliteral_0090cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008f08
    ldr r0, .Lloc_0090d8
    bl import_veneer_000760

@ File offset 0x8f38.
.Lloc_008f38:
    ldr r0, .Lloc_0090dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0090f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0090d4
    bl import_veneer_000760

@ File offset 0x8f60.
.Lloc_008f60:
    ldr r0, .Lloc_0090f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00900c
    ldr r0, .Lloc_0090f4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00900c
    ldr r0, .Lloc_0090f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008fe4
    ldr r0, .Lloc_0090f8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_008fe4
    ldr r1, .Lloc_0090fc
    add r0, pc, #332  @ .Ldata_009100
    str r4, [r1]

@ File offset 0x8fb4.
.Lloc_008fb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0090cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008fb4
    ldr r0, .Lloc_0090f8
    bl import_veneer_000760

@ File offset 0x8fe4.
.Lloc_008fe4:
    ldr r0, .Lloc_0090fc
    ldr r1, .Lloc_0090f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00911c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0090f4
    bl import_veneer_000760

@ File offset 0x900c.
.Lloc_00900c:
    ldr r0, .Lloc_009120
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0090c0
    ldr r0, .Lloc_009120
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0090c0
    ldr r0, .Lloc_009124
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009090
    ldr r0, .Lloc_009124
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009090
    ldr r1, .Lloc_009128
    add r0, pc, #204  @ .Ldata_00912c
    str r4, [r1]

@ File offset 0x9060.
.Lloc_009060:
    ldr r2, [r1]
    ldr r3, .Lliteral_0090cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009060
    ldr r0, .Lloc_009124
    bl import_veneer_000760

@ File offset 0x9090.
.Lloc_009090:
    ldr r0, .Lloc_009128
    ldr r1, .Lloc_00911c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009160
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009120
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x90c0.
.Lloc_0090c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x90c8.
.Lliteral_0090c8:
    .word 0x3f32b8c3

@ File offset 0x90cc.
.Lliteral_0090cc:
    .word 0x01000193

@ File offset 0x90d0.
.Lloc_0090d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x90d4.
.Lloc_0090d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x90d8.
.Lloc_0090d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x90dc.
.Lloc_0090dc:
    .fill 0x4, 1, 0x00

@ File offset 0x90e0.
.Ldata_0090e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x90f0.
.Lloc_0090f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x90f4.
.Lloc_0090f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x90f8.
.Lloc_0090f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x90fc.
.Lloc_0090fc:
    .fill 0x4, 1, 0x00

@ File offset 0x9100.
.Ldata_009100:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x911c.
.Lloc_00911c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9120.
.Lloc_009120:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9124.
.Lloc_009124:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9128.
.Lloc_009128:
    .fill 0x4, 1, 0x00

@ File offset 0x912c.
.Ldata_00912c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9160.
.Lloc_009160:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9164.
.type sub_009164, %function
sub_009164:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_009164, 0x2c0
    .set .Lloc_0091c8, sub_009164 + 0x64
    .set .Lloc_0091f8, sub_009164 + 0x94
    .set .Lloc_009220, sub_009164 + 0xbc
    .set .Lloc_009274, sub_009164 + 0x110
    .set .Lloc_0092a4, sub_009164 + 0x140
    .set .Lloc_0092cc, sub_009164 + 0x168
    .set .Lloc_009320, sub_009164 + 0x1bc
    .set .Lloc_009350, sub_009164 + 0x1ec
    .set .Lloc_009380, sub_009164 + 0x21c
    .set .Lliteral_009388, sub_009164 + 0x224
    .set .Lliteral_00938c, sub_009164 + 0x228
    .set .Lloc_009390, sub_009164 + 0x22c
    .set .Lloc_009394, sub_009164 + 0x230
    .set .Lloc_009398, sub_009164 + 0x234
    .set .Lloc_00939c, sub_009164 + 0x238
    .set .Ldata_0093a0, sub_009164 + 0x23c
    .set .Lloc_0093b0, sub_009164 + 0x24c
    .set .Lloc_0093b4, sub_009164 + 0x250
    .set .Lloc_0093b8, sub_009164 + 0x254
    .set .Lloc_0093bc, sub_009164 + 0x258
    .set .Ldata_0093c0, sub_009164 + 0x25c
    .set .Lloc_0093dc, sub_009164 + 0x278
    .set .Lloc_0093e0, sub_009164 + 0x27c
    .set .Lloc_0093e4, sub_009164 + 0x280
    .set .Lloc_0093e8, sub_009164 + 0x284
    .set .Ldata_0093ec, sub_009164 + 0x288
    .set .Lloc_009420, sub_009164 + 0x2bc
#else
    ldr r0, .Lloc_009390
    vldr s0, .Lliteral_009388
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009394
    ldr r4, .Lliteral_00938c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009220
    ldr r0, .Lloc_009394
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009220
    ldr r0, .Lloc_009398
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0091f8
    ldr r0, .Lloc_009398
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0091f8
    ldr r1, .Lloc_00939c
    add r0, pc, #472  @ .Ldata_0093a0
    str r4, [r1]

@ File offset 0x91c8.
.Lloc_0091c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00938c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0091c8
    ldr r0, .Lloc_009398
    bl import_veneer_000760

@ File offset 0x91f8.
.Lloc_0091f8:
    ldr r0, .Lloc_00939c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0093b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009394
    bl import_veneer_000760

@ File offset 0x9220.
.Lloc_009220:
    ldr r0, .Lloc_0093b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0092cc
    ldr r0, .Lloc_0093b4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0092cc
    ldr r0, .Lloc_0093b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0092a4
    ldr r0, .Lloc_0093b8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0092a4
    ldr r1, .Lloc_0093bc
    add r0, pc, #332  @ .Ldata_0093c0
    str r4, [r1]

@ File offset 0x9274.
.Lloc_009274:
    ldr r2, [r1]
    ldr r3, .Lliteral_00938c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009274
    ldr r0, .Lloc_0093b8
    bl import_veneer_000760

@ File offset 0x92a4.
.Lloc_0092a4:
    ldr r0, .Lloc_0093bc
    ldr r1, .Lloc_0093b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0093dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0093b4
    bl import_veneer_000760

@ File offset 0x92cc.
.Lloc_0092cc:
    ldr r0, .Lloc_0093e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009380
    ldr r0, .Lloc_0093e0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009380
    ldr r0, .Lloc_0093e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009350
    ldr r0, .Lloc_0093e4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009350
    ldr r1, .Lloc_0093e8
    add r0, pc, #204  @ .Ldata_0093ec
    str r4, [r1]

@ File offset 0x9320.
.Lloc_009320:
    ldr r2, [r1]
    ldr r3, .Lliteral_00938c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009320
    ldr r0, .Lloc_0093e4
    bl import_veneer_000760

@ File offset 0x9350.
.Lloc_009350:
    ldr r0, .Lloc_0093e8
    ldr r1, .Lloc_0093dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009420
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0093e0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x9380.
.Lloc_009380:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9388.
.Lliteral_009388:
    .word 0x3f32b8c3

@ File offset 0x938c.
.Lliteral_00938c:
    .word 0x01000193

@ File offset 0x9390.
.Lloc_009390:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9394.
.Lloc_009394:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9398.
.Lloc_009398:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x939c.
.Lloc_00939c:
    .fill 0x4, 1, 0x00

@ File offset 0x93a0.
.Ldata_0093a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x93b0.
.Lloc_0093b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x93b4.
.Lloc_0093b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x93b8.
.Lloc_0093b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x93bc.
.Lloc_0093bc:
    .fill 0x4, 1, 0x00

@ File offset 0x93c0.
.Ldata_0093c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x93dc.
.Lloc_0093dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x93e0.
.Lloc_0093e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x93e4.
.Lloc_0093e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x93e8.
.Lloc_0093e8:
    .fill 0x4, 1, 0x00

@ File offset 0x93ec.
.Ldata_0093ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9420.
.Lloc_009420:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9424.
.type sub_009424, %function
sub_009424:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_009424, 0x2c0
    .set .Lloc_009488, sub_009424 + 0x64
    .set .Lloc_0094b8, sub_009424 + 0x94
    .set .Lloc_0094e0, sub_009424 + 0xbc
    .set .Lloc_009534, sub_009424 + 0x110
    .set .Lloc_009564, sub_009424 + 0x140
    .set .Lloc_00958c, sub_009424 + 0x168
    .set .Lloc_0095e0, sub_009424 + 0x1bc
    .set .Lloc_009610, sub_009424 + 0x1ec
    .set .Lloc_009640, sub_009424 + 0x21c
    .set .Lliteral_009648, sub_009424 + 0x224
    .set .Lliteral_00964c, sub_009424 + 0x228
    .set .Lloc_009650, sub_009424 + 0x22c
    .set .Lloc_009654, sub_009424 + 0x230
    .set .Lloc_009658, sub_009424 + 0x234
    .set .Lloc_00965c, sub_009424 + 0x238
    .set .Ldata_009660, sub_009424 + 0x23c
    .set .Lloc_009670, sub_009424 + 0x24c
    .set .Lloc_009674, sub_009424 + 0x250
    .set .Lloc_009678, sub_009424 + 0x254
    .set .Lloc_00967c, sub_009424 + 0x258
    .set .Ldata_009680, sub_009424 + 0x25c
    .set .Lloc_00969c, sub_009424 + 0x278
    .set .Lloc_0096a0, sub_009424 + 0x27c
    .set .Lloc_0096a4, sub_009424 + 0x280
    .set .Lloc_0096a8, sub_009424 + 0x284
    .set .Ldata_0096ac, sub_009424 + 0x288
    .set .Lloc_0096e0, sub_009424 + 0x2bc
#else
    ldr r0, .Lloc_009650
    vldr s0, .Lliteral_009648
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009654
    ldr r4, .Lliteral_00964c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0094e0
    ldr r0, .Lloc_009654
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0094e0
    ldr r0, .Lloc_009658
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0094b8
    ldr r0, .Lloc_009658
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0094b8
    ldr r1, .Lloc_00965c
    add r0, pc, #472  @ .Ldata_009660
    str r4, [r1]

@ File offset 0x9488.
.Lloc_009488:
    ldr r2, [r1]
    ldr r3, .Lliteral_00964c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009488
    ldr r0, .Lloc_009658
    bl import_veneer_000760

@ File offset 0x94b8.
.Lloc_0094b8:
    ldr r0, .Lloc_00965c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009670
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009654
    bl import_veneer_000760

@ File offset 0x94e0.
.Lloc_0094e0:
    ldr r0, .Lloc_009674
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00958c
    ldr r0, .Lloc_009674
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00958c
    ldr r0, .Lloc_009678
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009564
    ldr r0, .Lloc_009678
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009564
    ldr r1, .Lloc_00967c
    add r0, pc, #332  @ .Ldata_009680
    str r4, [r1]

@ File offset 0x9534.
.Lloc_009534:
    ldr r2, [r1]
    ldr r3, .Lliteral_00964c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009534
    ldr r0, .Lloc_009678
    bl import_veneer_000760

@ File offset 0x9564.
.Lloc_009564:
    ldr r0, .Lloc_00967c
    ldr r1, .Lloc_009670
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00969c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009674
    bl import_veneer_000760

@ File offset 0x958c.
.Lloc_00958c:
    ldr r0, .Lloc_0096a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009640
    ldr r0, .Lloc_0096a0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009640
    ldr r0, .Lloc_0096a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009610
    ldr r0, .Lloc_0096a4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009610
    ldr r1, .Lloc_0096a8
    add r0, pc, #204  @ .Ldata_0096ac
    str r4, [r1]

@ File offset 0x95e0.
.Lloc_0095e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00964c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0095e0
    ldr r0, .Lloc_0096a4
    bl import_veneer_000760

@ File offset 0x9610.
.Lloc_009610:
    ldr r0, .Lloc_0096a8
    ldr r1, .Lloc_00969c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0096e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0096a0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x9640.
.Lloc_009640:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9648.
.Lliteral_009648:
    .word 0x3f32b8c3

@ File offset 0x964c.
.Lliteral_00964c:
    .word 0x01000193

@ File offset 0x9650.
.Lloc_009650:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9654.
.Lloc_009654:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9658.
.Lloc_009658:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x965c.
.Lloc_00965c:
    .fill 0x4, 1, 0x00

@ File offset 0x9660.
.Ldata_009660:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9670.
.Lloc_009670:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9674.
.Lloc_009674:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9678.
.Lloc_009678:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x967c.
.Lloc_00967c:
    .fill 0x4, 1, 0x00

@ File offset 0x9680.
.Ldata_009680:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x969c.
.Lloc_00969c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x96a0.
.Lloc_0096a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x96a4.
.Lloc_0096a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x96a8.
.Lloc_0096a8:
    .fill 0x4, 1, 0x00

@ File offset 0x96ac.
.Ldata_0096ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x96e0.
.Lloc_0096e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x96e4.
.type sub_0096e4, %function
sub_0096e4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_0096e4, 0x2c0
    .set .Lloc_009748, sub_0096e4 + 0x64
    .set .Lloc_009778, sub_0096e4 + 0x94
    .set .Lloc_0097a0, sub_0096e4 + 0xbc
    .set .Lloc_0097f4, sub_0096e4 + 0x110
    .set .Lloc_009824, sub_0096e4 + 0x140
    .set .Lloc_00984c, sub_0096e4 + 0x168
    .set .Lloc_0098a0, sub_0096e4 + 0x1bc
    .set .Lloc_0098d0, sub_0096e4 + 0x1ec
    .set .Lloc_009900, sub_0096e4 + 0x21c
    .set .Lliteral_009908, sub_0096e4 + 0x224
    .set .Lliteral_00990c, sub_0096e4 + 0x228
    .set .Lloc_009910, sub_0096e4 + 0x22c
    .set .Lloc_009914, sub_0096e4 + 0x230
    .set .Lloc_009918, sub_0096e4 + 0x234
    .set .Lloc_00991c, sub_0096e4 + 0x238
    .set .Ldata_009920, sub_0096e4 + 0x23c
    .set .Lloc_009930, sub_0096e4 + 0x24c
    .set .Lloc_009934, sub_0096e4 + 0x250
    .set .Lloc_009938, sub_0096e4 + 0x254
    .set .Lloc_00993c, sub_0096e4 + 0x258
    .set .Ldata_009940, sub_0096e4 + 0x25c
    .set .Lloc_00995c, sub_0096e4 + 0x278
    .set .Lloc_009960, sub_0096e4 + 0x27c
    .set .Lloc_009964, sub_0096e4 + 0x280
    .set .Lloc_009968, sub_0096e4 + 0x284
    .set .Ldata_00996c, sub_0096e4 + 0x288
    .set .Lloc_0099a0, sub_0096e4 + 0x2bc
#else
    ldr r0, .Lloc_009910
    vldr s0, .Lliteral_009908
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009914
    ldr r4, .Lliteral_00990c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097a0
    ldr r0, .Lloc_009914
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_0097a0
    ldr r0, .Lloc_009918
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009778
    ldr r0, .Lloc_009918
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009778
    ldr r1, .Lloc_00991c
    add r0, pc, #472  @ .Ldata_009920
    str r4, [r1]

@ File offset 0x9748.
.Lloc_009748:
    ldr r2, [r1]
    ldr r3, .Lliteral_00990c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009748
    ldr r0, .Lloc_009918
    bl import_veneer_000760

@ File offset 0x9778.
.Lloc_009778:
    ldr r0, .Lloc_00991c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009930
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009914
    bl import_veneer_000760

@ File offset 0x97a0.
.Lloc_0097a0:
    ldr r0, .Lloc_009934
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00984c
    ldr r0, .Lloc_009934
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00984c
    ldr r0, .Lloc_009938
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009824
    ldr r0, .Lloc_009938
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009824
    ldr r1, .Lloc_00993c
    add r0, pc, #332  @ .Ldata_009940
    str r4, [r1]

@ File offset 0x97f4.
.Lloc_0097f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00990c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0097f4
    ldr r0, .Lloc_009938
    bl import_veneer_000760

@ File offset 0x9824.
.Lloc_009824:
    ldr r0, .Lloc_00993c
    ldr r1, .Lloc_009930
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00995c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009934
    bl import_veneer_000760

@ File offset 0x984c.
.Lloc_00984c:
    ldr r0, .Lloc_009960
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009900
    ldr r0, .Lloc_009960
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009900
    ldr r0, .Lloc_009964
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0098d0
    ldr r0, .Lloc_009964
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_0098d0
    ldr r1, .Lloc_009968
    add r0, pc, #204  @ .Ldata_00996c
    str r4, [r1]

@ File offset 0x98a0.
.Lloc_0098a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00990c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0098a0
    ldr r0, .Lloc_009964
    bl import_veneer_000760

@ File offset 0x98d0.
.Lloc_0098d0:
    ldr r0, .Lloc_009968
    ldr r1, .Lloc_00995c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_0099a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009960
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x9900.
.Lloc_009900:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9908.
.Lliteral_009908:
    .word 0x3f32b8c3

@ File offset 0x990c.
.Lliteral_00990c:
    .word 0x01000193

@ File offset 0x9910.
.Lloc_009910:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9914.
.Lloc_009914:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9918.
.Lloc_009918:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x991c.
.Lloc_00991c:
    .fill 0x4, 1, 0x00

@ File offset 0x9920.
.Ldata_009920:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9930.
.Lloc_009930:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9934.
.Lloc_009934:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9938.
.Lloc_009938:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x993c.
.Lloc_00993c:
    .fill 0x4, 1, 0x00

@ File offset 0x9940.
.Ldata_009940:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x995c.
.Lloc_00995c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9960.
.Lloc_009960:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9964.
.Lloc_009964:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9968.
.Lloc_009968:
    .fill 0x4, 1, 0x00

@ File offset 0x996c.
.Ldata_00996c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x99a0.
.Lloc_0099a0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x99a4.
.type sub_0099a4, %function
sub_0099a4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_0099a4, 0x2c0
    .set .Lloc_009a08, sub_0099a4 + 0x64
    .set .Lloc_009a38, sub_0099a4 + 0x94
    .set .Lloc_009a60, sub_0099a4 + 0xbc
    .set .Lloc_009ab4, sub_0099a4 + 0x110
    .set .Lloc_009ae4, sub_0099a4 + 0x140
    .set .Lloc_009b0c, sub_0099a4 + 0x168
    .set .Lloc_009b60, sub_0099a4 + 0x1bc
    .set .Lloc_009b90, sub_0099a4 + 0x1ec
    .set .Lloc_009bc0, sub_0099a4 + 0x21c
    .set .Lliteral_009bc8, sub_0099a4 + 0x224
    .set .Lliteral_009bcc, sub_0099a4 + 0x228
    .set .Lloc_009bd0, sub_0099a4 + 0x22c
    .set .Lloc_009bd4, sub_0099a4 + 0x230
    .set .Lloc_009bd8, sub_0099a4 + 0x234
    .set .Lloc_009bdc, sub_0099a4 + 0x238
    .set .Ldata_009be0, sub_0099a4 + 0x23c
    .set .Lloc_009bf0, sub_0099a4 + 0x24c
    .set .Lloc_009bf4, sub_0099a4 + 0x250
    .set .Lloc_009bf8, sub_0099a4 + 0x254
    .set .Lloc_009bfc, sub_0099a4 + 0x258
    .set .Ldata_009c00, sub_0099a4 + 0x25c
    .set .Lloc_009c1c, sub_0099a4 + 0x278
    .set .Lloc_009c20, sub_0099a4 + 0x27c
    .set .Lloc_009c24, sub_0099a4 + 0x280
    .set .Lloc_009c28, sub_0099a4 + 0x284
    .set .Ldata_009c2c, sub_0099a4 + 0x288
    .set .Lloc_009c60, sub_0099a4 + 0x2bc
#else
    ldr r0, .Lloc_009bd0
    vldr s0, .Lliteral_009bc8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009bd4
    ldr r4, .Lliteral_009bcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a60
    ldr r0, .Lloc_009bd4
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009a60
    ldr r0, .Lloc_009bd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a38
    ldr r0, .Lloc_009bd8
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009a38
    ldr r1, .Lloc_009bdc
    add r0, pc, #472  @ .Ldata_009be0
    str r4, [r1]

@ File offset 0x9a08.
.Lloc_009a08:
    ldr r2, [r1]
    ldr r3, .Lliteral_009bcc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009a08
    ldr r0, .Lloc_009bd8
    bl import_veneer_000760

@ File offset 0x9a38.
.Lloc_009a38:
    ldr r0, .Lloc_009bdc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009bf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009bd4
    bl import_veneer_000760

@ File offset 0x9a60.
.Lloc_009a60:
    ldr r0, .Lloc_009bf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b0c
    ldr r0, .Lloc_009bf4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009b0c
    ldr r0, .Lloc_009bf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ae4
    ldr r0, .Lloc_009bf8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009ae4
    ldr r1, .Lloc_009bfc
    add r0, pc, #332  @ .Ldata_009c00
    str r4, [r1]

@ File offset 0x9ab4.
.Lloc_009ab4:
    ldr r2, [r1]
    ldr r3, .Lliteral_009bcc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009ab4
    ldr r0, .Lloc_009bf8
    bl import_veneer_000760

@ File offset 0x9ae4.
.Lloc_009ae4:
    ldr r0, .Lloc_009bfc
    ldr r1, .Lloc_009bf0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009c1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009bf4
    bl import_veneer_000760

@ File offset 0x9b0c.
.Lloc_009b0c:
    ldr r0, .Lloc_009c20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009bc0
    ldr r0, .Lloc_009c20
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009bc0
    ldr r0, .Lloc_009c24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009b90
    ldr r0, .Lloc_009c24
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009b90
    ldr r1, .Lloc_009c28
    add r0, pc, #204  @ .Ldata_009c2c
    str r4, [r1]

@ File offset 0x9b60.
.Lloc_009b60:
    ldr r2, [r1]
    ldr r3, .Lliteral_009bcc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009b60
    ldr r0, .Lloc_009c24
    bl import_veneer_000760

@ File offset 0x9b90.
.Lloc_009b90:
    ldr r0, .Lloc_009c28
    ldr r1, .Lloc_009c1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009c60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009c20
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x9bc0.
.Lloc_009bc0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9bc8.
.Lliteral_009bc8:
    .word 0x3f32b8c3

@ File offset 0x9bcc.
.Lliteral_009bcc:
    .word 0x01000193

@ File offset 0x9bd0.
.Lloc_009bd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9bd4.
.Lloc_009bd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9bd8.
.Lloc_009bd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9bdc.
.Lloc_009bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x9be0.
.Ldata_009be0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9bf0.
.Lloc_009bf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9bf4.
.Lloc_009bf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9bf8.
.Lloc_009bf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9bfc.
.Lloc_009bfc:
    .fill 0x4, 1, 0x00

@ File offset 0x9c00.
.Ldata_009c00:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9c1c.
.Lloc_009c1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9c20.
.Lloc_009c20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9c24.
.Lloc_009c24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9c28.
.Lloc_009c28:
    .fill 0x4, 1, 0x00

@ File offset 0x9c2c.
.Ldata_009c2c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9c60.
.Lloc_009c60:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9c64.
.type sub_009c64, %function
sub_009c64:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_009c64, 0x2c0
    .set .Lloc_009cc8, sub_009c64 + 0x64
    .set .Lloc_009cf8, sub_009c64 + 0x94
    .set .Lloc_009d20, sub_009c64 + 0xbc
    .set .Lloc_009d74, sub_009c64 + 0x110
    .set .Lloc_009da4, sub_009c64 + 0x140
    .set .Lloc_009dcc, sub_009c64 + 0x168
    .set .Lloc_009e20, sub_009c64 + 0x1bc
    .set .Lloc_009e50, sub_009c64 + 0x1ec
    .set .Lloc_009e80, sub_009c64 + 0x21c
    .set .Lliteral_009e88, sub_009c64 + 0x224
    .set .Lliteral_009e8c, sub_009c64 + 0x228
    .set .Lloc_009e90, sub_009c64 + 0x22c
    .set .Lloc_009e94, sub_009c64 + 0x230
    .set .Lloc_009e98, sub_009c64 + 0x234
    .set .Lloc_009e9c, sub_009c64 + 0x238
    .set .Ldata_009ea0, sub_009c64 + 0x23c
    .set .Lloc_009eb0, sub_009c64 + 0x24c
    .set .Lloc_009eb4, sub_009c64 + 0x250
    .set .Lloc_009eb8, sub_009c64 + 0x254
    .set .Lloc_009ebc, sub_009c64 + 0x258
    .set .Ldata_009ec0, sub_009c64 + 0x25c
    .set .Lloc_009edc, sub_009c64 + 0x278
    .set .Lloc_009ee0, sub_009c64 + 0x27c
    .set .Lloc_009ee4, sub_009c64 + 0x280
    .set .Lloc_009ee8, sub_009c64 + 0x284
    .set .Ldata_009eec, sub_009c64 + 0x288
    .set .Lloc_009f20, sub_009c64 + 0x2bc
#else
    ldr r0, .Lloc_009e90
    vldr s0, .Lliteral_009e88
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009e94
    ldr r4, .Lliteral_009e8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d20
    ldr r0, .Lloc_009e94
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009d20
    ldr r0, .Lloc_009e98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009cf8
    ldr r0, .Lloc_009e98
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009cf8
    ldr r1, .Lloc_009e9c
    add r0, pc, #472  @ .Ldata_009ea0
    str r4, [r1]

@ File offset 0x9cc8.
.Lloc_009cc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009e8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009cc8
    ldr r0, .Lloc_009e98
    bl import_veneer_000760

@ File offset 0x9cf8.
.Lloc_009cf8:
    ldr r0, .Lloc_009e9c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009eb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009e94
    bl import_veneer_000760

@ File offset 0x9d20.
.Lloc_009d20:
    ldr r0, .Lloc_009eb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009dcc
    ldr r0, .Lloc_009eb4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009dcc
    ldr r0, .Lloc_009eb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009da4
    ldr r0, .Lloc_009eb8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009da4
    ldr r1, .Lloc_009ebc
    add r0, pc, #332  @ .Ldata_009ec0
    str r4, [r1]

@ File offset 0x9d74.
.Lloc_009d74:
    ldr r2, [r1]
    ldr r3, .Lliteral_009e8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009d74
    ldr r0, .Lloc_009eb8
    bl import_veneer_000760

@ File offset 0x9da4.
.Lloc_009da4:
    ldr r0, .Lloc_009ebc
    ldr r1, .Lloc_009eb0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009edc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009eb4
    bl import_veneer_000760

@ File offset 0x9dcc.
.Lloc_009dcc:
    ldr r0, .Lloc_009ee0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009e80
    ldr r0, .Lloc_009ee0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009e80
    ldr r0, .Lloc_009ee4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009e50
    ldr r0, .Lloc_009ee4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_009e50
    ldr r1, .Lloc_009ee8
    add r0, pc, #204  @ .Ldata_009eec
    str r4, [r1]

@ File offset 0x9e20.
.Lloc_009e20:
    ldr r2, [r1]
    ldr r3, .Lliteral_009e8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009e20
    ldr r0, .Lloc_009ee4
    bl import_veneer_000760

@ File offset 0x9e50.
.Lloc_009e50:
    ldr r0, .Lloc_009ee8
    ldr r1, .Lloc_009edc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_009f20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009ee0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x9e80.
.Lloc_009e80:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9e88.
.Lliteral_009e88:
    .word 0x3f32b8c3

@ File offset 0x9e8c.
.Lliteral_009e8c:
    .word 0x01000193

@ File offset 0x9e90.
.Lloc_009e90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9e94.
.Lloc_009e94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9e98.
.Lloc_009e98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9e9c.
.Lloc_009e9c:
    .fill 0x4, 1, 0x00

@ File offset 0x9ea0.
.Ldata_009ea0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9eb0.
.Lloc_009eb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9eb4.
.Lloc_009eb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9eb8.
.Lloc_009eb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9ebc.
.Lloc_009ebc:
    .fill 0x4, 1, 0x00

@ File offset 0x9ec0.
.Ldata_009ec0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9edc.
.Lloc_009edc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9ee0.
.Lloc_009ee0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9ee4.
.Lloc_009ee4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9ee8.
.Lloc_009ee8:
    .fill 0x4, 1, 0x00

@ File offset 0x9eec.
.Ldata_009eec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9f20.
.Lloc_009f20:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9f24.
.type sub_009f24, %function
sub_009f24:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_009f24, 0x2c0
    .set .Lloc_009f88, sub_009f24 + 0x64
    .set .Lloc_009fb8, sub_009f24 + 0x94
    .set .Lloc_009fe0, sub_009f24 + 0xbc
    .set .Lloc_00a034, sub_009f24 + 0x110
    .set .Lloc_00a064, sub_009f24 + 0x140
    .set .Lloc_00a08c, sub_009f24 + 0x168
    .set .Lloc_00a0e0, sub_009f24 + 0x1bc
    .set .Lloc_00a110, sub_009f24 + 0x1ec
    .set .Lloc_00a140, sub_009f24 + 0x21c
    .set .Lliteral_00a148, sub_009f24 + 0x224
    .set .Lliteral_00a14c, sub_009f24 + 0x228
    .set .Lloc_00a150, sub_009f24 + 0x22c
    .set .Lloc_00a154, sub_009f24 + 0x230
    .set .Lloc_00a158, sub_009f24 + 0x234
    .set .Lloc_00a15c, sub_009f24 + 0x238
    .set .Ldata_00a160, sub_009f24 + 0x23c
    .set .Lloc_00a170, sub_009f24 + 0x24c
    .set .Lloc_00a174, sub_009f24 + 0x250
    .set .Lloc_00a178, sub_009f24 + 0x254
    .set .Lloc_00a17c, sub_009f24 + 0x258
    .set .Ldata_00a180, sub_009f24 + 0x25c
    .set .Lloc_00a19c, sub_009f24 + 0x278
    .set .Lloc_00a1a0, sub_009f24 + 0x27c
    .set .Lloc_00a1a4, sub_009f24 + 0x280
    .set .Lloc_00a1a8, sub_009f24 + 0x284
    .set .Ldata_00a1ac, sub_009f24 + 0x288
    .set .Lloc_00a1e0, sub_009f24 + 0x2bc
#else
    ldr r0, .Lloc_00a150
    vldr s0, .Lliteral_00a148
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a154
    ldr r4, .Lliteral_00a14c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009fe0
    ldr r0, .Lloc_00a154
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009fe0
    ldr r0, .Lloc_00a158
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009fb8
    ldr r0, .Lloc_00a158
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_009fb8
    ldr r1, .Lloc_00a15c
    add r0, pc, #472  @ .Ldata_00a160
    str r4, [r1]

@ File offset 0x9f88.
.Lloc_009f88:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a14c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009f88
    ldr r0, .Lloc_00a158
    bl import_veneer_000760

@ File offset 0x9fb8.
.Lloc_009fb8:
    ldr r0, .Lloc_00a15c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a170
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a154
    bl import_veneer_000760

@ File offset 0x9fe0.
.Lloc_009fe0:
    ldr r0, .Lloc_00a174
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a08c
    ldr r0, .Lloc_00a174
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a08c
    ldr r0, .Lloc_00a178
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a064
    ldr r0, .Lloc_00a178
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a064
    ldr r1, .Lloc_00a17c
    add r0, pc, #332  @ .Ldata_00a180
    str r4, [r1]

@ File offset 0xa034.
.Lloc_00a034:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a14c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a034
    ldr r0, .Lloc_00a178
    bl import_veneer_000760

@ File offset 0xa064.
.Lloc_00a064:
    ldr r0, .Lloc_00a17c
    ldr r1, .Lloc_00a170
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a19c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a174
    bl import_veneer_000760

@ File offset 0xa08c.
.Lloc_00a08c:
    ldr r0, .Lloc_00a1a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a140
    ldr r0, .Lloc_00a1a0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a140
    ldr r0, .Lloc_00a1a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a110
    ldr r0, .Lloc_00a1a4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a110
    ldr r1, .Lloc_00a1a8
    add r0, pc, #204  @ .Ldata_00a1ac
    str r4, [r1]

@ File offset 0xa0e0.
.Lloc_00a0e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a14c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a0e0
    ldr r0, .Lloc_00a1a4
    bl import_veneer_000760

@ File offset 0xa110.
.Lloc_00a110:
    ldr r0, .Lloc_00a1a8
    ldr r1, .Lloc_00a19c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a1e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a1a0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xa140.
.Lloc_00a140:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa148.
.Lliteral_00a148:
    .word 0x3f32b8c3

@ File offset 0xa14c.
.Lliteral_00a14c:
    .word 0x01000193

@ File offset 0xa150.
.Lloc_00a150:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa154.
.Lloc_00a154:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa158.
.Lloc_00a158:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa15c.
.Lloc_00a15c:
    .fill 0x4, 1, 0x00

@ File offset 0xa160.
.Ldata_00a160:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa170.
.Lloc_00a170:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa174.
.Lloc_00a174:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa178.
.Lloc_00a178:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa17c.
.Lloc_00a17c:
    .fill 0x4, 1, 0x00

@ File offset 0xa180.
.Ldata_00a180:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa19c.
.Lloc_00a19c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa1a0.
.Lloc_00a1a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa1a4.
.Lloc_00a1a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa1a8.
.Lloc_00a1a8:
    .fill 0x4, 1, 0x00

@ File offset 0xa1ac.
.Ldata_00a1ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa1e0.
.Lloc_00a1e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa1e4.
.type sub_00a1e4, %function
sub_00a1e4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00a1e4, 0x2c0
    .set .Lloc_00a248, sub_00a1e4 + 0x64
    .set .Lloc_00a278, sub_00a1e4 + 0x94
    .set .Lloc_00a2a0, sub_00a1e4 + 0xbc
    .set .Lloc_00a2f4, sub_00a1e4 + 0x110
    .set .Lloc_00a324, sub_00a1e4 + 0x140
    .set .Lloc_00a34c, sub_00a1e4 + 0x168
    .set .Lloc_00a3a0, sub_00a1e4 + 0x1bc
    .set .Lloc_00a3d0, sub_00a1e4 + 0x1ec
    .set .Lloc_00a400, sub_00a1e4 + 0x21c
    .set .Lliteral_00a408, sub_00a1e4 + 0x224
    .set .Lliteral_00a40c, sub_00a1e4 + 0x228
    .set .Lloc_00a410, sub_00a1e4 + 0x22c
    .set .Lloc_00a414, sub_00a1e4 + 0x230
    .set .Lloc_00a418, sub_00a1e4 + 0x234
    .set .Lloc_00a41c, sub_00a1e4 + 0x238
    .set .Ldata_00a420, sub_00a1e4 + 0x23c
    .set .Lloc_00a430, sub_00a1e4 + 0x24c
    .set .Lloc_00a434, sub_00a1e4 + 0x250
    .set .Lloc_00a438, sub_00a1e4 + 0x254
    .set .Lloc_00a43c, sub_00a1e4 + 0x258
    .set .Ldata_00a440, sub_00a1e4 + 0x25c
    .set .Lloc_00a45c, sub_00a1e4 + 0x278
    .set .Lloc_00a460, sub_00a1e4 + 0x27c
    .set .Lloc_00a464, sub_00a1e4 + 0x280
    .set .Lloc_00a468, sub_00a1e4 + 0x284
    .set .Ldata_00a46c, sub_00a1e4 + 0x288
    .set .Lloc_00a4a0, sub_00a1e4 + 0x2bc
#else
    ldr r0, .Lloc_00a410
    vldr s0, .Lliteral_00a408
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a414
    ldr r4, .Lliteral_00a40c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a2a0
    ldr r0, .Lloc_00a414
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00a2a0
    ldr r0, .Lloc_00a418
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a278
    ldr r0, .Lloc_00a418
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00a278
    ldr r1, .Lloc_00a41c
    add r0, pc, #472  @ .Ldata_00a420
    str r4, [r1]

@ File offset 0xa248.
.Lloc_00a248:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a40c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a248
    ldr r0, .Lloc_00a418
    bl import_veneer_000760

@ File offset 0xa278.
.Lloc_00a278:
    ldr r0, .Lloc_00a41c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a430
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a414
    bl import_veneer_000760

@ File offset 0xa2a0.
.Lloc_00a2a0:
    ldr r0, .Lloc_00a434
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a34c
    ldr r0, .Lloc_00a434
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a34c
    ldr r0, .Lloc_00a438
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a324
    ldr r0, .Lloc_00a438
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a324
    ldr r1, .Lloc_00a43c
    add r0, pc, #332  @ .Ldata_00a440
    str r4, [r1]

@ File offset 0xa2f4.
.Lloc_00a2f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a40c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a2f4
    ldr r0, .Lloc_00a438
    bl import_veneer_000760

@ File offset 0xa324.
.Lloc_00a324:
    ldr r0, .Lloc_00a43c
    ldr r1, .Lloc_00a430
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a45c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a434
    bl import_veneer_000760

@ File offset 0xa34c.
.Lloc_00a34c:
    ldr r0, .Lloc_00a460
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a400
    ldr r0, .Lloc_00a460
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a400
    ldr r0, .Lloc_00a464
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a3d0
    ldr r0, .Lloc_00a464
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a3d0
    ldr r1, .Lloc_00a468
    add r0, pc, #204  @ .Ldata_00a46c
    str r4, [r1]

@ File offset 0xa3a0.
.Lloc_00a3a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a40c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a3a0
    ldr r0, .Lloc_00a464
    bl import_veneer_000760

@ File offset 0xa3d0.
.Lloc_00a3d0:
    ldr r0, .Lloc_00a468
    ldr r1, .Lloc_00a45c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a4a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a460
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xa400.
.Lloc_00a400:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa408.
.Lliteral_00a408:
    .word 0x3f32b8c3

@ File offset 0xa40c.
.Lliteral_00a40c:
    .word 0x01000193

@ File offset 0xa410.
.Lloc_00a410:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa414.
.Lloc_00a414:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa418.
.Lloc_00a418:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa41c.
.Lloc_00a41c:
    .fill 0x4, 1, 0x00

@ File offset 0xa420.
.Ldata_00a420:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa430.
.Lloc_00a430:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa434.
.Lloc_00a434:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa438.
.Lloc_00a438:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa43c.
.Lloc_00a43c:
    .fill 0x4, 1, 0x00

@ File offset 0xa440.
.Ldata_00a440:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa45c.
.Lloc_00a45c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa460.
.Lloc_00a460:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa464.
.Lloc_00a464:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa468.
.Lloc_00a468:
    .fill 0x4, 1, 0x00

@ File offset 0xa46c.
.Ldata_00a46c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa4a0.
.Lloc_00a4a0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa4a4.
.type sub_00a4a4, %function
sub_00a4a4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00a4a4, 0x2c0
    .set .Lloc_00a508, sub_00a4a4 + 0x64
    .set .Lloc_00a538, sub_00a4a4 + 0x94
    .set .Lloc_00a560, sub_00a4a4 + 0xbc
    .set .Lloc_00a5b4, sub_00a4a4 + 0x110
    .set .Lloc_00a5e4, sub_00a4a4 + 0x140
    .set .Lloc_00a60c, sub_00a4a4 + 0x168
    .set .Lloc_00a660, sub_00a4a4 + 0x1bc
    .set .Lloc_00a690, sub_00a4a4 + 0x1ec
    .set .Lloc_00a6c0, sub_00a4a4 + 0x21c
    .set .Lliteral_00a6c8, sub_00a4a4 + 0x224
    .set .Lliteral_00a6cc, sub_00a4a4 + 0x228
    .set .Lloc_00a6d0, sub_00a4a4 + 0x22c
    .set .Lloc_00a6d4, sub_00a4a4 + 0x230
    .set .Lloc_00a6d8, sub_00a4a4 + 0x234
    .set .Lloc_00a6dc, sub_00a4a4 + 0x238
    .set .Ldata_00a6e0, sub_00a4a4 + 0x23c
    .set .Lloc_00a6f0, sub_00a4a4 + 0x24c
    .set .Lloc_00a6f4, sub_00a4a4 + 0x250
    .set .Lloc_00a6f8, sub_00a4a4 + 0x254
    .set .Lloc_00a6fc, sub_00a4a4 + 0x258
    .set .Ldata_00a700, sub_00a4a4 + 0x25c
    .set .Lloc_00a71c, sub_00a4a4 + 0x278
    .set .Lloc_00a720, sub_00a4a4 + 0x27c
    .set .Lloc_00a724, sub_00a4a4 + 0x280
    .set .Lloc_00a728, sub_00a4a4 + 0x284
    .set .Ldata_00a72c, sub_00a4a4 + 0x288
    .set .Lloc_00a760, sub_00a4a4 + 0x2bc
#else
    ldr r0, .Lloc_00a6d0
    vldr s0, .Lliteral_00a6c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a6d4
    ldr r4, .Lliteral_00a6cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a560
    ldr r0, .Lloc_00a6d4
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00a560
    ldr r0, .Lloc_00a6d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a538
    ldr r0, .Lloc_00a6d8
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00a538
    ldr r1, .Lloc_00a6dc
    add r0, pc, #472  @ .Ldata_00a6e0
    str r4, [r1]

@ File offset 0xa508.
.Lloc_00a508:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a6cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a508
    ldr r0, .Lloc_00a6d8
    bl import_veneer_000760

@ File offset 0xa538.
.Lloc_00a538:
    ldr r0, .Lloc_00a6dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a6f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a6d4
    bl import_veneer_000760

@ File offset 0xa560.
.Lloc_00a560:
    ldr r0, .Lloc_00a6f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a60c
    ldr r0, .Lloc_00a6f4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a60c
    ldr r0, .Lloc_00a6f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a5e4
    ldr r0, .Lloc_00a6f8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a5e4
    ldr r1, .Lloc_00a6fc
    add r0, pc, #332  @ .Ldata_00a700
    str r4, [r1]

@ File offset 0xa5b4.
.Lloc_00a5b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a6cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a5b4
    ldr r0, .Lloc_00a6f8
    bl import_veneer_000760

@ File offset 0xa5e4.
.Lloc_00a5e4:
    ldr r0, .Lloc_00a6fc
    ldr r1, .Lloc_00a6f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a71c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a6f4
    bl import_veneer_000760

@ File offset 0xa60c.
.Lloc_00a60c:
    ldr r0, .Lloc_00a720
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a6c0
    ldr r0, .Lloc_00a720
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a6c0
    ldr r0, .Lloc_00a724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a690
    ldr r0, .Lloc_00a724
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a690
    ldr r1, .Lloc_00a728
    add r0, pc, #204  @ .Ldata_00a72c
    str r4, [r1]

@ File offset 0xa660.
.Lloc_00a660:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a6cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a660
    ldr r0, .Lloc_00a724
    bl import_veneer_000760

@ File offset 0xa690.
.Lloc_00a690:
    ldr r0, .Lloc_00a728
    ldr r1, .Lloc_00a71c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a760
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a720
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xa6c0.
.Lloc_00a6c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa6c8.
.Lliteral_00a6c8:
    .word 0x3f32b8c3

@ File offset 0xa6cc.
.Lliteral_00a6cc:
    .word 0x01000193

@ File offset 0xa6d0.
.Lloc_00a6d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa6d4.
.Lloc_00a6d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa6d8.
.Lloc_00a6d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa6dc.
.Lloc_00a6dc:
    .fill 0x4, 1, 0x00

@ File offset 0xa6e0.
.Ldata_00a6e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa6f0.
.Lloc_00a6f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa6f4.
.Lloc_00a6f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa6f8.
.Lloc_00a6f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa6fc.
.Lloc_00a6fc:
    .fill 0x4, 1, 0x00

@ File offset 0xa700.
.Ldata_00a700:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa71c.
.Lloc_00a71c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa720.
.Lloc_00a720:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa724.
.Lloc_00a724:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa728.
.Lloc_00a728:
    .fill 0x4, 1, 0x00

@ File offset 0xa72c.
.Ldata_00a72c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa760.
.Lloc_00a760:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa764.
.type sub_00a764, %function
sub_00a764:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00a764, 0x2c0
    .set .Lloc_00a7c8, sub_00a764 + 0x64
    .set .Lloc_00a7f8, sub_00a764 + 0x94
    .set .Lloc_00a820, sub_00a764 + 0xbc
    .set .Lloc_00a874, sub_00a764 + 0x110
    .set .Lloc_00a8a4, sub_00a764 + 0x140
    .set .Lloc_00a8cc, sub_00a764 + 0x168
    .set .Lloc_00a920, sub_00a764 + 0x1bc
    .set .Lloc_00a950, sub_00a764 + 0x1ec
    .set .Lloc_00a980, sub_00a764 + 0x21c
    .set .Lliteral_00a988, sub_00a764 + 0x224
    .set .Lliteral_00a98c, sub_00a764 + 0x228
    .set .Lloc_00a990, sub_00a764 + 0x22c
    .set .Lloc_00a994, sub_00a764 + 0x230
    .set .Lloc_00a998, sub_00a764 + 0x234
    .set .Lloc_00a99c, sub_00a764 + 0x238
    .set .Ldata_00a9a0, sub_00a764 + 0x23c
    .set .Lloc_00a9b0, sub_00a764 + 0x24c
    .set .Lloc_00a9b4, sub_00a764 + 0x250
    .set .Lloc_00a9b8, sub_00a764 + 0x254
    .set .Lloc_00a9bc, sub_00a764 + 0x258
    .set .Ldata_00a9c0, sub_00a764 + 0x25c
    .set .Lloc_00a9dc, sub_00a764 + 0x278
    .set .Lloc_00a9e0, sub_00a764 + 0x27c
    .set .Lloc_00a9e4, sub_00a764 + 0x280
    .set .Lloc_00a9e8, sub_00a764 + 0x284
    .set .Ldata_00a9ec, sub_00a764 + 0x288
    .set .Lloc_00aa20, sub_00a764 + 0x2bc
#else
    ldr r0, .Lloc_00a990
    vldr s0, .Lliteral_00a988
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a994
    ldr r4, .Lliteral_00a98c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a820
    ldr r0, .Lloc_00a994
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00a820
    ldr r0, .Lloc_00a998
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7f8
    ldr r0, .Lloc_00a998
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00a7f8
    ldr r1, .Lloc_00a99c
    add r0, pc, #472  @ .Ldata_00a9a0
    str r4, [r1]

@ File offset 0xa7c8.
.Lloc_00a7c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a98c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a7c8
    ldr r0, .Lloc_00a998
    bl import_veneer_000760

@ File offset 0xa7f8.
.Lloc_00a7f8:
    ldr r0, .Lloc_00a99c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a9b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a994
    bl import_veneer_000760

@ File offset 0xa820.
.Lloc_00a820:
    ldr r0, .Lloc_00a9b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a8cc
    ldr r0, .Lloc_00a9b4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a8cc
    ldr r0, .Lloc_00a9b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a8a4
    ldr r0, .Lloc_00a9b8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a8a4
    ldr r1, .Lloc_00a9bc
    add r0, pc, #332  @ .Ldata_00a9c0
    str r4, [r1]

@ File offset 0xa874.
.Lloc_00a874:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a98c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a874
    ldr r0, .Lloc_00a9b8
    bl import_veneer_000760

@ File offset 0xa8a4.
.Lloc_00a8a4:
    ldr r0, .Lloc_00a9bc
    ldr r1, .Lloc_00a9b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00a9dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a9b4
    bl import_veneer_000760

@ File offset 0xa8cc.
.Lloc_00a8cc:
    ldr r0, .Lloc_00a9e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a980
    ldr r0, .Lloc_00a9e0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a980
    ldr r0, .Lloc_00a9e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a950
    ldr r0, .Lloc_00a9e4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00a950
    ldr r1, .Lloc_00a9e8
    add r0, pc, #204  @ .Ldata_00a9ec
    str r4, [r1]

@ File offset 0xa920.
.Lloc_00a920:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a98c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a920
    ldr r0, .Lloc_00a9e4
    bl import_veneer_000760

@ File offset 0xa950.
.Lloc_00a950:
    ldr r0, .Lloc_00a9e8
    ldr r1, .Lloc_00a9dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00aa20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a9e0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xa980.
.Lloc_00a980:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa988.
.Lliteral_00a988:
    .word 0x3f32b8c3

@ File offset 0xa98c.
.Lliteral_00a98c:
    .word 0x01000193

@ File offset 0xa990.
.Lloc_00a990:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa994.
.Lloc_00a994:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa998.
.Lloc_00a998:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa99c.
.Lloc_00a99c:
    .fill 0x4, 1, 0x00

@ File offset 0xa9a0.
.Ldata_00a9a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa9b0.
.Lloc_00a9b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa9b4.
.Lloc_00a9b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa9b8.
.Lloc_00a9b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa9bc.
.Lloc_00a9bc:
    .fill 0x4, 1, 0x00

@ File offset 0xa9c0.
.Ldata_00a9c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa9dc.
.Lloc_00a9dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa9e0.
.Lloc_00a9e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa9e4.
.Lloc_00a9e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa9e8.
.Lloc_00a9e8:
    .fill 0x4, 1, 0x00

@ File offset 0xa9ec.
.Ldata_00a9ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xaa20.
.Lloc_00aa20:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xaa24.
.type sub_00aa24, %function
sub_00aa24:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00aa24, 0x2c0
    .set .Lloc_00aa88, sub_00aa24 + 0x64
    .set .Lloc_00aab8, sub_00aa24 + 0x94
    .set .Lloc_00aae0, sub_00aa24 + 0xbc
    .set .Lloc_00ab34, sub_00aa24 + 0x110
    .set .Lloc_00ab64, sub_00aa24 + 0x140
    .set .Lloc_00ab8c, sub_00aa24 + 0x168
    .set .Lloc_00abe0, sub_00aa24 + 0x1bc
    .set .Lloc_00ac10, sub_00aa24 + 0x1ec
    .set .Lloc_00ac40, sub_00aa24 + 0x21c
    .set .Lliteral_00ac48, sub_00aa24 + 0x224
    .set .Lliteral_00ac4c, sub_00aa24 + 0x228
    .set .Lloc_00ac50, sub_00aa24 + 0x22c
    .set .Lloc_00ac54, sub_00aa24 + 0x230
    .set .Lloc_00ac58, sub_00aa24 + 0x234
    .set .Lloc_00ac5c, sub_00aa24 + 0x238
    .set .Ldata_00ac60, sub_00aa24 + 0x23c
    .set .Lloc_00ac70, sub_00aa24 + 0x24c
    .set .Lloc_00ac74, sub_00aa24 + 0x250
    .set .Lloc_00ac78, sub_00aa24 + 0x254
    .set .Lloc_00ac7c, sub_00aa24 + 0x258
    .set .Ldata_00ac80, sub_00aa24 + 0x25c
    .set .Lloc_00ac9c, sub_00aa24 + 0x278
    .set .Lloc_00aca0, sub_00aa24 + 0x27c
    .set .Lloc_00aca4, sub_00aa24 + 0x280
    .set .Lloc_00aca8, sub_00aa24 + 0x284
    .set .Ldata_00acac, sub_00aa24 + 0x288
    .set .Lloc_00ace0, sub_00aa24 + 0x2bc
#else
    ldr r0, .Lloc_00ac50
    vldr s0, .Lliteral_00ac48
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ac54
    ldr r4, .Lliteral_00ac4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aae0
    ldr r0, .Lloc_00ac54
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00aae0
    ldr r0, .Lloc_00ac58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aab8
    ldr r0, .Lloc_00ac58
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00aab8
    ldr r1, .Lloc_00ac5c
    add r0, pc, #472  @ .Ldata_00ac60
    str r4, [r1]

@ File offset 0xaa88.
.Lloc_00aa88:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aa88
    ldr r0, .Lloc_00ac58
    bl import_veneer_000760

@ File offset 0xaab8.
.Lloc_00aab8:
    ldr r0, .Lloc_00ac5c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00ac70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ac54
    bl import_veneer_000760

@ File offset 0xaae0.
.Lloc_00aae0:
    ldr r0, .Lloc_00ac74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab8c
    ldr r0, .Lloc_00ac74
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab8c
    ldr r0, .Lloc_00ac78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab64
    ldr r0, .Lloc_00ac78
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab64
    ldr r1, .Lloc_00ac7c
    add r0, pc, #332  @ .Ldata_00ac80
    str r4, [r1]

@ File offset 0xab34.
.Lloc_00ab34:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ab34
    ldr r0, .Lloc_00ac78
    bl import_veneer_000760

@ File offset 0xab64.
.Lloc_00ab64:
    ldr r0, .Lloc_00ac7c
    ldr r1, .Lloc_00ac70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00ac9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ac74
    bl import_veneer_000760

@ File offset 0xab8c.
.Lloc_00ab8c:
    ldr r0, .Lloc_00aca0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac40
    ldr r0, .Lloc_00aca0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac40
    ldr r0, .Lloc_00aca4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac10
    ldr r0, .Lloc_00aca4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac10
    ldr r1, .Lloc_00aca8
    add r0, pc, #204  @ .Ldata_00acac
    str r4, [r1]

@ File offset 0xabe0.
.Lloc_00abe0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ac4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00abe0
    ldr r0, .Lloc_00aca4
    bl import_veneer_000760

@ File offset 0xac10.
.Lloc_00ac10:
    ldr r0, .Lloc_00aca8
    ldr r1, .Lloc_00ac9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00ace0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00aca0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xac40.
.Lloc_00ac40:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xac48.
.Lliteral_00ac48:
    .word 0x3f32b8c3

@ File offset 0xac4c.
.Lliteral_00ac4c:
    .word 0x01000193

@ File offset 0xac50.
.Lloc_00ac50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xac54.
.Lloc_00ac54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xac58.
.Lloc_00ac58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xac5c.
.Lloc_00ac5c:
    .fill 0x4, 1, 0x00

@ File offset 0xac60.
.Ldata_00ac60:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xac70.
.Lloc_00ac70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xac74.
.Lloc_00ac74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xac78.
.Lloc_00ac78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xac7c.
.Lloc_00ac7c:
    .fill 0x4, 1, 0x00

@ File offset 0xac80.
.Ldata_00ac80:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xac9c.
.Lloc_00ac9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xaca0.
.Lloc_00aca0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xaca4.
.Lloc_00aca4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xaca8.
.Lloc_00aca8:
    .fill 0x4, 1, 0x00

@ File offset 0xacac.
.Ldata_00acac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xace0.
.Lloc_00ace0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xace4.
.type sub_00ace4, %function
sub_00ace4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00ace4, 0x2c0
    .set .Lloc_00ad48, sub_00ace4 + 0x64
    .set .Lloc_00ad78, sub_00ace4 + 0x94
    .set .Lloc_00ada0, sub_00ace4 + 0xbc
    .set .Lloc_00adf4, sub_00ace4 + 0x110
    .set .Lloc_00ae24, sub_00ace4 + 0x140
    .set .Lloc_00ae4c, sub_00ace4 + 0x168
    .set .Lloc_00aea0, sub_00ace4 + 0x1bc
    .set .Lloc_00aed0, sub_00ace4 + 0x1ec
    .set .Lloc_00af00, sub_00ace4 + 0x21c
    .set .Lliteral_00af08, sub_00ace4 + 0x224
    .set .Lliteral_00af0c, sub_00ace4 + 0x228
    .set .Lloc_00af10, sub_00ace4 + 0x22c
    .set .Lloc_00af14, sub_00ace4 + 0x230
    .set .Lloc_00af18, sub_00ace4 + 0x234
    .set .Lloc_00af1c, sub_00ace4 + 0x238
    .set .Ldata_00af20, sub_00ace4 + 0x23c
    .set .Lloc_00af30, sub_00ace4 + 0x24c
    .set .Lloc_00af34, sub_00ace4 + 0x250
    .set .Lloc_00af38, sub_00ace4 + 0x254
    .set .Lloc_00af3c, sub_00ace4 + 0x258
    .set .Ldata_00af40, sub_00ace4 + 0x25c
    .set .Lloc_00af5c, sub_00ace4 + 0x278
    .set .Lloc_00af60, sub_00ace4 + 0x27c
    .set .Lloc_00af64, sub_00ace4 + 0x280
    .set .Lloc_00af68, sub_00ace4 + 0x284
    .set .Ldata_00af6c, sub_00ace4 + 0x288
    .set .Lloc_00afa0, sub_00ace4 + 0x2bc
#else
    ldr r0, .Lloc_00af10
    vldr s0, .Lliteral_00af08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00af14
    ldr r4, .Lliteral_00af0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ada0
    ldr r0, .Lloc_00af14
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00ada0
    ldr r0, .Lloc_00af18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad78
    ldr r0, .Lloc_00af18
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00ad78
    ldr r1, .Lloc_00af1c
    add r0, pc, #472  @ .Ldata_00af20
    str r4, [r1]

@ File offset 0xad48.
.Lloc_00ad48:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ad48
    ldr r0, .Lloc_00af18
    bl import_veneer_000760

@ File offset 0xad78.
.Lloc_00ad78:
    ldr r0, .Lloc_00af1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00af30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00af14
    bl import_veneer_000760

@ File offset 0xada0.
.Lloc_00ada0:
    ldr r0, .Lloc_00af34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae4c
    ldr r0, .Lloc_00af34
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae4c
    ldr r0, .Lloc_00af38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae24
    ldr r0, .Lloc_00af38
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae24
    ldr r1, .Lloc_00af3c
    add r0, pc, #332  @ .Ldata_00af40
    str r4, [r1]

@ File offset 0xadf4.
.Lloc_00adf4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00adf4
    ldr r0, .Lloc_00af38
    bl import_veneer_000760

@ File offset 0xae24.
.Lloc_00ae24:
    ldr r0, .Lloc_00af3c
    ldr r1, .Lloc_00af30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00af5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00af34
    bl import_veneer_000760

@ File offset 0xae4c.
.Lloc_00ae4c:
    ldr r0, .Lloc_00af60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af00
    ldr r0, .Lloc_00af60
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00af00
    ldr r0, .Lloc_00af64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aed0
    ldr r0, .Lloc_00af64
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00aed0
    ldr r1, .Lloc_00af68
    add r0, pc, #204  @ .Ldata_00af6c
    str r4, [r1]

@ File offset 0xaea0.
.Lloc_00aea0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00af0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aea0
    ldr r0, .Lloc_00af64
    bl import_veneer_000760

@ File offset 0xaed0.
.Lloc_00aed0:
    ldr r0, .Lloc_00af68
    ldr r1, .Lloc_00af5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00afa0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00af60
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xaf00.
.Lloc_00af00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xaf08.
.Lliteral_00af08:
    .word 0x3f32b8c3

@ File offset 0xaf0c.
.Lliteral_00af0c:
    .word 0x01000193

@ File offset 0xaf10.
.Lloc_00af10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xaf14.
.Lloc_00af14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xaf18.
.Lloc_00af18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xaf1c.
.Lloc_00af1c:
    .fill 0x4, 1, 0x00

@ File offset 0xaf20.
.Ldata_00af20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xaf30.
.Lloc_00af30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xaf34.
.Lloc_00af34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xaf38.
.Lloc_00af38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xaf3c.
.Lloc_00af3c:
    .fill 0x4, 1, 0x00

@ File offset 0xaf40.
.Ldata_00af40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xaf5c.
.Lloc_00af5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xaf60.
.Lloc_00af60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xaf64.
.Lloc_00af64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xaf68.
.Lloc_00af68:
    .fill 0x4, 1, 0x00

@ File offset 0xaf6c.
.Ldata_00af6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xafa0.
.Lloc_00afa0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xafa4.
.type sub_00afa4, %function
sub_00afa4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00afa4, 0x2c0
    .set .Lloc_00b008, sub_00afa4 + 0x64
    .set .Lloc_00b038, sub_00afa4 + 0x94
    .set .Lloc_00b060, sub_00afa4 + 0xbc
    .set .Lloc_00b0b4, sub_00afa4 + 0x110
    .set .Lloc_00b0e4, sub_00afa4 + 0x140
    .set .Lloc_00b10c, sub_00afa4 + 0x168
    .set .Lloc_00b160, sub_00afa4 + 0x1bc
    .set .Lloc_00b190, sub_00afa4 + 0x1ec
    .set .Lloc_00b1c0, sub_00afa4 + 0x21c
    .set .Lliteral_00b1c8, sub_00afa4 + 0x224
    .set .Lliteral_00b1cc, sub_00afa4 + 0x228
    .set .Lloc_00b1d0, sub_00afa4 + 0x22c
    .set .Lloc_00b1d4, sub_00afa4 + 0x230
    .set .Lloc_00b1d8, sub_00afa4 + 0x234
    .set .Lloc_00b1dc, sub_00afa4 + 0x238
    .set .Ldata_00b1e0, sub_00afa4 + 0x23c
    .set .Lloc_00b1f0, sub_00afa4 + 0x24c
    .set .Lloc_00b1f4, sub_00afa4 + 0x250
    .set .Lloc_00b1f8, sub_00afa4 + 0x254
    .set .Lloc_00b1fc, sub_00afa4 + 0x258
    .set .Ldata_00b200, sub_00afa4 + 0x25c
    .set .Lloc_00b21c, sub_00afa4 + 0x278
    .set .Lloc_00b220, sub_00afa4 + 0x27c
    .set .Lloc_00b224, sub_00afa4 + 0x280
    .set .Lloc_00b228, sub_00afa4 + 0x284
    .set .Ldata_00b22c, sub_00afa4 + 0x288
    .set .Lloc_00b260, sub_00afa4 + 0x2bc
#else
    ldr r0, .Lloc_00b1d0
    vldr s0, .Lliteral_00b1c8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b1d4
    ldr r4, .Lliteral_00b1cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b060
    ldr r0, .Lloc_00b1d4
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b060
    ldr r0, .Lloc_00b1d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b038
    ldr r0, .Lloc_00b1d8
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b038
    ldr r1, .Lloc_00b1dc
    add r0, pc, #472  @ .Ldata_00b1e0
    str r4, [r1]

@ File offset 0xb008.
.Lloc_00b008:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b1cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b008
    ldr r0, .Lloc_00b1d8
    bl import_veneer_000760

@ File offset 0xb038.
.Lloc_00b038:
    ldr r0, .Lloc_00b1dc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b1f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b1d4
    bl import_veneer_000760

@ File offset 0xb060.
.Lloc_00b060:
    ldr r0, .Lloc_00b1f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b10c
    ldr r0, .Lloc_00b1f4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b10c
    ldr r0, .Lloc_00b1f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b0e4
    ldr r0, .Lloc_00b1f8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b0e4
    ldr r1, .Lloc_00b1fc
    add r0, pc, #332  @ .Ldata_00b200
    str r4, [r1]

@ File offset 0xb0b4.
.Lloc_00b0b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b1cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b0b4
    ldr r0, .Lloc_00b1f8
    bl import_veneer_000760

@ File offset 0xb0e4.
.Lloc_00b0e4:
    ldr r0, .Lloc_00b1fc
    ldr r1, .Lloc_00b1f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b21c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b1f4
    bl import_veneer_000760

@ File offset 0xb10c.
.Lloc_00b10c:
    ldr r0, .Lloc_00b220
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b1c0
    ldr r0, .Lloc_00b220
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b1c0
    ldr r0, .Lloc_00b224
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b190
    ldr r0, .Lloc_00b224
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b190
    ldr r1, .Lloc_00b228
    add r0, pc, #204  @ .Ldata_00b22c
    str r4, [r1]

@ File offset 0xb160.
.Lloc_00b160:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b1cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b160
    ldr r0, .Lloc_00b224
    bl import_veneer_000760

@ File offset 0xb190.
.Lloc_00b190:
    ldr r0, .Lloc_00b228
    ldr r1, .Lloc_00b21c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b260
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b220
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xb1c0.
.Lloc_00b1c0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb1c8.
.Lliteral_00b1c8:
    .word 0x3f32b8c3

@ File offset 0xb1cc.
.Lliteral_00b1cc:
    .word 0x01000193

@ File offset 0xb1d0.
.Lloc_00b1d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb1d4.
.Lloc_00b1d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb1d8.
.Lloc_00b1d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb1dc.
.Lloc_00b1dc:
    .fill 0x4, 1, 0x00

@ File offset 0xb1e0.
.Ldata_00b1e0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb1f0.
.Lloc_00b1f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb1f4.
.Lloc_00b1f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb1f8.
.Lloc_00b1f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb1fc.
.Lloc_00b1fc:
    .fill 0x4, 1, 0x00

@ File offset 0xb200.
.Ldata_00b200:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb21c.
.Lloc_00b21c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb220.
.Lloc_00b220:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb224.
.Lloc_00b224:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb228.
.Lloc_00b228:
    .fill 0x4, 1, 0x00

@ File offset 0xb22c.
.Ldata_00b22c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb260.
.Lloc_00b260:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb264.
.type sub_00b264, %function
sub_00b264:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00b264, 0x2c0
    .set .Lloc_00b2c8, sub_00b264 + 0x64
    .set .Lloc_00b2f8, sub_00b264 + 0x94
    .set .Lloc_00b320, sub_00b264 + 0xbc
    .set .Lloc_00b374, sub_00b264 + 0x110
    .set .Lloc_00b3a4, sub_00b264 + 0x140
    .set .Lloc_00b3cc, sub_00b264 + 0x168
    .set .Lloc_00b420, sub_00b264 + 0x1bc
    .set .Lloc_00b450, sub_00b264 + 0x1ec
    .set .Lloc_00b480, sub_00b264 + 0x21c
    .set .Lliteral_00b488, sub_00b264 + 0x224
    .set .Lliteral_00b48c, sub_00b264 + 0x228
    .set .Lloc_00b490, sub_00b264 + 0x22c
    .set .Lloc_00b494, sub_00b264 + 0x230
    .set .Lloc_00b498, sub_00b264 + 0x234
    .set .Lloc_00b49c, sub_00b264 + 0x238
    .set .Ldata_00b4a0, sub_00b264 + 0x23c
    .set .Lloc_00b4b0, sub_00b264 + 0x24c
    .set .Lloc_00b4b4, sub_00b264 + 0x250
    .set .Lloc_00b4b8, sub_00b264 + 0x254
    .set .Lloc_00b4bc, sub_00b264 + 0x258
    .set .Ldata_00b4c0, sub_00b264 + 0x25c
    .set .Lloc_00b4dc, sub_00b264 + 0x278
    .set .Lloc_00b4e0, sub_00b264 + 0x27c
    .set .Lloc_00b4e4, sub_00b264 + 0x280
    .set .Lloc_00b4e8, sub_00b264 + 0x284
    .set .Ldata_00b4ec, sub_00b264 + 0x288
    .set .Lloc_00b520, sub_00b264 + 0x2bc
#else
    ldr r0, .Lloc_00b490
    vldr s0, .Lliteral_00b488
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b494
    ldr r4, .Lliteral_00b48c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b320
    ldr r0, .Lloc_00b494
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b320
    ldr r0, .Lloc_00b498
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b2f8
    ldr r0, .Lloc_00b498
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b2f8
    ldr r1, .Lloc_00b49c
    add r0, pc, #472  @ .Ldata_00b4a0
    str r4, [r1]

@ File offset 0xb2c8.
.Lloc_00b2c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b48c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b2c8
    ldr r0, .Lloc_00b498
    bl import_veneer_000760

@ File offset 0xb2f8.
.Lloc_00b2f8:
    ldr r0, .Lloc_00b49c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b4b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b494
    bl import_veneer_000760

@ File offset 0xb320.
.Lloc_00b320:
    ldr r0, .Lloc_00b4b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b3cc
    ldr r0, .Lloc_00b4b4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b3cc
    ldr r0, .Lloc_00b4b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b3a4
    ldr r0, .Lloc_00b4b8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b3a4
    ldr r1, .Lloc_00b4bc
    add r0, pc, #332  @ .Ldata_00b4c0
    str r4, [r1]

@ File offset 0xb374.
.Lloc_00b374:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b48c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b374
    ldr r0, .Lloc_00b4b8
    bl import_veneer_000760

@ File offset 0xb3a4.
.Lloc_00b3a4:
    ldr r0, .Lloc_00b4bc
    ldr r1, .Lloc_00b4b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b4dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b4b4
    bl import_veneer_000760

@ File offset 0xb3cc.
.Lloc_00b3cc:
    ldr r0, .Lloc_00b4e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b480
    ldr r0, .Lloc_00b4e0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b480
    ldr r0, .Lloc_00b4e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b450
    ldr r0, .Lloc_00b4e4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b450
    ldr r1, .Lloc_00b4e8
    add r0, pc, #204  @ .Ldata_00b4ec
    str r4, [r1]

@ File offset 0xb420.
.Lloc_00b420:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b48c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b420
    ldr r0, .Lloc_00b4e4
    bl import_veneer_000760

@ File offset 0xb450.
.Lloc_00b450:
    ldr r0, .Lloc_00b4e8
    ldr r1, .Lloc_00b4dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b520
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b4e0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xb480.
.Lloc_00b480:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb488.
.Lliteral_00b488:
    .word 0x3f32b8c3

@ File offset 0xb48c.
.Lliteral_00b48c:
    .word 0x01000193

@ File offset 0xb490.
.Lloc_00b490:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb494.
.Lloc_00b494:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb498.
.Lloc_00b498:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb49c.
.Lloc_00b49c:
    .fill 0x4, 1, 0x00

@ File offset 0xb4a0.
.Ldata_00b4a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb4b0.
.Lloc_00b4b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb4b4.
.Lloc_00b4b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb4b8.
.Lloc_00b4b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb4bc.
.Lloc_00b4bc:
    .fill 0x4, 1, 0x00

@ File offset 0xb4c0.
.Ldata_00b4c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb4dc.
.Lloc_00b4dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb4e0.
.Lloc_00b4e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb4e4.
.Lloc_00b4e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb4e8.
.Lloc_00b4e8:
    .fill 0x4, 1, 0x00

@ File offset 0xb4ec.
.Ldata_00b4ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb520.
.Lloc_00b520:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb524.
.type sub_00b524, %function
sub_00b524:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00b524, 0x2c0
    .set .Lloc_00b588, sub_00b524 + 0x64
    .set .Lloc_00b5b8, sub_00b524 + 0x94
    .set .Lloc_00b5e0, sub_00b524 + 0xbc
    .set .Lloc_00b634, sub_00b524 + 0x110
    .set .Lloc_00b664, sub_00b524 + 0x140
    .set .Lloc_00b68c, sub_00b524 + 0x168
    .set .Lloc_00b6e0, sub_00b524 + 0x1bc
    .set .Lloc_00b710, sub_00b524 + 0x1ec
    .set .Lloc_00b740, sub_00b524 + 0x21c
    .set .Lliteral_00b748, sub_00b524 + 0x224
    .set .Lliteral_00b74c, sub_00b524 + 0x228
    .set .Lloc_00b750, sub_00b524 + 0x22c
    .set .Lloc_00b754, sub_00b524 + 0x230
    .set .Lloc_00b758, sub_00b524 + 0x234
    .set .Lloc_00b75c, sub_00b524 + 0x238
    .set .Ldata_00b760, sub_00b524 + 0x23c
    .set .Lloc_00b770, sub_00b524 + 0x24c
    .set .Lloc_00b774, sub_00b524 + 0x250
    .set .Lloc_00b778, sub_00b524 + 0x254
    .set .Lloc_00b77c, sub_00b524 + 0x258
    .set .Ldata_00b780, sub_00b524 + 0x25c
    .set .Lloc_00b79c, sub_00b524 + 0x278
    .set .Lloc_00b7a0, sub_00b524 + 0x27c
    .set .Lloc_00b7a4, sub_00b524 + 0x280
    .set .Lloc_00b7a8, sub_00b524 + 0x284
    .set .Ldata_00b7ac, sub_00b524 + 0x288
    .set .Lloc_00b7e0, sub_00b524 + 0x2bc
#else
    ldr r0, .Lloc_00b750
    vldr s0, .Lliteral_00b748
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b754
    ldr r4, .Lliteral_00b74c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5e0
    ldr r0, .Lloc_00b754
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b5e0
    ldr r0, .Lloc_00b758
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5b8
    ldr r0, .Lloc_00b758
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b5b8
    ldr r1, .Lloc_00b75c
    add r0, pc, #472  @ .Ldata_00b760
    str r4, [r1]

@ File offset 0xb588.
.Lloc_00b588:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b74c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b588
    ldr r0, .Lloc_00b758
    bl import_veneer_000760

@ File offset 0xb5b8.
.Lloc_00b5b8:
    ldr r0, .Lloc_00b75c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b770
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b754
    bl import_veneer_000760

@ File offset 0xb5e0.
.Lloc_00b5e0:
    ldr r0, .Lloc_00b774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b68c
    ldr r0, .Lloc_00b774
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b68c
    ldr r0, .Lloc_00b778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b664
    ldr r0, .Lloc_00b778
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b664
    ldr r1, .Lloc_00b77c
    add r0, pc, #332  @ .Ldata_00b780
    str r4, [r1]

@ File offset 0xb634.
.Lloc_00b634:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b74c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b634
    ldr r0, .Lloc_00b778
    bl import_veneer_000760

@ File offset 0xb664.
.Lloc_00b664:
    ldr r0, .Lloc_00b77c
    ldr r1, .Lloc_00b770
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b79c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b774
    bl import_veneer_000760

@ File offset 0xb68c.
.Lloc_00b68c:
    ldr r0, .Lloc_00b7a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b740
    ldr r0, .Lloc_00b7a0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b740
    ldr r0, .Lloc_00b7a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b710
    ldr r0, .Lloc_00b7a4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b710
    ldr r1, .Lloc_00b7a8
    add r0, pc, #204  @ .Ldata_00b7ac
    str r4, [r1]

@ File offset 0xb6e0.
.Lloc_00b6e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b74c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b6e0
    ldr r0, .Lloc_00b7a4
    bl import_veneer_000760

@ File offset 0xb710.
.Lloc_00b710:
    ldr r0, .Lloc_00b7a8
    ldr r1, .Lloc_00b79c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00b7e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b7a0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xb740.
.Lloc_00b740:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb748.
.Lliteral_00b748:
    .word 0x3f32b8c3

@ File offset 0xb74c.
.Lliteral_00b74c:
    .word 0x01000193

@ File offset 0xb750.
.Lloc_00b750:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb754.
.Lloc_00b754:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb758.
.Lloc_00b758:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb75c.
.Lloc_00b75c:
    .fill 0x4, 1, 0x00

@ File offset 0xb760.
.Ldata_00b760:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb770.
.Lloc_00b770:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb774.
.Lloc_00b774:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb778.
.Lloc_00b778:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb77c.
.Lloc_00b77c:
    .fill 0x4, 1, 0x00

@ File offset 0xb780.
.Ldata_00b780:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb79c.
.Lloc_00b79c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb7a0.
.Lloc_00b7a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb7a4.
.Lloc_00b7a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb7a8.
.Lloc_00b7a8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7ac.
.Ldata_00b7ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb7e0.
.Lloc_00b7e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb7e4.
.type sub_00b7e4, %function
sub_00b7e4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00b7e4, 0x2c0
    .set .Lloc_00b848, sub_00b7e4 + 0x64
    .set .Lloc_00b878, sub_00b7e4 + 0x94
    .set .Lloc_00b8a0, sub_00b7e4 + 0xbc
    .set .Lloc_00b8f4, sub_00b7e4 + 0x110
    .set .Lloc_00b924, sub_00b7e4 + 0x140
    .set .Lloc_00b94c, sub_00b7e4 + 0x168
    .set .Lloc_00b9a0, sub_00b7e4 + 0x1bc
    .set .Lloc_00b9d0, sub_00b7e4 + 0x1ec
    .set .Lloc_00ba00, sub_00b7e4 + 0x21c
    .set .Lliteral_00ba08, sub_00b7e4 + 0x224
    .set .Lliteral_00ba0c, sub_00b7e4 + 0x228
    .set .Lloc_00ba10, sub_00b7e4 + 0x22c
    .set .Lloc_00ba14, sub_00b7e4 + 0x230
    .set .Lloc_00ba18, sub_00b7e4 + 0x234
    .set .Lloc_00ba1c, sub_00b7e4 + 0x238
    .set .Ldata_00ba20, sub_00b7e4 + 0x23c
    .set .Lloc_00ba30, sub_00b7e4 + 0x24c
    .set .Lloc_00ba34, sub_00b7e4 + 0x250
    .set .Lloc_00ba38, sub_00b7e4 + 0x254
    .set .Lloc_00ba3c, sub_00b7e4 + 0x258
    .set .Ldata_00ba40, sub_00b7e4 + 0x25c
    .set .Lloc_00ba5c, sub_00b7e4 + 0x278
    .set .Lloc_00ba60, sub_00b7e4 + 0x27c
    .set .Lloc_00ba64, sub_00b7e4 + 0x280
    .set .Lloc_00ba68, sub_00b7e4 + 0x284
    .set .Ldata_00ba6c, sub_00b7e4 + 0x288
    .set .Lloc_00baa0, sub_00b7e4 + 0x2bc
#else
    ldr r0, .Lloc_00ba10
    vldr s0, .Lliteral_00ba08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ba14
    ldr r4, .Lliteral_00ba0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8a0
    ldr r0, .Lloc_00ba14
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b8a0
    ldr r0, .Lloc_00ba18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b878
    ldr r0, .Lloc_00ba18
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00b878
    ldr r1, .Lloc_00ba1c
    add r0, pc, #472  @ .Ldata_00ba20
    str r4, [r1]

@ File offset 0xb848.
.Lloc_00b848:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b848
    ldr r0, .Lloc_00ba18
    bl import_veneer_000760

@ File offset 0xb878.
.Lloc_00b878:
    ldr r0, .Lloc_00ba1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00ba30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba14
    bl import_veneer_000760

@ File offset 0xb8a0.
.Lloc_00b8a0:
    ldr r0, .Lloc_00ba34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b94c
    ldr r0, .Lloc_00ba34
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b94c
    ldr r0, .Lloc_00ba38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b924
    ldr r0, .Lloc_00ba38
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b924
    ldr r1, .Lloc_00ba3c
    add r0, pc, #332  @ .Ldata_00ba40
    str r4, [r1]

@ File offset 0xb8f4.
.Lloc_00b8f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b8f4
    ldr r0, .Lloc_00ba38
    bl import_veneer_000760

@ File offset 0xb924.
.Lloc_00b924:
    ldr r0, .Lloc_00ba3c
    ldr r1, .Lloc_00ba30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00ba5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ba34
    bl import_veneer_000760

@ File offset 0xb94c.
.Lloc_00b94c:
    ldr r0, .Lloc_00ba60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba00
    ldr r0, .Lloc_00ba60
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00ba00
    ldr r0, .Lloc_00ba64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b9d0
    ldr r0, .Lloc_00ba64
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00b9d0
    ldr r1, .Lloc_00ba68
    add r0, pc, #204  @ .Ldata_00ba6c
    str r4, [r1]

@ File offset 0xb9a0.
.Lloc_00b9a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ba0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b9a0
    ldr r0, .Lloc_00ba64
    bl import_veneer_000760

@ File offset 0xb9d0.
.Lloc_00b9d0:
    ldr r0, .Lloc_00ba68
    ldr r1, .Lloc_00ba5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00baa0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ba60
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xba00.
.Lloc_00ba00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xba08.
.Lliteral_00ba08:
    .word 0x3f32b8c3

@ File offset 0xba0c.
.Lliteral_00ba0c:
    .word 0x01000193

@ File offset 0xba10.
.Lloc_00ba10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xba14.
.Lloc_00ba14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xba18.
.Lloc_00ba18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xba1c.
.Lloc_00ba1c:
    .fill 0x4, 1, 0x00

@ File offset 0xba20.
.Ldata_00ba20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xba30.
.Lloc_00ba30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xba34.
.Lloc_00ba34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xba38.
.Lloc_00ba38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xba3c.
.Lloc_00ba3c:
    .fill 0x4, 1, 0x00

@ File offset 0xba40.
.Ldata_00ba40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xba5c.
.Lloc_00ba5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xba60.
.Lloc_00ba60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xba64.
.Lloc_00ba64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xba68.
.Lloc_00ba68:
    .fill 0x4, 1, 0x00

@ File offset 0xba6c.
.Ldata_00ba6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbaa0.
.Lloc_00baa0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbaa4.
.type sub_00baa4, %function
sub_00baa4:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00baa4, 0x2c0
    .set .Lloc_00bb08, sub_00baa4 + 0x64
    .set .Lloc_00bb38, sub_00baa4 + 0x94
    .set .Lloc_00bb60, sub_00baa4 + 0xbc
    .set .Lloc_00bbb4, sub_00baa4 + 0x110
    .set .Lloc_00bbe4, sub_00baa4 + 0x140
    .set .Lloc_00bc0c, sub_00baa4 + 0x168
    .set .Lloc_00bc60, sub_00baa4 + 0x1bc
    .set .Lloc_00bc90, sub_00baa4 + 0x1ec
    .set .Lloc_00bcc0, sub_00baa4 + 0x21c
    .set .Lliteral_00bcc8, sub_00baa4 + 0x224
    .set .Lliteral_00bccc, sub_00baa4 + 0x228
    .set .Lloc_00bcd0, sub_00baa4 + 0x22c
    .set .Lloc_00bcd4, sub_00baa4 + 0x230
    .set .Lloc_00bcd8, sub_00baa4 + 0x234
    .set .Lloc_00bcdc, sub_00baa4 + 0x238
    .set .Ldata_00bce0, sub_00baa4 + 0x23c
    .set .Lloc_00bcf0, sub_00baa4 + 0x24c
    .set .Lloc_00bcf4, sub_00baa4 + 0x250
    .set .Lloc_00bcf8, sub_00baa4 + 0x254
    .set .Lloc_00bcfc, sub_00baa4 + 0x258
    .set .Ldata_00bd00, sub_00baa4 + 0x25c
    .set .Lloc_00bd1c, sub_00baa4 + 0x278
    .set .Lloc_00bd20, sub_00baa4 + 0x27c
    .set .Lloc_00bd24, sub_00baa4 + 0x280
    .set .Lloc_00bd28, sub_00baa4 + 0x284
    .set .Ldata_00bd2c, sub_00baa4 + 0x288
    .set .Lloc_00bd60, sub_00baa4 + 0x2bc
#else
    ldr r0, .Lloc_00bcd0
    vldr s0, .Lliteral_00bcc8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bcd4
    ldr r4, .Lliteral_00bccc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb60
    ldr r0, .Lloc_00bcd4
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00bb60
    ldr r0, .Lloc_00bcd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb38
    ldr r0, .Lloc_00bcd8
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00bb38
    ldr r1, .Lloc_00bcdc
    add r0, pc, #472  @ .Ldata_00bce0
    str r4, [r1]

@ File offset 0xbb08.
.Lloc_00bb08:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bccc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb08
    ldr r0, .Lloc_00bcd8
    bl import_veneer_000760

@ File offset 0xbb38.
.Lloc_00bb38:
    ldr r0, .Lloc_00bcdc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00bcf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bcd4
    bl import_veneer_000760

@ File offset 0xbb60.
.Lloc_00bb60:
    ldr r0, .Lloc_00bcf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc0c
    ldr r0, .Lloc_00bcf4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc0c
    ldr r0, .Lloc_00bcf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbe4
    ldr r0, .Lloc_00bcf8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbe4
    ldr r1, .Lloc_00bcfc
    add r0, pc, #332  @ .Ldata_00bd00
    str r4, [r1]

@ File offset 0xbbb4.
.Lloc_00bbb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bccc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bbb4
    ldr r0, .Lloc_00bcf8
    bl import_veneer_000760

@ File offset 0xbbe4.
.Lloc_00bbe4:
    ldr r0, .Lloc_00bcfc
    ldr r1, .Lloc_00bcf0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00bd1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bcf4
    bl import_veneer_000760

@ File offset 0xbc0c.
.Lloc_00bc0c:
    ldr r0, .Lloc_00bd20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bcc0
    ldr r0, .Lloc_00bd20
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bcc0
    ldr r0, .Lloc_00bd24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc90
    ldr r0, .Lloc_00bd24
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc90
    ldr r1, .Lloc_00bd28
    add r0, pc, #204  @ .Ldata_00bd2c
    str r4, [r1]

@ File offset 0xbc60.
.Lloc_00bc60:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bccc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bc60
    ldr r0, .Lloc_00bd24
    bl import_veneer_000760

@ File offset 0xbc90.
.Lloc_00bc90:
    ldr r0, .Lloc_00bd28
    ldr r1, .Lloc_00bd1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00bd60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bd20
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xbcc0.
.Lloc_00bcc0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbcc8.
.Lliteral_00bcc8:
    .word 0x3f32b8c3

@ File offset 0xbccc.
.Lliteral_00bccc:
    .word 0x01000193

@ File offset 0xbcd0.
.Lloc_00bcd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbcd4.
.Lloc_00bcd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbcd8.
.Lloc_00bcd8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbcdc.
.Lloc_00bcdc:
    .fill 0x4, 1, 0x00

@ File offset 0xbce0.
.Ldata_00bce0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbcf0.
.Lloc_00bcf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbcf4.
.Lloc_00bcf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbcf8.
.Lloc_00bcf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbcfc.
.Lloc_00bcfc:
    .fill 0x4, 1, 0x00

@ File offset 0xbd00.
.Ldata_00bd00:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbd1c.
.Lloc_00bd1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbd20.
.Lloc_00bd20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbd24.
.Lloc_00bd24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbd28.
.Lloc_00bd28:
    .fill 0x4, 1, 0x00

@ File offset 0xbd2c.
.Ldata_00bd2c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbd60.
.Lloc_00bd60:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbd64.
.type sub_00bd64, %function
sub_00bd64:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00bd64, 0x2c0
    .set .Lloc_00bdc8, sub_00bd64 + 0x64
    .set .Lloc_00bdf8, sub_00bd64 + 0x94
    .set .Lloc_00be20, sub_00bd64 + 0xbc
    .set .Lloc_00be74, sub_00bd64 + 0x110
    .set .Lloc_00bea4, sub_00bd64 + 0x140
    .set .Lloc_00becc, sub_00bd64 + 0x168
    .set .Lloc_00bf20, sub_00bd64 + 0x1bc
    .set .Lloc_00bf50, sub_00bd64 + 0x1ec
    .set .Lloc_00bf80, sub_00bd64 + 0x21c
    .set .Lliteral_00bf88, sub_00bd64 + 0x224
    .set .Lliteral_00bf8c, sub_00bd64 + 0x228
    .set .Lloc_00bf90, sub_00bd64 + 0x22c
    .set .Lloc_00bf94, sub_00bd64 + 0x230
    .set .Lloc_00bf98, sub_00bd64 + 0x234
    .set .Lloc_00bf9c, sub_00bd64 + 0x238
    .set .Ldata_00bfa0, sub_00bd64 + 0x23c
    .set .Lloc_00bfb0, sub_00bd64 + 0x24c
    .set .Lloc_00bfb4, sub_00bd64 + 0x250
    .set .Lloc_00bfb8, sub_00bd64 + 0x254
    .set .Lloc_00bfbc, sub_00bd64 + 0x258
    .set .Ldata_00bfc0, sub_00bd64 + 0x25c
    .set .Lloc_00bfdc, sub_00bd64 + 0x278
    .set .Lloc_00bfe0, sub_00bd64 + 0x27c
    .set .Lloc_00bfe4, sub_00bd64 + 0x280
    .set .Lloc_00bfe8, sub_00bd64 + 0x284
    .set .Ldata_00bfec, sub_00bd64 + 0x288
    .set .Lloc_00c020, sub_00bd64 + 0x2bc
#else
    ldr r0, .Lloc_00bf90
    vldr s0, .Lliteral_00bf88
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bf94
    ldr r4, .Lliteral_00bf8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be20
    ldr r0, .Lloc_00bf94
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00be20
    ldr r0, .Lloc_00bf98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bdf8
    ldr r0, .Lloc_00bf98
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00bdf8
    ldr r1, .Lloc_00bf9c
    add r0, pc, #472  @ .Ldata_00bfa0
    str r4, [r1]

@ File offset 0xbdc8.
.Lloc_00bdc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bf8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bdc8
    ldr r0, .Lloc_00bf98
    bl import_veneer_000760

@ File offset 0xbdf8.
.Lloc_00bdf8:
    ldr r0, .Lloc_00bf9c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00bfb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bf94
    bl import_veneer_000760

@ File offset 0xbe20.
.Lloc_00be20:
    ldr r0, .Lloc_00bfb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00becc
    ldr r0, .Lloc_00bfb4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00becc
    ldr r0, .Lloc_00bfb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bea4
    ldr r0, .Lloc_00bfb8
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bea4
    ldr r1, .Lloc_00bfbc
    add r0, pc, #332  @ .Ldata_00bfc0
    str r4, [r1]

@ File offset 0xbe74.
.Lloc_00be74:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bf8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be74
    ldr r0, .Lloc_00bfb8
    bl import_veneer_000760

@ File offset 0xbea4.
.Lloc_00bea4:
    ldr r0, .Lloc_00bfbc
    ldr r1, .Lloc_00bfb0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00bfdc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bfb4
    bl import_veneer_000760

@ File offset 0xbecc.
.Lloc_00becc:
    ldr r0, .Lloc_00bfe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf80
    ldr r0, .Lloc_00bfe0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf80
    ldr r0, .Lloc_00bfe4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bf50
    ldr r0, .Lloc_00bfe4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf50
    ldr r1, .Lloc_00bfe8
    add r0, pc, #204  @ .Ldata_00bfec
    str r4, [r1]

@ File offset 0xbf20.
.Lloc_00bf20:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bf8c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bf20
    ldr r0, .Lloc_00bfe4
    bl import_veneer_000760

@ File offset 0xbf50.
.Lloc_00bf50:
    ldr r0, .Lloc_00bfe8
    ldr r1, .Lloc_00bfdc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00c020
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bfe0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xbf80.
.Lloc_00bf80:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbf88.
.Lliteral_00bf88:
    .word 0x3f32b8c3

@ File offset 0xbf8c.
.Lliteral_00bf8c:
    .word 0x01000193

@ File offset 0xbf90.
.Lloc_00bf90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbf94.
.Lloc_00bf94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbf98.
.Lloc_00bf98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbf9c.
.Lloc_00bf9c:
    .fill 0x4, 1, 0x00

@ File offset 0xbfa0.
.Ldata_00bfa0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbfb0.
.Lloc_00bfb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbfb4.
.Lloc_00bfb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbfb8.
.Lloc_00bfb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbfbc.
.Lloc_00bfbc:
    .fill 0x4, 1, 0x00

@ File offset 0xbfc0.
.Ldata_00bfc0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbfdc.
.Lloc_00bfdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbfe0.
.Lloc_00bfe0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbfe4.
.Lloc_00bfe4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbfe8.
.Lloc_00bfe8:
    .fill 0x4, 1, 0x00

@ File offset 0xbfec.
.Ldata_00bfec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc020.
.Lloc_00c020:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc024.
.type sub_00c024, %function
sub_00c024:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_initialize_scenegraph_at_00c024, 0x2c0
    .set .Lloc_00c088, sub_00c024 + 0x64
    .set .Lloc_00c0b8, sub_00c024 + 0x94
    .set .Lloc_00c0e0, sub_00c024 + 0xbc
    .set .Lloc_00c134, sub_00c024 + 0x110
    .set .Lloc_00c164, sub_00c024 + 0x140
    .set .Lloc_00c18c, sub_00c024 + 0x168
    .set .Lloc_00c1e0, sub_00c024 + 0x1bc
    .set .Lloc_00c210, sub_00c024 + 0x1ec
    .set .Lloc_00c240, sub_00c024 + 0x21c
    .set .Lliteral_00c248, sub_00c024 + 0x224
    .set .Lliteral_00c24c, sub_00c024 + 0x228
    .set .Lloc_00c250, sub_00c024 + 0x22c
    .set .Lloc_00c254, sub_00c024 + 0x230
    .set .Lloc_00c258, sub_00c024 + 0x234
    .set .Lloc_00c25c, sub_00c024 + 0x238
    .set .Ldata_00c260, sub_00c024 + 0x23c
    .set .Lloc_00c270, sub_00c024 + 0x24c
    .set .Lloc_00c274, sub_00c024 + 0x250
    .set .Lloc_00c278, sub_00c024 + 0x254
    .set .Lloc_00c27c, sub_00c024 + 0x258
    .set .Ldata_00c280, sub_00c024 + 0x25c
    .set .Lloc_00c29c, sub_00c024 + 0x278
    .set .Lloc_00c2a0, sub_00c024 + 0x27c
    .set .Lloc_00c2a4, sub_00c024 + 0x280
    .set .Lloc_00c2a8, sub_00c024 + 0x284
    .set .Ldata_00c2ac, sub_00c024 + 0x288
    .set .Lloc_00c2e0, sub_00c024 + 0x2bc
#else
    ldr r0, .Lloc_00c250
    vldr s0, .Lliteral_00c248
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c254
    ldr r4, .Lliteral_00c24c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0e0
    ldr r0, .Lloc_00c254
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00c0e0
    ldr r0, .Lloc_00c258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0b8
    ldr r0, .Lloc_00c258
    bl import_veneer_000758
    cmp r0, #0
    beq .Lloc_00c0b8
    ldr r1, .Lloc_00c25c
    add r0, pc, #472  @ .Ldata_00c260
    str r4, [r1]

@ File offset 0xc088.
.Lloc_00c088:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c24c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c088
    ldr r0, .Lloc_00c258
    bl import_veneer_000760

@ File offset 0xc0b8.
.Lloc_00c0b8:
    ldr r0, .Lloc_00c25c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00c270
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c254
    bl import_veneer_000760

@ File offset 0xc0e0.
.Lloc_00c0e0:
    ldr r0, .Lloc_00c274
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c18c
    ldr r0, .Lloc_00c274
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00c18c
    ldr r0, .Lloc_00c278
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c164
    ldr r0, .Lloc_00c278
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00c164
    ldr r1, .Lloc_00c27c
    add r0, pc, #332  @ .Ldata_00c280
    str r4, [r1]

@ File offset 0xc134.
.Lloc_00c134:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c24c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c134
    ldr r0, .Lloc_00c278
    bl import_veneer_000760

@ File offset 0xc164.
.Lloc_00c164:
    ldr r0, .Lloc_00c27c
    ldr r1, .Lloc_00c270
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00c29c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c274
    bl import_veneer_000760

@ File offset 0xc18c.
.Lloc_00c18c:
    ldr r0, .Lloc_00c2a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c240
    ldr r0, .Lloc_00c2a0
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00c240
    ldr r0, .Lloc_00c2a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c210
    ldr r0, .Lloc_00c2a4
    bl import_veneer_000758
    cmp r0, #0
    nop {0}
    beq .Lloc_00c210
    ldr r1, .Lloc_00c2a8
    add r0, pc, #204  @ .Ldata_00c2ac
    str r4, [r1]

@ File offset 0xc1e0.
.Lloc_00c1e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c24c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c1e0
    ldr r0, .Lloc_00c2a4
    bl import_veneer_000760

@ File offset 0xc210.
.Lloc_00c210:
    ldr r0, .Lloc_00c2a8
    ldr r1, .Lloc_00c29c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000768
    ldr r0, .Lloc_00c2e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c2a0
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0xc240.
.Lloc_00c240:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc248.
.Lliteral_00c248:
    .word 0x3f32b8c3

@ File offset 0xc24c.
.Lliteral_00c24c:
    .word 0x01000193

@ File offset 0xc250.
.Lloc_00c250:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc254.
.Lloc_00c254:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc258.
.Lloc_00c258:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc25c.
.Lloc_00c25c:
    .fill 0x4, 1, 0x00

@ File offset 0xc260.
.Ldata_00c260:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc270.
.Lloc_00c270:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc274.
.Lloc_00c274:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc278.
.Lloc_00c278:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc27c.
.Lloc_00c27c:
    .fill 0x4, 1, 0x00

@ File offset 0xc280.
.Ldata_00c280:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc29c.
.Lloc_00c29c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc2a0.
.Lloc_00c2a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc2a4.
.Lloc_00c2a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc2a8.
.Lloc_00c2a8:
    .fill 0x4, 1, 0x00

@ File offset 0xc2ac.
.Ldata_00c2ac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc2e0.
.Lloc_00c2e0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc2e4.
#include "control_object.inc"

@ File offset 0xc390.
.type sub_00c390, %function
sub_00c390:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_clear_fields_at_00c390, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0xc3a8.
.type sub_00c3a8, %function
sub_00c3a8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_clear_fields_at_00c3a8, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strb r1, [r0, #8]
    strb r1, [r0, #9]
    bx lr
#endif

@ File offset 0xc3c0.
.type sub_00c3c0, %function
sub_00c3c0:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_clear_fields_at_00c3c0, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0xc3d8.
.type sub_00c3d8, %function
sub_00c3d8:
#ifdef CRO_USE_CPP
    cpp_body regulation_select_clear_fields_at_00c3d8, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strh r1, [r0, #8]
    strb r1, [r0, #10]
    bx lr
#endif

@ File offset 0xc3f0.
.Lloc_00c3f0:
    .fill 0x4, 1, 0x00

@ File offset 0xc3f4.
.Lloc_00c3f4:
    .fill 0x4, 1, 0x00

@ File offset 0xc3f8.
.Lloc_00c3f8:
    .fill 0x4, 1, 0x00

@ File offset 0xc3fc.
.Lloc_00c3fc:
    .fill 0x4, 1, 0x00

@ File offset 0xc400.
.Lloc_00c400:
    .fill 0x4, 1, 0x00

@ File offset 0xc404.
.Lloc_00c404:
    .fill 0x4, 1, 0x00

@ File offset 0xc408.
.Lloc_00c408:
    .fill 0x4, 1, 0x00

@ File offset 0xc40c.
.Lloc_00c40c:
    .fill 0x4, 1, 0x00

@ File offset 0xc410.
.Lloc_00c410:
    .fill 0x4, 1, 0x00

@ File offset 0xc414.
.Lloc_00c414:
    .fill 0x4, 1, 0x00

@ File offset 0xc418.
.Lloc_00c418:
    .fill 0x4, 1, 0x00

@ File offset 0xc41c.
.Lloc_00c41c:
    .fill 0x4, 1, 0x00

@ File offset 0xc420.
.Lloc_00c420:
    .fill 0x4, 1, 0x00

@ File offset 0xc424.
.Lloc_00c424:
    .fill 0x4, 1, 0x00

@ File offset 0xc428.
.Lloc_00c428:
    .fill 0x4, 1, 0x00

@ File offset 0xc42c.
.Lloc_00c42c:
    .fill 0x4, 1, 0x00

@ File offset 0xc430.
.Lloc_00c430:
    .fill 0x4, 1, 0x00

@ File offset 0xc434.
.Lloc_00c434:
    .fill 0x4, 1, 0x00

@ File offset 0xc438.
.Lloc_00c438:
    .fill 0x4, 1, 0x00

@ File offset 0xc43c.
.Lloc_00c43c:
    .fill 0x4, 1, 0x00

@ File offset 0xc440.
.Lloc_00c440:
    .fill 0x4, 1, 0x00

@ File offset 0xc444.
.Lloc_00c444:
    .fill 0x4, 1, 0x00

@ File offset 0xc448.
.Lloc_00c448:
    .fill 0x4, 1, 0x00

@ File offset 0xc44c.
.Lloc_00c44c:
    .fill 0x4, 1, 0x00

@ File offset 0xc450.
.Lloc_00c450:
    .fill 0x4, 1, 0x00

@ File offset 0xc454.
text_end:
    .fill 0xbac, 1, 0x00

@ File offset 0xd000.
rodata_start:
    .word 0x000000ca, 0x000000cb, 0x000000cc, 0x000000cf
    .word 0x000000d0, 0x000000d1, 0x000000d4, 0x000000da
    .word 0x00000008, 0x00000009, 0x0000000a, 0x0000000d
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000013
    .word 0x00000014, 0x00000015, 0x00000016, 0x00000019
    .word 0x00000027, 0x00000028, 0x00000029, 0x0000002c
    .word 0x0000002d, 0x0000002e, 0x0000002f, 0x00000032
    .word 0x00000033, 0x00000034, 0x00000035, 0x00000038
    .word 0x00000039, 0x0000003a, 0x0000003b, 0x0000003e
    .word 0x00000042, 0x00000043, 0x00000044, 0x00000047
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x000000d5, 0x00000044, 0x00000042, 0x00000043
    .fill 0x1c, 1, 0x00
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00000802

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402, 0x00000000, 0x0000a802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402, 0x00000000, 0x0000a802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003802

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
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7041334e
    .word 0x6f543470, 0x35316c6f, 0x7373654d, 0x4d656761
    .word 0x56756e65, 0x31776569, 0x64414935, 0x65744964
    .word 0x6e61486d, 0x72656c64, 0x334e0045, 0x32707061
    .word 0x35316975, 0x6e494955, 0x4c747570, 0x65747369
    .word 0x4572656e, 0x61334e00, 0x74347070, 0x316c6f6f
    .word 0x6e615032, 0x73694c65, 0x65695674, 0x694c3877
    .word 0x6e657473, 0x00457265, 0x7061334e, 0x6f743470
    .word 0x32326c6f, 0x6f666e49, 0x646e6957, 0x6142776f
    .word 0x694c6573, 0x6e657473, 0x00457265, 0x7061334e
    .word 0x6f743470, 0x36326c6f, 0x6f666e49, 0x646e6957
    .word 0x6f42776f, 0x79546b6f, 0x694c6570, 0x6e657473
    .word 0x00457265, 0x7061334e, 0x6f743470, 0x50386c6f
    .word 0x4c656e61, 0x38747369, 0x6c6c6143, 0x6b636142
    .word 0x344e0045, 0x326c6667, 0x6f727034, 0x42313163
    .word 0x50657361, 0x65636f72, 0x00457373, 0x654e364e
    .word 0x70704174, 0x65523631, 0x616c7567, 0x6e6f6974
    .word 0x656c6553, 0x35317463, 0x75716552, 0x53747365
    .word 0x65757165, 0x3365636e, 0x67655237, 0x74616c75
    .word 0x446e6f69, 0x6165534c, 0x44686372, 0x52617461
    .word 0x65757165, 0x65537473, 0x6e657571, 0x00456563
    .word 0x654e364e, 0x70704174, 0x65523631, 0x616c7567
    .word 0x6e6f6974, 0x656c6553, 0x35317463, 0x75716552
    .word 0x53747365, 0x65757165, 0x3365636e, 0x67655238
    .word 0x74616c75, 0x446e6f69, 0x6165534c, 0x44686372
    .word 0x52617461, 0x6f707365, 0x4c65736e, 0x65747369
    .word 0x4572656e, 0x4e364e00, 0x70417465, 0x52363170
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x31746365
    .word 0x70704137, 0x6163696c, 0x6e6f6974, 0x74737953
    .word 0x30326d65, 0x75676552, 0x6974616c, 0x65536e6f
    .word 0x7463656c, 0x6b726f57, 0x364e0045, 0x4174654e
    .word 0x36317070, 0x75676552, 0x6974616c, 0x65536e6f
    .word 0x7463656c, 0x70413731, 0x63696c70, 0x6f697461
    .word 0x7379536e, 0x326d6574, 0x67655233, 0x74616c75
    .word 0x536e6f69, 0x63656c65, 0x69754274, 0x7265646c
    .word 0x364e0045, 0x4174654e, 0x36317070, 0x75676552
    .word 0x6974616c, 0x65536e6f, 0x7463656c, 0x70413731
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x326d6574
    .word 0x67655237, 0x74616c75, 0x536e6f69, 0x63656c65
    .word 0x65695674, 0x6a624f77, 0x73746365, 0x364e0045
    .word 0x4174654e, 0x36317070, 0x75676552, 0x6974616c
    .word 0x65536e6f, 0x7463656c, 0x70413731, 0x63696c70
    .word 0x6f697461, 0x7379536e, 0x326d6574, 0x67655238
    .word 0x74616c75, 0x536e6f69, 0x63656c65, 0x61724674
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x74654e36
    .word 0x31707041, 0x67655236, 0x74616c75, 0x536e6f69
    .word 0x63656c65, 0x41373174, 0x696c7070, 0x69746163
    .word 0x79536e6f, 0x6d657473, 0x65523932, 0x616c7567
    .word 0x6e6f6974, 0x656c6553, 0x72467463, 0x53656d61
    .word 0x63746977, 0x45726568, 0x4e364e00, 0x70417465
    .word 0x52363170, 0x6c756765, 0x6f697461, 0x6c65536e
    .word 0x31746365, 0x70704137, 0x6163696c, 0x6e6f6974
    .word 0x74737953, 0x33336d65, 0x75676552, 0x6974616c
    .word 0x65536e6f, 0x7463656c, 0x6c707041, 0x74616369
    .word 0x536e6f69, 0x65747379, 0x4e00456d, 0x74654e36
    .word 0x31707041, 0x67655236, 0x74616c75, 0x536e6f69
    .word 0x63656c65, 0x52303274, 0x6c756765, 0x6f697461
    .word 0x6c65536e, 0x50746365, 0x45636f72, 0x4e364e00
    .word 0x70417465, 0x52363170, 0x6c756765, 0x6f697461
    .word 0x6c65536e, 0x32746365, 0x67655235, 0x74616c75
    .word 0x536e6f69, 0x63656c65, 0x61724674, 0x6142656d
    .word 0x00456573, 0x654e364e, 0x70704174, 0x65523631
    .word 0x616c7567, 0x6e6f6974, 0x656c6553, 0x44347463
    .word 0x32776172, 0x67655235, 0x74616c75, 0x446e6f69
    .word 0x69617465, 0x776f4c6c, 0x69567265, 0x00457765
    .word 0x654e364e, 0x70704174, 0x65523631, 0x616c7567
    .word 0x6e6f6974, 0x656c6553, 0x44347463, 0x32776172
    .word 0x67655237, 0x74616c75, 0x536e6f69, 0x63656c65
    .word 0x55474274, 0x72657070, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x36317070, 0x75676552, 0x6974616c
    .word 0x65536e6f, 0x7463656c, 0x61724434, 0x52393277
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x4d746365
    .word 0x4c6e6961, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x36317070, 0x75676552, 0x6974616c
    .word 0x65536e6f, 0x7463656c, 0x61724434, 0x52393277
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x4d746365
    .word 0x556e6961, 0x72657070, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x36317070, 0x75676552, 0x6974616c
    .word 0x65536e6f, 0x7463656c, 0x61724434, 0x52363377
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x4d746365
    .word 0x61737365, 0x654d6567, 0x6f4c756e, 0x56726577
    .word 0x45776569, 0x4e364e00, 0x70417465, 0x52363170
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x34746365
    .word 0x77617244, 0x65523733, 0x616c7567, 0x6e6f6974
    .word 0x656c6553, 0x614d7463, 0x6f4c6e69, 0x56726577
    .word 0x4c776569, 0x65747369, 0x4572656e, 0x4e364e00
    .word 0x70417465, 0x52363170, 0x6c756765, 0x6f697461
    .word 0x6c65536e, 0x34746365, 0x77617244, 0x65523434
    .word 0x616c7567, 0x6e6f6974, 0x656c6553, 0x654d7463
    .word 0x67617373, 0x6e654d65, 0x776f4c75, 0x69567265
    .word 0x694c7765, 0x6e657473, 0x00457265, 0x654e364e
    .word 0x70704174, 0x65523631, 0x616c7567, 0x6e6f6974
    .word 0x656c6553, 0x46357463, 0x656d6172, 0x65523132
    .word 0x616c7567, 0x6e6f6974, 0x6f4c4c44, 0x72466461
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x52363170
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x35746365
    .word 0x6d617246, 0x52313265, 0x6c756765, 0x6f697461
    .word 0x4d4c446e, 0x466e6961, 0x656d6172, 0x364e0045
    .word 0x4174654e, 0x36317070, 0x75676552, 0x6974616c
    .word 0x65536e6f, 0x7463656c, 0x61724635, 0x3132656d
    .word 0x75676552, 0x6974616c, 0x65446e6f, 0x6c696174
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x31707041
    .word 0x67655236, 0x74616c75, 0x536e6f69, 0x63656c65
    .word 0x72463574, 0x32656d61, 0x67655233, 0x74616c75
    .word 0x446e6f69, 0x6c65444c, 0x46657465, 0x656d6172
    .word 0x364e0045, 0x4174654e, 0x36317070, 0x75676552
    .word 0x6974616c, 0x65536e6f, 0x7463656c, 0x61724635
    .word 0x3332656d, 0x75676552, 0x6974616c, 0x4c446e6f
    .word 0x656c6553, 0x72467463, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x52363170, 0x6c756765, 0x6f697461
    .word 0x6c65536e, 0x35746365, 0x6d617246, 0x52353265
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x4c746365
    .word 0x4664616f, 0x656d6172, 0x364e0045, 0x4174654e
    .word 0x36317070, 0x75676552, 0x6974616c, 0x65536e6f
    .word 0x7463656c, 0x61724635, 0x3532656d, 0x75676552
    .word 0x6974616c, 0x65536e6f, 0x7463656c, 0x6e69614d
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x31707041
    .word 0x67655236, 0x74616c75, 0x536e6f69, 0x63656c65
    .word 0x72463574, 0x33656d61, 0x67655234, 0x74616c75
    .word 0x536e6f69, 0x63656c65, 0x43445374, 0x4c647261
    .word 0x4664616f, 0x426d6172, 0x45657361, 0x4e364e00
    .word 0x70417465, 0x52363170, 0x6c756765, 0x6f697461
    .word 0x6c65536e, 0x35746365, 0x6d617246, 0x52343365
    .word 0x6c756765, 0x6f697461, 0x6c65536e, 0x53746365
    .word 0x72614344, 0x76615364, 0x61724665, 0x7361426d
    .word 0x4e004565, 0x74654e36, 0x31707041, 0x67655236
    .word 0x74616c75, 0x536e6f69, 0x63656c65, 0x72463574
    .word 0x33656d61, 0x67655236, 0x74616c75, 0x536e6f69
    .word 0x63656c65, 0x43445374, 0x44647261, 0x74656c65
    .word 0x61724665, 0x7361426d, 0x4e004565, 0x6c666737
    .word 0x3274656e, 0x65533231, 0x72657672, 0x65696c43
    .word 0x3931746e, 0x75716552, 0x53747365, 0x65757165
    .word 0x4265636e, 0x45657361, 0x67374e00, 0x656e6c66
    .word 0x62343274, 0x3173736f, 0x736f4237, 0x65764573
    .word 0x694c746e, 0x6e657473, 0x00457265, 0x654e394e
    .word 0x70704174, 0x3262694c, 0x35314955, 0x4174654e
    .word 0x6d457070, 0x56797470, 0x45776569, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x74654e32, 0x56707041, 0x4c776569, 0x65747369
    .word 0x4272656e, 0x45657361, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x73795336, 0x326d6574, 0x70414934
    .word 0x63696c70, 0x6f697461, 0x6172466e, 0x6146656d
    .word 0x726f7463, 0x4e004579, 0x74654e39, 0x4c707041
    .word 0x53366269, 0x65747379, 0x4935326d, 0x6c707041
    .word 0x74616369, 0x466e6f69, 0x656d6172, 0x74697753
    .word 0x72656863, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x79533662, 0x6d657473, 0x41493532, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x6c697542
    .word 0x45726564, 0xffffff00, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x3c, 1, 0x00
    .word 0xfffffff8, 0x00000000, 0x00000000, 0x00000000
    .fill 0xb4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x64, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x28, 1, 0x00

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
    .fill 0x4, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x10, 1, 0x00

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
    .fill 0x14, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffff58, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x14, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff58, 0x00000000, 0x00000000, 0x00000000
    .fill 0x44, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x3c, 1, 0x00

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
    .word 0xffffffc8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x28, 1, 0x00
    .word 0xffffffc8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x38, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x3c, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x3c, 1, 0x00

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

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x20, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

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
    .fill 0xa5c, 1, 0x00

@ File offset 0xf000.
code_range_end:
module_name:
    .asciz "RegulationSelect"

@ File offset 0xf011.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0xf014.
segments:
    .word 0x000180, 0xc2d4, 0  @ segment 0
    .word 0x00d000, 0x15a8, 1  @ segment 1
    .word 0x016ac4, 0xa4, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xf050.
segments_end:
named_exports:
    .word 0x00f068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xf058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xf068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xf07b.
export_strings_end:
    .byte 0x00

@ File offset 0xf07c.
import_patches:
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014901, 2, 0, 0, 0, 0x0
    cro_patch 0x00014941, 2, 0, 0, 0, 0x0
    cro_patch 0x00014981, 2, 0, 0, 0, 0x0
    cro_patch 0x00014e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00015401, 2, 0, 0, 0, 0x0
    cro_patch 0x00015441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008894 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009394 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009654 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009914 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a154 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a414 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a994 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b494 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0080a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ee0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a460 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008318 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008898 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009398 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009658 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009918 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a158 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a418 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a998 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c258 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008078 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a178 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a438 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c278 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0080a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ee4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a464 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f781, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011001, 2, 0, 0, 0, 0x0
    cro_patch 0x000156c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010841, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00015501, 2, 1, 0, 0, 0x0
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010881, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015541, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010941, 2, 0, 0, 0, 0x0
    cro_patch 0x00010f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00015601, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ee41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fc81, 2, 0, 0, 0, 0x0
    cro_patch 0x00010901, 2, 0, 0, 0, 0x0
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000155c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ff81, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011201, 2, 0, 0, 0, 0x0
    cro_patch 0x000158c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fa81, 2, 0, 0, 0, 0x0
    cro_patch 0x00010081, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011301, 2, 0, 0, 0, 0x0
    cro_patch 0x000159c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fac1, 2, 0, 0, 0, 0x0
    cro_patch 0x000100c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011341, 2, 0, 0, 0, 0x0
    cro_patch 0x00015a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f901, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011181, 2, 0, 0, 0, 0x0
    cro_patch 0x00015841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c270 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00809c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00835c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00861c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00911c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00969c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00995c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a19c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a45c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a71c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b21c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b79c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c29c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0080e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0083a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008660 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008be0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ea0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009160 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009420 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0099a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009f20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a4a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aa20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ace0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00afa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00baa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e7c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x0
    cro_patch 0x00012241, 2, 0, 0, 0, 0x0
    cro_patch 0x00012981, 2, 0, 0, 0, 0x0
    cro_patch 0x000140c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011d41, 2, 0, 0, 0, 0x0
    cro_patch 0x000122c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013101, 2, 0, 0, 0, 0x0
    cro_patch 0x00013641, 2, 0, 0, 0, 0x0
    cro_patch 0x00013bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014141, 2, 0, 0, 0, 0x0
    cro_patch 0x00014601, 2, 0, 0, 0, 0x0
    cro_patch 0x00014b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015101, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012281, 2, 0, 0, 0, 0x0
    cro_patch 0x000129c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000130c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013601, 2, 0, 0, 0, 0x0
    cro_patch 0x00013b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014101, 2, 0, 0, 0, 0x0
    cro_patch 0x000145c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014b41, 2, 0, 0, 0, 0x0
    cro_patch 0x000150c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x0
    cro_patch 0x00011c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012201, 2, 0, 0, 0, 0x0
    cro_patch 0x00012941, 2, 0, 0, 0, 0x0
    cro_patch 0x00013041, 2, 0, 0, 0, 0x0
    cro_patch 0x00013581, 2, 0, 0, 0, 0x0
    cro_patch 0x00013b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00014081, 2, 0, 0, 0, 0x0
    cro_patch 0x00014541, 2, 0, 0, 0, 0x0
    cro_patch 0x00014ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015041, 2, 1, 0, 0, 0x0
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x0
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x0
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013201, 2, 0, 0, 0, 0x0
    cro_patch 0x00013741, 2, 0, 0, 0, 0x0
    cro_patch 0x00013cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014241, 2, 0, 0, 0, 0x0
    cro_patch 0x00014701, 2, 0, 0, 0, 0x0
    cro_patch 0x00014c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000df81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e141, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e001, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e181, 2, 1, 0, 0, 0x0
    cro_patch 0x0000dfc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e041, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010101, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011381, 2, 0, 0, 0, 0x0
    cro_patch 0x00015a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011041, 2, 0, 0, 0, 0x0
    cro_patch 0x00015701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fa01, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011281, 2, 0, 0, 0, 0x0
    cro_patch 0x00015941, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ffc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011241, 2, 0, 0, 0, 0x0
    cro_patch 0x00015901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001d41, 2, 1, 0, 0, 0x0
    cro_patch 0x00001e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00001901, 2, 1, 0, 0, 0x0
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x0
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002201, 2, 0, 0, 0, 0x0
    cro_patch 0x00002481, 2, 0, 0, 0, 0x0
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000034c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x000012c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001341, 2, 0, 0, 0, 0x8
    cro_patch 0x000013c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001501, 2, 0, 0, 0, 0x8
    cro_patch 0x00001581, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00003341, 2, 0, 0, 0, 0x8
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003501, 2, 0, 0, 0, 0x8
    cro_patch 0x00003581, 2, 0, 0, 0, 0x8
    cro_patch 0x00003601, 2, 0, 0, 0, 0x8
    cro_patch 0x00003681, 2, 1, 0, 0, 0x8
    cro_patch 0x00001441, 2, 0, 0, 0, 0x8
    cro_patch 0x00001881, 2, 0, 0, 0, 0x8
    cro_patch 0x00001941, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x00002401, 2, 0, 0, 0, 0x8
    cro_patch 0x000027c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002881, 2, 0, 0, 0, 0x8
    cro_patch 0x00002941, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00003041, 2, 0, 0, 0, 0x8
    cro_patch 0x00003101, 2, 0, 0, 0, 0x8
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003281, 2, 0, 0, 0, 0x8
    cro_patch 0x00003441, 2, 1, 0, 0, 0x8
    cro_patch 0x00001601, 2, 0, 0, 0, 0x8
    cro_patch 0x00001e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002101, 2, 0, 0, 0, 0x8
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00805c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00831c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00889c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00939c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00965c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00991c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a15c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a41c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a99c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b49c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b75c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c25c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00807c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00833c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0085fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0090fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00967c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00993c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ebc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a17c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a43c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a6fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ac7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b1fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b77c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c27c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0080a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0088e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0093e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0096a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009c28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a1a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a9e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00af68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b4e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b7a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ba68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bd28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bfe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c2a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x110b0.
import_patches_end:
named_imports:
    .word 0x011810, 0x00f07c  @ __2sprintf (VA 0x00100260 Thumb)
    .word 0x01181b, 0x00f088  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x01182b, 0x00f094  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x01183a, 0x00f0a0  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x01185b, 0x00f0ac  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x01186f, 0x00f0b8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x011883, 0x00f0c4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x011896, 0x00f148  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x01189d, 0x00f154  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0118a4, 0x00f160  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x011906, 0x00f28c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x01197a, 0x00f3b8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0119fd, 0x00f4e4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x011a43, 0x00f610  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x011a98, 0x00f73c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x011af6, 0x00f868  @ _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015af60 ARM)
    .word 0x011b23, 0x00f874  @ _ZN10RegulationD1Ev (VA 0x0015afbc ARM)
    .word 0x011b37, 0x00f880  @ _ZN11ExtSavedata17NijiExtSaveSystem12IsFatalErrorEN4gfl22fs11ExtSaveFile6ResultE (VA 0x0015b1c8 ARM)
    .word 0x011b88, 0x00f88c  @ _ZN11ExtSavedata21RegulationExtSaveData22IsExistsRegulationDataENS0_15REGULATION_TYPEE (VA 0x0015b230 ARM)
    .word 0x011bdf, 0x00f898  @ _ZN11ExtSavedata21RegulationExtSaveData23StartLoadRegulationDataENS0_15REGULATION_TYPEER10Regulation (VA 0x0015c220 ARM)
    .word 0x011c44, 0x00f8a4  @ _ZN11ExtSavedata21RegulationExtSaveData25StartCreateRegulationDataENS0_15REGULATION_TYPEERK10Regulation (VA 0x0015c268 ARM)
    .word 0x011cac, 0x00f8b0  @ _ZN11ExtSavedata21RegulationExtSaveData25StartDeleteRegulationDataENS0_15REGULATION_TYPEE (VA 0x0015c2b8 ARM)
    .word 0x011d06, 0x00f8bc  @ _ZN11ExtSavedata21RegulationExtSaveData6UpdateEv (VA 0x0015c308 ARM)
    .word 0x011d37, 0x00f8c8  @ _ZN11ExtSavedata21RegulationExtSaveDataC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015c5d8 ARM)
    .word 0x011d7c, 0x00f8d4  @ _ZN11ExtSavedata21RegulationExtSaveDataD1Ev (VA 0x0015c684 ARM)
    .word 0x011da8, 0x00f8e0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x011dd3, 0x00f8ec  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x011dff, 0x00f8f8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x011e41, 0x00f904  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x011e6e, 0x00f940  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x011ed3, 0x00f94c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x011f0b, 0x00f994  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x011f46, 0x00f9dc  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x011f82, 0x00fa24  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x011fc5, 0x00fa6c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x011fe8, 0x00fa78  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x012008, 0x00fac0  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x012028, 0x00facc  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x01209b, 0x00fb14  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x0120bd, 0x00fb20  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0120e0, 0x00fb68  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x012106, 0x00fb74  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x01212f, 0x00fb80  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x01214a, 0x00fbc8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x01217f, 0x00fbd4  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x01219c, 0x00fbe0  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x0121c4, 0x00fbec  @ _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
    .word 0x0121fd, 0x00fbf8  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x012227, 0x00fc04  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x01225f, 0x00fc10  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x0122a7, 0x00fc1c  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x0122f0, 0x00fc28  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x01231d, 0x00fc34  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x01236c, 0x00fc40  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x01239a, 0x00fc4c  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x0123c8, 0x00fc58  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x0123f8, 0x00fc64  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x01242a, 0x00fc70  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x01246d, 0x00fc7c  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x01249d, 0x00fc88  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbPNS1_15IAddItemHandlerE (VA 0x002ce1a8 ARM)
    .word 0x012501, 0x00fc94  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x012577, 0x00fca0  @ _ZN3app4tool18InfoWindowBookType12SetQRContentEjPKN2nw3lyt11TextureInfoEPKN4gfl23str6StrBufE (VA 0x002f69ac ARM)
    .word 0x0125d4, 0x00fcac  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x012607, 0x00fcb8  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x012651, 0x00fcc4  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x0126c3, 0x00fcd0  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x0126f6, 0x00fcdc  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x012739, 0x00fce8  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x012763, 0x00fcf4  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x01278c, 0x00fd00  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x0127ac, 0x00fd0c  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x0127e4, 0x00fd18  @ _ZN3app4util25AppQRTextureCreateUtility11CreateStartEPKhjjj (VA 0x0030d968 ARM)
    .word 0x012820, 0x00fd24  @ _ZN3app4util25AppQRTextureCreateUtility20GetLytResTextureInfoEv (VA 0x0030da90 ARM)
    .word 0x012860, 0x00fd30  @ _ZN3app4util25AppQRTextureCreateUtility6IsBusyEv (VA 0x0030daa4 ARM)
    .word 0x012891, 0x00fd3c  @ _ZN3app4util25AppQRTextureCreateUtility6UpdateEv (VA 0x0030dab4 ARM)
    .word 0x0128c2, 0x00fd48  @ _ZN3app4util25AppQRTextureCreateUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0030dac4 ARM)
    .word 0x012908, 0x00fd54  @ _ZN3app4util25AppQRTextureCreateUtilityD1Ev (VA 0x0030db74 ARM)
    .word 0x012934, 0x00fd60  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x01295a, 0x00fd6c  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x012980, 0x00fd78  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0129ac, 0x00fd84  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x0129fd, 0x00fd90  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x012a67, 0x00fd9c  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x012a8d, 0x00fda8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x012ae0, 0x00fdb4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x012b40, 0x00fee0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x012bb2, 0x01000c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x012c33, 0x010138  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x012c53, 0x010144  @ _ZN4gfl23str6StrBuf6SetStrERKS1_ (VA 0x00354454 ARM)
    .word 0x012c74, 0x010150  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x012ca3, 0x01015c  @ _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
    .word 0x012cd6, 0x010168  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x012cee, 0x010174  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x012d43, 0x010180  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x012d9d, 0x01018c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x012de6, 0x010198  @ _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
    .word 0x012e4c, 0x0101a4  @ _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv (VA 0x00357728 ARM)
    .word 0x012e9a, 0x0101b0  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x012ec3, 0x0101bc  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x012eec, 0x0101c8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x012f0e, 0x0101d4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x012f3d, 0x0101e0  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x012f8a, 0x0101ec  @ _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
    .word 0x012fae, 0x0101f8  @ _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
    .word 0x012fd6, 0x010204  @ _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
    .word 0x012ffd, 0x010210  @ _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
    .word 0x013030, 0x01021c  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x013062, 0x010228  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x013078, 0x010234  @ _ZN6NetLib5Error16NijiNetworkError18SetResultBossErrorERKN2nn6ResultE (VA 0x003de824 ARM)
    .word 0x0130be, 0x010240  @ _ZN6NetLib5Error16NijiNetworkError22SetResultBossTaskErrorEj (VA 0x003deb00 ARM)
    .word 0x0130fb, 0x01024c  @ _ZN6NetLib5Error16NijiNetworkErrorC1Ev (VA 0x003ded8c ARM)
    .word 0x013122, 0x010258  @ _ZN6NetLib5Error16NijiNetworkErrorD1Ev (VA 0x003dedb8 ARM)
    .word 0x013149, 0x010264  @ _ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE (VA 0x003df468 ARM)
    .word 0x01319d, 0x010270  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0131d5, 0x01027c  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x013213, 0x010288  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x01322c, 0x010294  @ _ZN7gflnet212ServerClient26ServerClientRequestManager13CancelRequestEy (VA 0x003f49d0 ARM)
    .word 0x013273, 0x0102a0  @ _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
    .word 0x0132bc, 0x0102ac  @ _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
    .word 0x01332a, 0x0102b8  @ _ZN7gflnet24boss11BossManager10SetAppHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x004092c8 ARM)
    .word 0x01336f, 0x0102c4  @ _ZN7gflnet24boss11BossManager13RemoveAppHeapEv (VA 0x0040930c ARM)
    .word 0x01339e, 0x0102d0  @ _ZN7gflnet24boss11BossManager15RequestDataBodyEji (VA 0x0040939c ARM)
    .word 0x0133d0, 0x0102dc  @ _ZN7gflnet24boss11BossManager16AddEventListenerEPNS0_17BossEventListenerE (VA 0x00409410 ARM)
    .word 0x01341a, 0x0102e8  @ _ZN7gflnet24boss11BossManager18StartImmidiateTaskEiPKcS3_S3_ (VA 0x00409520 ARM)
    .word 0x013457, 0x0102f4  @ _ZN7gflnet24boss11BossManager19CancelImmidiateTaskEv (VA 0x004095e0 ARM)
    .word 0x01348c, 0x010300  @ _ZN7gflnet24boss11BossManager19RemoveEventListenerEPNS0_17BossEventListenerE (VA 0x00409754 ARM)
    .word 0x0134d9, 0x01030c  @ _ZN7gflnet24boss11BossManager21StartDownloadFileListEiPKcPKNS1_22BOSS_SEARCH_ATTRIBUTESE (VA 0x00409788 ARM)
    .word 0x013532, 0x010318  @ _ZN7gflnet24boss11BossManager22CancelDownloadFileListEv (VA 0x00409824 ARM)
    .word 0x01356a, 0x010324  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x0135ac, 0x010330  @ _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
    .word 0x0135ee, 0x01033c  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x01361a, 0x010348  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x013647, 0x010354  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
    .word 0x01368e, 0x010360  @ _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
    .word 0x0136b5, 0x01036c  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x0136fd, 0x010378  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x00459b1c ARM)
    .word 0x013762, 0x010384  @ _ZN9NetAppLib2UI18RegulationDrawInfo14CopyRegulationEPS1_ (VA 0x00459c28 ARM)
    .word 0x01379c, 0x010390  @ _ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleNameMessageIDEv (VA 0x00459c98 ARM)
    .word 0x0137db, 0x01039c  @ _ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleRankMessageIDEv (VA 0x00459cb8 ARM)
    .word 0x01381a, 0x0103a8  @ _ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleRuleMessageIDEv (VA 0x00459d78 ARM)
    .word 0x013859, 0x0103b4  @ _ZN9NetAppLib2UI18RegulationDrawInfo24GetBattleSystemMessageIDEv (VA 0x00459dc4 ARM)
    .word 0x01389a, 0x0103c0  @ _ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEN10Regulation6PRESETENS1_4RankE (VA 0x00459e70 ARM)
    .word 0x0138fb, 0x0103cc  @ _ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEPKvj (VA 0x00459ec8 ARM)
    .word 0x013941, 0x0103d8  @ _ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEPKvji (VA 0x00459f24 ARM)
    .word 0x013988, 0x0103e4  @ _ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE (VA 0x0045a940 ARM)
    .word 0x013a0a, 0x0103f0  @ _ZN9NetAppLib2UI25NetAppRegulationUpperView23ResetRegulationDrawInfoEv (VA 0x0045aee4 ARM)
    .word 0x013a51, 0x0103fc  @ _ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPNS_6System19ApplicationWorkBaseEiPNS_7Message14MessageUtilityE (VA 0x0045b014 ARM)
    .word 0x013abf, 0x010408  @ _ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev (VA 0x0045b0a0 ARM)
    .word 0x013aef, 0x010414  @ _ZN9NetAppLib4Util11BossUtility12GetRegionURLEv (VA 0x0045b0cc ARM)
    .word 0x013b1f, 0x010420  @ _ZN9NetAppLib4Util11BossUtility14GetSerialIdMaxENS1_13BOSS_APP_TYPEE (VA 0x0045b0e4 ARM)
    .word 0x013b64, 0x01042c  @ _ZN9NetAppLib4Util11BossUtility14GetSerialIdMinENS1_13BOSS_APP_TYPEE (VA 0x0045b10c ARM)
    .word 0x013ba9, 0x010438  @ _ZN9NetAppLib4Util11BossUtility22CreateXYBossAttribute1ENS1_13BOSS_APP_TYPEEPc (VA 0x0045b124 ARM)
    .word 0x013bf8, 0x010444  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x013c2a, 0x010450  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x013c59, 0x01045c  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x013c7f, 0x010468  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x013ca5, 0x010474  @ _ZN9NetAppLib4Util8PackFile11GetFileSizeEj (VA 0x0045e5b8 ARM)
    .word 0x013cd0, 0x010480  @ _ZN9NetAppLib4Util8PackFile12GetFileCountEv (VA 0x0045e624 ARM)
    .word 0x013cfc, 0x01048c  @ _ZN9NetAppLib4Util8PackFile13GetFileBufferEj (VA 0x0045e664 ARM)
    .word 0x013d29, 0x010498  @ _ZN9NetAppLib4Util8PackFile26IsBrokenRegulationPackFileEjjj (VA 0x0045e6d4 ARM)
    .word 0x013d65, 0x0104a4  @ _ZN9NetAppLib4Util8PackFileC1EPKh (VA 0x0045e7b4 ARM)
    .word 0x013d87, 0x0104b0  @ _ZN9NetAppLib4Util8PackFileD1Ev (VA 0x0045e7d8 ARM)
    .word 0x013da7, 0x0104bc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x013ddb, 0x0104f8  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x013e0b, 0x01057c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x013e54, 0x010600  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x013e85, 0x010684  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x013eb7, 0x010708  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x013efb, 0x010714  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x013f25, 0x010720  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x013f88, 0x01072c  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x013fc3, 0x010738  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x013ff2, 0x010744  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x014020, 0x010750  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x014052, 0x01075c  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x01409d, 0x010768  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x0140f1, 0x010780  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x014126, 0x01078c  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x01415b, 0x010798  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x014191, 0x0107a4  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0141c7, 0x0107b0  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x0141fd, 0x0107bc  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x014233, 0x0107c8  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x014263, 0x0107d4  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x014293, 0x0107e0  @ _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
    .word 0x0142d0, 0x0107ec  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x014374, 0x010834  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x0143b5, 0x010840  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x014448, 0x01084c  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x014479, 0x010858  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x0144b4, 0x010864  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x0144e7, 0x010870  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x014507, 0x01087c  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x014528, 0x010888  @ _ZNK10Regulation12GetTextParamENS_11TextParamIdEPN4gfl23str6StrBufE (VA 0x00474788 ARM)
    .word 0x01456c, 0x010894  @ _ZNK10Regulation13CheckParamBitENS_10BitParamIdEj (VA 0x00474868 ARM)
    .word 0x01459e, 0x0108a0  @ _ZNK10Regulation13CheckParamRomEi (VA 0x00474918 ARM)
    .word 0x0145c0, 0x0108ac  @ _ZNK10Regulation13GetBattleRuleEv (VA 0x00474974 ARM)
    .word 0x0145e2, 0x0108b8  @ _ZNK10Regulation13GetValueParamENS_12ValueParamIdE (VA 0x004749a4 ARM)
    .word 0x014615, 0x0108c4  @ _ZNK10Regulation17GetBattleCategoryEv (VA 0x00474b88 ARM)
    .word 0x01463b, 0x0108d0  @ _ZNK10Regulation20GetSerializeDataSizeEv (VA 0x00474cbc ARM)
    .word 0x014664, 0x0108dc  @ _ZNK10Regulation6GetCrcEv (VA 0x00474e74 ARM)
    .word 0x01467e, 0x0108e8  @ _ZNK10Regulation9SerializeEPv (VA 0x00474f10 ARM)
    .word 0x01469c, 0x0108f4  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x0146c7, 0x010900  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x0146f5, 0x010948  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x014716, 0x010954  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x014735, 0x01099c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x014754, 0x0109e4  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x01477f, 0x0109f0  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0147a6, 0x0109fc  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x0147ce, 0x010a08  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x0147f3, 0x010a14  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x014826, 0x010a20  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x01484a, 0x010a2c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x014896, 0x010a38  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x0148e3, 0x010a44  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x014901, 0x010a50  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x014945, 0x010a5c  @ _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
    .word 0x01497a, 0x010a68  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x0149aa, 0x010a74  @ _ZNK7gflnet24boss11BossManager15IsRunningThreadEv (VA 0x004a35a0 ARM)
    .word 0x0149dc, 0x010a80  @ _ZNK8Savedata8MyStatus10GetRomCodeEv (VA 0x004a83e0 ARM)
    .word 0x014a01, 0x010a8c  @ _ZNK8Savedata9ZukanData14GetPokeSeeFlagE6MonsNo (VA 0x004a9100 ARM)
    .word 0x014a31, 0x010a98  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x014a63, 0x010aa4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x014a83, 0x010ab0  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x014a9b, 0x010abc  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x014ac4, 0x010ac8  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x014af1, 0x010ad4  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x014b20, 0x010ae0  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x014b50, 0x010b28  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x014b76, 0x010bdc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x014b9f, 0x010cd8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x014bc9, 0x010d20  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x014c0d, 0x010e4c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x014c60, 0x010f78  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x014cbc, 0x0110a4  @ strlen (VA 0x00301170 ARM)

@ File offset 0x11810.
named_imports_end:
import_strings:
    .asciz "__2sprintf"
    .asciz "__aeabi_memclr4"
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
    .asciz "_ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN10RegulationD1Ev"
    .asciz "_ZN11ExtSavedata17NijiExtSaveSystem12IsFatalErrorEN4gfl22fs11ExtSaveFile6ResultE"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveData22IsExistsRegulationDataENS0_15REGULATION_TYPEE"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveData23StartLoadRegulationDataENS0_15REGULATION_TYPEER10Regulation"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveData25StartCreateRegulationDataENS0_15REGULATION_TYPEERK10Regulation"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveData25StartDeleteRegulationDataENS0_15REGULATION_TYPEE"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveData6UpdateEv"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveDataC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN11ExtSavedata21RegulationExtSaveDataD1Ev"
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
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj"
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
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbPNS1_15IAddItemHandlerE"
    .asciz "_ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType12SetQRContentEjPKN2nw3lyt11TextureInfoEPKN4gfl23str6StrBufE"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4util25AppQRTextureCreateUtility11CreateStartEPKhjjj"
    .asciz "_ZN3app4util25AppQRTextureCreateUtility20GetLytResTextureInfoEv"
    .asciz "_ZN3app4util25AppQRTextureCreateUtility6IsBusyEv"
    .asciz "_ZN3app4util25AppQRTextureCreateUtility6UpdateEv"
    .asciz "_ZN3app4util25AppQRTextureCreateUtilityC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN3app4util25AppQRTextureCreateUtilityD1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBuf6SetStrERKS1_"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSet14ClearAllBufferEv"
    .asciz "_ZN5print7WordSet16RegisterItemNameEjjj"
    .asciz "_ZN5print7WordSet16RegisterWazaNameEjj"
    .asciz "_ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6NetLib5Error16NijiNetworkError18SetResultBossErrorERKN2nn6ResultE"
    .asciz "_ZN6NetLib5Error16NijiNetworkError22SetResultBossTaskErrorEj"
    .asciz "_ZN6NetLib5Error16NijiNetworkErrorC1Ev"
    .asciz "_ZN6NetLib5Error16NijiNetworkErrorD1Ev"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager13CancelRequestEy"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE"
    .asciz "_ZN7gflnet24boss11BossManager10SetAppHeapEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7gflnet24boss11BossManager13RemoveAppHeapEv"
    .asciz "_ZN7gflnet24boss11BossManager15RequestDataBodyEji"
    .asciz "_ZN7gflnet24boss11BossManager16AddEventListenerEPNS0_17BossEventListenerE"
    .asciz "_ZN7gflnet24boss11BossManager18StartImmidiateTaskEiPKcS3_S3_"
    .asciz "_ZN7gflnet24boss11BossManager19CancelImmidiateTaskEv"
    .asciz "_ZN7gflnet24boss11BossManager19RemoveEventListenerEPNS0_17BossEventListenerE"
    .asciz "_ZN7gflnet24boss11BossManager21StartDownloadFileListEiPKcPKNS1_22BOSS_SEARCH_ATTRIBUTESE"
    .asciz "_ZN7gflnet24boss11BossManager22CancelDownloadFileListEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorD1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfo14CopyRegulationEPS1_"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleNameMessageIDEv"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleRankMessageIDEv"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfo22GetBattleRuleMessageIDEv"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfo24GetBattleSystemMessageIDEv"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEN10Regulation6PRESETENS1_4RankE"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEPKvj"
    .asciz "_ZN9NetAppLib2UI18RegulationDrawInfoC1EPN4gfl24heap11CtrHeapBaseEPKvji"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperView23ResetRegulationDrawInfoEv"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPNS_6System19ApplicationWorkBaseEiPNS_7Message14MessageUtilityE"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev"
    .asciz "_ZN9NetAppLib4Util11BossUtility12GetRegionURLEv"
    .asciz "_ZN9NetAppLib4Util11BossUtility14GetSerialIdMaxENS1_13BOSS_APP_TYPEE"
    .asciz "_ZN9NetAppLib4Util11BossUtility14GetSerialIdMinENS1_13BOSS_APP_TYPEE"
    .asciz "_ZN9NetAppLib4Util11BossUtility22CreateXYBossAttribute1ENS1_13BOSS_APP_TYPEEPc"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util8PackFile11GetFileSizeEj"
    .asciz "_ZN9NetAppLib4Util8PackFile12GetFileCountEv"
    .asciz "_ZN9NetAppLib4Util8PackFile13GetFileBufferEj"
    .asciz "_ZN9NetAppLib4Util8PackFile26IsBrokenRegulationPackFileEjjj"
    .asciz "_ZN9NetAppLib4Util8PackFileC1EPKh"
    .asciz "_ZN9NetAppLib4Util8PackFileD1Ev"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK10Regulation12GetTextParamENS_11TextParamIdEPN4gfl23str6StrBufE"
    .asciz "_ZNK10Regulation13CheckParamBitENS_10BitParamIdEj"
    .asciz "_ZNK10Regulation13CheckParamRomEi"
    .asciz "_ZNK10Regulation13GetBattleRuleEv"
    .asciz "_ZNK10Regulation13GetValueParamENS_12ValueParamIdE"
    .asciz "_ZNK10Regulation17GetBattleCategoryEv"
    .asciz "_ZNK10Regulation20GetSerializeDataSizeEv"
    .asciz "_ZNK10Regulation6GetCrcEv"
    .asciz "_ZNK10Regulation9SerializeEPv"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7gflnet24boss11BossManager15IsRunningThreadEv"
    .asciz "_ZNK8Savedata8MyStatus10GetRomCodeEv"
    .asciz "_ZNK8Savedata9ZukanData14GetPokeSeeFlagE6MonsNo"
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
    .asciz "strlen"

@ File offset 0x14cc3.
import_strings_end:
    .byte 0x00

@ File offset 0x14cc4.
internal_patches:
    cro_patch ((.Lloc_0022a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002610 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002614 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_002bb0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_005860 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0032f4 - text_start) << 4), 2, 1, 0, 0, 0xf8
    cro_patch ((.Lloc_008050 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_008310 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_0085d0 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_008890 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_008b50 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_008e10 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_0090d0 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_009390 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_009650 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_009910 - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_009bd0 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_009e90 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00a150 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00a410 - text_start) << 4), 2, 2, 0, 0, 0x54
    cro_patch ((.Lloc_00a6d0 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00a990 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00ac50 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00af10 - text_start) << 4), 2, 2, 0, 0, 0x58
    cro_patch ((.Lloc_00b1d0 - text_start) << 4), 2, 2, 0, 0, 0x5c
    cro_patch ((.Lloc_00b490 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00b750 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00ba10 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_00bcd0 - text_start) << 4), 2, 2, 0, 0, 0x60
    cro_patch ((.Lloc_00bf90 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_00c250 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x64
    cro_patch ((.Lloc_00c434 - text_start) << 4), 2, 0, 0, 0, 0x7ca4
    cro_patch ((.Lloc_00c404 - text_start) << 4), 2, 0, 0, 0, 0x7f64
    cro_patch ((.Lloc_00c408 - text_start) << 4), 2, 0, 0, 0, 0x87a4
    cro_patch ((.Lloc_00c410 - text_start) << 4), 2, 0, 0, 0, 0x8224
    cro_patch ((.Lloc_00c414 - text_start) << 4), 2, 0, 0, 0, 0x84e4
    cro_patch ((.Lloc_00c40c - text_start) << 4), 2, 0, 0, 0, 0x8a64
    cro_patch ((.Lloc_00c418 - text_start) << 4), 2, 0, 0, 0, 0x8d24
    cro_patch ((.Lloc_00c3f4 - text_start) << 4), 2, 0, 0, 0, 0x8fe4
    cro_patch ((.Lloc_00c440 - text_start) << 4), 2, 0, 0, 0, 0x9564
    cro_patch ((.Lloc_00c438 - text_start) << 4), 2, 0, 0, 0, 0x92a4
    cro_patch ((.Lloc_00c430 - text_start) << 4), 2, 0, 0, 0, 0x9824
    cro_patch ((.Lloc_00c41c - text_start) << 4), 2, 0, 0, 0, 0x9ae4
    cro_patch ((.Lloc_00c420 - text_start) << 4), 2, 0, 0, 0, 0x9da4
    cro_patch ((.Lloc_00c444 - text_start) << 4), 2, 0, 0, 0, 0xa064
    cro_patch ((.Lloc_00c3f8 - text_start) << 4), 2, 0, 0, 0, 0xa324
    cro_patch ((.Lloc_00c3fc - text_start) << 4), 2, 0, 0, 0, 0xa5e4
    cro_patch ((.Lloc_00c400 - text_start) << 4), 2, 0, 0, 0, 0xa8a4
    cro_patch ((.Lloc_00c448 - text_start) << 4), 2, 0, 0, 0, 0xab64
    cro_patch ((.Lloc_00c44c - text_start) << 4), 2, 0, 0, 0, 0xae24
    cro_patch ((.Lloc_00c3f0 - text_start) << 4), 2, 0, 0, 0, 0xb0e4
    cro_patch ((.Lloc_00c428 - text_start) << 4), 2, 0, 0, 0, 0xb3a4
    cro_patch ((.Lloc_00c42c - text_start) << 4), 2, 0, 0, 0, 0xb664
    cro_patch ((.Lloc_00c450 - text_start) << 4), 2, 0, 0, 0, 0xb924
    cro_patch ((.Lloc_00c424 - text_start) << 4), 2, 0, 0, 0, 0xbbe4
    cro_patch ((.Lloc_00c43c - text_start) << 4), 2, 0, 0, 0, 0xbea4
    cro_patch ((.Lloc_000cb8 - text_start) << 4), 2, 0, 0, 0, 0xb54
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 0, 0, 0, 0xb90
    cro_patch ((.Lloc_000cc0 - text_start) << 4), 2, 0, 0, 0, 0xc60
    cro_patch ((.Lloc_000cc4 - text_start) << 4), 2, 0, 0, 0, 0xbdc
    cro_patch ((.Lloc_000cc8 - text_start) << 4), 2, 0, 0, 0, 0xbf8
    cro_patch ((.Lloc_000ccc - text_start) << 4), 2, 0, 0, 0, 0xc10
    cro_patch ((.Lloc_000cd0 - text_start) << 4), 2, 0, 0, 0, 0xc30
    cro_patch ((.Lloc_0012e4 - text_start) << 4), 2, 0, 0, 0, 0x1178
    cro_patch ((.Lloc_0012e8 - text_start) << 4), 2, 0, 0, 0, 0x1160
    cro_patch ((.Lloc_0012ec - text_start) << 4), 2, 0, 0, 0, 0x1160
    cro_patch ((.Lloc_0012f0 - text_start) << 4), 2, 0, 0, 0, 0x1180
    cro_patch ((.Lloc_0012f4 - text_start) << 4), 2, 0, 0, 0, 0x1188
    cro_patch ((.Lloc_001664 - text_start) << 4), 2, 0, 0, 0, 0x1500
    cro_patch ((.Lloc_001668 - text_start) << 4), 2, 0, 0, 0, 0x1510
    cro_patch ((.Lloc_00166c - text_start) << 4), 2, 0, 0, 0, 0x152c
    cro_patch ((.Lloc_001670 - text_start) << 4), 2, 0, 0, 0, 0x1538
    cro_patch ((.Lloc_001674 - text_start) << 4), 2, 0, 0, 0, 0x1550
    cro_patch ((.Lloc_001678 - text_start) << 4), 2, 0, 0, 0, 0x1574
    cro_patch ((.Lloc_00167c - text_start) << 4), 2, 0, 0, 0, 0x1588
    cro_patch ((.Lloc_00450c - text_start) << 4), 2, 0, 0, 0, 0x43a8
    cro_patch ((.Lloc_004510 - text_start) << 4), 2, 0, 0, 0, 0x43d0
    cro_patch ((.Lloc_004514 - text_start) << 4), 2, 0, 0, 0, 0x43f8
    cro_patch ((.Lloc_004518 - text_start) << 4), 2, 0, 0, 0, 0x4420
    cro_patch ((.Lloc_00451c - text_start) << 4), 2, 0, 0, 0, 0x4448
    cro_patch ((.Lloc_004520 - text_start) << 4), 2, 0, 0, 0, 0x4470
    cro_patch ((.Lloc_004524 - text_start) << 4), 2, 0, 0, 0, 0x4498
    cro_patch ((.Lloc_006098 - text_start) << 4), 2, 0, 0, 0, 0x5f30
    cro_patch ((.Lloc_00609c - text_start) << 4), 2, 0, 0, 0, 0x5f5c
    cro_patch ((.Lloc_0060a0 - text_start) << 4), 2, 0, 0, 0, 0x5f90
    cro_patch ((.Lloc_0060a4 - text_start) << 4), 2, 0, 0, 0, 0x5f98
    cro_patch ((.Lloc_0060a8 - text_start) << 4), 2, 0, 0, 0, 0x5fa0
    cro_patch ((.Lloc_0060ac - text_start) << 4), 2, 0, 0, 0, 0x5fa8
    cro_patch ((.Lloc_006c44 - text_start) << 4), 2, 0, 0, 0, 0x6e0c
    cro_patch ((.Lloc_006c48 - text_start) << 4), 2, 0, 0, 0, 0x6ae8
    cro_patch ((.Lloc_006c4c - text_start) << 4), 2, 0, 0, 0, 0x6b5c
    cro_patch ((.Lloc_006c50 - text_start) << 4), 2, 0, 0, 0, 0x6bb0
    cro_patch ((.Lloc_006c54 - text_start) << 4), 2, 0, 0, 0, 0x6d7c
    cro_patch ((.Lloc_006c58 - text_start) << 4), 2, 0, 0, 0, 0x6dac
    cro_patch ((.Lloc_006c5c - text_start) << 4), 2, 0, 0, 0, 0x6e24
    cro_patch ((.Lloc_006c60 - text_start) << 4), 2, 0, 0, 0, 0x6e3c
    cro_patch ((.Lloc_006c64 - text_start) << 4), 2, 0, 0, 0, 0x6e54
    cro_patch ((.Lloc_0070d0 - text_start) << 4), 2, 0, 0, 0, 0x70b8
    cro_patch ((.Lloc_0070d4 - text_start) << 4), 2, 0, 0, 0, 0x6f6c
    cro_patch ((.Lloc_0070d8 - text_start) << 4), 2, 0, 0, 0, 0x6fb0
    cro_patch ((.Lloc_0070dc - text_start) << 4), 2, 0, 0, 0, 0x6ff0
    cro_patch ((.Lloc_0070e0 - text_start) << 4), 2, 0, 0, 0, 0x7068
    cro_patch ((.Lloc_0070e4 - text_start) << 4), 2, 0, 0, 0, 0x7080
    cro_patch ((.Lloc_0070e8 - text_start) << 4), 2, 0, 0, 0, 0x70a0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xc18c
    cro_patch 0x000c17c0, 2, 0, 0, 0, 0xc194
    cro_patch 0x000c1800, 2, 0, 0, 0, 0xc19c
    cro_patch 0x000c1840, 2, 0, 0, 0, 0xc1a8
    cro_patch 0x000c1880, 2, 0, 0, 0, 0xc1b8
    cro_patch 0x0000f501, 2, 0, 0, 0, 0x5f0
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x5f8
    cro_patch 0x00010381, 2, 0, 0, 0, 0x5f8
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x5f8
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x600
    cro_patch 0x0000f3c1, 2, 0, 0, 0, 0x608
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x608
    cro_patch 0x00011801, 2, 0, 0, 0, 0x608
    cro_patch 0x0000f441, 2, 0, 0, 0, 0x610
    cro_patch 0x00010441, 2, 0, 0, 0, 0x610
    cro_patch 0x00011881, 2, 0, 0, 0, 0x610
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0x618
    cro_patch 0x000104c1, 2, 0, 0, 0, 0x618
    cro_patch 0x00011901, 2, 0, 0, 0, 0x618
    cro_patch 0x0000f481, 2, 0, 0, 0, 0x61c
    cro_patch 0x00010481, 2, 0, 0, 0, 0x61c
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x61c
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x620
    cro_patch 0x0000f801, 2, 0, 0, 0, 0x620
    cro_patch 0x00010a81, 2, 0, 0, 0, 0x620
    cro_patch 0x00011081, 2, 0, 0, 0, 0x620
    cro_patch 0x00015741, 2, 0, 0, 0, 0x620
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x624
    cro_patch 0x0000f881, 2, 0, 0, 0, 0x624
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x624
    cro_patch 0x00011101, 2, 0, 0, 0, 0x624
    cro_patch 0x000157c1, 2, 0, 0, 0, 0x624
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x628
    cro_patch 0x0000f841, 2, 0, 0, 0, 0x628
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0x628
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x628
    cro_patch 0x00015781, 2, 0, 0, 0, 0x628
    cro_patch 0x0000f201, 2, 0, 0, 0, 0x62c
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0x62c
    cro_patch 0x00010041, 2, 0, 0, 0, 0x62c
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0x62c
    cro_patch 0x000112c1, 2, 0, 0, 0, 0x62c
    cro_patch 0x00015981, 2, 0, 0, 0, 0x62c
    cro_patch 0x0000f081, 2, 0, 0, 0, 0x630
    cro_patch 0x0000f8c1, 2, 0, 0, 0, 0x630
    cro_patch 0x00010b41, 2, 0, 0, 0, 0x630
    cro_patch 0x00011141, 2, 0, 0, 0, 0x630
    cro_patch 0x00015801, 2, 0, 0, 0, 0x630
    cro_patch 0x00010781, 2, 0, 0, 0, 0x634
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x638
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x638
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x638
    cro_patch 0x000108c1, 2, 0, 0, 0, 0x638
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x638
    cro_patch 0x00015581, 2, 0, 0, 0, 0x638
    cro_patch 0x00012f01, 2, 0, 0, 0, 0x63c
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x640
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x644
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x648
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x680
    cro_patch ((.Lloc_0048d8 - text_start) << 4), 2, 0, 0, 0, 0xc228
    cro_patch ((.Lloc_005e94 - text_start) << 4), 2, 0, 0, 0, 0xc240
    cro_patch ((.Lloc_0011b0 - text_start) << 4), 2, 0, 0, 0, 0xc210
    cro_patch ((.Lloc_006b4c - text_start) << 4), 2, 0, 0, 0, 0xc210
    cro_patch ((.Lloc_0048cc - text_start) << 4), 2, 0, 0, 0, 0xc258
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00011d81, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00012301, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00013141, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00013681, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00013c01, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00014181, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00014641, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00014bc1, 2, 0, 0, 0, 0x73b0
    cro_patch 0x00015141, 2, 0, 0, 0, 0x73b0
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x730
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x784
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x870
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x984
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x990
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x9e4
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0xa38
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0xaac
    cro_patch 0x0000d101, 2, 0, 0, 0, 0xb00
    cro_patch 0x0000d281, 2, 0, 0, 0, 0xb14
    cro_patch 0x0000d081, 2, 0, 0, 0, 0xcc8
    cro_patch 0x0000d041, 2, 0, 0, 0, 0xccc
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x1034
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x1044
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x1134
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x113c
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x1144
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x114c
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x1190
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x11b4
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x11bc
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x11f4
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x11fc
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x1248
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x124c
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x13f8
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x1408
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x436c
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x14cc
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x14d0
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x14d4
    cro_patch 0x0000e241, 2, 0, 0, 0, 0x1250
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x15a4
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x15cc
    cro_patch 0x0000e201, 2, 0, 0, 0, 0x15e8
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x1620
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x199c
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x19ec
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x1a8c
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x1b20
    cro_patch 0x0000e6c1, 2, 0, 0, 0, 0x1b40
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x1b50
    cro_patch 0x0000e701, 2, 0, 0, 0, 0x1c0c
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x1c20
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x1dc8
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x1e00
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x1e34
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x5a98
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x1e44
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x1f04
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x1f14
    cro_patch 0x0000f941, 2, 0, 0, 0, 0x1f18
    cro_patch 0x0000f741, 2, 0, 0, 0, 0x1fa8
    cro_patch 0x0000f701, 2, 0, 0, 0, 0x1fb8
    cro_patch 0x0000fe01, 2, 0, 0, 0, 0x1fbc
    cro_patch 0x00010181, 2, 0, 0, 0, 0x2004
    cro_patch 0x0000fe81, 2, 0, 0, 0, 0x2060
    cro_patch 0x0000fe41, 2, 0, 0, 0, 0x24a8
    cro_patch 0x00010141, 2, 0, 0, 0, 0x24b8
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0x2508
    cro_patch 0x00010201, 2, 0, 0, 0, 0x253c
    cro_patch 0x00010241, 2, 0, 0, 0, 0x2540
    cro_patch 0x000101c1, 2, 0, 0, 0, 0x26e8
    cro_patch 0x00010281, 2, 0, 0, 0, 0x2708
    cro_patch 0x0000fec1, 2, 0, 0, 0, 0x270c
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x2740
    cro_patch 0x0000ff41, 2, 0, 0, 0, 0x27ec
    cro_patch 0x0000ff01, 2, 0, 0, 0, 0x2830
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0x2a38
    cro_patch 0x0000fd01, 2, 0, 0, 0, 0x2aec
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x2ba0
    cro_patch 0x000109c1, 2, 0, 0, 0, 0x2bf0
    cro_patch 0x00010981, 2, 0, 0, 0, 0x2c20
    cro_patch 0x00011481, 2, 0, 0, 0, 0x2c50
    cro_patch 0x00011441, 2, 0, 0, 0, 0x2cbc
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x2d24
    cro_patch 0x00011401, 2, 0, 0, 0, 0x2e40
    cro_patch 0x000111c1, 2, 0, 0, 0, 0x2f40
    cro_patch 0x00010fc1, 2, 0, 0, 0, 0x317c
    cro_patch 0x00010f81, 2, 0, 0, 0, 0x31f0
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x3264
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x3268
    cro_patch 0x00011b41, 2, 0, 0, 0, 0x326c
    cro_patch 0x00011b01, 2, 0, 0, 0, 0x3270
    cro_patch 0x00012bc1, 2, 0, 0, 0, 0x3744
    cro_patch 0x00012d41, 2, 0, 0, 0, 0x3750
    cro_patch 0x00012c01, 2, 0, 0, 0, 0x3928
    cro_patch 0x00012c41, 2, 0, 0, 0, 0x3930
    cro_patch 0x00012b81, 2, 0, 0, 0, 0x4198
    cro_patch 0x00012d01, 2, 0, 0, 0, 0x4154
    cro_patch 0x00012b41, 2, 0, 0, 0, 0x41d0
    cro_patch 0x00012901, 2, 0, 0, 0, 0x475c
    cro_patch 0x000128c1, 2, 0, 0, 0, 0x5840
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x3274
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x5e60
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x3288
    cro_patch 0x00012081, 2, 0, 0, 0, 0x32c4
    cro_patch 0x00012041, 2, 0, 0, 0, 0x32f4
    cro_patch 0x000120c1, 2, 0, 0, 0, 0x3304
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x3314
    cro_patch 0x00011c41, 2, 0, 0, 0, 0x33d0
    cro_patch 0x00011c01, 2, 0, 0, 0, 0x33ec
    cro_patch 0x00012481, 2, 0, 0, 0, 0x33fc
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x341c
    cro_patch 0x00012501, 2, 0, 0, 0, 0x3434
    cro_patch 0x00012601, 2, 0, 0, 0, 0x35b4
    cro_patch 0x00012681, 2, 0, 0, 0, 0x35d0
    cro_patch 0x00012641, 2, 0, 0, 0, 0x35ec
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x3608
    cro_patch 0x00012401, 2, 0, 0, 0, 0x3624
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x3708
    cro_patch 0x00012181, 2, 0, 0, 0, 0x372c
    cro_patch 0x000132c1, 2, 0, 0, 0, 0x476c
    cro_patch 0x00013301, 2, 0, 0, 0, 0x479c
    cro_patch 0x00013341, 2, 0, 0, 0, 0x47c0
    cro_patch 0x00013401, 2, 0, 0, 0, 0x56e4
    cro_patch 0x00013441, 2, 0, 0, 0, 0x4a7c
    cro_patch 0x00013241, 2, 0, 0, 0, 0x4a8c
    cro_patch 0x00013001, 2, 0, 0, 0, 0x4bac
    cro_patch 0x00012fc1, 2, 0, 0, 0, 0x4bc8
    cro_patch 0x00013801, 2, 0, 0, 0, 0x4bd8
    cro_patch 0x00013841, 2, 0, 0, 0, 0x4c08
    cro_patch 0x00013881, 2, 0, 0, 0, 0x4c2c
    cro_patch 0x00013981, 2, 0, 0, 0, 0x4eec
    cro_patch 0x00013941, 2, 0, 0, 0, 0x4f34
    cro_patch 0x000139c1, 2, 0, 0, 0, 0x4ff0
    cro_patch 0x00013781, 2, 0, 0, 0, 0x5000
    cro_patch 0x00013541, 2, 0, 0, 0, 0x5120
    cro_patch 0x00013501, 2, 0, 0, 0, 0x513c
    cro_patch 0x00013d81, 2, 0, 0, 0, 0x514c
    cro_patch 0x00013dc1, 2, 0, 0, 0, 0x5160
    cro_patch 0x00013e01, 2, 0, 0, 0, 0x5178
    cro_patch 0x00013f01, 2, 0, 0, 0, 0x51b4
    cro_patch 0x00013ec1, 2, 0, 0, 0, 0x51e4
    cro_patch 0x00013f41, 2, 0, 0, 0, 0x51f4
    cro_patch 0x00013d01, 2, 0, 0, 0, 0x5204
    cro_patch 0x00013ac1, 2, 0, 0, 0, 0x52bc
    cro_patch 0x00013a81, 2, 0, 0, 0, 0x52d8
    cro_patch 0x00014301, 2, 0, 0, 0, 0x52e8
    cro_patch 0x00014341, 2, 0, 0, 0, 0x6334
    cro_patch 0x00014381, 2, 0, 0, 0, 0x6358
    cro_patch 0x00014281, 2, 0, 0, 0, 0x65b4
    cro_patch 0x00014041, 2, 0, 0, 0, 0x69d0
    cro_patch 0x00014001, 2, 0, 0, 0, 0x6a34
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0x6a8c
    cro_patch 0x00013b41, 2, 0, 0, 0, 0x6a8c
    cro_patch 0x00014581, 2, 0, 0, 0, 0x6a8c
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x6e6c
    cro_patch 0x00013d41, 2, 0, 0, 0, 0x6e6c
    cro_patch 0x00014781, 2, 0, 0, 0, 0x6e6c
    cro_patch 0x00014501, 2, 0, 0, 0, 0x6eb4
    cro_patch 0x000144c1, 2, 0, 0, 0, 0x5bcc
    cro_patch 0x000135c1, 2, 0, 0, 0, 0x6f20
    cro_patch 0x00014b01, 2, 0, 0, 0, 0x6f20
    cro_patch 0x000137c1, 2, 0, 0, 0, 0x70fc
    cro_patch 0x00014d01, 2, 0, 0, 0, 0x70fc
    cro_patch 0x00014a81, 2, 0, 0, 0, 0x718c
    cro_patch 0x00014a41, 2, 0, 0, 0, 0x5318
    cro_patch 0x00013081, 2, 0, 0, 0, 0x71b0
    cro_patch 0x00015081, 2, 0, 0, 0, 0x71b0
    cro_patch 0x00013281, 2, 0, 0, 0, 0x72f8
    cro_patch 0x00015281, 2, 0, 0, 0, 0x72f8
    cro_patch 0x00015001, 2, 0, 0, 0, 0x7384
    cro_patch 0x00014fc1, 2, 0, 0, 0, 0x5438
    cro_patch 0x00015881, 2, 0, 0, 0, 0x73b8
    cro_patch 0x00015681, 2, 0, 0, 0, 0x73bc
    cro_patch 0x00015641, 2, 0, 0, 0, 0x73cc
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x73d0
    cro_patch 0x000147c1, 2, 0, 0, 0, 0x73d0
    cro_patch 0x00014d41, 2, 0, 0, 0, 0x73d0
    cro_patch 0x000152c1, 2, 0, 0, 0, 0x73d0
    cro_patch 0x0000ec01, 2, 0, 0, 0, 0x73d4
    cro_patch 0x00014801, 2, 0, 0, 0, 0x73d4
    cro_patch 0x00014d81, 2, 0, 0, 0, 0x73d4
    cro_patch 0x00015301, 2, 0, 0, 0, 0x73d4
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x73d8
    cro_patch 0x00014841, 2, 0, 0, 0, 0x73d8
    cro_patch 0x00014dc1, 2, 0, 0, 0, 0x73d8
    cro_patch 0x00015341, 2, 0, 0, 0, 0x73d8
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00012541, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00012c81, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00013381, 2, 0, 0, 0, 0x73dc
    cro_patch 0x000138c1, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00013e41, 2, 0, 0, 0, 0x73dc
    cro_patch 0x000143c1, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00014881, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00014e01, 2, 0, 0, 0, 0x73dc
    cro_patch 0x00015381, 2, 0, 0, 0, 0x73dc
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00012001, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00012581, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00012cc1, 2, 0, 0, 0, 0x73e0
    cro_patch 0x000133c1, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00013901, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00013e81, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00014401, 2, 0, 0, 0, 0x73e0
    cro_patch 0x000148c1, 2, 0, 0, 0, 0x73e0
    cro_patch 0x00014e41, 2, 0, 0, 0, 0x73e0
    cro_patch 0x000153c1, 2, 0, 0, 0, 0x73e0
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0x73e4
    cro_patch 0x00012441, 2, 0, 0, 0, 0x73e4
    cro_patch 0x000142c1, 2, 0, 0, 0, 0x73e4
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x73ec
    cro_patch 0x00014741, 2, 0, 0, 0, 0x73ec
    cro_patch 0x00014cc1, 2, 0, 0, 0, 0x73ec
    cro_patch 0x00015241, 2, 0, 0, 0, 0x73ec
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00012381, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0x73f4
    cro_patch 0x000131c1, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00013701, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00013c81, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00014201, 2, 0, 0, 0, 0x73f4
    cro_patch 0x000146c1, 2, 0, 0, 0, 0x73f4
    cro_patch 0x00014c41, 2, 0, 0, 0, 0x73f4
    cro_patch 0x000151c1, 2, 0, 0, 0, 0x73f4
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00011dc1, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00012341, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00013181, 2, 0, 0, 0, 0x73f8
    cro_patch 0x000136c1, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00013c41, 2, 0, 0, 0, 0x73f8
    cro_patch 0x000141c1, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00014681, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00014c01, 2, 0, 0, 0, 0x73f8
    cro_patch 0x00015181, 2, 0, 0, 0, 0x73f8
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x73fc
    cro_patch 0x0000e341, 2, 0, 0, 0, 0x7400
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x7404
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x7408
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x7410
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x7418
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x741c
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x7420
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x7424
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x742c
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x7434
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x743c
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x7444
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x744c
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x7454
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x745c
    cro_patch 0x00010001, 2, 0, 0, 0, 0x7464
    cro_patch 0x0000e781, 2, 0, 0, 0, 0x7498
    cro_patch 0x0000d981, 2, 0, 0, 0, 0x74a0
    cro_patch 0x00010501, 2, 0, 0, 0, 0x74a8
    cro_patch 0x00010401, 2, 0, 0, 0, 0x7504
    cro_patch 0x000115c1, 2, 0, 0, 0, 0x2d1c
    cro_patch 0x00011581, 2, 0, 0, 0, 0x7554
    cro_patch 0x00011541, 2, 0, 0, 0, 0x75cc
    cro_patch 0x00010601, 2, 0, 0, 0, 0x763c
    cro_patch 0x00010641, 2, 0, 0, 0, 0x7640
    cro_patch 0x000105c1, 2, 0, 0, 0, 0x77ec
    cro_patch 0x00010681, 2, 0, 0, 0, 0x7810
    cro_patch 0x00011701, 2, 0, 0, 0, 0x7814
    cro_patch 0x000116c1, 2, 0, 0, 0, 0x7870
    cro_patch 0x00011681, 2, 0, 0, 0, 0x78e4
    cro_patch 0x00010741, 2, 0, 0, 0, 0x7954
    cro_patch 0x00011941, 2, 0, 0, 0, 0x7a04
    cro_patch 0x00011841, 2, 0, 0, 0, 0x7a70
    cro_patch 0x00012ec1, 2, 0, 0, 0, 0x3748
    cro_patch 0x00012e81, 2, 0, 0, 0, 0x7b40
    cro_patch 0x00012e41, 2, 0, 0, 0, 0x7b88
    cro_patch 0x00012e01, 2, 0, 0, 0, 0x5838
    cro_patch 0x00012781, 2, 0, 0, 0, 0x7ad0
    cro_patch 0x00012801, 2, 0, 0, 0, 0x7aec
    cro_patch 0x000127c1, 2, 0, 0, 0, 0x7b08
    cro_patch 0x00012741, 2, 0, 0, 0, 0x7b24
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x7b9c
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x7c88
    cro_patch 0x0000d441, 2, 0, 0, 0, 0xb0c
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x7c94
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x7c9c
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x12c
    cro_patch 0x00002281, 2, 1, 0, 0, 0x12c
    cro_patch 0x00002741, 2, 1, 0, 0, 0x12c
    cro_patch 0x00002381, 2, 1, 0, 0, 0x134
    cro_patch 0x00002641, 2, 1, 0, 0, 0x11c
    cro_patch 0x000026c1, 2, 1, 0, 0, 0x124
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x13c
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x144
    cro_patch 0x00002301, 2, 1, 0, 0, 0x150
    cro_patch 0x0000cdc1, 2, 1, 0, 0, 0x158
    cro_patch 0x0000d001, 2, 1, 0, 0, 0x160
    cro_patch 0x0000d381, 2, 1, 0, 0, 0x160
    cro_patch 0x00002b81, 2, 1, 0, 0, 0x180
    cro_patch 0x0000d541, 2, 1, 0, 0, 0x188
    cro_patch 0x0000d641, 2, 1, 0, 0, 0x194
    cro_patch 0x0000dbc1, 2, 1, 0, 0, 0x1a0
    cro_patch 0x0000dcc1, 2, 1, 0, 0, 0x1a8
    cro_patch 0x0000de01, 2, 1, 0, 0, 0x1b4
    cro_patch 0x0000dec1, 2, 1, 0, 0, 0x1c0
    cro_patch 0x0000e581, 2, 1, 0, 0, 0x1cc
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x1d8
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x1d8
    cro_patch 0x000030c1, 2, 1, 0, 0, 0x1d8
    cro_patch 0x00003181, 2, 1, 0, 0, 0x1d8
    cro_patch 0x00003241, 2, 1, 0, 0, 0x1d8
    cro_patch 0x00003301, 2, 1, 0, 0, 0x1d8
    cro_patch 0x0000e881, 2, 1, 0, 0, 0x1d8
    cro_patch 0x0000ed41, 2, 1, 0, 0, 0x1e4
    cro_patch 0x0000f341, 2, 1, 0, 0, 0x1e4
    cro_patch 0x0000f581, 2, 1, 0, 0, 0x204
    cro_patch 0x0000fb81, 2, 1, 0, 0, 0x210
    cro_patch 0x00010341, 2, 1, 0, 0, 0x210
    cro_patch 0x00010581, 2, 1, 0, 0, 0x210
    cro_patch 0x00010701, 2, 1, 0, 0, 0x210
    cro_patch 0x00010801, 2, 1, 0, 0, 0x240
    cro_patch 0x00010e01, 2, 1, 0, 0, 0x24c
    cro_patch 0x00011501, 2, 1, 0, 0, 0x24c
    cro_patch 0x00011641, 2, 1, 0, 0, 0x24c
    cro_patch 0x00011781, 2, 1, 0, 0, 0x24c
    cro_patch 0x000119c1, 2, 1, 0, 0, 0x27c
    cro_patch 0x00011ac1, 2, 1, 0, 0, 0x288
    cro_patch 0x00012881, 2, 1, 0, 0, 0x2c0
    cro_patch 0x00012dc1, 2, 1, 0, 0, 0x2c0
    cro_patch 0x00011bc1, 2, 1, 0, 0, 0x294
    cro_patch 0x00012141, 2, 1, 0, 0, 0x2a0
    cro_patch 0x00012701, 2, 1, 0, 0, 0x2a0
    cro_patch 0x00012f81, 2, 1, 0, 0, 0x2e0
    cro_patch 0x000134c1, 2, 1, 0, 0, 0x2ec
    cro_patch 0x00013a41, 2, 1, 0, 0, 0x2f8
    cro_patch 0x00013fc1, 2, 1, 0, 0, 0x304
    cro_patch 0x000029c1, 2, 1, 0, 0, 0x310
    cro_patch 0x00003001, 2, 1, 0, 0, 0x310
    cro_patch 0x00014481, 2, 1, 0, 0, 0x310
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x31c
    cro_patch 0x00014a01, 2, 1, 0, 0, 0x31c
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x328
    cro_patch 0x00014f81, 2, 1, 0, 0, 0x328
    cro_patch 0x00001781, 2, 1, 0, 0, 0x334
    cro_patch 0x00001701, 2, 1, 0, 0, 0x33c
    cro_patch 0x000154c1, 2, 1, 0, 0, 0x344
    cro_patch 0x00002841, 2, 1, 0, 0, 0x350
    cro_patch 0x00002901, 2, 1, 0, 0, 0x350
    cro_patch 0x00001b01, 2, 1, 0, 0, 0x358
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x360
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x368
    cro_patch 0x00001301, 2, 1, 0, 0, 0x3ca
    cro_patch 0x00001381, 2, 1, 0, 0, 0x3e5
    cro_patch 0x00001201, 2, 1, 0, 0, 0x370
    cro_patch 0x00001281, 2, 1, 0, 0, 0x39c
    cro_patch 0x00001401, 2, 1, 0, 0, 0x408
    cro_patch 0x00001481, 2, 1, 0, 0, 0x42c
    cro_patch 0x00001541, 2, 1, 0, 0, 0x454
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x472
    cro_patch 0x00001641, 2, 1, 0, 0, 0x48c
    cro_patch 0x00001841, 2, 1, 0, 0, 0x4e0
    cro_patch 0x000018c1, 2, 1, 0, 0, 0x535
    cro_patch 0x00001981, 2, 1, 0, 0, 0x57a
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x5c2
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x60e
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x65b
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x6a9
    cro_patch 0x00001d01, 2, 1, 0, 0, 0x6fb
    cro_patch 0x00001dc1, 2, 1, 0, 0, 0x72d
    cro_patch 0x00001e81, 2, 1, 0, 0, 0x764
    cro_patch 0x00002081, 2, 1, 0, 0, 0x7a0
    cro_patch 0x00002141, 2, 1, 0, 0, 0x7de
    cro_patch 0x00002441, 2, 1, 0, 0, 0x81e
    cro_patch 0x00002501, 2, 1, 0, 0, 0x85e
    cro_patch 0x00002801, 2, 1, 0, 0, 0x8a5
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x8ed
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x9ae
    cro_patch 0x00002981, 2, 1, 0, 0, 0x93c
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x975
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x9e7
    cro_patch 0x00002f01, 2, 1, 0, 0, 0xa22
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0xa5d
    cro_patch 0x00003081, 2, 1, 0, 0, 0xa9a
    cro_patch 0x00003141, 2, 1, 0, 0, 0xad7
    cro_patch 0x00003201, 2, 1, 0, 0, 0xb1d
    cro_patch 0x000032c1, 2, 1, 0, 0, 0xb63
    cro_patch 0x00003381, 2, 1, 0, 0, 0xbab
    cro_patch 0x00003401, 2, 1, 0, 0, 0xbd9
    cro_patch 0x00003481, 2, 1, 0, 0, 0xbfc
    cro_patch 0x00003541, 2, 1, 0, 0, 0xc1d
    cro_patch 0x000035c1, 2, 1, 0, 0, 0xc49
    cro_patch 0x00003641, 2, 1, 0, 0, 0xc77
    cro_patch 0x000036c1, 2, 1, 0, 0, 0xca6
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0xce0
    cro_patch ((.Lloc_000830 - text_start) << 4), 2, 1, 0, 0, 0xce0
    cro_patch ((.Lloc_001f7c - text_start) << 4), 2, 1, 0, 0, 0xce0
    cro_patch ((.Lloc_001fb0 - text_start) << 4), 2, 1, 0, 0, 0xce0
    cro_patch ((.Lloc_000e44 - text_start) << 4), 2, 1, 0, 0, 0xd04
    cro_patch ((.Lloc_0011ac - text_start) << 4), 2, 1, 0, 0, 0xd58
    cro_patch ((.Lloc_0012b0 - text_start) << 4), 2, 1, 0, 0, 0xd58
    cro_patch ((.Lloc_0013c4 - text_start) << 4), 2, 1, 0, 0, 0xd68
    cro_patch ((.Lloc_001574 - text_start) << 4), 2, 1, 0, 0, 0xdc0
    cro_patch ((.Lloc_001630 - text_start) << 4), 2, 1, 0, 0, 0xdc0
    cro_patch ((.Lloc_001648 - text_start) << 4), 2, 1, 0, 0, 0xdd0
    cro_patch ((.Lloc_0013a8 - text_start) << 4), 2, 1, 0, 0, 0xde4
    cro_patch ((.Lloc_001b68 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_001c08 - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_001c9c - text_start) << 4), 2, 1, 0, 0, 0xdf0
    cro_patch ((.Lloc_001f44 - text_start) << 4), 2, 1, 0, 0, 0xe5c
    cro_patch ((.Lloc_005c50 - text_start) << 4), 2, 1, 0, 0, 0xe8c
    cro_patch ((.Lloc_002080 - text_start) << 4), 2, 1, 0, 0, 0xed8
    cro_patch ((.Lloc_002124 - text_start) << 4), 2, 1, 0, 0, 0xf5c
    cro_patch ((.Lloc_002bac - text_start) << 4), 2, 1, 0, 0, 0xfbc
    cro_patch ((.Lloc_002c68 - text_start) << 4), 2, 1, 0, 0, 0xfbc
    cro_patch ((.Lloc_002d14 - text_start) << 4), 2, 1, 0, 0, 0xfbc
    cro_patch ((.Lloc_002d6c - text_start) << 4), 2, 1, 0, 0, 0x1084
    cro_patch ((.Lloc_002d9c - text_start) << 4), 2, 1, 0, 0, 0x1084
    cro_patch ((.Lloc_002dcc - text_start) << 4), 2, 1, 0, 0, 0x1084
    cro_patch ((.Lloc_0032f0 - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_00336c - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_0033e0 - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_007748 - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_0077b8 - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_007a60 - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_007ad0 - text_start) << 4), 2, 1, 0, 0, 0x10e4
    cro_patch ((.Lloc_004d24 - text_start) << 4), 2, 1, 0, 0, 0x11a0
    cro_patch ((.Lloc_005298 - text_start) << 4), 2, 1, 0, 0, 0x11a0
    cro_patch ((.Lloc_006b44 - text_start) << 4), 2, 1, 0, 0, 0x11a0
    cro_patch ((.Lloc_00354c - text_start) << 4), 2, 1, 0, 0, 0x11b0
    cro_patch ((.Lloc_003884 - text_start) << 4), 2, 1, 0, 0, 0x11b0
    cro_patch ((.Lloc_004d28 - text_start) << 4), 2, 1, 0, 0, 0x11b0
    cro_patch ((.Lloc_00529c - text_start) << 4), 2, 1, 0, 0, 0x11b0
    cro_patch ((.Lloc_005438 - text_start) << 4), 2, 1, 0, 0, 0x11b0
    cro_patch ((.Lloc_006b48 - text_start) << 4), 2, 1, 0, 0, 0x11b0
    cro_patch ((.Lloc_0048c4 - text_start) << 4), 2, 1, 0, 0, 0x128c
    cro_patch ((.Lloc_005afc - text_start) << 4), 2, 1, 0, 0, 0x128c
    cro_patch ((.Lloc_003548 - text_start) << 4), 2, 1, 0, 0, 0x11c0
    cro_patch ((.Lloc_003568 - text_start) << 4), 2, 1, 0, 0, 0x11c0
    cro_patch ((.Lloc_003578 - text_start) << 4), 2, 1, 0, 0, 0x11c0
    cro_patch ((.Lloc_003880 - text_start) << 4), 2, 1, 0, 0, 0x1218
    cro_patch ((.Lloc_0038a8 - text_start) << 4), 2, 1, 0, 0, 0x1218
    cro_patch ((.Lloc_0038c0 - text_start) << 4), 2, 1, 0, 0, 0x1218
    cro_patch ((.Lloc_004d20 - text_start) << 4), 2, 1, 0, 0, 0x12fc
    cro_patch ((.Lloc_004d44 - text_start) << 4), 2, 1, 0, 0, 0x12fc
    cro_patch ((.Lloc_004d54 - text_start) << 4), 2, 1, 0, 0, 0x12fc
    cro_patch ((.Lloc_005294 - text_start) << 4), 2, 1, 0, 0, 0x1350
    cro_patch ((.Lloc_0052b8 - text_start) << 4), 2, 1, 0, 0, 0x1350
    cro_patch ((.Lloc_0052c8 - text_start) << 4), 2, 1, 0, 0, 0x1350
    cro_patch ((.Lloc_005434 - text_start) << 4), 2, 1, 0, 0, 0x13a8
    cro_patch ((.Lloc_005454 - text_start) << 4), 2, 1, 0, 0, 0x13a8
    cro_patch ((.Lloc_005464 - text_start) << 4), 2, 1, 0, 0, 0x13a8
    cro_patch ((.Lloc_006b40 - text_start) << 4), 2, 1, 0, 0, 0x1400
    cro_patch ((.Lloc_006bb0 - text_start) << 4), 2, 1, 0, 0, 0x1400
    cro_patch ((.Lloc_006c08 - text_start) << 4), 2, 1, 0, 0, 0x1400
    cro_patch ((.Lloc_005dac - text_start) << 4), 2, 1, 0, 0, 0x144c
    cro_patch ((.Lloc_005e90 - text_start) << 4), 2, 1, 0, 0, 0x144c
    cro_patch ((.Lloc_00709c - text_start) << 4), 2, 1, 0, 0, 0x144c
    cro_patch ((.Lloc_0054b4 - text_start) << 4), 2, 1, 0, 0, 0x14a4
    cro_patch ((.Lloc_007308 - text_start) << 4), 2, 1, 0, 0, 0x14a4
    cro_patch ((.Lloc_00732c - text_start) << 4), 2, 1, 0, 0, 0x14a4
    cro_patch ((.Lloc_0055dc - text_start) << 4), 2, 1, 0, 0, 0x14fc
    cro_patch ((.Lloc_007500 - text_start) << 4), 2, 1, 0, 0, 0x14fc
    cro_patch ((.Lloc_00752c - text_start) << 4), 2, 1, 0, 0, 0x14fc
    cro_patch ((.Lloc_001b18 - text_start) << 4), 2, 1, 0, 0, 0x1550
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xc270
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xc2d4
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x15a8
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x15a8

@ File offset 0x16ac4.
data:
internal_patches_end:
data_start:
    .fill 0xa4, 1, 0x00

@ File offset 0x16b68.
data_end:
    .fill 0x498, 1, 0xcc

cro_end:
