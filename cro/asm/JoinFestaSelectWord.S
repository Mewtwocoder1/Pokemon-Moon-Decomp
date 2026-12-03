#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x05dd0c91, 0x9ef2ca81, 0xf275a43f, 0xae1bf502
    .word 0xae6c17a8, 0x6b38f21e, 0xe014ec3c, 0x2b38ac72
    .word 0x13a5c827, 0xee6229fa, 0xd4240cff, 0x59162b1a
    .word 0x95a3d7da, 0xa23daf71, 0xd1b86181, 0x4fe29f7a
    .word 0x48f5d6e7, 0x895a1632, 0x06ef11f2, 0x731a653c
    .word 0xeb2bc5c9, 0x38fe5378, 0xfb308b19, 0x4a4b7617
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
    .word 0x007068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00707c, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008988, 0x0  @ indexed_imports
    .word 0x008988, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00aca4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00aca4, 0x0  @ unknown_130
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

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable15IsOpenMessageIdEj (VA 0x004700e0 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN4gfl23str6StrBuf6SetStrERKS1_ (VA 0x00354454 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN8Savedata17JoinFestaDataSave10SetPatternEN15JoinFestaScript11PatternTypeEtt (VA 0x0043e174 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv (VA 0x00466618 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable5SetupEPvS2_ (VA 0x004701a0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableC1Ev (VA 0x004702d4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev (VA 0x00470310 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZNK8Savedata17JoinFestaDataSave24GetSelectWordAppTutorialEv (VA 0x004a775c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN8Savedata17JoinFestaDataSave24SetSelectWordAppTutorialEv (VA 0x0043ecd8 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZNK8Savedata17JoinFestaDataSave18GetPatternCateogryEN15JoinFestaScript11PatternTypeE (VA 0x004a7568 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004a7260 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable19GetMessageTableSizeENS1_8CategoryE (VA 0x0047016c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZNK8Savedata17JoinFestaDataSave15IsUseSelectWordEj (VA 0x004a74c0 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj (VA 0x0030404c ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ File offset 0x4e8.
.type sub_0004e8, %function
sub_0004e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4f0.
.type sub_0004f0, %function
sub_0004f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4f8.
.type sub_0004f8, %function
sub_0004f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x500.
.type sub_000500, %function
sub_000500:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x504.
.type sub_000504, %function
sub_000504:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x508.
.type sub_000508, %function
sub_000508:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x50c.
.type sub_00050c, %function
sub_00050c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x510.
.type sub_000510, %function
sub_000510:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x514.
.type sub_000514, %function
sub_000514:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x518.
.type sub_000518, %function
sub_000518:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x51c.
.type sub_00051c, %function
sub_00051c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x520.
.type sub_000520, %function
sub_000520:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x524.
.type sub_000524, %function
sub_000524:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x528.
.type sub_000528, %function
sub_000528:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x52c.
.type sub_00052c, %function
sub_00052c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x530.
.type sub_000530, %function
sub_000530:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000564
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000558
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x558.
.Lloc_000558:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x564.
.Lloc_000564:
    .fill 0x4, 1, 0x00

@ File offset 0x568.
.type sub_000568, %function
sub_000568:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000598
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000590
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x590.
.Lloc_000590:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x598.
.Lloc_000598:
    .fill 0x4, 1, 0x00

@ File offset 0x59c.
.type sub_00059c, %function
sub_00059c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_value_at_00059c, 0x20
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

@ File offset 0x5bc.
.type sub_0005bc, %function
sub_0005bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_value_at_0005bc, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x5cc.
.type sub_0005cc, %function
sub_0005cc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_00062c
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_00060c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x60c.
.Lloc_00060c:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000628
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x628.
.Lloc_000628:
    mov r5, #1

@ File offset 0x62c.
.Lloc_00062c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x634.
.type sub_000634, %function
sub_000634:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_value_at_000634, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x648.
.type sub_000648, %function
sub_000648:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000670
    cmp r0, #1
    bne .Lloc_000708
    b .Lloc_0006f0

@ File offset 0x670.
.Lloc_000670:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #244
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_001e38
    str r0, [r4, #36]
    ldr r1, [r4, #32]
    strb r1, [r0, #60]
    ldr r1, [r4, #36]
    mov r0, sp
    ldr r6, [r1, #8]
    bl sub_001f90
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0026b0
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_002630
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000708

@ File offset 0x6f0.
.Lloc_0006f0:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x708.
.Lloc_000708:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x714.
.type sub_000714, %function
sub_000714:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_000740
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x740.
.Lloc_000740:
    .fill 0x4, 1, 0x00

@ File offset 0x744.
.type sub_000744, %function
sub_000744:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000778
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00076c
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x76c.
.Lloc_00076c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x778.
.Lloc_000778:
    .fill 0x4, 1, 0x00

@ File offset 0x77c.
.type sub_00077c, %function
sub_00077c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007ac
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007a4
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7a4.
.Lloc_0007a4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7ac.
.Lloc_0007ac:
    .fill 0x4, 1, 0x00

@ File offset 0x7b0.
.type sub_0007b0, %function
sub_0007b0:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #208]
    mov r4, #0
    strb r4, [r1, #2352]
    cmp r0, #0
    beq .Lloc_0007e4
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0007e4
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0001b0

@ File offset 0x7e4.
.Lloc_0007e4:
    pop {r4, pc}

@ File offset 0x7e8.
.type sub_0007e8, %function
sub_0007e8:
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
    bne .Lloc_00083c
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001b8
    cmp r0, #0
    beq .Lloc_00083c
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0001c0
    mov r4, #0

@ File offset 0x83c.
.Lloc_00083c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x844.
.type sub_000844, %function
sub_000844:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #208]
    mov r4, #1
    strb r4, [r1, #2352]
    cmp r0, #0
    beq .Lloc_000878
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_000878
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0001b0

@ File offset 0x878.
.Lloc_000878:
    pop {r4, pc}

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #132
    ldr r0, [r0, #172]
    ldr r7, [r0, #8]
    mov r0, r5
    bl import_veneer_0001c8
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001d0
    str r0, [sp, #120]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001d8
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #124]
    ldr r1, [r7, #8]
    mov r0, #288
    bl import_veneer_0001e0
    ldr r8, .Lloc_000b58
    mov r4, #0
    mov r9, #8
    mov sl, #12
    mov fp, #16
    str r0, [r5, #212]

@ File offset 0x8e8.
.Lloc_0008e8:
    ldr r0, .Lloc_000b5c
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #120]
    bl import_veneer_0001e8
    mov r6, r0
    ldr r0, [r5, #212]
    add r3, sp, #124
    mov r2, #42
    mov r1, r6
    str r6, [r0, r4, lsl #5]
    ldr r0, [sp, #120]
    bl import_veneer_0001f0
    ldr r2, [r5, #212]
    mov r1, #4
    add r1, r1, r4, lsl #5
    add r3, sp, #124
    str r0, [r2, r1]
    ldr r0, [sp, #120]
    mov r2, #44
    mov r1, r6
    bl import_veneer_0001f8
    ldr r1, [r5, #212]
    add r2, r9, r4, lsl #5
    add r3, sp, #124
    str r0, [r1, r2]
    ldr r0, [sp, #120]
    mov r2, #50
    mov r1, r6
    bl import_veneer_000200
    ldr r1, [r5, #212]
    add r2, sl, r4, lsl #5
    add r3, fp, r4, lsl #5
    str r0, [r1, r2]
    add r0, r8, r4, lsl #4
    ldr r1, [r5, #212]
    ldr r2, [r0]
    str r2, [r1, r3]
    ldr ip, [r5, #212]
    ldr r3, [r0, #4]
    mov r1, #20
    add r6, r1, r4, lsl #5
    mov r2, #24
    str r3, [ip, r6]
    ldr ip, [r5, #212]
    ldr r3, [r0, #8]
    add r2, r2, r4, lsl #5
    mov r1, #28
    str r3, [ip, r2]
    ldr r2, [r5, #212]
    ldr r0, [r0, #12]
    add r1, r1, r4, lsl #5
    add r4, r4, #1
    cmp r4, #9
    str r0, [r2, r1]
    bcc .Lloc_0008e8
    ldr r0, [r5, #172]
    mov r4, #0
    vldr s16, .Lliteral_000b60
    ldr r6, [r0, #8]
    mov r0, r5
    bl import_veneer_0001c8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    ldr r6, [r6, #8]
    str r0, [sp, #4]
    add r8, sp, #8
    str r6, [sp]
    ldr r6, [r5, #212]
    mov ip, #9
    mov r2, #7
    stm r8, {r6, ip}
    add r6, sp, #20
    ldr ip, [r5, #2348]
    vldr s0, .Lliteral_000b64
    vldr s1, .Lliteral_000b68
    str ip, [sp, #16]
    stm r6, {r2, r4}
    add r2, sp, #32
    vldr s2, .Lliteral_000b6c
    vstr s16, [sp, #28]
    mov r1, #0
    vstmia r2, {s0-s2}
    mvn r3, #0
    add r0, r5, #164
    str r1, [sp, #48]
    str r3, [sp, #44]
    strd r0, [sp, #52]
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_000210
    str r0, [sp, #60]
    ldr r0, [r5, #224]
    add sl, sp, #68
    str r0, [sp, #64]
    ldr r0, .Lloc_000b5c
    add r1, r0, #252
    ldm r1, {r1, r2, r3, r4, r6, r8, r9, ip}
    stm sl, {r1, r2, r3, r4, r6, r8, r9, ip}
    add r1, r0, #284
    ldr r0, [r0, #300]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #116]
    add r0, sp, #100
    stm r0, {r1, r2, r3, ip}
    ldr r0, [r7, #8]
    str r0, [sp, #68]
    ldrd r0, [sp, #16]
    sub r0, r0, r1
    str r0, [sp, #76]
    ldr r0, [sp, #120]
    str r0, [sp, #80]
    ldr r0, [sp, #124]
    str r0, [sp, #84]
    ldr r1, [r7, #8]
    mov r0, #152
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000ad8
    mov r2, #1
    mov r1, r7
    bl import_veneer_000218

@ File offset 0xad8.
.Lloc_000ad8:
    mov r1, sp
    str r0, [r5, #208]
    bl import_veneer_000220
    ldr r0, [r5, #208]
    add r1, sp, #68
    bl import_veneer_000228
    ldr r0, [r5, #208]
    add r1, r5, #168
    bl import_veneer_000230
    mov r1, sp
    mov r0, r5
    bl sub_002f30
    ldr r1, [r5, #208]
    mov r0, r5
    bl import_veneer_000238
    mov r4, #1
    strb r4, [r5, #2352]
    ldr r0, [r5, #208]
    cmp r0, #0
    beq .Lloc_000b38
    bl import_veneer_0001a8
    cmp r0, #0
    movne r1, r4
    blne import_veneer_0001b0

@ File offset 0xb38.
.Lloc_000b38:
    add r0, sp, #84
    bl import_veneer_000240
    add r0, sp, #124
    nop {0}
    bl import_veneer_000240
    add sp, sp, #132
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xb58.
.Lloc_000b58:
    .fill 0x4, 1, 0x00

@ File offset 0xb5c.
.Lloc_000b5c:
    .fill 0x4, 1, 0x00

@ File offset 0xb60.
.Lliteral_000b60:
    .fill 0x4, 1, 0x00

@ File offset 0xb64.
.Lliteral_000b64:
    .word 0x42ce0000

@ File offset 0xb68.
.Lliteral_000b68:
    .word 0x43990000

@ File offset 0xb6c.
.Lliteral_000b6c:
    .word 0x41e00000

@ File offset 0xb70.
.type sub_000b70, %function
sub_000b70:
    mov r3, #1
    strb r3, [r0, #200]
    ldr r3, .Lliteral_000b80
    b .Lloc_002d1c

@ File offset 0xb80.
.Lliteral_000b80:
    .word 0x0005000f

@ File offset 0xb84.
.type sub_000b84, %function
sub_000b84:
    mov r3, #0
    strb r3, [r0, #200]
    ldr r3, .Lliteral_000b94
    b .Lloc_002d1c

@ File offset 0xb94.
.Lliteral_000b94:
    .word 0x00050006

@ File offset 0xb98.
.type sub_000b98, %function
sub_000b98:
    push {r4, r5, r6, lr}
    mov r4, r0
    cmp r1, #0
    mov r0, #1
    beq .Lloc_000c28
    cmp r1, #1
    bne .Lloc_000c60
    ldr r5, [r4, #204]
    cmp r5, #0
    beq .Lloc_000be8
    ldr r0, [r5, #4]
    mov r6, #2
    cmn r0, #1
    beq .Lloc_000be4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xbe4.
.Lloc_000be4:
    str r6, [r5, #4]

@ File offset 0xbe8.
.Lloc_000be8:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_000c5c
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000c5c
    ldrb r1, [r4, #200]
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #2
    add r2, r1, #180
    add r1, r1, #176
    bl import_veneer_000250
    nop {0}
    nop {0}
    b .Lloc_000c5c

@ File offset 0xc28.
.Lloc_000c28:
    ldr r4, [r4, #204]
    cmp r4, #0
    beq .Lloc_000c5c
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_000c58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xc58.
.Lloc_000c58:
    str r5, [r4, #4]

@ File offset 0xc5c.
.Lloc_000c5c:
    mov r0, #0

@ File offset 0xc60.
.Lloc_000c60:
    pop {r4, r5, r6, pc}

@ File offset 0xc64.
.type sub_000c64, %function
sub_000c64:
    push {r4, lr}
    strb r1, [r0, #2352]
    ldr r0, [r0, #208]
    mov r4, r1
    cmp r0, #0
    beq .Lloc_000c94
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_000c94
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0001b0

@ File offset 0xc94.
.Lloc_000c94:
    pop {r4, pc}

@ File offset 0xc98.
.type sub_000c98, %function
sub_000c98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0xc9c.
.type sub_000c9c, %function
sub_000c9c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r3
    ldr r5, [sp, #24]
    ldr r0, [r0, #2348]
    cmp r0, r5
    bls .Lloc_000d08
    mov r0, r4
    bl import_veneer_0001c8
    ldrb r1, [r4, #200]
    mov r7, r0
    ldr r0, [r4, #172]
    cmp r1, #0
    add r2, r4, r5, lsl #2
    moveq r1, #88
    ldr r0, [r0, #48]
    ldr r2, [r2, #248]
    movne r1, #42
    bl import_veneer_000258
    ldr r1, [r4, #212]
    mov r3, #4
    add r3, r3, r6, lsl #5
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000260

@ File offset 0xd08.
.Lloc_000d08:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd0c.
.type sub_000d0c, %function
sub_000d0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0xd10.
.type sub_000d10, %function
sub_000d10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0xd14.
.type sub_000d14, %function
sub_000d14:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    vpush {d8}
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_000dc8
    ldrb r0, [r4, #2352]
    cmp r0, #0
    beq .Lloc_000dc8
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_000d78
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_000d78
    ldrb r1, [r4, #200]
    add r2, r1, r1, lsl #1
    add r1, r4, r2, lsl #2
    add r2, r1, #180
    add r1, r1, #176
    bl import_veneer_000250

@ File offset 0xd78.
.Lloc_000d78:
    ldr r0, [r4, #2348]
    cmp r0, r6
    bls .Lloc_000dc8
    ldr r5, [r4, #204]
    cmp r5, #0
    beq .Lloc_000dc8
    add r0, r4, r6, lsl #2
    mov r4, #1
    vldr s16, [r0, #248]
    ldr r0, [r5, #4]
    cmn r0, #1
    beq .Lloc_000dbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xdbc.
.Lloc_000dbc:
    add r0, r5, #4
    stm r0, {r4, r6}
    vstr s16, [r5, #12]

@ File offset 0xdc8.
.Lloc_000dc8:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xdd0.
.type sub_000dd0, %function
sub_000dd0:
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
    bl import_veneer_000268
    add sp, sp, #12
    mov r1, r5
    add r0, r4, #216
    pop {r4, r5, lr}
    b import_veneer_000270

@ File offset 0xe14.
.type sub_000e14, %function
sub_000e14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_at_000e14_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000278
    add r0, r4, #216
    pop {r4, lr}
    b import_veneer_000280
#endif

@ File offset 0xe2c.
.type sub_000e2c, %function
sub_000e2c:
    push {r4, r5, r6, lr}
    sub sp, sp, #80
    mov r4, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #86
    add r5, sp, #8
    stm sp, {r3, r6}
    mov r2, #88
    stm r5, {r1, r2}
    mov r3, #40
    mov r2, #0
    mov r1, r4
    bl import_veneer_000288
    ldr r3, .Lloc_001028
    add ip, r0, #160
    mov r5, #0
    add r1, r3, #124
    add r2, r3, #160
    str r3, [r0]
    add r3, r3, #184
    stm ip, {r1, r2, r3, r4, r5}
    mov r1, r4
    str r5, [r0, #180]
    str r5, [r0, #184]
    str r5, [r0, #188]
    str r5, [r0, #192]
    str r5, [r0, #196]
    strb r5, [r0, #200]
    str r5, [r0, #204]
    str r5, [r0, #208]
    str r5, [r0, #212]!
    add r0, r0, #4
    bl import_veneer_000290
    sub r4, r0, #216
    ldr r1, .Lliteral_00102c
    add r0, r0, #32
    bl import_veneer_000298
    str r6, [r4, #2348]
    strb r5, [r4, #2352]
    str r5, [r4, #176]
    str r5, [r4, #180]
    str r5, [r4, #184]
    str r5, [r4, #188]
    str r5, [r4, #192]
    mov r0, r4
    str r5, [r4, #196]
    bl import_veneer_0001c8
    mov r2, #3
    mov r3, #0
    mov r1, r0
    str r2, [sp]
    mov r2, r3
    add r0, r4, #216
    bl import_veneer_0002a0
    ldr r1, .Lloc_001030
    mov r2, #72
    add r0, sp, #8
    bl import_veneer_0002a8
    mov r0, r4
    bl import_veneer_0001c8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001d8
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r5
    bl import_veneer_0001d0
    mov r5, r0
    mov r1, #65
    bl import_veneer_0001e8
    mov r1, r0
    str r0, [sp, #12]
    add r3, sp, #4
    mov r2, #1
    mov r0, r5
    bl import_veneer_0001f8
    str r0, [sp, #16]
    mov r1, #79
    mov r0, r5
    bl import_veneer_0001e8
    mov r1, r0
    str r0, [sp, #48]
    add r3, sp, #4
    mov r2, #13
    mov r0, r5
    bl import_veneer_0001f8
    str r0, [sp, #52]
    ldr r0, [r4, #172]
    mov r2, #2
    add r3, sp, #8
    ldr r1, [r0, #8]
    str r2, [sp]
    mov r2, r5
    mov r0, r4
    bl import_veneer_0002b0
    mov r0, r4
    bl import_veneer_0002b8
    ldr r2, .Lliteral_001034
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002c0
    ldr r2, .Lliteral_001038
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002c0
    add r0, sp, #4
    bl import_veneer_000240
    mov r0, r4
    bl sub_00087c
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_0002c8
    mov r0, r4
    bl import_veneer_0001c8
    mov r1, #0
    bl import_veneer_0001d0
    mov r1, #79
    bl import_veneer_0001e8
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    add sp, sp, #80
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1028.
.Lloc_001028:
    .fill 0x4, 1, 0x00

@ File offset 0x102c.
.Lliteral_00102c:
    .word 0x00000834

@ File offset 0x1030.
.Lloc_001030:
    .fill 0x4, 1, 0x00

@ File offset 0x1034.
.Lliteral_001034:
    .word 0x00050007

@ File offset 0x1038.
.Lliteral_001038:
    .word 0x00050006

@ File offset 0x103c.
.type sub_00103c, %function
sub_00103c:
    ldr ip, .Lloc_0010d8
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #184
    str r1, [r0, #168]
    add r2, ip, #124
    add r3, ip, #160
    str ip, [r0]
    strd r2, [r4, #160]
    ldr r0, [r0, #208]
    bl import_veneer_0002d0
    ldr r0, [r4, #208]
    bl import_veneer_0002d8
    ldr r0, [r4, #208]
    bl import_veneer_0002e0
    ldr r0, [r4, #208]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001098
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #208]

@ File offset 0x1098.
.Lloc_001098:
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_0010ac
    bl import_veneer_0002e8
    str r5, [r4, #212]

@ File offset 0x10ac.
.Lloc_0010ac:
    add r0, r4, #216
    bl import_veneer_0002f0
    add r0, r4, #216
    nop {0}
    bl import_veneer_0002f8
    sub r0, r0, #216
    nop {0}
    bl import_veneer_000300
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x10d8.
.Lloc_0010d8:
    .fill 0x4, 1, 0x00

@ File offset 0x10dc.
.type sub_0010dc, %function
sub_0010dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001170
    add r2, r0, #124
    str r0, [r4]
    add r0, r4, #164
    add r1, r2, #36
    add r3, r2, #60
    str r2, [r4, #160]
    stm r0, {r1, r3}
    ldr r0, [r4, #208]
    bl import_veneer_0002d0
    ldr r0, [r4, #208]
    bl import_veneer_0002d8
    ldr r0, [r4, #208]
    bl import_veneer_0002e0
    ldr r0, [r4, #208]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00113c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #208]

@ File offset 0x113c.
.Lloc_00113c:
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_001150
    bl import_veneer_0002e8
    str r5, [r4, #212]

@ File offset 0x1150.
.Lloc_001150:
    add r0, r4, #216
    bl import_veneer_0002f0
    add r0, r4, #216
    nop {0}
    bl import_veneer_0002f8
    pop {r4, r5, r6, lr}
    sub r0, r0, #216
    b import_veneer_000300

@ File offset 0x1170.
.Lloc_001170:
    .fill 0x4, 1, 0x00

@ File offset 0x1174.
.type sub_001174, %function
sub_001174:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, #0
    ldr r3, [r0, #160]
    ldrb r3, [r3, #60]
    cmp r3, #5
    ldrcc pc, [pc, r3, lsl #2]
    b .Lloc_0011c8

@ File offset 0x1190.
.Lloc_001190:
    .fill 0x4, 1, 0x00

@ File offset 0x1194.
.Lloc_001194:
    .fill 0x4, 1, 0x00

@ File offset 0x1198.
.Lloc_001198:
    .fill 0x4, 1, 0x00

@ File offset 0x119c.
.Lloc_00119c:
    .fill 0x4, 1, 0x00

@ File offset 0x11a0.
.Lloc_0011a0:
    .fill 0x4, 1, 0x00

@ File offset 0x11a4.
.type sub_0011a4, %function
sub_0011a4:
    mov r5, #1
    b .Lloc_0011c8

@ File offset 0x11ac.
.type sub_0011ac, %function
sub_0011ac:
    mov r5, #3
    b .Lloc_0011c8

@ File offset 0x11b4.
.type sub_0011b4, %function
sub_0011b4:
    mov r5, #7
    b .Lloc_0011c8

@ File offset 0x11bc.
.type sub_0011bc, %function
sub_0011bc:
    mov r5, #5
    b .Lloc_0011c8

@ File offset 0x11c4.
.type sub_0011c4, %function
sub_0011c4:
    mov r5, #9

@ File offset 0x11c8.
.Lloc_0011c8:
    mov r4, r0
    mov r6, r1
    mov r7, r2
    bl import_veneer_0001c8
    mov sl, r0
    mov r1, #0
    bl import_veneer_0001d0
    mov r9, r0
    ldr r0, [r4, #160]
    mov r2, r7
    mov r1, #42
    ldr r8, [r0, #48]
    mov r0, r8
    bl import_veneer_000258
    mov r4, #0
    mov r2, r0
    mov r3, r4
    mov r1, r4
    mov r0, sl
    str r4, [sp]
    bl import_veneer_000308
    mov r2, r6
    mov r1, #88
    mov r0, r8
    bl import_veneer_000258
    mov r2, r0
    mov r3, #0
    mov r1, #1
    mov r0, sl
    str r4, [sp]
    bl import_veneer_000308
    mov r0, r7
    nop {0}
    bl import_veneer_000310
    cmn r0, #1
    movne r4, #10
    add r2, r5, r4
    mov r1, #88
    mov r0, r8
    bl import_veneer_000258
    mov r4, r0
    mov r1, #88
    mov r0, r9
    bl import_veneer_000318
    mov r1, r0
    mov r2, r4
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000320

@ File offset 0x128c.
.type sub_00128c, %function
sub_00128c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, #0
    ldr r3, [r0, #160]
    ldrb r3, [r3, #60]
    cmp r3, #5
    ldrcc pc, [pc, r3, lsl #2]
    b sub_0012d8

@ File offset 0x12a8.
.Lloc_0012a8:
    .fill 0x4, 1, 0x00

@ File offset 0x12ac.
.Lloc_0012ac:
    .fill 0x4, 1, 0x00

@ File offset 0x12b0.
.Lloc_0012b0:
    .fill 0x4, 1, 0x00

@ File offset 0x12b4.
.Lloc_0012b4:
    .fill 0x4, 1, 0x00

@ File offset 0x12b8.
.Lloc_0012b8:
    .fill 0x4, 1, 0x00

@ File offset 0x12bc.
.type sub_0012bc, %function
sub_0012bc:
    mov r5, #2
    b sub_0012d8

@ File offset 0x12c4.
.type sub_0012c4, %function
sub_0012c4:
    mov r5, #6
    b sub_0012d8

@ File offset 0x12cc.
.type sub_0012cc, %function
sub_0012cc:
    mov r5, #4
    b sub_0012d8

@ File offset 0x12d4.
.type sub_0012d4, %function
sub_0012d4:
    mov r5, #8

@ File offset 0x12d8.
.type sub_0012d8, %function
sub_0012d8:
    mov r4, r0
    mov r6, r1
    mov r7, r2
    bl import_veneer_0001c8
    mov sl, r0
    mov r1, #0
    bl import_veneer_0001d0
    mov r9, r0
    ldr r0, [r4, #160]
    mov r2, r7
    mov r1, #42
    ldr r8, [r0, #48]
    mov r0, r8
    bl import_veneer_000258
    mov r4, #0
    mov r2, r0
    mov r3, r4
    mov r1, r4
    mov r0, sl
    str r4, [sp]
    bl import_veneer_000308
    mov r2, r6
    mov r1, #88
    mov r0, r8
    bl import_veneer_000258
    mov r2, r0
    mov r3, #0
    mov r1, #1
    mov r0, sl
    str r4, [sp]
    bl import_veneer_000308
    mov r0, r7
    nop {0}
    bl import_veneer_000310
    cmn r0, #1
    movne r4, #10
    add r2, r5, r4
    mov r1, #88
    mov r0, r8
    bl import_veneer_000258
    mov r4, r0
    mov r1, #88
    mov r0, r9
    bl import_veneer_000318
    mov r1, r0
    mov r2, r4
    mov r0, sl
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000320

@ File offset 0x139c.
.type sub_00139c, %function
sub_00139c:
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
    bl import_veneer_000268
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x13d4.
.type sub_0013d4, %function
sub_0013d4:
    push {r4, lr}
    ldr r3, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov ip, #88
    mov r2, #0
    mov r1, #3
    stm sp, {r1, r2, r3, ip}
    mov r3, #41
    mov r1, r4
    bl import_veneer_000288
    ldr r1, .Lloc_001414
    str r1, [r0]
    str r4, [r0, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x1414.
.Lloc_001414:
    .fill 0x4, 1, 0x00

@ File offset 0x1418.
.type sub_001418, %function
sub_001418:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_release_result_at_001418, 0x10
#else
    push {r4, lr}
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1428.
.type sub_001428, %function
sub_001428:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_001428, 0x4
#else
    b import_veneer_000300
#endif

@ File offset 0x142c.
.type sub_00142c, %function
sub_00142c:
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
    bl import_veneer_000268
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1464.
.type sub_001464, %function
sub_001464:
    push {r4, lr}
    ldr r3, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov ip, #88
    mov r2, #1
    mov r1, #0
    stm sp, {r1, r2, r3, ip}
    mov r2, r1
    mov r3, #38
    mov r1, r4
    bl import_veneer_000288
    ldr r1, .Lloc_0014a8
    str r1, [r0]
    str r4, [r0, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x14a8.
.Lloc_0014a8:
    .fill 0x4, 1, 0x00

@ File offset 0x14ac.
.type sub_0014ac, %function
sub_0014ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_release_result_at_0014ac, 0x10
#else
    push {r4, lr}
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_0014bc, 0x4
#else
    b import_veneer_000300
#endif

@ File offset 0x14c0.
.type sub_0014c0, %function
sub_0014c0:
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
    bl import_veneer_000268
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x14f8.
.type sub_0014f8, %function
sub_0014f8:
    push {r4, lr}
    ldr r2, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov r1, #0
    add ip, sp, #4
    mov r3, #88
    str r1, [sp]
    stm ip, {r1, r2, r3}
    mov r2, r1
    mov r3, #39
    mov r1, r4
    bl import_veneer_000288
    ldr r1, .Lloc_001540
    str r1, [r0]
    str r4, [r0, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x1540.
.Lloc_001540:
    .fill 0x4, 1, 0x00

@ File offset 0x1544.
.type sub_001544, %function
sub_001544:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_release_result_at_001544, 0x10
#else
    push {r4, lr}
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1554.
.type sub_001554, %function
sub_001554:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_001554, 0x4
#else
    b import_veneer_000300
#endif

@ File offset 0x1558.
.type sub_001558, %function
sub_001558:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_001558, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x155c.
.type sub_00155c, %function
sub_00155c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x1560.
.type sub_001560, %function
sub_001560:
    cmp r1, #0
    bxne lr
    push {r4, r5, r6, lr}
    vpush {d8}
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_0015ac
    vldr s16, [r0, #208]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_0015a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x15a4.
.Lloc_0015a4:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x15ac.
.Lloc_0015ac:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x15b4.
.type sub_0015b4, %function
sub_0015b4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #28
    mov r9, #0
    ldr r0, [r0, #172]
    mov r6, r1
    mov r7, r2
    mov r8, r3
    strb r9, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000328
    ldr r0, [r4, #164]
    mov r2, r7
    mov r1, #42
    ldr r5, [r0, #48]
    mov r0, r5
    bl import_veneer_000258
    mov r1, r0
    add r0, r4, #192
    bl import_veneer_000330
    mov r2, r6
    mov r1, #88
    mov r0, r5
    bl import_veneer_000258
    ldr r1, [r4, #164]
    ldr r1, [r1, #8]
    ldr r2, [r1, #8]
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000338
    add r5, r5, #52
    mov r0, r5
    bl import_veneer_000340
    mov r3, #0
    add r2, r4, #192
    mov r1, r3
    mov r0, r5
    str r9, [sp]
    bl import_veneer_000348
    add r2, sp, #8
    add r1, r4, #176
    mov r0, r5
    bl import_veneer_000350
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #172]
    mov r3, r8
    mov r2, #0
    add r1, r4, #176
    bl import_veneer_000358
    add r0, sp, #8
    str r6, [r4, #208]
    bl import_veneer_000360
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1694.
.type sub_001694, %function
sub_001694:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x1698.
.type sub_001698, %function
sub_001698:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1, #8]
    mov r5, r2
    bl import_veneer_000368
    ldr r3, .Lloc_001728
    add r6, r0, #168
    mov r1, #0
    str r3, [r0]
    stm r6, {r1, r5}
    add r1, r0, #160
    add r2, r3, #100
    stm r1, {r2, r4}
    add r0, r0, #176
    ldr r1, [r4, #8]
    ldr r2, [r1, #8]
    mov r1, #1024
    bl import_veneer_000370
    sub r0, r0, #176
    ldr r1, [r0, #164]
    add r0, r0, #192
    ldr r1, [r1, #8]
    ldr r2, [r1, #8]
    mov r1, #1024
    bl import_veneer_000370
    sub r4, r0, #192
    mvn r0, #0
    str r0, [r4, #208]
    ldr r0, [r4, #172]
    add r1, r4, #160
    str r1, [r0, #144]
    ldr r1, [r4, #172]
    mov r0, r4
    bl import_veneer_000238
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1728.
.Lloc_001728:
    .fill 0x4, 1, 0x00

@ File offset 0x172c.
.type sub_00172c, %function
sub_00172c:
    ldr r1, .Lloc_001778
    push {r4, lr}
    mov r4, r0
    add r2, r1, #100
    str r1, [r0]
    str r2, [r0, #160]
    ldr r0, [r0, #172]
    bl import_veneer_0002d0
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #192
    bl import_veneer_000360
    sub r0, r0, #16
    bl import_veneer_000360
    sub r0, r0, #176
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1778.
.Lloc_001778:
    .fill 0x4, 1, 0x00

@ File offset 0x177c.
.type sub_00177c, %function
sub_00177c:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0017c4
    add r1, r0, #100
    str r0, [r4]
    str r1, [r4, #160]
    ldr r0, [r4, #172]
    bl import_veneer_0002d0
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #192
    bl import_veneer_000360
    sub r0, r0, #16
    bl import_veneer_000360
    pop {r4, lr}
    sub r0, r0, #176
    b import_veneer_000300

@ File offset 0x17c4.
.Lloc_0017c4:
    .fill 0x4, 1, 0x00

@ File offset 0x17c8.
.type sub_0017c8, %function
sub_0017c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_0017c8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x17cc.
.type sub_0017cc, %function
sub_0017cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x17d0.
.type sub_0017d0, %function
sub_0017d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_release_result_at_0017d0, 0x10
#else
    push {r4, lr}
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x17e0.
.type sub_0017e0, %function
sub_0017e0:
    ldr r1, [r0, #44]
    add r3, r0, #48
    add r2, r0, #64
    ldr r1, [r1, #16]
    str r3, [r1, #204]
    ldr r1, [r0, #44]
    ldr r1, [r1, #20]
    str r2, [r1, #168]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    b import_veneer_000380

@ File offset 0x1810.
.type sub_001810, %function
sub_001810:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_field_access_at_001810_uint32, 0x20
#else
    ldr r1, [r0, #44]
    mov r2, #0
    ldr r1, [r1, #16]
    str r2, [r1, #204]
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r2, [r0, #168]
    bx lr
#endif

@ File offset 0x1830.
.type sub_001830, %function
sub_001830:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #80]
    mov r2, #1
    cmp r0, #0
    bne .Lloc_001858
    ldr r0, [r4, #36]
    ldr r0, [r0, #232]
    str r0, [r4, #4]
    strb r2, [r4, #80]

@ File offset 0x1858.
.Lloc_001858:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00187c
    cmp r0, #1
    moveq r0, r4
    bleq sub_00192c
    nop {0}
    nop {0}
    b .Lloc_00191c

@ File offset 0x187c.
.Lloc_00187c:
    ldr r1, [r4, #52]
    mov r0, r4
    cmp r1, #0
    moveq r3, #1
    beq .Lloc_0018a0
    cmp r1, #1
    mov r3, #0
    moveq ip, #1
    beq .Lloc_0018b0

@ File offset 0x18a0.
.Lloc_0018a0:
    cmp r1, #2
    mov ip, #0
    moveq r1, #1
    beq .Lloc_0018b4

@ File offset 0x18b0.
.Lloc_0018b0:
    mov r1, #0

@ File offset 0x18b4.
.Lloc_0018b4:
    vldr s0, [r0, #60]
    cmp r3, #0
    vstr s0, [r0, #76]
    beq .Lloc_0018d4
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    b .Lloc_001918

@ File offset 0x18d4.
.Lloc_0018d4:
    cmp ip, #0
    beq .Lloc_0018fc
    ldr r1, [r0, #36]
    ldr r2, [r0, #56]
    str r2, [r1, #236]
    mov r1, #1
    bl sub_002b50
    nop {0}
    nop {0}
    b .Lloc_00191c

@ File offset 0x18fc.
.Lloc_0018fc:
    cmp r1, #0
    beq .Lloc_00191c
    ldr r1, [r0, #36]
    strb r2, [r1, #240]
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1

@ File offset 0x1918.
.Lloc_001918:
    blx r2

@ File offset 0x191c.
.Lloc_00191c:
    mvn r0, #0
    str r0, [r4, #52]
    str r0, [r4, #68]
    pop {r4, pc}

@ File offset 0x192c.
.type sub_00192c, %function
sub_00192c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r2, #1
    beq .Lloc_001954
    cmp r0, #1
    mov r2, #0
    moveq r1, #1
    beq .Lloc_001964

@ File offset 0x1954.
.Lloc_001954:
    cmp r0, #2
    mov r1, #0
    moveq r0, #1
    beq .Lloc_001968

@ File offset 0x1964.
.Lloc_001964:
    mov r0, #0

@ File offset 0x1968.
.Lloc_001968:
    ldr r6, [r4, #60]
    cmp r2, #0
    beq .Lloc_00198c
    mov r1, #0
    mov r0, r4
    bl sub_002b50
    nop {0}
    nop {0}
    b .Lloc_001a90

@ File offset 0x198c.
.Lloc_00198c:
    cmp r1, #0
    beq .Lloc_001a6c
    mov r7, #0
    mov r5, r7
    bl import_veneer_000208
    ldr r0, [r0, #36]
    ldr r1, [r4, #36]
    ldr r0, [r0, #4]
    ldrb r1, [r1, #60]
    add r0, r0, #319488
    cmp r1, #5
    add r0, r0, #3872
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0019f8

@ File offset 0x19c4.
.Lloc_0019c4:
    .fill 0x4, 1, 0x00

@ File offset 0x19c8.
.Lloc_0019c8:
    .fill 0x4, 1, 0x00

@ File offset 0x19cc.
.Lloc_0019cc:
    .fill 0x4, 1, 0x00

@ File offset 0x19d0.
.Lloc_0019d0:
    .fill 0x4, 1, 0x00

@ File offset 0x19d4.
.Lloc_0019d4:
    .fill 0x4, 1, 0x00

@ File offset 0x19d8.
.type sub_0019d8, %function
sub_0019d8:
    mov r5, #2
    b sub_001a00

@ File offset 0x19e0.
.type sub_0019e0, %function
sub_0019e0:
    mov r5, #3
    b sub_001a00

@ File offset 0x19e8.
.type sub_0019e8, %function
sub_0019e8:
    mov r5, #1
    b sub_001a00

@ File offset 0x19f0.
.type sub_0019f0, %function
sub_0019f0:
    mov r5, #4
    b sub_001a00

@ File offset 0x19f8.
.Lloc_0019f8:
    cmp r7, #0
    beq .Lloc_001a38

@ File offset 0x1a00.
.type sub_001a00, %function
sub_001a00:
    ldr r1, [r4, #76]
    uxth r2, r6
    uxth r3, r1
    mov r1, r5
    bl import_veneer_000388
    nop {0}
    nop {0}
    bl import_veneer_000390
    mov r5, r0
    nop {0}
    bl import_veneer_000398
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003a0

@ File offset 0x1a38.
.Lloc_001a38:
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_001fb4
    ldr r0, [r4, #44]
    mov r3, #0
    mov r2, r6
    mov r1, #21
    ldr r0, [r0, #20]
    bl sub_0015b4
    nop {0}
    nop {0}
    b .Lloc_001a90

@ File offset 0x1a6c.
.Lloc_001a6c:
    cmp r0, #0
    beq .Lloc_001a90
    ldr r0, [r4, #36]
    mov r1, #1
    strb r1, [r0, #240]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x1a90.
.Lloc_001a90:
    ldr r0, [r4, #68]
    cmp r0, #0
    ldreq r0, [r4, #72]
    cmpeq r0, #21
    bne .Lloc_001abc
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x1abc.
.Lloc_001abc:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1ac0.
.type sub_001ac0, %function
sub_001ac0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_002cd4
    ldr r0, [r4, #40]
    bl sub_002ac4
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002aa8
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_002aa8
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_002a8c
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_002a8c
    ldr r0, [r4, #36]
    ldr r1, [r0, #232]
    mov r0, r4
    bl sub_002b50
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1b30.
.Lloc_001b30:
    push {r4, lr}
    bl sub_002a58
    ldr r1, .Lloc_001b74
    ldr ip, .Lloc_001b78
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    str ip, [r0, #48]
    mov r3, #0
    ldr ip, .Lloc_001b7c
    strd r2, [r1, #4]
    str r2, [r0, #60]
    str r2, [r0, #68]
    str ip, [r0, #64]
    strd r2, [r0, #72]
    strb r3, [r0, #80]
    pop {r4, pc}

@ File offset 0x1b74.
.Lloc_001b74:
    .fill 0x4, 1, 0x00

@ File offset 0x1b78.
.Lloc_001b78:
    .fill 0x4, 1, 0x00

@ File offset 0x1b7c.
.Lloc_001b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b80.
.type sub_001b80, %function
sub_001b80:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_and_forward_write_at_001b80, 0x1c
    .set .Lloc_001b98, sub_001b80 + 0x18
#else
    ldr r1, .Lloc_001b98
    push {r4, lr}
    str r1, [r0]
    bl sub_002a54
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1b98.
.Lloc_001b98:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b9c.
.type sub_001b9c, %function
sub_001b9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_and_forward_write_at_001b9c, 0x10
    .set .Lloc_001ba8, sub_001b9c + 0xc
#else
    ldr r1, .Lloc_001ba8
    str r1, [r0]
    b sub_002a54

@ File offset 0x1ba8.
.Lloc_001ba8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1bac.
.type sub_001bac, %function
sub_001bac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x1bb0.
.type sub_001bb0, %function
sub_001bb0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_at_001bb0_uint32, 0x4c
    .set .Lloc_001bf4, sub_001bb0 + 0x44
    .set .Lloc_001bf8, sub_001bb0 + 0x48
#else
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, .Lloc_001bf8
    ldr r0, [r0, #48]
    ldr r2, [r1]
    bne .Lloc_001bf4
    mov r1, #88
    bl import_veneer_000258
    ldr ip, [r4, #52]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_0003a8

@ File offset 0x1bf4.
.Lloc_001bf4:
    pop {r4, r5, r6, pc}

@ File offset 0x1bf8.
.Lloc_001bf8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1bfc.
.type sub_001bfc, %function
sub_001bfc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x1c00.
.type sub_001c00, %function
sub_001c00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x1c04.
.type sub_001c04, %function
sub_001c04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_value_at_001c04, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x1c14.
.type sub_001c14, %function
sub_001c14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_value_at_001c14, 0x10
#else
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    bx r1
#endif

@ File offset 0x1c24.
.type sub_001c24, %function
sub_001c24:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    sub sp, sp, #20
    bl sub_002cd4
    ldr r0, [r4, #40]
    bl sub_002ac4
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002aa8
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_002a8c
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #440
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne import_veneer_0003b0
    str r0, [r4, #52]
    ldr r1, [r4, #36]
    mov r2, #0
    str r2, [sp]
    mov r3, #1
    ldr r2, [r1, #44]
    mov r1, r5
    bl import_veneer_0003b8
    ldr r0, [r4, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #12]
    bl import_veneer_000238
    ldr r0, [r4, #52]
    mov r2, #0
    mov r1, #1
    bl import_veneer_0003c0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    ldr r0, [r4, #36]
    vldr s0, .Lliteral_001d14
    add r2, sp, #4
    add r1, r4, #48
    ldrb r0, [r0, #240]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    cmp r0, #0
    vstr s0, [sp, #12]
    ldr r0, [r4, #52]
    moveq r3, #1
    movne r3, #0
    bl import_veneer_0003c8
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x1d14.
.Lliteral_001d14:
    .fill 0x4, 1, 0x00

@ File offset 0x1d18.
.Lloc_001d18:
    push {r4, lr}
    bl sub_002a58
    ldr r3, .Lloc_001d3c
    add r4, r0, #48
    mov r2, #0
    add r1, r3, #84
    str r3, [r0]
    stm r4, {r1, r2}
    pop {r4, pc}

@ File offset 0x1d3c.
.Lloc_001d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d40.
.type sub_001d40, %function
sub_001d40:
    push {r4, lr}
    ldr r2, .Lloc_001da0
    ldr r1, [r0, #52]
    mov r4, r0
    str r2, [r0], #48
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_001d8c
    mov r0, r1
    bl import_veneer_0002d0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001d8c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1d8c.
.Lloc_001d8c:
    mov r0, r4
    bl sub_002a54
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1da0.
.Lloc_001da0:
    .fill 0x4, 1, 0x00

@ File offset 0x1da4.
.type sub_001da4, %function
sub_001da4:
    ldr r1, .Lloc_001df8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_001dec
    bl import_veneer_0002d0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001dec
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1dec.
.Lloc_001dec:
    mov r0, r4
    pop {r4, lr}
    b sub_002a54

@ File offset 0x1df8.
.Lloc_001df8:
    .fill 0x4, 1, 0x00

@ File offset 0x1dfc.
.type sub_001dfc, %function
sub_001dfc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_sequence_at_001dfc_uint32, 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #40]
    mov r1, #5
    mov r0, r5
    bl import_veneer_0003d0
    mov r6, r0
    mov r1, #4
    mov r0, r5
    bl import_veneer_0003d0
    mov r1, r0
    mov r2, r6
    add r0, r4, #64
    pop {r4, r5, r6, lr}
    b import_veneer_0003d8
#endif

@ File offset 0x1e38.
.type sub_001e38, %function
sub_001e38:
    mov r2, #10485760
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_0003e0
    ldr r1, .Lloc_001e78
    mov r4, #0
    str r1, [r0]
    strb r4, [r0, #60]
    add r0, r0, #64
    bl import_veneer_0003e8
    sub r0, r0, #64
    mov r1, #1
    str r4, [r0, #232]
    str r4, [r0, #236]
    strb r1, [r0, #240]
    pop {r4, pc}

@ File offset 0x1e78.
.Lloc_001e78:
    .fill 0x4, 1, 0x00

@ File offset 0x1e7c.
.type sub_001e7c, %function
sub_001e7c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_sequence_at_001e7c_uint32, 0x24
    .set .Lloc_001e9c, sub_001e7c + 0x20
#else
    ldr r1, .Lloc_001e9c
    push {r4, lr}
    str r1, [r0], #64
    bl import_veneer_0003f0
    sub r0, r0, #64
    bl import_veneer_0003f8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1e9c.
.Lloc_001e9c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1ea0.
.type sub_001ea0, %function
sub_001ea0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_at_001ea0_uint32, 0x20
    .set .Lloc_001ebc, sub_001ea0 + 0x1c
#else
    ldr r1, .Lloc_001ebc
    push {r4, lr}
    str r1, [r0], #64
    bl import_veneer_0003f0
    pop {r4, lr}
    sub r0, r0, #64
    b import_veneer_0003f8

@ File offset 0x1ebc.
.Lloc_001ebc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1ec0.
.type sub_001ec0, %function
sub_001ec0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1ec8.
.type sub_001ec8, %function
sub_001ec8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1ed0.
.type sub_001ed0, %function
sub_001ed0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1ed8.
.type sub_001ed8, %function
sub_001ed8:
    push {r4, r5, r6, lr}
    mov r4, #0
    bl import_veneer_000208
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, r5
    bl import_veneer_000400
    teq r0, #1
    beq .Lloc_001f10
    mov r0, r5
    bl import_veneer_000408
    mov r4, #1

@ File offset 0x1f10.
.Lloc_001f10:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1f18.
.type sub_001f18, %function
sub_001f18:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_6_at_001f18, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0x1f20.
.type sub_001f20, %function
sub_001f20:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001f54
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_002464

@ File offset 0x1f54.
.Lloc_001f54:
    pop {r4, pc}

@ File offset 0x1f58.
.type sub_001f58, %function
sub_001f58:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1f60.
.type sub_001f60, %function
sub_001f60:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001f88
    ldr r1, .Lloc_001f8c
    str r1, [r0]

@ File offset 0x1f88.
.Lloc_001f88:
    pop {r4, pc}

@ File offset 0x1f8c.
.Lloc_001f8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
    ldr r2, .Lloc_001fa8
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x1fa8.
.Lloc_001fa8:
    .fill 0x4, 1, 0x00

@ File offset 0x1fac.
.type sub_001fac, %function
sub_001fac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_001fac, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1fb0.
.type sub_001fb0, %function
sub_001fb0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x1fb4.
.type sub_001fb4, %function
sub_001fb4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_at_001fb4_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000238
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000380
#endif

@ File offset 0x1fdc.
.type sub_001fdc, %function
sub_001fdc:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000410
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000410

@ File offset 0x2008.
.type sub_002008, %function
sub_002008:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000418
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000418

@ File offset 0x202c.
.type sub_00202c, %function
sub_00202c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_0020b8
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    ldr r6, .Lloc_0020bc
    cmp r0, #0
    beq .Lloc_002078
    mov r1, r5
    bl import_veneer_000368
    str r6, [r0]

@ File offset 0x2078.
.Lloc_002078:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0020a0
    mov r1, r5
    bl import_veneer_000368
    str r6, [r0]

@ File offset 0x20a0.
.Lloc_0020a0:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x20b8.
.Lloc_0020b8:
    .fill 0x4, 1, 0x00

@ File offset 0x20bc.
.Lloc_0020bc:
    .fill 0x4, 1, 0x00

@ File offset 0x20c0.
.type sub_0020c0, %function
sub_0020c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_00211c
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0020f4
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x20f4.
.Lloc_0020f4:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002110
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2110.
.Lloc_002110:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x211c.
.Lloc_00211c:
    .fill 0x4, 1, 0x00

@ File offset 0x2120.
.type sub_002120, %function
sub_002120:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_002174
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002150
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2150.
.Lloc_002150:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00216c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x216c.
.Lloc_00216c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2174.
.Lloc_002174:
    .fill 0x4, 1, 0x00

@ File offset 0x2178.
.type sub_002178, %function
sub_002178:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    bl sub_001dfc
    ldr r2, [r4, #36]!
    ldr r1, [r4, #44]
    ldr r0, [r4, #52]
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r5, [r1, #8]
    mov r7, r2
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_0014f8
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_0013d4
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_001464
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    ldr r0, .Lliteral_002284
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r6
    blne sub_000e2c
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #212
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002240
    mov r2, r7
    mov r1, r6
    bl sub_001698

@ File offset 0x2240.
.Lloc_002240:
    str r0, [r4, #20]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000420
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000420
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000420
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000420
    ldr r0, [r4, #20]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000420

@ File offset 0x2284.
.Lliteral_002284:
    .word 0x00000934

@ File offset 0x2288.
.type sub_002288, %function
sub_002288:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_at_002288_uint32, 0x88
    .set .Lloc_002308, sub_002288 + 0x80
    .set .Lloc_00230c, sub_002288 + 0x84
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002308
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002308
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002308
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002308
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_00230c

@ File offset 0x2308.
.Lloc_002308:
    mov r0, #1

@ File offset 0x230c.
.Lloc_00230c:
    pop {r4, pc}
#endif

@ File offset 0x2310.
.type sub_002310, %function
sub_002310:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_write_fields_return_at_002310, 0x28
    .set .Lloc_002334, sub_002310 + 0x24
#else
    ldr r2, .Lloc_002334
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    bx lr

@ File offset 0x2334.
.Lloc_002334:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2338.
.type sub_002338, %function
sub_002338:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_release_result_at_002338, 0x10
#else
    push {r4, lr}
    bl sub_002348
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2348.
.type sub_002348, %function
sub_002348:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0023f0
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002378
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x2378.
.Lloc_002378:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002394
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2394.
.Lloc_002394:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0023b0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x23b0.
.Lloc_0023b0:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0023cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x23cc.
.Lloc_0023cc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0023e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x23e8.
.Lloc_0023e8:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x23f0.
.Lloc_0023f0:
    .fill 0x4, 1, 0x00

@ File offset 0x23f4.
.type sub_0023f4, %function
sub_0023f4:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_00243c
    cmp r2, #1
    bne .Lloc_002460
    mov r0, #56
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002460
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001d18

@ File offset 0x243c.
.Lloc_00243c:
    mov r0, #84
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002460
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001b30

@ File offset 0x2460.
.Lloc_002460:
    pop {r4, pc}

@ File offset 0x2464.
.Lloc_002464:
    ldr r3, .Lloc_002478
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2478.
.Lloc_002478:
    .fill 0x4, 1, 0x00

@ File offset 0x247c.
.type sub_00247c, %function
sub_00247c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_00247c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2480.
.type sub_002480, %function
sub_002480:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2484.
.type sub_002484, %function
sub_002484:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_0024a4
    cmp r1, #1
    cmpeq r2, #0
    moveq r0, #0
    bne .Lloc_0024a0

@ File offset 0x24a0.
.Lloc_0024a0:
    bx lr

@ File offset 0x24a4.
.Lloc_0024a4:
    cmp r2, #0
    beq .Lloc_0024a0
    cmp r2, #1
    moveq r0, #1
    bx lr

@ File offset 0x24b8.
.type sub_0024b8, %function
sub_0024b8:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0024d8
    bl sub_002288
    cmp r0, #0
    movne r4, #0

@ File offset 0x24d8.
.Lloc_0024d8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x24e0.
.type sub_0024e0, %function
sub_0024e0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_0003d0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #88
    mov r0, r3
    bl import_veneer_000428
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_0003d0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #42
    mov r0, r3
    bl import_veneer_000428
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2538.
.type sub_002538, %function
sub_002538:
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
    mov r2, #230
    mov r1, r3
    bl import_veneer_000430
    mov r0, #10
    bl import_veneer_000438
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #88
    mov r1, #1
    mov r0, ip
    bl import_veneer_000430
    mov r0, #10
    bl import_veneer_000438
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #42
    mov r1, #2
    mov r0, ip
    bl import_veneer_000430
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000430
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #272
    mov r1, #4
    bl import_veneer_000430
    add r0, sp, #4
    str r7, [sp]
    stm r0, {r5, r6}
    mov r3, #1
    ldr r0, [r4, #12]
    mov r2, #272
    mov r1, #5
    bl import_veneer_000430
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2630.
.type sub_002630, %function
sub_002630:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne sub_00202c
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_000198
    cmp r0, #0
    blne sub_002310
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002698
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_0027f0

@ File offset 0x2698.
.Lloc_002698:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000440

@ File offset 0x26b0.
.type sub_0026b0, %function
sub_0026b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_write_fields_return_at_0026b0, 0x2c
    .set .Lloc_0026d8, sub_0026b0 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000448
    ldr r2, .Lloc_0026d8
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x26d8.
.Lloc_0026d8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x26dc.
.type sub_0026dc, %function
sub_0026dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002768
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_002ac4
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00271c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x271c.
.Lloc_00271c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002738
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2738.
.Lloc_002738:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002754
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2754.
.Lloc_002754:
    mov r0, r4
    bl import_veneer_000450
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2768.
.Lloc_002768:
    .fill 0x4, 1, 0x00

@ File offset 0x276c.
.type sub_00276c, %function
sub_00276c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_0027ec
    cmp r0, #0
    str r1, [r4]
    blne sub_002ac4
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0027a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x27a8.
.Lloc_0027a8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0027c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x27c4.
.Lloc_0027c4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0027e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x27e0.
.Lloc_0027e0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000450

@ File offset 0x27ec.
.Lloc_0027ec:
    .fill 0x4, 1, 0x00

@ File offset 0x27f0.
.type sub_0027f0, %function
sub_0027f0:
    ldr r3, .Lloc_002804
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2804.
.Lloc_002804:
    .fill 0x4, 1, 0x00

@ File offset 0x2808.
.type sub_002808, %function
sub_002808:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_002808, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x280c.
.type sub_00280c, %function
sub_00280c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2810.
.type sub_002810, %function
sub_002810:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2818.
.type sub_002818, %function
sub_002818:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x281c.
.type sub_00281c, %function
sub_00281c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_release_result_at_00281c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x282c.
.type sub_00282c, %function
sub_00282c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_00282c, 0x4
#else
    b import_veneer_000300
#endif

@ File offset 0x2830.
.type sub_002830, %function
sub_002830:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2834.
.type sub_002834, %function
sub_002834:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2838.
.type sub_002838, %function
sub_002838:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x283c.
.type sub_00283c, %function
sub_00283c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2840.
.type sub_002840, %function
sub_002840:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2844.
.type sub_002844, %function
sub_002844:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x284c.
.type sub_00284c, %function
sub_00284c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2854.
.type sub_002854, %function
sub_002854:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2858.
.type sub_002858, %function
sub_002858:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x285c.
.type sub_00285c, %function
sub_00285c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2860.
.type sub_002860, %function
sub_002860:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2864.
.type sub_002864, %function
sub_002864:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2868.
.type sub_002868, %function
sub_002868:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2878.
.type sub_002878, %function
sub_002878:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x287c.
.type sub_00287c, %function
sub_00287c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2880.
.type sub_002880, %function
sub_002880:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x2884.
.type sub_002884, %function
sub_002884:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x288c.
.type sub_00288c, %function
sub_00288c:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x28b0.
.type sub_0028b0, %function
sub_0028b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28b8.
.type sub_0028b8, %function
sub_0028b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28c0.
.type sub_0028c0, %function
sub_0028c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28c8.
.type sub_0028c8, %function
sub_0028c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28d0.
.type sub_0028d0, %function
sub_0028d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28d8.
.type sub_0028d8, %function
sub_0028d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28e0.
.type sub_0028e0, %function
sub_0028e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28e8.
.type sub_0028e8, %function
sub_0028e8:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    add r0, r0, #216
    bl import_veneer_000458
    cmp r0, #0
    moveq r4, #1
    mov r0, r5
    bl import_veneer_000460
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x291c.
.type sub_00291c, %function
sub_00291c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_1_at_0004f0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2924.
.type sub_002924, %function
sub_002924:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_return_0_at_002810, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x292c.
.type sub_00292c, %function
sub_00292c:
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
    bne .Lloc_002980
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001b8
    cmp r0, #0
    beq .Lloc_002980
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0001c0
    mov r4, #0

@ File offset 0x2980.
.Lloc_002980:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2988.
.type sub_002988, %function
sub_002988:
    push {r4, r5, r6, lr}
    sub r4, r0, #160
    cmp r1, #0
    mov r0, #1
    beq .Lloc_002a18
    cmp r1, #1
    bne .Lloc_002a50
    ldr r5, [r4, #204]
    cmp r5, #0
    beq .Lloc_0029d8
    ldr r0, [r5, #4]
    mov r6, #2
    cmn r0, #1
    beq .Lloc_0029d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x29d4.
.Lloc_0029d4:
    str r6, [r5, #4]

@ File offset 0x29d8.
.Lloc_0029d8:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_002a4c
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_002a4c
    ldrb r1, [r4, #200]
    add r1, r1, r1, lsl #1
    add r1, r4, r1, lsl #2
    add r2, r1, #180
    add r1, r1, #176
    bl import_veneer_000250
    nop {0}
    nop {0}
    b .Lloc_002a4c

@ File offset 0x2a18.
.Lloc_002a18:
    ldr r4, [r4, #204]
    cmp r4, #0
    beq .Lloc_002a4c
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_002a48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x2a48.
.Lloc_002a48:
    str r5, [r4, #4]

@ File offset 0x2a4c.
.Lloc_002a4c:
    mov r0, #0

@ File offset 0x2a50.
.Lloc_002a50:
    pop {r4, r5, r6, pc}

@ File offset 0x2a54.
.type sub_002a54, %function
sub_002a54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_at_002a54, 0x4
#else
    b import_veneer_000378
#endif

@ File offset 0x2a58.
.type sub_002a58, %function
sub_002a58:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_at_002a58_uint32, 0x34
    .set .Lloc_002a88, sub_002a58 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000468
    ldr r1, .Lloc_002a88
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x2a88.
.Lloc_002a88:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2a8c.
.type sub_002a8c, %function
sub_002a8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_value_at_002a8c, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000238
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2aa8.
.type sub_002aa8, %function
sub_002aa8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_and_return_value_at_002aa8, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000238
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2ac4.
.type sub_002ac4, %function
sub_002ac4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_002b0c

@ File offset 0x2adc.
.Lloc_002adc:
    mov r0, r1
    bl import_veneer_000470
    movs r5, r0
    nop {0}
    beq .Lloc_002afc
    ldr r0, [r4, #12]
    bl import_veneer_0002d0
    str r5, [r4, #12]

@ File offset 0x2afc.
.Lloc_002afc:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_002adc

@ File offset 0x2b0c.
.Lloc_002b0c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_002b4c

@ File offset 0x2b1c.
.Lloc_002b1c:
    mov r0, r1
    bl import_veneer_000470
    movs r5, r0
    nop {0}
    beq .Lloc_002b3c
    ldr r0, [r4, #16]
    bl import_veneer_0002d0
    str r5, [r4, #16]

@ File offset 0x2b3c.
.Lloc_002b3c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_002b1c

@ File offset 0x2b4c.
.Lloc_002b4c:
    pop {r4, r5, r6, pc}

@ File offset 0x2b50.
.type sub_002b50, %function
sub_002b50:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    bl import_veneer_000208
    ldr r0, [r0, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r6, r0, #319488
    ldr r0, [r4, #36]
    add r6, r6, #3872
    ldrb r0, [r0, #60]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002bb8

@ File offset 0x2b88.
.Lloc_002b88:
    .fill 0x4, 1, 0x00

@ File offset 0x2b8c.
.Lloc_002b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b90.
.Lloc_002b90:
    .fill 0x4, 1, 0x00

@ File offset 0x2b94.
.Lloc_002b94:
    .fill 0x4, 1, 0x00

@ File offset 0x2b98.
.Lloc_002b98:
    .fill 0x4, 1, 0x00

@ File offset 0x2b9c.
.type sub_002b9c, %function
sub_002b9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_arguments_at_002b9c, 0x8
#else
    mov r1, #2
    b sub_002bb8
#endif

@ File offset 0x2ba4.
.type sub_002ba4, %function
sub_002ba4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_arguments_at_002ba4, 0x8
#else
    mov r1, #3
    b sub_002bb8
#endif

@ File offset 0x2bac.
.type sub_002bac, %function
sub_002bac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_arguments_at_002bac, 0x8
#else
    mov r1, #1
    b sub_002bb8
#endif

@ File offset 0x2bb4.
.type sub_002bb4, %function
sub_002bb4:
    mov r1, #4

@ File offset 0x2bb8.
.type sub_002bb8, %function
sub_002bb8:
    mov r0, r6
    bl import_veneer_000478
    mov r7, r0
    ldr r0, [r4, #36]
    mov r1, #0
    ldrb r0, [r0, #60]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002c0c

@ File offset 0x2bdc.
.Lloc_002bdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2be0.
.Lloc_002be0:
    .fill 0x4, 1, 0x00

@ File offset 0x2be4.
.Lloc_002be4:
    .fill 0x4, 1, 0x00

@ File offset 0x2be8.
.Lloc_002be8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bec.
.Lloc_002bec:
    .fill 0x4, 1, 0x00

@ File offset 0x2bf0.
.type sub_002bf0, %function
sub_002bf0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_arguments_at_002bf0, 0x8
#else
    mov r1, #2
    b sub_002c0c
#endif

@ File offset 0x2bf8.
.type sub_002bf8, %function
sub_002bf8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_arguments_at_002bf8, 0x8
#else
    mov r1, #3
    b sub_002c0c
#endif

@ File offset 0x2c00.
.type sub_002c00, %function
sub_002c00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_forward_arguments_at_002c00, 0x8
#else
    mov r1, #1
    b sub_002c0c
#endif

@ File offset 0x2c08.
.type sub_002c08, %function
sub_002c08:
    mov r1, #4

@ File offset 0x2c0c.
.type sub_002c0c, %function
sub_002c0c:
    mov r0, r6
    bl import_veneer_000480
    cmp r5, #0
    mov r2, r0
    beq .Lloc_002c2c
    cmp r5, #1
    beq .Lloc_002c60
    b .Lloc_002cac

@ File offset 0x2c2c.
.Lloc_002c2c:
    ldr r0, [r4, #44]
    mov r1, r7
    ldr r0, [r0, #8]
    bl sub_00128c
    ldr r0, [r4, #36]
    mov r2, #20
    add r1, r0, #72
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl sub_000b84
    nop {0}
    nop {0}
    b .Lloc_002cac

@ File offset 0x2c60.
.Lloc_002c60:
    ldr r1, [r4, #36]
    ldr r0, [r4, #44]
    ldr r1, [r1, #236]
    ldr r0, [r0, #8]
    and r6, r1, #255
    mov r1, r7
    bl sub_001174
    ldr r0, [r4, #36]
    mov r1, r6
    add r0, r0, #64
    bl import_veneer_000488
    ldr r1, [r4, #36]
    mov r2, r0
    ldr r0, [r4, #44]
    add r1, r1, #64
    add r1, r1, r6, lsl #2
    ldr r1, [r1, #88]
    ldr r0, [r0, #16]
    bl sub_000b70

@ File offset 0x2cac.
.Lloc_002cac:
    str r5, [r4, #4]
    ldr r0, [r4, #36]
    str r5, [r0, #232]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2cbc.
.type sub_002cbc, %function
sub_002cbc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000490
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x2cd4.
.type sub_002cd4, %function
sub_002cd4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_call_sequence_at_002cd4_uint32, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000380
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000380
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000380
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000380
    ldr r0, [r4, #20]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000380
#endif

@ File offset 0x2d1c.
.Lloc_002d1c:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r7, r1
    mov r6, r2
    mov r8, #0
    vpush {d8}
    sub sp, sp, #68
    bl import_veneer_000208
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add sl, r0, #3744
    bl import_veneer_000208
    ldr r0, [r0, #36]
    cmp r6, #0
    mov r4, #0
    ldr r0, [r0, #4]
    add fp, r0, #319488
    add fp, fp, #3872
    bls .Lloc_002dc4

@ File offset 0x2d68.
.Lloc_002d68:
    ldr r9, [r7, r4, lsl #2]
    cmn r9, #1
    beq .Lloc_002db8
    mov r1, r9
    mov r0, fp
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_002db8
    ldrb r0, [r5, #200]
    cmp r0, #1
    bne .Lloc_002dac
    mov r0, sl
    bl import_veneer_0004a0
    cmp r0, #1
    addeq r9, r9, #512
    addeq r9, r9, #13

@ File offset 0x2dac.
.Lloc_002dac:
    add r0, r5, r8, lsl #2
    add r8, r8, #1
    str r9, [r0, #248]

@ File offset 0x2db8.
.Lloc_002db8:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_002d68

@ File offset 0x2dc4.
.Lloc_002dc4:
    str r8, [r5, #2348]
    ldrb r0, [r5, #200]
    add r6, r5, #2048
    mov r7, #0
    add r6, r6, #300
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #2
    ldr r1, [r0, #184]
    cmp r1, #0
    cmpne r1, r8
    beq .Lloc_002e08
    str r7, [r0, #176]
    ldrb r0, [r5, #200]
    vldr s0, .Lliteral_002f20
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #2
    vstr s0, [r0, #180]

@ File offset 0x2e08.
.Lloc_002e08:
    ldrb r0, [r5, #200]
    add r0, r0, r0, lsl #1
    add r0, r5, r0, lsl #2
    add r0, r0, #176
    vldmia r0, {s16-s17}
    ldr r0, [r5, #172]
    ldr r4, [r0, #8]
    mov r0, r5
    bl import_veneer_0001c8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    ldr ip, [r4, #8]
    str r0, [sp, #4]
    mov r1, #9
    str ip, [sp]
    ldr ip, [r5, #212]
    str r1, [sp, #12]
    add r4, sp, #16
    str ip, [sp, #8]
    ldr r1, [r5, #2348]
    mov r2, #7
    vldr s0, .Lliteral_002f24
    stm r4, {r1, r2}
    add r1, sp, #32
    vldr s1, .Lliteral_002f28
    vldr s2, .Lliteral_002f2c
    mvn r3, #0
    vstmia r1, {s0-s2}
    add r1, sp, #24
    add r0, r5, #164
    vstmia r1, {s16-s17}
    add r1, sp, #44
    stm r1, {r3, r7}
    add r1, sp, #52
    stm r1, {r0, r7}
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_000210
    str r0, [sp, #60]
    ldr r0, [r5, #224]
    mov r1, sp
    str r0, [sp, #64]
    ldr r0, [r5, #208]
    bl import_veneer_0004a8
    mov r1, sp
    mov r0, r5
    bl sub_002f30
    ldrb r1, [r5, #200]
    ldr r0, [r6]
    add r1, r1, r1, lsl #1
    add r1, r5, r1, lsl #2
    str r0, [r1, #184]
    ldr r0, [r5, #208]
    bl import_veneer_0001a8
    movs r5, r0
    movne r4, #0
    beq .Lloc_002f10

@ File offset 0x2ef4.
.Lloc_002ef4:
    ldr r2, [sp, #88]
    mov r1, r4
    mov r0, r5
    bl import_veneer_0004b0
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_002ef4

@ File offset 0x2f10.
.Lloc_002f10:
    add sp, sp, #68
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2f20.
.Lliteral_002f20:
    .fill 0x4, 1, 0x00

@ File offset 0x2f24.
.Lliteral_002f24:
    .word 0x42ce0000

@ File offset 0x2f28.
.Lliteral_002f28:
    .word 0x43990000

@ File offset 0x2f2c.
.Lliteral_002f2c:
    .word 0x41e00000

@ File offset 0x2f30.
.type sub_002f30, %function
sub_002f30:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #208]
    sub sp, sp, #8
    mov r4, r1
    bl import_veneer_0001a8
    mov r6, r0
    mov r1, #0
    mov r0, #1
    strd r0, [sp]
    mov r3, r1
    mov r2, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0004b8
    ldr r3, .Lliteral_002fe0
    mov r0, r6
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_0004c0
    ldr r0, [r5, #212]
    vldr s6, [r4, #32]
    ldr r1, [r4, #16]
    vldr s4, [r4, #40]
    ldr r0, [r0, #8]
    vldr s1, .Lliteral_002fe4
    vldr s5, [r4, #36]
    vldr s0, .Lliteral_002fe8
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
    b import_veneer_0004c8

@ File offset 0x2fe0.
.Lliteral_002fe0:
    .word 0x00050007

@ File offset 0x2fe4.
.Lliteral_002fe4:
    .word 0x3f000000

@ File offset 0x2fe8.
.Lliteral_002fe8:
    .word 0x40a00000

@ File offset 0x2fec.
.type sub_002fec, %function
sub_002fec:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r0, r0, #160
    vpush {d8}
    bne .Lloc_00303c
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_00303c
    vldr s16, [r0, #208]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_003034
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x3034.
.Lloc_003034:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x303c.
.Lloc_00303c:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3044.
.type sub_003044, %function
sub_003044:
    ldr r2, .Lloc_003090
    push {r4, lr}
    sub r4, r0, #160
    add r1, r2, #100
    str r1, [r0]
    str r2, [r0, #-160]
    ldr r0, [r0, #12]
    bl import_veneer_0002d0
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #192
    bl import_veneer_000360
    sub r0, r0, #16
    bl import_veneer_000360
    sub r0, r0, #176
    bl import_veneer_000300
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3090.
.Lloc_003090:
    .fill 0x4, 1, 0x00

@ File offset 0x3094.
.type sub_003094, %function
sub_003094:
    ldr r1, .Lloc_0030dc
    push {r4, lr}
    sub r4, r0, #160
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0]
    ldr r0, [r0, #12]
    bl import_veneer_0002d0
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    add r0, r4, #192
    bl import_veneer_000360
    sub r0, r0, #16
    bl import_veneer_000360
    pop {r4, lr}
    sub r0, r0, #176
    b import_veneer_000300

@ File offset 0x30dc.
.Lloc_0030dc:
    .fill 0x4, 1, 0x00

@ File offset 0x30e0.
.type sub_0030e0, %function
sub_0030e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x30e4.
.type sub_0030e4, %function
sub_0030e4:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #164
    mov r6, r3
    ldr r5, [sp, #24]
    ldr r0, [r0, #2184]
    cmp r0, r5
    bls .Lloc_003150
    mov r0, r4
    bl import_veneer_0001c8
    ldrb r1, [r4, #200]
    mov r7, r0
    ldr r0, [r4, #172]
    cmp r1, #0
    add r2, r4, r5, lsl #2
    moveq r1, #88
    ldr r0, [r0, #48]
    ldr r2, [r2, #248]
    movne r1, #42
    bl import_veneer_000258
    ldr r1, [r4, #212]
    mov r3, #4
    add r3, r3, r6, lsl #5
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000260

@ File offset 0x3150.
.Lloc_003150:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3154.
.type sub_003154, %function
sub_003154:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x3158.
.type sub_003158, %function
sub_003158:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_empty_callback_at_000500, 4
#else
    bx lr
#endif

@ File offset 0x315c.
.type sub_00315c, %function
sub_00315c:
    push {r4, r5, r6, lr}
    sub r4, r0, #168
    mov r6, r1
    vpush {d8}
    ldr r0, [r0, #-168]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_003210
    ldrb r0, [r4, #2352]
    cmp r0, #0
    beq .Lloc_003210
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_0031c0
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0031c0
    ldrb r1, [r4, #200]
    add r2, r1, r1, lsl #1
    add r1, r4, r2, lsl #2
    add r2, r1, #180
    add r1, r1, #176
    bl import_veneer_000250

@ File offset 0x31c0.
.Lloc_0031c0:
    ldr r0, [r4, #2348]
    cmp r0, r6
    bls .Lloc_003210
    ldr r5, [r4, #204]
    cmp r5, #0
    beq .Lloc_003210
    add r0, r4, r6, lsl #2
    mov r4, #1
    vldr s16, [r0, #248]
    ldr r0, [r5, #4]
    cmn r0, #1
    beq .Lloc_003204
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x3204.
.Lloc_003204:
    add r0, r5, #4
    stm r0, {r4, r6}
    vstr s16, [r5, #12]

@ File offset 0x3210.
.Lloc_003210:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3218.
.type sub_003218, %function
sub_003218:
    push {r4, r5, r6, lr}
    movs r5, r1
    sub r4, r0, #48
    ldr r0, [r0, #-12]
    ldr r1, .Lloc_003260
    ldr r0, [r0, #48]
    ldr r2, [r1]
    bne .Lloc_00325c
    mov r1, #88
    bl import_veneer_000258
    ldr ip, [r4, #52]
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r2, r0
    mov r3, #0
    mov r0, ip
    b import_veneer_0003a8

@ File offset 0x325c.
.Lloc_00325c:
    pop {r4, r5, r6, pc}

@ File offset 0x3260.
.Lloc_003260:
    .fill 0x4, 1, 0x00

@ File offset 0x3264.
.type sub_003264, %function
sub_003264:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_indirect_dispatch_value_at_003264, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x3274.
.type sub_003274, %function
sub_003274:
    ldr r1, .Lloc_0032d0
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_0032bc
    bl import_veneer_0002d0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0032bc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x32bc.
.Lloc_0032bc:
    mov r0, r4
    bl sub_002a54
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x32d0.
.Lloc_0032d0:
    .fill 0x4, 1, 0x00

@ File offset 0x32d4.
.type sub_0032d4, %function
sub_0032d4:
    ldr r1, .Lloc_003328
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_00331c
    bl import_veneer_0002d0
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00331c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x331c.
.Lloc_00331c:
    mov r0, r4
    pop {r4, lr}
    b sub_002a54

@ File offset 0x3328.
.Lloc_003328:
    .fill 0x4, 1, 0x00

@ File offset 0x332c.
.type sub_00332c, %function
sub_00332c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_00332c, 0x2c0
    .set .Lloc_003390, sub_00332c + 0x64
    .set .Lloc_0033c0, sub_00332c + 0x94
    .set .Lloc_0033e8, sub_00332c + 0xbc
    .set .Lloc_00343c, sub_00332c + 0x110
    .set .Lloc_00346c, sub_00332c + 0x140
    .set .Lloc_003494, sub_00332c + 0x168
    .set .Lloc_0034e8, sub_00332c + 0x1bc
    .set .Lloc_003518, sub_00332c + 0x1ec
    .set .Lloc_003548, sub_00332c + 0x21c
    .set .Lliteral_003550, sub_00332c + 0x224
    .set .Lliteral_003554, sub_00332c + 0x228
    .set .Lloc_003558, sub_00332c + 0x22c
    .set .Lloc_00355c, sub_00332c + 0x230
    .set .Lloc_003560, sub_00332c + 0x234
    .set .Lloc_003564, sub_00332c + 0x238
    .set .Ldata_003568, sub_00332c + 0x23c
    .set .Lloc_003578, sub_00332c + 0x24c
    .set .Lloc_00357c, sub_00332c + 0x250
    .set .Lloc_003580, sub_00332c + 0x254
    .set .Lloc_003584, sub_00332c + 0x258
    .set .Ldata_003588, sub_00332c + 0x25c
    .set .Lloc_0035a4, sub_00332c + 0x278
    .set .Lloc_0035a8, sub_00332c + 0x27c
    .set .Lloc_0035ac, sub_00332c + 0x280
    .set .Lloc_0035b0, sub_00332c + 0x284
    .set .Ldata_0035b4, sub_00332c + 0x288
    .set .Lloc_0035e8, sub_00332c + 0x2bc
#else
    ldr r0, .Lloc_003558
    vldr s0, .Lliteral_003550
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00355c
    ldr r4, .Lliteral_003554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033e8
    ldr r0, .Lloc_00355c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0033e8
    ldr r0, .Lloc_003560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033c0
    ldr r0, .Lloc_003560
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0033c0
    ldr r1, .Lloc_003564
    add r0, pc, #472  @ .Ldata_003568
    str r4, [r1]

@ File offset 0x3390.
.Lloc_003390:
    ldr r2, [r1]
    ldr r3, .Lliteral_003554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003390
    ldr r0, .Lloc_003560
    bl import_veneer_0004d8

@ File offset 0x33c0.
.Lloc_0033c0:
    ldr r0, .Lloc_003564
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003578
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00355c
    bl import_veneer_0004d8

@ File offset 0x33e8.
.Lloc_0033e8:
    ldr r0, .Lloc_00357c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003494
    ldr r0, .Lloc_00357c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003494
    ldr r0, .Lloc_003580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00346c
    ldr r0, .Lloc_003580
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00346c
    ldr r1, .Lloc_003584
    add r0, pc, #332  @ .Ldata_003588
    str r4, [r1]

@ File offset 0x343c.
.Lloc_00343c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00343c
    ldr r0, .Lloc_003580
    bl import_veneer_0004d8

@ File offset 0x346c.
.Lloc_00346c:
    ldr r0, .Lloc_003584
    ldr r1, .Lloc_003578
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0035a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00357c
    bl import_veneer_0004d8

@ File offset 0x3494.
.Lloc_003494:
    ldr r0, .Lloc_0035a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003548
    ldr r0, .Lloc_0035a8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003548
    ldr r0, .Lloc_0035ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003518
    ldr r0, .Lloc_0035ac
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003518
    ldr r1, .Lloc_0035b0
    add r0, pc, #204  @ .Ldata_0035b4
    str r4, [r1]

@ File offset 0x34e8.
.Lloc_0034e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034e8
    ldr r0, .Lloc_0035ac
    bl import_veneer_0004d8

@ File offset 0x3518.
.Lloc_003518:
    ldr r0, .Lloc_0035b0
    ldr r1, .Lloc_0035a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0035e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0035a8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x3548.
.Lloc_003548:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3550.
.Lliteral_003550:
    .word 0x3f32b8c3

@ File offset 0x3554.
.Lliteral_003554:
    .word 0x01000193

@ File offset 0x3558.
.Lloc_003558:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x355c.
.Lloc_00355c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3560.
.Lloc_003560:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3564.
.Lloc_003564:
    .fill 0x4, 1, 0x00

@ File offset 0x3568.
.Ldata_003568:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3578.
.Lloc_003578:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x357c.
.Lloc_00357c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3580.
.Lloc_003580:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3584.
.Lloc_003584:
    .fill 0x4, 1, 0x00

@ File offset 0x3588.
.Ldata_003588:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x35a4.
.Lloc_0035a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x35a8.
.Lloc_0035a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x35ac.
.Lloc_0035ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x35b0.
.Lloc_0035b0:
    .fill 0x4, 1, 0x00

@ File offset 0x35b4.
.Ldata_0035b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x35e8.
.Lloc_0035e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x35ec.
.type sub_0035ec, %function
sub_0035ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_0035ec, 0x2c0
    .set .Lloc_003650, sub_0035ec + 0x64
    .set .Lloc_003680, sub_0035ec + 0x94
    .set .Lloc_0036a8, sub_0035ec + 0xbc
    .set .Lloc_0036fc, sub_0035ec + 0x110
    .set .Lloc_00372c, sub_0035ec + 0x140
    .set .Lloc_003754, sub_0035ec + 0x168
    .set .Lloc_0037a8, sub_0035ec + 0x1bc
    .set .Lloc_0037d8, sub_0035ec + 0x1ec
    .set .Lloc_003808, sub_0035ec + 0x21c
    .set .Lliteral_003810, sub_0035ec + 0x224
    .set .Lliteral_003814, sub_0035ec + 0x228
    .set .Lloc_003818, sub_0035ec + 0x22c
    .set .Lloc_00381c, sub_0035ec + 0x230
    .set .Lloc_003820, sub_0035ec + 0x234
    .set .Lloc_003824, sub_0035ec + 0x238
    .set .Ldata_003828, sub_0035ec + 0x23c
    .set .Lloc_003838, sub_0035ec + 0x24c
    .set .Lloc_00383c, sub_0035ec + 0x250
    .set .Lloc_003840, sub_0035ec + 0x254
    .set .Lloc_003844, sub_0035ec + 0x258
    .set .Ldata_003848, sub_0035ec + 0x25c
    .set .Lloc_003864, sub_0035ec + 0x278
    .set .Lloc_003868, sub_0035ec + 0x27c
    .set .Lloc_00386c, sub_0035ec + 0x280
    .set .Lloc_003870, sub_0035ec + 0x284
    .set .Ldata_003874, sub_0035ec + 0x288
    .set .Lloc_0038a8, sub_0035ec + 0x2bc
#else
    ldr r0, .Lloc_003818
    vldr s0, .Lliteral_003810
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00381c
    ldr r4, .Lliteral_003814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036a8
    ldr r0, .Lloc_00381c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0036a8
    ldr r0, .Lloc_003820
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003680
    ldr r0, .Lloc_003820
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003680
    ldr r1, .Lloc_003824
    add r0, pc, #472  @ .Ldata_003828
    str r4, [r1]

@ File offset 0x3650.
.Lloc_003650:
    ldr r2, [r1]
    ldr r3, .Lliteral_003814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003650
    ldr r0, .Lloc_003820
    bl import_veneer_0004d8

@ File offset 0x3680.
.Lloc_003680:
    ldr r0, .Lloc_003824
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003838
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00381c
    bl import_veneer_0004d8

@ File offset 0x36a8.
.Lloc_0036a8:
    ldr r0, .Lloc_00383c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003754
    ldr r0, .Lloc_00383c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003754
    ldr r0, .Lloc_003840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00372c
    ldr r0, .Lloc_003840
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00372c
    ldr r1, .Lloc_003844
    add r0, pc, #332  @ .Ldata_003848
    str r4, [r1]

@ File offset 0x36fc.
.Lloc_0036fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036fc
    ldr r0, .Lloc_003840
    bl import_veneer_0004d8

@ File offset 0x372c.
.Lloc_00372c:
    ldr r0, .Lloc_003844
    ldr r1, .Lloc_003838
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003864
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00383c
    bl import_veneer_0004d8

@ File offset 0x3754.
.Lloc_003754:
    ldr r0, .Lloc_003868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003808
    ldr r0, .Lloc_003868
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003808
    ldr r0, .Lloc_00386c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037d8
    ldr r0, .Lloc_00386c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0037d8
    ldr r1, .Lloc_003870
    add r0, pc, #204  @ .Ldata_003874
    str r4, [r1]

@ File offset 0x37a8.
.Lloc_0037a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037a8
    ldr r0, .Lloc_00386c
    bl import_veneer_0004d8

@ File offset 0x37d8.
.Lloc_0037d8:
    ldr r0, .Lloc_003870
    ldr r1, .Lloc_003864
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0038a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003868
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x3808.
.Lloc_003808:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3810.
.Lliteral_003810:
    .word 0x3f32b8c3

@ File offset 0x3814.
.Lliteral_003814:
    .word 0x01000193

@ File offset 0x3818.
.Lloc_003818:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x381c.
.Lloc_00381c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3820.
.Lloc_003820:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3824.
.Lloc_003824:
    .fill 0x4, 1, 0x00

@ File offset 0x3828.
.Ldata_003828:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3838.
.Lloc_003838:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x383c.
.Lloc_00383c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3840.
.Lloc_003840:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3844.
.Lloc_003844:
    .fill 0x4, 1, 0x00

@ File offset 0x3848.
.Ldata_003848:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3864.
.Lloc_003864:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3868.
.Lloc_003868:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x386c.
.Lloc_00386c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3870.
.Lloc_003870:
    .fill 0x4, 1, 0x00

@ File offset 0x3874.
.Ldata_003874:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x38a8.
.Lloc_0038a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x38ac.
.type sub_0038ac, %function
sub_0038ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_0038ac, 0x2c0
    .set .Lloc_003910, sub_0038ac + 0x64
    .set .Lloc_003940, sub_0038ac + 0x94
    .set .Lloc_003968, sub_0038ac + 0xbc
    .set .Lloc_0039bc, sub_0038ac + 0x110
    .set .Lloc_0039ec, sub_0038ac + 0x140
    .set .Lloc_003a14, sub_0038ac + 0x168
    .set .Lloc_003a68, sub_0038ac + 0x1bc
    .set .Lloc_003a98, sub_0038ac + 0x1ec
    .set .Lloc_003ac8, sub_0038ac + 0x21c
    .set .Lliteral_003ad0, sub_0038ac + 0x224
    .set .Lliteral_003ad4, sub_0038ac + 0x228
    .set .Lloc_003ad8, sub_0038ac + 0x22c
    .set .Lloc_003adc, sub_0038ac + 0x230
    .set .Lloc_003ae0, sub_0038ac + 0x234
    .set .Lloc_003ae4, sub_0038ac + 0x238
    .set .Ldata_003ae8, sub_0038ac + 0x23c
    .set .Lloc_003af8, sub_0038ac + 0x24c
    .set .Lloc_003afc, sub_0038ac + 0x250
    .set .Lloc_003b00, sub_0038ac + 0x254
    .set .Lloc_003b04, sub_0038ac + 0x258
    .set .Ldata_003b08, sub_0038ac + 0x25c
    .set .Lloc_003b24, sub_0038ac + 0x278
    .set .Lloc_003b28, sub_0038ac + 0x27c
    .set .Lloc_003b2c, sub_0038ac + 0x280
    .set .Lloc_003b30, sub_0038ac + 0x284
    .set .Ldata_003b34, sub_0038ac + 0x288
    .set .Lloc_003b68, sub_0038ac + 0x2bc
#else
    ldr r0, .Lloc_003ad8
    vldr s0, .Lliteral_003ad0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003adc
    ldr r4, .Lliteral_003ad4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003968
    ldr r0, .Lloc_003adc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003968
    ldr r0, .Lloc_003ae0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003940
    ldr r0, .Lloc_003ae0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003940
    ldr r1, .Lloc_003ae4
    add r0, pc, #472  @ .Ldata_003ae8
    str r4, [r1]

@ File offset 0x3910.
.Lloc_003910:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003910
    ldr r0, .Lloc_003ae0
    bl import_veneer_0004d8

@ File offset 0x3940.
.Lloc_003940:
    ldr r0, .Lloc_003ae4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003af8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003adc
    bl import_veneer_0004d8

@ File offset 0x3968.
.Lloc_003968:
    ldr r0, .Lloc_003afc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a14
    ldr r0, .Lloc_003afc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a14
    ldr r0, .Lloc_003b00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039ec
    ldr r0, .Lloc_003b00
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039ec
    ldr r1, .Lloc_003b04
    add r0, pc, #332  @ .Ldata_003b08
    str r4, [r1]

@ File offset 0x39bc.
.Lloc_0039bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039bc
    ldr r0, .Lloc_003b00
    bl import_veneer_0004d8

@ File offset 0x39ec.
.Lloc_0039ec:
    ldr r0, .Lloc_003b04
    ldr r1, .Lloc_003af8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003b24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003afc
    bl import_veneer_0004d8

@ File offset 0x3a14.
.Lloc_003a14:
    ldr r0, .Lloc_003b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ac8
    ldr r0, .Lloc_003b28
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ac8
    ldr r0, .Lloc_003b2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a98
    ldr r0, .Lloc_003b2c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a98
    ldr r1, .Lloc_003b30
    add r0, pc, #204  @ .Ldata_003b34
    str r4, [r1]

@ File offset 0x3a68.
.Lloc_003a68:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a68
    ldr r0, .Lloc_003b2c
    bl import_veneer_0004d8

@ File offset 0x3a98.
.Lloc_003a98:
    ldr r0, .Lloc_003b30
    ldr r1, .Lloc_003b24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003b68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003b28
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x3ac8.
.Lloc_003ac8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3ad0.
.Lliteral_003ad0:
    .word 0x3f32b8c3

@ File offset 0x3ad4.
.Lliteral_003ad4:
    .word 0x01000193

@ File offset 0x3ad8.
.Lloc_003ad8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3adc.
.Lloc_003adc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3ae0.
.Lloc_003ae0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3ae4.
.Lloc_003ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ae8.
.Ldata_003ae8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3af8.
.Lloc_003af8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3afc.
.Lloc_003afc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3b00.
.Lloc_003b00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3b04.
.Lloc_003b04:
    .fill 0x4, 1, 0x00

@ File offset 0x3b08.
.Ldata_003b08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3b24.
.Lloc_003b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3b28.
.Lloc_003b28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3b2c.
.Lloc_003b2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3b30.
.Lloc_003b30:
    .fill 0x4, 1, 0x00

@ File offset 0x3b34.
.Ldata_003b34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3b68.
.Lloc_003b68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3b6c.
.type sub_003b6c, %function
sub_003b6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_003b6c, 0x2c0
    .set .Lloc_003bd0, sub_003b6c + 0x64
    .set .Lloc_003c00, sub_003b6c + 0x94
    .set .Lloc_003c28, sub_003b6c + 0xbc
    .set .Lloc_003c7c, sub_003b6c + 0x110
    .set .Lloc_003cac, sub_003b6c + 0x140
    .set .Lloc_003cd4, sub_003b6c + 0x168
    .set .Lloc_003d28, sub_003b6c + 0x1bc
    .set .Lloc_003d58, sub_003b6c + 0x1ec
    .set .Lloc_003d88, sub_003b6c + 0x21c
    .set .Lliteral_003d90, sub_003b6c + 0x224
    .set .Lliteral_003d94, sub_003b6c + 0x228
    .set .Lloc_003d98, sub_003b6c + 0x22c
    .set .Lloc_003d9c, sub_003b6c + 0x230
    .set .Lloc_003da0, sub_003b6c + 0x234
    .set .Lloc_003da4, sub_003b6c + 0x238
    .set .Ldata_003da8, sub_003b6c + 0x23c
    .set .Lloc_003db8, sub_003b6c + 0x24c
    .set .Lloc_003dbc, sub_003b6c + 0x250
    .set .Lloc_003dc0, sub_003b6c + 0x254
    .set .Lloc_003dc4, sub_003b6c + 0x258
    .set .Ldata_003dc8, sub_003b6c + 0x25c
    .set .Lloc_003de4, sub_003b6c + 0x278
    .set .Lloc_003de8, sub_003b6c + 0x27c
    .set .Lloc_003dec, sub_003b6c + 0x280
    .set .Lloc_003df0, sub_003b6c + 0x284
    .set .Ldata_003df4, sub_003b6c + 0x288
    .set .Lloc_003e28, sub_003b6c + 0x2bc
#else
    ldr r0, .Lloc_003d98
    vldr s0, .Lliteral_003d90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003d9c
    ldr r4, .Lliteral_003d94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c28
    ldr r0, .Lloc_003d9c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003c28
    ldr r0, .Lloc_003da0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c00
    ldr r0, .Lloc_003da0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003c00
    ldr r1, .Lloc_003da4
    add r0, pc, #472  @ .Ldata_003da8
    str r4, [r1]

@ File offset 0x3bd0.
.Lloc_003bd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bd0
    ldr r0, .Lloc_003da0
    bl import_veneer_0004d8

@ File offset 0x3c00.
.Lloc_003c00:
    ldr r0, .Lloc_003da4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003db8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d9c
    bl import_veneer_0004d8

@ File offset 0x3c28.
.Lloc_003c28:
    ldr r0, .Lloc_003dbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cd4
    ldr r0, .Lloc_003dbc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cd4
    ldr r0, .Lloc_003dc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cac
    ldr r0, .Lloc_003dc0
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cac
    ldr r1, .Lloc_003dc4
    add r0, pc, #332  @ .Ldata_003dc8
    str r4, [r1]

@ File offset 0x3c7c.
.Lloc_003c7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c7c
    ldr r0, .Lloc_003dc0
    bl import_veneer_0004d8

@ File offset 0x3cac.
.Lloc_003cac:
    ldr r0, .Lloc_003dc4
    ldr r1, .Lloc_003db8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003de4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003dbc
    bl import_veneer_0004d8

@ File offset 0x3cd4.
.Lloc_003cd4:
    ldr r0, .Lloc_003de8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d88
    ldr r0, .Lloc_003de8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d88
    ldr r0, .Lloc_003dec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d58
    ldr r0, .Lloc_003dec
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d58
    ldr r1, .Lloc_003df0
    add r0, pc, #204  @ .Ldata_003df4
    str r4, [r1]

@ File offset 0x3d28.
.Lloc_003d28:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d28
    ldr r0, .Lloc_003dec
    bl import_veneer_0004d8

@ File offset 0x3d58.
.Lloc_003d58:
    ldr r0, .Lloc_003df0
    ldr r1, .Lloc_003de4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003e28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003de8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x3d88.
.Lloc_003d88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3d90.
.Lliteral_003d90:
    .word 0x3f32b8c3

@ File offset 0x3d94.
.Lliteral_003d94:
    .word 0x01000193

@ File offset 0x3d98.
.Lloc_003d98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3d9c.
.Lloc_003d9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3da0.
.Lloc_003da0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3da4.
.Lloc_003da4:
    .fill 0x4, 1, 0x00

@ File offset 0x3da8.
.Ldata_003da8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3db8.
.Lloc_003db8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3dbc.
.Lloc_003dbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3dc0.
.Lloc_003dc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3dc4.
.Lloc_003dc4:
    .fill 0x4, 1, 0x00

@ File offset 0x3dc8.
.Ldata_003dc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3de4.
.Lloc_003de4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3de8.
.Lloc_003de8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3dec.
.Lloc_003dec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3df0.
.Lloc_003df0:
    .fill 0x4, 1, 0x00

@ File offset 0x3df4.
.Ldata_003df4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3e28.
.Lloc_003e28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3e2c.
.type sub_003e2c, %function
sub_003e2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_003e2c, 0x2c0
    .set .Lloc_003e90, sub_003e2c + 0x64
    .set .Lloc_003ec0, sub_003e2c + 0x94
    .set .Lloc_003ee8, sub_003e2c + 0xbc
    .set .Lloc_003f3c, sub_003e2c + 0x110
    .set .Lloc_003f6c, sub_003e2c + 0x140
    .set .Lloc_003f94, sub_003e2c + 0x168
    .set .Lloc_003fe8, sub_003e2c + 0x1bc
    .set .Lloc_004018, sub_003e2c + 0x1ec
    .set .Lloc_004048, sub_003e2c + 0x21c
    .set .Lliteral_004050, sub_003e2c + 0x224
    .set .Lliteral_004054, sub_003e2c + 0x228
    .set .Lloc_004058, sub_003e2c + 0x22c
    .set .Lloc_00405c, sub_003e2c + 0x230
    .set .Lloc_004060, sub_003e2c + 0x234
    .set .Lloc_004064, sub_003e2c + 0x238
    .set .Ldata_004068, sub_003e2c + 0x23c
    .set .Lloc_004078, sub_003e2c + 0x24c
    .set .Lloc_00407c, sub_003e2c + 0x250
    .set .Lloc_004080, sub_003e2c + 0x254
    .set .Lloc_004084, sub_003e2c + 0x258
    .set .Ldata_004088, sub_003e2c + 0x25c
    .set .Lloc_0040a4, sub_003e2c + 0x278
    .set .Lloc_0040a8, sub_003e2c + 0x27c
    .set .Lloc_0040ac, sub_003e2c + 0x280
    .set .Lloc_0040b0, sub_003e2c + 0x284
    .set .Ldata_0040b4, sub_003e2c + 0x288
    .set .Lloc_0040e8, sub_003e2c + 0x2bc
#else
    ldr r0, .Lloc_004058
    vldr s0, .Lliteral_004050
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00405c
    ldr r4, .Lliteral_004054
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ee8
    ldr r0, .Lloc_00405c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003ee8
    ldr r0, .Lloc_004060
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ec0
    ldr r0, .Lloc_004060
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003ec0
    ldr r1, .Lloc_004064
    add r0, pc, #472  @ .Ldata_004068
    str r4, [r1]

@ File offset 0x3e90.
.Lloc_003e90:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e90
    ldr r0, .Lloc_004060
    bl import_veneer_0004d8

@ File offset 0x3ec0.
.Lloc_003ec0:
    ldr r0, .Lloc_004064
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004078
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00405c
    bl import_veneer_0004d8

@ File offset 0x3ee8.
.Lloc_003ee8:
    ldr r0, .Lloc_00407c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f94
    ldr r0, .Lloc_00407c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f94
    ldr r0, .Lloc_004080
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f6c
    ldr r0, .Lloc_004080
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f6c
    ldr r1, .Lloc_004084
    add r0, pc, #332  @ .Ldata_004088
    str r4, [r1]

@ File offset 0x3f3c.
.Lloc_003f3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f3c
    ldr r0, .Lloc_004080
    bl import_veneer_0004d8

@ File offset 0x3f6c.
.Lloc_003f6c:
    ldr r0, .Lloc_004084
    ldr r1, .Lloc_004078
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0040a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00407c
    bl import_veneer_0004d8

@ File offset 0x3f94.
.Lloc_003f94:
    ldr r0, .Lloc_0040a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004048
    ldr r0, .Lloc_0040a8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004048
    ldr r0, .Lloc_0040ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004018
    ldr r0, .Lloc_0040ac
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004018
    ldr r1, .Lloc_0040b0
    add r0, pc, #204  @ .Ldata_0040b4
    str r4, [r1]

@ File offset 0x3fe8.
.Lloc_003fe8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fe8
    ldr r0, .Lloc_0040ac
    bl import_veneer_0004d8

@ File offset 0x4018.
.Lloc_004018:
    ldr r0, .Lloc_0040b0
    ldr r1, .Lloc_0040a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0040e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0040a8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4048.
.Lloc_004048:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4050.
.Lliteral_004050:
    .word 0x3f32b8c3

@ File offset 0x4054.
.Lliteral_004054:
    .word 0x01000193

@ File offset 0x4058.
.Lloc_004058:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x405c.
.Lloc_00405c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4060.
.Lloc_004060:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4064.
.Lloc_004064:
    .fill 0x4, 1, 0x00

@ File offset 0x4068.
.Ldata_004068:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4078.
.Lloc_004078:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x407c.
.Lloc_00407c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4080.
.Lloc_004080:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4084.
.Lloc_004084:
    .fill 0x4, 1, 0x00

@ File offset 0x4088.
.Ldata_004088:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x40a4.
.Lloc_0040a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x40a8.
.Lloc_0040a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x40ac.
.Lloc_0040ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x40b0.
.Lloc_0040b0:
    .fill 0x4, 1, 0x00

@ File offset 0x40b4.
.Ldata_0040b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40e8.
.Lloc_0040e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40ec.
.type sub_0040ec, %function
sub_0040ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_0040ec, 0x2c0
    .set .Lloc_004150, sub_0040ec + 0x64
    .set .Lloc_004180, sub_0040ec + 0x94
    .set .Lloc_0041a8, sub_0040ec + 0xbc
    .set .Lloc_0041fc, sub_0040ec + 0x110
    .set .Lloc_00422c, sub_0040ec + 0x140
    .set .Lloc_004254, sub_0040ec + 0x168
    .set .Lloc_0042a8, sub_0040ec + 0x1bc
    .set .Lloc_0042d8, sub_0040ec + 0x1ec
    .set .Lloc_004308, sub_0040ec + 0x21c
    .set .Lliteral_004310, sub_0040ec + 0x224
    .set .Lliteral_004314, sub_0040ec + 0x228
    .set .Lloc_004318, sub_0040ec + 0x22c
    .set .Lloc_00431c, sub_0040ec + 0x230
    .set .Lloc_004320, sub_0040ec + 0x234
    .set .Lloc_004324, sub_0040ec + 0x238
    .set .Ldata_004328, sub_0040ec + 0x23c
    .set .Lloc_004338, sub_0040ec + 0x24c
    .set .Lloc_00433c, sub_0040ec + 0x250
    .set .Lloc_004340, sub_0040ec + 0x254
    .set .Lloc_004344, sub_0040ec + 0x258
    .set .Ldata_004348, sub_0040ec + 0x25c
    .set .Lloc_004364, sub_0040ec + 0x278
    .set .Lloc_004368, sub_0040ec + 0x27c
    .set .Lloc_00436c, sub_0040ec + 0x280
    .set .Lloc_004370, sub_0040ec + 0x284
    .set .Ldata_004374, sub_0040ec + 0x288
    .set .Lloc_0043a8, sub_0040ec + 0x2bc
#else
    ldr r0, .Lloc_004318
    vldr s0, .Lliteral_004310
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00431c
    ldr r4, .Lliteral_004314
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041a8
    ldr r0, .Lloc_00431c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0041a8
    ldr r0, .Lloc_004320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004180
    ldr r0, .Lloc_004320
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004180
    ldr r1, .Lloc_004324
    add r0, pc, #472  @ .Ldata_004328
    str r4, [r1]

@ File offset 0x4150.
.Lloc_004150:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004150
    ldr r0, .Lloc_004320
    bl import_veneer_0004d8

@ File offset 0x4180.
.Lloc_004180:
    ldr r0, .Lloc_004324
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004338
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00431c
    bl import_veneer_0004d8

@ File offset 0x41a8.
.Lloc_0041a8:
    ldr r0, .Lloc_00433c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004254
    ldr r0, .Lloc_00433c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004254
    ldr r0, .Lloc_004340
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00422c
    ldr r0, .Lloc_004340
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00422c
    ldr r1, .Lloc_004344
    add r0, pc, #332  @ .Ldata_004348
    str r4, [r1]

@ File offset 0x41fc.
.Lloc_0041fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041fc
    ldr r0, .Lloc_004340
    bl import_veneer_0004d8

@ File offset 0x422c.
.Lloc_00422c:
    ldr r0, .Lloc_004344
    ldr r1, .Lloc_004338
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004364
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00433c
    bl import_veneer_0004d8

@ File offset 0x4254.
.Lloc_004254:
    ldr r0, .Lloc_004368
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004308
    ldr r0, .Lloc_004368
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004308
    ldr r0, .Lloc_00436c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042d8
    ldr r0, .Lloc_00436c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0042d8
    ldr r1, .Lloc_004370
    add r0, pc, #204  @ .Ldata_004374
    str r4, [r1]

@ File offset 0x42a8.
.Lloc_0042a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042a8
    ldr r0, .Lloc_00436c
    bl import_veneer_0004d8

@ File offset 0x42d8.
.Lloc_0042d8:
    ldr r0, .Lloc_004370
    ldr r1, .Lloc_004364
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0043a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004368
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4308.
.Lloc_004308:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4310.
.Lliteral_004310:
    .word 0x3f32b8c3

@ File offset 0x4314.
.Lliteral_004314:
    .word 0x01000193

@ File offset 0x4318.
.Lloc_004318:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x431c.
.Lloc_00431c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4320.
.Lloc_004320:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4324.
.Lloc_004324:
    .fill 0x4, 1, 0x00

@ File offset 0x4328.
.Ldata_004328:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4338.
.Lloc_004338:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x433c.
.Lloc_00433c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4340.
.Lloc_004340:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4344.
.Lloc_004344:
    .fill 0x4, 1, 0x00

@ File offset 0x4348.
.Ldata_004348:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4364.
.Lloc_004364:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4368.
.Lloc_004368:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x436c.
.Lloc_00436c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4370.
.Lloc_004370:
    .fill 0x4, 1, 0x00

@ File offset 0x4374.
.Ldata_004374:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x43a8.
.Lloc_0043a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x43ac.
.type sub_0043ac, %function
sub_0043ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_0043ac, 0x2c0
    .set .Lloc_004410, sub_0043ac + 0x64
    .set .Lloc_004440, sub_0043ac + 0x94
    .set .Lloc_004468, sub_0043ac + 0xbc
    .set .Lloc_0044bc, sub_0043ac + 0x110
    .set .Lloc_0044ec, sub_0043ac + 0x140
    .set .Lloc_004514, sub_0043ac + 0x168
    .set .Lloc_004568, sub_0043ac + 0x1bc
    .set .Lloc_004598, sub_0043ac + 0x1ec
    .set .Lloc_0045c8, sub_0043ac + 0x21c
    .set .Lliteral_0045d0, sub_0043ac + 0x224
    .set .Lliteral_0045d4, sub_0043ac + 0x228
    .set .Lloc_0045d8, sub_0043ac + 0x22c
    .set .Lloc_0045dc, sub_0043ac + 0x230
    .set .Lloc_0045e0, sub_0043ac + 0x234
    .set .Lloc_0045e4, sub_0043ac + 0x238
    .set .Ldata_0045e8, sub_0043ac + 0x23c
    .set .Lloc_0045f8, sub_0043ac + 0x24c
    .set .Lloc_0045fc, sub_0043ac + 0x250
    .set .Lloc_004600, sub_0043ac + 0x254
    .set .Lloc_004604, sub_0043ac + 0x258
    .set .Ldata_004608, sub_0043ac + 0x25c
    .set .Lloc_004624, sub_0043ac + 0x278
    .set .Lloc_004628, sub_0043ac + 0x27c
    .set .Lloc_00462c, sub_0043ac + 0x280
    .set .Lloc_004630, sub_0043ac + 0x284
    .set .Ldata_004634, sub_0043ac + 0x288
    .set .Lloc_004668, sub_0043ac + 0x2bc
#else
    ldr r0, .Lloc_0045d8
    vldr s0, .Lliteral_0045d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0045dc
    ldr r4, .Lliteral_0045d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004468
    ldr r0, .Lloc_0045dc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004468
    ldr r0, .Lloc_0045e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004440
    ldr r0, .Lloc_0045e0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004440
    ldr r1, .Lloc_0045e4
    add r0, pc, #472  @ .Ldata_0045e8
    str r4, [r1]

@ File offset 0x4410.
.Lloc_004410:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004410
    ldr r0, .Lloc_0045e0
    bl import_veneer_0004d8

@ File offset 0x4440.
.Lloc_004440:
    ldr r0, .Lloc_0045e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0045f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045dc
    bl import_veneer_0004d8

@ File offset 0x4468.
.Lloc_004468:
    ldr r0, .Lloc_0045fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004514
    ldr r0, .Lloc_0045fc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004514
    ldr r0, .Lloc_004600
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044ec
    ldr r0, .Lloc_004600
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0044ec
    ldr r1, .Lloc_004604
    add r0, pc, #332  @ .Ldata_004608
    str r4, [r1]

@ File offset 0x44bc.
.Lloc_0044bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044bc
    ldr r0, .Lloc_004600
    bl import_veneer_0004d8

@ File offset 0x44ec.
.Lloc_0044ec:
    ldr r0, .Lloc_004604
    ldr r1, .Lloc_0045f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004624
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045fc
    bl import_veneer_0004d8

@ File offset 0x4514.
.Lloc_004514:
    ldr r0, .Lloc_004628
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045c8
    ldr r0, .Lloc_004628
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0045c8
    ldr r0, .Lloc_00462c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004598
    ldr r0, .Lloc_00462c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004598
    ldr r1, .Lloc_004630
    add r0, pc, #204  @ .Ldata_004634
    str r4, [r1]

@ File offset 0x4568.
.Lloc_004568:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004568
    ldr r0, .Lloc_00462c
    bl import_veneer_0004d8

@ File offset 0x4598.
.Lloc_004598:
    ldr r0, .Lloc_004630
    ldr r1, .Lloc_004624
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004628
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x45c8.
.Lloc_0045c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x45d0.
.Lliteral_0045d0:
    .word 0x3f32b8c3

@ File offset 0x45d4.
.Lliteral_0045d4:
    .word 0x01000193

@ File offset 0x45d8.
.Lloc_0045d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x45dc.
.Lloc_0045dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x45e0.
.Lloc_0045e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x45e4.
.Lloc_0045e4:
    .fill 0x4, 1, 0x00

@ File offset 0x45e8.
.Ldata_0045e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x45f8.
.Lloc_0045f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x45fc.
.Lloc_0045fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4600.
.Lloc_004600:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4604.
.Lloc_004604:
    .fill 0x4, 1, 0x00

@ File offset 0x4608.
.Ldata_004608:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4624.
.Lloc_004624:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4628.
.Lloc_004628:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x462c.
.Lloc_00462c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4630.
.Lloc_004630:
    .fill 0x4, 1, 0x00

@ File offset 0x4634.
.Ldata_004634:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4668.
.Lloc_004668:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x466c.
.type sub_00466c, %function
sub_00466c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_00466c, 0x2c0
    .set .Lloc_0046d0, sub_00466c + 0x64
    .set .Lloc_004700, sub_00466c + 0x94
    .set .Lloc_004728, sub_00466c + 0xbc
    .set .Lloc_00477c, sub_00466c + 0x110
    .set .Lloc_0047ac, sub_00466c + 0x140
    .set .Lloc_0047d4, sub_00466c + 0x168
    .set .Lloc_004828, sub_00466c + 0x1bc
    .set .Lloc_004858, sub_00466c + 0x1ec
    .set .Lloc_004888, sub_00466c + 0x21c
    .set .Lliteral_004890, sub_00466c + 0x224
    .set .Lliteral_004894, sub_00466c + 0x228
    .set .Lloc_004898, sub_00466c + 0x22c
    .set .Lloc_00489c, sub_00466c + 0x230
    .set .Lloc_0048a0, sub_00466c + 0x234
    .set .Lloc_0048a4, sub_00466c + 0x238
    .set .Ldata_0048a8, sub_00466c + 0x23c
    .set .Lloc_0048b8, sub_00466c + 0x24c
    .set .Lloc_0048bc, sub_00466c + 0x250
    .set .Lloc_0048c0, sub_00466c + 0x254
    .set .Lloc_0048c4, sub_00466c + 0x258
    .set .Ldata_0048c8, sub_00466c + 0x25c
    .set .Lloc_0048e4, sub_00466c + 0x278
    .set .Lloc_0048e8, sub_00466c + 0x27c
    .set .Lloc_0048ec, sub_00466c + 0x280
    .set .Lloc_0048f0, sub_00466c + 0x284
    .set .Ldata_0048f4, sub_00466c + 0x288
    .set .Lloc_004928, sub_00466c + 0x2bc
#else
    ldr r0, .Lloc_004898
    vldr s0, .Lliteral_004890
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00489c
    ldr r4, .Lliteral_004894
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004728
    ldr r0, .Lloc_00489c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004728
    ldr r0, .Lloc_0048a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004700
    ldr r0, .Lloc_0048a0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004700
    ldr r1, .Lloc_0048a4
    add r0, pc, #472  @ .Ldata_0048a8
    str r4, [r1]

@ File offset 0x46d0.
.Lloc_0046d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046d0
    ldr r0, .Lloc_0048a0
    bl import_veneer_0004d8

@ File offset 0x4700.
.Lloc_004700:
    ldr r0, .Lloc_0048a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0048b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00489c
    bl import_veneer_0004d8

@ File offset 0x4728.
.Lloc_004728:
    ldr r0, .Lloc_0048bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047d4
    ldr r0, .Lloc_0048bc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047d4
    ldr r0, .Lloc_0048c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047ac
    ldr r0, .Lloc_0048c0
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047ac
    ldr r1, .Lloc_0048c4
    add r0, pc, #332  @ .Ldata_0048c8
    str r4, [r1]

@ File offset 0x477c.
.Lloc_00477c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00477c
    ldr r0, .Lloc_0048c0
    bl import_veneer_0004d8

@ File offset 0x47ac.
.Lloc_0047ac:
    ldr r0, .Lloc_0048c4
    ldr r1, .Lloc_0048b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0048e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0048bc
    bl import_veneer_0004d8

@ File offset 0x47d4.
.Lloc_0047d4:
    ldr r0, .Lloc_0048e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004888
    ldr r0, .Lloc_0048e8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004888
    ldr r0, .Lloc_0048ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004858
    ldr r0, .Lloc_0048ec
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004858
    ldr r1, .Lloc_0048f0
    add r0, pc, #204  @ .Ldata_0048f4
    str r4, [r1]

@ File offset 0x4828.
.Lloc_004828:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004828
    ldr r0, .Lloc_0048ec
    bl import_veneer_0004d8

@ File offset 0x4858.
.Lloc_004858:
    ldr r0, .Lloc_0048f0
    ldr r1, .Lloc_0048e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048e8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4888.
.Lloc_004888:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4890.
.Lliteral_004890:
    .word 0x3f32b8c3

@ File offset 0x4894.
.Lliteral_004894:
    .word 0x01000193

@ File offset 0x4898.
.Lloc_004898:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x489c.
.Lloc_00489c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x48a0.
.Lloc_0048a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x48a4.
.Lloc_0048a4:
    .fill 0x4, 1, 0x00

@ File offset 0x48a8.
.Ldata_0048a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x48b8.
.Lloc_0048b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x48bc.
.Lloc_0048bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x48c0.
.Lloc_0048c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x48c4.
.Lloc_0048c4:
    .fill 0x4, 1, 0x00

@ File offset 0x48c8.
.Ldata_0048c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48e4.
.Lloc_0048e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48e8.
.Lloc_0048e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48ec.
.Lloc_0048ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48f0.
.Lloc_0048f0:
    .fill 0x4, 1, 0x00

@ File offset 0x48f4.
.Ldata_0048f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4928.
.Lloc_004928:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x492c.
.type sub_00492c, %function
sub_00492c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_00492c, 0x2c0
    .set .Lloc_004990, sub_00492c + 0x64
    .set .Lloc_0049c0, sub_00492c + 0x94
    .set .Lloc_0049e8, sub_00492c + 0xbc
    .set .Lloc_004a3c, sub_00492c + 0x110
    .set .Lloc_004a6c, sub_00492c + 0x140
    .set .Lloc_004a94, sub_00492c + 0x168
    .set .Lloc_004ae8, sub_00492c + 0x1bc
    .set .Lloc_004b18, sub_00492c + 0x1ec
    .set .Lloc_004b48, sub_00492c + 0x21c
    .set .Lliteral_004b50, sub_00492c + 0x224
    .set .Lliteral_004b54, sub_00492c + 0x228
    .set .Lloc_004b58, sub_00492c + 0x22c
    .set .Lloc_004b5c, sub_00492c + 0x230
    .set .Lloc_004b60, sub_00492c + 0x234
    .set .Lloc_004b64, sub_00492c + 0x238
    .set .Ldata_004b68, sub_00492c + 0x23c
    .set .Lloc_004b78, sub_00492c + 0x24c
    .set .Lloc_004b7c, sub_00492c + 0x250
    .set .Lloc_004b80, sub_00492c + 0x254
    .set .Lloc_004b84, sub_00492c + 0x258
    .set .Ldata_004b88, sub_00492c + 0x25c
    .set .Lloc_004ba4, sub_00492c + 0x278
    .set .Lloc_004ba8, sub_00492c + 0x27c
    .set .Lloc_004bac, sub_00492c + 0x280
    .set .Lloc_004bb0, sub_00492c + 0x284
    .set .Ldata_004bb4, sub_00492c + 0x288
    .set .Lloc_004be8, sub_00492c + 0x2bc
#else
    ldr r0, .Lloc_004b58
    vldr s0, .Lliteral_004b50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004b5c
    ldr r4, .Lliteral_004b54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049e8
    ldr r0, .Lloc_004b5c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0049e8
    ldr r0, .Lloc_004b60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049c0
    ldr r0, .Lloc_004b60
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0049c0
    ldr r1, .Lloc_004b64
    add r0, pc, #472  @ .Ldata_004b68
    str r4, [r1]

@ File offset 0x4990.
.Lloc_004990:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004990
    ldr r0, .Lloc_004b60
    bl import_veneer_0004d8

@ File offset 0x49c0.
.Lloc_0049c0:
    ldr r0, .Lloc_004b64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004b78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b5c
    bl import_veneer_0004d8

@ File offset 0x49e8.
.Lloc_0049e8:
    ldr r0, .Lloc_004b7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a94
    ldr r0, .Lloc_004b7c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a94
    ldr r0, .Lloc_004b80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a6c
    ldr r0, .Lloc_004b80
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a6c
    ldr r1, .Lloc_004b84
    add r0, pc, #332  @ .Ldata_004b88
    str r4, [r1]

@ File offset 0x4a3c.
.Lloc_004a3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a3c
    ldr r0, .Lloc_004b80
    bl import_veneer_0004d8

@ File offset 0x4a6c.
.Lloc_004a6c:
    ldr r0, .Lloc_004b84
    ldr r1, .Lloc_004b78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004ba4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b7c
    bl import_veneer_0004d8

@ File offset 0x4a94.
.Lloc_004a94:
    ldr r0, .Lloc_004ba8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b48
    ldr r0, .Lloc_004ba8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004b48
    ldr r0, .Lloc_004bac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b18
    ldr r0, .Lloc_004bac
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004b18
    ldr r1, .Lloc_004bb0
    add r0, pc, #204  @ .Ldata_004bb4
    str r4, [r1]

@ File offset 0x4ae8.
.Lloc_004ae8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ae8
    ldr r0, .Lloc_004bac
    bl import_veneer_0004d8

@ File offset 0x4b18.
.Lloc_004b18:
    ldr r0, .Lloc_004bb0
    ldr r1, .Lloc_004ba4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004be8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ba8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4b48.
.Lloc_004b48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4b50.
.Lliteral_004b50:
    .word 0x3f32b8c3

@ File offset 0x4b54.
.Lliteral_004b54:
    .word 0x01000193

@ File offset 0x4b58.
.Lloc_004b58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4b5c.
.Lloc_004b5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4b60.
.Lloc_004b60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b64.
.Lloc_004b64:
    .fill 0x4, 1, 0x00

@ File offset 0x4b68.
.Ldata_004b68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b78.
.Lloc_004b78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b7c.
.Lloc_004b7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b80.
.Lloc_004b80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b84.
.Lloc_004b84:
    .fill 0x4, 1, 0x00

@ File offset 0x4b88.
.Ldata_004b88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4ba4.
.Lloc_004ba4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ba8.
.Lloc_004ba8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4bac.
.Lloc_004bac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4bb0.
.Lloc_004bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4bb4.
.Ldata_004bb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4be8.
.Lloc_004be8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4bec.
.type sub_004bec, %function
sub_004bec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_004bec, 0x2c0
    .set .Lloc_004c50, sub_004bec + 0x64
    .set .Lloc_004c80, sub_004bec + 0x94
    .set .Lloc_004ca8, sub_004bec + 0xbc
    .set .Lloc_004cfc, sub_004bec + 0x110
    .set .Lloc_004d2c, sub_004bec + 0x140
    .set .Lloc_004d54, sub_004bec + 0x168
    .set .Lloc_004da8, sub_004bec + 0x1bc
    .set .Lloc_004dd8, sub_004bec + 0x1ec
    .set .Lloc_004e08, sub_004bec + 0x21c
    .set .Lliteral_004e10, sub_004bec + 0x224
    .set .Lliteral_004e14, sub_004bec + 0x228
    .set .Lloc_004e18, sub_004bec + 0x22c
    .set .Lloc_004e1c, sub_004bec + 0x230
    .set .Lloc_004e20, sub_004bec + 0x234
    .set .Lloc_004e24, sub_004bec + 0x238
    .set .Ldata_004e28, sub_004bec + 0x23c
    .set .Lloc_004e38, sub_004bec + 0x24c
    .set .Lloc_004e3c, sub_004bec + 0x250
    .set .Lloc_004e40, sub_004bec + 0x254
    .set .Lloc_004e44, sub_004bec + 0x258
    .set .Ldata_004e48, sub_004bec + 0x25c
    .set .Lloc_004e64, sub_004bec + 0x278
    .set .Lloc_004e68, sub_004bec + 0x27c
    .set .Lloc_004e6c, sub_004bec + 0x280
    .set .Lloc_004e70, sub_004bec + 0x284
    .set .Ldata_004e74, sub_004bec + 0x288
    .set .Lloc_004ea8, sub_004bec + 0x2bc
#else
    ldr r0, .Lloc_004e18
    vldr s0, .Lliteral_004e10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004e1c
    ldr r4, .Lliteral_004e14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ca8
    ldr r0, .Lloc_004e1c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004ca8
    ldr r0, .Lloc_004e20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c80
    ldr r0, .Lloc_004e20
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004c80
    ldr r1, .Lloc_004e24
    add r0, pc, #472  @ .Ldata_004e28
    str r4, [r1]

@ File offset 0x4c50.
.Lloc_004c50:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c50
    ldr r0, .Lloc_004e20
    bl import_veneer_0004d8

@ File offset 0x4c80.
.Lloc_004c80:
    ldr r0, .Lloc_004e24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004e38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e1c
    bl import_veneer_0004d8

@ File offset 0x4ca8.
.Lloc_004ca8:
    ldr r0, .Lloc_004e3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d54
    ldr r0, .Lloc_004e3c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004d54
    ldr r0, .Lloc_004e40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d2c
    ldr r0, .Lloc_004e40
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004d2c
    ldr r1, .Lloc_004e44
    add r0, pc, #332  @ .Ldata_004e48
    str r4, [r1]

@ File offset 0x4cfc.
.Lloc_004cfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cfc
    ldr r0, .Lloc_004e40
    bl import_veneer_0004d8

@ File offset 0x4d2c.
.Lloc_004d2c:
    ldr r0, .Lloc_004e44
    ldr r1, .Lloc_004e38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004e64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e3c
    bl import_veneer_0004d8

@ File offset 0x4d54.
.Lloc_004d54:
    ldr r0, .Lloc_004e68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e08
    ldr r0, .Lloc_004e68
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004e08
    ldr r0, .Lloc_004e6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dd8
    ldr r0, .Lloc_004e6c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004dd8
    ldr r1, .Lloc_004e70
    add r0, pc, #204  @ .Ldata_004e74
    str r4, [r1]

@ File offset 0x4da8.
.Lloc_004da8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004da8
    ldr r0, .Lloc_004e6c
    bl import_veneer_0004d8

@ File offset 0x4dd8.
.Lloc_004dd8:
    ldr r0, .Lloc_004e70
    ldr r1, .Lloc_004e64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004ea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e68
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4e08.
.Lloc_004e08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4e10.
.Lliteral_004e10:
    .word 0x3f32b8c3

@ File offset 0x4e14.
.Lliteral_004e14:
    .word 0x01000193

@ File offset 0x4e18.
.Lloc_004e18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e1c.
.Lloc_004e1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e20.
.Lloc_004e20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e24.
.Lloc_004e24:
    .fill 0x4, 1, 0x00

@ File offset 0x4e28.
.Ldata_004e28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e38.
.Lloc_004e38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e3c.
.Lloc_004e3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e40.
.Lloc_004e40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e44.
.Lloc_004e44:
    .fill 0x4, 1, 0x00

@ File offset 0x4e48.
.Ldata_004e48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e64.
.Lloc_004e64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e68.
.Lloc_004e68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e6c.
.Lloc_004e6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e70.
.Lloc_004e70:
    .fill 0x4, 1, 0x00

@ File offset 0x4e74.
.Ldata_004e74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ea8.
.Lloc_004ea8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4eac.
.type sub_004eac, %function
sub_004eac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_004eac, 0x2c0
    .set .Lloc_004f10, sub_004eac + 0x64
    .set .Lloc_004f40, sub_004eac + 0x94
    .set .Lloc_004f68, sub_004eac + 0xbc
    .set .Lloc_004fbc, sub_004eac + 0x110
    .set .Lloc_004fec, sub_004eac + 0x140
    .set .Lloc_005014, sub_004eac + 0x168
    .set .Lloc_005068, sub_004eac + 0x1bc
    .set .Lloc_005098, sub_004eac + 0x1ec
    .set .Lloc_0050c8, sub_004eac + 0x21c
    .set .Lliteral_0050d0, sub_004eac + 0x224
    .set .Lliteral_0050d4, sub_004eac + 0x228
    .set .Lloc_0050d8, sub_004eac + 0x22c
    .set .Lloc_0050dc, sub_004eac + 0x230
    .set .Lloc_0050e0, sub_004eac + 0x234
    .set .Lloc_0050e4, sub_004eac + 0x238
    .set .Ldata_0050e8, sub_004eac + 0x23c
    .set .Lloc_0050f8, sub_004eac + 0x24c
    .set .Lloc_0050fc, sub_004eac + 0x250
    .set .Lloc_005100, sub_004eac + 0x254
    .set .Lloc_005104, sub_004eac + 0x258
    .set .Ldata_005108, sub_004eac + 0x25c
    .set .Lloc_005124, sub_004eac + 0x278
    .set .Lloc_005128, sub_004eac + 0x27c
    .set .Lloc_00512c, sub_004eac + 0x280
    .set .Lloc_005130, sub_004eac + 0x284
    .set .Ldata_005134, sub_004eac + 0x288
    .set .Lloc_005168, sub_004eac + 0x2bc
#else
    ldr r0, .Lloc_0050d8
    vldr s0, .Lliteral_0050d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0050dc
    ldr r4, .Lliteral_0050d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f68
    ldr r0, .Lloc_0050dc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004f68
    ldr r0, .Lloc_0050e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f40
    ldr r0, .Lloc_0050e0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004f40
    ldr r1, .Lloc_0050e4
    add r0, pc, #472  @ .Ldata_0050e8
    str r4, [r1]

@ File offset 0x4f10.
.Lloc_004f10:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f10
    ldr r0, .Lloc_0050e0
    bl import_veneer_0004d8

@ File offset 0x4f40.
.Lloc_004f40:
    ldr r0, .Lloc_0050e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0050f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050dc
    bl import_veneer_0004d8

@ File offset 0x4f68.
.Lloc_004f68:
    ldr r0, .Lloc_0050fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005014
    ldr r0, .Lloc_0050fc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005014
    ldr r0, .Lloc_005100
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fec
    ldr r0, .Lloc_005100
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004fec
    ldr r1, .Lloc_005104
    add r0, pc, #332  @ .Ldata_005108
    str r4, [r1]

@ File offset 0x4fbc.
.Lloc_004fbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fbc
    ldr r0, .Lloc_005100
    bl import_veneer_0004d8

@ File offset 0x4fec.
.Lloc_004fec:
    ldr r0, .Lloc_005104
    ldr r1, .Lloc_0050f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005124
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050fc
    bl import_veneer_0004d8

@ File offset 0x5014.
.Lloc_005014:
    ldr r0, .Lloc_005128
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050c8
    ldr r0, .Lloc_005128
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0050c8
    ldr r0, .Lloc_00512c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005098
    ldr r0, .Lloc_00512c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005098
    ldr r1, .Lloc_005130
    add r0, pc, #204  @ .Ldata_005134
    str r4, [r1]

@ File offset 0x5068.
.Lloc_005068:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005068
    ldr r0, .Lloc_00512c
    bl import_veneer_0004d8

@ File offset 0x5098.
.Lloc_005098:
    ldr r0, .Lloc_005130
    ldr r1, .Lloc_005124
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005128
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x50c8.
.Lloc_0050c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50d0.
.Lliteral_0050d0:
    .word 0x3f32b8c3

@ File offset 0x50d4.
.Lliteral_0050d4:
    .word 0x01000193

@ File offset 0x50d8.
.Lloc_0050d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50dc.
.Lloc_0050dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50e0.
.Lloc_0050e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50e4.
.Lloc_0050e4:
    .fill 0x4, 1, 0x00

@ File offset 0x50e8.
.Ldata_0050e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x50fc.
.Lloc_0050fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5100.
.Lloc_005100:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5104.
.Lloc_005104:
    .fill 0x4, 1, 0x00

@ File offset 0x5108.
.Ldata_005108:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5124.
.Lloc_005124:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5128.
.Lloc_005128:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x512c.
.Lloc_00512c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5130.
.Lloc_005130:
    .fill 0x4, 1, 0x00

@ File offset 0x5134.
.Ldata_005134:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5168.
.Lloc_005168:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x516c.
.type sub_00516c, %function
sub_00516c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_00516c, 0x2c0
    .set .Lloc_0051d0, sub_00516c + 0x64
    .set .Lloc_005200, sub_00516c + 0x94
    .set .Lloc_005228, sub_00516c + 0xbc
    .set .Lloc_00527c, sub_00516c + 0x110
    .set .Lloc_0052ac, sub_00516c + 0x140
    .set .Lloc_0052d4, sub_00516c + 0x168
    .set .Lloc_005328, sub_00516c + 0x1bc
    .set .Lloc_005358, sub_00516c + 0x1ec
    .set .Lloc_005388, sub_00516c + 0x21c
    .set .Lliteral_005390, sub_00516c + 0x224
    .set .Lliteral_005394, sub_00516c + 0x228
    .set .Lloc_005398, sub_00516c + 0x22c
    .set .Lloc_00539c, sub_00516c + 0x230
    .set .Lloc_0053a0, sub_00516c + 0x234
    .set .Lloc_0053a4, sub_00516c + 0x238
    .set .Ldata_0053a8, sub_00516c + 0x23c
    .set .Lloc_0053b8, sub_00516c + 0x24c
    .set .Lloc_0053bc, sub_00516c + 0x250
    .set .Lloc_0053c0, sub_00516c + 0x254
    .set .Lloc_0053c4, sub_00516c + 0x258
    .set .Ldata_0053c8, sub_00516c + 0x25c
    .set .Lloc_0053e4, sub_00516c + 0x278
    .set .Lloc_0053e8, sub_00516c + 0x27c
    .set .Lloc_0053ec, sub_00516c + 0x280
    .set .Lloc_0053f0, sub_00516c + 0x284
    .set .Ldata_0053f4, sub_00516c + 0x288
    .set .Lloc_005428, sub_00516c + 0x2bc
#else
    ldr r0, .Lloc_005398
    vldr s0, .Lliteral_005390
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00539c
    ldr r4, .Lliteral_005394
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005228
    ldr r0, .Lloc_00539c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005228
    ldr r0, .Lloc_0053a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005200
    ldr r0, .Lloc_0053a0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005200
    ldr r1, .Lloc_0053a4
    add r0, pc, #472  @ .Ldata_0053a8
    str r4, [r1]

@ File offset 0x51d0.
.Lloc_0051d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051d0
    ldr r0, .Lloc_0053a0
    bl import_veneer_0004d8

@ File offset 0x5200.
.Lloc_005200:
    ldr r0, .Lloc_0053a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0053b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00539c
    bl import_veneer_0004d8

@ File offset 0x5228.
.Lloc_005228:
    ldr r0, .Lloc_0053bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052d4
    ldr r0, .Lloc_0053bc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0052d4
    ldr r0, .Lloc_0053c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052ac
    ldr r0, .Lloc_0053c0
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0052ac
    ldr r1, .Lloc_0053c4
    add r0, pc, #332  @ .Ldata_0053c8
    str r4, [r1]

@ File offset 0x527c.
.Lloc_00527c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00527c
    ldr r0, .Lloc_0053c0
    bl import_veneer_0004d8

@ File offset 0x52ac.
.Lloc_0052ac:
    ldr r0, .Lloc_0053c4
    ldr r1, .Lloc_0053b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0053e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053bc
    bl import_veneer_0004d8

@ File offset 0x52d4.
.Lloc_0052d4:
    ldr r0, .Lloc_0053e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005388
    ldr r0, .Lloc_0053e8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005388
    ldr r0, .Lloc_0053ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005358
    ldr r0, .Lloc_0053ec
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005358
    ldr r1, .Lloc_0053f0
    add r0, pc, #204  @ .Ldata_0053f4
    str r4, [r1]

@ File offset 0x5328.
.Lloc_005328:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005328
    ldr r0, .Lloc_0053ec
    bl import_veneer_0004d8

@ File offset 0x5358.
.Lloc_005358:
    ldr r0, .Lloc_0053f0
    ldr r1, .Lloc_0053e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005428
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0053e8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5388.
.Lloc_005388:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5390.
.Lliteral_005390:
    .word 0x3f32b8c3

@ File offset 0x5394.
.Lliteral_005394:
    .word 0x01000193

@ File offset 0x5398.
.Lloc_005398:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x539c.
.Lloc_00539c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x53a0.
.Lloc_0053a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x53a4.
.Lloc_0053a4:
    .fill 0x4, 1, 0x00

@ File offset 0x53a8.
.Ldata_0053a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x53b8.
.Lloc_0053b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x53bc.
.Lloc_0053bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53c0.
.Lloc_0053c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53c4.
.Lloc_0053c4:
    .fill 0x4, 1, 0x00

@ File offset 0x53c8.
.Ldata_0053c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53e4.
.Lloc_0053e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x53e8.
.Lloc_0053e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x53ec.
.Lloc_0053ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x53f0.
.Lloc_0053f0:
    .fill 0x4, 1, 0x00

@ File offset 0x53f4.
.Ldata_0053f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5428.
.Lloc_005428:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x542c.
.type sub_00542c, %function
sub_00542c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_00542c, 0x2c0
    .set .Lloc_005490, sub_00542c + 0x64
    .set .Lloc_0054c0, sub_00542c + 0x94
    .set .Lloc_0054e8, sub_00542c + 0xbc
    .set .Lloc_00553c, sub_00542c + 0x110
    .set .Lloc_00556c, sub_00542c + 0x140
    .set .Lloc_005594, sub_00542c + 0x168
    .set .Lloc_0055e8, sub_00542c + 0x1bc
    .set .Lloc_005618, sub_00542c + 0x1ec
    .set .Lloc_005648, sub_00542c + 0x21c
    .set .Lliteral_005650, sub_00542c + 0x224
    .set .Lliteral_005654, sub_00542c + 0x228
    .set .Lloc_005658, sub_00542c + 0x22c
    .set .Lloc_00565c, sub_00542c + 0x230
    .set .Lloc_005660, sub_00542c + 0x234
    .set .Lloc_005664, sub_00542c + 0x238
    .set .Ldata_005668, sub_00542c + 0x23c
    .set .Lloc_005678, sub_00542c + 0x24c
    .set .Lloc_00567c, sub_00542c + 0x250
    .set .Lloc_005680, sub_00542c + 0x254
    .set .Lloc_005684, sub_00542c + 0x258
    .set .Ldata_005688, sub_00542c + 0x25c
    .set .Lloc_0056a4, sub_00542c + 0x278
    .set .Lloc_0056a8, sub_00542c + 0x27c
    .set .Lloc_0056ac, sub_00542c + 0x280
    .set .Lloc_0056b0, sub_00542c + 0x284
    .set .Ldata_0056b4, sub_00542c + 0x288
    .set .Lloc_0056e8, sub_00542c + 0x2bc
#else
    ldr r0, .Lloc_005658
    vldr s0, .Lliteral_005650
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00565c
    ldr r4, .Lliteral_005654
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054e8
    ldr r0, .Lloc_00565c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0054e8
    ldr r0, .Lloc_005660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054c0
    ldr r0, .Lloc_005660
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0054c0
    ldr r1, .Lloc_005664
    add r0, pc, #472  @ .Ldata_005668
    str r4, [r1]

@ File offset 0x5490.
.Lloc_005490:
    ldr r2, [r1]
    ldr r3, .Lliteral_005654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005490
    ldr r0, .Lloc_005660
    bl import_veneer_0004d8

@ File offset 0x54c0.
.Lloc_0054c0:
    ldr r0, .Lloc_005664
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005678
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00565c
    bl import_veneer_0004d8

@ File offset 0x54e8.
.Lloc_0054e8:
    ldr r0, .Lloc_00567c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005594
    ldr r0, .Lloc_00567c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005594
    ldr r0, .Lloc_005680
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00556c
    ldr r0, .Lloc_005680
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00556c
    ldr r1, .Lloc_005684
    add r0, pc, #332  @ .Ldata_005688
    str r4, [r1]

@ File offset 0x553c.
.Lloc_00553c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00553c
    ldr r0, .Lloc_005680
    bl import_veneer_0004d8

@ File offset 0x556c.
.Lloc_00556c:
    ldr r0, .Lloc_005684
    ldr r1, .Lloc_005678
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0056a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00567c
    bl import_veneer_0004d8

@ File offset 0x5594.
.Lloc_005594:
    ldr r0, .Lloc_0056a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005648
    ldr r0, .Lloc_0056a8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005648
    ldr r0, .Lloc_0056ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005618
    ldr r0, .Lloc_0056ac
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005618
    ldr r1, .Lloc_0056b0
    add r0, pc, #204  @ .Ldata_0056b4
    str r4, [r1]

@ File offset 0x55e8.
.Lloc_0055e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055e8
    ldr r0, .Lloc_0056ac
    bl import_veneer_0004d8

@ File offset 0x5618.
.Lloc_005618:
    ldr r0, .Lloc_0056b0
    ldr r1, .Lloc_0056a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0056e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0056a8
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5648.
.Lloc_005648:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5650.
.Lliteral_005650:
    .word 0x3f32b8c3

@ File offset 0x5654.
.Lliteral_005654:
    .word 0x01000193

@ File offset 0x5658.
.Lloc_005658:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x565c.
.Lloc_00565c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5660.
.Lloc_005660:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5664.
.Lloc_005664:
    .fill 0x4, 1, 0x00

@ File offset 0x5668.
.Ldata_005668:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5678.
.Lloc_005678:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x567c.
.Lloc_00567c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5680.
.Lloc_005680:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5684.
.Lloc_005684:
    .fill 0x4, 1, 0x00

@ File offset 0x5688.
.Ldata_005688:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x56a4.
.Lloc_0056a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x56a8.
.Lloc_0056a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x56ac.
.Lloc_0056ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x56b0.
.Lloc_0056b0:
    .fill 0x4, 1, 0x00

@ File offset 0x56b4.
.Ldata_0056b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x56e8.
.Lloc_0056e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x56ec.
.type sub_0056ec, %function
sub_0056ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_0056ec, 0x2c0
    .set .Lloc_005750, sub_0056ec + 0x64
    .set .Lloc_005780, sub_0056ec + 0x94
    .set .Lloc_0057a8, sub_0056ec + 0xbc
    .set .Lloc_0057fc, sub_0056ec + 0x110
    .set .Lloc_00582c, sub_0056ec + 0x140
    .set .Lloc_005854, sub_0056ec + 0x168
    .set .Lloc_0058a8, sub_0056ec + 0x1bc
    .set .Lloc_0058d8, sub_0056ec + 0x1ec
    .set .Lloc_005908, sub_0056ec + 0x21c
    .set .Lliteral_005910, sub_0056ec + 0x224
    .set .Lliteral_005914, sub_0056ec + 0x228
    .set .Lloc_005918, sub_0056ec + 0x22c
    .set .Lloc_00591c, sub_0056ec + 0x230
    .set .Lloc_005920, sub_0056ec + 0x234
    .set .Lloc_005924, sub_0056ec + 0x238
    .set .Ldata_005928, sub_0056ec + 0x23c
    .set .Lloc_005938, sub_0056ec + 0x24c
    .set .Lloc_00593c, sub_0056ec + 0x250
    .set .Lloc_005940, sub_0056ec + 0x254
    .set .Lloc_005944, sub_0056ec + 0x258
    .set .Ldata_005948, sub_0056ec + 0x25c
    .set .Lloc_005964, sub_0056ec + 0x278
    .set .Lloc_005968, sub_0056ec + 0x27c
    .set .Lloc_00596c, sub_0056ec + 0x280
    .set .Lloc_005970, sub_0056ec + 0x284
    .set .Ldata_005974, sub_0056ec + 0x288
    .set .Lloc_0059a8, sub_0056ec + 0x2bc
#else
    ldr r0, .Lloc_005918
    vldr s0, .Lliteral_005910
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00591c
    ldr r4, .Lliteral_005914
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057a8
    ldr r0, .Lloc_00591c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0057a8
    ldr r0, .Lloc_005920
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005780
    ldr r0, .Lloc_005920
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005780
    ldr r1, .Lloc_005924
    add r0, pc, #472  @ .Ldata_005928
    str r4, [r1]

@ File offset 0x5750.
.Lloc_005750:
    ldr r2, [r1]
    ldr r3, .Lliteral_005914
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005750
    ldr r0, .Lloc_005920
    bl import_veneer_0004d8

@ File offset 0x5780.
.Lloc_005780:
    ldr r0, .Lloc_005924
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005938
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00591c
    bl import_veneer_0004d8

@ File offset 0x57a8.
.Lloc_0057a8:
    ldr r0, .Lloc_00593c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005854
    ldr r0, .Lloc_00593c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005854
    ldr r0, .Lloc_005940
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00582c
    ldr r0, .Lloc_005940
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00582c
    ldr r1, .Lloc_005944
    add r0, pc, #332  @ .Ldata_005948
    str r4, [r1]

@ File offset 0x57fc.
.Lloc_0057fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005914
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057fc
    ldr r0, .Lloc_005940
    bl import_veneer_0004d8

@ File offset 0x582c.
.Lloc_00582c:
    ldr r0, .Lloc_005944
    ldr r1, .Lloc_005938
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005964
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00593c
    bl import_veneer_0004d8

@ File offset 0x5854.
.Lloc_005854:
    ldr r0, .Lloc_005968
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005908
    ldr r0, .Lloc_005968
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005908
    ldr r0, .Lloc_00596c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058d8
    ldr r0, .Lloc_00596c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0058d8
    ldr r1, .Lloc_005970
    add r0, pc, #204  @ .Ldata_005974
    str r4, [r1]

@ File offset 0x58a8.
.Lloc_0058a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005914
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0058a8
    ldr r0, .Lloc_00596c
    bl import_veneer_0004d8

@ File offset 0x58d8.
.Lloc_0058d8:
    ldr r0, .Lloc_005970
    ldr r1, .Lloc_005964
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0059a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005968
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5908.
.Lloc_005908:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5910.
.Lliteral_005910:
    .word 0x3f32b8c3

@ File offset 0x5914.
.Lliteral_005914:
    .word 0x01000193

@ File offset 0x5918.
.Lloc_005918:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x591c.
.Lloc_00591c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5920.
.Lloc_005920:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5924.
.Lloc_005924:
    .fill 0x4, 1, 0x00

@ File offset 0x5928.
.Ldata_005928:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5938.
.Lloc_005938:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x593c.
.Lloc_00593c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5940.
.Lloc_005940:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5944.
.Lloc_005944:
    .fill 0x4, 1, 0x00

@ File offset 0x5948.
.Ldata_005948:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5964.
.Lloc_005964:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5968.
.Lloc_005968:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x596c.
.Lloc_00596c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5970.
.Lloc_005970:
    .fill 0x4, 1, 0x00

@ File offset 0x5974.
.Ldata_005974:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x59ac.
.type sub_0059ac, %function
sub_0059ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_select_word_initialize_scenegraph_at_0059ac, 0x2c0
    .set .Lloc_005a10, sub_0059ac + 0x64
    .set .Lloc_005a40, sub_0059ac + 0x94
    .set .Lloc_005a68, sub_0059ac + 0xbc
    .set .Lloc_005abc, sub_0059ac + 0x110
    .set .Lloc_005aec, sub_0059ac + 0x140
    .set .Lloc_005b14, sub_0059ac + 0x168
    .set .Lloc_005b68, sub_0059ac + 0x1bc
    .set .Lloc_005b98, sub_0059ac + 0x1ec
    .set .Lloc_005bc8, sub_0059ac + 0x21c
    .set .Lliteral_005bd0, sub_0059ac + 0x224
    .set .Lliteral_005bd4, sub_0059ac + 0x228
    .set .Lloc_005bd8, sub_0059ac + 0x22c
    .set .Lloc_005bdc, sub_0059ac + 0x230
    .set .Lloc_005be0, sub_0059ac + 0x234
    .set .Lloc_005be4, sub_0059ac + 0x238
    .set .Ldata_005be8, sub_0059ac + 0x23c
    .set .Lloc_005bf8, sub_0059ac + 0x24c
    .set .Lloc_005bfc, sub_0059ac + 0x250
    .set .Lloc_005c00, sub_0059ac + 0x254
    .set .Lloc_005c04, sub_0059ac + 0x258
    .set .Ldata_005c08, sub_0059ac + 0x25c
    .set .Lloc_005c24, sub_0059ac + 0x278
    .set .Lloc_005c28, sub_0059ac + 0x27c
    .set .Lloc_005c2c, sub_0059ac + 0x280
    .set .Lloc_005c30, sub_0059ac + 0x284
    .set .Ldata_005c34, sub_0059ac + 0x288
    .set .Lloc_005c68, sub_0059ac + 0x2bc
#else
    ldr r0, .Lloc_005bd8
    vldr s0, .Lliteral_005bd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005bdc
    ldr r4, .Lliteral_005bd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a68
    ldr r0, .Lloc_005bdc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005a68
    ldr r0, .Lloc_005be0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a40
    ldr r0, .Lloc_005be0
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005a40
    ldr r1, .Lloc_005be4
    add r0, pc, #472  @ .Ldata_005be8
    str r4, [r1]

@ File offset 0x5a10.
.Lloc_005a10:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a10
    ldr r0, .Lloc_005be0
    bl import_veneer_0004d8

@ File offset 0x5a40.
.Lloc_005a40:
    ldr r0, .Lloc_005be4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005bf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bdc
    bl import_veneer_0004d8

@ File offset 0x5a68.
.Lloc_005a68:
    ldr r0, .Lloc_005bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b14
    ldr r0, .Lloc_005bfc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005b14
    ldr r0, .Lloc_005c00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005aec
    ldr r0, .Lloc_005c00
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005aec
    ldr r1, .Lloc_005c04
    add r0, pc, #332  @ .Ldata_005c08
    str r4, [r1]

@ File offset 0x5abc.
.Lloc_005abc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005abc
    ldr r0, .Lloc_005c00
    bl import_veneer_0004d8

@ File offset 0x5aec.
.Lloc_005aec:
    ldr r0, .Lloc_005c04
    ldr r1, .Lloc_005bf8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005c24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bfc
    bl import_veneer_0004d8

@ File offset 0x5b14.
.Lloc_005b14:
    ldr r0, .Lloc_005c28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bc8
    ldr r0, .Lloc_005c28
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005bc8
    ldr r0, .Lloc_005c2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b98
    ldr r0, .Lloc_005c2c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005b98
    ldr r1, .Lloc_005c30
    add r0, pc, #204  @ .Ldata_005c34
    str r4, [r1]

@ File offset 0x5b68.
.Lloc_005b68:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b68
    ldr r0, .Lloc_005c2c
    bl import_veneer_0004d8

@ File offset 0x5b98.
.Lloc_005b98:
    ldr r0, .Lloc_005c30
    ldr r1, .Lloc_005c24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005c68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005c28
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5bc8.
.Lloc_005bc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5bd0.
.Lliteral_005bd0:
    .word 0x3f32b8c3

@ File offset 0x5bd4.
.Lliteral_005bd4:
    .word 0x01000193

@ File offset 0x5bd8.
.Lloc_005bd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5bdc.
.Lloc_005bdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5be0.
.Lloc_005be0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5be4.
.Lloc_005be4:
    .fill 0x4, 1, 0x00

@ File offset 0x5be8.
.Ldata_005be8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5bf8.
.Lloc_005bf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5bfc.
.Lloc_005bfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5c00.
.Lloc_005c00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5c04.
.Lloc_005c04:
    .fill 0x4, 1, 0x00

@ File offset 0x5c08.
.Ldata_005c08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5c24.
.Lloc_005c24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5c28.
.Lloc_005c28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5c2c.
.Lloc_005c2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5c30.
.Lloc_005c30:
    .fill 0x4, 1, 0x00

@ File offset 0x5c34.
.Ldata_005c34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5c68.
.Lloc_005c68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5c6c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5d1c.
.Lloc_005d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d20.
.Lloc_005d20:
    .fill 0x4, 1, 0x00

@ File offset 0x5d24.
.Lloc_005d24:
    .fill 0x4, 1, 0x00

@ File offset 0x5d28.
.Lloc_005d28:
    .fill 0x4, 1, 0x00

@ File offset 0x5d2c.
.Lloc_005d2c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d30.
.Lloc_005d30:
    .fill 0x4, 1, 0x00

@ File offset 0x5d34.
.Lloc_005d34:
    .fill 0x4, 1, 0x00

@ File offset 0x5d38.
.Lloc_005d38:
    .fill 0x4, 1, 0x00

@ File offset 0x5d3c.
.Lloc_005d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d40.
.Lloc_005d40:
    .fill 0x4, 1, 0x00

@ File offset 0x5d44.
.Lloc_005d44:
    .fill 0x4, 1, 0x00

@ File offset 0x5d48.
.Lloc_005d48:
    .fill 0x4, 1, 0x00

@ File offset 0x5d4c.
.Lloc_005d4c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d50.
.Lloc_005d50:
    .fill 0x4, 1, 0x00

@ File offset 0x5d54.
text_end:
    .fill 0x2ac, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x00000039, 0x00000043, 0x00000044, 0x00000045
    .word 0x00000046, 0x00000047, 0x00000048, 0x00000049
    .word 0x0000004a, 0x00000050, 0x00000006, 0x00000007
    .word 0x00000008, 0x0000000b, 0x0000000e, 0x0000000f
    .word 0x00000010, 0x00000013, 0x00000016, 0x00000017
    .word 0x00000018, 0x0000001b, 0x0000001e, 0x0000001f
    .word 0x00000020, 0x00000023, 0x00000026, 0x00000027
    .word 0x00000028, 0x0000002b, 0x0000002e, 0x0000002f
    .word 0x00000030, 0x00000033, 0x00000036, 0x00000037
    .word 0x00000038, 0x0000003b, 0x0000003e, 0x0000003f
    .word 0x00000040, 0x00000043, 0x0000004e, 0x0000004f
    .word 0x00000050, 0x00000053, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x00000048, 0x00000049, 0x0000004a, 0x0000004d
    .word 0x0000004c, 0x0000004b, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x0000004e, 0x00000021, 0x0000001f, 0x00000020
    .fill 0x10, 1, 0x00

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
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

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
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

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
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x5032316c, 0x4c656e61, 0x56747369, 0x38776569
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x6e493232, 0x69576f66, 0x776f646e
    .word 0x65736142, 0x7473694c, 0x72656e65, 0x334e0045
    .word 0x34707061, 0x6c6f6f74, 0x6e493632, 0x69576f66
    .word 0x776f646e, 0x6b6f6f42, 0x65707954, 0x7473694c
    .word 0x72656e65, 0x334e0045, 0x34707061, 0x6c6f6f74
    .word 0x6e615038, 0x73694c65, 0x61433874, 0x61426c6c
    .word 0x00456b63, 0x6667344e, 0x7034326c, 0x31636f72
    .word 0x73614231, 0x6f725065, 0x73736563, 0x364e0045
    .word 0x4174654e, 0x39317070, 0x6e696f4a, 0x74736546
    .word 0x6c655361, 0x57746365, 0x3264726f, 0x696f4a33
    .word 0x7365466e, 0x65536174, 0x7463656c, 0x64726f57
    .word 0x636f7250, 0x364e0045, 0x4174654e, 0x39317070
    .word 0x6e696f4a, 0x74736546, 0x6c655361, 0x57746365
    .word 0x3464726f, 0x77656956, 0x6f4a3832, 0x65466e69
    .word 0x53617473, 0x63656c65, 0x726f5774, 0x776f4c64
    .word 0x69567265, 0x00457765, 0x654e364e, 0x70704174
    .word 0x6f4a3931, 0x65466e69, 0x53617473, 0x63656c65
    .word 0x726f5774, 0x69563464, 0x38327765, 0x6e696f4a
    .word 0x74736546, 0x6c655361, 0x57746365, 0x5564726f
    .word 0x72657070, 0x77656956, 0x364e0045, 0x4174654e
    .word 0x39317070, 0x6e696f4a, 0x74736546, 0x6c655361
    .word 0x57746365, 0x3464726f, 0x77656956, 0x6f4a3033
    .word 0x65466e69, 0x53617473, 0x63656c65, 0x726f5774
    .word 0x4c474264, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x39317070, 0x6e696f4a, 0x74736546
    .word 0x6c655361, 0x57746365, 0x3464726f, 0x77656956
    .word 0x6f4a3033, 0x65466e69, 0x53617473, 0x63656c65
    .word 0x726f5774, 0x55474264, 0x72657070, 0x77656956
    .word 0x364e0045, 0x4174654e, 0x39317070, 0x6e696f4a
    .word 0x74736546, 0x6c655361, 0x57746365, 0x3464726f
    .word 0x77656956, 0x6f4a3633, 0x65466e69, 0x53617473
    .word 0x63656c65, 0x726f5774, 0x776f4c64, 0x69567265
    .word 0x694c7765, 0x6e657473, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6f4a3931, 0x65466e69, 0x53617473
    .word 0x63656c65, 0x726f5774, 0x69563464, 0x39337765
    .word 0x6e696f4a, 0x74736546, 0x6c655361, 0x57746365
    .word 0x4d64726f, 0x61737365, 0x654d6567, 0x6f4c756e
    .word 0x56726577, 0x45776569, 0x4e364e00, 0x70417465
    .word 0x4a393170, 0x466e696f, 0x61747365, 0x656c6553
    .word 0x6f577463, 0x56346472, 0x34776569, 0x696f4a37
    .word 0x7365466e, 0x65536174, 0x7463656c, 0x64726f57
    .word 0x7373654d, 0x4d656761, 0x4c756e65, 0x7265776f
    .word 0x77656956, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x4174654e, 0x39317070, 0x6e696f4a, 0x74736546
    .word 0x6c655361, 0x57746365, 0x3564726f, 0x6d617246
    .word 0x4a383265, 0x466e696f, 0x61747365, 0x656c6553
    .word 0x6f577463, 0x72466472, 0x42656d61, 0x45657361
    .word 0x4e364e00, 0x70417465, 0x4a393170, 0x466e696f
    .word 0x61747365, 0x656c6553, 0x6f577463, 0x46356472
    .word 0x656d6172, 0x6f4a3832, 0x65466e69, 0x53617473
    .word 0x63656c65, 0x726f5774, 0x69614d64, 0x6172466e
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x6f4a3931
    .word 0x65466e69, 0x53617473, 0x63656c65, 0x726f5774
    .word 0x72463564, 0x33656d61, 0x696f4a35, 0x7365466e
    .word 0x65536174, 0x7463656c, 0x64726f57, 0x63736544
    .word 0x74706972, 0x466e6f69, 0x656d6172, 0x364e0045
    .word 0x4174654e, 0x39317070, 0x6e696f4a, 0x74736546
    .word 0x6c655361, 0x57746365, 0x3664726f, 0x74737953
    .word 0x33326d65, 0x6e696f4a, 0x74736546, 0x6c655361
    .word 0x57746365, 0x5764726f, 0x456b726f, 0x4e364e00
    .word 0x70417465, 0x4a393170, 0x466e696f, 0x61747365
    .word 0x656c6553, 0x6f577463, 0x53366472, 0x65747379
    .word 0x4a36326d, 0x466e696f, 0x61747365, 0x656c6553
    .word 0x6f577463, 0x75426472, 0x65646c69, 0x4e004572
    .word 0x74654e36, 0x31707041, 0x696f4a39, 0x7365466e
    .word 0x65536174, 0x7463656c, 0x64726f57, 0x73795336
    .word 0x326d6574, 0x696f4a37, 0x7365466e, 0x65536174
    .word 0x7463656c, 0x64726f57, 0x77656956, 0x7473694c
    .word 0x364e0045, 0x4174654e, 0x39317070, 0x6e696f4a
    .word 0x74736546, 0x6c655361, 0x57746365, 0x3664726f
    .word 0x74737953, 0x30336d65, 0x6e696f4a, 0x74736546
    .word 0x6c655361, 0x57746365, 0x5664726f, 0x4f776569
    .word 0x63656a62, 0x00457374, 0x654e364e, 0x70704174
    .word 0x6f4a3931, 0x65466e69, 0x53617473, 0x63656c65
    .word 0x726f5774, 0x79533664, 0x6d657473, 0x6f4a3133
    .word 0x65466e69, 0x53617473, 0x63656c65, 0x726f5774
    .word 0x61724664, 0x6146656d, 0x726f7463, 0x4e004579
    .word 0x74654e36, 0x31707041, 0x696f4a39, 0x7365466e
    .word 0x65536174, 0x7463656c, 0x64726f57, 0x73795336
    .word 0x336d6574, 0x696f4a32, 0x7365466e, 0x65536174
    .word 0x7463656c, 0x64726f57, 0x6d617246, 0x69775365
    .word 0x65686374, 0x4e004572, 0x74654e36, 0x31707041
    .word 0x696f4a39, 0x7365466e, 0x65536174, 0x7463656c
    .word 0x64726f57, 0x73795336, 0x336d6574, 0x696f4a36
    .word 0x7365466e, 0x65536174, 0x7463656c, 0x64726f57
    .word 0x6c707041, 0x74616369, 0x536e6f69, 0x65747379
    .word 0x4e00456d, 0x74654e36, 0x31707041, 0x696f4a39
    .word 0x7365466e, 0x65536174, 0x7463656c, 0x64726f57
    .word 0x73795336, 0x336d6574, 0x696f4a37, 0x7365466e
    .word 0x65536174, 0x7463656c, 0x64726f57, 0x77656956
    .word 0x74737953, 0x63416d65, 0x73736563, 0x0045726f
    .word 0x654e394e, 0x70704174, 0x3262694c, 0x35314955
    .word 0x4174654e, 0x6d457070, 0x56797470, 0x45776569
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x73795336
    .word 0x326d6574, 0x74654e32, 0x56707041, 0x4c776569
    .word 0x65747369, 0x4272656e, 0x45657361, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414934, 0x63696c70, 0x6f697461, 0x6172466e
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x74654e39
    .word 0x4c707041, 0x53366269, 0x65747379, 0x4935326d
    .word 0x6c707041, 0x74616369, 0x466e6f69, 0x656d6172
    .word 0x74697753, 0x72656863, 0x394e0045, 0x4174654e
    .word 0x694c7070, 0x79533662, 0x6d657473, 0x41493532
    .word 0x696c7070, 0x69746163, 0x79536e6f, 0x6d657473
    .word 0x6c697542, 0x45726564, 0xffffff00, 0x00000000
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
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0xc4, 1, 0x00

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
    .fill 0xe8, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "JoinFestaSelectWord"

@ File offset 0x7014.
module_name_end:
segments:
    .word 0x000180, 0x5bd4, 0  @ segment 0
    .word 0x006000, 0xf1c, 1  @ segment 1
    .word 0x00be2c, 0x7c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x7050.
segments_end:
named_exports:
    .word 0x007068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x7058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x7068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x707b.
export_strings_end:
    .byte 0x00

@ File offset 0x707c.
import_patches:
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00009dc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00355c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00381c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00431c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00489c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00539c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00565c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00591c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00357c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00383c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003afc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00407c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00433c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00567c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00593c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0035a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005660 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005be0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005680 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005940 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0035ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00386c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00436c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00462c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00512c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00596c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c101, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ec81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c201, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bdc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f101, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f141, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c441, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ef81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003838 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003af8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003db8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004078 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0035a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0035e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d3c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d441, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d401, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d381, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000e641, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e601, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000e501, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e6c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e581, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e701, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e541, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e5c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000e681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b941, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f081, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000be01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000c501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001781, 2, 1, 0, 0, 0x0
    cro_patch 0x00002101, 2, 1, 0, 0, 0x0
    cro_patch 0x00002481, 2, 1, 0, 0, 0x0
    cro_patch 0x00002881, 2, 1, 0, 0, 0x0
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x000029c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001341, 2, 0, 0, 0, 0x8
    cro_patch 0x000013c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001441, 2, 0, 0, 0, 0x8
    cro_patch 0x000014c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001601, 2, 0, 0, 0, 0x8
    cro_patch 0x00001681, 2, 0, 0, 0, 0x8
    cro_patch 0x00002581, 2, 0, 0, 0, 0x8
    cro_patch 0x00002601, 2, 0, 0, 0, 0x8
    cro_patch 0x000028c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b81, 2, 1, 0, 0, 0x8
    cro_patch 0x00001541, 2, 0, 0, 0, 0x8
    cro_patch 0x00001701, 2, 0, 0, 0, 0x8
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002081, 2, 0, 0, 0, 0x8
    cro_patch 0x00002141, 2, 0, 0, 0, 0x8
    cro_patch 0x00002401, 2, 0, 0, 0, 0x8
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002681, 2, 0, 0, 0, 0x8
    cro_patch 0x00002741, 2, 0, 0, 0, 0x8
    cro_patch 0x00002801, 2, 0, 0, 0, 0x8
    cro_patch 0x00002941, 2, 1, 0, 0, 0x8
    cro_patch 0x000017c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002201, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_003564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005be4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004344 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005684 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005944 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0035b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003df0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005970 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c30 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x84b0.
import_patches_end:
named_imports:
    .word 0x008988, 0x00707c  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x008998, 0x007088  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0089a8, 0x007094  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0089bc, 0x0070a0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0089d0, 0x0070ac  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0089e3, 0x0070d0  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0089ea, 0x0070dc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0089f1, 0x0070e8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x008a53, 0x00719c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008ac7, 0x007250  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008b4a, 0x007304  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x008b90, 0x0073b8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008be5, 0x00746c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x008c43, 0x007520  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x008c6e, 0x00752c  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x008c9a, 0x007538  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x008cdc, 0x007544  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x008d09, 0x007580  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x008d6e, 0x00758c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x008da6, 0x0075d4  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008de1, 0x00761c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008e1d, 0x007664  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x008e60, 0x0076ac  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x008e83, 0x0076b8  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008ea3, 0x007700  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008ec3, 0x00770c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008f36, 0x007754  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x008f58, 0x007760  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008f7b, 0x0077a8  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008fa4, 0x0077b4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008fbf, 0x0077fc  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008ff4, 0x007808  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x009011, 0x007814  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x00903b, 0x007820  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x009073, 0x00782c  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x0090bb, 0x007838  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x009104, 0x007844  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x009131, 0x007850  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x009180, 0x00785c  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x0091ae, 0x007868  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x0091dc, 0x007874  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00920c, 0x007880  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00923e, 0x00788c  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x009281, 0x007898  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x0092f7, 0x0078a4  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x00932a, 0x0078b0  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x009374, 0x0078bc  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x0093e6, 0x0078c8  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x009419, 0x0078d4  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x00945c, 0x0078e0  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x009486, 0x0078ec  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x0094af, 0x0078f8  @ _ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj (VA 0x0030404c ARM)
    .word 0x0094de, 0x007904  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x0094fe, 0x007910  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x009536, 0x00791c  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x009594, 0x007928  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0095c0, 0x007934  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x009611, 0x007940  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
    .word 0x009668, 0x00794c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0096d2, 0x007958  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x009725, 0x007964  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x009785, 0x007a18  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0097f7, 0x007acc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x009878, 0x007b80  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x009898, 0x007b8c  @ _ZN4gfl23str6StrBuf6SetStrERKS1_ (VA 0x00354454 ARM)
    .word 0x0098b9, 0x007b98  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x0098e8, 0x007ba4  @ _ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE (VA 0x00354600 ARM)
    .word 0x00991b, 0x007bb0  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x009933, 0x007bbc  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00997c, 0x007bc8  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x0099dc, 0x007bd4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009a05, 0x007be0  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x009a2e, 0x007bec  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x009a50, 0x007bf8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x009a7f, 0x007c04  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x009acc, 0x007c10  @ _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
    .word 0x009af0, 0x007c1c  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x009b22, 0x007c28  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009b5a, 0x007c34  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009b98, 0x007c40  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009bb1, 0x007c4c  @ _ZN8Savedata17JoinFestaDataSave10SetPatternEN15JoinFestaScript11PatternTypeEtt (VA 0x0043e174 ARM)
    .word 0x009c00, 0x007c58  @ _ZN8Savedata17JoinFestaDataSave24SetSelectWordAppTutorialEv (VA 0x0043ecd8 ARM)
    .word 0x009c3c, 0x007c64  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x009c7e, 0x007c70  @ _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
    .word 0x009cc0, 0x007c7c  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x009cec, 0x007c88  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x009d19, 0x007c94  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
    .word 0x009d60, 0x007ca0  @ _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
    .word 0x009d87, 0x007cac  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x009dbb, 0x007cd0  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x009deb, 0x007cf4  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x009e34, 0x007d18  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x009e65, 0x007d3c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x009e97, 0x007d48  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x009edb, 0x007d54  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x009f05, 0x007d60  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x009f68, 0x007d6c  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x009fa3, 0x007d78  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x009fd2, 0x007d84  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00a000, 0x007d90  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00a032, 0x007d9c  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00a07d, 0x007da8  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00a0d1, 0x007dc0  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00a106, 0x007dcc  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00a13b, 0x007dd8  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00a171, 0x007de4  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00a1a7, 0x007df0  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00a1dd, 0x007dfc  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00a213, 0x007e08  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00a243, 0x007e14  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00a273, 0x007e20  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00a317, 0x007e68  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00a358, 0x007e74  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00a3eb, 0x007e80  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00a41c, 0x007e8c  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00a457, 0x007e98  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00a48a, 0x007ea4  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
    .word 0x00a4c8, 0x007eb0  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv (VA 0x00466618 ARM)
    .word 0x00a515, 0x007ebc  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable15IsOpenMessageIdEj (VA 0x004700e0 ARM)
    .word 0x00a55a, 0x007ec8  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable19GetMessageTableSizeENS1_8CategoryE (VA 0x0047016c ARM)
    .word 0x00a5b0, 0x007ed4  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable5SetupEPvS2_ (VA 0x004701a0 ARM)
    .word 0x00a5ee, 0x007ee0  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableC1Ev (VA 0x004702d4 ARM)
    .word 0x00a624, 0x007eec  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev (VA 0x00470310 ARM)
    .word 0x00a65a, 0x007ef8  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00a67b, 0x007f04  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00a6a9, 0x007f4c  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00a6ca, 0x007f58  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00a6e9, 0x007fa0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00a708, 0x007fe8  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x00a733, 0x007ff4  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00a75a, 0x008000  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a78d, 0x00800c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a7b1, 0x008018  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00a7d7, 0x008024  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a823, 0x008030  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00a870, 0x00803c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00a8b4, 0x008048  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00a8e4, 0x008054  @ _ZNK8Savedata17JoinFestaDataSave10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004a7260 ARM)
    .word 0x00a932, 0x008060  @ _ZNK8Savedata17JoinFestaDataSave15IsUseSelectWordEj (VA 0x004a74c0 ARM)
    .word 0x00a966, 0x00806c  @ _ZNK8Savedata17JoinFestaDataSave18GetPatternCateogryEN15JoinFestaScript11PatternTypeE (VA 0x004a7568 ARM)
    .word 0x00a9bc, 0x008078  @ _ZNK8Savedata17JoinFestaDataSave24GetSelectWordAppTutorialEv (VA 0x004a775c ARM)
    .word 0x00a9f9, 0x008084  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x00aa19, 0x008090  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x00aa4b, 0x00809c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00aa6b, 0x0080a8  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00aa83, 0x0080b4  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00aaac, 0x0080c0  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00aad9, 0x0080cc  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00ab08, 0x0080d8  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00ab38, 0x008120  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00ab5e, 0x0081bc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00ab87, 0x008270  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00abb1, 0x008294  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00abf5, 0x008348  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00ac48, 0x0083fc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8988.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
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
    .asciz "_ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList20SetButtonSEPaneIndexEjj"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBuf6SetStrERKS1_"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufC1ERKS1_PNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSet14ClearAllBufferEv"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata17JoinFestaDataSave10SetPatternEN15JoinFestaScript11PatternTypeEtt"
    .asciz "_ZN8Savedata17JoinFestaDataSave24SetSelectWordAppTutorialEv"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable15IsOpenMessageIdEj"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable19GetMessageTableSizeENS1_8CategoryE"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable5SetupEPvS2_"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableC1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev"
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
    .asciz "_ZNK8Savedata17JoinFestaDataSave15IsUseSelectWordEj"
    .asciz "_ZNK8Savedata17JoinFestaDataSave18GetPatternCateogryEN15JoinFestaScript11PatternTypeE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave24GetSelectWordAppTutorialEv"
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

@ File offset 0xaca4.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000b58 - text_start) << 4), 2, 1, 0, 0, 0x28
    cro_patch ((.Lloc_000b5c - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_001030 - text_start) << 4), 2, 1, 0, 0, 0xb8
    cro_patch ((.Lloc_001bf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003260 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003558 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_003818 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_003ad8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003d98 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004058 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004318 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_0045d8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_004898 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_004b58 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_004e18 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_0050d8 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_005398 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_005658 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_005918 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_005bd8 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_005d24 - text_start) << 4), 2, 0, 0, 0, 0x31ac
    cro_patch ((.Lloc_005d3c - text_start) << 4), 2, 0, 0, 0, 0x346c
    cro_patch ((.Lloc_005d2c - text_start) << 4), 2, 0, 0, 0, 0x372c
    cro_patch ((.Lloc_005d34 - text_start) << 4), 2, 0, 0, 0, 0x39ec
    cro_patch ((.Lloc_005d1c - text_start) << 4), 2, 0, 0, 0, 0x3cac
    cro_patch ((.Lloc_005d48 - text_start) << 4), 2, 0, 0, 0, 0x3f6c
    cro_patch ((.Lloc_005d20 - text_start) << 4), 2, 0, 0, 0, 0x422c
    cro_patch ((.Lloc_005d50 - text_start) << 4), 2, 0, 0, 0, 0x44ec
    cro_patch ((.Lloc_005d40 - text_start) << 4), 2, 0, 0, 0, 0x47ac
    cro_patch ((.Lloc_005d44 - text_start) << 4), 2, 0, 0, 0, 0x4a6c
    cro_patch ((.Lloc_005d38 - text_start) << 4), 2, 0, 0, 0, 0x4d2c
    cro_patch ((.Lloc_005d30 - text_start) << 4), 2, 0, 0, 0, 0x4fec
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x52ac
    cro_patch ((.Lloc_005d28 - text_start) << 4), 2, 0, 0, 0, 0x556c
    cro_patch ((.Lloc_005d4c - text_start) << 4), 2, 0, 0, 0, 0x582c
    cro_patch ((.Lloc_001190 - text_start) << 4), 2, 0, 0, 0, 0x1024
    cro_patch ((.Lloc_001194 - text_start) << 4), 2, 0, 0, 0, 0x103c
    cro_patch ((.Lloc_001198 - text_start) << 4), 2, 0, 0, 0, 0x102c
    cro_patch ((.Lloc_00119c - text_start) << 4), 2, 0, 0, 0, 0x1034
    cro_patch ((.Lloc_0011a0 - text_start) << 4), 2, 0, 0, 0, 0x1044
    cro_patch ((.Lloc_0012a8 - text_start) << 4), 2, 0, 0, 0, 0x1158
    cro_patch ((.Lloc_0012ac - text_start) << 4), 2, 0, 0, 0, 0x114c
    cro_patch ((.Lloc_0012b0 - text_start) << 4), 2, 0, 0, 0, 0x113c
    cro_patch ((.Lloc_0012b4 - text_start) << 4), 2, 0, 0, 0, 0x1144
    cro_patch ((.Lloc_0012b8 - text_start) << 4), 2, 0, 0, 0, 0x1154
    cro_patch ((.Lloc_0019c4 - text_start) << 4), 2, 0, 0, 0, 0x1880
    cro_patch ((.Lloc_0019c8 - text_start) << 4), 2, 0, 0, 0, 0x1868
    cro_patch ((.Lloc_0019cc - text_start) << 4), 2, 0, 0, 0, 0x1858
    cro_patch ((.Lloc_0019d0 - text_start) << 4), 2, 0, 0, 0, 0x1860
    cro_patch ((.Lloc_0019d4 - text_start) << 4), 2, 0, 0, 0, 0x1870
    cro_patch ((.Lloc_002b88 - text_start) << 4), 2, 0, 0, 0, 0x2a38
    cro_patch ((.Lloc_002b8c - text_start) << 4), 2, 0, 0, 0, 0x2a2c
    cro_patch ((.Lloc_002b90 - text_start) << 4), 2, 0, 0, 0, 0x2a1c
    cro_patch ((.Lloc_002b94 - text_start) << 4), 2, 0, 0, 0, 0x2a24
    cro_patch ((.Lloc_002b98 - text_start) << 4), 2, 0, 0, 0, 0x2a34
    cro_patch ((.Lloc_002bdc - text_start) << 4), 2, 0, 0, 0, 0x2a8c
    cro_patch ((.Lloc_002be0 - text_start) << 4), 2, 0, 0, 0, 0x2a80
    cro_patch ((.Lloc_002be4 - text_start) << 4), 2, 0, 0, 0, 0x2a70
    cro_patch ((.Lloc_002be8 - text_start) << 4), 2, 0, 0, 0, 0x2a78
    cro_patch ((.Lloc_002bec - text_start) << 4), 2, 0, 0, 0, 0x2a88
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5b14
    cro_patch 0x0005b040, 2, 0, 0, 0, 0x5b1c
    cro_patch 0x0005b080, 2, 0, 0, 0, 0x5b24
    cro_patch 0x0005b0c0, 2, 0, 0, 0, 0x5b30
    cro_patch 0x0005b100, 2, 0, 0, 0, 0x5b40
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x368
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x370
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x378
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x380
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x384
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x388
    cro_patch 0x0000b641, 2, 0, 0, 0, 0x388
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x388
    cro_patch 0x0000c341, 2, 0, 0, 0, 0x388
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x388
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x38c
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x38c
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x38c
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0x38c
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x38c
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x390
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x390
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x390
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x390
    cro_patch 0x0000c381, 2, 0, 0, 0, 0x390
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x390
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x394
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x394
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x394
    cro_patch 0x0000be81, 2, 0, 0, 0, 0x394
    cro_patch 0x0000c581, 2, 0, 0, 0, 0x394
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x394
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x398
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x398
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x398
    cro_patch 0x0000bd01, 2, 0, 0, 0, 0x398
    cro_patch 0x0000c401, 2, 0, 0, 0, 0x398
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x398
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x39c
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x3a0
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x3a0
    cro_patch 0x0000b481, 2, 0, 0, 0, 0x3a0
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x3a0
    cro_patch 0x0000c181, 2, 0, 0, 0, 0x3a0
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x3a0
    cro_patch 0x0000d941, 2, 0, 0, 0, 0x3a4
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x3a8
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x3ac
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x3b0
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x3e8
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0x2690
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0x2690
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x2690
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x41c
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x43c
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x44c
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x4b4
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x4c8
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x5c4
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x5fc
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x630
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x668
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x6c4
    cro_patch 0x0000a701, 2, 0, 0, 0, 0xa18
    cro_patch 0x0000a341, 2, 0, 0, 0, 0xae4
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0xb18
    cro_patch 0x0000a801, 2, 0, 0, 0, 0xb1c
    cro_patch 0x0000a781, 2, 0, 0, 0, 0xb8c
    cro_patch 0x0000a841, 2, 0, 0, 0, 0xb90
    cro_patch 0x0000a881, 2, 0, 0, 0, 0xb94
    cro_patch 0x0000a501, 2, 0, 0, 0, 0xc50
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0xc94
    cro_patch 0x0000a301, 2, 0, 0, 0, 0xebc
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0xf5c
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x121c
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x1298
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x12a8
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x12ac
    cro_patch 0x0000b581, 2, 0, 0, 0, 0x132c
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x133c
    cro_patch 0x0000bd81, 2, 0, 0, 0, 0x1340
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x13c4
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x13d4
    cro_patch 0x0000c041, 2, 0, 0, 0, 0x13d8
    cro_patch 0x0000c001, 2, 0, 0, 0, 0x13dc
    cro_patch 0x0000c681, 2, 0, 0, 0, 0x13e0
    cro_patch 0x0000c481, 2, 0, 0, 0, 0x1514
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x15ac
    cro_patch 0x0000c241, 2, 0, 0, 0, 0x15fc
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0x1648
    cro_patch 0x0000c881, 2, 0, 0, 0, 0x164c
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0x2b3c
    cro_patch 0x0000d081, 2, 0, 0, 0, 0x2b3c
    cro_patch 0x0000d541, 2, 0, 0, 0, 0x2b3c
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x1650
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x28d4
    cro_patch 0x0000d141, 2, 0, 0, 0, 0x1660
    cro_patch 0x0000d181, 2, 0, 0, 0, 0x1690
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0x16b0
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0x1940
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0x1a00
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x1a1c
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x1a2c
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x1a30
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x1a7c
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x1a80
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x1a94
    cro_patch 0x0000d741, 2, 0, 0, 0, 0x1a84
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x1aa4
    cro_patch 0x0000d341, 2, 0, 0, 0, 0x1bc0
    cro_patch 0x0000d301, 2, 0, 0, 0, 0x1c24
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x1cfc
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x1d20
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x1d40
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x1d48
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x1d50
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x1d58
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x1d98
    cro_patch 0x0000db41, 2, 0, 0, 0, 0x1da0
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x1dd8
    cro_patch 0x0000db01, 2, 0, 0, 0, 0x1de0
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x1e2c
    cro_patch 0x0000df81, 2, 0, 0, 0, 0x1e30
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0x1f40
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x1fa0
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x21b8
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x21c8
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x2274
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x22fc
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x2300
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x2304
    cro_patch 0x0000e7c1, 2, 0, 0, 0, 0x1ff8
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x2338
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x1e88
    cro_patch 0x0000e781, 2, 0, 0, 0, 0x2360
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x23b8
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x1e5c
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x255c
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x25ec
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0x2688
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0x268c
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x2698
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x269c
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x26ac
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x26b0
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x26b4
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x26b8
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x26bc
    cro_patch 0x0000d201, 2, 0, 0, 0, 0x26bc
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x26bc
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x26c0
    cro_patch 0x0000d241, 2, 0, 0, 0, 0x26c0
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x26c0
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x26c4
    cro_patch 0x0000d101, 2, 0, 0, 0, 0x26c4
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x26cc
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0x26d4
    cro_patch 0x0000d041, 2, 0, 0, 0, 0x26d4
    cro_patch 0x0000d501, 2, 0, 0, 0, 0x26d4
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0x26d8
    cro_patch 0x0000d001, 2, 0, 0, 0, 0x26d8
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x26d8
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x26dc
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x26e0
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x26e4
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x26e8
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x26f0
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x26f8
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x26fc
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x2700
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x2704
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0x270c
    cro_patch 0x0000df41, 2, 0, 0, 0, 0x2730
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x2738
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x2740
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x2748
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x2750
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0x2758
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x2760
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x2768
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x279c
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x27a4
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x27ac
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x2808
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0x2e6c
    cro_patch 0x0000c781, 2, 0, 0, 0, 0x2ec4
    cro_patch 0x0000c741, 2, 0, 0, 0, 0x2f14
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x2f60
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x2f64
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x2fd4
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x2fd8
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x2fdc
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x3098
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x30e4
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x30f4
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x3154
    cro_patch 0x00001941, 2, 1, 0, 0, 0x13c
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x144
    cro_patch 0x00001f41, 2, 1, 0, 0, 0x134
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x14c
    cro_patch 0x00002381, 2, 1, 0, 0, 0x154
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x160
    cro_patch 0x00009c01, 2, 1, 0, 0, 0x168
    cro_patch 0x00009e41, 2, 1, 0, 0, 0x170
    cro_patch 0x0000a141, 2, 1, 0, 0, 0x17c
    cro_patch 0x0000a901, 2, 1, 0, 0, 0x17c
    cro_patch 0x0000ab41, 2, 1, 0, 0, 0x17c
    cro_patch 0x0000acc1, 2, 1, 0, 0, 0x17c
    cro_patch 0x0000adc1, 2, 1, 0, 0, 0x1ac
    cro_patch 0x0000b3c1, 2, 1, 0, 0, 0x1b8
    cro_patch 0x0000b9c1, 2, 1, 0, 0, 0x1c4
    cro_patch 0x0000bfc1, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000c0c1, 2, 1, 0, 0, 0x1dc
    cro_patch 0x0000c701, 2, 1, 0, 0, 0x1dc
    cro_patch 0x0000c841, 2, 1, 0, 0, 0x1fc
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x208
    cro_patch 0x00002301, 2, 1, 0, 0, 0x208
    cro_patch 0x0000c941, 2, 1, 0, 0, 0x208
    cro_patch 0x0000ce01, 2, 1, 0, 0, 0x214
    cro_patch 0x0000d2c1, 2, 1, 0, 0, 0x220
    cro_patch 0x0000d801, 2, 1, 0, 0, 0x220
    cro_patch 0x0000d9c1, 2, 1, 0, 0, 0x240
    cro_patch 0x0000dac1, 2, 1, 0, 0, 0x24c
    cro_patch 0x0000e041, 2, 1, 0, 0, 0x258
    cro_patch 0x0000e141, 2, 1, 0, 0, 0x260
    cro_patch 0x0000e241, 2, 1, 0, 0, 0x268
    cro_patch 0x0000e381, 2, 1, 0, 0, 0x274
    cro_patch 0x0000e441, 2, 1, 0, 0, 0x280
    cro_patch 0x0000eb01, 2, 1, 0, 0, 0x28c
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x294
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x2a0
    cro_patch 0x00002041, 2, 1, 0, 0, 0x2a0
    cro_patch 0x00002701, 2, 1, 0, 0, 0x2a8
    cro_patch 0x000027c1, 2, 1, 0, 0, 0x2b0
    cro_patch 0x00002541, 2, 1, 0, 0, 0x2b8
    cro_patch 0x00001401, 2, 1, 0, 0, 0x2ec
    cro_patch 0x00001481, 2, 1, 0, 0, 0x307
    cro_patch 0x00001381, 2, 1, 0, 0, 0x2c0
    cro_patch 0x00001501, 2, 1, 0, 0, 0x32a
    cro_patch 0x00001581, 2, 1, 0, 0, 0x34e
    cro_patch 0x00001641, 2, 1, 0, 0, 0x376
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x394
    cro_patch 0x00001741, 2, 1, 0, 0, 0x3ae
    cro_patch 0x00001801, 2, 1, 0, 0, 0x3e6
    cro_patch 0x00001b01, 2, 1, 0, 0, 0x428
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x46a
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x4ae
    cro_patch 0x00001d41, 2, 1, 0, 0, 0x4f2
    cro_patch 0x00001e01, 2, 1, 0, 0, 0x53c
    cro_patch 0x00002001, 2, 1, 0, 0, 0x589
    cro_patch 0x000020c1, 2, 1, 0, 0, 0x5de
    cro_patch 0x00002181, 2, 1, 0, 0, 0x621
    cro_patch 0x00002241, 2, 1, 0, 0, 0x664
    cro_patch 0x00002441, 2, 1, 0, 0, 0x6ae
    cro_patch 0x00002501, 2, 1, 0, 0, 0x6ed
    cro_patch 0x000025c1, 2, 1, 0, 0, 0x72f
    cro_patch 0x00002641, 2, 1, 0, 0, 0x772
    cro_patch 0x000026c1, 2, 1, 0, 0, 0x7b8
    cro_patch 0x00002781, 2, 1, 0, 0, 0x7ff
    cro_patch 0x00002841, 2, 1, 0, 0, 0x847
    cro_patch 0x00002901, 2, 1, 0, 0, 0x893
    cro_patch 0x00002981, 2, 1, 0, 0, 0x8e0
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x901
    cro_patch 0x00002ac1, 2, 1, 0, 0, 0x92d
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x95b
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x98a
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x9c4
    cro_patch ((.Lloc_000598 - text_start) << 4), 2, 1, 0, 0, 0x9c4
    cro_patch ((.Lloc_000778 - text_start) << 4), 2, 1, 0, 0, 0x9c4
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x9c4
    cro_patch ((.Lloc_000740 - text_start) << 4), 2, 1, 0, 0, 0x9e8
    cro_patch ((.Lloc_001028 - text_start) << 4), 2, 1, 0, 0, 0xa18
    cro_patch ((.Lloc_0010d8 - text_start) << 4), 2, 1, 0, 0, 0xa18
    cro_patch ((.Lloc_001170 - text_start) << 4), 2, 1, 0, 0, 0xa18
    cro_patch ((.Lloc_001414 - text_start) << 4), 2, 1, 0, 0, 0xae0
    cro_patch ((.Lloc_0014a8 - text_start) << 4), 2, 1, 0, 0, 0xb40
    cro_patch ((.Lloc_001540 - text_start) << 4), 2, 1, 0, 0, 0xba0
    cro_patch ((.Lloc_001b78 - text_start) << 4), 2, 1, 0, 0, 0xc00
    cro_patch ((.Lloc_001728 - text_start) << 4), 2, 1, 0, 0, 0xc10
    cro_patch ((.Lloc_001778 - text_start) << 4), 2, 1, 0, 0, 0xc10
    cro_patch ((.Lloc_0017c4 - text_start) << 4), 2, 1, 0, 0, 0xc10
    cro_patch ((.Lloc_003090 - text_start) << 4), 2, 1, 0, 0, 0xc10
    cro_patch ((.Lloc_0030dc - text_start) << 4), 2, 1, 0, 0, 0xc10
    cro_patch ((.Lloc_001b7c - text_start) << 4), 2, 1, 0, 0, 0xc88
    cro_patch ((.Lloc_002a88 - text_start) << 4), 2, 1, 0, 0, 0xc98
    cro_patch ((.Lloc_001b74 - text_start) << 4), 2, 1, 0, 0, 0xce4
    cro_patch ((.Lloc_001b98 - text_start) << 4), 2, 1, 0, 0, 0xce4
    cro_patch ((.Lloc_001ba8 - text_start) << 4), 2, 1, 0, 0, 0xce4
    cro_patch ((.Lloc_001d3c - text_start) << 4), 2, 1, 0, 0, 0xd30
    cro_patch ((.Lloc_001da0 - text_start) << 4), 2, 1, 0, 0, 0xd30
    cro_patch ((.Lloc_001df8 - text_start) << 4), 2, 1, 0, 0, 0xd30
    cro_patch ((.Lloc_0032d0 - text_start) << 4), 2, 1, 0, 0, 0xd30
    cro_patch ((.Lloc_003328 - text_start) << 4), 2, 1, 0, 0, 0xd30
    cro_patch ((.Lloc_001e78 - text_start) << 4), 2, 1, 0, 0, 0xda0
    cro_patch ((.Lloc_001e9c - text_start) << 4), 2, 1, 0, 0, 0xda0
    cro_patch ((.Lloc_001ebc - text_start) << 4), 2, 1, 0, 0, 0xda0
    cro_patch ((.Lloc_001fa8 - text_start) << 4), 2, 1, 0, 0, 0xdb0
    cro_patch ((.Lloc_0020b8 - text_start) << 4), 2, 1, 0, 0, 0xe08
    cro_patch ((.Lloc_00211c - text_start) << 4), 2, 1, 0, 0, 0xe08
    cro_patch ((.Lloc_002174 - text_start) << 4), 2, 1, 0, 0, 0xe08
    cro_patch ((.Lloc_002334 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_0023f0 - text_start) << 4), 2, 1, 0, 0, 0xe18
    cro_patch ((.Lloc_002478 - text_start) << 4), 2, 1, 0, 0, 0xe28
    cro_patch ((.Lloc_001f8c - text_start) << 4), 2, 1, 0, 0, 0xe3c
    cro_patch ((.Lloc_0026d8 - text_start) << 4), 2, 1, 0, 0, 0xe48
    cro_patch ((.Lloc_002768 - text_start) << 4), 2, 1, 0, 0, 0xe48
    cro_patch ((.Lloc_0027ec - text_start) << 4), 2, 1, 0, 0, 0xe48
    cro_patch ((.Lloc_002804 - text_start) << 4), 2, 1, 0, 0, 0xeb4
    cro_patch ((.Lloc_0020bc - text_start) << 4), 2, 1, 0, 0, 0xec4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5b98
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5bd4
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xf1c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xf1c

@ File offset 0xbe2c.
data:
internal_patches_end:
data_start:
    .fill 0x7c, 1, 0x00

@ File offset 0xbea8.
data_end:
    .fill 0x158, 1, 0xcc

cro_end:
