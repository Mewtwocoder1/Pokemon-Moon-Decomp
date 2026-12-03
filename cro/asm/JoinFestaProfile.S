#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xe44af8b8, 0xc191a3c5, 0x1130ace2, 0x53a2fffe
    .word 0x19914577, 0xa997ec31, 0x0cf986e0, 0x7e497b9c
    .word 0x1ca16e00, 0x6ef49b14, 0xe592520b, 0x3bb24c40
    .word 0xce3e8d7c, 0x1fccdd45, 0xc0096791, 0xbda2646c
    .word 0xb44415dd, 0xf1022806, 0x575e4346, 0xc53aa608
    .word 0x9300964e, 0x9d1c71ac, 0x92b3c444, 0x3ac99d80
    .word 0x5279515b, 0xc1c4e9cb, 0x343fbc47, 0x24d8f934
    .word 0x096de709, 0x5a9058ea, 0x54fbe7ef, 0x9a2d9115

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
    .word 0x008068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x009830, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00be10, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00be10, 0x0  @ unknown_130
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

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004a7260 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK8Savedata17JoinFestaDataSave22GetJoinFestaNameStringEPN4gfl23str6StrBufE (VA 0x004a76b0 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK8Savedata17JoinFestaDataSave16IsAlwaysBattleOkEv (VA 0x004a7528 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK8Savedata17JoinFestaDataSave15IsAlwaysTradeOkEv (VA 0x004a74b0 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK8Savedata17JoinFestaDataSave20IsAlwaysAttractionOkEv (VA 0x004a7618 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv (VA 0x004a73dc ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK8Savedata17JoinFestaDataSave11IsRejectVipEv (VA 0x004a738c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK8Savedata17JoinFestaDataSave14IsRejectFriendEv (VA 0x004a746c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK8Savedata17JoinFestaDataSave7GetRankEv (VA 0x004a780c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK8Savedata17JoinFestaDataSave12GetTotalCoinEv (VA 0x004a73d4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN8Savedata17JoinFestaDataSave27GetCoinNecessaryForNextRankEv (VA 0x0043ee2c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN8Savedata6Record3GetENS0_9RECORD_IDE (VA 0x00442b54 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN4gfl23str6StrBuf6SetStrERKS1_ (VA 0x00354454 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbPNS1_15IAddItemHandlerE (VA 0x002ce1a8 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN8Savedata17JoinFestaDataSave22SetJoinFestaNameStringEPN4gfl23str6StrBufE (VA 0x0049a7dc ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import StrInput anonymous export (segment 0+0x63bc)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import StrInput anonymous export (segment 0+0x62b8)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN8Savedata17JoinFestaDataSave17SetAlwaysBattleOkEb (VA 0x0043e87c ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN8Savedata17JoinFestaDataSave16SetAlwaysTradeOkEb (VA 0x0043e6a8 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN8Savedata17JoinFestaDataSave21SetAlwaysAttractionOkEb (VA 0x0043ea44 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN8Savedata17JoinFestaDataSave14SetRejectGuestEb (VA 0x0043e3ac ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN8Savedata17JoinFestaDataSave12SetRejectVipEb (VA 0x0043e344 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN8Savedata17JoinFestaDataSave15SetRejectFriendEb (VA 0x0043e5d8 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv (VA 0x00466618 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK8Savedata17JoinFestaDataSave25GetProfileAppTutorialFlagEv (VA 0x004a7770 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN8Savedata17JoinFestaDataSave25SetProfileAppTutorialFlagEv (VA 0x0043eda0 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ File offset 0x550.
.type sub_000550, %function
sub_000550:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x558.
.type sub_000558, %function
sub_000558:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x560.
.type sub_000560, %function
sub_000560:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x568.
.type sub_000568, %function
sub_000568:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x56c.
.type sub_00056c, %function
sub_00056c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x570.
.type sub_000570, %function
sub_000570:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x574.
.type sub_000574, %function
sub_000574:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x578.
.type sub_000578, %function
sub_000578:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x57c.
.type sub_00057c, %function
sub_00057c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x580.
.type sub_000580, %function
sub_000580:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x584.
.type sub_000584, %function
sub_000584:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x588.
.type sub_000588, %function
sub_000588:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x58c.
.type sub_00058c, %function
sub_00058c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x590.
.type sub_000590, %function
sub_000590:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x594.
.type sub_000594, %function
sub_000594:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x598.
.type sub_000598, %function
sub_000598:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0005cc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0005c0
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x5c0.
.Lloc_0005c0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x5cc.
.Lloc_0005cc:
    .fill 0x4, 1, 0x00

@ File offset 0x5d0.
.type sub_0005d0, %function
sub_0005d0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000600
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0005f8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x5f8.
.Lloc_0005f8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x600.
.Lloc_000600:
    .fill 0x4, 1, 0x00

@ File offset 0x604.
.type sub_000604, %function
sub_000604:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_value_at_000604, 0x20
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

@ File offset 0x624.
.type sub_000624, %function
sub_000624:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_value_at_000624, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x634.
.type sub_000634, %function
sub_000634:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_00067c
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000678
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #40]

@ File offset 0x678.
.Lloc_000678:
    mov r5, #1

@ File offset 0x67c.
.Lloc_00067c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x684.
.type sub_000684, %function
sub_000684:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_value_at_000684, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x698.
.type sub_000698, %function
sub_000698:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0006c0
    cmp r0, #1
    bne .Lloc_00072c
    b .Lloc_000714

@ File offset 0x6c0.
.Lloc_0006c0:
    ldr r1, [r4, #36]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_002b8c
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne sub_003508
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_003488
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_00072c

@ File offset 0x714.
.Lloc_000714:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x72c.
.Lloc_00072c:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x738.
.type sub_000738, %function
sub_000738:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000198
    ldr r2, .Lloc_000764
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x764.
.Lloc_000764:
    .fill 0x4, 1, 0x00

@ File offset 0x768.
.type sub_000768, %function
sub_000768:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00079c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000790
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x790.
.Lloc_000790:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x79c.
.Lloc_00079c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a0.
.type sub_0007a0, %function
sub_0007a0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007d0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007c8
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7c8.
.Lloc_0007c8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7d0.
.Lloc_0007d0:
    .fill 0x4, 1, 0x00

@ File offset 0x7d4.
.type sub_0007d4, %function
sub_0007d4:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #180]
    mov r4, #0
    strb r4, [r1, #256]
    cmp r0, #0
    beq .Lloc_000808
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_000808
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0001a8

@ File offset 0x808.
.Lloc_000808:
    pop {r4, pc}

@ File offset 0x80c.
.type sub_00080c, %function
sub_00080c:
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
    bne .Lloc_000860
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_000860
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0001b8
    mov r4, #0

@ File offset 0x860.
.Lloc_000860:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
    push {r4, r5, lr}
    sub sp, sp, #84
    mov r4, r0
    ldr r1, .Lloc_00096c
    mov r2, #72
    add r0, sp, #8
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001d0
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_0001d8
    mov r5, r0
    mov r1, #70
    bl import_veneer_0001e0
    mov r1, r0
    str r0, [sp, #12]
    add r3, sp, #4
    mov r2, #1
    mov r0, r5
    bl import_veneer_0001e8
    str r0, [sp, #16]
    mov r1, #92
    mov r0, r5
    bl import_veneer_0001e0
    mov r1, r0
    str r0, [sp, #48]
    add r3, sp, #4
    mov r2, #13
    mov r0, r5
    bl import_veneer_0001e8
    str r0, [sp, #52]
    mov r1, #80
    mov r0, r5
    bl import_veneer_0001e0
    ldrb r1, [r0, #68]
    mov r2, #2
    add r3, sp, #8
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #172]
    ldr r1, [r0, #8]
    str r2, [sp]
    mov r2, r5
    mov r0, r4
    bl import_veneer_0001f0
    mov r0, r4
    bl import_veneer_0001f8
    ldr r2, .Lliteral_000970
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    ldr r2, .Lliteral_000974
    mov r1, #1
    mov r0, r4
    bl import_veneer_000200
    add r0, sp, #4
    bl import_veneer_000208
    add sp, sp, #84
    pop {r4, r5, pc}

@ File offset 0x96c.
.Lloc_00096c:
    .fill 0x4, 1, 0x00

@ File offset 0x970.
.Lliteral_000970:
    .word 0x00050007

@ File offset 0x974.
.Lliteral_000974:
    .word 0x00050006

@ File offset 0x978.
.type sub_000978, %function
sub_000978:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #180]
    mov r4, #1
    strb r4, [r1, #256]
    cmp r0, #0
    beq .Lloc_0009ac
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_0009ac
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0001a8

@ File offset 0x9ac.
.Lloc_0009ac:
    pop {r4, pc}

@ File offset 0x9b0.
.type sub_0009b0, %function
sub_0009b0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #148
    ldr r0, [r0, #172]
    ldr r7, [r0, #8]
    mov r0, r5
    bl import_veneer_0001c8
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001d8
    str r0, [sp]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001d0
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #132]
    ldr r1, [r7, #8]
    mov r0, #160
    bl import_veneer_000210
    str r0, [r5, #184]
    ldr r1, [r7, #8]
    mov r2, #1
    mov r0, #40
    bl import_veneer_000210
    ldr r9, .Lloc_000d7c
    mov r4, #0
    mov r8, #4
    mov sl, #16
    str r0, [r5, #188]

@ File offset 0xa2c.
.Lloc_000a2c:
    ldr r0, .Lloc_000d80
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp]
    bl import_veneer_0001e0
    mov r6, r0
    ldr r0, [r5, #184]
    add r3, sp, #132
    mov r2, #46
    mov r1, r6
    str r6, [r0, r4, lsl #5]
    ldr r0, [sp]
    bl import_veneer_000218
    ldr r1, [r5, #184]
    add r2, r8, r4, lsl #5
    add r3, sp, #132
    str r0, [r1, r2]
    ldr r0, [sp]
    mov r2, #48
    mov r1, r6
    bl import_veneer_0001e8
    ldr r1, [r5, #184]
    mov r2, r0
    mov r0, #8
    add r0, r0, r4, lsl #5
    add r3, sp, #132
    str r2, [r1, r0]
    ldr r0, [sp]
    mov r2, #54
    mov r1, r6
    bl import_veneer_000220
    ldr r2, [r5, #184]
    mov r1, r0
    mov r0, #12
    add r3, r0, r4, lsl #5
    add r0, r9, r4, lsl #4
    str r1, [r2, r3]
    ldr r3, [r5, #184]
    ldr r2, [r0]
    add ip, sl, r4, lsl #5
    mov fp, #24
    str r2, [r3, ip]
    add r3, fp, r4, lsl #5
    ldr fp, [r5, #184]
    ldr ip, [r0, #4]
    mov r1, #20
    add r1, r1, r4, lsl #5
    mov r2, #28
    str ip, [fp, r1]
    ldr ip, [r5, #184]
    add r1, r2, r4, lsl #5
    ldr r2, [r0, #8]
    str r2, [ip, r3]
    ldr r2, [r5, #184]
    ldr r0, [r0, #12]
    add r3, sp, #132
    str r0, [r2, r1]
    ldr r0, [sp]
    mov r2, #46
    mov r1, r6
    bl import_veneer_000218
    mov r1, r0
    ldr r0, [r5, #188]
    add r3, sp, #132
    mov r2, #58
    str r1, [r0, r4, lsl #3]
    ldr r0, [sp]
    mov r1, r6
    bl import_veneer_000218
    mov r1, r0
    ldr r0, [r5, #188]
    add r2, r8, r4, lsl #3
    add r4, r4, #1
    cmp r4, #5
    str r1, [r0, r2]
    bcc .Lloc_000a2c
    ldr r0, [r5, #172]
    add r1, r0, #136
    ldr r4, [r0, #8]
    mov r0, r5
    vldmia r1, {s16-s17}
    bl import_veneer_0001c8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d8
    ldr r2, [r4, #8]
    str r0, [sp, #12]
    mov r1, #5
    str r2, [sp, #8]
    ldr r0, [r5, #184]
    add r4, sp, #24
    mov r3, #3
    strd r0, [sp, #16]
    ldr r0, [r5, #172]
    vldr s0, .Lliteral_000d84
    vldr s1, .Lliteral_000d88
    vldr s2, .Lliteral_000d8c
    ldr r1, [r0, #76]
    mov r6, #0
    mvn r0, #0
    stm r4, {r1, r3}
    add r1, sp, #40
    add r2, r5, #164
    vstmia r1, {s0-s2}
    add r1, sp, #32
    vstmia r1, {s16-s17}
    add r1, sp, #52
    stm r1, {r0, r6}
    add r0, sp, #60
    stm r0, {r2, r6}
    bl import_veneer_000228
    nop {0}
    nop {0}
    bl import_veneer_000230
    str r0, [sp, #68]
    ldr r0, [r5, #200]
    add fp, sp, #76
    str r0, [sp, #72]
    ldr r0, .Lloc_000d80
    add r1, r0, #172
    ldm r1, {r1, r2, r3, r4, r8, r9, sl, ip}
    stm fp, {r1, r2, r3, r4, r8, r9, sl, ip}
    add r1, r0, #204
    ldr r0, [r0, #220]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #124]
    add r0, sp, #108
    stm r0, {r1, r2, r3, ip}
    ldr r0, [r7, #8]
    str r0, [sp, #76]
    ldrd r0, [sp, #24]
    sub r0, r0, r1
    str r0, [sp, #84]
    ldr r0, [sp]
    str r0, [sp, #88]
    ldr r0, [sp, #132]
    str r0, [sp, #92]
    ldr r1, [r7, #8]
    mov r0, #152
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_000c70
    mov r2, #1
    mov r1, r7
    bl import_veneer_000238

@ File offset 0xc70.
.Lloc_000c70:
    add r1, sp, #8
    str r0, [r5, #180]
    bl import_veneer_000240
    ldr r0, [r5, #180]
    add r1, sp, #76
    bl import_veneer_000248
    ldr r0, [r5, #180]
    add r1, r5, #168
    bl import_veneer_000250
    ldr r0, [r5, #180]
    nop {0}
    bl import_veneer_0001a0
    mov r4, r0
    mov r0, #1
    mov r2, r0
    stm sp, {r0, r6}
    mov r3, #0
    mov r1, #2
    mov r0, r4
    bl import_veneer_000258
    ldr r3, .Lliteral_000d90
    mov r0, r4
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_000260
    ldr r0, [r5, #184]
    vldr s6, [sp, #40]
    ldr r1, [sp, #24]
    vldr s5, .Lliteral_000d94
    ldr r0, [r0, #8]
    vldr s4, [sp, #48]
    vldr s0, .Lliteral_000d98
    vldr s1, [sp, #44]
    vldr s2, [r0, #32]
    ldr r0, [sp, #28]
    vmls.f32 s0, s1, s5
    vadd.f32 s2, s6, s2
    cmp r1, r0
    movcc r0, r1
    vmov s3, r0
    mov r0, r4
    vcvt.f32.u32 s6, s3
    vmla.f32 s2, s4, s5
    vadd.f32 s1, s1, s0
    vmov.f32 s3, s2
    vmls.f32 s3, s4, s6
    bl import_veneer_000268
    ldr r1, [r5, #180]
    mov r0, r5
    bl import_veneer_000270
    mov r4, #1
    strb r4, [r5, #256]
    ldr r0, [r5, #180]
    cmp r0, #0
    beq .Lloc_000d5c
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r4
    blne import_veneer_0001a8

@ File offset 0xd5c.
.Lloc_000d5c:
    add r0, sp, #92
    bl import_veneer_000208
    add r0, sp, #132
    nop {0}
    bl import_veneer_000208
    add sp, sp, #148
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xd7c.
.Lloc_000d7c:
    .fill 0x4, 1, 0x00

@ File offset 0xd80.
.Lloc_000d80:
    .fill 0x4, 1, 0x00

@ File offset 0xd84.
.Lliteral_000d84:
    .word 0x42780000

@ File offset 0xd88.
.Lliteral_000d88:
    .word 0x439a0000

@ File offset 0xd8c.
.Lliteral_000d8c:
    .word 0x42480000

@ File offset 0xd90.
.Lliteral_000d90:
    .word 0x00050007

@ File offset 0xd94.
.Lliteral_000d94:
    .word 0x3f000000

@ File offset 0xd98.
.Lliteral_000d98:
    .word 0x40a00000

@ File offset 0xd9c.
.type sub_000d9c, %function
sub_000d9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #0
    mov r0, #1
    beq .Lloc_000e24
    cmp r1, #1
    bne .Lloc_000e5c
    ldr r5, [r4, #176]
    cmp r5, #0
    beq .Lloc_000dec
    ldr r0, [r5, #4]
    mov r6, #2
    cmn r0, #1
    beq .Lloc_000de8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0xde8.
.Lloc_000de8:
    str r6, [r5, #4]

@ File offset 0xdec.
.Lloc_000dec:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_000e58
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_000e58
    ldr r1, [r4, #172]
    add r1, r1, #136
    add r2, r1, #4
    bl import_veneer_000280
    nop {0}
    nop {0}
    b .Lloc_000e58

@ File offset 0xe24.
.Lloc_000e24:
    ldr r4, [r4, #176]
    cmp r4, #0
    beq .Lloc_000e58
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_000e54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0xe54.
.Lloc_000e54:
    str r5, [r4, #4]

@ File offset 0xe58.
.Lloc_000e58:
    mov r0, #0

@ File offset 0xe5c.
.Lloc_000e5c:
    pop {r4, r5, r6, pc}

@ File offset 0xe60.
.type sub_000e60, %function
sub_000e60:
    push {r4, lr}
    strb r1, [r0, #256]
    ldr r0, [r0, #180]
    mov r4, r1
    cmp r0, #0
    beq .Lloc_000e90
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_000e90
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0001a8

@ File offset 0xe90.
.Lloc_000e90:
    pop {r4, pc}

@ File offset 0xe94.
.type sub_000e94, %function
sub_000e94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0xe98.
.type sub_000e98, %function
sub_000e98:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r6, r3
    ldr r5, [sp, #32]
    bl import_veneer_0001c8
    mov r9, r0
    mov r1, r5
    mov r0, r4
    bl sub_0032f0
    movs r5, r0
    ldr r0, [r4, #172]
    ldr r7, [r0, #48]
    beq .Lloc_000f10
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r2, [r5, #4]
    mov r1, #41
    ldr r0, [r0, #4]
    add r8, r0, #319488
    add r8, r8, #3872
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r2, r0
    mov r0, r9
    ldr r1, [r1, r6, lsl #3]
    bl import_veneer_000290
    ldr r0, [r5]
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0xf10.
.Lloc_000f10:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xf14.
.Lloc_000f14:
    .fill 0x4, 1, 0x00

@ File offset 0xf18.
.Lloc_000f18:
    .fill 0x4, 1, 0x00

@ File offset 0xf1c.
.Lloc_000f1c:
    .fill 0x4, 1, 0x00

@ File offset 0xf20.
.Lloc_000f20:
    .fill 0x4, 1, 0x00

@ File offset 0xf24.
.Lloc_000f24:
    .fill 0x4, 1, 0x00

@ File offset 0xf28.
.Lloc_000f28:
    .fill 0x4, 1, 0x00

@ File offset 0xf2c.
.Lloc_000f2c:
    .fill 0x4, 1, 0x00

@ File offset 0xf30.
.Lloc_000f30:
    .fill 0x4, 1, 0x00

@ File offset 0xf34.
.Lloc_000f34:
    .fill 0x4, 1, 0x00

@ File offset 0xf38.
.Lloc_000f38:
    .fill 0x4, 1, 0x00

@ File offset 0xf3c.
.Lloc_000f3c:
    .fill 0x4, 1, 0x00

@ File offset 0xf40.
.Lloc_000f40:
    .fill 0x4, 1, 0x00

@ File offset 0xf44.
.type sub_000f44, %function
sub_000f44:
    mov r1, #0
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0xf80.
.type sub_000f80, %function
sub_000f80:
    mov r1, #2
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0xfbc.
.type sub_000fbc, %function
sub_000fbc:
    mov r1, #3
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0xff8.
.type sub_000ff8, %function
sub_000ff8:
    mov r1, #1
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x1034.
.type sub_001034, %function
sub_001034:
    mov r1, #4
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x1070.
.type sub_001070, %function
sub_001070:
    ldr r0, [r4, #172]
    add r7, r0, #116
    mov r1, r7
    mov r0, r8
    bl import_veneer_0002a0
    ldr r1, [r4, #188]
    mov r0, #4
    add r5, r0, r6, lsl #3
    mov r2, r7
    ldr r1, [r1, r5]
    mov r0, r9
    bl import_veneer_000290
    ldr r0, [r4, #188]
    ldr r0, [r0, r5]
    str r0, [r4, #248]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x10b0.
.type sub_0010b0, %function
sub_0010b0:
    mov r0, r8
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010cc

@ File offset 0x10c4.
.Lloc_0010c4:
    ldr r2, [r5, #12]
    b .Lloc_0010d0

@ File offset 0x10cc.
.Lloc_0010cc:
    ldr r2, [r5, #16]

@ File offset 0x10d0.
.Lloc_0010d0:
    mov r1, #41
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x10fc.
.type sub_0010fc, %function
sub_0010fc:
    mov r0, r8
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0010cc
    b .Lloc_0010c4

@ File offset 0x1114.
.type sub_001114, %function
sub_001114:
    mov r0, r8
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010cc
    b .Lloc_0010c4

@ File offset 0x112c.
.type sub_00112c, %function
sub_00112c:
    mov r0, r8
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    bne .Lloc_0010cc
    b .Lloc_0010c4

@ File offset 0x1144.
.type sub_001144, %function
sub_001144:
    mov r0, r8
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    bne .Lloc_0010cc
    b .Lloc_0010c4

@ File offset 0x115c.
.type sub_00115c, %function
sub_00115c:
    mov r0, r8
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    bne .Lloc_0010cc
    b .Lloc_0010c4

@ File offset 0x1174.
.type sub_001174, %function
sub_001174:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    sub sp, sp, #12
    cmp r0, #0
    beq .Lloc_0011e8
    bl import_veneer_0001a0
    movs r5, r0
    beq .Lloc_0011e8
    mov r0, #0
    mov r2, r0
    str r0, [sp, #4]
    add r1, sp, #4
    mov r0, r5
    bl import_veneer_000280
    ldr r1, [sp, #4]
    mov r0, r5
    bl import_veneer_0002d8
    cmp r0, #5
    mov r3, r0
    bcs .Lloc_0011e8
    ldr r0, [r4, #252]
    mov r1, #0
    str r0, [sp]
    ldr r0, [r4]
    ldr r2, [r4, #184]
    ldr ip, [r0, #104]
    mov r0, r4
    blx ip

@ File offset 0x11e8.
.Lloc_0011e8:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x11f0.
.type sub_0011f0, %function
sub_0011f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x11f4.
.type sub_0011f4, %function
sub_0011f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x11f8.
.type sub_0011f8, %function
sub_0011f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_at_0011f8_uint32, 0x2c
    .set .Lloc_001220, sub_0011f8 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #248]
    cmp r1, #0
    beq .Lloc_001220
    ldr r2, [r4, #172]
    pop {r4, lr}
    add r2, r2, #116
    b import_veneer_000290

@ File offset 0x1220.
.Lloc_001220:
    pop {r4, pc}
#endif

@ File offset 0x1224.
.type sub_001224, %function
sub_001224:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, r1
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_0012c8
    ldrb r0, [r4, #256]
    cmp r0, #0
    beq .Lloc_0012c8
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_00127c
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_00127c
    ldr r1, [r4, #172]
    add r1, r1, #136
    add r2, r1, #4
    bl import_veneer_000280

@ File offset 0x127c.
.Lloc_00127c:
    mov r1, r8
    mov r0, r4
    bl sub_0032f0
    movs r6, r0
    ldrne r5, [r4, #176]
    cmpne r5, #0
    beq .Lloc_0012c8
    ldr r0, [r5, #4]
    mov r7, #1
    cmn r0, #1
    beq .Lloc_0012bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x12bc.
.Lloc_0012bc:
    str r7, [r5, #4]!
    str r6, [r5, #4]
    str r8, [r4, #252]

@ File offset 0x12c8.
.Lloc_0012c8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x12cc.
.type sub_0012cc, %function
sub_0012cc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002e0
    add sp, sp, #12
    mov r1, r5
    add r0, r4, #192
    pop {r4, r5, lr}
    b import_veneer_0002e8

@ File offset 0x1310.
.type sub_001310, %function
sub_001310:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_at_001310_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002f0
    add r0, r4, #192
    pop {r4, lr}
    b import_veneer_0002f8
#endif

@ File offset 0x1328.
.type sub_001328, %function
sub_001328:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #16
    mov r4, r1
    ldr r3, [r1, #48]
    mov r2, #1
    mov ip, #41
    mov r1, #50
    stm sp, {r1, r2, r3, ip}
    mov r3, #47
    mov r2, #0
    mov r1, r4
    bl import_veneer_000300
    ldr ip, .Lloc_0014a8
    add r6, r0, #168
    mov r5, #0
    add r2, ip, #160
    add r3, ip, #124
    str r2, [r0, #164]
    str r3, [r0, #160]
    add r1, ip, #184
    str ip, [r0]
    stm r6, {r1, r4, r5}
    mov r1, r4
    str r5, [r0, #180]
    str r5, [r0, #184]
    str r5, [r0, #188]!
    add r0, r0, #4
    bl import_veneer_000308
    ldr r1, [r4, #8]
    add r0, r0, #32
    ldr r2, [r1, #8]
    mov r1, #4
    bl import_veneer_000310
    str r5, [r0, #16]
    str r5, [r0, #20]
    str r5, [r0, #24]
    str r5, [r0, #28]
    sub r4, r0, #224
    strb r5, [r0, #32]
    mov r0, r4
    bl import_veneer_0001c8
    mov r2, #4
    mov r3, #0
    mov r1, r0
    str r2, [sp]
    mov r2, r3
    add r0, r4, #192
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_0001c8
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001d8
    mov r7, r0
    ldr r0, [r4, #172]
    ldr r5, [r0, #48]
    bl import_veneer_000228
    ldr r0, [r0, #36]
    mov r1, #89
    ldr r0, [r0, #4]
    add r6, r0, #3744
    mov r0, r7
    bl import_veneer_000320
    mov r7, r0
    mov r2, r6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000328
    mov r2, #10
    mov r1, #41
    mov r0, r5
    bl import_veneer_000288
    mov r2, r0
    mov r1, r7
    mov r0, r8
    bl import_veneer_000330
    mov r0, r4
    bl sub_000868
    mov r0, r4
    bl sub_0009b0
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000338
    mov r0, r4
    bl import_veneer_0001c8
    mov r1, #0
    bl import_veneer_0001d8
    mov r1, #92
    bl import_veneer_0001e0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x14a8.
.Lloc_0014a8:
    .fill 0x4, 1, 0x00

@ File offset 0x14ac.
.type sub_0014ac, %function
sub_0014ac:
    ldr ip, .Lloc_001568
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #184
    str r1, [r0, #168]
    add r2, ip, #124
    add r3, ip, #160
    str ip, [r0]
    strd r2, [r4, #160]
    ldr r0, [r0, #180]
    bl import_veneer_000340
    ldr r0, [r4, #180]
    bl import_veneer_000348
    ldr r0, [r4, #180]
    bl import_veneer_000350
    ldr r0, [r4, #180]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001508
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #180]

@ File offset 0x1508.
.Lloc_001508:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_00151c
    bl import_veneer_000358
    str r5, [r4, #188]

@ File offset 0x151c.
.Lloc_00151c:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_001530
    bl import_veneer_000358
    str r5, [r4, #184]

@ File offset 0x1530.
.Lloc_001530:
    add r0, r4, #192
    bl import_veneer_000360
    add r0, r4, #224
    nop {0}
    bl import_veneer_000368
    sub r0, r0, #32
    nop {0}
    bl import_veneer_000370
    sub r0, r0, #192
    nop {0}
    bl import_veneer_000378
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1568.
.Lloc_001568:
    .fill 0x4, 1, 0x00

@ File offset 0x156c.
.type sub_00156c, %function
sub_00156c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001620
    add r2, r0, #124
    str r0, [r4]
    add r0, r4, #164
    add r1, r2, #36
    add r3, r2, #60
    str r2, [r4, #160]
    stm r0, {r1, r3}
    ldr r0, [r4, #180]
    bl import_veneer_000340
    ldr r0, [r4, #180]
    bl import_veneer_000348
    ldr r0, [r4, #180]
    bl import_veneer_000350
    ldr r0, [r4, #180]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0015cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #180]

@ File offset 0x15cc.
.Lloc_0015cc:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_0015e0
    bl import_veneer_000358
    str r5, [r4, #188]

@ File offset 0x15e0.
.Lloc_0015e0:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_0015f4
    bl import_veneer_000358
    str r5, [r4, #184]

@ File offset 0x15f4.
.Lloc_0015f4:
    add r0, r4, #192
    bl import_veneer_000360
    add r0, r4, #224
    nop {0}
    bl import_veneer_000368
    sub r0, r0, #32
    nop {0}
    bl import_veneer_000370
    pop {r4, r5, r6, lr}
    sub r0, r0, #192
    b import_veneer_000378

@ File offset 0x1620.
.Lloc_001620:
    .fill 0x4, 1, 0x00

@ File offset 0x1624.
.type sub_001624, %function
sub_001624:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r0
    bl import_veneer_0001c8
    mov r1, #0
    str r0, [sp, #8]
    bl import_veneer_0001d8
    str r0, [sp, #12]
    ldr r0, [r4, #160]
    ldr r8, [r0, #48]
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #3744
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r6, r0, #319488
    add r6, r6, #3872
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001c30
    ldr r0, [r0, #4]
    sub r7, r0, r1
    add r1, r4, #164
    mov r0, r6
    bl import_veneer_0002a0
    ldr r0, [sp, #12]
    mov r1, #98
    bl import_veneer_000320
    mov sl, r0
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #0
    bl import_veneer_000328
    mov r9, #0
    ldr r0, [sp, #8]
    mov r3, r9
    add r2, r4, #164
    mov r1, #1
    str r9, [sp]
    bl import_veneer_000380
    mov r2, #0
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, sl
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #102
    bl import_veneer_000320
    mov r4, r0
    mov r2, #1
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r0, r6
    bl import_veneer_000388
    mov r4, r0
    ldr r0, [sp, #12]
    mov r1, #114
    bl import_veneer_000320
    mov sl, #1
    mov fp, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #4
    mov r2, r4
    mov r1, #0
    bl import_veneer_000390
    mov r2, #12
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, fp
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #104
    bl import_veneer_000320
    mov r4, r0
    mov r2, #2
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r0, r6
    bl import_veneer_000398
    mov r4, r0
    ldr r0, [sp, #12]
    mov r1, #116
    bl import_veneer_000320
    mov fp, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #7
    mov r2, r4
    mov r1, #0
    bl import_veneer_000390
    mov r2, #13
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, fp
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #106
    bl import_veneer_000320
    mov r4, r0
    mov r2, #3
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r0, r6
    bl import_veneer_0003a0
    mov fp, r0
    ldr r0, [sp, #12]
    mov r1, #118
    bl import_veneer_000320
    mov r4, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #7
    mov r2, fp
    mov r1, #0
    bl import_veneer_000390
    mov r2, #14
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #120
    bl import_veneer_000320
    mov r4, r0
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #0
    bl import_veneer_000328
    mov r2, #4
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #122
    bl import_veneer_000320
    mov r4, r0
    mov r2, #5
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r0, r6
    bl import_veneer_0003a8
    mov r4, r0
    ldr r0, [sp, #12]
    mov r1, #138
    bl import_veneer_000320
    mov r5, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #7
    mov r2, r4
    mov r1, #0
    bl import_veneer_000390
    mov r2, #15
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r5
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #124
    bl import_veneer_000320
    mov r4, r0
    mov r2, #6
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r1, #66
    mov r0, r7
    bl import_veneer_0003b0
    mov r5, r0
    ldr r0, [sp, #12]
    mov r1, #134
    bl import_veneer_000320
    mov r4, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #7
    mov r2, r5
    mov r1, #0
    bl import_veneer_000390
    mov r2, #16
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #126
    bl import_veneer_000320
    mov r4, r0
    mov r2, #7
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r1, #129
    mov r0, r7
    bl import_veneer_0003b0
    mov r5, r0
    ldr r0, [sp, #12]
    mov r1, #136
    bl import_veneer_000320
    mov r4, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #4
    mov r2, r5
    mov r1, #0
    bl import_veneer_000390
    mov r2, #17
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #140
    bl import_veneer_000320
    mov r4, r0
    mov r2, #8
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r1, #128
    mov r0, r7
    bl import_veneer_0003b0
    mov r4, r0
    ldr r0, [sp, #12]
    mov r1, #144
    bl import_veneer_000320
    mov r5, r0
    stm sp, {r9, sl}
    ldr r0, [sp, #8]
    mov r3, #4
    mov r2, r4
    mov r1, #0
    bl import_veneer_000390
    mov r2, #18
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r5
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r1, #108
    bl import_veneer_000320
    mov r4, r0
    ldr r0, [sp, #12]
    mov r1, #110
    bl import_veneer_000320
    mov r5, r0
    ldr r0, [sp, #12]
    mov r1, #112
    bl import_veneer_000320
    mov r6, r0
    ldr r0, [sp, #12]
    mov r1, #128
    bl import_veneer_000320
    mov r7, r0
    ldr r0, [sp, #12]
    mov r1, #130
    bl import_veneer_000320
    mov r9, r0
    ldr r0, [sp, #12]
    mov r1, #132
    bl import_veneer_000320
    mov sl, r0
    ldr r0, [sp, #12]
    mov r1, #142
    bl import_veneer_000320
    mov fp, r0
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_000290
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r5
    bl import_veneer_000290
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r6
    bl import_veneer_000290
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000290
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r9
    bl import_veneer_000290
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, sl
    bl import_veneer_000290
    mov r2, #9
    mov r1, #41
    mov r0, r8
    bl import_veneer_000288
    mov r2, r0
    ldr r0, [sp, #8]
    add sp, sp, #20
    mov r1, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000290

@ File offset 0x1c30.
.Lliteral_001c30:
    .word 0xfff982f4

@ File offset 0x1c34.
.type sub_001c34, %function
sub_001c34:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_0001c8
    mov r8, r0
    mov r1, #0
    bl import_veneer_0001d8
    mov r7, r0
    ldr r0, [r4, #160]
    ldr r5, [r0, #48]
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r6, r0, #3744
    bl import_veneer_000228
    ldr r0, [r0, #36]
    add r1, r4, #164
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0002a0
    mov r1, #98
    mov r0, r7
    bl import_veneer_000320
    mov r7, r0
    mov r2, r6
    mov r1, #0
    mov r0, r8
    bl import_veneer_000328
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    add r2, r4, #164
    mov r1, #1
    mov r0, r8
    bl import_veneer_000380
    mov r2, #0
    mov r1, #41
    mov r0, r5
    bl import_veneer_000288
    mov r2, r0
    mov r1, r7
    mov r0, r8
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000330

@ File offset 0x1ce4.
.type sub_001ce4, %function
sub_001ce4:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001c8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002e0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1d1c.
.type sub_001d1c, %function
sub_001d1c:
    push {r4, lr}
    ldr r2, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov r1, #0
    add ip, sp, #4
    mov r3, #41
    str r1, [sp]
    stm ip, {r1, r2, r3}
    mov r2, r1
    mov r3, #48
    mov r1, r4
    bl import_veneer_000300
    ldr r1, .Lloc_001d88
    str r1, [r0]
    str r4, [r0, #160]
    ldr r1, [r4, #8]
    add r0, r0, #164
    ldr r2, [r1, #8]
    mov r1, #256
    bl import_veneer_000310
    sub r4, r0, #164
    mov r0, r4
    bl sub_001624
    add sp, sp, #16
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1d88.
.Lloc_001d88:
    .fill 0x4, 1, 0x00

@ File offset 0x1d8c.
.type sub_001d8c, %function
sub_001d8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_sequence_at_001d8c_uint32, 0x24
    .set .Lloc_001dac, sub_001d8c + 0x20
#else
    ldr r1, .Lloc_001dac
    push {r4, lr}
    str r1, [r0], #164
    bl import_veneer_000368
    sub r0, r0, #164
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1dac.
.Lloc_001dac:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1db0.
.type sub_001db0, %function
sub_001db0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_at_001db0_uint32, 0x20
    .set .Lloc_001dcc, sub_001db0 + 0x1c
#else
    ldr r1, .Lloc_001dcc
    push {r4, lr}
    str r1, [r0], #164
    bl import_veneer_000368
    pop {r4, lr}
    sub r0, r0, #164
    b import_veneer_000378

@ File offset 0x1dcc.
.Lloc_001dcc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1dd0.
.type sub_001dd0, %function
sub_001dd0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_001dd0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1dd4.
.type sub_001dd4, %function
sub_001dd4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x1dd8.
.type sub_001dd8, %function
sub_001dd8:
    push {r4, r5, r6, lr}
    cmp r1, #0
    vpush {d8}
    beq .Lloc_001e50
    cmp r1, #2
    bne .Lloc_001e48
    ldr r1, [r0, #176]
    ldr r4, [r0, #172]
    ldr r1, [r1, #156]
    cmp r1, #3
    movge r1, #0
    cmp r4, #0
    beq .Lloc_001e48
    add r1, r0, r1, lsl #2
    vldr s17, [r0, #196]
    ldr r0, [r4, #4]
    vldr s16, [r1, #200]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_001e3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1e3c.
.Lloc_001e3c:
    str r5, [r4, #4]
    vstr s17, [r4, #8]
    vstr s16, [r4, #12]

@ File offset 0x1e48.
.Lloc_001e48:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x1e50.
.Lloc_001e50:
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_001e48
    vldr s16, [r0, #196]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_001e84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x1e84.
.Lloc_001e84:
    str r5, [r4, #4]
    vstr s16, [r4, #8]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x1e94.
.type sub_001e94, %function
sub_001e94:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #168]
    ldr r2, [r4, #200]
    mov r1, #41
    ldr r5, [r0, #48]
    mov r0, r5
    bl import_veneer_000288
    ldr r7, .Lliteral_001f2c
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r6
    str r7, [sp]
    bl import_veneer_0003b8
    ldr r2, [r4, #204]
    mov r1, #41
    mov r0, r5
    bl import_veneer_000288
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r6
    str r7, [sp]
    bl import_veneer_0003b8
    ldr r2, [r4, #208]
    mov r1, #41
    mov r0, r5
    bl import_veneer_000288
    sub r1, r7, #9
    str r1, [sp]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r6
    bl import_veneer_0003b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1f2c.
.Lliteral_001f2c:
    .word 0x0005000f

@ File offset 0x1f30.
.type sub_001f30, %function
sub_001f30:
    push {r4, lr}
    mov r4, r0
    ldr r0, [sp, #8]
    add ip, r4, #196
    str r0, [r4, #208]
    stm ip, {r1, r2, r3}
    mov r2, r1
    ldr r0, [r4, #168]
    mov r1, #41
    ldr r0, [r0, #48]
    bl import_veneer_000288
    mov r1, r0
    add r0, r4, #180
    bl import_veneer_0003c0
    ldr r0, [r4, #176]
    mov r2, #1
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [r4, #176]
    add r3, r4, #164
    add r1, r4, #180
    pop {r4, lr}
    mov r2, #0
    b import_veneer_0003d0

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x1f94.
.type sub_001f94, %function
sub_001f94:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1, #8]
    mov r5, r2
    bl import_veneer_0003d8
    ldr r2, .Lloc_002014
    add ip, r0, #160
    mov r6, #0
    str r2, [r0]
    add r1, r2, #104
    add r3, r2, #124
    str r5, [r0, #176]
    stm ip, {r1, r3, r4, r6}
    add r0, r0, #180
    ldr r1, [r4, #8]
    ldr r2, [r1, #8]
    mov r1, #1024
    bl import_veneer_000310
    sub r4, r0, #180
    add r1, r4, #196
    mvn r0, #0
    stm r1, {r0, r6}
    add r1, r4, #160
    str r6, [r4, #204]
    str r6, [r4, #208]
    ldr r0, [r4, #176]
    str r1, [r0, #144]
    ldr r1, [r4, #176]
    mov r0, r4
    bl import_veneer_000270
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2014.
.Lloc_002014:
    .fill 0x4, 1, 0x00

@ File offset 0x2018.
.type sub_002018, %function
sub_002018:
    ldr r3, .Lloc_002064
    push {r4, lr}
    add ip, r0, #160
    add r1, r3, #104
    add r2, r3, #124
    str r3, [r0]
    stm ip, {r1, r2}
    mov r4, r0
    ldr r0, [r0, #176]
    bl import_veneer_000340
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #180
    bl import_veneer_000368
    sub r0, r0, #180
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2064.
.Lloc_002064:
    .fill 0x4, 1, 0x00

@ File offset 0x2068.
.type sub_002068, %function
sub_002068:
    ldr r1, .Lloc_0020b0
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #104
    add r2, r1, #124
    str r1, [r4]
    stm r3, {r0, r2}
    ldr r0, [r4, #176]
    bl import_veneer_000340
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #180
    bl import_veneer_000368
    pop {r4, lr}
    sub r0, r0, #180
    b import_veneer_000378

@ File offset 0x20b0.
.Lloc_0020b0:
    .fill 0x4, 1, 0x00

@ File offset 0x20b4.
.type sub_0020b4, %function
sub_0020b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_0020b4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x20b8.
.type sub_0020b8, %function
sub_0020b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x20bc.
.type sub_0020bc, %function
sub_0020bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_release_result_at_0020bc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003e0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x20cc.
.type sub_0020cc, %function
sub_0020cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x20d0.
.type sub_0020d0, %function
sub_0020d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x20d4.
.type sub_0020d4, %function
sub_0020d4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_002104
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r1, [r4, #72]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0003e8

@ File offset 0x2104.
.Lloc_002104:
    ldr r0, [r4, #36]
    mov r1, #1
    strb r1, [r0, #132]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x2128.
.type sub_002128, %function
sub_002128:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_0032a8
    ldr r0, [r4, #40]
    bl sub_003204
    bl import_veneer_000228
    ldr r1, [r4, #36]
    mov r5, #0
    mov r2, #1
    mov r6, #0
    ldr r3, [r1, #80]
    ldr r3, [r3]
    cmp r3, #5
    addeq r5, r1, #116
    ldr r1, [r0, #20]
    moveq r2, #18
    str r1, [r4, #48]
    ldr r0, [r0, #36]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    add r1, r4, #52
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    stm r1, {r0, r2, r6}
    str r6, [r4, #64]
    strb r6, [r4, #68]
    bl import_veneer_0003f0
    add r3, r4, #72
    strb r0, [r4, #69]
    stm r3, {r5, r6}
    mov r1, #1
    strb r6, [r4, #84]
    strb r6, [r4, #85]
    strb r1, [r4, #86]
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    str r1, [r4, #88]
    ldr r1, [r0, #44]
    str r1, [r4, #92]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #56
    bl import_veneer_000190
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0021f8
    bl import_veneer_0003f8
    mov r5, r0

@ File offset 0x21f8.
.Lloc_0021f8:
    add r1, r4, #48
    mov r0, r5
    bl import_veneer_000400
    ldr r0, [r4, #20]
    mov r1, r5
    bl import_veneer_000408
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2218.
.Lloc_002218:
    push {r4, r5, r6, lr}
    bl sub_0031d0
    ldr r1, .Lloc_002284
    mov r6, #0
    mov r5, r0
    str r1, [r0]
    str r6, [r0, #48]
    str r6, [r0, #52]
    str r6, [r0, #56]
    str r6, [r0, #60]
    str r6, [r0, #64]
    add r4, r0, #48
    strb r6, [r0, #68]
    bl import_veneer_0003f0
    mov r1, r0
    strb r1, [r4, #21]
    str r6, [r4, #24]
    str r6, [r4, #28]
    str r6, [r4, #32]
    strb r6, [r4, #36]
    mov r0, #1
    strb r6, [r4, #37]
    strb r0, [r4, #38]
    str r6, [r4, #40]
    mov r0, r5
    str r6, [r4, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x2284.
.Lloc_002284:
    .fill 0x4, 1, 0x00

@ File offset 0x2288.
.type sub_002288, %function
sub_002288:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_release_result_at_002288, 0x10
#else
    push {r4, lr}
    bl sub_0031cc
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2298.
.type sub_002298, %function
sub_002298:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x229c.
.type sub_00229c, %function
sub_00229c:
    push {r4, r5, lr}
    mov r5, r0
    ldr r0, [r0, #36]
    mov r4, r1
    sub sp, sp, #12
    ldrb r1, [r0, #144]
    ldr r3, [r0, #48]
    cmp r1, #0
    beq .Lloc_00231c
    ldr r0, [r0, #80]
    cmp r4, #0
    ldreq r2, [r0, #32]
    beq .Lloc_0022e8
    cmp r4, #1
    ldreq r2, [r0, #36]
    beq .Lloc_0022e8
    cmp r4, #2
    ldreq r2, [r0, #40]
    bne .Lloc_002334

@ File offset 0x22e8.
.Lloc_0022e8:
    cmn r2, #1
    beq .Lloc_002334
    mov r1, #41
    mov r0, r3
    bl import_veneer_000288
    ldr ip, [r5, #52]
    add sp, sp, #12
    mov r1, r4
    pop {r4, r5, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000410

@ File offset 0x231c.
.Lloc_00231c:
    ldr r1, .Lloc_00233c
    cmp r4, #2
    ldrd r0, [r1]
    strd r0, [sp]
    ldrcc r2, [sp, r4, lsl #2]
    bcc .Lloc_0022e8

@ File offset 0x2334.
.Lloc_002334:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x233c.
.Lloc_00233c:
    .fill 0x4, 1, 0x00

@ File offset 0x2340.
.type sub_002340, %function
sub_002340:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x2344.
.type sub_002344, %function
sub_002344:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x2348.
.type sub_002348, %function
sub_002348:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_value_at_002348, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x2358.
.type sub_002358, %function
sub_002358:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_value_at_002358, 0x10
#else
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    bx r1
#endif

@ File offset 0x2368.
.type sub_002368, %function
sub_002368:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #44]
    bl sub_0032a8
    ldr r0, [r4, #40]
    bl sub_003204
    ldr r1, [r4, #36]
    ldr r0, [r4, #44]
    ldr r6, [r1, #8]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0031ac
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_003190
    ldr r0, [r4, #36]
    mov r7, #1
    ldrb r1, [r0, #144]
    cmp r1, #0
    beq .Lloc_002478
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0031ac
    ldr r0, [r4, #36]
    ldr r0, [r0, #80]
    ldr r5, [r0, #44]

@ File offset 0x23dc.
.Lloc_0023dc:
    ldr r1, [r6, #8]
    mov r0, #440
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r6
    blne import_veneer_000418
    str r0, [r4, #52]
    ldr r1, [r4, #36]
    mov r2, #0
    str r2, [sp]
    mov r3, r5
    ldr r2, [r1, #44]
    mov r1, r6
    bl import_veneer_000420
    ldr r0, [r4, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #8]
    bl import_veneer_000270
    ldr r0, [r4, #52]
    mov r2, #0
    mov r1, r5
    bl import_veneer_000428
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    vldr s0, .Lliteral_002490
    add r2, sp, #4
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    ldr r0, [r4, #52]
    mov r3, r7
    add r1, r4, #48
    bl import_veneer_000430
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2478.
.Lloc_002478:
    ldrb r0, [r0, #145]
    mov r5, #2
    cmp r0, #0
    moveq r7, #1
    movne r7, #0
    b .Lloc_0023dc

@ File offset 0x2490.
.Lliteral_002490:
    .fill 0x4, 1, 0x00

@ File offset 0x2494.
.Lloc_002494:
    push {r4, lr}
    bl sub_0031d0
    ldr r3, .Lloc_0024b8
    add r4, r0, #48
    mov r2, #0
    add r1, r3, #84
    str r3, [r0]
    stm r4, {r1, r2}
    pop {r4, pc}

@ File offset 0x24b8.
.Lloc_0024b8:
    .fill 0x4, 1, 0x00

@ File offset 0x24bc.
.type sub_0024bc, %function
sub_0024bc:
    push {r4, lr}
    ldr r2, .Lloc_00251c
    ldr r1, [r0, #52]
    mov r4, r0
    str r2, [r0], #48
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_002508
    mov r0, r1
    bl import_veneer_000340
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002508
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2508.
.Lloc_002508:
    mov r0, r4
    bl sub_0031cc
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x251c.
.Lloc_00251c:
    .fill 0x4, 1, 0x00

@ File offset 0x2520.
.type sub_002520, %function
sub_002520:
    ldr r1, .Lloc_002574
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_002568
    bl import_veneer_000340
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002568
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2568.
.Lloc_002568:
    mov r0, r4
    pop {r4, lr}
    b sub_0031cc

@ File offset 0x2574.
.Lloc_002574:
    .fill 0x4, 1, 0x00

@ File offset 0x2578.
.type sub_002578, %function
sub_002578:
    ldr r1, [r0, #44]
    add r3, r0, #48
    add r2, r0, #60
    ldr r1, [r1, #16]
    str r3, [r1, #176]
    ldr r1, [r0, #44]
    ldr r1, [r1, #20]
    str r2, [r1, #172]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    b import_veneer_000438

@ File offset 0x25a8.
.type sub_0025a8, %function
sub_0025a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_field_access_at_0025a8_uint32, 0x20
#else
    ldr r1, [r0, #44]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #176]
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r2, [r0, #172]
    bx lr
#endif

@ File offset 0x25c8.
.type sub_0025c8, %function
sub_0025c8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_0025f0
    cmp r0, #1
    mov r1, #0
    moveq r2, #1
    beq .Lloc_002600

@ File offset 0x25f0.
.Lloc_0025f0:
    cmp r0, #2
    mov r2, #0
    moveq r0, #1
    beq .Lloc_002604

@ File offset 0x2600.
.Lloc_002600:
    mov r0, #0

@ File offset 0x2604.
.Lloc_002604:
    cmp r1, #0
    mov r7, #0
    mov r6, #1
    beq .Lloc_00262c

@ File offset 0x2614.
.Lloc_002614:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_00271c

@ File offset 0x262c.
.Lloc_00262c:
    cmp r2, #0
    beq .Lloc_0026f0
    ldr r5, [r4, #56]
    cmp r5, #0
    beq .Lloc_00271c
    ldr r0, [r5]
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00271c

@ File offset 0x2650.
.Lloc_002650:
    .fill 0x4, 1, 0x00

@ File offset 0x2654.
.Lloc_002654:
    .fill 0x4, 1, 0x00

@ File offset 0x2658.
.Lloc_002658:
    .fill 0x4, 1, 0x00

@ File offset 0x265c.
.Lloc_00265c:
    .fill 0x4, 1, 0x00

@ File offset 0x2660.
.Lloc_002660:
    .fill 0x4, 1, 0x00

@ File offset 0x2664.
.Lloc_002664:
    .fill 0x4, 1, 0x00

@ File offset 0x2668.
.Lloc_002668:
    .fill 0x4, 1, 0x00

@ File offset 0x266c.
.Lloc_00266c:
    .fill 0x4, 1, 0x00

@ File offset 0x2670.
.Lloc_002670:
    .fill 0x4, 1, 0x00

@ File offset 0x2674.
.Lloc_002674:
    .fill 0x4, 1, 0x00

@ File offset 0x2678.
.Lloc_002678:
    .fill 0x4, 1, 0x00

@ File offset 0x267c.
.Lloc_00267c:
    .fill 0x4, 1, 0x00

@ File offset 0x2680.
.type sub_002680, %function
sub_002680:
    ldr r0, [r4, #36]
    str r5, [r0, #80]
    ldr r0, [r4, #36]
    strb r6, [r0, #133]
    b .Lloc_002614

@ File offset 0x2694.
.type sub_002694, %function
sub_002694:
    ldr r0, [r4, #36]
    mov r1, #2
    str r5, [r0, #80]
    strb r6, [r4, #29]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_00271c

@ File offset 0x26b8.
.type sub_0026b8, %function
sub_0026b8:
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_002bd8
    ldr r1, [r5, #20]
    ldr r0, [r4, #44]
    add r5, r5, #8
    str r1, [sp]
    ldm r5, {r1, r2, r3}
    ldr r0, [r0, #20]
    bl sub_001f30
    nop {0}
    nop {0}
    b .Lloc_00271c

@ File offset 0x26f0.
.Lloc_0026f0:
    cmp r0, #0
    beq .Lloc_00271c
    ldr r0, [r4, #36]
    mov r1, #1
    strb r7, [r0, #144]
    ldr r0, [r4, #36]
    strb r6, [r0, #145]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x271c.
.Lloc_00271c:
    mvn r8, #0
    add r0, r4, #64
    str r8, [r4, #52]
    ldm r0, {r0, r1, r2}
    cmp r0, #0
    beq .Lloc_002740
    cmp r0, #1
    beq .Lloc_00279c
    b .Lloc_002988

@ File offset 0x2740.
.Lloc_002740:
    ldr r5, [r4, #56]
    cmp r5, #0
    beq .Lloc_002988
    ldr r0, [r5, #24]
    cmp r0, r1
    bne .Lloc_0028a0
    mov r6, #0
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r1, [r5]
    ldr r0, [r0, #4]
    sub r1, r1, #6
    cmp r1, #6
    add r0, r0, #319488
    add r0, r0, #3872
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_002878

@ File offset 0x2784.
.Lloc_002784:
    .fill 0x4, 1, 0x00

@ File offset 0x2788.
.Lloc_002788:
    .fill 0x4, 1, 0x00

@ File offset 0x278c.
.Lloc_00278c:
    .fill 0x4, 1, 0x00

@ File offset 0x2790.
.Lloc_002790:
    .fill 0x4, 1, 0x00

@ File offset 0x2794.
.Lloc_002794:
    .fill 0x4, 1, 0x00

@ File offset 0x2798.
.Lloc_002798:
    .fill 0x4, 1, 0x00

@ File offset 0x279c.
.Lloc_00279c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_002988
    ldr r3, [r0, #8]
    cmp r3, r1
    bne .Lloc_002988
    ldr r1, [r0, #12]
    cmp r1, r2
    bne .Lloc_0027e0
    ldr r2, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r2, #20]
    mov r2, #0
    bl sub_003128
    nop {0}
    nop {0}
    b .Lloc_002988

@ File offset 0x27e0.
.Lloc_0027e0:
    ldr r1, [r0, #16]
    cmp r1, r2
    bne .Lloc_00280c
    ldr r2, [r4, #44]
    ldr r1, [r0, #28]
    ldr r0, [r2, #20]
    mov r2, #0
    bl sub_003128
    nop {0}
    nop {0}
    b .Lloc_002988

@ File offset 0x280c.
.Lloc_00280c:
    ldr r1, [r0, #20]
    cmp r1, r2
    bne .Lloc_002988
    ldr r1, [r4, #36]
    str r0, [r1, #80]
    ldr r0, [r4, #36]
    mov r1, #1
    strb r6, [r0, #144]
    ldr r0, [r4, #36]
    strb r7, [r0, #145]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_002988

@ File offset 0x2848.
.type sub_002848, %function
sub_002848:
    mov r1, #1
    b .Lloc_0028fc

@ File offset 0x2850.
.type sub_002850, %function
sub_002850:
    mov r1, #1
    b .Lloc_00290c

@ File offset 0x2858.
.type sub_002858, %function
sub_002858:
    mov r1, #1
    b .Lloc_00291c

@ File offset 0x2860.
.type sub_002860, %function
sub_002860:
    mov r1, #0
    b .Lloc_00292c

@ File offset 0x2868.
.type sub_002868, %function
sub_002868:
    mov r1, #0
    b .Lloc_00293c

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
    mov r1, #0
    b .Lloc_00294c

@ File offset 0x2878.
.Lloc_002878:
    cmp r6, #0
    bne .Lloc_00295c

@ File offset 0x2880.
.Lloc_002880:
    ldr r0, [r4, #40]
    bl sub_002bb0
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl sub_001174
    nop {0}
    nop {0}
    b .Lloc_002988

@ File offset 0x28a0.
.Lloc_0028a0:
    ldr r0, [r5, #28]
    cmp r0, r1
    bne .Lloc_002988
    mov r6, #0
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r7, r0, #319488
    add r7, r7, #3872
    bl import_veneer_000440
    ldr r0, [r5]
    sub r0, r0, #6
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_002954

@ File offset 0x28dc.
.Lloc_0028dc:
    .fill 0x4, 1, 0x00

@ File offset 0x28e0.
.Lloc_0028e0:
    .fill 0x4, 1, 0x00

@ File offset 0x28e4.
.Lloc_0028e4:
    .fill 0x4, 1, 0x00

@ File offset 0x28e8.
.Lloc_0028e8:
    .fill 0x4, 1, 0x00

@ File offset 0x28ec.
.Lloc_0028ec:
    .fill 0x4, 1, 0x00

@ File offset 0x28f0.
.Lloc_0028f0:
    .fill 0x4, 1, 0x00

@ File offset 0x28f4.
.type sub_0028f4, %function
sub_0028f4:
    mov r1, #0
    mov r0, r7

@ File offset 0x28fc.
.Lloc_0028fc:
    bl import_veneer_000448
    b .Lloc_00295c

@ File offset 0x2904.
.type sub_002904, %function
sub_002904:
    mov r1, #0
    mov r0, r7

@ File offset 0x290c.
.Lloc_00290c:
    bl import_veneer_000450
    b .Lloc_00295c

@ File offset 0x2914.
.type sub_002914, %function
sub_002914:
    mov r1, #0
    mov r0, r7

@ File offset 0x291c.
.Lloc_00291c:
    bl import_veneer_000458
    b .Lloc_00295c

@ File offset 0x2924.
.type sub_002924, %function
sub_002924:
    mov r1, #1
    mov r0, r7

@ File offset 0x292c.
.Lloc_00292c:
    bl import_veneer_000460
    b .Lloc_00295c

@ File offset 0x2934.
.type sub_002934, %function
sub_002934:
    mov r1, #1
    mov r0, r7

@ File offset 0x293c.
.Lloc_00293c:
    bl import_veneer_000468
    b .Lloc_00295c

@ File offset 0x2944.
.type sub_002944, %function
sub_002944:
    mov r1, #1
    mov r0, r7

@ File offset 0x294c.
.Lloc_00294c:
    bl import_veneer_000470
    b .Lloc_00295c

@ File offset 0x2954.
.Lloc_002954:
    cmp r6, #0
    beq .Lloc_002880

@ File offset 0x295c.
.Lloc_00295c:
    nop {0}
    bl import_veneer_000478
    mov r5, r0
    nop {0}
    bl import_veneer_000480
    mov r1, #0
    mov r0, r5
    bl import_veneer_000488
    nop {0}
    nop {0}
    b .Lloc_002880

@ File offset 0x2988.
.Lloc_002988:
    str r8, [r4, #64]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2990.
.type sub_002990, %function
sub_002990:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_0032a8
    ldr r0, [r4, #40]
    bl sub_003204
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0031ac
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0031ac
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_003190
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_003190
    ldr r0, [r4, #36]
    ldrb r1, [r0, #132]
    cmp r1, #0
    beq .Lloc_002a08
    mov r2, #1
    mov r1, #0
    strb r2, [r4, #28]
    strb r1, [r0, #132]

@ File offset 0x2a08.
.Lloc_002a08:
    ldr r0, [r4, #36]
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_002a3c
    ldr r0, [r0]
    cmp r0, #5
    bne .Lloc_002a3c
    ldr r0, [r4, #44]
    ldr r0, [r0, #12]
    bl sub_001c34
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl sub_0011f8

@ File offset 0x2a3c.
.Lloc_002a3c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2a44.
.Lloc_002a44:
    push {r4, lr}
    bl sub_0031d0
    ldr r1, .Lloc_002a84
    ldr ip, .Lloc_002a88
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    mov r3, #0
    str ip, [r0, #48]
    strd r2, [r1, #4]
    ldr r3, .Lloc_002a8c
    str r2, [r0, #64]
    str r3, [r0, #60]
    str r2, [r0, #68]
    str r2, [r0, #72]
    pop {r4, pc}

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
.type sub_002a90, %function
sub_002a90:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_and_forward_write_at_002a90, 0x1c
    .set .Lloc_002aa8, sub_002a90 + 0x18
#else
    ldr r1, .Lloc_002aa8
    push {r4, lr}
    str r1, [r0]
    bl sub_0031cc
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2aa8.
.Lloc_002aa8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2aac.
.type sub_002aac, %function
sub_002aac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_and_forward_write_at_002aac, 0x10
    .set .Lloc_002ab8, sub_002aac + 0xc
#else
    ldr r1, .Lloc_002ab8
    str r1, [r0]
    b sub_0031cc

@ File offset 0x2ab8.
.Lloc_002ab8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2abc.
.type sub_002abc, %function
sub_002abc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2ac4.
.type sub_002ac4, %function
sub_002ac4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2acc.
.type sub_002acc, %function
sub_002acc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2ad4.
.type sub_002ad4, %function
sub_002ad4:
    push {r4, r5, r6, lr}
    mov r4, #0
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, r5
    bl import_veneer_000490
    teq r0, #1
    beq .Lloc_002b0c
    mov r0, r5
    bl import_veneer_000498
    mov r4, #1

@ File offset 0x2b0c.
.Lloc_002b0c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2b14.
.type sub_002b14, %function
sub_002b14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_5_at_002b14, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0x2b1c.
.type sub_002b1c, %function
sub_002b1c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_002b50
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0030b4

@ File offset 0x2b50.
.Lloc_002b50:
    pop {r4, pc}

@ File offset 0x2b54.
.type sub_002b54, %function
sub_002b54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2b5c.
.type sub_002b5c, %function
sub_002b5c:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_002b84
    ldr r1, .Lloc_002b88
    str r1, [r0]

@ File offset 0x2b84.
.Lloc_002b84:
    pop {r4, pc}

@ File offset 0x2b88.
.Lloc_002b88:
    .fill 0x4, 1, 0x00

@ File offset 0x2b8c.
.type sub_002b8c, %function
sub_002b8c:
    ldr r2, .Lloc_002ba4
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x2ba4.
.Lloc_002ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba8.
.type sub_002ba8, %function
sub_002ba8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_002ba8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2bac.
.type sub_002bac, %function
sub_002bac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x2bb0.
.type sub_002bb0, %function
sub_002bb0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_sequence_at_002bb0_uint32, 0x28
    .set .Lloc_002bd4, sub_002bb0 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_0004a0
    movs r5, r0
    beq .Lloc_002bd4
    ldr r0, [r4, #16]
    bl import_veneer_000340
    str r5, [r4, #16]

@ File offset 0x2bd4.
.Lloc_002bd4:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2bd8.
.type sub_002bd8, %function
sub_002bd8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_at_002bd8_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000270
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000438
#endif

@ File offset 0x2c00.
.type sub_002c00, %function
sub_002c00:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0004a8
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0004a8

@ File offset 0x2c2c.
.type sub_002c2c, %function
sub_002c2c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0004b0
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0004b0

@ File offset 0x2c50.
.type sub_002c50, %function
sub_002c50:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_002cdc
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000190
    ldr r6, .Lloc_002ce0
    cmp r0, #0
    beq .Lloc_002c9c
    mov r1, r5
    bl import_veneer_0003d8
    str r6, [r0]

@ File offset 0x2c9c.
.Lloc_002c9c:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002cc4
    mov r1, r5
    bl import_veneer_0003d8
    str r6, [r0]

@ File offset 0x2cc4.
.Lloc_002cc4:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce0.
.Lloc_002ce0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce4.
.type sub_002ce4, %function
sub_002ce4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002d40
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002d18
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x2d18.
.Lloc_002d18:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002d34
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2d34.
.Lloc_002d34:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x2d40.
.Lloc_002d40:
    .fill 0x4, 1, 0x00

@ File offset 0x2d44.
.type sub_002d44, %function
sub_002d44:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_002d98
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002d74
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2d74.
.Lloc_002d74:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002d90
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2d90.
.Lloc_002d90:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2d98.
.Lloc_002d98:
    .fill 0x4, 1, 0x00

@ File offset 0x2d9c.
.type sub_002d9c, %function
sub_002d9c:
    ldr r1, [r0, #80]
    ldr r2, [r0, #36]
    ldr r0, [r0, #88]
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r1, #8]
    mov r7, r2
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_002de0
    mov r2, #1
    mov r1, r6
    bl import_veneer_0004b8

@ File offset 0x2de0.
.Lloc_002de0:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002e08
    mov r2, #1
    mov r1, r6
    bl import_veneer_0004c0

@ File offset 0x2e08.
.Lloc_002e08:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #180
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r6
    blne sub_001d1c
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #260
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r6
    blne sub_001328
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #212
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_002e68
    mov r2, r7
    mov r1, r6
    bl sub_001f94

@ File offset 0x2e68.
.Lloc_002e68:
    str r0, [r4, #20]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0004c8

@ File offset 0x2eac.
.type sub_002eac, %function
sub_002eac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_at_002eac_uint32, 0x88
    .set .Lloc_002f2c, sub_002eac + 0x80
    .set .Lloc_002f30, sub_002eac + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002f2c
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002f2c
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002f2c
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002f2c
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_002f30

@ File offset 0x2f2c.
.Lloc_002f2c:
    mov r0, #1

@ File offset 0x2f30.
.Lloc_002f30:
    pop {r4, pc}
#endif

@ File offset 0x2f34.
.type sub_002f34, %function
sub_002f34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_write_fields_return_at_002f34, 0x28
    .set .Lloc_002f58, sub_002f34 + 0x24
#else
    ldr r2, .Lloc_002f58
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x2f58.
.Lloc_002f58:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2f5c.
.type sub_002f5c, %function
sub_002f5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_release_result_at_002f5c, 0x10
#else
    push {r4, lr}
    bl sub_002f6c
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2f6c.
.type sub_002f6c, %function
sub_002f6c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003014
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002f9c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x2f9c.
.Lloc_002f9c:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002fb8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2fb8.
.Lloc_002fb8:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002fd4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x2fd4.
.Lloc_002fd4:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_002ff0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2ff0.
.Lloc_002ff0:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00300c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x300c.
.Lloc_00300c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3014.
.Lloc_003014:
    .fill 0x4, 1, 0x00

@ File offset 0x3018.
.type sub_003018, %function
sub_003018:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_003068
    cmp r2, #1
    beq .Lloc_00308c
    cmp r2, #2
    bne .Lloc_0030b0
    mov r0, #96
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_0030b0
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002218

@ File offset 0x3068.
.Lloc_003068:
    mov r0, #76
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0030b0
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002a44

@ File offset 0x308c.
.Lloc_00308c:
    mov r0, #56
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0030b0
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002494

@ File offset 0x30b0.
.Lloc_0030b0:
    pop {r4, pc}

@ File offset 0x30b4.
.Lloc_0030b4:
    ldr r3, .Lloc_0030c8
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x30c8.
.Lloc_0030c8:
    .fill 0x4, 1, 0x00

@ File offset 0x30cc.
.type sub_0030cc, %function
sub_0030cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_0030cc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x30d0.
.type sub_0030d0, %function
sub_0030d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x30d4.
.type sub_0030d4, %function
sub_0030d4:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_0030f8
    cmp r1, #1
    beq .Lloc_003118
    cmp r1, #2
    cmpeq r2, #0
    bne .Lloc_003114
    b .Lloc_003120

@ File offset 0x30f8.
.Lloc_0030f8:
    cmp r2, #0
    beq .Lloc_003114
    cmp r2, #1
    moveq r0, #1
    beq .Lloc_003114
    cmp r2, #2
    moveq r0, #2

@ File offset 0x3114.
.Lloc_003114:
    bx lr

@ File offset 0x3118.
.Lloc_003118:
    cmp r2, #0
    bne .Lloc_003114

@ File offset 0x3120.
.Lloc_003120:
    mov r0, #0
    bx lr

@ File offset 0x3128.
.type sub_003128, %function
sub_003128:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldr r0, [r0, #176]
    mov r6, r2
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_0004f8
    ldr r0, [r4, #168]
    mov r7, r6
    mov r6, #1
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #41
    bl import_veneer_000288
    str r6, [sp]
    ldr ip, [r4, #176]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000500
    str r5, [r4, #196]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3190.
.type sub_003190, %function
sub_003190:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_value_at_003190, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000270
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x31ac.
.type sub_0031ac, %function
sub_0031ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_value_at_0031ac, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000270
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x31c8.
.type sub_0031c8, %function
sub_0031c8:
    mov r0, r0

@ File offset 0x31cc.
.type sub_0031cc, %function
sub_0031cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_0031cc, 0x4
#else
    b import_veneer_0003e0
#endif

@ File offset 0x31d0.
.type sub_0031d0, %function
sub_0031d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_and_return_at_0031d0_uint32, 0x34
    .set .Lloc_003200, sub_0031d0 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000508
    ldr r1, .Lloc_003200
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x3200.
.Lloc_003200:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3204.
.type sub_003204, %function
sub_003204:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_00324c

@ File offset 0x321c.
.Lloc_00321c:
    mov r0, r1
    bl import_veneer_0004a0
    movs r5, r0
    nop {0}
    beq .Lloc_00323c
    ldr r0, [r4, #12]
    bl import_veneer_000340
    str r5, [r4, #12]

@ File offset 0x323c.
.Lloc_00323c:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_00321c

@ File offset 0x324c.
.Lloc_00324c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_00328c

@ File offset 0x325c.
.Lloc_00325c:
    mov r0, r1
    bl import_veneer_0004a0
    movs r5, r0
    nop {0}
    beq .Lloc_00327c
    ldr r0, [r4, #16]
    bl import_veneer_000340
    str r5, [r4, #16]

@ File offset 0x327c.
.Lloc_00327c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_00325c

@ File offset 0x328c.
.Lloc_00328c:
    pop {r4, r5, r6, pc}

@ File offset 0x3290.
.type sub_003290, %function
sub_003290:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000510
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x32a8.
.type sub_0032a8, %function
sub_0032a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_call_sequence_at_0032a8_uint32, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000438
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000438
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000438
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000438
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000438
#endif

@ File offset 0x32f0.
.type sub_0032f0, %function
sub_0032f0:
    ldr r2, [r0, #172]
    mov ip, #0
    ldr r3, [r2, #60]!
    ldr r0, [r3, #4]
    cmp r0, r3
    beq .Lloc_003328

@ File offset 0x3308.
.Lloc_003308:
    cmp ip, r1
    bne .Lloc_003318
    add r0, r0, #8
    bx lr

@ File offset 0x3318.
.Lloc_003318:
    ldr r0, [r0, #4]
    add ip, ip, #1
    cmp r0, r3
    bne .Lloc_003308

@ File offset 0x3328.
.Lloc_003328:
    mov r0, #0
    bx lr

@ File offset 0x3330.
.type sub_003330, %function
sub_003330:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_003350
    bl sub_002eac
    cmp r0, #0
    movne r4, #0

@ File offset 0x3350.
.Lloc_003350:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3358.
.type sub_003358, %function
sub_003358:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #2
    bl import_veneer_0004d0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #41
    mov r0, r3
    bl import_veneer_0004d8
    ldr r0, [r4, #12]
    mov r1, #3
    bl import_veneer_0004d0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #42
    mov r0, r3
    bl import_veneer_0004d8
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x33b0.
.type sub_0033b0, %function
sub_0033b0:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, #1
    add r0, sp, #4
    mov r6, #255
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #229
    mov r1, r3
    bl import_veneer_0004e0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #228
    mov r1, #1
    bl import_veneer_0004e0
    mov r0, #10
    bl import_veneer_0004e8
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #41
    mov r1, #2
    mov r0, ip
    bl import_veneer_0004e0
    mov r0, #10
    bl import_veneer_0004e8
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #42
    mov r1, #3
    mov r0, ip
    bl import_veneer_0004e0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #4
    bl import_veneer_0004e0
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3488.
.type sub_003488, %function
sub_003488:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r5
    blne sub_002c50
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_000190
    cmp r0, #0
    blne sub_002f34
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_0034f0
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_003648

@ File offset 0x34f0.
.Lloc_0034f0:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0004f0

@ File offset 0x3508.
.type sub_003508, %function
sub_003508:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_write_fields_return_at_003508, 0x2c
    .set .Lloc_003530, sub_003508 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000518
    ldr r2, .Lloc_003530
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x3530.
.Lloc_003530:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3534.
.type sub_003534, %function
sub_003534:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0035c0
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_003204
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003574
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3574.
.Lloc_003574:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003590
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3590.
.Lloc_003590:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0035ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x35ac.
.Lloc_0035ac:
    mov r0, r4
    bl import_veneer_000520
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x35c0.
.Lloc_0035c0:
    .fill 0x4, 1, 0x00

@ File offset 0x35c4.
.type sub_0035c4, %function
sub_0035c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_003644
    cmp r0, #0
    str r1, [r4]
    blne sub_003204
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003600
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3600.
.Lloc_003600:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_00361c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x361c.
.Lloc_00361c:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003638
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3638.
.Lloc_003638:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000520

@ File offset 0x3644.
.Lloc_003644:
    .fill 0x4, 1, 0x00

@ File offset 0x3648.
.type sub_003648, %function
sub_003648:
    ldr r3, .Lloc_00365c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x365c.
.Lloc_00365c:
    .fill 0x4, 1, 0x00

@ File offset 0x3660.
.type sub_003660, %function
sub_003660:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_003660, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x3664.
.type sub_003664, %function
sub_003664:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3668.
.type sub_003668, %function
sub_003668:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3670.
.type sub_003670, %function
sub_003670:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3674.
.type sub_003674, %function
sub_003674:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_release_result_at_003674, 0x10
#else
    push {r4, lr}
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3684.
.type sub_003684, %function
sub_003684:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_forward_at_003684, 0x4
#else
    b import_veneer_000378
#endif

@ File offset 0x3688.
.type sub_003688, %function
sub_003688:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x368c.
.type sub_00368c, %function
sub_00368c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3690.
.type sub_003690, %function
sub_003690:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3694.
.type sub_003694, %function
sub_003694:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3698.
.type sub_003698, %function
sub_003698:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x369c.
.type sub_00369c, %function
sub_00369c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x36a4.
.type sub_0036a4, %function
sub_0036a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x36ac.
.type sub_0036ac, %function
sub_0036ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36b0.
.type sub_0036b0, %function
sub_0036b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36b4.
.type sub_0036b4, %function
sub_0036b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36b8.
.type sub_0036b8, %function
sub_0036b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36bc.
.type sub_0036bc, %function
sub_0036bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36c0.
.type sub_0036c0, %function
sub_0036c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x36c8.
.type sub_0036c8, %function
sub_0036c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x36d0.
.type sub_0036d0, %function
sub_0036d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36d4.
.type sub_0036d4, %function
sub_0036d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36d8.
.type sub_0036d8, %function
sub_0036d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x36dc.
.type sub_0036dc, %function
sub_0036dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x36e4.
.type sub_0036e4, %function
sub_0036e4:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x3708.
.type sub_003708, %function
sub_003708:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3710.
.type sub_003710, %function
sub_003710:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3718.
.type sub_003718, %function
sub_003718:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3720.
.type sub_003720, %function
sub_003720:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3728.
.type sub_003728, %function
sub_003728:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3730.
.type sub_003730, %function
sub_003730:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3738.
.type sub_003738, %function
sub_003738:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3740.
.type sub_003740, %function
sub_003740:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    add r0, r0, #192
    bl import_veneer_000528
    cmp r0, #0
    moveq r4, #1
    mov r0, r5
    bl import_veneer_000530
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3774.
.type sub_003774, %function
sub_003774:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_1_at_000558, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x377c.
.type sub_00377c, %function
sub_00377c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_return_0_at_003668, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3784.
.type sub_003784, %function
sub_003784:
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
    bne .Lloc_0037d8
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_0037d8
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0001b8
    mov r4, #0

@ File offset 0x37d8.
.Lloc_0037d8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x37e0.
.type sub_0037e0, %function
sub_0037e0:
    push {r4, r5, r6, lr}
    sub r4, r0, #160
    cmp r1, #0
    mov r0, #1
    beq .Lloc_003868
    cmp r1, #1
    bne .Lloc_0038a0
    ldr r5, [r4, #176]
    cmp r5, #0
    beq .Lloc_003830
    ldr r0, [r5, #4]
    mov r6, #2
    cmn r0, #1
    beq .Lloc_00382c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x382c.
.Lloc_00382c:
    str r6, [r5, #4]

@ File offset 0x3830.
.Lloc_003830:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_00389c
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00389c
    ldr r1, [r4, #172]
    add r1, r1, #136
    add r2, r1, #4
    bl import_veneer_000280
    nop {0}
    nop {0}
    b .Lloc_00389c

@ File offset 0x3868.
.Lloc_003868:
    ldr r4, [r4, #176]
    cmp r4, #0
    beq .Lloc_00389c
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_003898
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x3898.
.Lloc_003898:
    str r5, [r4, #4]

@ File offset 0x389c.
.Lloc_00389c:
    mov r0, #0

@ File offset 0x38a0.
.Lloc_0038a0:
    pop {r4, r5, r6, pc}

@ File offset 0x38a4.
.type sub_0038a4, %function
sub_0038a4:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r0, r0, #160
    vpush {d8}
    beq .Lloc_003920
    cmp r1, #2
    bne .Lloc_003918
    ldr r1, [r0, #176]
    ldr r4, [r0, #172]
    ldr r1, [r1, #156]
    cmp r1, #3
    movge r1, #0
    cmp r4, #0
    beq .Lloc_003918
    add r1, r0, r1, lsl #2
    vldr s17, [r0, #196]
    ldr r0, [r4, #4]
    vldr s16, [r1, #200]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_00390c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x390c.
.Lloc_00390c:
    str r5, [r4, #4]
    vstr s17, [r4, #8]
    vstr s16, [r4, #12]

@ File offset 0x3918.
.Lloc_003918:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3920.
.Lloc_003920:
    ldr r4, [r0, #172]
    cmp r4, #0
    beq .Lloc_003918
    vldr s16, [r0, #196]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_003954
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x3954.
.Lloc_003954:
    str r5, [r4, #4]
    vstr s16, [r4, #8]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3964.
.type sub_003964, %function
sub_003964:
    ldr r2, .Lloc_0039ac
    push {r4, lr}
    sub r4, r0, #160
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r0, #-160]
    stm r0, {r1, r3}
    ldr r0, [r0, #16]
    bl import_veneer_000340
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #180
    bl import_veneer_000368
    sub r0, r0, #180
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x39ac.
.Lloc_0039ac:
    .fill 0x4, 1, 0x00

@ File offset 0x39b0.
.type sub_0039b0, %function
sub_0039b0:
    ldr r3, .Lloc_0039f4
    push {r4, lr}
    sub r4, r0, #160
    add r1, r3, #104
    add r2, r3, #124
    str r3, [r0, #-160]
    stm r0, {r1, r2}
    ldr r0, [r0, #16]
    bl import_veneer_000340
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #180
    bl import_veneer_000368
    pop {r4, lr}
    sub r0, r0, #180
    b import_veneer_000378

@ File offset 0x39f4.
.Lloc_0039f4:
    .fill 0x4, 1, 0x00

@ File offset 0x39f8.
.type sub_0039f8, %function
sub_0039f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x39fc.
.type sub_0039fc, %function
sub_0039fc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub r4, r0, #164
    mov r6, r3
    mov r0, r4
    ldr r5, [sp, #32]
    bl import_veneer_0001c8
    mov r9, r0
    mov r1, r5
    mov r0, r4
    bl sub_0032f0
    movs r5, r0
    ldr r0, [r4, #172]
    ldr r7, [r0, #48]
    beq .Lloc_003a78
    bl import_veneer_000228
    ldr r0, [r0, #36]
    ldr r2, [r5, #4]
    mov r1, #41
    ldr r0, [r0, #4]
    add r8, r0, #319488
    add r8, r8, #3872
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r2, r0
    mov r0, r9
    ldr r1, [r1, r6, lsl #3]
    bl import_veneer_000290
    ldr r0, [r5]
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x3a78.
.Lloc_003a78:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3a7c.
.Lloc_003a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a80.
.Lloc_003a80:
    .fill 0x4, 1, 0x00

@ File offset 0x3a84.
.Lloc_003a84:
    .fill 0x4, 1, 0x00

@ File offset 0x3a88.
.Lloc_003a88:
    .fill 0x4, 1, 0x00

@ File offset 0x3a8c.
.Lloc_003a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x3a90.
.Lloc_003a90:
    .fill 0x4, 1, 0x00

@ File offset 0x3a94.
.Lloc_003a94:
    .fill 0x4, 1, 0x00

@ File offset 0x3a98.
.Lloc_003a98:
    .fill 0x4, 1, 0x00

@ File offset 0x3a9c.
.Lloc_003a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x3aa0.
.Lloc_003aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x3aa4.
.Lloc_003aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x3aa8.
.Lloc_003aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x3aac.
.type sub_003aac, %function
sub_003aac:
    mov r1, #0
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x3ae8.
.type sub_003ae8, %function
sub_003ae8:
    mov r1, #2
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x3b24.
.type sub_003b24, %function
sub_003b24:
    mov r1, #3
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x3b60.
.type sub_003b60, %function
sub_003b60:
    mov r1, #1
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x3b9c.
.type sub_003b9c, %function
sub_003b9c:
    mov r1, #4
    mov r0, r8
    bl import_veneer_000298
    mov r2, r0
    mov r1, #42
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x3bd8.
.type sub_003bd8, %function
sub_003bd8:
    ldr r0, [r4, #172]
    add r7, r0, #116
    mov r1, r7
    mov r0, r8
    bl import_veneer_0002a0
    ldr r1, [r4, #188]
    mov r0, #4
    add r5, r0, r6, lsl #3
    mov r2, r7
    ldr r1, [r1, r5]
    mov r0, r9
    bl import_veneer_000290
    ldr r0, [r4, #188]
    ldr r0, [r0, r5]
    str r0, [r4, #248]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3c18.
.type sub_003c18, %function
sub_003c18:
    mov r0, r8
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_003c34

@ File offset 0x3c2c.
.Lloc_003c2c:
    ldr r2, [r5, #12]
    b .Lloc_003c38

@ File offset 0x3c34.
.Lloc_003c34:
    ldr r2, [r5, #16]

@ File offset 0x3c38.
.Lloc_003c38:
    mov r1, #41
    mov r0, r7
    bl import_veneer_000288
    ldr r1, [r4, #188]
    mov r3, #4
    add r3, r3, r6, lsl #3
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000290

@ File offset 0x3c64.
.type sub_003c64, %function
sub_003c64:
    mov r0, r8
    bl import_veneer_0002b0
    cmp r0, #0
    nop {0}
    beq .Lloc_003c34
    b .Lloc_003c2c

@ File offset 0x3c7c.
.type sub_003c7c, %function
sub_003c7c:
    mov r0, r8
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_003c34
    b .Lloc_003c2c

@ File offset 0x3c94.
.type sub_003c94, %function
sub_003c94:
    mov r0, r8
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    bne .Lloc_003c34
    b .Lloc_003c2c

@ File offset 0x3cac.
.type sub_003cac, %function
sub_003cac:
    mov r0, r8
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    bne .Lloc_003c34
    b .Lloc_003c2c

@ File offset 0x3cc4.
.type sub_003cc4, %function
sub_003cc4:
    mov r0, r8
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    bne .Lloc_003c34
    b .Lloc_003c2c

@ File offset 0x3cdc.
.type sub_003cdc, %function
sub_003cdc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3ce0.
.type sub_003ce0, %function
sub_003ce0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_empty_callback_at_000568, 4
#else
    bx lr
#endif

@ File offset 0x3ce4.
.type sub_003ce4, %function
sub_003ce4:
    push {r3, r4, r5, r6, r7, lr}
    sub r4, r0, #164
    mov r5, r1
    ldr r0, [r0, #4]
    ldr r2, [r4, #200]
    mov r1, #41
    ldr r6, [r0, #48]
    mov r0, r6
    bl import_veneer_000288
    ldr r7, .Lliteral_003d7c
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r5
    str r7, [sp]
    bl import_veneer_0003b8
    ldr r2, [r4, #204]
    mov r1, #41
    mov r0, r6
    bl import_veneer_000288
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, r5
    str r7, [sp]
    bl import_veneer_0003b8
    ldr r2, [r4, #208]
    mov r1, #41
    mov r0, r6
    bl import_veneer_000288
    sub r2, r7, #9
    mov r3, #0
    mov r1, r0
    str r2, [sp]
    mov r2, r3
    mov r0, r5
    bl import_veneer_0003b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3d7c.
.Lliteral_003d7c:
    .word 0x0005000f

@ File offset 0x3d80.
.type sub_003d80, %function
sub_003d80:
    ldr r2, .Lloc_003dcc
    push {r4, lr}
    sub ip, r0, #4
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r0, #-164]
    stm ip, {r1, r3}
    sub r4, r0, #164
    ldr r0, [r0, #12]
    bl import_veneer_000340
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #180
    bl import_veneer_000368
    sub r0, r0, #180
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3dcc.
.Lloc_003dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x3dd0.
.type sub_003dd0, %function
sub_003dd0:
    ldr r3, .Lloc_003e18
    push {r4, lr}
    sub ip, r0, #4
    add r1, r3, #104
    add r2, r3, #124
    str r3, [r0, #-164]
    stm ip, {r1, r2}
    sub r4, r0, #164
    ldr r0, [r0, #12]
    bl import_veneer_000340
    ldr r0, [r4, #176]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #180
    bl import_veneer_000368
    pop {r4, lr}
    sub r0, r0, #180
    b import_veneer_000378

@ File offset 0x3e18.
.Lloc_003e18:
    .fill 0x4, 1, 0x00

@ File offset 0x3e1c.
.type sub_003e1c, %function
sub_003e1c:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #168
    mov r6, r1
    ldr r0, [r0, #-168]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_003ec0
    ldrb r0, [r4, #256]
    cmp r0, #0
    beq .Lloc_003ec0
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_003e74
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_003e74
    ldr r1, [r4, #172]
    add r1, r1, #136
    add r2, r1, #4
    bl import_veneer_000280

@ File offset 0x3e74.
.Lloc_003e74:
    mov r1, r6
    mov r0, r4
    bl sub_0032f0
    movs r7, r0
    ldrne r5, [r4, #176]
    cmpne r5, #0
    beq .Lloc_003ec0
    ldr r0, [r5, #4]
    mov r8, #1
    cmn r0, #1
    beq .Lloc_003eb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000278

@ File offset 0x3eb4.
.Lloc_003eb4:
    str r8, [r5, #4]!
    str r7, [r5, #4]
    str r6, [r4, #252]

@ File offset 0x3ec0.
.Lloc_003ec0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3ec4.
.type sub_003ec4, %function
sub_003ec4:
    push {r4, r5, lr}
    mov r4, r1
    ldr r1, [r0, #-12]
    sub r5, r0, #48
    sub sp, sp, #12
    ldrb r2, [r1, #144]
    ldr r0, [r1, #48]
    cmp r2, #0
    beq .Lloc_003f40
    ldr r1, [r1, #80]
    cmp r4, #0
    ldreq r2, [r1, #32]
    beq .Lloc_003f10
    cmp r4, #1
    ldreq r2, [r1, #36]
    beq .Lloc_003f10
    cmp r4, #2
    ldreq r2, [r1, #40]
    bne .Lloc_003f58

@ File offset 0x3f10.
.Lloc_003f10:
    cmn r2, #1
    beq .Lloc_003f58
    mov r1, #41
    bl import_veneer_000288
    ldr ip, [r5, #52]
    add sp, sp, #12
    mov r1, r4
    pop {r4, r5, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_000410

@ File offset 0x3f40.
.Lloc_003f40:
    ldr r2, .Lloc_003f60
    cmp r4, #2
    ldm r2, {r1, r2}
    stm sp, {r1, r2}
    ldrcc r2, [sp, r4, lsl #2]
    bcc .Lloc_003f10

@ File offset 0x3f58.
.Lloc_003f58:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3f60.
.Lloc_003f60:
    .fill 0x4, 1, 0x00

@ File offset 0x3f64.
.type sub_003f64, %function
sub_003f64:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_indirect_dispatch_value_at_003f64, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x3f74.
.type sub_003f74, %function
sub_003f74:
    ldr r1, .Lloc_003fd0
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_003fbc
    bl import_veneer_000340
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_003fbc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x3fbc.
.Lloc_003fbc:
    mov r0, r4
    bl sub_0031cc
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x3fd0.
.Lloc_003fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fd4.
.type sub_003fd4, %function
sub_003fd4:
    ldr r1, .Lloc_004028
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_00401c
    bl import_veneer_000340
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00401c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x401c.
.Lloc_00401c:
    mov r0, r4
    pop {r4, lr}
    b sub_0031cc

@ File offset 0x4028.
.Lloc_004028:
    .fill 0x4, 1, 0x00

@ File offset 0x402c.
.type sub_00402c, %function
sub_00402c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_00402c, 0x2c0
    .set .Lloc_004090, sub_00402c + 0x64
    .set .Lloc_0040c0, sub_00402c + 0x94
    .set .Lloc_0040e8, sub_00402c + 0xbc
    .set .Lloc_00413c, sub_00402c + 0x110
    .set .Lloc_00416c, sub_00402c + 0x140
    .set .Lloc_004194, sub_00402c + 0x168
    .set .Lloc_0041e8, sub_00402c + 0x1bc
    .set .Lloc_004218, sub_00402c + 0x1ec
    .set .Lloc_004248, sub_00402c + 0x21c
    .set .Lliteral_004250, sub_00402c + 0x224
    .set .Lliteral_004254, sub_00402c + 0x228
    .set .Lloc_004258, sub_00402c + 0x22c
    .set .Lloc_00425c, sub_00402c + 0x230
    .set .Lloc_004260, sub_00402c + 0x234
    .set .Lloc_004264, sub_00402c + 0x238
    .set .Ldata_004268, sub_00402c + 0x23c
    .set .Lloc_004278, sub_00402c + 0x24c
    .set .Lloc_00427c, sub_00402c + 0x250
    .set .Lloc_004280, sub_00402c + 0x254
    .set .Lloc_004284, sub_00402c + 0x258
    .set .Ldata_004288, sub_00402c + 0x25c
    .set .Lloc_0042a4, sub_00402c + 0x278
    .set .Lloc_0042a8, sub_00402c + 0x27c
    .set .Lloc_0042ac, sub_00402c + 0x280
    .set .Lloc_0042b0, sub_00402c + 0x284
    .set .Ldata_0042b4, sub_00402c + 0x288
    .set .Lloc_0042e8, sub_00402c + 0x2bc
#else
    ldr r0, .Lloc_004258
    vldr s0, .Lliteral_004250
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00425c
    ldr r4, .Lliteral_004254
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040e8
    ldr r0, .Lloc_00425c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0040e8
    ldr r0, .Lloc_004260
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040c0
    ldr r0, .Lloc_004260
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0040c0
    ldr r1, .Lloc_004264
    add r0, pc, #472  @ .Ldata_004268
    str r4, [r1]

@ File offset 0x4090.
.Lloc_004090:
    ldr r2, [r1]
    ldr r3, .Lliteral_004254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004090
    ldr r0, .Lloc_004260
    bl import_veneer_000540

@ File offset 0x40c0.
.Lloc_0040c0:
    ldr r0, .Lloc_004264
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004278
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00425c
    bl import_veneer_000540

@ File offset 0x40e8.
.Lloc_0040e8:
    ldr r0, .Lloc_00427c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004194
    ldr r0, .Lloc_00427c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004194
    ldr r0, .Lloc_004280
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00416c
    ldr r0, .Lloc_004280
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00416c
    ldr r1, .Lloc_004284
    add r0, pc, #332  @ .Ldata_004288
    str r4, [r1]

@ File offset 0x413c.
.Lloc_00413c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00413c
    ldr r0, .Lloc_004280
    bl import_veneer_000540

@ File offset 0x416c.
.Lloc_00416c:
    ldr r0, .Lloc_004284
    ldr r1, .Lloc_004278
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0042a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00427c
    bl import_veneer_000540

@ File offset 0x4194.
.Lloc_004194:
    ldr r0, .Lloc_0042a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004248
    ldr r0, .Lloc_0042a8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004248
    ldr r0, .Lloc_0042ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004218
    ldr r0, .Lloc_0042ac
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004218
    ldr r1, .Lloc_0042b0
    add r0, pc, #204  @ .Ldata_0042b4
    str r4, [r1]

@ File offset 0x41e8.
.Lloc_0041e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041e8
    ldr r0, .Lloc_0042ac
    bl import_veneer_000540

@ File offset 0x4218.
.Lloc_004218:
    ldr r0, .Lloc_0042b0
    ldr r1, .Lloc_0042a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0042e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0042a8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x4248.
.Lloc_004248:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4250.
.Lliteral_004250:
    .word 0x3f32b8c3

@ File offset 0x4254.
.Lliteral_004254:
    .word 0x01000193

@ File offset 0x4258.
.Lloc_004258:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x425c.
.Lloc_00425c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4260.
.Lloc_004260:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4264.
.Lloc_004264:
    .fill 0x4, 1, 0x00

@ File offset 0x4268.
.Ldata_004268:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4278.
.Lloc_004278:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x427c.
.Lloc_00427c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4280.
.Lloc_004280:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4284.
.Lloc_004284:
    .fill 0x4, 1, 0x00

@ File offset 0x4288.
.Ldata_004288:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x42a4.
.Lloc_0042a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x42a8.
.Lloc_0042a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x42ac.
.Lloc_0042ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x42b0.
.Lloc_0042b0:
    .fill 0x4, 1, 0x00

@ File offset 0x42b4.
.Ldata_0042b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x42e8.
.Lloc_0042e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x42ec.
.type sub_0042ec, %function
sub_0042ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_0042ec, 0x2c0
    .set .Lloc_004350, sub_0042ec + 0x64
    .set .Lloc_004380, sub_0042ec + 0x94
    .set .Lloc_0043a8, sub_0042ec + 0xbc
    .set .Lloc_0043fc, sub_0042ec + 0x110
    .set .Lloc_00442c, sub_0042ec + 0x140
    .set .Lloc_004454, sub_0042ec + 0x168
    .set .Lloc_0044a8, sub_0042ec + 0x1bc
    .set .Lloc_0044d8, sub_0042ec + 0x1ec
    .set .Lloc_004508, sub_0042ec + 0x21c
    .set .Lliteral_004510, sub_0042ec + 0x224
    .set .Lliteral_004514, sub_0042ec + 0x228
    .set .Lloc_004518, sub_0042ec + 0x22c
    .set .Lloc_00451c, sub_0042ec + 0x230
    .set .Lloc_004520, sub_0042ec + 0x234
    .set .Lloc_004524, sub_0042ec + 0x238
    .set .Ldata_004528, sub_0042ec + 0x23c
    .set .Lloc_004538, sub_0042ec + 0x24c
    .set .Lloc_00453c, sub_0042ec + 0x250
    .set .Lloc_004540, sub_0042ec + 0x254
    .set .Lloc_004544, sub_0042ec + 0x258
    .set .Ldata_004548, sub_0042ec + 0x25c
    .set .Lloc_004564, sub_0042ec + 0x278
    .set .Lloc_004568, sub_0042ec + 0x27c
    .set .Lloc_00456c, sub_0042ec + 0x280
    .set .Lloc_004570, sub_0042ec + 0x284
    .set .Ldata_004574, sub_0042ec + 0x288
    .set .Lloc_0045a8, sub_0042ec + 0x2bc
#else
    ldr r0, .Lloc_004518
    vldr s0, .Lliteral_004510
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00451c
    ldr r4, .Lliteral_004514
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043a8
    ldr r0, .Lloc_00451c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0043a8
    ldr r0, .Lloc_004520
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004380
    ldr r0, .Lloc_004520
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004380
    ldr r1, .Lloc_004524
    add r0, pc, #472  @ .Ldata_004528
    str r4, [r1]

@ File offset 0x4350.
.Lloc_004350:
    ldr r2, [r1]
    ldr r3, .Lliteral_004514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004350
    ldr r0, .Lloc_004520
    bl import_veneer_000540

@ File offset 0x4380.
.Lloc_004380:
    ldr r0, .Lloc_004524
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004538
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00451c
    bl import_veneer_000540

@ File offset 0x43a8.
.Lloc_0043a8:
    ldr r0, .Lloc_00453c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004454
    ldr r0, .Lloc_00453c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004454
    ldr r0, .Lloc_004540
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00442c
    ldr r0, .Lloc_004540
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00442c
    ldr r1, .Lloc_004544
    add r0, pc, #332  @ .Ldata_004548
    str r4, [r1]

@ File offset 0x43fc.
.Lloc_0043fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043fc
    ldr r0, .Lloc_004540
    bl import_veneer_000540

@ File offset 0x442c.
.Lloc_00442c:
    ldr r0, .Lloc_004544
    ldr r1, .Lloc_004538
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004564
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00453c
    bl import_veneer_000540

@ File offset 0x4454.
.Lloc_004454:
    ldr r0, .Lloc_004568
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004508
    ldr r0, .Lloc_004568
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004508
    ldr r0, .Lloc_00456c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044d8
    ldr r0, .Lloc_00456c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0044d8
    ldr r1, .Lloc_004570
    add r0, pc, #204  @ .Ldata_004574
    str r4, [r1]

@ File offset 0x44a8.
.Lloc_0044a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044a8
    ldr r0, .Lloc_00456c
    bl import_veneer_000540

@ File offset 0x44d8.
.Lloc_0044d8:
    ldr r0, .Lloc_004570
    ldr r1, .Lloc_004564
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0045a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004568
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x4508.
.Lloc_004508:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4510.
.Lliteral_004510:
    .word 0x3f32b8c3

@ File offset 0x4514.
.Lliteral_004514:
    .word 0x01000193

@ File offset 0x4518.
.Lloc_004518:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x451c.
.Lloc_00451c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4520.
.Lloc_004520:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4524.
.Lloc_004524:
    .fill 0x4, 1, 0x00

@ File offset 0x4528.
.Ldata_004528:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4538.
.Lloc_004538:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x453c.
.Lloc_00453c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4540.
.Lloc_004540:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4544.
.Lloc_004544:
    .fill 0x4, 1, 0x00

@ File offset 0x4548.
.Ldata_004548:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4564.
.Lloc_004564:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4568.
.Lloc_004568:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x456c.
.Lloc_00456c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4570.
.Lloc_004570:
    .fill 0x4, 1, 0x00

@ File offset 0x4574.
.Ldata_004574:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x45a8.
.Lloc_0045a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x45ac.
.type sub_0045ac, %function
sub_0045ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_0045ac, 0x2c0
    .set .Lloc_004610, sub_0045ac + 0x64
    .set .Lloc_004640, sub_0045ac + 0x94
    .set .Lloc_004668, sub_0045ac + 0xbc
    .set .Lloc_0046bc, sub_0045ac + 0x110
    .set .Lloc_0046ec, sub_0045ac + 0x140
    .set .Lloc_004714, sub_0045ac + 0x168
    .set .Lloc_004768, sub_0045ac + 0x1bc
    .set .Lloc_004798, sub_0045ac + 0x1ec
    .set .Lloc_0047c8, sub_0045ac + 0x21c
    .set .Lliteral_0047d0, sub_0045ac + 0x224
    .set .Lliteral_0047d4, sub_0045ac + 0x228
    .set .Lloc_0047d8, sub_0045ac + 0x22c
    .set .Lloc_0047dc, sub_0045ac + 0x230
    .set .Lloc_0047e0, sub_0045ac + 0x234
    .set .Lloc_0047e4, sub_0045ac + 0x238
    .set .Ldata_0047e8, sub_0045ac + 0x23c
    .set .Lloc_0047f8, sub_0045ac + 0x24c
    .set .Lloc_0047fc, sub_0045ac + 0x250
    .set .Lloc_004800, sub_0045ac + 0x254
    .set .Lloc_004804, sub_0045ac + 0x258
    .set .Ldata_004808, sub_0045ac + 0x25c
    .set .Lloc_004824, sub_0045ac + 0x278
    .set .Lloc_004828, sub_0045ac + 0x27c
    .set .Lloc_00482c, sub_0045ac + 0x280
    .set .Lloc_004830, sub_0045ac + 0x284
    .set .Ldata_004834, sub_0045ac + 0x288
    .set .Lloc_004868, sub_0045ac + 0x2bc
#else
    ldr r0, .Lloc_0047d8
    vldr s0, .Lliteral_0047d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0047dc
    ldr r4, .Lliteral_0047d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004668
    ldr r0, .Lloc_0047dc
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004668
    ldr r0, .Lloc_0047e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004640
    ldr r0, .Lloc_0047e0
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004640
    ldr r1, .Lloc_0047e4
    add r0, pc, #472  @ .Ldata_0047e8
    str r4, [r1]

@ File offset 0x4610.
.Lloc_004610:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004610
    ldr r0, .Lloc_0047e0
    bl import_veneer_000540

@ File offset 0x4640.
.Lloc_004640:
    ldr r0, .Lloc_0047e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0047f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047dc
    bl import_veneer_000540

@ File offset 0x4668.
.Lloc_004668:
    ldr r0, .Lloc_0047fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004714
    ldr r0, .Lloc_0047fc
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004714
    ldr r0, .Lloc_004800
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046ec
    ldr r0, .Lloc_004800
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0046ec
    ldr r1, .Lloc_004804
    add r0, pc, #332  @ .Ldata_004808
    str r4, [r1]

@ File offset 0x46bc.
.Lloc_0046bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046bc
    ldr r0, .Lloc_004800
    bl import_veneer_000540

@ File offset 0x46ec.
.Lloc_0046ec:
    ldr r0, .Lloc_004804
    ldr r1, .Lloc_0047f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004824
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047fc
    bl import_veneer_000540

@ File offset 0x4714.
.Lloc_004714:
    ldr r0, .Lloc_004828
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047c8
    ldr r0, .Lloc_004828
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0047c8
    ldr r0, .Lloc_00482c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004798
    ldr r0, .Lloc_00482c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004798
    ldr r1, .Lloc_004830
    add r0, pc, #204  @ .Ldata_004834
    str r4, [r1]

@ File offset 0x4768.
.Lloc_004768:
    ldr r2, [r1]
    ldr r3, .Lliteral_0047d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004768
    ldr r0, .Lloc_00482c
    bl import_veneer_000540

@ File offset 0x4798.
.Lloc_004798:
    ldr r0, .Lloc_004830
    ldr r1, .Lloc_004824
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004868
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004828
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x47c8.
.Lloc_0047c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x47d0.
.Lliteral_0047d0:
    .word 0x3f32b8c3

@ File offset 0x47d4.
.Lliteral_0047d4:
    .word 0x01000193

@ File offset 0x47d8.
.Lloc_0047d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x47dc.
.Lloc_0047dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x47e0.
.Lloc_0047e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x47e4.
.Lloc_0047e4:
    .fill 0x4, 1, 0x00

@ File offset 0x47e8.
.Ldata_0047e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x47f8.
.Lloc_0047f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x47fc.
.Lloc_0047fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4800.
.Lloc_004800:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4804.
.Lloc_004804:
    .fill 0x4, 1, 0x00

@ File offset 0x4808.
.Ldata_004808:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4824.
.Lloc_004824:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4828.
.Lloc_004828:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x482c.
.Lloc_00482c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4830.
.Lloc_004830:
    .fill 0x4, 1, 0x00

@ File offset 0x4834.
.Ldata_004834:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4868.
.Lloc_004868:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x486c.
.type sub_00486c, %function
sub_00486c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_00486c, 0x2c0
    .set .Lloc_0048d0, sub_00486c + 0x64
    .set .Lloc_004900, sub_00486c + 0x94
    .set .Lloc_004928, sub_00486c + 0xbc
    .set .Lloc_00497c, sub_00486c + 0x110
    .set .Lloc_0049ac, sub_00486c + 0x140
    .set .Lloc_0049d4, sub_00486c + 0x168
    .set .Lloc_004a28, sub_00486c + 0x1bc
    .set .Lloc_004a58, sub_00486c + 0x1ec
    .set .Lloc_004a88, sub_00486c + 0x21c
    .set .Lliteral_004a90, sub_00486c + 0x224
    .set .Lliteral_004a94, sub_00486c + 0x228
    .set .Lloc_004a98, sub_00486c + 0x22c
    .set .Lloc_004a9c, sub_00486c + 0x230
    .set .Lloc_004aa0, sub_00486c + 0x234
    .set .Lloc_004aa4, sub_00486c + 0x238
    .set .Ldata_004aa8, sub_00486c + 0x23c
    .set .Lloc_004ab8, sub_00486c + 0x24c
    .set .Lloc_004abc, sub_00486c + 0x250
    .set .Lloc_004ac0, sub_00486c + 0x254
    .set .Lloc_004ac4, sub_00486c + 0x258
    .set .Ldata_004ac8, sub_00486c + 0x25c
    .set .Lloc_004ae4, sub_00486c + 0x278
    .set .Lloc_004ae8, sub_00486c + 0x27c
    .set .Lloc_004aec, sub_00486c + 0x280
    .set .Lloc_004af0, sub_00486c + 0x284
    .set .Ldata_004af4, sub_00486c + 0x288
    .set .Lloc_004b28, sub_00486c + 0x2bc
#else
    ldr r0, .Lloc_004a98
    vldr s0, .Lliteral_004a90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004a9c
    ldr r4, .Lliteral_004a94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004928
    ldr r0, .Lloc_004a9c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004928
    ldr r0, .Lloc_004aa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004900
    ldr r0, .Lloc_004aa0
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004900
    ldr r1, .Lloc_004aa4
    add r0, pc, #472  @ .Ldata_004aa8
    str r4, [r1]

@ File offset 0x48d0.
.Lloc_0048d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0048d0
    ldr r0, .Lloc_004aa0
    bl import_veneer_000540

@ File offset 0x4900.
.Lloc_004900:
    ldr r0, .Lloc_004aa4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004ab8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a9c
    bl import_veneer_000540

@ File offset 0x4928.
.Lloc_004928:
    ldr r0, .Lloc_004abc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049d4
    ldr r0, .Lloc_004abc
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0049d4
    ldr r0, .Lloc_004ac0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049ac
    ldr r0, .Lloc_004ac0
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0049ac
    ldr r1, .Lloc_004ac4
    add r0, pc, #332  @ .Ldata_004ac8
    str r4, [r1]

@ File offset 0x497c.
.Lloc_00497c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00497c
    ldr r0, .Lloc_004ac0
    bl import_veneer_000540

@ File offset 0x49ac.
.Lloc_0049ac:
    ldr r0, .Lloc_004ac4
    ldr r1, .Lloc_004ab8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004ae4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004abc
    bl import_veneer_000540

@ File offset 0x49d4.
.Lloc_0049d4:
    ldr r0, .Lloc_004ae8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a88
    ldr r0, .Lloc_004ae8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004a88
    ldr r0, .Lloc_004aec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a58
    ldr r0, .Lloc_004aec
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004a58
    ldr r1, .Lloc_004af0
    add r0, pc, #204  @ .Ldata_004af4
    str r4, [r1]

@ File offset 0x4a28.
.Lloc_004a28:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a28
    ldr r0, .Lloc_004aec
    bl import_veneer_000540

@ File offset 0x4a58.
.Lloc_004a58:
    ldr r0, .Lloc_004af0
    ldr r1, .Lloc_004ae4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004b28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ae8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x4a88.
.Lloc_004a88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4a90.
.Lliteral_004a90:
    .word 0x3f32b8c3

@ File offset 0x4a94.
.Lliteral_004a94:
    .word 0x01000193

@ File offset 0x4a98.
.Lloc_004a98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4a9c.
.Lloc_004a9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4aa0.
.Lloc_004aa0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4aa4.
.Lloc_004aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x4aa8.
.Ldata_004aa8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ab8.
.Lloc_004ab8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4abc.
.Lloc_004abc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4ac0.
.Lloc_004ac0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4ac4.
.Lloc_004ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ac8.
.Ldata_004ac8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4ae4.
.Lloc_004ae4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ae8.
.Lloc_004ae8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4aec.
.Lloc_004aec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4af0.
.Lloc_004af0:
    .fill 0x4, 1, 0x00

@ File offset 0x4af4.
.Ldata_004af4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4b28.
.Lloc_004b28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4b2c.
.type sub_004b2c, %function
sub_004b2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_004b2c, 0x2c0
    .set .Lloc_004b90, sub_004b2c + 0x64
    .set .Lloc_004bc0, sub_004b2c + 0x94
    .set .Lloc_004be8, sub_004b2c + 0xbc
    .set .Lloc_004c3c, sub_004b2c + 0x110
    .set .Lloc_004c6c, sub_004b2c + 0x140
    .set .Lloc_004c94, sub_004b2c + 0x168
    .set .Lloc_004ce8, sub_004b2c + 0x1bc
    .set .Lloc_004d18, sub_004b2c + 0x1ec
    .set .Lloc_004d48, sub_004b2c + 0x21c
    .set .Lliteral_004d50, sub_004b2c + 0x224
    .set .Lliteral_004d54, sub_004b2c + 0x228
    .set .Lloc_004d58, sub_004b2c + 0x22c
    .set .Lloc_004d5c, sub_004b2c + 0x230
    .set .Lloc_004d60, sub_004b2c + 0x234
    .set .Lloc_004d64, sub_004b2c + 0x238
    .set .Ldata_004d68, sub_004b2c + 0x23c
    .set .Lloc_004d78, sub_004b2c + 0x24c
    .set .Lloc_004d7c, sub_004b2c + 0x250
    .set .Lloc_004d80, sub_004b2c + 0x254
    .set .Lloc_004d84, sub_004b2c + 0x258
    .set .Ldata_004d88, sub_004b2c + 0x25c
    .set .Lloc_004da4, sub_004b2c + 0x278
    .set .Lloc_004da8, sub_004b2c + 0x27c
    .set .Lloc_004dac, sub_004b2c + 0x280
    .set .Lloc_004db0, sub_004b2c + 0x284
    .set .Ldata_004db4, sub_004b2c + 0x288
    .set .Lloc_004de8, sub_004b2c + 0x2bc
#else
    ldr r0, .Lloc_004d58
    vldr s0, .Lliteral_004d50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004d5c
    ldr r4, .Lliteral_004d54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004be8
    ldr r0, .Lloc_004d5c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004be8
    ldr r0, .Lloc_004d60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bc0
    ldr r0, .Lloc_004d60
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004bc0
    ldr r1, .Lloc_004d64
    add r0, pc, #472  @ .Ldata_004d68
    str r4, [r1]

@ File offset 0x4b90.
.Lloc_004b90:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b90
    ldr r0, .Lloc_004d60
    bl import_veneer_000540

@ File offset 0x4bc0.
.Lloc_004bc0:
    ldr r0, .Lloc_004d64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004d78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d5c
    bl import_veneer_000540

@ File offset 0x4be8.
.Lloc_004be8:
    ldr r0, .Lloc_004d7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c94
    ldr r0, .Lloc_004d7c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004c94
    ldr r0, .Lloc_004d80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c6c
    ldr r0, .Lloc_004d80
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004c6c
    ldr r1, .Lloc_004d84
    add r0, pc, #332  @ .Ldata_004d88
    str r4, [r1]

@ File offset 0x4c3c.
.Lloc_004c3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c3c
    ldr r0, .Lloc_004d80
    bl import_veneer_000540

@ File offset 0x4c6c.
.Lloc_004c6c:
    ldr r0, .Lloc_004d84
    ldr r1, .Lloc_004d78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004da4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d7c
    bl import_veneer_000540

@ File offset 0x4c94.
.Lloc_004c94:
    ldr r0, .Lloc_004da8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d48
    ldr r0, .Lloc_004da8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004d48
    ldr r0, .Lloc_004dac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d18
    ldr r0, .Lloc_004dac
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004d18
    ldr r1, .Lloc_004db0
    add r0, pc, #204  @ .Ldata_004db4
    str r4, [r1]

@ File offset 0x4ce8.
.Lloc_004ce8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ce8
    ldr r0, .Lloc_004dac
    bl import_veneer_000540

@ File offset 0x4d18.
.Lloc_004d18:
    ldr r0, .Lloc_004db0
    ldr r1, .Lloc_004da4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_004de8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004da8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x4d48.
.Lloc_004d48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4d50.
.Lliteral_004d50:
    .word 0x3f32b8c3

@ File offset 0x4d54.
.Lliteral_004d54:
    .word 0x01000193

@ File offset 0x4d58.
.Lloc_004d58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4d5c.
.Lloc_004d5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4d60.
.Lloc_004d60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4d64.
.Lloc_004d64:
    .fill 0x4, 1, 0x00

@ File offset 0x4d68.
.Ldata_004d68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4d78.
.Lloc_004d78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4d7c.
.Lloc_004d7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4d80.
.Lloc_004d80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4d84.
.Lloc_004d84:
    .fill 0x4, 1, 0x00

@ File offset 0x4d88.
.Ldata_004d88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4da4.
.Lloc_004da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4da8.
.Lloc_004da8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4dac.
.Lloc_004dac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4db0.
.Lloc_004db0:
    .fill 0x4, 1, 0x00

@ File offset 0x4db4.
.Ldata_004db4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4de8.
.Lloc_004de8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4dec.
.type sub_004dec, %function
sub_004dec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_004dec, 0x2c0
    .set .Lloc_004e50, sub_004dec + 0x64
    .set .Lloc_004e80, sub_004dec + 0x94
    .set .Lloc_004ea8, sub_004dec + 0xbc
    .set .Lloc_004efc, sub_004dec + 0x110
    .set .Lloc_004f2c, sub_004dec + 0x140
    .set .Lloc_004f54, sub_004dec + 0x168
    .set .Lloc_004fa8, sub_004dec + 0x1bc
    .set .Lloc_004fd8, sub_004dec + 0x1ec
    .set .Lloc_005008, sub_004dec + 0x21c
    .set .Lliteral_005010, sub_004dec + 0x224
    .set .Lliteral_005014, sub_004dec + 0x228
    .set .Lloc_005018, sub_004dec + 0x22c
    .set .Lloc_00501c, sub_004dec + 0x230
    .set .Lloc_005020, sub_004dec + 0x234
    .set .Lloc_005024, sub_004dec + 0x238
    .set .Ldata_005028, sub_004dec + 0x23c
    .set .Lloc_005038, sub_004dec + 0x24c
    .set .Lloc_00503c, sub_004dec + 0x250
    .set .Lloc_005040, sub_004dec + 0x254
    .set .Lloc_005044, sub_004dec + 0x258
    .set .Ldata_005048, sub_004dec + 0x25c
    .set .Lloc_005064, sub_004dec + 0x278
    .set .Lloc_005068, sub_004dec + 0x27c
    .set .Lloc_00506c, sub_004dec + 0x280
    .set .Lloc_005070, sub_004dec + 0x284
    .set .Ldata_005074, sub_004dec + 0x288
    .set .Lloc_0050a8, sub_004dec + 0x2bc
#else
    ldr r0, .Lloc_005018
    vldr s0, .Lliteral_005010
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00501c
    ldr r4, .Lliteral_005014
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ea8
    ldr r0, .Lloc_00501c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004ea8
    ldr r0, .Lloc_005020
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e80
    ldr r0, .Lloc_005020
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_004e80
    ldr r1, .Lloc_005024
    add r0, pc, #472  @ .Ldata_005028
    str r4, [r1]

@ File offset 0x4e50.
.Lloc_004e50:
    ldr r2, [r1]
    ldr r3, .Lliteral_005014
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e50
    ldr r0, .Lloc_005020
    bl import_veneer_000540

@ File offset 0x4e80.
.Lloc_004e80:
    ldr r0, .Lloc_005024
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005038
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00501c
    bl import_veneer_000540

@ File offset 0x4ea8.
.Lloc_004ea8:
    ldr r0, .Lloc_00503c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f54
    ldr r0, .Lloc_00503c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004f54
    ldr r0, .Lloc_005040
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f2c
    ldr r0, .Lloc_005040
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004f2c
    ldr r1, .Lloc_005044
    add r0, pc, #332  @ .Ldata_005048
    str r4, [r1]

@ File offset 0x4efc.
.Lloc_004efc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005014
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004efc
    ldr r0, .Lloc_005040
    bl import_veneer_000540

@ File offset 0x4f2c.
.Lloc_004f2c:
    ldr r0, .Lloc_005044
    ldr r1, .Lloc_005038
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005064
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00503c
    bl import_veneer_000540

@ File offset 0x4f54.
.Lloc_004f54:
    ldr r0, .Lloc_005068
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005008
    ldr r0, .Lloc_005068
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005008
    ldr r0, .Lloc_00506c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fd8
    ldr r0, .Lloc_00506c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_004fd8
    ldr r1, .Lloc_005070
    add r0, pc, #204  @ .Ldata_005074
    str r4, [r1]

@ File offset 0x4fa8.
.Lloc_004fa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005014
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fa8
    ldr r0, .Lloc_00506c
    bl import_veneer_000540

@ File offset 0x4fd8.
.Lloc_004fd8:
    ldr r0, .Lloc_005070
    ldr r1, .Lloc_005064
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0050a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005068
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x5008.
.Lloc_005008:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5010.
.Lliteral_005010:
    .word 0x3f32b8c3

@ File offset 0x5014.
.Lliteral_005014:
    .word 0x01000193

@ File offset 0x5018.
.Lloc_005018:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x501c.
.Lloc_00501c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5020.
.Lloc_005020:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5024.
.Lloc_005024:
    .fill 0x4, 1, 0x00

@ File offset 0x5028.
.Ldata_005028:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5038.
.Lloc_005038:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x503c.
.Lloc_00503c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5040.
.Lloc_005040:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5044.
.Lloc_005044:
    .fill 0x4, 1, 0x00

@ File offset 0x5048.
.Ldata_005048:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5064.
.Lloc_005064:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5068.
.Lloc_005068:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x506c.
.Lloc_00506c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5070.
.Lloc_005070:
    .fill 0x4, 1, 0x00

@ File offset 0x5074.
.Ldata_005074:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x50a8.
.Lloc_0050a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x50ac.
.type sub_0050ac, %function
sub_0050ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_0050ac, 0x2c0
    .set .Lloc_005110, sub_0050ac + 0x64
    .set .Lloc_005140, sub_0050ac + 0x94
    .set .Lloc_005168, sub_0050ac + 0xbc
    .set .Lloc_0051bc, sub_0050ac + 0x110
    .set .Lloc_0051ec, sub_0050ac + 0x140
    .set .Lloc_005214, sub_0050ac + 0x168
    .set .Lloc_005268, sub_0050ac + 0x1bc
    .set .Lloc_005298, sub_0050ac + 0x1ec
    .set .Lloc_0052c8, sub_0050ac + 0x21c
    .set .Lliteral_0052d0, sub_0050ac + 0x224
    .set .Lliteral_0052d4, sub_0050ac + 0x228
    .set .Lloc_0052d8, sub_0050ac + 0x22c
    .set .Lloc_0052dc, sub_0050ac + 0x230
    .set .Lloc_0052e0, sub_0050ac + 0x234
    .set .Lloc_0052e4, sub_0050ac + 0x238
    .set .Ldata_0052e8, sub_0050ac + 0x23c
    .set .Lloc_0052f8, sub_0050ac + 0x24c
    .set .Lloc_0052fc, sub_0050ac + 0x250
    .set .Lloc_005300, sub_0050ac + 0x254
    .set .Lloc_005304, sub_0050ac + 0x258
    .set .Ldata_005308, sub_0050ac + 0x25c
    .set .Lloc_005324, sub_0050ac + 0x278
    .set .Lloc_005328, sub_0050ac + 0x27c
    .set .Lloc_00532c, sub_0050ac + 0x280
    .set .Lloc_005330, sub_0050ac + 0x284
    .set .Ldata_005334, sub_0050ac + 0x288
    .set .Lloc_005368, sub_0050ac + 0x2bc
#else
    ldr r0, .Lloc_0052d8
    vldr s0, .Lliteral_0052d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0052dc
    ldr r4, .Lliteral_0052d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005168
    ldr r0, .Lloc_0052dc
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005168
    ldr r0, .Lloc_0052e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005140
    ldr r0, .Lloc_0052e0
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005140
    ldr r1, .Lloc_0052e4
    add r0, pc, #472  @ .Ldata_0052e8
    str r4, [r1]

@ File offset 0x5110.
.Lloc_005110:
    ldr r2, [r1]
    ldr r3, .Lliteral_0052d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005110
    ldr r0, .Lloc_0052e0
    bl import_veneer_000540

@ File offset 0x5140.
.Lloc_005140:
    ldr r0, .Lloc_0052e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0052f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0052dc
    bl import_veneer_000540

@ File offset 0x5168.
.Lloc_005168:
    ldr r0, .Lloc_0052fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005214
    ldr r0, .Lloc_0052fc
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005214
    ldr r0, .Lloc_005300
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051ec
    ldr r0, .Lloc_005300
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0051ec
    ldr r1, .Lloc_005304
    add r0, pc, #332  @ .Ldata_005308
    str r4, [r1]

@ File offset 0x51bc.
.Lloc_0051bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0052d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051bc
    ldr r0, .Lloc_005300
    bl import_veneer_000540

@ File offset 0x51ec.
.Lloc_0051ec:
    ldr r0, .Lloc_005304
    ldr r1, .Lloc_0052f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005324
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0052fc
    bl import_veneer_000540

@ File offset 0x5214.
.Lloc_005214:
    ldr r0, .Lloc_005328
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052c8
    ldr r0, .Lloc_005328
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0052c8
    ldr r0, .Lloc_00532c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005298
    ldr r0, .Lloc_00532c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005298
    ldr r1, .Lloc_005330
    add r0, pc, #204  @ .Ldata_005334
    str r4, [r1]

@ File offset 0x5268.
.Lloc_005268:
    ldr r2, [r1]
    ldr r3, .Lliteral_0052d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005268
    ldr r0, .Lloc_00532c
    bl import_veneer_000540

@ File offset 0x5298.
.Lloc_005298:
    ldr r0, .Lloc_005330
    ldr r1, .Lloc_005324
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005368
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005328
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x52c8.
.Lloc_0052c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x52d0.
.Lliteral_0052d0:
    .word 0x3f32b8c3

@ File offset 0x52d4.
.Lliteral_0052d4:
    .word 0x01000193

@ File offset 0x52d8.
.Lloc_0052d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x52dc.
.Lloc_0052dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x52e0.
.Lloc_0052e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x52e4.
.Lloc_0052e4:
    .fill 0x4, 1, 0x00

@ File offset 0x52e8.
.Ldata_0052e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x52f8.
.Lloc_0052f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x52fc.
.Lloc_0052fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5300.
.Lloc_005300:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5304.
.Lloc_005304:
    .fill 0x4, 1, 0x00

@ File offset 0x5308.
.Ldata_005308:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5324.
.Lloc_005324:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5328.
.Lloc_005328:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x532c.
.Lloc_00532c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5330.
.Lloc_005330:
    .fill 0x4, 1, 0x00

@ File offset 0x5334.
.Ldata_005334:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5368.
.Lloc_005368:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x536c.
.type sub_00536c, %function
sub_00536c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_00536c, 0x2c0
    .set .Lloc_0053d0, sub_00536c + 0x64
    .set .Lloc_005400, sub_00536c + 0x94
    .set .Lloc_005428, sub_00536c + 0xbc
    .set .Lloc_00547c, sub_00536c + 0x110
    .set .Lloc_0054ac, sub_00536c + 0x140
    .set .Lloc_0054d4, sub_00536c + 0x168
    .set .Lloc_005528, sub_00536c + 0x1bc
    .set .Lloc_005558, sub_00536c + 0x1ec
    .set .Lloc_005588, sub_00536c + 0x21c
    .set .Lliteral_005590, sub_00536c + 0x224
    .set .Lliteral_005594, sub_00536c + 0x228
    .set .Lloc_005598, sub_00536c + 0x22c
    .set .Lloc_00559c, sub_00536c + 0x230
    .set .Lloc_0055a0, sub_00536c + 0x234
    .set .Lloc_0055a4, sub_00536c + 0x238
    .set .Ldata_0055a8, sub_00536c + 0x23c
    .set .Lloc_0055b8, sub_00536c + 0x24c
    .set .Lloc_0055bc, sub_00536c + 0x250
    .set .Lloc_0055c0, sub_00536c + 0x254
    .set .Lloc_0055c4, sub_00536c + 0x258
    .set .Ldata_0055c8, sub_00536c + 0x25c
    .set .Lloc_0055e4, sub_00536c + 0x278
    .set .Lloc_0055e8, sub_00536c + 0x27c
    .set .Lloc_0055ec, sub_00536c + 0x280
    .set .Lloc_0055f0, sub_00536c + 0x284
    .set .Ldata_0055f4, sub_00536c + 0x288
    .set .Lloc_005628, sub_00536c + 0x2bc
#else
    ldr r0, .Lloc_005598
    vldr s0, .Lliteral_005590
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00559c
    ldr r4, .Lliteral_005594
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005428
    ldr r0, .Lloc_00559c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005428
    ldr r0, .Lloc_0055a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005400
    ldr r0, .Lloc_0055a0
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005400
    ldr r1, .Lloc_0055a4
    add r0, pc, #472  @ .Ldata_0055a8
    str r4, [r1]

@ File offset 0x53d0.
.Lloc_0053d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005594
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0053d0
    ldr r0, .Lloc_0055a0
    bl import_veneer_000540

@ File offset 0x5400.
.Lloc_005400:
    ldr r0, .Lloc_0055a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0055b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00559c
    bl import_veneer_000540

@ File offset 0x5428.
.Lloc_005428:
    ldr r0, .Lloc_0055bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054d4
    ldr r0, .Lloc_0055bc
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0054d4
    ldr r0, .Lloc_0055c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054ac
    ldr r0, .Lloc_0055c0
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0054ac
    ldr r1, .Lloc_0055c4
    add r0, pc, #332  @ .Ldata_0055c8
    str r4, [r1]

@ File offset 0x547c.
.Lloc_00547c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005594
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00547c
    ldr r0, .Lloc_0055c0
    bl import_veneer_000540

@ File offset 0x54ac.
.Lloc_0054ac:
    ldr r0, .Lloc_0055c4
    ldr r1, .Lloc_0055b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0055e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0055bc
    bl import_veneer_000540

@ File offset 0x54d4.
.Lloc_0054d4:
    ldr r0, .Lloc_0055e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005588
    ldr r0, .Lloc_0055e8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005588
    ldr r0, .Lloc_0055ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005558
    ldr r0, .Lloc_0055ec
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005558
    ldr r1, .Lloc_0055f0
    add r0, pc, #204  @ .Ldata_0055f4
    str r4, [r1]

@ File offset 0x5528.
.Lloc_005528:
    ldr r2, [r1]
    ldr r3, .Lliteral_005594
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005528
    ldr r0, .Lloc_0055ec
    bl import_veneer_000540

@ File offset 0x5558.
.Lloc_005558:
    ldr r0, .Lloc_0055f0
    ldr r1, .Lloc_0055e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005628
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0055e8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x5588.
.Lloc_005588:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5590.
.Lliteral_005590:
    .word 0x3f32b8c3

@ File offset 0x5594.
.Lliteral_005594:
    .word 0x01000193

@ File offset 0x5598.
.Lloc_005598:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x559c.
.Lloc_00559c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x55a0.
.Lloc_0055a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x55a4.
.Lloc_0055a4:
    .fill 0x4, 1, 0x00

@ File offset 0x55a8.
.Ldata_0055a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x55b8.
.Lloc_0055b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x55bc.
.Lloc_0055bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x55c0.
.Lloc_0055c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x55c4.
.Lloc_0055c4:
    .fill 0x4, 1, 0x00

@ File offset 0x55c8.
.Ldata_0055c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x55e4.
.Lloc_0055e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x55e8.
.Lloc_0055e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x55ec.
.Lloc_0055ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x55f0.
.Lloc_0055f0:
    .fill 0x4, 1, 0x00

@ File offset 0x55f4.
.Ldata_0055f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5628.
.Lloc_005628:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x562c.
.type sub_00562c, %function
sub_00562c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_00562c, 0x2c0
    .set .Lloc_005690, sub_00562c + 0x64
    .set .Lloc_0056c0, sub_00562c + 0x94
    .set .Lloc_0056e8, sub_00562c + 0xbc
    .set .Lloc_00573c, sub_00562c + 0x110
    .set .Lloc_00576c, sub_00562c + 0x140
    .set .Lloc_005794, sub_00562c + 0x168
    .set .Lloc_0057e8, sub_00562c + 0x1bc
    .set .Lloc_005818, sub_00562c + 0x1ec
    .set .Lloc_005848, sub_00562c + 0x21c
    .set .Lliteral_005850, sub_00562c + 0x224
    .set .Lliteral_005854, sub_00562c + 0x228
    .set .Lloc_005858, sub_00562c + 0x22c
    .set .Lloc_00585c, sub_00562c + 0x230
    .set .Lloc_005860, sub_00562c + 0x234
    .set .Lloc_005864, sub_00562c + 0x238
    .set .Ldata_005868, sub_00562c + 0x23c
    .set .Lloc_005878, sub_00562c + 0x24c
    .set .Lloc_00587c, sub_00562c + 0x250
    .set .Lloc_005880, sub_00562c + 0x254
    .set .Lloc_005884, sub_00562c + 0x258
    .set .Ldata_005888, sub_00562c + 0x25c
    .set .Lloc_0058a4, sub_00562c + 0x278
    .set .Lloc_0058a8, sub_00562c + 0x27c
    .set .Lloc_0058ac, sub_00562c + 0x280
    .set .Lloc_0058b0, sub_00562c + 0x284
    .set .Ldata_0058b4, sub_00562c + 0x288
    .set .Lloc_0058e8, sub_00562c + 0x2bc
#else
    ldr r0, .Lloc_005858
    vldr s0, .Lliteral_005850
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00585c
    ldr r4, .Lliteral_005854
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056e8
    ldr r0, .Lloc_00585c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0056e8
    ldr r0, .Lloc_005860
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056c0
    ldr r0, .Lloc_005860
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0056c0
    ldr r1, .Lloc_005864
    add r0, pc, #472  @ .Ldata_005868
    str r4, [r1]

@ File offset 0x5690.
.Lloc_005690:
    ldr r2, [r1]
    ldr r3, .Lliteral_005854
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005690
    ldr r0, .Lloc_005860
    bl import_veneer_000540

@ File offset 0x56c0.
.Lloc_0056c0:
    ldr r0, .Lloc_005864
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005878
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00585c
    bl import_veneer_000540

@ File offset 0x56e8.
.Lloc_0056e8:
    ldr r0, .Lloc_00587c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005794
    ldr r0, .Lloc_00587c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005794
    ldr r0, .Lloc_005880
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00576c
    ldr r0, .Lloc_005880
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00576c
    ldr r1, .Lloc_005884
    add r0, pc, #332  @ .Ldata_005888
    str r4, [r1]

@ File offset 0x573c.
.Lloc_00573c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005854
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00573c
    ldr r0, .Lloc_005880
    bl import_veneer_000540

@ File offset 0x576c.
.Lloc_00576c:
    ldr r0, .Lloc_005884
    ldr r1, .Lloc_005878
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0058a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00587c
    bl import_veneer_000540

@ File offset 0x5794.
.Lloc_005794:
    ldr r0, .Lloc_0058a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005848
    ldr r0, .Lloc_0058a8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005848
    ldr r0, .Lloc_0058ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005818
    ldr r0, .Lloc_0058ac
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005818
    ldr r1, .Lloc_0058b0
    add r0, pc, #204  @ .Ldata_0058b4
    str r4, [r1]

@ File offset 0x57e8.
.Lloc_0057e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005854
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057e8
    ldr r0, .Lloc_0058ac
    bl import_veneer_000540

@ File offset 0x5818.
.Lloc_005818:
    ldr r0, .Lloc_0058b0
    ldr r1, .Lloc_0058a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0058e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0058a8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x5848.
.Lloc_005848:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5850.
.Lliteral_005850:
    .word 0x3f32b8c3

@ File offset 0x5854.
.Lliteral_005854:
    .word 0x01000193

@ File offset 0x5858.
.Lloc_005858:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x585c.
.Lloc_00585c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5860.
.Lloc_005860:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5864.
.Lloc_005864:
    .fill 0x4, 1, 0x00

@ File offset 0x5868.
.Ldata_005868:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5878.
.Lloc_005878:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x587c.
.Lloc_00587c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5880.
.Lloc_005880:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5884.
.Lloc_005884:
    .fill 0x4, 1, 0x00

@ File offset 0x5888.
.Ldata_005888:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x58a4.
.Lloc_0058a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x58a8.
.Lloc_0058a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x58ac.
.Lloc_0058ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x58b0.
.Lloc_0058b0:
    .fill 0x4, 1, 0x00

@ File offset 0x58b4.
.Ldata_0058b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x58e8.
.Lloc_0058e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x58ec.
.type sub_0058ec, %function
sub_0058ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_0058ec, 0x2c0
    .set .Lloc_005950, sub_0058ec + 0x64
    .set .Lloc_005980, sub_0058ec + 0x94
    .set .Lloc_0059a8, sub_0058ec + 0xbc
    .set .Lloc_0059fc, sub_0058ec + 0x110
    .set .Lloc_005a2c, sub_0058ec + 0x140
    .set .Lloc_005a54, sub_0058ec + 0x168
    .set .Lloc_005aa8, sub_0058ec + 0x1bc
    .set .Lloc_005ad8, sub_0058ec + 0x1ec
    .set .Lloc_005b08, sub_0058ec + 0x21c
    .set .Lliteral_005b10, sub_0058ec + 0x224
    .set .Lliteral_005b14, sub_0058ec + 0x228
    .set .Lloc_005b18, sub_0058ec + 0x22c
    .set .Lloc_005b1c, sub_0058ec + 0x230
    .set .Lloc_005b20, sub_0058ec + 0x234
    .set .Lloc_005b24, sub_0058ec + 0x238
    .set .Ldata_005b28, sub_0058ec + 0x23c
    .set .Lloc_005b38, sub_0058ec + 0x24c
    .set .Lloc_005b3c, sub_0058ec + 0x250
    .set .Lloc_005b40, sub_0058ec + 0x254
    .set .Lloc_005b44, sub_0058ec + 0x258
    .set .Ldata_005b48, sub_0058ec + 0x25c
    .set .Lloc_005b64, sub_0058ec + 0x278
    .set .Lloc_005b68, sub_0058ec + 0x27c
    .set .Lloc_005b6c, sub_0058ec + 0x280
    .set .Lloc_005b70, sub_0058ec + 0x284
    .set .Ldata_005b74, sub_0058ec + 0x288
    .set .Lloc_005ba8, sub_0058ec + 0x2bc
#else
    ldr r0, .Lloc_005b18
    vldr s0, .Lliteral_005b10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005b1c
    ldr r4, .Lliteral_005b14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0059a8
    ldr r0, .Lloc_005b1c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0059a8
    ldr r0, .Lloc_005b20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005980
    ldr r0, .Lloc_005b20
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005980
    ldr r1, .Lloc_005b24
    add r0, pc, #472  @ .Ldata_005b28
    str r4, [r1]

@ File offset 0x5950.
.Lloc_005950:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005950
    ldr r0, .Lloc_005b20
    bl import_veneer_000540

@ File offset 0x5980.
.Lloc_005980:
    ldr r0, .Lloc_005b24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005b38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005b1c
    bl import_veneer_000540

@ File offset 0x59a8.
.Lloc_0059a8:
    ldr r0, .Lloc_005b3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a54
    ldr r0, .Lloc_005b3c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005a54
    ldr r0, .Lloc_005b40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a2c
    ldr r0, .Lloc_005b40
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005a2c
    ldr r1, .Lloc_005b44
    add r0, pc, #332  @ .Ldata_005b48
    str r4, [r1]

@ File offset 0x59fc.
.Lloc_0059fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0059fc
    ldr r0, .Lloc_005b40
    bl import_veneer_000540

@ File offset 0x5a2c.
.Lloc_005a2c:
    ldr r0, .Lloc_005b44
    ldr r1, .Lloc_005b38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005b64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005b3c
    bl import_veneer_000540

@ File offset 0x5a54.
.Lloc_005a54:
    ldr r0, .Lloc_005b68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b08
    ldr r0, .Lloc_005b68
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005b08
    ldr r0, .Lloc_005b6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ad8
    ldr r0, .Lloc_005b6c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005ad8
    ldr r1, .Lloc_005b70
    add r0, pc, #204  @ .Ldata_005b74
    str r4, [r1]

@ File offset 0x5aa8.
.Lloc_005aa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005b14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005aa8
    ldr r0, .Lloc_005b6c
    bl import_veneer_000540

@ File offset 0x5ad8.
.Lloc_005ad8:
    ldr r0, .Lloc_005b70
    ldr r1, .Lloc_005b64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005ba8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005b68
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x5b08.
.Lloc_005b08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5b10.
.Lliteral_005b10:
    .word 0x3f32b8c3

@ File offset 0x5b14.
.Lliteral_005b14:
    .word 0x01000193

@ File offset 0x5b18.
.Lloc_005b18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5b1c.
.Lloc_005b1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5b20.
.Lloc_005b20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5b24.
.Lloc_005b24:
    .fill 0x4, 1, 0x00

@ File offset 0x5b28.
.Ldata_005b28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5b38.
.Lloc_005b38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5b3c.
.Lloc_005b3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5b40.
.Lloc_005b40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5b44.
.Lloc_005b44:
    .fill 0x4, 1, 0x00

@ File offset 0x5b48.
.Ldata_005b48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5b64.
.Lloc_005b64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5b68.
.Lloc_005b68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5b6c.
.Lloc_005b6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5b70.
.Lloc_005b70:
    .fill 0x4, 1, 0x00

@ File offset 0x5b74.
.Ldata_005b74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5ba8.
.Lloc_005ba8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5bac.
.type sub_005bac, %function
sub_005bac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_005bac, 0x2c0
    .set .Lloc_005c10, sub_005bac + 0x64
    .set .Lloc_005c40, sub_005bac + 0x94
    .set .Lloc_005c68, sub_005bac + 0xbc
    .set .Lloc_005cbc, sub_005bac + 0x110
    .set .Lloc_005cec, sub_005bac + 0x140
    .set .Lloc_005d14, sub_005bac + 0x168
    .set .Lloc_005d68, sub_005bac + 0x1bc
    .set .Lloc_005d98, sub_005bac + 0x1ec
    .set .Lloc_005dc8, sub_005bac + 0x21c
    .set .Lliteral_005dd0, sub_005bac + 0x224
    .set .Lliteral_005dd4, sub_005bac + 0x228
    .set .Lloc_005dd8, sub_005bac + 0x22c
    .set .Lloc_005ddc, sub_005bac + 0x230
    .set .Lloc_005de0, sub_005bac + 0x234
    .set .Lloc_005de4, sub_005bac + 0x238
    .set .Ldata_005de8, sub_005bac + 0x23c
    .set .Lloc_005df8, sub_005bac + 0x24c
    .set .Lloc_005dfc, sub_005bac + 0x250
    .set .Lloc_005e00, sub_005bac + 0x254
    .set .Lloc_005e04, sub_005bac + 0x258
    .set .Ldata_005e08, sub_005bac + 0x25c
    .set .Lloc_005e24, sub_005bac + 0x278
    .set .Lloc_005e28, sub_005bac + 0x27c
    .set .Lloc_005e2c, sub_005bac + 0x280
    .set .Lloc_005e30, sub_005bac + 0x284
    .set .Ldata_005e34, sub_005bac + 0x288
    .set .Lloc_005e68, sub_005bac + 0x2bc
#else
    ldr r0, .Lloc_005dd8
    vldr s0, .Lliteral_005dd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005ddc
    ldr r4, .Lliteral_005dd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c68
    ldr r0, .Lloc_005ddc
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005c68
    ldr r0, .Lloc_005de0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005c40
    ldr r0, .Lloc_005de0
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005c40
    ldr r1, .Lloc_005de4
    add r0, pc, #472  @ .Ldata_005de8
    str r4, [r1]

@ File offset 0x5c10.
.Lloc_005c10:
    ldr r2, [r1]
    ldr r3, .Lliteral_005dd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005c10
    ldr r0, .Lloc_005de0
    bl import_veneer_000540

@ File offset 0x5c40.
.Lloc_005c40:
    ldr r0, .Lloc_005de4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005df8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005ddc
    bl import_veneer_000540

@ File offset 0x5c68.
.Lloc_005c68:
    ldr r0, .Lloc_005dfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d14
    ldr r0, .Lloc_005dfc
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005d14
    ldr r0, .Lloc_005e00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005cec
    ldr r0, .Lloc_005e00
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005cec
    ldr r1, .Lloc_005e04
    add r0, pc, #332  @ .Ldata_005e08
    str r4, [r1]

@ File offset 0x5cbc.
.Lloc_005cbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005dd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005cbc
    ldr r0, .Lloc_005e00
    bl import_veneer_000540

@ File offset 0x5cec.
.Lloc_005cec:
    ldr r0, .Lloc_005e04
    ldr r1, .Lloc_005df8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005e24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005dfc
    bl import_veneer_000540

@ File offset 0x5d14.
.Lloc_005d14:
    ldr r0, .Lloc_005e28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005dc8
    ldr r0, .Lloc_005e28
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005dc8
    ldr r0, .Lloc_005e2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d98
    ldr r0, .Lloc_005e2c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005d98
    ldr r1, .Lloc_005e30
    add r0, pc, #204  @ .Ldata_005e34
    str r4, [r1]

@ File offset 0x5d68.
.Lloc_005d68:
    ldr r2, [r1]
    ldr r3, .Lliteral_005dd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005d68
    ldr r0, .Lloc_005e2c
    bl import_veneer_000540

@ File offset 0x5d98.
.Lloc_005d98:
    ldr r0, .Lloc_005e30
    ldr r1, .Lloc_005e24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_005e68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005e28
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x5dc8.
.Lloc_005dc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5dd0.
.Lliteral_005dd0:
    .word 0x3f32b8c3

@ File offset 0x5dd4.
.Lliteral_005dd4:
    .word 0x01000193

@ File offset 0x5dd8.
.Lloc_005dd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5ddc.
.Lloc_005ddc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5de0.
.Lloc_005de0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5de4.
.Lloc_005de4:
    .fill 0x4, 1, 0x00

@ File offset 0x5de8.
.Ldata_005de8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5df8.
.Lloc_005df8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5dfc.
.Lloc_005dfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5e00.
.Lloc_005e00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5e04.
.Lloc_005e04:
    .fill 0x4, 1, 0x00

@ File offset 0x5e08.
.Ldata_005e08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5e24.
.Lloc_005e24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5e28.
.Lloc_005e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5e2c.
.Lloc_005e2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5e30.
.Lloc_005e30:
    .fill 0x4, 1, 0x00

@ File offset 0x5e34.
.Ldata_005e34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5e68.
.Lloc_005e68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5e6c.
.type sub_005e6c, %function
sub_005e6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_005e6c, 0x2c0
    .set .Lloc_005ed0, sub_005e6c + 0x64
    .set .Lloc_005f00, sub_005e6c + 0x94
    .set .Lloc_005f28, sub_005e6c + 0xbc
    .set .Lloc_005f7c, sub_005e6c + 0x110
    .set .Lloc_005fac, sub_005e6c + 0x140
    .set .Lloc_005fd4, sub_005e6c + 0x168
    .set .Lloc_006028, sub_005e6c + 0x1bc
    .set .Lloc_006058, sub_005e6c + 0x1ec
    .set .Lloc_006088, sub_005e6c + 0x21c
    .set .Lliteral_006090, sub_005e6c + 0x224
    .set .Lliteral_006094, sub_005e6c + 0x228
    .set .Lloc_006098, sub_005e6c + 0x22c
    .set .Lloc_00609c, sub_005e6c + 0x230
    .set .Lloc_0060a0, sub_005e6c + 0x234
    .set .Lloc_0060a4, sub_005e6c + 0x238
    .set .Ldata_0060a8, sub_005e6c + 0x23c
    .set .Lloc_0060b8, sub_005e6c + 0x24c
    .set .Lloc_0060bc, sub_005e6c + 0x250
    .set .Lloc_0060c0, sub_005e6c + 0x254
    .set .Lloc_0060c4, sub_005e6c + 0x258
    .set .Ldata_0060c8, sub_005e6c + 0x25c
    .set .Lloc_0060e4, sub_005e6c + 0x278
    .set .Lloc_0060e8, sub_005e6c + 0x27c
    .set .Lloc_0060ec, sub_005e6c + 0x280
    .set .Lloc_0060f0, sub_005e6c + 0x284
    .set .Ldata_0060f4, sub_005e6c + 0x288
    .set .Lloc_006128, sub_005e6c + 0x2bc
#else
    ldr r0, .Lloc_006098
    vldr s0, .Lliteral_006090
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00609c
    ldr r4, .Lliteral_006094
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f28
    ldr r0, .Lloc_00609c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005f28
    ldr r0, .Lloc_0060a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005f00
    ldr r0, .Lloc_0060a0
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_005f00
    ldr r1, .Lloc_0060a4
    add r0, pc, #472  @ .Ldata_0060a8
    str r4, [r1]

@ File offset 0x5ed0.
.Lloc_005ed0:
    ldr r2, [r1]
    ldr r3, .Lliteral_006094
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ed0
    ldr r0, .Lloc_0060a0
    bl import_veneer_000540

@ File offset 0x5f00.
.Lloc_005f00:
    ldr r0, .Lloc_0060a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0060b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00609c
    bl import_veneer_000540

@ File offset 0x5f28.
.Lloc_005f28:
    ldr r0, .Lloc_0060bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005fd4
    ldr r0, .Lloc_0060bc
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005fd4
    ldr r0, .Lloc_0060c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005fac
    ldr r0, .Lloc_0060c0
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_005fac
    ldr r1, .Lloc_0060c4
    add r0, pc, #332  @ .Ldata_0060c8
    str r4, [r1]

@ File offset 0x5f7c.
.Lloc_005f7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006094
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005f7c
    ldr r0, .Lloc_0060c0
    bl import_veneer_000540

@ File offset 0x5fac.
.Lloc_005fac:
    ldr r0, .Lloc_0060c4
    ldr r1, .Lloc_0060b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0060e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0060bc
    bl import_veneer_000540

@ File offset 0x5fd4.
.Lloc_005fd4:
    ldr r0, .Lloc_0060e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006088
    ldr r0, .Lloc_0060e8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_006088
    ldr r0, .Lloc_0060ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006058
    ldr r0, .Lloc_0060ec
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_006058
    ldr r1, .Lloc_0060f0
    add r0, pc, #204  @ .Ldata_0060f4
    str r4, [r1]

@ File offset 0x6028.
.Lloc_006028:
    ldr r2, [r1]
    ldr r3, .Lliteral_006094
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006028
    ldr r0, .Lloc_0060ec
    bl import_veneer_000540

@ File offset 0x6058.
.Lloc_006058:
    ldr r0, .Lloc_0060f0
    ldr r1, .Lloc_0060e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_006128
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0060e8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x6088.
.Lloc_006088:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6090.
.Lliteral_006090:
    .word 0x3f32b8c3

@ File offset 0x6094.
.Lliteral_006094:
    .word 0x01000193

@ File offset 0x6098.
.Lloc_006098:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x609c.
.Lloc_00609c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x60a0.
.Lloc_0060a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x60a4.
.Lloc_0060a4:
    .fill 0x4, 1, 0x00

@ File offset 0x60a8.
.Ldata_0060a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x60b8.
.Lloc_0060b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x60bc.
.Lloc_0060bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x60c0.
.Lloc_0060c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x60c4.
.Lloc_0060c4:
    .fill 0x4, 1, 0x00

@ File offset 0x60c8.
.Ldata_0060c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x60e4.
.Lloc_0060e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x60e8.
.Lloc_0060e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x60ec.
.Lloc_0060ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x60f0.
.Lloc_0060f0:
    .fill 0x4, 1, 0x00

@ File offset 0x60f4.
.Ldata_0060f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6128.
.Lloc_006128:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x612c.
.type sub_00612c, %function
sub_00612c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_profile_initialize_scenegraph_at_00612c, 0x2c0
    .set .Lloc_006190, sub_00612c + 0x64
    .set .Lloc_0061c0, sub_00612c + 0x94
    .set .Lloc_0061e8, sub_00612c + 0xbc
    .set .Lloc_00623c, sub_00612c + 0x110
    .set .Lloc_00626c, sub_00612c + 0x140
    .set .Lloc_006294, sub_00612c + 0x168
    .set .Lloc_0062e8, sub_00612c + 0x1bc
    .set .Lloc_006318, sub_00612c + 0x1ec
    .set .Lloc_006348, sub_00612c + 0x21c
    .set .Lliteral_006350, sub_00612c + 0x224
    .set .Lliteral_006354, sub_00612c + 0x228
    .set .Lloc_006358, sub_00612c + 0x22c
    .set .Lloc_00635c, sub_00612c + 0x230
    .set .Lloc_006360, sub_00612c + 0x234
    .set .Lloc_006364, sub_00612c + 0x238
    .set .Ldata_006368, sub_00612c + 0x23c
    .set .Lloc_006378, sub_00612c + 0x24c
    .set .Lloc_00637c, sub_00612c + 0x250
    .set .Lloc_006380, sub_00612c + 0x254
    .set .Lloc_006384, sub_00612c + 0x258
    .set .Ldata_006388, sub_00612c + 0x25c
    .set .Lloc_0063a4, sub_00612c + 0x278
    .set .Lloc_0063a8, sub_00612c + 0x27c
    .set .Lloc_0063ac, sub_00612c + 0x280
    .set .Lloc_0063b0, sub_00612c + 0x284
    .set .Ldata_0063b4, sub_00612c + 0x288
    .set .Lloc_0063e8, sub_00612c + 0x2bc
#else
    ldr r0, .Lloc_006358
    vldr s0, .Lliteral_006350
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00635c
    ldr r4, .Lliteral_006354
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0061e8
    ldr r0, .Lloc_00635c
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0061e8
    ldr r0, .Lloc_006360
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0061c0
    ldr r0, .Lloc_006360
    bl import_veneer_000538
    cmp r0, #0
    beq .Lloc_0061c0
    ldr r1, .Lloc_006364
    add r0, pc, #472  @ .Ldata_006368
    str r4, [r1]

@ File offset 0x6190.
.Lloc_006190:
    ldr r2, [r1]
    ldr r3, .Lliteral_006354
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006190
    ldr r0, .Lloc_006360
    bl import_veneer_000540

@ File offset 0x61c0.
.Lloc_0061c0:
    ldr r0, .Lloc_006364
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_006378
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00635c
    bl import_veneer_000540

@ File offset 0x61e8.
.Lloc_0061e8:
    ldr r0, .Lloc_00637c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006294
    ldr r0, .Lloc_00637c
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_006294
    ldr r0, .Lloc_006380
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00626c
    ldr r0, .Lloc_006380
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_00626c
    ldr r1, .Lloc_006384
    add r0, pc, #332  @ .Ldata_006388
    str r4, [r1]

@ File offset 0x623c.
.Lloc_00623c:
    ldr r2, [r1]
    ldr r3, .Lliteral_006354
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00623c
    ldr r0, .Lloc_006380
    bl import_veneer_000540

@ File offset 0x626c.
.Lloc_00626c:
    ldr r0, .Lloc_006384
    ldr r1, .Lloc_006378
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0063a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00637c
    bl import_veneer_000540

@ File offset 0x6294.
.Lloc_006294:
    ldr r0, .Lloc_0063a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006348
    ldr r0, .Lloc_0063a8
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_006348
    ldr r0, .Lloc_0063ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006318
    ldr r0, .Lloc_0063ac
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_006318
    ldr r1, .Lloc_0063b0
    add r0, pc, #204  @ .Ldata_0063b4
    str r4, [r1]

@ File offset 0x62e8.
.Lloc_0062e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_006354
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0062e8
    ldr r0, .Lloc_0063ac
    bl import_veneer_000540

@ File offset 0x6318.
.Lloc_006318:
    ldr r0, .Lloc_0063b0
    ldr r1, .Lloc_0063a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000548
    ldr r0, .Lloc_0063e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0063a8
    pop {r4, lr}
    b import_veneer_000540

@ File offset 0x6348.
.Lloc_006348:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6350.
.Lliteral_006350:
    .word 0x3f32b8c3

@ File offset 0x6354.
.Lliteral_006354:
    .word 0x01000193

@ File offset 0x6358.
.Lloc_006358:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x635c.
.Lloc_00635c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6360.
.Lloc_006360:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6364.
.Lloc_006364:
    .fill 0x4, 1, 0x00

@ File offset 0x6368.
.Ldata_006368:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6378.
.Lloc_006378:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x637c.
.Lloc_00637c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6380.
.Lloc_006380:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6384.
.Lloc_006384:
    .fill 0x4, 1, 0x00

@ File offset 0x6388.
.Ldata_006388:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x63a4.
.Lloc_0063a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x63a8.
.Lloc_0063a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x63ac.
.Lloc_0063ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x63b0.
.Lloc_0063b0:
    .fill 0x4, 1, 0x00

@ File offset 0x63b4.
.Ldata_0063b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x63e8.
.Lloc_0063e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x63ec.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x649c.
.Lloc_00649c:
    .fill 0x4, 1, 0x00

@ File offset 0x64a0.
.Lloc_0064a0:
    .fill 0x4, 1, 0x00

@ File offset 0x64a4.
.Lloc_0064a4:
    .fill 0x4, 1, 0x00

@ File offset 0x64a8.
.Lloc_0064a8:
    .fill 0x4, 1, 0x00

@ File offset 0x64ac.
.Lloc_0064ac:
    .fill 0x4, 1, 0x00

@ File offset 0x64b0.
.Lloc_0064b0:
    .fill 0x4, 1, 0x00

@ File offset 0x64b4.
.Lloc_0064b4:
    .fill 0x4, 1, 0x00

@ File offset 0x64b8.
.Lloc_0064b8:
    .fill 0x4, 1, 0x00

@ File offset 0x64bc.
.Lloc_0064bc:
    .fill 0x4, 1, 0x00

@ File offset 0x64c0.
.Lloc_0064c0:
    .fill 0x4, 1, 0x00

@ File offset 0x64c4.
.Lloc_0064c4:
    .fill 0x4, 1, 0x00

@ File offset 0x64c8.
.Lloc_0064c8:
    .fill 0x4, 1, 0x00

@ File offset 0x64cc.
text_end:
    .fill 0xb34, 1, 0x00

@ File offset 0x7000.
rodata_start:
    .word 0x00000047, 0x00000048, 0x00000049, 0x0000004a
    .word 0x0000004b, 0x0000004c, 0x0000004d, 0x00000006
    .word 0x00000007, 0x00000008, 0x0000000b, 0x0000000c
    .word 0x0000000d, 0x0000000e, 0x00000011, 0x00000012
    .word 0x00000013, 0x00000014, 0x00000017, 0x00000018
    .word 0x00000019, 0x0000001a, 0x0000001d, 0x0000001e
    .word 0x0000001f, 0x00000020, 0x00000023, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x0000002c, 0x0000002d, 0x0000002e, 0x00000031
    .word 0x00000030, 0x0000002f, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x0000005b, 0x00000025, 0x00000023, 0x00000024
    .fill 0x10, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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
    .word 0x70704174, 0x6f4a3631, 0x65466e69, 0x50617473
    .word 0x69666f72, 0x3032656c, 0x6e696f4a, 0x74736546
    .word 0x6f725061, 0x656c6966, 0x636f7250, 0x364e0045
    .word 0x4174654e, 0x36317070, 0x6e696f4a, 0x74736546
    .word 0x6f725061, 0x656c6966, 0x65695634, 0x4a353277
    .word 0x466e696f, 0x61747365, 0x666f7250, 0x4c656c69
    .word 0x7265776f, 0x77656956, 0x364e0045, 0x4174654e
    .word 0x36317070, 0x6e696f4a, 0x74736546, 0x6f725061
    .word 0x656c6966, 0x65695634, 0x4a353277, 0x466e696f
    .word 0x61747365, 0x666f7250, 0x55656c69, 0x72657070
    .word 0x77656956, 0x364e0045, 0x4174654e, 0x36317070
    .word 0x6e696f4a, 0x74736546, 0x6f725061, 0x656c6966
    .word 0x65695634, 0x4a333377, 0x466e696f, 0x61747365
    .word 0x666f7250, 0x4c656c69, 0x7265776f, 0x77656956
    .word 0x7473694c, 0x72656e65, 0x364e0045, 0x4174654e
    .word 0x36317070, 0x6e696f4a, 0x74736546, 0x6f725061
    .word 0x656c6966, 0x65695634, 0x4a363377, 0x466e696f
    .word 0x61747365, 0x666f7250, 0x4d656c69, 0x61737365
    .word 0x654d6567, 0x6f4c756e, 0x56726577, 0x45776569
    .word 0x4e364e00, 0x70417465, 0x4a363170, 0x466e696f
    .word 0x61747365, 0x666f7250, 0x34656c69, 0x77656956
    .word 0x6f4a3434, 0x65466e69, 0x50617473, 0x69666f72
    .word 0x654d656c, 0x67617373, 0x6e654d65, 0x776f4c75
    .word 0x69567265, 0x694c7765, 0x6e657473, 0x00457265
    .word 0x654e364e, 0x70704174, 0x6f4a3631, 0x65466e69
    .word 0x50617473, 0x69666f72, 0x4635656c, 0x656d6172
    .word 0x6f4a3532, 0x65466e69, 0x50617473, 0x69666f72
    .word 0x7246656c, 0x42656d61, 0x45657361, 0x4e364e00
    .word 0x70417465, 0x4a363170, 0x466e696f, 0x61747365
    .word 0x666f7250, 0x35656c69, 0x6d617246, 0x4a303365
    .word 0x466e696f, 0x61747365, 0x666f7250, 0x4e656c69
    .word 0x49656d61, 0x7475706e, 0x6d617246, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x696f4a36, 0x7365466e
    .word 0x72506174, 0x6c69666f, 0x72463565, 0x33656d61
    .word 0x696f4a32, 0x7365466e, 0x72506174, 0x6c69666f
    .word 0x73654465, 0x70697263, 0x6e6f6974, 0x6d617246
    .word 0x4e004565, 0x74654e36, 0x31707041, 0x696f4a36
    .word 0x7365466e, 0x72506174, 0x6c69666f, 0x72463565
    .word 0x33656d61, 0x696f4a35, 0x7365466e, 0x72506174
    .word 0x6c69666f, 0x6c655365, 0x45746365, 0x4d746964
    .word 0x46756e65, 0x656d6172, 0x364e0045, 0x4174654e
    .word 0x36317070, 0x6e696f4a, 0x74736546, 0x6f725061
    .word 0x656c6966, 0x73795336, 0x326d6574, 0x696f4a33
    .word 0x7365466e, 0x72506174, 0x6c69666f, 0x69754265
    .word 0x7265646c, 0x364e0045, 0x4174654e, 0x36317070
    .word 0x6e696f4a, 0x74736546, 0x6f725061, 0x656c6966
    .word 0x73795336, 0x326d6574, 0x696f4a34, 0x7365466e
    .word 0x72506174, 0x6c69666f, 0x65695665, 0x73694c77
    .word 0x4e004574, 0x74654e36, 0x31707041, 0x696f4a36
    .word 0x7365466e, 0x72506174, 0x6c69666f, 0x79533665
    .word 0x6d657473, 0x6f4a3732, 0x65466e69, 0x50617473
    .word 0x69666f72, 0x6956656c, 0x624f7765, 0x7463656a
    .word 0x4e004573, 0x74654e36, 0x31707041, 0x696f4a36
    .word 0x7365466e, 0x72506174, 0x6c69666f, 0x79533665
    .word 0x6d657473, 0x6f4a3832, 0x65466e69, 0x50617473
    .word 0x69666f72, 0x7246656c, 0x46656d61, 0x6f746361
    .word 0x00457972, 0x654e364e, 0x70704174, 0x6f4a3631
    .word 0x65466e69, 0x50617473, 0x69666f72, 0x5336656c
    .word 0x65747379, 0x4a39326d, 0x466e696f, 0x61747365
    .word 0x666f7250, 0x46656c69, 0x656d6172, 0x74697753
    .word 0x72656863, 0x364e0045, 0x4174654e, 0x36317070
    .word 0x6e696f4a, 0x74736546, 0x6f725061, 0x656c6966
    .word 0x73795336, 0x336d6574, 0x696f4a33, 0x7365466e
    .word 0x72506174, 0x6c69666f, 0x70704165, 0x6163696c
    .word 0x6e6f6974, 0x74737953, 0x00456d65, 0x654e364e
    .word 0x70704174, 0x6f4a3631, 0x65466e69, 0x50617473
    .word 0x69666f72, 0x5336656c, 0x65747379, 0x4a34336d
    .word 0x466e696f, 0x61747365, 0x666f7250, 0x56656c69
    .word 0x53776569, 0x65747379, 0x6363416d, 0x6f737365
    .word 0x4e004572, 0x74654e39, 0x4c707041, 0x55326269
    .word 0x4e353149, 0x70417465, 0x706d4570, 0x69567974
    .word 0x00457765, 0x654e394e, 0x70704174, 0x3662694c
    .word 0x74737953, 0x32326d65, 0x4174654e, 0x69567070
    .word 0x694c7765, 0x6e657473, 0x61427265, 0x00456573
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x34326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x6d617246, 0x63614665, 0x79726f74, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x79533662, 0x6d657473
    .word 0x41493532, 0x696c7070, 0x69746163, 0x72466e6f
    .word 0x53656d61, 0x63746977, 0x45726568, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414935, 0x63696c70, 0x6f697461, 0x7379536e
    .word 0x426d6574, 0x646c6975, 0x00457265, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x2c, 1, 0x00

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
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x40, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x38, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0xd8, 1, 0x00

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
    .fill 0x54, 1, 0x00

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
    .fill 0x258, 1, 0x00

@ File offset 0x8000.
code_range_end:
module_name:
    .asciz "JoinFestaProfile"

@ File offset 0x8011.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x8014.
segments:
    .word 0x000180, 0x634c, 0  @ segment 0
    .word 0x007000, 0xdac, 1  @ segment 1
    .word 0x00d058, 0x74, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x8050.
segments_end:
named_exports:
    .word 0x008068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x8058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x8068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x807b.
export_strings_end:
    .byte 0x00

@ File offset 0x807c.
import_modules:
    .word 0x009840, 0x009830, 0, 0x009830, 2  @ StrInput

@ File offset 0x8090.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00425c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00451c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00501c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00559c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00585c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ddc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00609c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00635c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00427c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00453c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00503c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00587c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005dfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00637c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0042a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005de0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006360 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004280 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ac0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005040 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005300 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005880 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006380 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0042ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00456c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00482c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00506c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00532c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009141, 2, 0, 0, 0, 0x0
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d541, 2, 1, 0, 0, 0x0
    cro_patch 0x00009181, 2, 0, 0, 0, 0x0
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 1, 0, 0, 0x0
    cro_patch 0x00009241, 2, 0, 0, 0, 0x0
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d641, 2, 1, 0, 0, 0x0
    cro_patch 0x00009201, 2, 0, 0, 0, 0x0
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d601, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000da01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000da41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005038 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0042a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0042e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009081, 2, 1, 0, 0, 0x0
    cro_patch 0x00009041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c001, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c081, 2, 1, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c041, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bfc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000cf41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cf01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000ce01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cfc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ce81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d001, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ce41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cf81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000da81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009341, 2, 0, 0, 0, 0x0
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d981, 2, 1, 0, 0, 0x0
    cro_patch 0x00009541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001341, 2, 1, 0, 0, 0x0
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002341, 2, 1, 0, 0, 0x0
    cro_patch 0x00001481, 2, 0, 0, 0, 0x0
    cro_patch 0x00001701, 2, 0, 0, 0, 0x0
    cro_patch 0x00001901, 2, 0, 0, 0, 0x0
    cro_patch 0x00002481, 2, 1, 0, 0, 0x0
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001001, 2, 0, 0, 0, 0x8
    cro_patch 0x00001081, 2, 0, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002381, 2, 0, 0, 0, 0x8
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002541, 2, 0, 0, 0, 0x8
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002641, 2, 1, 0, 0, 0x8
    cro_patch 0x00001101, 2, 0, 0, 0, 0x8
    cro_patch 0x000012c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001681, 2, 0, 0, 0, 0x8
    cro_patch 0x00001741, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002141, 2, 0, 0, 0, 0x8
    cro_patch 0x00002201, 2, 0, 0, 0, 0x8
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002401, 2, 1, 0, 0, 0x8
    cro_patch 0x00001381, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x00001cc1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005de4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ac4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005044 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005304 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0042b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004db0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0060f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0063b0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x9308.
import_patches_end:
named_imports:
    .word 0x009849, 0x008090  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x009859, 0x00809c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00986d, 0x0080a8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x009881, 0x0080b4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x009894, 0x0080d8  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00989b, 0x0080e4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0098a2, 0x0080f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x009904, 0x00818c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x009978, 0x008228  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0099fb, 0x0082c4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x009a41, 0x008360  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x009a96, 0x0083fc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x009af4, 0x008498  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x009b1f, 0x0084a4  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x009b4b, 0x0084b0  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x009b8d, 0x0084bc  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x009bba, 0x0084e0  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x009c1f, 0x0084ec  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x009c57, 0x00851c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x009c92, 0x00854c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x009cce, 0x00857c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x009d11, 0x0085ac  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x009d34, 0x0085b8  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x009d54, 0x0085e8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x009d74, 0x0085f4  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x009de7, 0x008624  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x009e09, 0x008630  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x009e2c, 0x008660  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x009e55, 0x00866c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x009e70, 0x00869c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x009ea5, 0x0086a8  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x009ec2, 0x0086b4  @ _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
    .word 0x009efb, 0x0086c0  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x009f25, 0x0086cc  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x009f5d, 0x0086d8  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x009fa6, 0x0086e4  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x009fd3, 0x0086f0  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x00a022, 0x0086fc  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x00a050, 0x008708  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x00a07e, 0x008714  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00a0ae, 0x008720  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00a0e0, 0x00872c  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x00a123, 0x008738  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x00a153, 0x008744  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbPNS1_15IAddItemHandlerE (VA 0x002ce1a8 ARM)
    .word 0x00a1b7, 0x008750  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x00a22d, 0x00875c  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x00a260, 0x008768  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x00a2aa, 0x008774  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x00a31c, 0x008780  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x00a34f, 0x00878c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x00a392, 0x008798  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x00a3bc, 0x0087a4  @ _ZN3app4tool8PaneList15GetPosPaneIndexEi (VA 0x0030252c ARM)
    .word 0x00a3e5, 0x0087b0  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x00a40e, 0x0087bc  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x00a42e, 0x0087c8  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x00a466, 0x0087d4  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x00a4c4, 0x0087e0  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x00a51d, 0x0087ec  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00a549, 0x0087f8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x00a59a, 0x008804  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x00a5de, 0x008810  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
    .word 0x00a635, 0x00881c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00a69f, 0x008840  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00a6f2, 0x00884c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00a752, 0x0088e8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00a7c4, 0x008984  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00a845, 0x008a20  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00a865, 0x008a2c  @ _ZN4gfl23str6StrBuf6SetStrERKS1_ (VA 0x00354454 ARM)
    .word 0x00a886, 0x008a38  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x00a8b5, 0x008a44  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x00a8cd, 0x008a50  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00a916, 0x008a5c  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x00a976, 0x008a68  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x00a9dc, 0x008a74  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00aa05, 0x008a80  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00aa27, 0x008a8c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00aa56, 0x008a98  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00aa89, 0x008aa4  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x00aa9e, 0x008ab0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00aad6, 0x008abc  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00ab14, 0x008ac8  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00ab2d, 0x008ad4  @ _ZN8Savedata17JoinFestaDataSave12SetRejectVipEb (VA 0x0043e344 ARM)
    .word 0x00ab5d, 0x008ae0  @ _ZN8Savedata17JoinFestaDataSave14SetRejectGuestEb (VA 0x0043e3ac ARM)
    .word 0x00ab8f, 0x008aec  @ _ZN8Savedata17JoinFestaDataSave15SetRejectFriendEb (VA 0x0043e5d8 ARM)
    .word 0x00abc2, 0x008af8  @ _ZN8Savedata17JoinFestaDataSave16SetAlwaysTradeOkEb (VA 0x0043e6a8 ARM)
    .word 0x00abf6, 0x008b04  @ _ZN8Savedata17JoinFestaDataSave17SetAlwaysBattleOkEb (VA 0x0043e87c ARM)
    .word 0x00ac2b, 0x008b10  @ _ZN8Savedata17JoinFestaDataSave21SetAlwaysAttractionOkEb (VA 0x0043ea44 ARM)
    .word 0x00ac64, 0x008b1c  @ _ZN8Savedata17JoinFestaDataSave22SetJoinFestaNameStringEPN4gfl23str6StrBufE (VA 0x0049a7dc ARM)
    .word 0x00acb0, 0x008b28  @ _ZN8Savedata17JoinFestaDataSave25SetProfileAppTutorialFlagEv (VA 0x0043eda0 ARM)
    .word 0x00aced, 0x008b34  @ _ZN8Savedata17JoinFestaDataSave27GetCoinNecessaryForNextRankEv (VA 0x0043ee2c ARM)
    .word 0x00ad2c, 0x008b40  @ _ZN8Savedata6Record3GetENS0_9RECORD_IDE (VA 0x00442b54 ARM)
    .word 0x00ad54, 0x008b4c  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x00adb4, 0x008b58  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x00ae14, 0x008b64  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x00ae56, 0x008b70  @ _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
    .word 0x00ae98, 0x008b7c  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x00aec4, 0x008b88  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x00aef1, 0x008b94  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
    .word 0x00af38, 0x008ba0  @ _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
    .word 0x00af5f, 0x008bac  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00af93, 0x008bdc  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x00afc3, 0x008c0c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00b00c, 0x008c3c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00b03d, 0x008c6c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x00b06f, 0x008c78  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00b0b3, 0x008c84  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00b0dd, 0x008c90  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00b140, 0x008c9c  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00b17b, 0x008ca8  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00b1ad, 0x008cb4  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00b1f8, 0x008cc0  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00b24c, 0x008cd8  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00b281, 0x008ce4  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00b2b6, 0x008cf0  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00b2ec, 0x008cfc  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00b322, 0x008d08  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00b358, 0x008d14  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00b38e, 0x008d20  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00b3be, 0x008d2c  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00b3ee, 0x008d38  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00b492, 0x008d68  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00b4d3, 0x008d74  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00b566, 0x008d80  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00b597, 0x008d8c  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00b5d2, 0x008d98  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00b605, 0x008da4  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
    .word 0x00b643, 0x008db0  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv (VA 0x00466618 ARM)
    .word 0x00b690, 0x008dbc  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00b6b1, 0x008dc8  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00b6df, 0x008df8  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00b700, 0x008e04  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00b71f, 0x008e34  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00b73e, 0x008e64  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x00b769, 0x008e70  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00b790, 0x008e7c  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00b7c3, 0x008e88  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00b7e7, 0x008e94  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00b80d, 0x008ea0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00b859, 0x008eac  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00b8a6, 0x008eb8  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00b8ea, 0x008ec4  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00b91a, 0x008ed0  @ _ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004a7260 ARM)
    .word 0x00b968, 0x008edc  @ _ZNK8Savedata17JoinFestaDataSave11IsRejectVipEv (VA 0x004a738c ARM)
    .word 0x00b998, 0x008ee8  @ _ZNK8Savedata17JoinFestaDataSave12GetTotalCoinEv (VA 0x004a73d4 ARM)
    .word 0x00b9c9, 0x008ef4  @ _ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv (VA 0x004a73dc ARM)
    .word 0x00b9fb, 0x008f00  @ _ZNK8Savedata17JoinFestaDataSave14IsRejectFriendEv (VA 0x004a746c ARM)
    .word 0x00ba2e, 0x008f0c  @ _ZNK8Savedata17JoinFestaDataSave15IsAlwaysTradeOkEv (VA 0x004a74b0 ARM)
    .word 0x00ba62, 0x008f18  @ _ZNK8Savedata17JoinFestaDataSave16IsAlwaysBattleOkEv (VA 0x004a7528 ARM)
    .word 0x00ba97, 0x008f24  @ _ZNK8Savedata17JoinFestaDataSave20IsAlwaysAttractionOkEv (VA 0x004a7618 ARM)
    .word 0x00bad0, 0x008f30  @ _ZNK8Savedata17JoinFestaDataSave22GetJoinFestaNameStringEPN4gfl23str6StrBufE (VA 0x004a76b0 ARM)
    .word 0x00bb1d, 0x008f3c  @ _ZNK8Savedata17JoinFestaDataSave25GetProfileAppTutorialFlagEv (VA 0x004a7770 ARM)
    .word 0x00bb5b, 0x008f48  @ _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
    .word 0x00bb86, 0x008f54  @ _ZNK8Savedata17JoinFestaDataSave7GetRankEv (VA 0x004a780c ARM)
    .word 0x00bbb1, 0x008f60  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x00bbe3, 0x008f6c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00bc03, 0x008f78  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00bc1b, 0x008f84  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00bc44, 0x008f90  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00bc73, 0x008f9c  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00bca3, 0x008fcc  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00bcc9, 0x009074  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00bcf2, 0x009110  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00bd1c, 0x009134  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00bd60, 0x0091d0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00bdb3, 0x00926c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x9830.
named_imports_end:
anonymous_imports:
    .word 0x062b80, 0x008828  @ StrInput anonymous export (segment 0+0x62b8)
    .word 0x063bc0, 0x008834  @ StrInput anonymous export (segment 0+0x63bc)

@ File offset 0x9840.
anonymous_imports_end:
import_strings:
    .asciz "StrInput"
    .asciz "__aeabi_memcpy4"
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
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj"
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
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
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList15GetPosPaneIndexEi"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBuf6SetStrERKS1_"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata17JoinFestaDataSave12SetRejectVipEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave14SetRejectGuestEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave15SetRejectFriendEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave16SetAlwaysTradeOkEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave17SetAlwaysBattleOkEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave21SetAlwaysAttractionOkEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave22SetJoinFestaNameStringEPN4gfl23str6StrBufE"
    .asciz "_ZN8Savedata17JoinFestaDataSave25SetProfileAppTutorialFlagEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave27GetCoinNecessaryForNextRankEv"
    .asciz "_ZN8Savedata6Record3GetENS0_9RECORD_IDE"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorD1Ev"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave11IsRejectVipEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave12GetTotalCoinEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave14IsRejectFriendEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave15IsAlwaysTradeOkEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave16IsAlwaysBattleOkEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave20IsAlwaysAttractionOkEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave22GetJoinFestaNameStringEPN4gfl23str6StrBufE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave25GetProfileAppTutorialFlagEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave7GetCoinEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave7GetRankEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xbe0f.
import_strings_end:
    .byte 0x00

@ File offset 0xbe10.
internal_patches:
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 1, 0, 0, 0x6c
    cro_patch ((.Lloc_000d7c - text_start) << 4), 2, 1, 0, 0, 0x1c
    cro_patch ((.Lloc_000d80 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00233c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003f60 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004258 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004518 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_0047d8 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_004a98 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004d58 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_005018 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_0052d8 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_005598 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_005858 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_005b18 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_005dd8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_006098 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_006358 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_0064a8 - text_start) << 4), 2, 0, 0, 0, 0x3eac
    cro_patch ((.Lloc_0064b0 - text_start) << 4), 2, 0, 0, 0, 0x416c
    cro_patch ((.Lloc_0064b8 - text_start) << 4), 2, 0, 0, 0, 0x442c
    cro_patch ((.Lloc_00649c - text_start) << 4), 2, 0, 0, 0, 0x46ec
    cro_patch ((.Lloc_0064c0 - text_start) << 4), 2, 0, 0, 0, 0x49ac
    cro_patch ((.Lloc_0064c8 - text_start) << 4), 2, 0, 0, 0, 0x4c6c
    cro_patch ((.Lloc_0064bc - text_start) << 4), 2, 0, 0, 0, 0x4f2c
    cro_patch ((.Lloc_0064b4 - text_start) << 4), 2, 0, 0, 0, 0x51ec
    cro_patch ((.Lloc_0064a0 - text_start) << 4), 2, 0, 0, 0, 0x54ac
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x576c
    cro_patch ((.Lloc_0064ac - text_start) << 4), 2, 0, 0, 0, 0x5a2c
    cro_patch ((.Lloc_0064a4 - text_start) << 4), 2, 0, 0, 0, 0x5cec
    cro_patch ((.Lloc_0064c4 - text_start) << 4), 2, 0, 0, 0, 0x5fac
    cro_patch ((.Lloc_000f14 - text_start) << 4), 2, 0, 0, 0, 0xdc4
    cro_patch ((.Lloc_000f18 - text_start) << 4), 2, 0, 0, 0, 0xe78
    cro_patch ((.Lloc_000f1c - text_start) << 4), 2, 0, 0, 0, 0xe00
    cro_patch ((.Lloc_000f20 - text_start) << 4), 2, 0, 0, 0, 0xe3c
    cro_patch ((.Lloc_000f24 - text_start) << 4), 2, 0, 0, 0, 0xeb4
    cro_patch ((.Lloc_000f28 - text_start) << 4), 2, 0, 0, 0, 0xef0
    cro_patch ((.Lloc_000f2c - text_start) << 4), 2, 0, 0, 0, 0xf30
    cro_patch ((.Lloc_000f30 - text_start) << 4), 2, 0, 0, 0, 0xf7c
    cro_patch ((.Lloc_000f34 - text_start) << 4), 2, 0, 0, 0, 0xf94
    cro_patch ((.Lloc_000f38 - text_start) << 4), 2, 0, 0, 0, 0xfdc
    cro_patch ((.Lloc_000f3c - text_start) << 4), 2, 0, 0, 0, 0xfc4
    cro_patch ((.Lloc_000f40 - text_start) << 4), 2, 0, 0, 0, 0xfac
    cro_patch ((.Lloc_002650 - text_start) << 4), 2, 0, 0, 0, 0x2500
    cro_patch ((.Lloc_002654 - text_start) << 4), 2, 0, 0, 0, 0x2500
    cro_patch ((.Lloc_002658 - text_start) << 4), 2, 0, 0, 0, 0x2500
    cro_patch ((.Lloc_00265c - text_start) << 4), 2, 0, 0, 0, 0x2500
    cro_patch ((.Lloc_002660 - text_start) << 4), 2, 0, 0, 0, 0x2500
    cro_patch ((.Lloc_002664 - text_start) << 4), 2, 0, 0, 0, 0x2514
    cro_patch ((.Lloc_002668 - text_start) << 4), 2, 0, 0, 0, 0x2538
    cro_patch ((.Lloc_00266c - text_start) << 4), 2, 0, 0, 0, 0x2538
    cro_patch ((.Lloc_002670 - text_start) << 4), 2, 0, 0, 0, 0x2538
    cro_patch ((.Lloc_002674 - text_start) << 4), 2, 0, 0, 0, 0x2538
    cro_patch ((.Lloc_002678 - text_start) << 4), 2, 0, 0, 0, 0x2538
    cro_patch ((.Lloc_00267c - text_start) << 4), 2, 0, 0, 0, 0x2538
    cro_patch ((.Lloc_002784 - text_start) << 4), 2, 0, 0, 0, 0x26c8
    cro_patch ((.Lloc_002788 - text_start) << 4), 2, 0, 0, 0, 0x26d0
    cro_patch ((.Lloc_00278c - text_start) << 4), 2, 0, 0, 0, 0x26d8
    cro_patch ((.Lloc_002790 - text_start) << 4), 2, 0, 0, 0, 0x26f0
    cro_patch ((.Lloc_002794 - text_start) << 4), 2, 0, 0, 0, 0x26e8
    cro_patch ((.Lloc_002798 - text_start) << 4), 2, 0, 0, 0, 0x26e0
    cro_patch ((.Lloc_0028dc - text_start) << 4), 2, 0, 0, 0, 0x2774
    cro_patch ((.Lloc_0028e0 - text_start) << 4), 2, 0, 0, 0, 0x2784
    cro_patch ((.Lloc_0028e4 - text_start) << 4), 2, 0, 0, 0, 0x2794
    cro_patch ((.Lloc_0028e8 - text_start) << 4), 2, 0, 0, 0, 0x27c4
    cro_patch ((.Lloc_0028ec - text_start) << 4), 2, 0, 0, 0, 0x27b4
    cro_patch ((.Lloc_0028f0 - text_start) << 4), 2, 0, 0, 0, 0x27a4
    cro_patch ((.Lloc_003a7c - text_start) << 4), 2, 0, 0, 0, 0x392c
    cro_patch ((.Lloc_003a80 - text_start) << 4), 2, 0, 0, 0, 0x39e0
    cro_patch ((.Lloc_003a84 - text_start) << 4), 2, 0, 0, 0, 0x3968
    cro_patch ((.Lloc_003a88 - text_start) << 4), 2, 0, 0, 0, 0x39a4
    cro_patch ((.Lloc_003a8c - text_start) << 4), 2, 0, 0, 0, 0x3a1c
    cro_patch ((.Lloc_003a90 - text_start) << 4), 2, 0, 0, 0, 0x3a58
    cro_patch ((.Lloc_003a94 - text_start) << 4), 2, 0, 0, 0, 0x3a98
    cro_patch ((.Lloc_003a98 - text_start) << 4), 2, 0, 0, 0, 0x3ae4
    cro_patch ((.Lloc_003a9c - text_start) << 4), 2, 0, 0, 0, 0x3afc
    cro_patch ((.Lloc_003aa0 - text_start) << 4), 2, 0, 0, 0, 0x3b44
    cro_patch ((.Lloc_003aa4 - text_start) << 4), 2, 0, 0, 0, 0x3b2c
    cro_patch ((.Lloc_003aa8 - text_start) << 4), 2, 0, 0, 0, 0x3b14
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x6294
    cro_patch 0x00062840, 2, 0, 0, 0, 0x629c
    cro_patch 0x00062880, 2, 0, 0, 0, 0x62a4
    cro_patch 0x000628c0, 2, 0, 0, 0, 0x62b0
    cro_patch 0x00062900, 2, 0, 0, 0, 0x62c0
    cro_patch 0x00009901, 2, 0, 0, 0, 0x3d0
    cro_patch 0x00009941, 2, 0, 0, 0, 0x3d8
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x3e0
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x3e8
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x3ec
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x3f0
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x3f0
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x3f0
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x3f4
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x3f4
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x3f4
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x3f8
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x3f8
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x3f8
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x3f8
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x3fc
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x3fc
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x3fc
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x3fc
    cro_patch 0x00009441, 2, 0, 0, 0, 0x400
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x400
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x400
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x400
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x404
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x408
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x408
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x408
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x408
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x40c
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x410
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x414
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x418
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x450
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x34e8
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x34e8
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0x34e8
    cro_patch 0x0000c0c1, 2, 0, 0, 0, 0x34e8
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x484
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x4a4
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x4b4
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x504
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x518
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x5e8
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x620
    cro_patch 0x00009381, 2, 0, 0, 0, 0x654
    cro_patch 0x00009701, 2, 0, 0, 0, 0x68c
    cro_patch 0x00009401, 2, 0, 0, 0, 0x7f8
    cro_patch 0x000096c1, 2, 0, 0, 0, 0xc1c
    cro_patch 0x00009301, 2, 0, 0, 0, 0xce0
    cro_patch 0x00009781, 2, 0, 0, 0, 0xd14
    cro_patch 0x000097c1, 2, 0, 0, 0, 0xd18
    cro_patch 0x00009741, 2, 0, 0, 0, 0x1070
    cro_patch 0x00009801, 2, 0, 0, 0, 0x1074
    cro_patch 0x00009841, 2, 0, 0, 0, 0x10a4
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x114c
    cro_patch 0x00009481, 2, 0, 0, 0, 0x1190
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x132c
    cro_patch 0x00009281, 2, 0, 0, 0, 0x13ec
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x1b64
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x1c0c
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x1c30
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x1c50
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x1c54
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x1c58
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x1d14
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x1e10
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x1e98
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x1ee8
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x1f34
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x1f38
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x3110
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x3110
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x3110
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x3110
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x1f3c
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x304c
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x1f4c
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x1f50
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x1f54
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x1fa8
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x2108
    cro_patch 0x0000b381, 2, 0, 0, 0, 0x3048
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x2118
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x211c
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x21c0
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x21c4
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x21d8
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x21c8
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x21e8
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x233c
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x23a0
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x23f8
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x2428
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x2448
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x2810
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x2910
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x292c
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x293c
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x2944
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x294c
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x2954
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x2994
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x299c
    cro_patch 0x0000c801, 2, 0, 0, 0, 0x29d4
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x29dc
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x2a28
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x2a2c
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x2b64
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x2bc4
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x2ddc
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x2dec
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x2e98
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x2f4c
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x2f50
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x2f54
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0x2c1c
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0x31b0
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x2aac
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x31d8
    cro_patch 0x0000d041, 2, 0, 0, 0, 0x3230
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x2a80
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x33b4
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x3444
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x34e0
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x34e4
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x34f0
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x34f4
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x3504
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x3508
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x350c
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x3510
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x3514
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x3514
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x3514
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x3514
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x3518
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x3518
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x3518
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x3518
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x351c
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x351c
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x351c
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x3524
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x352c
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x352c
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x352c
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x352c
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x3530
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x3530
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0x3530
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x3530
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x3534
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x3538
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x353c
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x3540
    cro_patch 0x0000d101, 2, 0, 0, 0, 0x3548
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x3550
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x3554
    cro_patch 0x0000d381, 2, 0, 0, 0, 0x3558
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x355c
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x3564
    cro_patch 0x0000c841, 2, 0, 0, 0, 0x3588
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x3590
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x3598
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x35a0
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0x35a8
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x35b0
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x35b8
    cro_patch 0x00009581, 2, 0, 0, 0, 0x35c0
    cro_patch 0x00009001, 2, 0, 0, 0, 0x35f4
    cro_patch 0x0000c701, 2, 0, 0, 0, 0x35fc
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x3604
    cro_patch 0x00009981, 2, 0, 0, 0, 0x3660
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x3724
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x37e4
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x3830
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x3878
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x387c
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x3b5c
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x3b60
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x3b64
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x3c00
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x3c50
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x3c9c
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x3d44
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x3de4
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x3df4
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x3e54
    cro_patch 0x00001501, 2, 1, 0, 0, 0xf8
    cro_patch 0x00001601, 2, 1, 0, 0, 0x100
    cro_patch 0x00001981, 2, 1, 0, 0, 0xe8
    cro_patch 0x00001a01, 2, 1, 0, 0, 0xf0
    cro_patch 0x00001181, 2, 1, 0, 0, 0x108
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x110
    cro_patch 0x00001581, 2, 1, 0, 0, 0x11c
    cro_patch 0x00008bc1, 2, 1, 0, 0, 0x124
    cro_patch 0x00008e01, 2, 1, 0, 0, 0x12c
    cro_patch 0x00009101, 2, 1, 0, 0, 0x138
    cro_patch 0x000098c1, 2, 1, 0, 0, 0x138
    cro_patch 0x00009b01, 2, 1, 0, 0, 0x138
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x138
    cro_patch 0x00009d81, 2, 1, 0, 0, 0x168
    cro_patch 0x0000a381, 2, 1, 0, 0, 0x174
    cro_patch 0x0000a481, 2, 1, 0, 0, 0x180
    cro_patch 0x0000ab01, 2, 1, 0, 0, 0x180
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x180
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0x1a8
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00001dc1, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00001f41, 2, 1, 0, 0, 0x1b4
    cro_patch 0x0000ae81, 2, 1, 0, 0, 0x1b4
    cro_patch 0x0000b341, 2, 1, 0, 0, 0x1c0
    cro_patch 0x0000b801, 2, 1, 0, 0, 0x1cc
    cro_patch 0x0000bd41, 2, 1, 0, 0, 0x1cc
    cro_patch 0x0000bf01, 2, 1, 0, 0, 0x1ec
    cro_patch 0x0000c3c1, 2, 1, 0, 0, 0x1f8
    cro_patch 0x0000c941, 2, 1, 0, 0, 0x204
    cro_patch 0x0000ca41, 2, 1, 0, 0, 0x20c
    cro_patch 0x0000cb41, 2, 1, 0, 0, 0x214
    cro_patch 0x0000cc81, 2, 1, 0, 0, 0x220
    cro_patch 0x0000cd41, 2, 1, 0, 0, 0x22c
    cro_patch 0x0000d401, 2, 1, 0, 0, 0x238
    cro_patch 0x0000d501, 2, 1, 0, 0, 0x240
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x24c
    cro_patch 0x00001b01, 2, 1, 0, 0, 0x24c
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x254
    cro_patch 0x00002281, 2, 1, 0, 0, 0x25c
    cro_patch 0x00002001, 2, 1, 0, 0, 0x264
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x2c6
    cro_patch 0x00001041, 2, 1, 0, 0, 0x2e1
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x26c
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x298
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x304
    cro_patch 0x00001141, 2, 1, 0, 0, 0x328
    cro_patch 0x00001201, 2, 1, 0, 0, 0x350
    cro_patch 0x00001281, 2, 1, 0, 0, 0x36e
    cro_patch 0x00001301, 2, 1, 0, 0, 0x388
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x3ba
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x3f6
    cro_patch 0x00001781, 2, 1, 0, 0, 0x432
    cro_patch 0x00001841, 2, 1, 0, 0, 0x476
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x4bd
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x50c
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x549
    cro_patch 0x00001d01, 2, 1, 0, 0, 0x58b
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x5cf
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x616
    cro_patch 0x00002081, 2, 1, 0, 0, 0x652
    cro_patch 0x00002101, 2, 1, 0, 0, 0x68f
    cro_patch 0x00002181, 2, 1, 0, 0, 0x6cf
    cro_patch 0x00002241, 2, 1, 0, 0, 0x710
    cro_patch 0x00002301, 2, 1, 0, 0, 0x752
    cro_patch 0x000023c1, 2, 1, 0, 0, 0x798
    cro_patch 0x00002441, 2, 1, 0, 0, 0x7df
    cro_patch 0x00002501, 2, 1, 0, 0, 0x800
    cro_patch 0x00002581, 2, 1, 0, 0, 0x82c
    cro_patch 0x00002601, 2, 1, 0, 0, 0x85a
    cro_patch 0x00002681, 2, 1, 0, 0, 0x889
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x8c0
    cro_patch ((.Lloc_000600 - text_start) << 4), 2, 1, 0, 0, 0x8c0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x8c0
    cro_patch ((.Lloc_0007d0 - text_start) << 4), 2, 1, 0, 0, 0x8c0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_0014a8 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_001568 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_001620 - text_start) << 4), 2, 1, 0, 0, 0x914
    cro_patch ((.Lloc_001d88 - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((.Lloc_001dac - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((.Lloc_001dcc - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((.Lloc_002a88 - text_start) << 4), 2, 1, 0, 0, 0xa3c
    cro_patch ((.Lloc_002014 - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_002064 - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_0020b0 - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_0039ac - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_0039f4 - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_003dcc - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_003e18 - text_start) << 4), 2, 1, 0, 0, 0xa4c
    cro_patch ((.Lloc_002a8c - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((.Lloc_003200 - text_start) << 4), 2, 1, 0, 0, 0xaec
    cro_patch ((.Lloc_002284 - text_start) << 4), 2, 1, 0, 0, 0xb38
    cro_patch ((.Lloc_0024b8 - text_start) << 4), 2, 1, 0, 0, 0xb84
    cro_patch ((.Lloc_00251c - text_start) << 4), 2, 1, 0, 0, 0xb84
    cro_patch ((.Lloc_002574 - text_start) << 4), 2, 1, 0, 0, 0xb84
    cro_patch ((.Lloc_003fd0 - text_start) << 4), 2, 1, 0, 0, 0xb84
    cro_patch ((.Lloc_004028 - text_start) << 4), 2, 1, 0, 0, 0xb84
    cro_patch ((.Lloc_002a84 - text_start) << 4), 2, 1, 0, 0, 0xbf4
    cro_patch ((.Lloc_002aa8 - text_start) << 4), 2, 1, 0, 0, 0xbf4
    cro_patch ((.Lloc_002ab8 - text_start) << 4), 2, 1, 0, 0, 0xbf4
    cro_patch ((.Lloc_002ba4 - text_start) << 4), 2, 1, 0, 0, 0xc40
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 1, 0, 0, 0xc98
    cro_patch ((.Lloc_002d40 - text_start) << 4), 2, 1, 0, 0, 0xc98
    cro_patch ((.Lloc_002d98 - text_start) << 4), 2, 1, 0, 0, 0xc98
    cro_patch ((.Lloc_002f58 - text_start) << 4), 2, 1, 0, 0, 0xca8
    cro_patch ((.Lloc_003014 - text_start) << 4), 2, 1, 0, 0, 0xca8
    cro_patch ((.Lloc_0030c8 - text_start) << 4), 2, 1, 0, 0, 0xcb8
    cro_patch ((.Lloc_002b88 - text_start) << 4), 2, 1, 0, 0, 0xccc
    cro_patch ((.Lloc_003530 - text_start) << 4), 2, 1, 0, 0, 0xcd8
    cro_patch ((.Lloc_0035c0 - text_start) << 4), 2, 1, 0, 0, 0xcd8
    cro_patch ((.Lloc_003644 - text_start) << 4), 2, 1, 0, 0, 0xcd8
    cro_patch ((.Lloc_00365c - text_start) << 4), 2, 1, 0, 0, 0xd44
    cro_patch ((.Lloc_002ce0 - text_start) << 4), 2, 1, 0, 0, 0xd54
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x6318
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x634c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xdac
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xdac

@ File offset 0xd058.
data:
internal_patches_end:
data_start:
    .fill 0x74, 1, 0x00

@ File offset 0xd0cc.
data_end:
    .fill 0xf34, 1, 0xcc

cro_end:
