#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xbb41fb3b, 0xad3f275e, 0x100e7a73, 0x1b9a12d6
    .word 0xe2b771be, 0xbc9c48bb, 0xc1f081b9, 0xe46a6290
    .word 0x323257b8, 0x44e3a040, 0x8d4cb2ce, 0xd756cdfa
    .word 0x365ebdc4, 0x6ea7b877, 0x98b795da, 0x0953db62
    .word 0x8f5d4a11, 0xa0db9894, 0x18f57e48, 0x2f2abf98
    .word 0x7e524333, 0xc68b0b86, 0x81ab34d7, 0x2252fdaa
    .word 0xde549c6d, 0x460c66e5, 0xd8326f88, 0xdde9570e
    .word 0xee57fa0f, 0x62a7d20c, 0xc8d936b0, 0x3aa3c3e0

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
    .word 0x015058, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x01506c, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x01826c, 0x0  @ indexed_imports
    .word 0x01826c, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x01b3e8, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x01b3e8, 0x0  @ unknown_130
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

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3pml9PokeParty8CopyFromERKS0_ (VA 0x0031f1e8 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN8Savedata8MyStatus8CopyFromERKS0_ (VA 0x00443ce4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6NetApp3NBR6NBRNet6UpdateEv (VA 0x003cf3f4 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv (VA 0x004a2c88 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil10GetMsgDataEv (VA 0x0030f4c8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEv (VA 0x00310d2c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPNS2_7G2DUtil11LAYOUT_WORKEjPNS6_13LytMultiResIDEPNS5_3str7MsgDataEPN5print7WordSetE (VA 0x002e7d54 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib2UI16NetAppCursorView18CursorMoveToButtonEj (VA 0x00459530 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPN3app4util4HeapEPNS3_19AppRenderingManagerEPv (VA 0x0045af28 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev (VA 0x0045b0a0 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3App4Tool15MessageMenuView7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ced50 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x002ce4c8 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE (VA 0x00459bcc ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjPNS_7Message14MessageUtilityE (VA 0x002ceb14 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev (VA 0x002cedf8 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEjj (VA 0x0048ee78 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZNK8Savedata8MyStatus7GetIconEv (VA 0x004a86ec ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN6NetApp3NBR6NBRNet7SendEndEv (VA 0x003cf42c ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN6NetApp3NBR6NBRNet18RegistRecvListenerEPNS0_18NBRNetRecvListenerE (VA 0x003cf198 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN6NetApp3NBR6NBRNet26AddRecvPacketEnableCommandEh (VA 0x003cf3b4 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN6NetApp3NBR6NBRNet20UnregistRecvListenerEv (VA 0x003cf2c0 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN6NetApp3NBR6NBRNet28ClearRecvPacketEnableCommandEv (VA 0x002fe948 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN6NetApp3NBR6NBRNet12SendContinueENS0_12NBRNetDefine15ContinueCommandE (VA 0x003ceb90 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN6NetApp3NBR6NBRNet16GetConnectionNumEv (VA 0x003ceff4 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN6NetApp3NBR6NBRNet17IsTimingLoopCheckENS0_12NBRNetDefine13TimingCommandE (VA 0x00407304 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN6NetApp3NBR6NBRNet19SendCantParticipateEv (VA 0x003cf214 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN6NetApp3NBR6NBRNet19ClearRecvPoolBufferEv (VA 0x003cf1a0 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperView23ResetRegulationDrawInfoEv (VA 0x0045aee4 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE (VA 0x0045a940 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN6NetApp3NBR6NBRNet6IsWifiEv (VA 0x004a2c40 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN8PokeTool11BattleParty17CreateBattlePartyEPKN8Savedata3BOXEPNS1_10BoxPokemonEiPN4gfl24heap11CtrHeapBaseE (VA 0x0042ab18 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN8PokeTool11BattlePartyC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0042ad8c ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN8PokeTool11BattlePartyD1Ev (VA 0x0042ae28 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN14PokeRegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x001601e4 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN14PokeRegulation13SetRegulationEP10Regulation (VA 0x0015ed7c ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN6NetApp3NBR6NBRNet8GetNetIDEv (VA 0x00407a94 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN14PokeRegulation24CheckPokePartyForBtlTeamEPN3pml9PokePartyERNS_16ViolationDetailsE (VA 0x0015f878 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN6NetApp3NBR6NBRNet19IsValidationCheckOkEi (VA 0x003d6bc0 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN6NetApp3NBR6NBRNet16SendPokePartyRetEPKNS0_12NBRNetDefine19PokePartyRetCommandE (VA 0x003cf0ec ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN14PokeRegulationD1Ev (VA 0x00160200 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015af60 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN10Regulation7SetDataEPKvj (VA 0x0015ae50 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN6NetApp3NBR6NBRNet14SendRegulationER10RegulationPKvj (VA 0x003ceec4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN10RegulationD1Ev (VA 0x0015afbc ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN6NetApp3NBR6NBRNet17SendRegulationRetENS0_12NBRNetDefine20RegulationRetCommandE (VA 0x003cf168 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN10Regulation8LoadDataENS_6PRESETE (VA 0x0015aeb0 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZNK10Regulation8CheckCrcEv (VA 0x00474eb4 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN23RegulationScriptCheckerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00161094 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN23RegulationScriptChecker10CheckStartEP10RegulationPN3pml9PokePartyENS_4ModeE (VA 0x00160c58 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN23RegulationScriptCheckerD1Ev (VA 0x00161168 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN6NetApp3NBR6NBRNet15SendBattleStartEjb (VA 0x003cef3c ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN6NetApp3NBR6NBRNet13SendPokePartyEPKN3pml9PokePartyEPKv (VA 0x003d6680 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN6NetApp3NBR6NBRNet18IsRecvPokePartyEndEv (VA 0x003d6b54 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN6NetApp3NBR6NBRNet19SendRegulationReadyEb (VA 0x003cf24c ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN6NetApp3NBR6NBRNet14SendRegulationEN10Regulation6PRESETE (VA 0x003cee88 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN6NetApp3NBR6NBRNet15SendMultiSelectEih (VA 0x003cefb4 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN6NetApp3NBR6NBRNet15SendMultiDecideEPKh (VA 0x003cef74 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb (VA 0x002f3104 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4tool13ButtonManager21SetButtonPassiveForceEjb (VA 0x002ec948 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app4tool13ButtonManager20SetButtonActiveForceEjb (VA 0x002ec554 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4tool13ButtonManager30SetButtonPassiveAnimeFrameLastEj (VA 0x002ece78 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4tool13ButtonManager29SetButtonActiveAnimeFrameLastEj (VA 0x002ecdb8 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN6NetApp3NBR6NBRNet20SendRuleSelectorIsMeEv (VA 0x003cf288 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN6NetApp3NBR6NBRNet16SendRuleSelectorENS0_12NBRNetDefine19RuleSelectorCommandE (VA 0x003cf138 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN6NetApp3NBR6NBRNet10InitializeEv (VA 0x00406eb0 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN6NetApp3NBR6NBRNet12IsInitializeEv (VA 0x004070a8 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN6NetApp3NBR6NBRNet8IsMasterEv (VA 0x00407aac ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN6NetApp3NBR6NBRNet12SendPriorityEPKh (VA 0x003cebc0 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN6NetApp3NBR6NBRNet13SendRuleOtherEv (VA 0x003cebf4 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZNK6NetLib3P2P20P2pConnectionManager12GetPokePartyEi (VA 0x004a2b78 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ File offset 0x6d0.
.type sub_0006d0, %function
sub_0006d0:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6d8.
.type sub_0006d8, %function
sub_0006d8:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6e0.
.type sub_0006e0, %function
sub_0006e0:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6e8.
.type sub_0006e8, %function
sub_0006e8:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6f0.
.type sub_0006f0, %function
sub_0006f0:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6f4.
.type sub_0006f4, %function
sub_0006f4:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6f8.
.type sub_0006f8, %function
sub_0006f8:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6fc.
.type sub_0006fc, %function
sub_0006fc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x700.
.type sub_000700, %function
sub_000700:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x704.
.type sub_000704, %function
sub_000704:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x708.
.type sub_000708, %function
sub_000708:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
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

@ File offset 0x73c.
.type sub_00073c, %function
sub_00073c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x740.
.type sub_000740, %function
sub_000740:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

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
    mov r0, #0
    str r0, [r4, #20]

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
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0007ac
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0007a4
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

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
#ifdef CRO_USE_CPP
    cpp_body nbr_return_4_at_0007b0, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x7b8.
.type sub_0007b8, %function
sub_0007b8:
#ifdef CRO_USE_CPP
    cpp_body nbr_get_word_8, 8
#else
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x7c0.
.type sub_0007c0, %function
sub_0007c0:
    mov r1, r0
    ldr r0, [r0, #4]
    ldrb r2, [r0]
    mov r0, #0
    cmp r2, #6
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x7dc.
.Lloc_0007dc:
    .fill 0x4, 1, 0x00

@ File offset 0x7e0.
.Lloc_0007e0:
    .fill 0x4, 1, 0x00

@ File offset 0x7e4.
.Lloc_0007e4:
    .fill 0x4, 1, 0x00

@ File offset 0x7e8.
.Lloc_0007e8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ec.
.Lloc_0007ec:
    .fill 0x4, 1, 0x00

@ File offset 0x7f0.
.Lloc_0007f0:
    .fill 0x4, 1, 0x00

@ File offset 0x7f4.
.type sub_0007f4, %function
sub_0007f4:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_4_at_0007b0, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x7fc.
.type sub_0007fc, %function
sub_0007fc:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_5_at_0007fc, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0x804.
.type sub_000804, %function
sub_000804:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_6_at_000804, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0x80c.
.type sub_00080c, %function
sub_00080c:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_d_at_00080c, 8
#else
    mov r0, #13
    bx lr
#endif

@ File offset 0x814.
.type sub_000814, %function
sub_000814:
    ldr r2, [r1, #8]
    mov r1, #1
    mov r0, #14
    strb r1, [r2, #92]
    bx lr

@ File offset 0x828.
.type sub_000828, %function
sub_000828:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_4_at_0007b0, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x830.
.type sub_000830, %function
sub_000830:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_00086c
    ldr r1, [r4, #4]
    ldr r2, [r4, #8]!
    ldr r3, [r1, #24]
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0009ec

@ File offset 0x86c.
.Lloc_00086c:
    pop {r4, pc}

@ File offset 0x870.
.type sub_000870, %function
sub_000870:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x878.
.type sub_000878, %function
sub_000878:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_0008b4
    add r4, r4, #4
    ldr r3, .Lloc_0008b8
    ldm r4, {r1, r2}
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}

@ File offset 0x8b4.
.Lloc_0008b4:
    pop {r4, pc}

@ File offset 0x8b8.
.Lloc_0008b8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc.
.type sub_0008bc, %function
sub_0008bc:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x8c4.
.type sub_0008c4, %function
sub_0008c4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000190
    cmp r0, #0
    mov r8, #1
    mov r6, #0
    mov r7, #4
    beq .Lloc_00096c
    ldr r1, .Lloc_0009c8
    mov r3, #3
    mov r2, #28
    bl import_veneer_000198
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x92c.
.Lloc_00092c:
    add r0, sp, #8
    strb r6, [sp]
    str r9, [sp, #4]
    stm r0, {r7, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r7, [sp, #16]
    str r7, [sp, #20]
    strb r6, [sp, #24]
    bl import_veneer_0001a0
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00092c
    mov r0, r5

@ File offset 0x96c.
.Lloc_00096c:
    mov r2, #2
    strb r2, [r0, #56]
    add r2, r0, #4
    str r7, [r0, #76]
    mov r1, #8
    strb r8, [r0]
    stm r2, {r1, r6}
    add r2, r0, #32
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #20]
    strb r8, [r0, #28]
    stm r2, {r1, r6}
    add r2, r0, #60
    str r6, [r0, #40]
    str r6, [r0, #44]
    str r6, [r0, #48]
    stm r2, {r1, r6}
    str r6, [r0, #68]
    str r6, [r0, #72]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x9c8.
.Lloc_0009c8:
    .fill 0x4, 1, 0x00

@ File offset 0x9cc.
.type sub_0009cc, %function
sub_0009cc:
    ldr r3, .Lloc_0009e0
    mov ip, #0
    stmib r0, {r1, r2, ip}
    str r3, [r0]
    bx lr

@ File offset 0x9e0.
.Lloc_0009e0:
    .fill 0x4, 1, 0x00

@ File offset 0x9e4.
.type sub_0009e4, %function
sub_0009e4:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_0009e4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x9e8.
.type sub_0009e8, %function
sub_0009e8:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9ec.
.Lloc_0009ec:
    ldr ip, .Lloc_000a00
    str r1, [r0, #4]
    str ip, [r0]
    strd r2, [r0, #8]
    bx lr

@ File offset 0xa00.
.Lloc_000a00:
    .fill 0x4, 1, 0x00

@ File offset 0xa04.
.type sub_000a04, %function
sub_000a04:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_000a04, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xa08.
.type sub_000a08, %function
sub_000a08:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xa0c.
.type sub_000a0c, %function
sub_000a0c:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #15
    mov r5, r0
    mvn r6, #0
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000cc4

@ File offset 0xa24.
.Lloc_000a24:
    .fill 0x4, 1, 0x00

@ File offset 0xa28.
.Lloc_000a28:
    .fill 0x4, 1, 0x00

@ File offset 0xa2c.
.Lloc_000a2c:
    .fill 0x4, 1, 0x00

@ File offset 0xa30.
.Lloc_000a30:
    .fill 0x4, 1, 0x00

@ File offset 0xa34.
.Lloc_000a34:
    .fill 0x4, 1, 0x00

@ File offset 0xa38.
.Lloc_000a38:
    .fill 0x4, 1, 0x00

@ File offset 0xa3c.
.Lloc_000a3c:
    .fill 0x4, 1, 0x00

@ File offset 0xa40.
.Lloc_000a40:
    .fill 0x4, 1, 0x00

@ File offset 0xa44.
.Lloc_000a44:
    .fill 0x4, 1, 0x00

@ File offset 0xa48.
.Lloc_000a48:
    .fill 0x4, 1, 0x00

@ File offset 0xa4c.
.Lloc_000a4c:
    .fill 0x4, 1, 0x00

@ File offset 0xa50.
.Lloc_000a50:
    .fill 0x4, 1, 0x00

@ File offset 0xa54.
.Lloc_000a54:
    .fill 0x4, 1, 0x00

@ File offset 0xa58.
.Lloc_000a58:
    .fill 0x4, 1, 0x00

@ File offset 0xa5c.
.Lloc_000a5c:
    .fill 0x4, 1, 0x00

@ File offset 0xa60.
.type sub_000a60, %function
sub_000a60:
    cmp r2, #0
    beq .Lloc_000cb0
    cmp r2, #1
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xa74.
.type sub_000a74, %function
sub_000a74:
    cmp r2, #0
    beq .Lloc_000b00
    cmp r2, #1
    moveq r6, #3
    beq .Lloc_000cc4
    cmp r2, #2
    beq sub_000cc0
    b .Lloc_000cc4

@ File offset 0xa94.
.type sub_000a94, %function
sub_000a94:
    cmp r2, #0
    ldreq r1, [r0, #4]
    moveq r0, #1
    bne .Lloc_000cc4

@ File offset 0xaa4.
.Lloc_000aa4:
    strb r0, [r1, #28]
    b .Lloc_000cc4

@ File offset 0xaac.
.type sub_000aac, %function
sub_000aac:
    cmp r2, #0
    beq .Lloc_000cb0
    cmp r2, #1
    beq sub_000cb8
    cmp r2, #2
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xac8.
.type sub_000ac8, %function
sub_000ac8:
    cmp r2, #0
    beq .Lloc_000b00
    cmp r2, #1
    beq sub_000cb8
    cmp r2, #2
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    cmp r2, #0
    beq .Lloc_000cb0
    cmp r2, #1
    beq .Lloc_000b00
    cmp r2, #2
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xb00.
.Lloc_000b00:
    mov r6, #2
    b .Lloc_000cc4

@ File offset 0xb08.
.type sub_000b08, %function
sub_000b08:
    cmp r2, #0
    beq .Lloc_000cb0
    cmp r2, #1
    ldreq r1, [r0, #4]
    moveq r0, #2
    beq .Lloc_000aa4
    cmp r2, #2
    beq sub_000ba4
    cmp r2, #3
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xb34.
.type sub_000b34, %function
sub_000b34:
    cmp r2, #0
    beq sub_000ba4
    cmp r2, #1
    beq .Lloc_000cb0
    cmp r2, #2
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xb50.
.type sub_000b50, %function
sub_000b50:
    cmp r2, #0
    moveq r6, #9
    beq .Lloc_000cc4
    cmp r2, #1
    beq .Lloc_000cb0
    cmp r2, #2
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xb70.
.type sub_000b70, %function
sub_000b70:
    cmp r2, #6
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_000cc4

@ File offset 0xb7c.
.Lloc_000b7c:
    .fill 0x4, 1, 0x00

@ File offset 0xb80.
.Lloc_000b80:
    .fill 0x4, 1, 0x00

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
.type sub_000b94, %function
sub_000b94:
    mov r6, #10
    b .Lloc_000cc4

@ File offset 0xb9c.
.type sub_000b9c, %function
sub_000b9c:
    mov r6, #11
    b .Lloc_000cc4

@ File offset 0xba4.
.type sub_000ba4, %function
sub_000ba4:
    mov r6, #8
    b .Lloc_000cc4

@ File offset 0xbac.
.type sub_000bac, %function
sub_000bac:
    cmp r2, #0
    beq sub_000bd4
    cmp r2, #1
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xbc0.
.type sub_000bc0, %function
sub_000bc0:
    cmp r2, #0
    beq sub_000bd4
    cmp r2, #1
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xbd4.
.type sub_000bd4, %function
sub_000bd4:
    mov r6, #12
    b .Lloc_000cc4

@ File offset 0xbdc.
.type sub_000bdc, %function
sub_000bdc:
    cmp r2, #0
    bne .Lloc_000cc4
    ldr r0, [r5, #8]
    ldr r1, [r5, #4]
    ldr r0, [r0, #72]
    str r0, [r1, #32]
    ldr r0, [r5, #8]
    bl sub_0099c4
    ldr r1, [r5, #4]
    mov r4, #0
    mov r8, #40
    strb r0, [r1, #29]

@ File offset 0xc0c.
.Lloc_000c0c:
    ldr r0, [r5, #8]
    and r1, r4, #255
    bl sub_009a5c
    movs r1, r0
    nop {0}
    beq .Lloc_000c50
    ldr r0, [r5, #4]
    add r7, r8, r4, lsl #2
    ldr r0, [r0, r7]
    ldr r0, [r0]
    bl import_veneer_0001a8
    ldr r0, [r5, #8]
    and r1, r4, #255
    bl sub_009a0c
    ldr r1, [r5, #4]
    ldr r1, [r1, r7]
    strb r0, [r1, #8]

@ File offset 0xc50.
.Lloc_000c50:
    ldr r0, [r5, #8]
    and r1, r4, #255
    bl sub_009a24
    movs r1, r0
    nop {0}
    beq .Lloc_000c7c
    ldr r0, [r5, #4]
    add r2, r8, r4, lsl #2
    ldr r0, [r0, r2]
    ldr r0, [r0, #4]
    bl import_veneer_0001b0

@ File offset 0xc7c.
.Lloc_000c7c:
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_000c0c
    ldr r1, [r5, #4]
    mov r0, #3
    b .Lloc_000aa4

@ File offset 0xc94.
.type sub_000c94, %function
sub_000c94:
    cmp r2, #0
    beq .Lloc_000cb0
    cmp r2, #1
    beq sub_000cb8
    cmp r2, #2
    bne .Lloc_000cc4
    b sub_000cc0

@ File offset 0xcb0.
.Lloc_000cb0:
    mov r6, #1
    b .Lloc_000cc4

@ File offset 0xcb8.
.type sub_000cb8, %function
sub_000cb8:
    mov r6, #6
    b .Lloc_000cc4

@ File offset 0xcc0.
.type sub_000cc0, %function
sub_000cc0:
    mov r6, #14

@ File offset 0xcc4.
.Lloc_000cc4:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
    ldr r1, [r0, #4]
    mov r0, #0
    b .Lloc_000aa4

@ File offset 0xcd8.
.type sub_000cd8, %function
sub_000cd8:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_000cd8, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xcdc.
.type sub_000cdc, %function
sub_000cdc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xce0.
.type sub_000ce0, %function
sub_000ce0:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_at_000ce0_uint32, 0x30
    .set .Lloc_000d08, sub_000ce0 + 0x28
    .set .Lloc_000d0c, sub_000ce0 + 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_000d08
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_000d0c

@ File offset 0xd08.
.Lloc_000d08:
    mov r0, #1

@ File offset 0xd0c.
.Lloc_000d0c:
    pop {r4, pc}
#endif

@ File offset 0xd10.
.type sub_000d10, %function
sub_000d10:
#ifdef CRO_USE_CPP
    cpp_body nbr_application_system_update_view_tree, 0x14
    .set .Lloc_000d20, sub_000d10 + 0x10
#else
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_000d20
    b import_veneer_0001b8

@ File offset 0xd20.
.Lloc_000d20:
    bx lr
#endif

@ File offset 0xd24.
.type sub_000d24, %function
sub_000d24:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd2c.
.type sub_000d2c, %function
sub_000d2c:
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
    mov r2, #127
    mov r1, r3
    bl import_veneer_0001c0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #69
    mov r1, #1
    bl import_veneer_0001c0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #2
    bl import_veneer_0001c0
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #122
    mov r1, #3
    bl import_veneer_0001c0
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xdc8.
.type sub_000dc8, %function
sub_000dc8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r2
    ldr r1, [r1, #8]
    mov r5, r3
    mov r0, #200
    bl import_veneer_000190
    movs r7, r0
    beq .Lloc_000e00
    mov r0, r6
    ldr r0, [r0, #8]
    mov r1, r0
    mov r0, r7
    bl sub_0014f0

@ File offset 0xe00.
.Lloc_000e00:
    mov r1, r0
    str r0, [r4, #80]
    mov r0, r6
    str r1, [r0, #12]
    mov r1, r6
    mov r0, r4
    str r5, [r4, #84]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001c8

@ File offset 0xe24.
.type sub_000e24, %function
sub_000e24:
#ifdef CRO_USE_CPP
    cpp_body nbr_application_system_draw_view_tree, 0x14
    .set .Lloc_000e34, sub_000e24 + 0x10
#else
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_000e34
    b import_veneer_0001d0

@ File offset 0xe34.
.Lloc_000e34:
    bx lr
#endif

@ File offset 0xe38.
.type sub_000e38, %function
sub_000e38:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xe3c.
.type sub_000e3c, %function
sub_000e3c:
#ifdef CRO_USE_CPP
    cpp_body nbr_application_system_update, 0x14
    .set .Lloc_000e4c, sub_000e3c + 0x10
#else
    ldr r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_000e4c
    b import_veneer_0001d8

@ File offset 0xe4c.
.Lloc_000e4c:
    bx lr
#endif

@ File offset 0xe50.
.type sub_000e50, %function
sub_000e50:
#ifdef CRO_USE_CPP
    cpp_body nbr_write_fields_return_at_000e50, 0x24
    .set .Lloc_000e70, sub_000e50 + 0x20
#else
    push {r4, lr}
    bl import_veneer_0001e0
    ldr r2, .Lloc_000e70
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    pop {r4, pc}

@ File offset 0xe70.
.Lloc_000e70:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xe74.
.type sub_000e74, %function
sub_000e74:
    push {r4, lr}
    ldr r2, .Lloc_000ebc
    ldr r1, [r0, #80]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000ea8
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0xea8.
.Lloc_000ea8:
    mov r0, r4
    bl import_veneer_0001e8
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xebc.
.Lloc_000ebc:
    .fill 0x4, 1, 0x00

@ File offset 0xec0.
.type sub_000ec0, %function
sub_000ec0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r1, .Lloc_000efc
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000ef0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0xef0.
.Lloc_000ef0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001e8

@ File offset 0xefc.
.Lloc_000efc:
    .fill 0x4, 1, 0x00

@ File offset 0xf00.
.type sub_000f00, %function
sub_000f00:
    cmp r1, #0
    push {r4}
    ldrgt r3, [r0, #80]
    mov r2, #0
    ble .Lloc_000f40

@ File offset 0xf14.
.Lloc_000f14:
    cmp r3, r2
    bne .Lloc_000f34
    ldr ip, [r0, #64]
    mov r3, #0
    strb r3, [ip, r2]
    ldr r3, [r0, #60]
    str r2, [r3]
    b .Lloc_000f40

@ File offset 0xf34.
.Lloc_000f34:
    add r2, r2, #1
    cmp r1, r2
    bgt .Lloc_000f14

@ File offset 0xf40.
.Lloc_000f40:
    cmp r1, #0
    mov r3, #1
    movgt r2, #0
    ble .Lloc_000f7c

@ File offset 0xf50.
.Lloc_000f50:
    ldr ip, [r0, #60]
    ldr ip, [ip]
    cmp ip, r2
    beq .Lloc_000f70
    ldr r4, [r0, #64]
    mov ip, r3
    add r3, r3, #1
    strb ip, [r4, r2]

@ File offset 0xf70.
.Lloc_000f70:
    subs r1, r1, #1
    add r2, r2, #1
    bne .Lloc_000f50

@ File offset 0xf7c.
.Lloc_000f7c:
    pop {r4}
    bx lr

@ File offset 0xf84.
.type sub_000f84, %function
sub_000f84:
    push {r4, r5, r6, lr}
    mov r2, #10485760
    mov r1, #4194304
    bl import_veneer_0001f0
    ldr r1, .Lloc_001068
    mov r5, r0
    mov r0, #0
    str r0, [r5, #60]
    str r1, [r5]
    str r0, [r5, #64]
    str r0, [r5, #72]
    str r0, [r5, #76]
    str r0, [r5, #80]
    strb r0, [r5, #84]
    str r0, [r5, #88]
    strb r0, [r5, #92]
    strb r0, [r5, #93]
    strb r0, [r5, #94]
    strb r0, [r5, #95]
    strb r0, [r5, #96]
    str r0, [r5, #100]
    str r0, [r5, #124]
    str r0, [r5, #68]
    str r0, [r5, #104]
    str r0, [r5, #108]
    str r0, [r5, #112]
    str r0, [r5, #116]
    str r0, [r5, #120]
    mov r3, #1
    strb r0, [r5, #68]
    mov r2, #2
    strb r3, [r5, #69]
    mov r1, #3
    strb r2, [r5, #70]
    strb r1, [r5, #71]
    bl import_veneer_0001f8
    bl import_veneer_000200
    cmp r0, #0
    movne r4, #0
    beq .Lloc_001060

@ File offset 0x1024.
.Lloc_001024:
    nop {0}
    bl import_veneer_0001f8
    mov r1, r4
    nop {0}
    bl import_veneer_000208
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #4
    str r0, [r1, #108]
    bcc .Lloc_001024
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_000210
    str r0, [r5, #124]

@ File offset 0x1060.
.Lloc_001060:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1068.
.Lloc_001068:
    .fill 0x4, 1, 0x00

@ File offset 0x106c.
.type sub_00106c, %function
sub_00106c:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_00106c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000218
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x107c.
.type sub_00107c, %function
sub_00107c:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_00107c, 0x4
#else
    b import_veneer_000218
#endif

@ File offset 0x1080.
.type sub_001080, %function
sub_001080:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x1084.
.type sub_001084, %function
sub_001084:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x1088.
.type sub_001088, %function
sub_001088:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x108c.
.type sub_00108c, %function
sub_00108c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x1090.
.type sub_001090, %function
sub_001090:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x1094.
.type sub_001094, %function
sub_001094:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x1098.
.type sub_001098, %function
sub_001098:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x109c.
.type sub_00109c, %function
sub_00109c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10a0.
.type sub_0010a0, %function
sub_0010a0:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10a4.
.type sub_0010a4, %function
sub_0010a4:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10a8.
.type sub_0010a8, %function
sub_0010a8:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10ac.
.type sub_0010ac, %function
sub_0010ac:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10b0.
.type sub_0010b0, %function
sub_0010b0:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10b4.
.type sub_0010b4, %function
sub_0010b4:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x10bc.
.type sub_0010bc, %function
sub_0010bc:
    ldr r1, [r0, #12]
    ldr r2, [r0, #20]
    ldr r3, [r0, #40]
    ldr r0, [r0, #80]
    mov r0, r0
    push {r3, r4, r5, lr}
    mov r4, r0
    mov r5, r3
    str r2, [r0, #152]
    bl sub_001394
    mov r1, r5
    mov r0, r4
    bl sub_001150
    mov r0, r4
    bl import_veneer_000220
    mov r5, #1
    mov r2, #0
    mov r3, r5
    mov r1, r2
    str r5, [sp]
    bl import_veneer_000228
    mov r0, r4
    bl import_veneer_000220
    mov r3, #1
    mov r2, #84
    mov r1, r3
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, pc}

@ File offset 0x1130.
.type sub_001130, %function
sub_001130:
    ldr r0, [r0, #80]
    mov r0, r0
    push {r4, lr}
    ldr r0, [r0, #188]
    bl sub_0023c0
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}

@ File offset 0x1150.
.type sub_001150, %function
sub_001150:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #132]
    ldr r1, [r0, #8]
    mov r0, #140
    bl import_veneer_000190
    movs r6, r0
    beq .Lloc_001194
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    str r5, [sp]
    ldr r1, [r4, #128]
    add r3, r4, #136
    mov r0, r6
    bl sub_0015d8

@ File offset 0x1194.
.Lloc_001194:
    str r0, [r4, #156]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #140
    bl import_veneer_000190
    movs r6, r0
    nop {0}
    beq .Lloc_0011d4
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    str r5, [sp]
    ldr r1, [r4, #128]
    add r3, r4, #136
    mov r0, r6
    bl sub_003374

@ File offset 0x11d4.
.Lloc_0011d4:
    str r0, [r4, #160]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #140
    bl import_veneer_000190
    movs r6, r0
    nop {0}
    beq .Lloc_001214
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    str r5, [sp]
    ldr r1, [r4, #128]
    add r3, r4, #136
    mov r0, r6
    bl sub_003694

@ File offset 0x1214.
.Lloc_001214:
    str r0, [r4, #164]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #316
    bl import_veneer_000190
    movs r6, r0
    nop {0}
    beq .Lloc_001254
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    str r5, [sp]
    ldr r1, [r4, #128]
    add r3, r4, #136
    mov r0, r6
    bl sub_0022fc

@ File offset 0x1254.
.Lloc_001254:
    str r0, [r4, #168]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #332
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_001290
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    ldr r1, [r4, #128]
    add r3, r4, #144
    mov r0, r5
    bl sub_002f50

@ File offset 0x1290.
.Lloc_001290:
    str r0, [r4, #172]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #332
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_0012cc
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    ldr r1, [r4, #128]
    add r3, r4, #144
    mov r0, r5
    bl sub_001a20

@ File offset 0x12cc.
.Lloc_0012cc:
    str r0, [r4, #176]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #332
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_001308
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    ldr r1, [r4, #128]
    add r3, r4, #144
    mov r0, r5
    bl sub_0021b4

@ File offset 0x1308.
.Lloc_001308:
    str r0, [r4, #180]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #332
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_001344
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    ldr r1, [r4, #128]
    add r3, r4, #144
    mov r0, r5
    bl sub_002dd8

@ File offset 0x1344.
.Lloc_001344:
    str r0, [r4, #184]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #524
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_001380
    mov r0, r4
    bl import_veneer_000220
    mov r2, r0
    ldr r1, [r4, #128]
    add r3, r4, #144
    mov r0, r5
    bl sub_00298c

@ File offset 0x1380.
.Lloc_001380:
    mov r1, r0
    str r0, [r4, #188]
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000230

@ File offset 0x1394.
.type sub_001394, %function
sub_001394:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r0, r1
    sub sp, sp, #88
    mov r1, #0
    bl import_veneer_000238
    mov r4, r0
    mov r1, #65536
    mov r0, r5
    bl import_veneer_000240
    ldr r1, [r5, #132]
    mov r2, #0
    mov r0, r5
    bl import_veneer_000248
    ldr r0, .Lloc_001494
    mov r1, #0
    str r1, [sp, #76]
    str r1, [sp, #80]
    str r4, [sp, #72]
    add r6, r0, #16
    vldmia r0, {s0-s2}
    add lr, sp, #12
    mov r3, #60
    vldmia r6, {s3-s6}
    add r6, sp, #32
    mov r2, #8
    add ip, sp, #32
    vstmia r6, {s0-s2}
    add r6, sp, #48
    vstmia r6, {s3-s6}
    mov r6, #1
    ldr r0, [r0, #36]
    str r4, [sp, #44]
    str r4, [sp, #64]
    str r0, [sp, #68]
    mov r0, #2
    str r1, [sp, #20]
    stm lr, {r0, r3}
    add r3, sp, #24
    add r4, sp, #72
    stm r3, {r1, r2}
    mov r3, r0
    stm sp, {r4, r6, ip}
    mov r2, #0
    ldr r1, [r5, #132]
    mov r0, r5
    bl import_veneer_000250
    mov r4, #0

@ File offset 0x1454.
.Lloc_001454:
    ldr r0, [r5, #96]
    mov r1, r4
    bl import_veneer_000258
    mov r1, r0
    add r0, r5, r4, lsl #3
    cmp r4, #0
    str r1, [r0, #136]
    movne r1, #1
    moveq r1, #0
    add r4, r4, #1
    strb r6, [r0, #141]
    cmp r4, #2
    strb r1, [r0, #140]
    blt .Lloc_001454
    add sp, sp, #88
    pop {r4, r5, r6, pc}

@ File offset 0x1494.
.Lloc_001494:
    .fill 0x4, 1, 0x00

@ File offset 0x1498.
.type sub_001498, %function
sub_001498:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r4, r0
    bl import_veneer_000220
    mov r8, #0
    mov r7, #128
    stm sp, {r7, r8}
    ldr r1, [r4, #152]
    mov r6, r0
    mov r3, r8
    mov r2, r5
    bl import_veneer_000260
    stm sp, {r7, r8}
    ldr r1, [r4, #152]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_000260
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x14ec.
.type sub_0014ec, %function
sub_0014ec:
#ifdef CRO_USE_CPP
    cpp_body nbr_parent_view_update, 0x4
#else
    b import_veneer_000268
#endif

@ File offset 0x14f0.
.type sub_0014f0, %function
sub_0014f0:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_0014f0_uint32, 0x74
    .set .Lloc_001560, sub_0014f0 + 0x70
#else
    push {r4, lr}
    mov r4, r1
    ldr r1, [r1, #8]
    ldrd r2, [r1, #16]
    bl import_veneer_000270
    ldr r1, .Lloc_001560
    str r1, [r0]
    str r4, [r0, #128]
    ldr r2, [r4, #8]
    mov r1, #0
    str r1, [r0, #136]
    str r2, [r0, #132]
    str r1, [r0, #140]
    str r1, [r0, #144]
    str r1, [r0, #148]
    str r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    str r1, [r0, #172]
    str r1, [r0, #176]
    str r1, [r0, #180]
    str r1, [r0, #184]
    str r1, [r0, #188]
    str r1, [r0, #192]
    str r1, [r0, #196]
    pop {r4, pc}

@ File offset 0x1560.
.Lloc_001560:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1564.
.type sub_001564, %function
sub_001564:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_001564_uint32, 0x3c
    .set .Lloc_00159c, sub_001564 + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00159c
    str r0, [r4]
    mov r0, r4
    bl sub_008bc4
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    bl import_veneer_000288
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x159c.
.Lloc_00159c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x15a0.
.type sub_0015a0, %function
sub_0015a0:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_0015a0_uint32, 0x38
    .set .Lloc_0015d4, sub_0015a0 + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0015d4
    str r0, [r4]
    mov r0, r4
    bl sub_008bc4
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000288

@ File offset 0x15d4.
.Lloc_0015d4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x15d8.
.type sub_0015d8, %function
sub_0015d8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r4, r3
    mov r9, r2
    ldr r2, [sp, #48]
    bl sub_008b8c
    mov r5, r0
    ldr r0, .Lloc_0017b4
    str r0, [r5]
    mov r0, r9
    bl import_veneer_000290
    mov r6, r0
    mov r0, r9
    bl import_veneer_000298
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r9
    bl import_veneer_0002a8
    add r3, sp, #4
    mov r1, #1
    str r4, [sp]
    str r6, [sp, #16]
    str r7, [sp, #12]
    stm r3, {r1, r8}
    mov r2, r0
    ldr r1, [r5, #132]
    mov r3, #1
    mov r0, r5
    bl import_veneer_0002b0
    mov r3, #74
    mov r2, #108
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b8
    mov r3, #75
    mov r2, #110
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b8
    mov r3, #74
    mov r2, #112
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b8
    mov r3, #75
    mov r2, #114
    mov r1, #0
    mov r0, r5
    bl import_veneer_0002b8
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #108
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #110
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #112
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #114
    mov r1, r3
    bl import_veneer_0002c0
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl sub_008904
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl sub_008904
    mov r2, #0
    mov r1, #2
    mov r0, r5
    bl sub_008904
    mov r2, #0
    mov r1, #3
    mov r0, r5
    bl sub_008904
    mov r4, #0
    mov r0, r5
    bl import_veneer_000220
    mov r3, r4
    mov r2, #127
    mov r1, #0
    bl import_veneer_0002c0
    ldr r3, .Lloc_0017b8
    mov r6, sp
    ldm r3, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}

@ File offset 0x1770.
.Lloc_001770:
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    ldr r1, [r6, r4, lsl #2]
    nop {0}
    bl import_veneer_0002c8
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #4
    and r1, r1, #254
    strb r1, [r0, #68]
    bcc .Lloc_001770
    add sp, sp, #20
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x17b4.
.Lloc_0017b4:
    .fill 0x4, 1, 0x00

@ File offset 0x17b8.
.Lloc_0017b8:
    .fill 0x4, 1, 0x00

@ File offset 0x17bc.
.type sub_0017bc, %function
sub_0017bc:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_0017bc_uint32, 0x2c
    .set .Lloc_0017e4, sub_0017bc + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0017e4
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008900
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x17e4.
.Lloc_0017e4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x17e8.
.type sub_0017e8, %function
sub_0017e8:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_0017e8_uint32, 0x28
    .set .Lloc_00180c, sub_0017e8 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00180c
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008900

@ File offset 0x180c.
.Lloc_00180c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1810.
.type sub_001810, %function
sub_001810:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_001810, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002d0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1820.
.type sub_001820, %function
sub_001820:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x1824.
.type sub_001824, %function
sub_001824:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_001824, 0x10
#else
    push {r4, lr}
    bl import_veneer_000288
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1834.
.type sub_001834, %function
sub_001834:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #156
    mov r4, r0
    bl import_veneer_000220
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002d8
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r1, .Lloc_0019ac
    mov r2, #108
    add r0, sp, #16
    bl import_veneer_0001a0
    mov r1, #167
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #20]
    mov r3, r6
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #24]
    mov r1, #168
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #56]
    mov r3, r6
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #60]
    mov r1, #166
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #92]
    mov r3, r6
    mov r2, #9
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #96]
    mov r0, #3
    str r0, [sp]
    ldr r1, [r4, #324]
    add r3, sp, #16
    mov r2, r5
    mov r0, r4
    bl import_veneer_0002f0
    ldr r0, .Lloc_0019b0
    add r3, sp, #128
    add r2, sp, #136
    mov r6, #2
    ldm r0, {r5, ip}
    add r1, sp, #144
    stm r3, {r5, ip}
    add r5, r0, #8
    ldm r5, {r5, ip}
    stm r2, {r5, ip}
    add r5, sp, #8
    ldr ip, [r0, #20]
    ldr r0, [r0, #16]
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #144]
    str ip, [sp, #148]
    mov r3, #0
    stm r5, {r1, r6}
    mov r2, r3
    mov r1, #2
    mov r0, r4
    bl import_veneer_0002f8
    mov r0, r4
    bl import_veneer_000300
    ldr r7, .Lliteral_0019b4
    mov r5, r0
    mov r1, #0
    mov r2, r7
    bl import_veneer_000308
    mov r2, r7
    mov r1, #1
    mov r0, r5
    bl import_veneer_000308
    orr r2, r7, r6, asr #1
    mov r1, #2
    mov r0, r5
    bl import_veneer_000308
    str r6, [r4, #292]
    add sp, sp, #156
    pop {r4, r5, r6, r7, pc}

@ File offset 0x19ac.
.Lloc_0019ac:
    .fill 0x4, 1, 0x00

@ File offset 0x19b0.
.Lloc_0019b0:
    .fill 0x4, 1, 0x00

@ File offset 0x19b4.
.Lliteral_0019b4:
    .word 0x00050006

@ File offset 0x19b8.
.type sub_0019b8, %function
sub_0019b8:
    push {r4, lr}
    ldr r0, [r0, #328]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_001a1c
    cmp r1, #0
    beq .Lloc_0019e8
    cmp r1, #1
    beq .Lloc_0019f8
    cmp r1, #2
    beq .Lloc_001a0c
    b .Lloc_001a18

@ File offset 0x19e8.
.Lloc_0019e8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    b .Lloc_001a04

@ File offset 0x19f8.
.Lloc_0019f8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1

@ File offset 0x1a04.
.Lloc_001a04:
    blx r2
    b .Lloc_001a18

@ File offset 0x1a0c.
.Lloc_001a0c:
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1a18.
.Lloc_001a18:
    mov r0, #0

@ File offset 0x1a1c.
.Lloc_001a1c:
    pop {r4, pc}

@ File offset 0x1a20.
.type sub_001a20, %function
sub_001a20:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r3
    mov r9, r2
    bl sub_0088cc
    ldr r3, .Lloc_001adc
    mov r1, #0
    mov r4, r0
    str r1, [r0, #328]
    add r6, r4, #160
    str r3, [r0]
    add r2, r3, #112
    add ip, r3, #148
    mov r0, r9
    stm r6, {r2, ip}
    bl import_veneer_000290
    mov r6, r0
    mov r0, r9
    bl import_veneer_000298
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r9
    bl import_veneer_0002a8
    mov r2, r0
    add r3, sp, #4
    mov r0, #1
    str r5, [sp]
    str r6, [sp, #16]
    str r7, [sp, #12]
    stm r3, {r0, r8}
    mov r0, r4
    ldr r1, [r4, #324]
    mov r3, #1
    bl import_veneer_0002b0
    mov r0, r4
    bl sub_001834
    mov r0, r4
    add r1, r4, #160
    bl import_veneer_000310
    mov r1, #1
    mov r0, r4
    bl sub_0087d0
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1adc.
.Lloc_001adc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae0.
.type sub_001ae0, %function
sub_001ae0:
    ldr r2, .Lloc_001b1c
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1b1c.
.Lloc_001b1c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b20.
.type sub_001b20, %function
sub_001b20:
    ldr r1, .Lloc_001b5c
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #112
    add r2, r1, #148
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0x1b5c.
.Lloc_001b5c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b60.
.type sub_001b60, %function
sub_001b60:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r5, r1
    mov r6, r0
    bl import_veneer_000220
    bl import_veneer_0002a0
    mov r4, r0
    mov r0, r6
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, r0
    mov r2, r4
    mov r0, sp
    bl import_veneer_000320
    mov r0, sp
    bl import_veneer_000328
    mov r1, #177
    bl import_veneer_000330
    mov r1, #76
    bl import_veneer_000338
    mov r4, r0
    mov r0, r6
    bl import_veneer_000220
    mov r2, r5
    mov r1, r4
    bl import_veneer_000340
    mov r1, #2
    mov r0, r6
    bl import_veneer_000348
    mov r0, sp
    bl import_veneer_000350
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x1be8.
.type sub_001be8, %function
sub_001be8:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #268
    mov r4, r0
    bl import_veneer_000220
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002d8
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r1, .Lloc_001e2c
    mov r2, #216
    add r0, sp, #16
    bl import_veneer_0001a0
    mov r1, #177
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #20]
    mov r3, r6
    mov r2, #66
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #24]
    mov r1, #189
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #56]
    mov r3, r6
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #60]
    mov r1, #173
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #92]
    mov r3, r6
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #96]
    mov r1, #172
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #128]
    mov r3, r6
    mov r2, #36
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #132]
    mov r1, #171
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #164]
    mov r3, r6
    mov r2, #36
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #168]
    mov r1, #166
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #200]
    mov r3, r6
    mov r2, #9
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #204]
    mov r0, #6
    str r0, [sp]
    ldr r1, [r4, #324]
    add r3, sp, #16
    mov r2, r5
    mov r0, r4
    bl import_veneer_0002f0
    ldr r0, .Lloc_001e30
    add r3, sp, #232
    add r2, sp, #244
    add r5, r0, #368
    mov r6, #3
    ldm r5, {r5, r7, ip}
    add r1, sp, #256
    stm r3, {r5, r7, ip}
    add r5, r0, #380
    ldm r5, {r5, r7, ip}
    stm r2, {r5, r7, ip}
    add r7, sp, #8
    ldr r5, [r0, #392]
    ldr ip, [r0, #396]
    ldr r0, [r0, #400]
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #264]
    stm r7, {r1, r6}
    add r7, sp, #256
    mov r3, #0
    mov r2, r3
    mov r1, #2
    mov r0, r4
    stm r7, {r5, ip}
    bl import_veneer_0002f8
    mov r0, r4
    bl import_veneer_000300
    ldr r7, .Lliteral_001e34
    mov r5, r0
    mov r1, #0
    mov r2, r7
    bl import_veneer_000308
    mov r2, r7
    mov r1, #1
    mov r0, r5
    bl import_veneer_000308
    mov r2, r7
    mov r1, #2
    mov r0, r5
    bl import_veneer_000308
    mov r2, r7
    mov r1, #3
    mov r0, r5
    bl import_veneer_000308
    mov r2, r7
    mov r1, #4
    mov r0, r5
    bl import_veneer_000308
    orr r2, r7, r6
    mov r1, #5
    mov r0, r5
    bl import_veneer_000308
    mov r1, #5
    str r1, [r4, #292]!
    mov r0, #4
    str r6, [r4, #12]!
    str r0, [r4, #4]!
    add r4, r4, #4
    stm r4, {r0, r6}
    add sp, sp, #268
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1e2c.
.Lloc_001e2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1e30.
.Lloc_001e30:
    .fill 0x4, 1, 0x00

@ File offset 0x1e34.
.Lliteral_001e34:
    .word 0x00050006

@ File offset 0x1e38.
.type sub_001e38, %function
sub_001e38:
    push {r4, r5, lr}
    sub sp, sp, #52
    mov r5, r0
    bl import_veneer_000220
    bl import_veneer_0002a0
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, r0
    mov r2, r4
    mov r0, sp
    bl import_veneer_000320
    mov r0, sp
    bl import_veneer_000328
    mov r1, #177
    bl import_veneer_000330
    mov r1, #76
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #54
    mov r1, r4
    bl import_veneer_000358
    mov r1, #0
    mov r0, r5
    bl import_veneer_000348
    mov r0, sp
    bl import_veneer_000350
    add sp, sp, #52
    pop {r4, r5, pc}

@ File offset 0x1ebc.
.type sub_001ebc, %function
sub_001ebc:
#ifdef CRO_USE_CPP
    cpp_body nbr_set_word_148_at_001ebc, 12
#else
    mov r1, #0
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x1ec8.
.type sub_001ec8, %function
sub_001ec8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #96
    mov r4, r0
    bl import_veneer_000220
    bl import_veneer_0002a0
    mov r5, r0
    mov r0, r4
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, r0
    mov r2, r5
    mov r0, sp
    bl import_veneer_000320
    mov r0, sp
    bl import_veneer_000328
    mov r1, #177
    bl import_veneer_000330
    mov r1, #64
    bl import_veneer_000338
    mov r5, r0
    mov r0, r4
    bl import_veneer_000220
    mov r2, #51
    mov r1, r5
    bl import_veneer_000358
    mov r0, r4
    bl import_veneer_000220
    bl import_veneer_0002a0
    mov r5, r0
    mov r0, r4
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, r0
    mov r2, r5
    add r0, sp, #48
    bl import_veneer_000320
    add r0, sp, #48
    bl import_veneer_000328
    mov r1, #177
    bl import_veneer_000330
    mov r1, #76
    bl import_veneer_000338
    mov r5, r0
    mov r0, r4
    bl import_veneer_000220
    mov r2, #54
    mov r1, r5
    bl import_veneer_000358
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    add r0, sp, #48
    bl import_veneer_000350
    mov r0, sp
    bl import_veneer_000328
    mov r1, #189
    bl import_veneer_000330
    mov r1, #19
    bl import_veneer_000338
    mov r5, r0
    mov r0, r4
    bl import_veneer_000220
    mov r2, #53
    mov r1, r5
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #173
    bl import_veneer_000330
    mov r1, #19
    bl import_veneer_000338
    mov r5, r0
    mov r0, r4
    bl import_veneer_000220
    mov r2, #50
    mov r1, r5
    bl import_veneer_000358
    mov r6, #0
    mov r8, r4
    mov r5, r6
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r9, .Lloc_002128
    mov r4, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0x202c.
.Lloc_00202c:
    add r0, r9, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_002054
    uxth r1, r0
    mov r0, r7
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_002058

@ File offset 0x2054.
.Lloc_002054:
    add r5, r5, #1

@ File offset 0x2058.
.Lloc_002058:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_00202c
    sub r0, r5, #1
    and r7, r0, #255
    cmp r7, r6
    bcs .Lloc_002094
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r4, #0
    nop {0}
    b .Lloc_0020fc

@ File offset 0x2094.
.Lloc_002094:
    mov r5, #0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r0, [r0, #4]
    add sl, r0, #4096
    add sl, sl, #1424

@ File offset 0x20b0.
.Lloc_0020b0:
    add r0, r9, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_0020d8
    uxth r1, r0
    mov r0, sl
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_0020ec

@ File offset 0x20d8.
.Lloc_0020d8:
    cmp r5, r6
    addne r5, r5, #1
    bne .Lloc_0020ec
    and r4, r4, #255
    b .Lloc_0020fc

@ File offset 0x20ec.
.Lloc_0020ec:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_0020b0
    and r4, r7, #255

@ File offset 0x20fc.
.Lloc_0020fc:
    mov r0, r8
    bl import_veneer_000220
    add r3, r4, #88
    mov r2, #169
    mov r1, #0
    bl import_veneer_000378
    mov r0, sp
    nop {0}
    bl import_veneer_000350
    add sp, sp, #96
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2128.
.Lloc_002128:
    .fill 0x4, 1, 0x00

@ File offset 0x212c.
.type sub_00212c, %function
sub_00212c:
    push {r4, lr}
    ldr r0, [r0, #328]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002180
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00217c

@ File offset 0x214c.
.Lloc_00214c:
    .fill 0x4, 1, 0x00

@ File offset 0x2150.
.Lloc_002150:
    .fill 0x4, 1, 0x00

@ File offset 0x2154.
.Lloc_002154:
    .fill 0x4, 1, 0x00

@ File offset 0x2158.
.Lloc_002158:
    .fill 0x4, 1, 0x00

@ File offset 0x215c.
.Lloc_00215c:
    .fill 0x4, 1, 0x00

@ File offset 0x2160.
.Lloc_002160:
    .fill 0x4, 1, 0x00

@ File offset 0x2164.
.type sub_002164, %function
sub_002164:
    ldr r1, [r0]
    ldr r1, [r1]
    b .Lloc_002178

@ File offset 0x2170.
.type sub_002170, %function
sub_002170:
    ldr r1, [r0]
    ldr r1, [r1, #4]

@ File offset 0x2178.
.Lloc_002178:
    blx r1

@ File offset 0x217c.
.Lloc_00217c:
    mov r0, #0

@ File offset 0x2180.
.Lloc_002180:
    pop {r4, pc}

@ File offset 0x2184.
.type sub_002184, %function
sub_002184:
    ldr r1, [r0]
    ldr r1, [r1, #8]
    b .Lloc_002178

@ File offset 0x2190.
.type sub_002190, %function
sub_002190:
    ldr r1, [r0]
    ldr r1, [r1, #12]
    b .Lloc_002178

@ File offset 0x219c.
.type sub_00219c, %function
sub_00219c:
    ldr r1, [r0]
    ldr r1, [r1, #16]
    b .Lloc_002178

@ File offset 0x21a8.
.type sub_0021a8, %function
sub_0021a8:
    ldr r1, [r0]
    ldr r1, [r1, #20]
    b .Lloc_002178

@ File offset 0x21b4.
.type sub_0021b4, %function
sub_0021b4:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r3
    mov r9, r2
    bl sub_0088cc
    ldr r3, .Lloc_002278
    mov r1, #0
    mov r4, r0
    str r1, [r0, #328]
    add r6, r4, #160
    str r3, [r0]
    add r2, r3, #112
    add ip, r3, #148
    mov r0, r9
    stm r6, {r2, ip}
    bl import_veneer_000290
    mov r6, r0
    mov r0, r9
    bl import_veneer_000298
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r9
    bl import_veneer_0002a8
    mov r2, r0
    add r3, sp, #4
    mov r0, #1
    str r5, [sp]
    str r6, [sp, #16]
    str r7, [sp, #12]
    stm r3, {r0, r8}
    mov r0, r4
    ldr r1, [r4, #324]
    mov r3, #1
    bl import_veneer_0002b0
    mov r0, r4
    bl sub_001be8
    mov r0, r4
    bl sub_001ec8
    mov r0, r4
    add r1, r4, #160
    bl import_veneer_000310
    mov r1, #1
    mov r0, r4
    bl sub_008428
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2278.
.Lloc_002278:
    .fill 0x4, 1, 0x00

@ File offset 0x227c.
.type sub_00227c, %function
sub_00227c:
    ldr r2, .Lloc_0022b8
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x22b8.
.Lloc_0022b8:
    .fill 0x4, 1, 0x00

@ File offset 0x22bc.
.type sub_0022bc, %function
sub_0022bc:
    ldr r1, .Lloc_0022f8
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #112
    add r2, r1, #148
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0x22f8.
.Lloc_0022f8:
    .fill 0x4, 1, 0x00

@ File offset 0x22fc.
.type sub_0022fc, %function
sub_0022fc:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r2, [sp, #16]
    bl sub_008b8c
    mov r5, r0
    ldr r0, .Lloc_00235c
    mov r1, #3
    str r0, [r5]
    ldr r0, [r4, #40]
    bl import_veneer_000238
    ldr r1, [r4, #8]!
    mov r3, r0
    ldr r2, [r4, #36]
    add r0, r5, #140
    bl import_veneer_000380
    sub r4, r0, #140
    mov r1, r0
    mov r0, r4
    bl import_veneer_000230
    mov r1, #0
    mov r0, r4
    bl import_veneer_000388
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x235c.
.Lloc_00235c:
    .fill 0x4, 1, 0x00

@ File offset 0x2360.
.type sub_002360, %function
sub_002360:
    ldr r1, .Lloc_00238c
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #140
    bl import_veneer_000390
    add r0, r4, #140
    bl import_veneer_000398
    sub r0, r0, #140
    bl sub_008900
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x238c.
.Lloc_00238c:
    .fill 0x4, 1, 0x00

@ File offset 0x2390.
.type sub_002390, %function
sub_002390:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_002390_uint32, 0x30
    .set .Lloc_0023bc, sub_002390 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0023bc
    str r0, [r4]
    add r0, r4, #140
    bl import_veneer_000390
    add r0, r4, #140
    bl import_veneer_000398
    pop {r4, lr}
    sub r0, r0, #140
    b sub_008900

@ File offset 0x23bc.
.Lloc_0023bc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x23c0.
.type sub_0023c0, %function
sub_0023c0:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_adjusted_at_0023c0, 0x8
#else
    add r0, r0, #332
    b import_veneer_0003a0
#endif

@ File offset 0x23c8.
.type sub_0023c8, %function
sub_0023c8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #124
    mov r7, r1
    mov r6, r2
    ldr r0, [r0, #320]
    ldr r5, [sp, #160]
    mov r8, r3
    ldr r0, [r0, #8]
    ldr r9, [r0, #8]
    mov r0, r4
    bl import_veneer_0003a8
    bl import_veneer_000220
    mov sl, r0
    mov r2, r9
    mov r1, #13
    add r0, sp, #24
    bl import_veneer_0003b0
    mov r2, r9
    mov r1, #13
    add r0, sp, #40
    bl import_veneer_0003b0
    mov r2, r9
    mov r1, #13
    add r0, sp, #56
    bl import_veneer_0003b0
    mov r2, r9
    mov r1, #13
    add r0, sp, #72
    bl import_veneer_0003b0
    mov r2, r9
    mov r1, #60
    add r0, sp, #88
    bl import_veneer_0003b0
    mov r2, r9
    mov r1, #60
    add r0, sp, #104
    bl import_veneer_0003b0
    ldr r9, [r4, #520]
    mov r1, #0
    mov r0, sl
    bl import_veneer_0003b8
    mov fp, r0
    mov r0, sl
    bl import_veneer_000290
    str r0, [sp]
    mov r2, #64
    mov r1, fp
    mov r0, sl
    bl import_veneer_0003c0
    ldr r2, [r6]
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r2, fp
    add r1, sp, #24
    bl import_veneer_0003d0
    ldr r2, [r6, #4]
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r2, fp
    add r1, sp, #40
    bl import_veneer_0003d0
    ldr r2, [r6, #8]
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r2, fp
    add r1, sp, #56
    bl import_veneer_0003d0
    ldr r2, [r6, #12]
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [sp]
    mov r2, fp
    add r1, sp, #72
    bl import_veneer_0003d0
    mov r2, #65
    add r1, sp, #88
    mov r0, sl
    bl import_veneer_0003c0
    mov r2, #66
    add r1, sp, #104
    mov r0, sl
    bl import_veneer_0003c0
    mov r2, #17
    mov r1, r9
    mov r0, sl
    bl import_veneer_0003c0
    mov r1, #0
    mov r0, sl
    bl import_veneer_0003b8
    mov r6, r0
    mov r0, sl
    bl import_veneer_000290
    str r0, [sp, #8]
    mov r2, #17
    mov r1, r6
    mov r0, sl
    bl import_veneer_0003c0
    mov fp, #1
    mov sl, #0
    ldr r0, [sp, #8]
    mov r3, fp
    add r2, r7, #1
    mov r1, sl
    strd sl, [sp]
    bl import_veneer_0003d8
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, r9
    bl import_veneer_0003d0
    mov r2, #1
    mov r1, #0
    add r0, r4, #332
    bl import_veneer_0003e0
    cmp r8, #0
    beq .Lloc_0025cc
    mov r3, #0
    mov r2, r3
    add r1, sp, #88
    add r0, r4, #332
    str sl, [sp]
    bl import_veneer_0003e8

@ File offset 0x25cc.
.Lloc_0025cc:
    cmp r5, #0
    beq .Lloc_0025f8
    mov r3, #0
    mov r2, r3
    add r1, sp, #24
    add r0, r4, #332
    str sl, [sp]
    bl import_veneer_0003e8
    cmp r5, #1
    nop {0}
    beq .Lloc_00261c

@ File offset 0x25f8.
.Lloc_0025f8:
    mov r3, #0
    mov r2, r3
    add r1, sp, #40
    add r0, r4, #332
    str sl, [sp]
    bl import_veneer_0003e8
    cmp r5, #2
    nop {0}
    beq .Lloc_002640

@ File offset 0x261c.
.Lloc_00261c:
    mov r3, #0
    mov r2, r3
    add r1, sp, #56
    add r0, r4, #332
    str sl, [sp]
    bl import_veneer_0003e8
    cmp r5, #3
    nop {0}
    beq .Lloc_002658

@ File offset 0x2640.
.Lloc_002640:
    mov r3, #0
    mov r2, r3
    add r1, sp, #72
    add r0, r4, #332
    str sl, [sp]
    bl import_veneer_0003e8

@ File offset 0x2658.
.Lloc_002658:
    mov r3, #0
    mov r2, #1
    add r1, sp, #104
    add r0, r4, #332
    str sl, [sp]
    bl import_veneer_0003e8
    mov r3, #0
    mov r2, #1
    mov r1, r9
    add r0, r4, #332
    str sl, [sp, #4]
    str sl, [sp, #8]
    str sl, [sp, #12]
    str sl, [sp, #16]
    str sl, [sp]
    bl import_veneer_0003f0
    mov r1, #1
    mov r0, r4
    strb fp, [r4, #516]
    bl import_veneer_0003f8
    add r0, sp, #104
    nop {0}
    bl import_veneer_000400
    add r0, sp, #88
    nop {0}
    bl import_veneer_000400
    add r0, sp, #72
    nop {0}
    bl import_veneer_000400
    add r0, sp, #56
    nop {0}
    bl import_veneer_000400
    add r0, sp, #40
    nop {0}
    bl import_veneer_000400
    add r0, sp, #24
    nop {0}
    bl import_veneer_000400
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x26f8.
.type sub_0026f8, %function
sub_0026f8:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r4, r0
    moveq r0, #1
    strbeq r0, [r4, #508]
    beq .Lloc_0027b4
    cmp r1, #2
    mov r5, #0
    beq .Lloc_002758
    cmp r1, #3
    beq .Lloc_002788
    cmp r1, #4
    bne .Lloc_0027b4
    ldr r0, [r4, #512]
    cmp r0, #0
    beq .Lloc_0027b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, r4
    strb r5, [r4, #516]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003f8

@ File offset 0x2758.
.Lloc_002758:
    ldr r0, [r4, #512]
    cmp r0, #0
    beq .Lloc_0027b4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    ldr r1, [r4, #488]
    blx r2
    mov r0, r4
    strb r5, [r4, #516]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003f8

@ File offset 0x2788.
.Lloc_002788:
    ldr r0, [r4, #512]
    cmp r0, #0
    beq .Lloc_0027b4
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    mov r0, r4
    strb r5, [r4, #516]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003f8

@ File offset 0x27b4.
.Lloc_0027b4:
    pop {r4, r5, r6, pc}

@ File offset 0x27b8.
.type sub_0027b8, %function
sub_0027b8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r9, r1
    add r1, sp, #48
    mov r6, r2
    ldm r1, {r5, r8}
    mov sl, r3
    bl import_veneer_0003a8
    bl import_veneer_000220
    mov r7, r0
    mov r1, #0
    bl import_veneer_0003b8
    mov fp, r0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0003b8
    str r0, [sp, #4]
    mov r0, r7
    bl import_veneer_000290
    str r0, [sp]
    mov r2, r9
    mov r1, fp
    mov r0, r7
    bl import_veneer_0003c0
    ldr r0, [sp]
    mov r2, sl
    mov r1, #0
    bl import_veneer_0003c8
    mov r2, fp
    ldrd r0, [sp]
    bl import_veneer_0003d0
    cmp r5, #0
    mov r7, #0
    bne .Lloc_002858
    ldr r1, [r4, #480]
    strb r7, [r4, #498]
    add r0, r1, #140
    bl import_veneer_000408
    strb r7, [r4, #508]

@ File offset 0x2858.
.Lloc_002858:
    ldrb r0, [r4, #516]
    cmp r0, #0
    beq .Lloc_00287c
    add r0, r4, #332
    bl import_veneer_000410
    mov r1, #0
    mov r0, r4
    strb r7, [r4, #516]
    bl import_veneer_0003f8

@ File offset 0x287c.
.Lloc_00287c:
    ldr r1, [sp, #4]
    mov r3, r8
    mov r2, r5
    add r0, r4, #332
    str r7, [sp]
    bl import_veneer_000418
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x289c.
.type sub_00289c, %function
sub_00289c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r8, r1
    mov r5, r2
    mov r4, r0
    bl import_veneer_0003a8
    bl import_veneer_000220
    cmp r5, #0
    mov r7, r0
    movne r6, #3
    moveq r6, #2
    mov r1, #0
    bl import_veneer_0003b8
    mov r9, r0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0003b8
    mov r5, r0
    mov r0, r7
    bl import_veneer_000290
    mov sl, r0
    mov r2, r6
    mov r1, r9
    mov r0, r7
    bl import_veneer_0003c0
    mov r0, #1
    mov r6, #0
    mov r3, r0
    str r0, [sp, #4]
    mov r2, r8
    mov r1, r6
    mov r0, sl
    str r6, [sp]
    bl import_veneer_0003d8
    mov r2, r9
    mov r1, r5
    mov r0, sl
    bl import_veneer_0003d0
    ldrb r0, [r4, #516]
    cmp r0, #0
    beq .Lloc_002958
    add r0, r4, #332
    bl import_veneer_000410
    mov r1, #0
    mov r0, r4
    strb r6, [r4, #516]
    bl import_veneer_0003f8

@ File offset 0x2958.
.Lloc_002958:
    ldr r1, [r4, #480]
    strb r6, [r4, #498]
    add r0, r1, #140
    bl import_veneer_000408
    mov r3, #0
    mov r2, r3
    mov r1, r5
    add r0, r4, #332
    str r6, [sp]
    bl import_veneer_000418
    strb r6, [r4, #508]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x298c.
.type sub_00298c, %function
sub_00298c:
    push {r4, r5, r6, lr}
    mov r5, r1
    bl sub_0088cc
    ldr r2, .Lloc_002a2c
    add r3, r2, #112
    add r1, r3, #36
    str r1, [r0, #164]
    str r2, [r0]
    add ip, r3, #56
    str r3, [r0, #160]
    add r2, r0, #328
    str ip, [r0, #328]
    mov r1, r5
    add r0, r0, #332
    bl import_veneer_000420
    mov r1, #0
    strb r1, [r0, #176]
    str r1, [r0, #180]
    sub r4, r0, #332
    strb r1, [r0, #184]
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_002a04
    ldr r1, [r5, #8]
    ldr r2, [r1, #8]
    mov r1, #512
    bl import_veneer_0003b0

@ File offset 0x2a04.
.Lloc_002a04:
    str r0, [r4, #520]
    mov r2, #0
    mov r1, #1
    add r0, r4, #332
    bl import_veneer_000428
    add r1, r4, #332
    mov r0, r4
    bl import_veneer_000230
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2a2c.
.Lloc_002a2c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a30.
.type sub_002a30, %function
sub_002a30:
    ldr r3, .Lloc_002aa0
    push {r4, r5, r6, lr}
    add r6, r0, #160
    ldr r1, [r0, #520]
    add ip, r3, #148
    add r5, ip, #20
    str r3, [r0]
    add r2, r3, #112
    str r5, [r0, #328]
    stm r6, {r2, ip}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_002a74
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2

@ File offset 0x2a74.
.Lloc_002a74:
    add r0, r4, #332
    bl import_veneer_000390
    add r0, r4, #332
    nop {0}
    bl import_veneer_000430
    sub r0, r0, #332
    nop {0}
    bl sub_008614
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2aa0.
.Lloc_002aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa4.
.type sub_002aa4, %function
sub_002aa4:
    ldr r1, .Lloc_002b04
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #520]
    add r3, r1, #112
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    cmp r0, #0
    str ip, [r4, #328]
    beq .Lloc_002ae4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x2ae4.
.Lloc_002ae4:
    add r0, r4, #332
    bl import_veneer_000390
    add r0, r4, #332
    nop {0}
    bl import_veneer_000430
    pop {r4, lr}
    sub r0, r0, #332
    b sub_008614

@ File offset 0x2b04.
.Lloc_002b04:
    .fill 0x4, 1, 0x00

@ File offset 0x2b08.
.type sub_002b08, %function
sub_002b08:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #292
    mov r4, r0
    bl import_veneer_000220
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002d8
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r1, .Lloc_002d28
    mov r2, #216
    add r0, sp, #16
    bl import_veneer_0001a0
    mov r1, #178
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #20]
    mov r3, r6
    mov r2, #82
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #24]
    mov r1, #180
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #56]
    mov r3, r6
    mov r2, #82
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #60]
    mov r1, #182
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #92]
    mov r3, r6
    mov r2, #82
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #96]
    mov r1, #184
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #128]
    mov r3, r6
    mov r2, #82
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #132]
    mov r1, #191
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #164]
    mov r3, r6
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #168]
    mov r1, #166
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #200]
    mov r3, r6
    mov r2, #9
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #204]
    mov r0, #6
    str r0, [sp]
    ldr r1, [r4, #324]
    add r3, sp, #16
    mov r2, r5
    mov r0, r4
    bl import_veneer_0002f0
    ldr r0, .Lloc_002d28
    add r3, sp, #232
    add r2, sp, #252
    add r5, r0, #216
    add r1, sp, #272
    vldmia r5, {s0-s4}
    add r5, r0, #236
    add r0, r0, #256
    mov r6, #5
    vstmia r3, {s0-s4}
    vldmia r5, {s0-s4}
    add r5, sp, #8
    vstmia r2, {s0-s4}
    vldmia r0, {s0-s4}
    mov r0, r4
    vstmia r1, {s0-s4}
    str r3, [sp]
    str r2, [sp, #4]
    mov r3, #0
    stm r5, {r1, r6}
    mov r2, r3
    mov r1, #2
    bl import_veneer_0002f8
    mov r0, r4
    bl import_veneer_000300
    ldr r7, .Lliteral_002d2c
    mov r5, r0
    mov r1, #0
    mov r2, r7
    bl import_veneer_000308
    mov r2, r7
    mov r1, #1
    mov r0, r5
    bl import_veneer_000308
    mov r2, r7
    mov r1, #2
    mov r0, r5
    bl import_veneer_000308
    mov r2, r7
    mov r1, #3
    mov r0, r5
    bl import_veneer_000308
    mov r2, r7
    mov r1, #4
    mov r0, r5
    bl import_veneer_000308
    orr r2, r7, r6
    mov r1, #5
    mov r0, r5
    bl import_veneer_000308
    str r6, [r4, #292]
    add sp, sp, #292
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2d28.
.Lloc_002d28:
    .fill 0x4, 1, 0x00

@ File offset 0x2d2c.
.Lliteral_002d2c:
    .word 0x00050006

@ File offset 0x2d30.
.type sub_002d30, %function
sub_002d30:
#ifdef CRO_USE_CPP
    cpp_body nbr_set_word_148_at_002d30, 12
#else
    mov r1, #0
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x2d3c.
.type sub_002d3c, %function
sub_002d3c:
    push {r4, lr}
    ldr r0, [r0, #328]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002dd4
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_002dd0

@ File offset 0x2d5c.
.Lloc_002d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d60.
.Lloc_002d60:
    .fill 0x4, 1, 0x00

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
.type sub_002d74, %function
sub_002d74:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    b .Lloc_002d90

@ File offset 0x2d84.
.type sub_002d84, %function
sub_002d84:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1

@ File offset 0x2d90.
.Lloc_002d90:
    blx r2
    b .Lloc_002dd0

@ File offset 0x2d98.
.type sub_002d98, %function
sub_002d98:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    b .Lloc_002d90

@ File offset 0x2da8.
.type sub_002da8, %function
sub_002da8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    b .Lloc_002d90

@ File offset 0x2db8.
.type sub_002db8, %function
sub_002db8:
    ldr r1, [r0]
    ldr r1, [r1, #4]
    b .Lloc_002dcc

@ File offset 0x2dc4.
.type sub_002dc4, %function
sub_002dc4:
    ldr r1, [r0]
    ldr r1, [r1, #8]

@ File offset 0x2dcc.
.Lloc_002dcc:
    blx r1

@ File offset 0x2dd0.
.Lloc_002dd0:
    mov r0, #0

@ File offset 0x2dd4.
.Lloc_002dd4:
    pop {r4, pc}

@ File offset 0x2dd8.
.type sub_002dd8, %function
sub_002dd8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r3
    mov r9, r2
    bl sub_0088cc
    ldr r3, .Lloc_002e9c
    mov r1, #0
    mov r4, r0
    str r1, [r0, #328]
    add r6, r4, #160
    str r3, [r0]
    add r2, r3, #112
    add ip, r3, #148
    mov r0, r9
    stm r6, {r2, ip}
    bl import_veneer_000290
    mov r6, r0
    mov r0, r9
    bl import_veneer_000298
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r9
    bl import_veneer_0002a8
    mov r2, r0
    add r3, sp, #4
    mov r0, #1
    str r5, [sp]
    str r6, [sp, #16]
    str r7, [sp, #12]
    stm r3, {r0, r8}
    mov r0, r4
    ldr r1, [r4, #324]
    mov r3, #1
    bl import_veneer_0002b0
    mov r0, r4
    bl sub_002b08
    mov r0, r4
    bl sub_008164
    mov r0, r4
    add r1, r4, #160
    bl import_veneer_000310
    mov r1, #1
    mov r0, r4
    bl sub_008000
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2e9c.
.Lloc_002e9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2ea0.
.type sub_002ea0, %function
sub_002ea0:
    ldr r2, .Lloc_002edc
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2edc.
.Lloc_002edc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ee0.
.type sub_002ee0, %function
sub_002ee0:
    ldr r1, .Lloc_002f1c
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #112
    add r2, r1, #148
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0x2f1c.
.Lloc_002f1c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f20.
.type sub_002f20, %function
sub_002f20:
    push {r4, lr}
    ldr r0, [r0, #328]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002f4c
    cmp r1, #0
    bne .Lloc_002f48
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x2f48.
.Lloc_002f48:
    mov r0, #0

@ File offset 0x2f4c.
.Lloc_002f4c:
    pop {r4, pc}

@ File offset 0x2f50.
.type sub_002f50, %function
sub_002f50:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #40
    mov r5, r3
    mov sl, r2
    bl sub_0088cc
    ldr r2, .Lloc_0030c4
    mov r4, r0
    mov r9, #0
    add r0, r2, #148
    str r0, [r4, #164]
    add r1, r2, #112
    str r1, [r4, #160]
    str r2, [r4]
    mov r0, sl
    str r9, [r4, #328]
    bl import_veneer_000290
    mov r6, r0
    mov r0, sl
    bl import_veneer_000298
    mov r7, r0
    mov r0, sl
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, sl
    bl import_veneer_0002a8
    mov sl, #1
    str r6, [sp, #16]
    str r7, [sp, #12]
    str r8, [sp, #8]
    mov r2, r0
    stm sp, {r5, sl}
    ldr r1, [r4, #324]
    mov r3, sl
    mov r0, r4
    bl import_veneer_0002b0
    mov r0, r4
    bl import_veneer_000220
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002d8
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r0, .Lloc_0030c8
    add r2, sp, #4
    mov r1, #166
    vldmia r0, {s0-s7}
    vstmia r2, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [sp, #36]
    mov r0, r5
    bl import_veneer_0002e0
    mov r1, r0
    str r0, [sp, #8]
    mov r3, r6
    mov r2, #9
    mov r0, r5
    bl import_veneer_0002e8
    str r0, [sp, #12]
    str sl, [sp]
    ldr r1, [r4, #324]
    add r3, sp, #4
    mov r2, r5
    mov r0, r4
    bl import_veneer_0002f0
    mov r0, r4
    bl import_veneer_000300
    ldr r2, .Lliteral_0030cc
    mov r1, #0
    bl import_veneer_000308
    add r1, r4, #160
    mov r0, r4
    str r9, [r4, #292]
    bl import_veneer_000310
    mov r0, r4
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, #166
    bl import_veneer_0002e0
    ldrb r1, [r0, #68]
    mov r3, #0
    mov r2, r9
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, r3
    mov r0, r4
    bl import_veneer_000438
    add sp, sp, #40
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x30c4.
.Lloc_0030c4:
    .fill 0x4, 1, 0x00

@ File offset 0x30c8.
.Lloc_0030c8:
    .fill 0x4, 1, 0x00

@ File offset 0x30cc.
.Lliteral_0030cc:
    .word 0x00050007

@ File offset 0x30d0.
.type sub_0030d0, %function
sub_0030d0:
    ldr r2, .Lloc_003104
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3104.
.Lloc_003104:
    .fill 0x4, 1, 0x00

@ File offset 0x3108.
.type sub_003108, %function
sub_003108:
    ldr r1, .Lloc_00313c
    push {r4, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #112
    add r2, r1, #148
    str r1, [r4]
    stm r3, {r0, r2}
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0x313c.
.Lloc_00313c:
    .fill 0x4, 1, 0x00

@ File offset 0x3140.
.type sub_003140, %function
sub_003140:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    cmp r1, #3
    sub sp, sp, #120
    mov r6, r0
    mov r4, r1
    bcc .Lloc_003174
    add sp, sp, #132
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x3174.
.Lloc_003174:
    nop {0}
    bl import_veneer_000220
    ldr r8, .Lloc_00336c
    mov r1, #0
    ldr r2, [r8, r4, lsl #2]
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    bne .Lloc_003364
    mov r0, r6
    bl import_veneer_000220
    ldr r2, [r8, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov fp, r0
    mov r0, r6
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_0002d8
    ldr r0, [r0]
    str r0, [sp, #116]
    ldr r1, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_0002e0
    mov r7, r0
    mov r1, r0
    add r3, sp, #116
    mov r2, #42
    mov r0, fp
    bl import_veneer_000448
    mov r9, r0
    add r3, sp, #116
    mov r2, #40
    mov r1, r7
    mov r0, fp
    bl import_veneer_000450
    mov r5, r0
    add r3, sp, #116
    mov r2, #48
    mov r1, r7
    mov r0, fp
    bl import_veneer_000450
    mov r7, r0
    mov r0, r6
    bl import_veneer_000220
    ldr r2, [sp, #128]
    mov r1, #0
    bl import_veneer_000458
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r2, #69
    mov r1, r9
    bl import_veneer_000460
    cmp r5, #0
    nop {0}
    beq .Lloc_00335c
    mvn r1, #0
    mov r2, #0
    strh r1, [sp, #20]
    strh r1, [sp, #24]
    add r0, sp, #20
    mov r3, r2
    strh r1, [sp, #22]
    strh r1, [sp, #26]
    strh r1, [sp, #28]

@ File offset 0x329c.
.Lloc_00329c:
    add ip, r2, #1
    add r9, r0, r2, lsl #1
    add sl, r0, ip, lsl #1
    add r3, r3, #2
    strh r1, [r9, #10]
    cmp r3, #14
    add r2, r2, #2
    strh r1, [sl, #10]
    bcc .Lloc_00329c
    mov r9, #0
    vldr s0, .Lliteral_003370
    strb r9, [r0, #38]
    strb r9, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r9, [r0, #44]
    str r9, [r0, #48]
    vstr s0, [r0, #68]
    strb r9, [r0, #52]
    strb r9, [r0, #40]
    str r9, [r0, #-4]
    str r9, [r0, #-20]
    str r9, [r0, #-16]
    str r9, [r0, #-12]
    str r9, [r0, #-8]
    ldr r0, [sp, #128]
    bl import_veneer_000468
    mov r1, r0
    mov r0, sp
    bl import_veneer_000470
    str r5, [sp]
    ldr r1, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000478
    add r1, sp, #4
    mov r3, #1
    stm r1, {r0, r7, r9}
    mov r2, sp
    ldr r0, [r6, #136]
    mov r1, r4
    bl import_veneer_000480

@ File offset 0x335c.
.Lloc_00335c:
    add r0, sp, #116
    bl import_veneer_000488

@ File offset 0x3364.
.Lloc_003364:
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x336c.
.Lloc_00336c:
    .fill 0x4, 1, 0x00

@ File offset 0x3370.
.Lliteral_003370:
    .fill 0x4, 1, 0x00

@ File offset 0x3374.
.type sub_003374, %function
sub_003374:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r3
    mov r9, r2
    ldr r2, [sp, #48]
    bl sub_008b8c
    ldr r1, .Lloc_003408
    mov r4, r0
    str r1, [r0]
    mov r0, r9
    bl import_veneer_000290
    mov r6, r0
    mov r0, r9
    bl import_veneer_000298
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r9
    bl import_veneer_0002a8
    mov r2, r0
    add r3, sp, #4
    mov r0, #1
    str r5, [sp]
    str r6, [sp, #16]
    str r7, [sp, #12]
    stm r3, {r0, r8}
    mov r0, r4
    ldr r1, [r4, #132]
    mov r3, #1
    bl import_veneer_0002b0
    mov r1, #0
    mov r0, r4
    bl sub_007ebc
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3408.
.Lloc_003408:
    .fill 0x4, 1, 0x00

@ File offset 0x340c.
.type sub_00340c, %function
sub_00340c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_00340c_uint32, 0x2c
    .set .Lloc_003434, sub_00340c + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_003434
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008900
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3434.
.Lloc_003434:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3438.
.type sub_003438, %function
sub_003438:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_003438_uint32, 0x28
    .set .Lloc_00345c, sub_003438 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00345c
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008900

@ File offset 0x345c.
.Lloc_00345c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3460.
.type sub_003460, %function
sub_003460:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    cmp r1, #3
    sub sp, sp, #120
    mov r6, r0
    mov r4, r1
    bcc .Lloc_003494
    add sp, sp, #132
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x3494.
.Lloc_003494:
    nop {0}
    bl import_veneer_000220
    ldr r8, .Lloc_00368c
    mov r1, #0
    ldr r2, [r8, r4, lsl #2]
    bl import_veneer_000440
    cmp r0, #0
    nop {0}
    bne .Lloc_003684
    mov r0, r6
    bl import_veneer_000220
    ldr r2, [r8, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov fp, r0
    mov r0, r6
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_0002d8
    ldr r0, [r0]
    str r0, [sp, #116]
    ldr r1, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_0002e0
    mov r7, r0
    mov r1, r0
    add r3, sp, #116
    mov r2, #53
    mov r0, fp
    bl import_veneer_000448
    mov r9, r0
    add r3, sp, #116
    mov r2, #51
    mov r1, r7
    mov r0, fp
    bl import_veneer_000450
    mov r5, r0
    add r3, sp, #116
    mov r2, #61
    mov r1, r7
    mov r0, fp
    bl import_veneer_000450
    mov r7, r0
    mov r0, r6
    bl import_veneer_000220
    ldr r2, [sp, #128]
    mov r1, #0
    bl import_veneer_000458
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r2, #69
    mov r1, r9
    bl import_veneer_000460
    cmp r5, #0
    nop {0}
    beq .Lloc_00367c
    mvn r1, #0
    mov r2, #0
    strh r1, [sp, #20]
    strh r1, [sp, #24]
    add r0, sp, #20
    mov r3, r2
    strh r1, [sp, #22]
    strh r1, [sp, #26]
    strh r1, [sp, #28]

@ File offset 0x35bc.
.Lloc_0035bc:
    add ip, r2, #1
    add r9, r0, r2, lsl #1
    add sl, r0, ip, lsl #1
    add r3, r3, #2
    strh r1, [r9, #10]
    cmp r3, #14
    add r2, r2, #2
    strh r1, [sl, #10]
    bcc .Lloc_0035bc
    mov r9, #0
    vldr s0, .Lliteral_003690
    strb r9, [r0, #38]
    strb r9, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r9, [r0, #44]
    str r9, [r0, #48]
    vstr s0, [r0, #68]
    strb r9, [r0, #52]
    strb r9, [r0, #40]
    str r9, [r0, #-4]
    str r9, [r0, #-20]
    str r9, [r0, #-16]
    str r9, [r0, #-12]
    str r9, [r0, #-8]
    ldr r0, [sp, #128]
    bl import_veneer_000468
    mov r1, r0
    mov r0, sp
    bl import_veneer_000470
    str r5, [sp]
    ldr r1, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000478
    add r1, sp, #4
    mov r3, #1
    stm r1, {r0, r7, r9}
    mov r2, sp
    ldr r0, [r6, #136]
    mov r1, r4
    bl import_veneer_000480

@ File offset 0x367c.
.Lloc_00367c:
    add r0, sp, #116
    bl import_veneer_000488

@ File offset 0x3684.
.Lloc_003684:
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x368c.
.Lloc_00368c:
    .fill 0x4, 1, 0x00

@ File offset 0x3690.
.Lliteral_003690:
    .fill 0x4, 1, 0x00

@ File offset 0x3694.
.type sub_003694, %function
sub_003694:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r5, r3
    mov r9, r2
    ldr r2, [sp, #48]
    bl sub_008b8c
    ldr r1, .Lloc_003728
    mov r4, r0
    str r1, [r0]
    mov r0, r9
    bl import_veneer_000290
    mov r6, r0
    mov r0, r9
    bl import_veneer_000298
    mov r7, r0
    mov r0, r9
    bl import_veneer_0002a0
    mov r8, r0
    mov r0, r9
    bl import_veneer_0002a8
    mov r2, r0
    add r3, sp, #4
    mov r0, #1
    str r5, [sp]
    str r6, [sp, #16]
    str r7, [sp, #12]
    stm r3, {r0, r8}
    mov r0, r4
    ldr r1, [r4, #132]
    mov r3, #1
    bl import_veneer_0002b0
    mov r1, #0
    mov r0, r4
    bl sub_007cb8
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3728.
.Lloc_003728:
    .fill 0x4, 1, 0x00

@ File offset 0x372c.
.type sub_00372c, %function
sub_00372c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_00372c_uint32, 0x2c
    .set .Lloc_003754, sub_00372c + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_003754
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008900
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3754.
.Lloc_003754:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3758.
.type sub_003758, %function
sub_003758:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_003758_uint32, 0x28
    .set .Lloc_00377c, sub_003758 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00377c
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008900

@ File offset 0x377c.
.Lloc_00377c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3780.
.type sub_003780, %function
sub_003780:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x3784.
.type sub_003784, %function
sub_003784:
    ldr r1, .Lloc_0037ac
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #76
    str r2, [r0], #20
    bl import_veneer_000490
    sub r0, r0, #56
    bl import_veneer_000498
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x37ac.
.Lloc_0037ac:
    .fill 0x4, 1, 0x00

@ File offset 0x37b0.
.type sub_0037b0, %function
sub_0037b0:
    push {r4, lr}
    ldr r2, [r0, #40]
    ldr r1, [r0, #4]
    mov r4, r0
    ldrb r2, [r2, #92]
    cmp r2, #0
    beq .Lloc_00380c
    cmp r1, #0
    beq .Lloc_003870
    cmp r1, #1
    beq .Lloc_003890
    cmp r1, #2
    bne .Lloc_003838
    bl import_veneer_0001f8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003838

@ File offset 0x37f4.
.Lloc_0037f4:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x380c.
.Lloc_00380c:
    cmp r1, #0
    beq .Lloc_00383c
    cmp r1, #1
    bne .Lloc_003838
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    bne .Lloc_0037f4

@ File offset 0x3838.
.Lloc_003838:
    pop {r4, pc}

@ File offset 0x383c.
.Lloc_00383c:
    ldr r0, [r4, #48]
    bl import_veneer_0004a8
    cmp r0, #0
    nop {0}
    beq .Lloc_003838
    bl import_veneer_0001f8
    mov r1, #0
    nop {0}
    bl import_veneer_0004b0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x3870.
.Lloc_003870:
    nop {0}
    bl import_veneer_0001f8
    mov r1, #0
    nop {0}
    bl import_veneer_0004b0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x3890.
.Lloc_003890:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq .Lloc_003838
    ldr r0, [r4, #104]
    bl sub_0079e8
    ldr r1, .Lliteral_0038c8
    mov r0, r4
    bl sub_0079e0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x38c8.
.Lliteral_0038c8:
    .word 0x000005dc

@ File offset 0x38cc.
.type sub_0038cc, %function
sub_0038cc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x38d0.
.type sub_0038d0, %function
sub_0038d0:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x38d4.
.type sub_0038d4, %function
sub_0038d4:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_value_at_0038d4, 0x14
#else
    push {r4, lr}
    bl sub_0079d4
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x38e8.
.type sub_0038e8, %function
sub_0038e8:
    push {r4, lr}
    ldr r1, [r0, #40]
    mov r4, r0
    ldr r0, [r0, #104]
    ldrb r1, [r1, #92]
    cmp r1, #0
    beq .Lloc_003918
    mov r2, #0
    mov r1, #31
    bl sub_007944

@ File offset 0x3910.
.Lloc_003910:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x3918.
.Lloc_003918:
    nop {0}
    bl sub_0079e8
    ldr r1, .Lliteral_003938
    mov r0, r4
    bl sub_0079e0
    nop {0}
    nop {0}
    b .Lloc_003910

@ File offset 0x3938.
.Lliteral_003938:
    .word 0x000005dc

@ File offset 0x393c.
.type sub_00393c, %function
sub_00393c:
    push {r4, lr}
    ldr r2, [r0, #8]
    mov r4, r0
    cmp r1, #15
    mov r0, #0
    ldr r2, [r2, #8]
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x3958.
.Lloc_003958:
    pop {r4, pc}

@ File offset 0x395c.
.Lloc_00395c:
    .fill 0x4, 1, 0x00

@ File offset 0x3960.
.Lloc_003960:
    .fill 0x4, 1, 0x00

@ File offset 0x3964.
.Lloc_003964:
    .fill 0x4, 1, 0x00

@ File offset 0x3968.
.Lloc_003968:
    .fill 0x4, 1, 0x00

@ File offset 0x396c.
.Lloc_00396c:
    .fill 0x4, 1, 0x00

@ File offset 0x3970.
.Lloc_003970:
    .fill 0x4, 1, 0x00

@ File offset 0x3974.
.Lloc_003974:
    .fill 0x4, 1, 0x00

@ File offset 0x3978.
.Lloc_003978:
    .fill 0x4, 1, 0x00

@ File offset 0x397c.
.Lloc_00397c:
    .fill 0x4, 1, 0x00

@ File offset 0x3980.
.Lloc_003980:
    .fill 0x4, 1, 0x00

@ File offset 0x3984.
.Lloc_003984:
    .fill 0x4, 1, 0x00

@ File offset 0x3988.
.Lloc_003988:
    .fill 0x4, 1, 0x00

@ File offset 0x398c.
.Lloc_00398c:
    .fill 0x4, 1, 0x00

@ File offset 0x3990.
.Lloc_003990:
    .fill 0x4, 1, 0x00

@ File offset 0x3994.
.Lloc_003994:
    .fill 0x4, 1, 0x00

@ File offset 0x3998.
.type sub_003998, %function
sub_003998:
    ldr r1, [r2, #8]
    mov r0, #120
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_009420

@ File offset 0x39c4.
.type sub_0039c4, %function
sub_0039c4:
    ldr r1, [r2, #8]
    mov r0, #128
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_009160

@ File offset 0x39f0.
.type sub_0039f0, %function
sub_0039f0:
    ldr r1, [r2, #8]
    mov r0, #112
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_008d9c

@ File offset 0x3a1c.
.type sub_003a1c, %function
sub_003a1c:
    ldr r1, [r2, #8]
    mov r0, #136
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_005820

@ File offset 0x3a48.
.type sub_003a48, %function
sub_003a48:
    ldr r1, [r2, #8]
    mov r0, #128
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_0065c8

@ File offset 0x3a74.
.type sub_003a74, %function
sub_003a74:
    ldr r1, [r2, #8]
    mov r0, #120
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_0095f4

@ File offset 0x3aa0.
.type sub_003aa0, %function
sub_003aa0:
    ldr r1, [r2, #8]
    mov r0, #144
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_004a70

@ File offset 0x3acc.
.type sub_003acc, %function
sub_003acc:
    ldr r1, [r2, #8]
    mov r0, #112
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_00663c

@ File offset 0x3af8.
.type sub_003af8, %function
sub_003af8:
    ldr r1, [r2, #8]
    mov r0, #144
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_005de4

@ File offset 0x3b24.
.type sub_003b24, %function
sub_003b24:
    ldr r1, [r2, #8]
    mov r0, #128
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_0050b0

@ File offset 0x3b50.
.type sub_003b50, %function
sub_003b50:
    ldr r1, [r2, #8]
    mov r0, #176
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_006f08

@ File offset 0x3b7c.
.type sub_003b7c, %function
sub_003b7c:
    ldr r1, [r2, #8]
    mov r0, #136
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_00615c

@ File offset 0x3ba8.
.type sub_003ba8, %function
sub_003ba8:
    ldr r1, [r2, #8]
    mov r0, #112
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_004c60

@ File offset 0x3bd4.
.type sub_003bd4, %function
sub_003bd4:
    ldr r1, [r2, #8]
    mov r0, #136
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    b .Lloc_00409c

@ File offset 0x3c00.
.type sub_003c00, %function
sub_003c00:
    ldr r1, [r2, #8]
    mov r0, #112
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003958
    ldr r2, [r4, #4]!
    add r4, r4, #4
    ldm r4, {r1, r3}
    pop {r4, lr}
    mov r0, r0
    push {r4, lr}
    bl sub_0078d0
    ldr r1, .Lloc_003c48
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #36]
    pop {r4, pc}

@ File offset 0x3c48.
.Lloc_003c48:
    .fill 0x4, 1, 0x00

@ File offset 0x3c4c.
.type sub_003c4c, %function
sub_003c4c:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_003c4c, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3c5c.
.type sub_003c5c, %function
sub_003c5c:
#ifdef CRO_USE_CPP
    cpp_body nbr_continue_frame_register_receive_listener_and_commands, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #54
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x3ca4.
.type sub_003ca4, %function
sub_003ca4:
#ifdef CRO_USE_CPP
    cpp_body nbr_continue_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_007898
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x3cd4.
.type sub_003cd4, %function
sub_003cd4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    ldr r0, [r0, #4]
    mov r7, #3
    mov r6, #1
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x3cf4.
.type sub_003cf4, %function
sub_003cf4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3cf8.
.Lloc_003cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cfc.
.Lloc_003cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x3d00.
.Lloc_003d00:
    .fill 0x4, 1, 0x00

@ File offset 0x3d04.
.Lloc_003d04:
    .fill 0x4, 1, 0x00

@ File offset 0x3d08.
.Lloc_003d08:
    .fill 0x4, 1, 0x00

@ File offset 0x3d0c.
.Lloc_003d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3d10.
.type sub_003d10, %function
sub_003d10:
    ldr r0, [r4, #48]
    mov r1, #0
    bl import_veneer_0004d8
    cmp r0, #0
    nop {0}
    beq sub_003cf4

@ File offset 0x3d28.
.Lloc_003d28:
    str r7, [r4, #4]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3d30.
.type sub_003d30, %function
sub_003d30:
    ldr r0, [r4, #48]
    mov r1, #1
    bl import_veneer_0004d8
    cmp r0, #0
    nop {0}
    beq sub_003cf4
    b .Lloc_003d28

@ File offset 0x3d4c.
.type sub_003d4c, %function
sub_003d4c:
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldrb r1, [r4, #128]
    cmp r0, r1
    moveq r0, #4
    beq .Lloc_003dfc
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3d68.
.type sub_003d68, %function
sub_003d68:
    ldr r0, [r4, #48]
    mov r1, #41
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq sub_003cf4
    ldrb r2, [r4, #128]
    cmp r2, #0
    moveq r0, #0
    beq .Lloc_003dbc
    and r0, r2, #1
    cmp r0, #0
    mov r1, #0
    ble .Lloc_003dbc

@ File offset 0x3da0.
.Lloc_003da0:
    add r3, r4, r1
    ldrb r3, [r3, #124]
    cmp r3, #0
    beq .Lloc_003e04
    add r1, r1, #1
    cmp r0, r1
    bgt .Lloc_003da0

@ File offset 0x3dbc.
.Lloc_003dbc:
    cmp r0, r2
    bge .Lloc_003de8

@ File offset 0x3dc4.
.Lloc_003dc4:
    add r1, r4, r0
    ldrb r3, [r1, #124]
    cmp r3, #0
    ldrbne r1, [r1, #125]
    cmpne r1, #0
    beq .Lloc_003e04
    add r0, r0, #2
    cmp r2, r0
    bgt .Lloc_003dc4

@ File offset 0x3de8.
.Lloc_003de8:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #25

@ File offset 0x3df4.
.Lloc_003df4:
    bl sub_00781c
    mov r0, #5

@ File offset 0x3dfc.
.Lloc_003dfc:
    str r0, [r4, #4]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3e04.
.Lloc_003e04:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #24
    b .Lloc_003df4

@ File offset 0x3e14.
.type sub_003e14, %function
sub_003e14:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    nop {0}
    beq sub_003cf4
    ldrb ip, [r4, #128]
    mov r0, r4
    cmp ip, #0
    moveq r2, #0
    beq .Lloc_003e68
    and r2, ip, #1
    cmp r2, #0
    mov r3, #0
    ble .Lloc_003e68

@ File offset 0x3e4c.
.Lloc_003e4c:
    add r1, r0, r3
    ldrb r1, [r1, #124]
    cmp r1, #0
    beq .Lloc_003e98
    add r3, r3, #1
    cmp r2, r3
    bgt .Lloc_003e4c

@ File offset 0x3e68.
.Lloc_003e68:
    cmp r2, ip
    bge .Lloc_003e94

@ File offset 0x3e70.
.Lloc_003e70:
    add r3, r0, r2
    ldrb r1, [r3, #124]
    cmp r1, #0
    ldrbne r1, [r3, #125]
    cmpne r1, #0
    beq .Lloc_003e98
    add r2, r2, #2
    cmp ip, r2
    bgt .Lloc_003e70

@ File offset 0x3e94.
.Lloc_003e94:
    mov r5, r6

@ File offset 0x3e98.
.Lloc_003e98:
    ldr r2, [r0]
    mov r1, r5
    ldr r2, [r2, #36]
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x3eac.
.type sub_003eac, %function
sub_003eac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_003ed4
    cmp r5, #0
    beq .Lloc_003eec
    cmp r5, #1
    beq .Lloc_003eec

@ File offset 0x3ed4.
.Lloc_003ed4:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x3eec.
.Lloc_003eec:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #21
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_0087d0
    cmp r5, #0
    moveq r0, #2
    movne r0, #1
    str r0, [r4, #4]
    mov r0, r4
    pop {r4, r5, r6, lr}
    ldr r1, .Lliteral_003f28
    b sub_0079e0

@ File offset 0x3f28.
.Lliteral_003f28:
    .word 0x000005dc

@ File offset 0x3f2c.
.type sub_003f2c, %function
sub_003f2c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x3f7c.
.type sub_003f7c, %function
sub_003f7c:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_003f7c, 0x44
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #120]
    mov r1, #0
    bl sub_007ebc
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x3fc0.
.type sub_003fc0, %function
sub_003fc0:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_003fc0_uint32, 0x30
    .set .Lloc_003fec, sub_003fc0 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #4
    bhi .Lloc_003fec
    ldr r0, [r4, #104]
    bl sub_00778c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #4
    b sub_0087d0

@ File offset 0x3fec.
.Lloc_003fec:
    pop {r4, pc}
#endif

@ File offset 0x3ff0.
.type sub_003ff0, %function
sub_003ff0:
    ldrb r2, [r0, #128]
    add ip, r0, #124
    add r3, r2, #1
    strb r3, [r0, #128]
    strb r1, [r2, ip]
    bx lr

@ File offset 0x4008.
.type sub_004008, %function
sub_004008:
    push {r4, lr}
    ldr r0, [r0, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4024.
.type sub_004024, %function
sub_004024:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #1
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r2, [r0, #176]
    str r2, [r4, #116]
    ldr r0, [r0, #160]
    str r0, [r4, #120]
    mov r0, r2
    bl sub_0087d0
    ldr r0, [r4, #120]
    mov r1, #1
    bl sub_007ebc
    mov r0, r4
    bl sub_007c0c
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_007510
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #19
    bl sub_00781c
    mov r0, #1
    pop {r4, pc}

@ File offset 0x409c.
.Lloc_00409c:
    push {r4, lr}
    bl sub_0078d0
    ldr r3, .Lloc_0040dc
    mov r1, #0
    str r1, [r0, #116]
    add r2, r3, #100
    add ip, r3, #120
    str r2, [r0, #36]
    add r4, ip, #68
    str r3, [r0]
    str r4, [r0, #112]
    str ip, [r0, #108]
    str r1, [r0, #120]
    str r1, [r0, #124]
    strb r1, [r0, #128]
    pop {r4, pc}

@ File offset 0x40dc.
.Lloc_0040dc:
    .fill 0x4, 1, 0x00

@ File offset 0x40e0.
.type sub_0040e0, %function
sub_0040e0:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_0040e0, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x40f0.
.type sub_0040f0, %function
sub_0040f0:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_0040f0, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x40f4.
.type sub_0040f4, %function
sub_0040f4:
#ifdef CRO_USE_CPP
    cpp_body nbr_team_select_frame_register_receive_listener_and_commands, 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #50
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x413c.
.type sub_00413c, %function
sub_00413c:
#ifdef CRO_USE_CPP
    cpp_body nbr_team_select_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_001ebc
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x416c.
.type sub_00416c, %function
sub_00416c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #124]
    mov r5, #1
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0042d8

@ File offset 0x4188.
.Lloc_004188:
    .fill 0x4, 1, 0x00

@ File offset 0x418c.
.Lloc_00418c:
    .fill 0x4, 1, 0x00

@ File offset 0x4190.
.Lloc_004190:
    .fill 0x4, 1, 0x00

@ File offset 0x4194.
.Lloc_004194:
    .fill 0x4, 1, 0x00

@ File offset 0x4198.
.Lloc_004198:
    .fill 0x4, 1, 0x00

@ File offset 0x419c.
.type sub_00419c, %function
sub_00419c:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq sub_0041ec
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #37
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_008428
    ldr r0, [r4, #40]
    ldrb r0, [r0, #96]
    cmp r0, #0
    ldr r0, [r4, #116]
    moveq r1, #6
    movne r1, #5
    bl sub_008428
    strb r5, [r4, #124]

@ File offset 0x41ec.
.type sub_0041ec, %function
sub_0041ec:
    pop {r4, r5, r6, pc}

@ File offset 0x41f0.
.type sub_0041f0, %function
sub_0041f0:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    nop {0}
    beq sub_0041ec
    ldr r0, [r4, #48]
    bl import_veneer_0004f0
    cmp r0, #0
    nop {0}
    beq sub_0041ec
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #12
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    mov r0, #3
    nop {0}
    b .Lloc_00428c

@ File offset 0x4240.
.type sub_004240, %function
sub_004240:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq sub_0041ec
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008428
    ldr r1, .Lliteral_004304
    mov r0, r4
    bl sub_0079e0
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_0004f8
    mov r0, #4

@ File offset 0x428c.
.Lloc_00428c:
    strb r0, [r4, #124]
    pop {r4, r5, r6, pc}

@ File offset 0x4294.
.type sub_004294, %function
sub_004294:
    ldr r0, [r4, #48]
    mov r1, #37
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq sub_0041ec
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #95]
    ldr r0, [r4, #40]
    mov r1, #0
    strb r5, [r0, #96]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x42d8.
.Lloc_0042d8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x4304.
.Lliteral_004304:
    .word 0x000005dc

@ File offset 0x4308.
.type sub_004308, %function
sub_004308:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #1
    bl sub_008428
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4350.
.type sub_004350, %function
sub_004350:
    push {r4, lr}
    ldrb r1, [r0, #124]
    mov r4, r0
    ldr r0, [r0, #104]
    cmp r1, #4
    beq .Lloc_00438c
    cmp r1, #2
    beq .Lloc_00439c
    mov r2, #0
    mov r1, #37
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #4
    b sub_008428

@ File offset 0x438c.
.Lloc_00438c:
    pop {r4, lr}
    mov r2, #1
    mov r1, #0
    b sub_00781c

@ File offset 0x439c.
.Lloc_00439c:
    pop {r4, lr}
    mov r2, #1
    mov r1, #27
    b sub_00781c

@ File offset 0x43ac.
.type sub_0043ac, %function
sub_0043ac:
    push {r4, lr}
    ldrb r1, [r0, #125]
    mov r4, r0
    ldr r0, [r0, #104]
    cmp r1, #1
    beq .Lloc_0043f4
    mov r2, #1
    mov r1, #27
    bl sub_00781c
    ldr r1, .Lliteral_00442c
    mov r0, r4
    bl sub_0079e0
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008428
    mov r0, #2
    strb r0, [r4, #124]
    pop {r4, pc}

@ File offset 0x43f4.
.Lloc_0043f4:
    nop {0}
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x442c.
.Lliteral_00442c:
    .word 0x000005dc

@ File offset 0x4430.
.type sub_004430, %function
sub_004430:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #124]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_004470
    cmp r0, #3
    beq .Lloc_00448c
    cmp r0, #4
    beq .Lloc_004470
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x4470.
.Lloc_004470:
    ldr r0, [r4, #104]
    bl sub_00778c
    ldr r0, [r4, #116]
    mov r1, #3
    bl sub_008428
    mov r0, #1
    strb r0, [r4, #125]

@ File offset 0x448c.
.Lloc_00448c:
    pop {r4, pc}

@ File offset 0x4490.
.type sub_004490, %function
sub_004490:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldrb r0, [r0, #124]
    cmp r0, #1
    bne .Lloc_004544
    ldr r0, [r6, #40]
    ldr r1, [r0, #76]
    ldrb r0, [r1]
    sub r0, r0, #1
    sxtb r0, r0
    cmp r0, #0
    strb r0, [r1]
    bge .Lloc_00452c
    mov r5, #0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r8, .Lloc_004548
    mov r4, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0x44e4.
.Lloc_0044e4:
    add r0, r8, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_00450c
    uxth r1, r0
    mov r0, r7
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_004510

@ File offset 0x450c.
.Lloc_00450c:
    add r5, r5, #1

@ File offset 0x4510.
.Lloc_004510:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_0044e4
    ldr r1, [r6, #40]
    sub r0, r5, #1
    ldr r1, [r1, #76]
    strb r0, [r1]

@ File offset 0x452c.
.Lloc_00452c:
    ldr r0, [r6, #40]
    ldr r1, [r0, #76]
    ldr r0, [r6, #116]
    ldrb r1, [r1]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_0073f4

@ File offset 0x4544.
.Lloc_004544:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4548.
.Lloc_004548:
    .fill 0x4, 1, 0x00

@ File offset 0x454c.
.type sub_00454c, %function
sub_00454c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldrb r0, [r0, #124]
    cmp r0, #1
    bne .Lloc_004604
    ldr r0, [r6, #40]
    mov r5, #0
    ldr r0, [r0, #76]
    ldrb r1, [r0]
    add r1, r1, #1
    strb r1, [r0]
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r8, .Lloc_004608
    mov r4, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0x4594.
.Lloc_004594:
    add r0, r8, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_0045bc
    uxth r1, r0
    mov r0, r7
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_0045c0

@ File offset 0x45bc.
.Lloc_0045bc:
    add r5, r5, #1

@ File offset 0x45c0.
.Lloc_0045c0:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_004594
    sub r0, r5, #1
    and r1, r0, #255
    ldr r0, [r6, #40]
    ldr r0, [r0, #76]
    ldrsb r2, [r0]
    cmp r1, r2
    movlt r1, #0
    strblt r1, [r0]
    ldr r0, [r6, #40]
    ldr r1, [r0, #76]
    ldr r0, [r6, #116]
    ldrb r1, [r1]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_0073f4

@ File offset 0x4604.
.Lloc_004604:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4608.
.Lloc_004608:
    .fill 0x4, 1, 0x00

@ File offset 0x460c.
.type sub_00460c, %function
sub_00460c:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_at_00460c_uint32, 0x3c
    .set .Lloc_004644, sub_00460c + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #124]
    cmp r0, #1
    bne .Lloc_004644
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4644.
.Lloc_004644:
    pop {r4, pc}
#endif

@ File offset 0x4648.
.type sub_004648, %function
sub_004648:
    sub r0, r0, #112
    mov r0, r0

@ File offset 0x4650.
.type sub_004650, %function
sub_004650:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r7, r0
    ldrb r0, [r0, #124]
    cmp r0, #1
    bne .Lloc_0047d0
    ldr r0, [r7, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r7, #116]
    mov r1, #2
    bl sub_008428
    ldr r1, .Lliteral_0047d4
    mov r0, r7
    bl sub_0079e0
    ldr r0, [r7, #40]
    ldr r0, [r0, #76]
    ldrb r6, [r0]
    cmp r6, #19
    bcc .Lloc_0046bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    ldr r0, .Lliteral_0047d8
    b .Lloc_0047b0

@ File offset 0x46bc.
.Lloc_0046bc:
    mov r5, #0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r9, .Lloc_0047dc
    mov r4, #0
    ldr r0, [r0, #4]
    add r8, r0, #4096
    add r8, r8, #1424

@ File offset 0x46dc.
.Lloc_0046dc:
    add r0, r9, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_004704
    uxth r1, r0
    mov r0, r8
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_004708

@ File offset 0x4704.
.Lloc_004704:
    add r5, r5, #1

@ File offset 0x4708.
.Lloc_004708:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_0046dc
    sub r0, r5, #1
    and r8, r0, #255
    cmp r8, r6
    bcs .Lloc_004744
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r0, #0
    nop {0}
    b .Lloc_0047ac

@ File offset 0x4744.
.Lloc_004744:
    mov r5, #0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r0, [r0, #4]
    add sl, r0, #4096
    add sl, sl, #1424

@ File offset 0x4760.
.Lloc_004760:
    add r0, r9, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_004788
    uxth r1, r0
    mov r0, sl
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_00479c

@ File offset 0x4788.
.Lloc_004788:
    cmp r5, r6
    addne r5, r5, #1
    bne .Lloc_00479c
    and r0, r4, #255
    b .Lloc_0047ac

@ File offset 0x479c.
.Lloc_00479c:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_004760
    and r0, r8, #255

@ File offset 0x47ac.
.Lloc_0047ac:
    ldr r0, [r9, r0, lsl #3]

@ File offset 0x47b0.
.Lloc_0047b0:
    ldr r1, [r7, #40]
    str r0, [r1, #72]
    ldr r0, [r7]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r2

@ File offset 0x47d0.
.Lloc_0047d0:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x47d4.
.Lliteral_0047d4:
    .word 0x000005dc

@ File offset 0x47d8.
.Lliteral_0047d8:
    .word 0x0001004d

@ File offset 0x47dc.
.Lloc_0047dc:
    .fill 0x4, 1, 0x00

@ File offset 0x47e0.
.type sub_0047e0, %function
sub_0047e0:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_value_at_0047e0, 0x34
    .set .Lloc_004810, sub_0047e0 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #124]
    cmp r0, #1
    bne .Lloc_004810
    ldr r0, [r4, #104]
    bl sub_0073ec
    ldr r0, [r4, #116]
    mov r1, #3
    bl sub_008428
    mov r0, #0
    strb r0, [r4, #125]

@ File offset 0x4810.
.Lloc_004810:
    pop {r4, pc}
#endif

@ File offset 0x4814.
.type sub_004814, %function
sub_004814:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r2, #0
    mov r1, #11
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    mov r0, #3
    strb r0, [r4, #124]
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    beq .Lloc_004858
    pop {r4, lr}
    b sub_007794

@ File offset 0x4858.
.Lloc_004858:
    pop {r4, pc}

@ File offset 0x485c.
.type sub_00485c, %function
sub_00485c:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_004884
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x4884.
.Lloc_004884:
    pop {r4, pc}

@ File offset 0x4888.
.type sub_004888, %function
sub_004888:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r1, #2
    ldr r0, [r0, #44]
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #3
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r2, [r0, #180]
    str r2, [r4, #116]
    ldr r0, [r0, #168]
    str r0, [r4, #120]
    mov r0, r2
    bl sub_008428
    ldr r0, [r4, #40]
    ldrb r0, [r0, #96]
    cmp r0, #0
    ldr r0, [r4, #116]
    moveq r1, #6
    movne r1, #5
    bl sub_008428
    ldr r0, [r4, #116]
    bl import_veneer_000220
    bl import_veneer_000500
    ldr r0, [r4, #120]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    ldr r5, [r4, #120]
    ldr r6, [r0, #88]
    add r0, r5, #140
    bl import_veneer_000508
    mov r2, #0
    mov r1, r6
    add r0, r5, #140
    bl import_veneer_000510
    ldr r0, [r4, #40]
    ldrb r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_004984
    ldr r0, [r4, #116]
    bl sub_001e38

@ File offset 0x4940.
.Lloc_004940:
    ldr r0, [r4, #40]
    mov r2, #0
    ldrb r1, [r0, #96]
    cmp r1, #1
    ldrbeq r0, [r0, #95]
    cmpeq r0, #1
    ldr r0, [r4, #104]
    beq .Lloc_0049ec
    mov r1, #37
    bl sub_00781c
    mov r0, #1

@ File offset 0x496c.
.Lloc_00496c:
    strb r0, [r4, #124]
    ldr r0, [r4, #48]
    bl import_veneer_000518
    cmp r0, #0
    bne .Lloc_004a20
    b .Lloc_004a0c

@ File offset 0x4984.
.Lloc_004984:
    nop {0}
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #12288
    add r5, r5, #2336
    bl import_veneer_000360
    mov r1, r0
    ldr r0, [r4, #40]
    ldr r2, [r1, #36]
    ldr r1, [r0, #8]
    ldr r2, [r2, #4]
    ldr r1, [r1, #8]
    add r2, r2, #15360
    add r2, r2, #780
    str r1, [sp]
    ldr r3, [r0, #100]
    mov r1, r5
    add r0, r4, #128
    bl import_veneer_000520
    ldr r0, [r4, #116]
    ldr r1, [r4, #128]
    bl sub_001b60
    nop {0}
    nop {0}
    b .Lloc_004940

@ File offset 0x49ec.
.Lloc_0049ec:
    mov r1, #32
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    mov r0, #0
    nop {0}
    b .Lloc_00496c

@ File offset 0x4a0c.
.Lloc_004a0c:
    ldr r0, [r4, #40]
    bl sub_0073d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a54

@ File offset 0x4a20.
.Lloc_004a20:
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_007384
    ldr r0, [r4, #40]
    ldr r1, [r0, #76]
    ldr r0, [r4, #116]
    ldrb r1, [r1]
    bl sub_0073f4

@ File offset 0x4a40.
.Lloc_004a40:
    ldr r1, .Lliteral_004a6c
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4a54.
.Lloc_004a54:
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_007384
    nop {0}
    nop {0}
    b .Lloc_004a40

@ File offset 0x4a6c.
.Lliteral_004a6c:
    .word 0x000005dc

@ File offset 0x4a70.
.Lloc_004a70:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl sub_0078d0
    ldr ip, .Lloc_004acc
    mov r1, #0
    str r1, [r0, #116]
    add r5, ip, #116
    str r5, [r0, #36]
    add lr, r0, #108
    str ip, [r0]
    add r3, ip, #136
    add r6, ip, #204
    str r1, [r0, #120]
    stm lr, {r3, r6}
    mov r2, #1
    strb r2, [r0, #124]
    strb r1, [r0, #125]
    ldr r1, [r4, #8]
    add r0, r0, #128
    ldr r1, [r1, #8]
    bl import_veneer_000528
    sub r0, r0, #128
    pop {r4, r5, r6, pc}

@ File offset 0x4acc.
.Lloc_004acc:
    .fill 0x4, 1, 0x00

@ File offset 0x4ad0.
.type sub_004ad0, %function
sub_004ad0:
    ldr r2, .Lloc_004b0c
    push {r4, lr}
    add r1, r2, #116
    str r1, [r0, #36]
    add r3, r2, #136
    add r1, r0, #108
    str r2, [r0]
    add ip, r3, #68
    add r0, r0, #128
    stm r1, {r3, ip}
    bl import_veneer_000530
    sub r0, r0, #128
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x4b0c.
.Lloc_004b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x4b10.
.type sub_004b10, %function
sub_004b10:
    ldr r1, .Lloc_004b48
    push {r4, lr}
    add r3, r1, #116
    str r1, [r0]
    add r1, r0, #108
    str r3, [r0, #36]
    add r2, r3, #20
    add ip, r3, #88
    add r0, r0, #128
    stm r1, {r2, ip}
    bl import_veneer_000530
    pop {r4, lr}
    sub r0, r0, #128
    b sub_0078a8

@ File offset 0x4b48.
.Lloc_004b48:
    .fill 0x4, 1, 0x00

@ File offset 0x4b4c.
.type sub_004b4c, %function
sub_004b4c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_004b98
    cmp r0, #1
    beq .Lloc_004bd4
    cmp r0, #2
    bne .Lloc_004bd0
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_004bd0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4b98.
.Lloc_004b98:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    nop {0}
    beq .Lloc_004bd0
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_004bd0

@ File offset 0x4bc4.
.Lloc_004bc4:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x4bd0.
.Lloc_004bd0:
    pop {r4, pc}

@ File offset 0x4bd4.
.Lloc_004bd4:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #18
    bl sub_007944
    ldr r1, .Lliteral_004bfc
    mov r0, r4
    bl sub_0079e0
    nop {0}
    nop {0}
    b .Lloc_004bc4

@ File offset 0x4bfc.
.Lliteral_004bfc:
    .word 0x00000bb8

@ File offset 0x4c00.
.type sub_004c00, %function
sub_004c00:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x4c04.
.type sub_004c04, %function
sub_004c04:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x4c08.
.type sub_004c08, %function
sub_004c08:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_004c08_uint32, 0x58
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #172]
    bl sub_00733c
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #164]
    bl sub_007cb8
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x4c60.
.Lloc_004c60:
    push {r4, lr}
    bl sub_0078d0
    ldr r1, .Lloc_004c7c
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #36]
    pop {r4, pc}

@ File offset 0x4c7c.
.Lloc_004c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x4c80.
.type sub_004c80, %function
sub_004c80:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_004c80, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4c90.
.type sub_004c90, %function
sub_004c90:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_004c90, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x4c94.
.type sub_004c94, %function
sub_004c94:
#ifdef CRO_USE_CPP
    cpp_body nbr_register_receive_listener_for_command_51, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    pop {r4, lr}
    mov r1, #51
    b import_veneer_0004c0
#endif

@ File offset 0x4cb8.
.type sub_004cb8, %function
sub_004cb8:
#ifdef CRO_USE_CPP
    cpp_body nbr_unregister_receive_listener_and_clear_commands, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    pop {r4, lr}
    b import_veneer_0004d0
#endif

@ File offset 0x4cd4.
.type sub_004cd4, %function
sub_004cd4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r6, .Lliteral_004e60
    mov r5, #4
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x4cf0.
.Lloc_004cf0:
    pop {r4, r5, r6, pc}

@ File offset 0x4cf4.
.Lloc_004cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x4cf8.
.Lloc_004cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x4cfc.
.Lloc_004cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x4d00.
.Lloc_004d00:
    .fill 0x4, 1, 0x00

@ File offset 0x4d04.
.Lloc_004d04:
    .fill 0x4, 1, 0x00

@ File offset 0x4d08.
.type sub_004d08, %function
sub_004d08:
    mov r0, r4
    bl sub_004e80
    cmp r0, #0
    movne r0, #1
    bne .Lloc_004dd0
    pop {r4, r5, r6, pc}

@ File offset 0x4d20.
.type sub_004d20, %function
sub_004d20:
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldrb r1, [r4, #124]
    cmp r0, r1
    bne .Lloc_004cf0
    ldrb r0, [r4, #126]
    cmp r0, #1
    beq .Lloc_004d88
    ldrb r0, [r4, #125]
    cmp r0, #1
    beq .Lloc_004db0
    ldr r0, [r4, #40]
    bl sub_0072e8
    cmp r0, #0
    nop {0}
    beq .Lloc_004d74
    ldr r0, [r4, #40]
    bl sub_0073d0
    cmp r0, #0
    moveq r0, #2
    movne r0, #1

@ File offset 0x4d74.
.Lloc_004d74:
    cmp r0, #3
    cmpne r0, #4
    str r0, [r4, #120]
    bne .Lloc_004de8
    b .Lloc_004dd8

@ File offset 0x4d88.
.Lloc_004d88:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #39
    bl sub_00781c
    mov r1, #4000
    mov r0, r4
    bl sub_0079e0
    mov r0, #2
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x4db0.
.Lloc_004db0:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #42
    bl sub_00781c
    mov r1, #4000
    mov r0, r4
    bl sub_0079e0
    mov r0, #3

@ File offset 0x4dd0.
.Lloc_004dd0:
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x4dd8.
.Lloc_004dd8:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c

@ File offset 0x4de8.
.Lloc_004de8:
    mov r1, r6
    mov r0, r4
    bl sub_0079e0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x4dfc.
.type sub_004dfc, %function
sub_004dfc:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    movne r0, #3
    beq .Lloc_004cf0

@ File offset 0x4e10.
.Lloc_004e10:
    str r0, [r4, #120]
    b .Lloc_004dd8

@ File offset 0x4e18.
.type sub_004e18, %function
sub_004e18:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    movne r0, #4
    bne .Lloc_004e10
    pop {r4, r5, r6, pc}

@ File offset 0x4e30.
.type sub_004e30, %function
sub_004e30:
    ldr r0, [r4, #48]
    mov r1, #38
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_004cf0
    ldr r0, [r4]
    ldr r1, [r4, #120]
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x4e60.
.Lliteral_004e60:
    .word 0x000005dc

@ File offset 0x4e64.
.type sub_004e64, %function
sub_004e64:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x4e68.
.type sub_004e68, %function
sub_004e68:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x4e6c.
.type sub_004e6c, %function
sub_004e6c:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_arguments_at_004e6c, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370
#endif

@ File offset 0x4e80.
.type sub_004e80, %function
sub_004e80:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #176
    mov r8, #0
    mov r5, r0
    str r8, [sp, #4]
    ldr r0, [r0, #40]
    mov r6, #1
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_004f8c
    add r4, r0, #8
    ldr r1, [r5, #52]
    add r0, sp, #8
    bl import_veneer_000538
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_000540
    ldr r0, [r5, #48]
    mov r4, #0
    bl import_veneer_0004e0
    cmp r0, #0
    addgt r7, sp, #4
    ble .Lloc_004f68

@ File offset 0x4edc.
.Lloc_004edc:
    ldr r0, [r5, #48]
    bl import_veneer_000548
    cmp r0, r4
    nop {0}
    beq .Lloc_004f4c
    ldr r0, [r5, #40]
    mov r1, r4
    bl sub_0099d4
    movs r1, r0
    nop {0}
    beq .Lloc_004fb8
    add r2, sp, #20
    add r0, sp, #8
    bl import_veneer_000550
    cmp r0, #0
    nop {0}
    beq .Lloc_004fd8
    ldr r0, [r5, #48]
    bl import_veneer_000518
    cmp r0, #0
    nop {0}
    beq .Lloc_004f4c
    ldr r0, [r5, #48]
    mov r1, r4
    bl import_veneer_000558
    cmp r0, #0
    nop {0}
    beq .Lloc_004fd8

@ File offset 0x4f4c.
.Lloc_004f4c:
    strb r8, [r7, r4]

@ File offset 0x4f50.
.Lloc_004f50:
    ldr r0, [r5, #48]
    add r4, r4, #1
    bl import_veneer_0004e0
    cmp r0, r4
    nop {0}
    bgt .Lloc_004edc

@ File offset 0x4f68.
.Lloc_004f68:
    ldr r0, [r5, #48]
    add r1, sp, #4
    bl import_veneer_000560
    mov r4, r0
    add r0, sp, #8
    bl import_veneer_000568
    add sp, sp, #176
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4f8c.
.Lloc_004f8c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    strb r6, [sp, #4]
    ldr r0, [r5, #48]
    add r1, sp, #4
    bl import_veneer_000560
    add sp, sp, #176
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4fb8.
.Lloc_004fb8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    strb r6, [r7, r4]
    strb r6, [r5, #125]
    b .Lloc_004f50

@ File offset 0x4fd8.
.Lloc_004fd8:
    strb r6, [r7, r4]
    strb r6, [r5, #125]
    b .Lloc_004f50

@ File offset 0x4fe4.
.type sub_004fe4, %function
sub_004fe4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #124]
    mov r5, r1
    add r0, r0, #1
    strb r0, [r4, #124]
    ldr r0, [r4, #48]
    bl import_veneer_000548
    ldrb r0, [r5, r0]
    cmp r0, #1
    moveq r0, #1
    strbeq r0, [r4, #126]
    pop {r4, r5, r6, pc}

@ File offset 0x5018.
.type sub_005018, %function
sub_005018:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_value_at_005018, 0x2c
    .set .Lloc_005040, sub_005018 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_005040
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #164]
    bl sub_007cb8
    mov r0, #1

@ File offset 0x5040.
.Lloc_005040:
    pop {r4, pc}
#endif

@ File offset 0x5044.
.type sub_005044, %function
sub_005044:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_005044_uint32, 0x6c
    .set .Lliteral_0050ac, sub_005044 + 0x68
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #172]
    str r0, [r4, #116]
    bl sub_00733c
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #164]
    bl sub_007cb8
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r1, .Lliteral_0050ac
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x50ac.
.Lliteral_0050ac:
    .word 0x000005dc
#endif

@ File offset 0x50b0.
.Lloc_0050b0:
    push {r4, r5, r6, lr}
    bl sub_0078d0
    ldr r4, .Lloc_0050f8
    add r6, r0, #116
    mov r1, #0
    add r5, r4, #92
    str r4, [r0]
    mvn r2, #0
    str r5, [r0, #36]
    stm r6, {r1, r2}
    add r6, r0, #108
    add r3, r5, #20
    add ip, r5, #88
    stm r6, {r3, ip}
    strb r1, [r0, #124]
    strb r1, [r0, #125]
    strb r1, [r0, #126]
    pop {r4, r5, r6, pc}

@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ File offset 0x50fc.
.type sub_0050fc, %function
sub_0050fc:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_0050fc, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x510c.
.type sub_00510c, %function
sub_00510c:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_00510c, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x5110.
.type sub_005110, %function
sub_005110:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_select_wait_frame_register_receive_listener_and_commands, 0x78
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #43
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #45
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #46
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #47
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #48
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x5188.
.type sub_005188, %function
sub_005188:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_select_wait_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_0072dc
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x51b8.
.type sub_0051b8, %function
sub_0051b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #1216
    ldr r0, [r0, #4]
    mov r5, #0
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0054a4

@ File offset 0x51d8.
.Lloc_0051d8:
    .fill 0x4, 1, 0x00

@ File offset 0x51dc.
.Lloc_0051dc:
    .fill 0x4, 1, 0x00

@ File offset 0x51e0.
.Lloc_0051e0:
    .fill 0x4, 1, 0x00

@ File offset 0x51e4.
.Lloc_0051e4:
    .fill 0x4, 1, 0x00

@ File offset 0x51e8.
.Lloc_0051e8:
    .fill 0x4, 1, 0x00

@ File offset 0x51ec.
.Lloc_0051ec:
    .fill 0x4, 1, 0x00

@ File offset 0x51f0.
.Lloc_0051f0:
    .fill 0x4, 1, 0x00

@ File offset 0x51f4.
.Lloc_0051f4:
    .fill 0x4, 1, 0x00

@ File offset 0x51f8.
.Lloc_0051f8:
    .fill 0x4, 1, 0x00

@ File offset 0x51fc.
.type sub_0051fc, %function
sub_0051fc:
    ldrb r0, [r4, #125]
    cmp r0, #1
    bne .Lloc_00521c
    strb r5, [r4, #125]
    strb r5, [r4, #128]
    mov r0, #1
    strb r5, [r4, #127]

@ File offset 0x5218.
.Lloc_005218:
    str r0, [r4, #4]

@ File offset 0x521c.
.Lloc_00521c:
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5224.
.type sub_005224, %function
sub_005224:
    ldr r0, [r4, #48]
    mov r1, #34
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00521c
    ldrb r0, [r4, #124]
    cmp r0, #0
    movne r0, #2
    moveq r0, #3
    b .Lloc_005218

@ File offset 0x5250.
.type sub_005250, %function
sub_005250:
    ldrb r0, [r4, #126]
    cmp r0, #1
    moveq r0, #4
    strbeq r5, [r4, #126]
    beq .Lloc_005218
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x526c.
.type sub_00526c, %function
sub_00526c:
    ldr r0, [r4, #40]
    add r6, sp, #1024
    add r6, r6, #168
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, r6
    bl import_veneer_000570
    ldr r7, .Lliteral_0054d4
    mov r8, sp
    mov r0, r8
    mov r1, r7
    bl import_veneer_000578
    mov r2, r7
    mov r1, r8
    mov r0, r6
    bl import_veneer_000580
    add r2, sp, #1024
    str r5, [sp, #1212]
    ldr r0, [r4, #48]
    mov r3, #4
    add r2, r2, #188
    mov r1, r6
    bl import_veneer_000588
    cmp r0, #0
    movne r0, #2
    strne r0, [r4, #4]
    mov r0, r6
    bl import_veneer_000590
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x52e4.
.type sub_0052e4, %function
sub_0052e4:
    ldrb r1, [r4, #127]
    ldr r0, [r4, #48]
    bl import_veneer_000598
    cmp r0, #0
    movne r0, #5
    bne .Lloc_005218
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5304.
.type sub_005304, %function
sub_005304:
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    cmp r0, #4
    nop {0}
    bne .Lloc_005330
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldrb r1, [r4, #128]
    add r1, r1, #2
    cmp r0, r1
    bhi .Lloc_00521c

@ File offset 0x5330.
.Lloc_005330:
    ldr r0, [r4, #48]
    mov r1, #35
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00521c
    ldrb r0, [r4, #127]
    cmp r0, #0
    moveq r0, #8
    beq .Lloc_005218
    cmp r0, #1
    mov r5, #7
    beq .Lloc_005380
    cmp r0, #2
    beq .Lloc_0053a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x5380.
.Lloc_005380:
    ldr r0, [r4, #104]
    mov r1, #9
    mov r2, #0
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    str r5, [r4, #4]
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x53a8.
.Lloc_0053a8:
    ldr r0, [r4, #104]
    mov r1, #10
    mov r2, #0
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    str r5, [r4, #4]
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x53d0.
.type sub_0053d0, %function
sub_0053d0:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    nop {0}
    beq .Lloc_00521c
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #1216
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x5418.
.type sub_005418, %function
sub_005418:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq .Lloc_00521c
    ldr r0, [r4, #40]
    ldr r1, [r0, #60]
    ldr r1, [r1]
    bl sub_007b48
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #1
    mov r1, #35
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_00733c
    str r5, [r4, #4]
    add sp, sp, #1216
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x546c.
.type sub_00546c, %function
sub_00546c:
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    add sp, sp, #1216
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x54a4.
.Lloc_0054a4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    add sp, sp, #1216
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    bx r2

@ File offset 0x54d4.
.Lliteral_0054d4:
    .word 0x000004a8

@ File offset 0x54d8.
.type sub_0054d8, %function
sub_0054d8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x5520.
.type sub_005520, %function
sub_005520:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_005520, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x5560.
.type sub_005560, %function
sub_005560:
    ldr r1, [r0, #4]
    cmp r1, #0
    cmpne r1, #1
    beq .Lloc_00557c
    cmp r1, #2
    cmpne r1, #5
    bne .Lloc_005584

@ File offset 0x557c.
.Lloc_00557c:
    ldr r0, [r0, #104]
    b sub_00778c

@ File offset 0x5584.
.Lloc_005584:
    bx lr

@ File offset 0x5588.
.type sub_005588, %function
sub_005588:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_005588_uint32, 0x58
    .set .Lliteral_0055dc, sub_005588 + 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r1, [r0, #60]
    ldr r1, [r1]
    bl sub_007b48
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #1
    mov r1, #36
    mov r0, ip
    bl sub_00726c
    ldr r1, .Lliteral_0055dc
    mov r0, r4
    bl sub_0079e0
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    mov r0, #6
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x55dc.
.Lliteral_0055dc:
    .word 0x000005dc
#endif

@ File offset 0x55e0.
.type sub_0055e0, %function
sub_0055e0:
    push {r4, r5, r6, lr}
    cmp r1, #24
    mov r4, r0
    bcc .Lloc_005608
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r1, #0

@ File offset 0x5608.
.Lloc_005608:
    ldr r0, [r4, #40]
    mov r5, #1
    ldr r0, [r0, #88]
    strb r1, [r0, #31]
    strb r5, [r0, #29]
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_0005a0
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_0005a8
    cmp r0, #0
    moveq r0, #2
    movne r0, #0
    strb r0, [r4, #127]
    strb r5, [r4, #126]
    pop {r4, r5, r6, pc}

@ File offset 0x5654.
.type sub_005654, %function
sub_005654:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r0, [r0, #40]
    mov r5, r2
    mov r6, r3
    bl sub_007254
    cmp r0, #0
    beq .Lloc_005700
    ldr r0, [r4, #40]
    mov r1, #24
    mov r7, #0
    mov r2, r6
    ldr r0, [r0, #88]
    strb r1, [r0, #31]
    strb r7, [r0, #29]
    ldr r0, [r4, #40]
    mov r1, r5
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_000580
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, sp
    bl import_veneer_0005b0
    bl import_veneer_000360
    ldr r1, [r4, #40]
    ldr r0, [r0, #36]
    mov r3, #0
    ldr r1, [r1, #88]
    ldr r2, [r0, #12]
    mov r0, sp
    add r1, r1, #8
    bl import_veneer_0005b8
    ldrsb r5, [sp, #60]
    mov r0, sp
    bl import_veneer_0005c0
    cmp r5, #0
    mov r6, #1
    strbne r6, [r4, #127]
    beq .Lloc_005708

@ File offset 0x56fc.
.Lloc_0056fc:
    strb r6, [r4, #126]

@ File offset 0x5700.
.Lloc_005700:
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5708.
.Lloc_005708:
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_0005a8
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #127]
    strbne r7, [r4, #127]
    b .Lloc_0056fc

@ File offset 0x572c.
.type sub_00572c, %function
sub_00572c:
#ifdef CRO_USE_CPP
    cpp_body nbr_field_access_at_00572c_uint32, 0x18
#else
    ldrb r2, [r0, #128]
    cmp r1, #0
    add r2, r2, #1
    strb r2, [r0, #128]
    strbne r1, [r0, #127]
    bx lr
#endif

@ File offset 0x5744.
.type sub_005744, %function
sub_005744:
#ifdef CRO_USE_CPP
    cpp_body nbr_field_access_at_005744_uint32, 0x10
#else
    mov r2, #1
    strb r1, [r0, #124]
    strb r2, [r0, #125]
    bx lr
#endif

@ File offset 0x5754.
.type sub_005754, %function
sub_005754:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_00577c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x577c.
.Lloc_00577c:
    pop {r4, pc}

@ File offset 0x5780.
.type sub_005780, %function
sub_005780:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r2, [r0, #172]
    str r2, [r4, #116]
    ldr r0, [r0, #160]
    str r0, [r4, #120]
    mov r0, r2
    bl sub_00733c
    ldr r0, [r4, #120]
    mov r1, #1
    bl sub_007ebc
    mov r0, r4
    bl sub_007c0c
    ldr r0, [r4, #40]
    ldr r1, [r0, #60]
    ldr r1, [r1]
    bl sub_007b48
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #1
    mov r1, #35
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_00733c
    ldr r1, .Lliteral_00581c
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x581c.
.Lliteral_00581c:
    .word 0x000005dc

@ File offset 0x5820.
.Lloc_005820:
    push {r4, lr}
    bl sub_0078d0
    ldr r4, .Lloc_00586c
    mov r1, #0
    str r1, [r0, #116]
    add ip, r4, #132
    add r2, ip, #68
    add r3, r4, #112
    str r2, [r0, #112]
    str r3, [r0, #36]
    str r4, [r0]
    str ip, [r0, #108]
    str r1, [r0, #120]
    strb r1, [r0, #124]
    strb r1, [r0, #125]
    strb r1, [r0, #126]
    strb r1, [r0, #127]
    strb r1, [r0, #128]
    pop {r4, pc}

@ File offset 0x586c.
.Lloc_00586c:
    .fill 0x4, 1, 0x00

@ File offset 0x5870.
.type sub_005870, %function
sub_005870:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_005870, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x5880.
.type sub_005880, %function
sub_005880:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_005880, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x5884.
.type sub_005884, %function
sub_005884:
#ifdef CRO_USE_CPP
    cpp_body nbr_team_select_wait_frame_register_receive_listener_and_commands, 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #49
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #50
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x58d8.
.type sub_0058d8, %function
sub_0058d8:
#ifdef CRO_USE_CPP
    cpp_body nbr_team_select_wait_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_0072dc
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x5908.
.type sub_005908, %function
sub_005908:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, #1
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_005ab4

@ File offset 0x5924.
.Lloc_005924:
    .fill 0x4, 1, 0x00

@ File offset 0x5928.
.Lloc_005928:
    .fill 0x4, 1, 0x00

@ File offset 0x592c.
.Lloc_00592c:
    .fill 0x4, 1, 0x00

@ File offset 0x5930.
.Lloc_005930:
    .fill 0x4, 1, 0x00

@ File offset 0x5934.
.Lloc_005934:
    .fill 0x4, 1, 0x00

@ File offset 0x5938.
.Lloc_005938:
    .fill 0x4, 1, 0x00

@ File offset 0x593c.
.Lloc_00593c:
    .fill 0x4, 1, 0x00

@ File offset 0x5940.
.type sub_005940, %function
sub_005940:
    ldr r0, [r4, #40]
    ldrsb r2, [r4, #133]
    ldr r1, [r0, #72]
    ldr r0, [r4, #48]
    bl import_veneer_0005c8
    cmp r0, #0
    strne r5, [r4, #4]

@ File offset 0x595c.
.Lloc_00595c:
    pop {r4, r5, r6, pc}

@ File offset 0x5960.
.type sub_005960, %function
sub_005960:
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldrb r1, [r4, #136]
    cmp r0, r1
    moveq r0, #2
    beq .Lloc_005a68
    pop {r4, r5, r6, pc}

@ File offset 0x597c.
.type sub_00597c, %function
sub_00597c:
    ldr r0, [r4, #48]
    ldr r6, [r4, #128]
    mov r5, #0
    bl import_veneer_000518
    cmp r0, #0
    nop {0}
    beq .Lloc_0059c0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r5, [r0, #44]
    cmp r5, #0
    bne .Lloc_0059c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x59c0.
.Lloc_0059c0:
    ldr r0, [r4, #48]
    mov r2, r5
    mov r1, r6
    bl import_veneer_0005d0
    cmp r0, #0
    movne r0, #3
    bne .Lloc_005a68
    pop {r4, r5, r6, pc}

@ File offset 0x59e0.
.type sub_0059e0, %function
sub_0059e0:
    ldr r0, [r4, #48]
    bl import_veneer_0005d8
    cmp r0, #0
    movne r0, #4
    bne .Lloc_005a68
    pop {r4, r5, r6, pc}

@ File offset 0x59f8.
.type sub_0059f8, %function
sub_0059f8:
    ldr r0, [r4, #48]
    mov r1, #36
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00595c
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x5a28.
.type sub_005a28, %function
sub_005a28:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq .Lloc_00595c
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_00733c
    ldr r1, .Lliteral_005ae0
    mov r0, r4
    bl sub_0079e0
    mov r0, #6

@ File offset 0x5a68.
.Lloc_005a68:
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x5a70.
.type sub_005a70, %function
sub_005a70:
    ldr r0, [r4, #48]
    mov r1, #37
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_00595c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #95]
    ldr r0, [r4, #40]
    mov r1, #1
    strb r5, [r0, #96]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x5ab4.
.Lloc_005ab4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x5ae0.
.Lliteral_005ae0:
    .word 0x000005dc

@ File offset 0x5ae4.
.type sub_005ae4, %function
sub_005ae4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x5b2c.
.type sub_005b2c, %function
sub_005b2c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_005b2c_uint32, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r2, #1
    mov r1, #13
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #1
    b sub_00733c
#endif

@ File offset 0x5b54.
.type sub_005b54, %function
sub_005b54:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_005b54, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x5b94.
.type sub_005b94, %function
sub_005b94:
    ldr r1, [r0, #4]
    cmp r1, #7
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_005bc8

@ File offset 0x5ba4.
.Lloc_005ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ba8.
.Lloc_005ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bac.
.Lloc_005bac:
    .fill 0x4, 1, 0x00

@ File offset 0x5bb0.
.Lloc_005bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bb4.
.Lloc_005bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x5bb8.
.Lloc_005bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bbc.
.Lloc_005bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc0.
.type sub_005bc0, %function
sub_005bc0:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_loaded_at_005bc0, 0x8
#else
    ldr r0, [r0, #104]
    b sub_00778c
#endif

@ File offset 0x5bc8.
.Lloc_005bc8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x5bdc.
.type sub_005bdc, %function
sub_005bdc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x5be0.
.type sub_005be0, %function
sub_005be0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r0, [r0, #40]
    add r1, r1, #104
    mov r6, #0
    mov r8, r2
    strb r3, [r0, r1]
    ldrb r0, [r5, #136]
    mov r4, r6
    add r0, r0, #1
    strb r0, [r5, #136]

@ File offset 0x5c10.
.Lloc_005c10:
    ldr r0, [r5, #48]
    bl import_veneer_000548
    cmp r0, r4
    nop {0}
    beq .Lloc_005c60
    cmp r4, r7
    addne r6, r6, #1
    bne .Lloc_005c60
    ldr r0, [r5, #40]
    mov r1, r4
    bl sub_007b48
    cmp r0, #0
    and r1, r6, #255
    beq .Lloc_005c6c
    ldr r0, [r5, #120]
    mov r2, #1
    bl sub_007a70
    nop {0}
    nop {0}
    b .Lloc_005c6c

@ File offset 0x5c60.
.Lloc_005c60:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_005c10

@ File offset 0x5c6c.
.Lloc_005c6c:
    ldr r0, [r5, #48]
    bl import_veneer_000518
    cmp r0, #0
    nop {0}
    bne .Lloc_005c98
    ldr r0, [r5, #40]
    mov r1, r7
    bl sub_007254
    cmp r0, #0
    ldrne r0, [r5, #40]
    strne r8, [r0, #72]

@ File offset 0x5c98.
.Lloc_005c98:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5c9c.
.type sub_005c9c, %function
sub_005c9c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r2, #0
    mov r1, #11
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    mov r0, #5
    str r0, [r4, #4]
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    beq .Lloc_005ce0
    pop {r4, lr}
    b sub_007794

@ File offset 0x5ce0.
.Lloc_005ce0:
    pop {r4, pc}

@ File offset 0x5ce4.
.type sub_005ce4, %function
sub_005ce4:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_005d0c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x5d0c.
.Lloc_005d0c:
    pop {r4, pc}

@ File offset 0x5d10.
.type sub_005d10, %function
sub_005d10:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r2, [r0, #172]
    str r2, [r4, #116]
    ldr r0, [r0, #164]
    str r0, [r4, #120]
    mov r0, r2
    bl sub_00733c
    ldr r0, [r4, #120]
    mov r1, #1
    bl sub_007cb8
    mov r0, r4
    bl sub_007dfc
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #13
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_00733c
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #12288
    add r5, r5, #2336
    bl import_veneer_000360
    mov r1, r0
    ldr r0, [r4, #40]
    ldr r1, [r1, #36]
    ldr r2, [r0, #8]
    ldr r1, [r1, #4]
    ldr r3, [r2, #8]
    add r2, r1, #15360
    add r2, r2, #780
    str r3, [sp]
    ldr r3, [r0, #100]
    mov r1, r5
    add r0, r4, #124
    bl import_veneer_000520
    ldr r1, .Lliteral_005de0
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r3, r4, r5, pc}

@ File offset 0x5de0.
.Lliteral_005de0:
    .word 0x000005dc

@ File offset 0x5de4.
.Lloc_005de4:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl sub_0078d0
    ldr r3, .Lloc_005e38
    add r6, r0, #112
    mov r5, #0
    add r2, r3, #100
    add ip, r3, #120
    str r2, [r0, #36]
    str r3, [r0]
    add r1, ip, #68
    str ip, [r0, #108]
    stm r6, {r1, r5}
    str r5, [r0, #120]
    ldr r1, [r4, #8]
    add r0, r0, #124
    ldr r1, [r1, #8]
    bl import_veneer_000528
    sub r0, r0, #124
    strb r5, [r0, #136]
    pop {r4, r5, r6, pc}

@ File offset 0x5e38.
.Lloc_005e38:
    .fill 0x4, 1, 0x00

@ File offset 0x5e3c.
.type sub_005e3c, %function
sub_005e3c:
    ldr r2, .Lloc_005e78
    push {r4, lr}
    add r1, r2, #100
    str r1, [r0, #36]
    add r3, r2, #120
    add r1, r0, #108
    str r2, [r0]
    add ip, r3, #68
    add r0, r0, #124
    stm r1, {r3, ip}
    bl import_veneer_000530
    sub r0, r0, #124
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x5e78.
.Lloc_005e78:
    .fill 0x4, 1, 0x00

@ File offset 0x5e7c.
.type sub_005e7c, %function
sub_005e7c:
    ldr r1, .Lloc_005eb4
    push {r4, lr}
    add r3, r1, #100
    str r1, [r0]
    add r1, r0, #108
    str r3, [r0, #36]
    add r2, r3, #20
    add ip, r3, #88
    add r0, r0, #124
    stm r1, {r2, ip}
    bl import_veneer_000530
    pop {r4, lr}
    sub r0, r0, #124
    b sub_0078a8

@ File offset 0x5eb4.
.Lloc_005eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x5eb8.
.type sub_005eb8, %function
sub_005eb8:
#ifdef CRO_USE_CPP
    cpp_body nbr_multi_parent_wait_frame_register_receive_listener_and_commands, 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #52
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #53
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x5f0c.
.type sub_005f0c, %function
sub_005f0c:
#ifdef CRO_USE_CPP
    cpp_body nbr_multi_parent_wait_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_0072dc
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x5f3c.
.type sub_005f3c, %function
sub_005f3c:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_at_005f3c_uint32, 0x4c
    .set .Lloc_005f84, sub_005f3c + 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_005f84
    cmp r0, #1
    bne .Lloc_005f84
    ldr r0, [r4, #48]
    mov r1, #39
    bl import_veneer_0004e8
    cmp r0, #0
    beq .Lloc_005f84
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x5f84.
.Lloc_005f84:
    pop {r4, pc}
#endif

@ File offset 0x5f88.
.type sub_005f88, %function
sub_005f88:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x5fd0.
.type sub_005fd0, %function
sub_005fd0:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_loaded_at_005fd0, 0x10
#else
    ldr r0, [r0, #104]
    mov r2, #1
    mov r1, #16
    b sub_00781c
#endif

@ File offset 0x5fe0.
.type sub_005fe0, %function
sub_005fe0:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_005fe0, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x6020.
.type sub_006020, %function
sub_006020:
    ldr r3, [r0, #40]
    ldrb r2, [r1]
    strb r2, [r3, #68]
    ldr r3, [r0, #40]
    ldrb r2, [r1, #1]
    strb r2, [r3, #69]
    ldr r3, [r0, #40]
    ldrb r2, [r1, #2]
    strb r2, [r3, #70]
    ldr r3, [r0, #40]
    ldrb r2, [r1, #3]
    mov r1, #1
    strb r2, [r3, #71]
    str r1, [r0, #4]
    bx lr

@ File offset 0x605c.
.type sub_00605c, %function
sub_00605c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    mov r7, r2
    mov r4, #0
    mvn r8, #0

@ File offset 0x6074.
.Lloc_006074:
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #120]
    cmp r1, r6
    bne .Lloc_00609c
    str r8, [r0, #120]
    ldr r0, [r5, #44]
    mov r2, #0
    mov r1, r4
    ldr r0, [r0, #156]
    bl sub_008904

@ File offset 0x609c.
.Lloc_00609c:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_006074
    ldr r0, [r5, #40]
    mov r1, r6
    bl sub_007b48
    ldr r1, [r5, #44]
    mov r2, r0
    ldr r3, [r1, #156]
    mov r1, r7
    mov r0, r3
    bl sub_008904
    add r0, r5, r7, lsl #2
    str r6, [r0, #120]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x60dc.
.type sub_0060dc, %function
sub_0060dc:
    push {r4, lr}
    ldr r0, [r0, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1
    pop {r4, pc}

@ File offset 0x60f8.
.type sub_0060f8, %function
sub_0060f8:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_0060f8_uint32, 0x64
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #2
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #172]
    str r0, [r4, #116]
    bl sub_00733c
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #156]
    bl sub_0071d0
    mov r0, r4
    bl sub_007b7c
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #16
    bl sub_00781c
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x615c.
.Lloc_00615c:
    push {r4, lr}
    bl sub_0078d0
    ldr r3, .Lloc_0061a4
    mov r1, #0
    str r1, [r0, #116]
    mvn r1, #0
    add r2, r3, #100
    str r1, [r0, #120]
    add ip, r3, #120
    str r2, [r0, #36]
    add r4, ip, #68
    str r3, [r0]
    str r4, [r0, #112]
    str ip, [r0, #108]
    str r1, [r0, #124]
    str r1, [r0, #128]
    str r1, [r0, #132]
    pop {r4, pc}

@ File offset 0x61a4.
.Lloc_0061a4:
    .fill 0x4, 1, 0x00

@ File offset 0x61a8.
.type sub_0061a8, %function
sub_0061a8:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_0061a8, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x61b8.
.type sub_0061b8, %function
sub_0061b8:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_0061b8, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x61bc.
.type sub_0061bc, %function
sub_0061bc:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_select_app_end_frame_register_receive_listener_and_commands, 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #47
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #48
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x6210.
.type sub_006210, %function
sub_006210:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_select_app_end_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_0072dc
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x6240.
.type sub_006240, %function
sub_006240:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_006298

@ File offset 0x6258.
.Lloc_006258:
    .fill 0x4, 1, 0x00

@ File offset 0x625c.
.Lloc_00625c:
    .fill 0x4, 1, 0x00

@ File offset 0x6260.
.Lloc_006260:
    .fill 0x4, 1, 0x00

@ File offset 0x6264.
.Lloc_006264:
    .fill 0x4, 1, 0x00

@ File offset 0x6268.
.Lloc_006268:
    .fill 0x4, 1, 0x00

@ File offset 0x626c.
.Lloc_00626c:
    .fill 0x4, 1, 0x00

@ File offset 0x6270.
.Lloc_006270:
    .fill 0x4, 1, 0x00

@ File offset 0x6274.
.type sub_006274, %function
sub_006274:
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    ldrsb r1, [r0, #29]
    ldr r0, [r4, #48]
    bl import_veneer_0005e0
    cmp r0, #0
    movne r0, #1
    beq .Lloc_006298

@ File offset 0x6294.
.Lloc_006294:
    str r0, [r4, #4]

@ File offset 0x6298.
.Lloc_006298:
    pop {r3, r4, r5, pc}

@ File offset 0x629c.
.type sub_00629c, %function
sub_00629c:
    ldr r0, [r4, #48]
    mov r1, #34
    bl import_veneer_0004e8
    cmp r0, #0
    movne r0, #2
    bne .Lloc_006294
    pop {r3, r4, r5, pc}

@ File offset 0x62b8.
.type sub_0062b8, %function
sub_0062b8:
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    ldrb r1, [r0, #29]
    cmp r1, #0
    beq .Lloc_0062e4
    ldrb r1, [r0, #31]
    ldr r0, [r4, #48]
    bl import_veneer_0005e8
    nop {0}
    nop {0}
    b .Lloc_006308

@ File offset 0x62e4.
.Lloc_0062e4:
    add r1, pc, #312  @ .Ldata_006424
    mov r3, #4
    ldr r1, [r1]
    mov r2, sp
    str r1, [sp]
    ldr ip, [r4, #48]
    add r1, r0, #8
    mov r0, ip
    bl import_veneer_000588

@ File offset 0x6308.
.Lloc_006308:
    cmp r0, #0
    movne r0, #3
    strne r0, [r4, #4]
    pop {r3, r4, r5, pc}

@ File offset 0x6318.
.type sub_006318, %function
sub_006318:
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldrb r1, [r4, #124]
    sub r0, r0, #1
    cmp r0, r1
    moveq r0, #4
    beq .Lloc_006294
    pop {r3, r4, r5, pc}

@ File offset 0x6338.
.type sub_006338, %function
sub_006338:
    ldr r0, [r4, #48]
    mov r1, #35
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_006298
    ldrb r0, [r4, #125]
    cmp r0, #0
    moveq r0, #6
    beq .Lloc_006294
    cmp r0, #1
    mov r5, #5
    beq .Lloc_006390
    cmp r0, #2
    beq .Lloc_0063b4
    mov r3, #0
    add sp, sp, #4
    mov r2, r3
    pop {r4, r5, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x6390.
.Lloc_006390:
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #8
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    str r5, [r4, #4]
    pop {r3, r4, r5, pc}

@ File offset 0x63b4.
.Lloc_0063b4:
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #7
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    str r5, [r4, #4]
    pop {r3, r4, r5, pc}

@ File offset 0x63d8.
.type sub_0063d8, %function
sub_0063d8:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq .Lloc_006298
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, lr}
    bx r2

@ File offset 0x6408.
.type sub_006408, %function
sub_006408:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, lr}
    bx r2

@ File offset 0x6424.
.Ldata_006424:
    .word 0x03020100

@ File offset 0x6428.
.type sub_006428, %function
sub_006428:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6470.
.type sub_006470, %function
sub_006470:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_loaded_at_006470, 0x10
#else
    ldr r0, [r0, #104]
    mov r2, #1
    mov r1, #6
    b sub_00781c
#endif

@ File offset 0x6480.
.type sub_006480, %function
sub_006480:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_006480, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x64c0.
.type sub_0064c0, %function
sub_0064c0:
    ldr r1, [r0, #4]
    cmp r1, #1
    cmpne r1, #3
    cmpne r1, #4
    bne .Lloc_0064dc
    ldr r0, [r0, #104]
    b sub_00778c

@ File offset 0x64dc.
.Lloc_0064dc:
    bx lr

@ File offset 0x64e0.
.type sub_0064e0, %function
sub_0064e0:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x64e4.
.type sub_0064e4, %function
sub_0064e4:
#ifdef CRO_USE_CPP
    cpp_body nbr_field_access_at_0064e4_uint32, 0x18
#else
    ldrb r2, [r0, #124]
    cmp r1, #0
    add r2, r2, #1
    strb r2, [r0, #124]
    strbne r1, [r0, #125]
    bx lr
#endif

@ File offset 0x64fc.
.type sub_0064fc, %function
sub_0064fc:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_006524
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x6524.
.Lloc_006524:
    pop {r4, pc}

@ File offset 0x6528.
.type sub_006528, %function
sub_006528:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #3
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r2, [r0, #172]
    str r2, [r4, #116]
    ldr r0, [r0, #168]
    str r0, [r4, #120]
    mov r0, r2
    bl sub_00733c
    ldr r0, [r4, #120]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    ldr r5, [r4, #120]
    ldr r6, [r0, #88]
    add r0, r5, #140
    bl import_veneer_000508
    mov r2, #0
    mov r1, r6
    add r0, r5, #140
    bl import_veneer_000510
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #6
    bl sub_00781c
    ldr r1, .Lliteral_0065c4
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x65c4.
.Lliteral_0065c4:
    .word 0x000005dc

@ File offset 0x65c8.
.Lloc_0065c8:
    push {r4, lr}
    bl sub_0078d0
    ldr r3, .Lloc_006608
    mov r1, #0
    str r1, [r0, #116]
    add r2, r3, #100
    add ip, r3, #120
    str r2, [r0, #36]
    add r4, ip, #68
    str r3, [r0]
    str r4, [r0, #112]
    str ip, [r0, #108]
    str r1, [r0, #120]
    strb r1, [r0, #124]
    strb r1, [r0, #125]
    pop {r4, pc}

@ File offset 0x6608.
.Lloc_006608:
    .fill 0x4, 1, 0x00

@ File offset 0x660c.
.type sub_00660c, %function
sub_00660c:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_00660c, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x661c.
.type sub_00661c, %function
sub_00661c:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_00661c, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x6620.
.type sub_006620, %function
sub_006620:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6624.
.type sub_006624, %function
sub_006624:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6628.
.type sub_006628, %function
sub_006628:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x662c.
.type sub_00662c, %function
sub_00662c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6630.
.type sub_006630, %function
sub_006630:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x6634.
.type sub_006634, %function
sub_006634:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x663c.
.Lloc_00663c:
    push {r4, lr}
    bl sub_0078d0
    ldr r1, .Lloc_006658
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #36]
    pop {r4, pc}

@ File offset 0x6658.
.Lloc_006658:
    .fill 0x4, 1, 0x00

@ File offset 0x665c.
.type sub_00665c, %function
sub_00665c:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_00665c, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x666c.
.type sub_00666c, %function
sub_00666c:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_00666c, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x6670.
.type sub_006670, %function
sub_006670:
#ifdef CRO_USE_CPP
    cpp_body nbr_multi_player_select_frame_register_receive_listener_and_commands, 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x66ac.
.type sub_0066ac, %function
sub_0066ac:
#ifdef CRO_USE_CPP
    cpp_body nbr_multi_player_select_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_002d30
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x66dc.
.type sub_0066dc, %function
sub_0066dc:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, #1
    ldrb r1, [r0, #120]
    mov r0, #0
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b sub_006778

@ File offset 0x66fc.
.Lloc_0066fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6700.
.Lloc_006700:
    .fill 0x4, 1, 0x00

@ File offset 0x6704.
.Lloc_006704:
    .fill 0x4, 1, 0x00

@ File offset 0x6708.
.Lloc_006708:
    .fill 0x4, 1, 0x00

@ File offset 0x670c.
.Lloc_00670c:
    .fill 0x4, 1, 0x00

@ File offset 0x6710.
.type sub_006710, %function
sub_006710:
    ldr r0, [r5, #104]
    bl sub_007a64
    cmp r0, #0
    nop {0}
    beq sub_006778
    ldr r0, [r5, #104]
    bl sub_007794
    ldr r0, [r5, #116]
    mov r1, #0
    bl sub_008000
    mov r0, #0

@ File offset 0x673c.
.Lloc_00673c:
    add r1, r5, r0, lsl #2
    ldr r1, [r1, #132]
    cmn r1, #1
    beq .Lloc_006768
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #4
    bcc .Lloc_00673c

@ File offset 0x675c.
.Lloc_00675c:
    ldr r0, [r5, #116]
    mov r1, #6
    b .Lloc_006770

@ File offset 0x6768.
.Lloc_006768:
    ldr r0, [r5, #116]
    mov r1, #5

@ File offset 0x6770.
.Lloc_006770:
    bl sub_008000
    strb r4, [r5, #120]

@ File offset 0x6778.
.type sub_006778, %function
sub_006778:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x677c.
.type sub_00677c, %function
sub_00677c:
    mov r0, r5
    bl sub_0079d4
    cmp r0, #0
    nop {0}
    beq sub_006778
    ldr r2, [r5, #124]
    ldr r0, [r5, #48]
    ldr r1, [r5, #128]
    and r2, r2, #255
    bl import_veneer_0005f0
    cmp r0, #0
    nop {0}
    beq sub_006778
    mov r0, r5
    bl sub_006928
    cmp r0, #0
    nop {0}
    bne sub_006778
    ldr r0, [r5, #104]
    bl sub_007794
    ldr r0, [r5, #116]
    mov r1, #0
    bl sub_008000
    mov r0, #0

@ File offset 0x67dc.
.Lloc_0067dc:
    add r1, r5, r0, lsl #2
    ldr r1, [r1, #132]
    cmn r1, #1
    beq .Lloc_006768
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #4
    bcc .Lloc_0067dc
    b .Lloc_00675c

@ File offset 0x6800.
.type sub_006800, %function
sub_006800:
    mov r4, #0
    mov r7, sp
    str r0, [sp]

@ File offset 0x680c.
.Lloc_00680c:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #132]
    cmn r0, #1
    bne .Lloc_006830
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x6830.
.Lloc_006830:
    ldr r2, [r6, #132]
    mov r1, r4
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    strb r1, [r7, r2]
    bcc .Lloc_00680c
    ldr r1, [r5, #40]
    ldrb r0, [sp]
    strb r0, [r1, #68]
    ldr r1, [r5, #40]
    ldrb r0, [sp, #1]
    strb r0, [r1, #69]
    ldr r1, [r5, #40]
    ldrb r0, [sp, #2]
    strb r0, [r1, #70]
    ldr r1, [r5, #40]
    ldrb r0, [sp, #3]
    strb r0, [r1, #71]
    mov r0, r5
    bl sub_0079d4
    cmp r0, #0
    nop {0}
    beq sub_006778
    ldr r0, [r5, #48]
    mov r1, sp
    bl import_veneer_0005f8
    cmp r0, #0
    movne r0, #4
    strbne r0, [r5, #120]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x68ac.
.type sub_0068ac, %function
sub_0068ac:
    ldr r0, [r5, #48]
    mov r1, #39
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq sub_006778
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r5
    pop {r4, r5, r6, r7, lr}
    bx r2

@ File offset 0x68e0.
.type sub_0068e0, %function
sub_0068e0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #1
    bl sub_008000
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6928.
.type sub_006928, %function
sub_006928:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r5, #0
    mvn r6, #0

@ File offset 0x693c.
.Lloc_00693c:
    add r0, r4, r5, lsl #2
    ldr r1, [r4, #128]
    ldr r2, [r0, #132]
    cmp r2, r1
    bne .Lloc_006978
    str r6, [r0, #132]
    ldr r0, [r4, #116]
    mov r2, #0
    mov r1, r5
    bl sub_006fec
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, r5
    ldr r0, [r0, #156]
    bl sub_008904

@ File offset 0x6978.
.Lloc_006978:
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #4
    bcc .Lloc_00693c
    ldr r0, [r4, #40]
    ldr r1, [r4, #128]
    bl sub_007b48
    ldr r1, [r4, #124]
    ldr r3, [r4, #116]
    mov r2, r0
    and r1, r1, #255
    mov r0, r3
    bl sub_006fec
    ldr r0, [r4, #40]
    ldr r1, [r4, #128]
    bl sub_007b48
    ldr r1, [r4, #44]
    ldr ip, [r4, #124]
    mov r2, r0
    ldr r3, [r1, #156]
    and r1, ip, #255
    mov r0, r3
    bl sub_008904
    ldrd r0, [r4, #124]
    mov r2, #0
    mov ip, r2
    mov r3, r2
    add r0, r4, r0, lsl #2
    add r5, r4, #128
    str r1, [r0, #132]
    mov r1, r2
    mov r0, #2

@ File offset 0x69f8.
.Lloc_0069f8:
    ldr r6, [r5, #4]
    cmn r6, #1
    bne .Lloc_006a10
    add ip, ip, #1
    mov r2, r1
    and ip, ip, #255

@ File offset 0x6a10.
.Lloc_006a10:
    ldr r6, [r5, #8]!
    cmn r6, #1
    bne .Lloc_006a28
    add r3, r3, #1
    add r2, r1, #1
    and r3, r3, #255

@ File offset 0x6a28.
.Lloc_006a28:
    sub r0, r0, #1
    ands r0, r0, #255
    add r1, r1, #2
    bne .Lloc_0069f8
    add r0, ip, r3
    and r0, r0, #255
    cmp r0, #1
    movne r0, #0
    bne .Lloc_006ad4
    mov r5, #0
    str r2, [r4, #124]
    mov r3, r5
    mov r0, r5
    mov r6, sp
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]

@ File offset 0x6a70.
.Lloc_006a70:
    mov r1, #0

@ File offset 0x6a74.
.Lloc_006a74:
    add r2, r4, r1, lsl #2
    ldr r2, [r2, #132]
    cmp r2, r0
    beq .Lloc_006a9c
    add r1, r1, #1
    and r1, r1, #255
    cmp r1, #4
    bcc .Lloc_006a74
    str r0, [r6, r3, lsl #2]
    add r3, r3, #1

@ File offset 0x6a9c.
.Lloc_006a9c:
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #4
    bcc .Lloc_006a70
    cmp r3, #0
    beq .Lloc_006adc
    mov r0, r3
    bl import_veneer_000600
    ldr r5, [r6, r0, lsl #2]

@ File offset 0x6ac0.
.Lloc_006ac0:
    str r5, [r4, #128]
    ldr r0, [r4, #124]
    add r0, r4, r0, lsl #2
    str r5, [r0, #132]
    mov r0, #1

@ File offset 0x6ad4.
.Lloc_006ad4:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x6adc.
.Lloc_006adc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_006ac0

@ File offset 0x6afc.
.type sub_006afc, %function
sub_006afc:
#ifdef CRO_USE_CPP
    cpp_body nbr_bound_reference_at_006afc_uint32, 0x1c
    .set .Lloc_006b14, sub_006afc + 0x18
#else
    ldrb r1, [r0, #120]
    cmp r1, #1
    bne .Lloc_006b14
    ldr r0, [r0, #116]
    mov r1, #4
    b sub_008000

@ File offset 0x6b14.
.Lloc_006b14:
    bx lr
#endif

@ File offset 0x6b18.
.type sub_006b18, %function
sub_006b18:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_006b18, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008000
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x6b58.
.type sub_006b58, %function
sub_006b58:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_006b58_uint32, 0x30
    .set .Lloc_006b84, sub_006b58 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_00778c
    ldrb r0, [r4, #120]
    cmp r0, #1
    bne .Lloc_006b84
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #3
    b sub_008000

@ File offset 0x6b84.
.Lloc_006b84:
    pop {r4, pc}
#endif

@ File offset 0x6b88.
.type sub_006b88, %function
sub_006b88:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #116]
    sub sp, sp, #16
    mov r1, #4
    bl sub_008000
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #152]
    cmp r0, #100
    beq .Lloc_006bf8
    cmp r0, #200
    strne r0, [r4, #128]
    beq .Lloc_006bf0

@ File offset 0x6bc0.
.Lloc_006bc0:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008000
    ldr r1, .Lliteral_006c90
    mov r0, r4
    bl sub_0079e0
    mov r0, #2
    strb r0, [r4, #120]

@ File offset 0x6bf0.
.Lloc_006bf0:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x6bf8.
.Lloc_006bf8:
    mov r5, #0
    mov r3, r5
    mov r0, r5
    mov r6, sp
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]

@ File offset 0x6c18.
.Lloc_006c18:
    mov r1, #0

@ File offset 0x6c1c.
.Lloc_006c1c:
    add r2, r4, r1, lsl #2
    ldr r2, [r2, #132]
    cmp r2, r0
    beq .Lloc_006c44
    add r1, r1, #1
    and r1, r1, #255
    cmp r1, #4
    bcc .Lloc_006c1c
    str r0, [r6, r3, lsl #2]
    add r3, r3, #1

@ File offset 0x6c44.
.Lloc_006c44:
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #4
    bcc .Lloc_006c18
    cmp r3, #0
    beq .Lloc_006c70
    mov r0, r3
    bl import_veneer_000600
    ldr r5, [r6, r0, lsl #2]

@ File offset 0x6c68.
.Lloc_006c68:
    str r5, [r4, #128]
    b .Lloc_006bc0

@ File offset 0x6c70.
.Lloc_006c70:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_006c68

@ File offset 0x6c90.
.Lliteral_006c90:
    .word 0x000005dc

@ File offset 0x6c94.
.type sub_006c94, %function
sub_006c94:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_006c94_uint32, 0x40
    .set .Lliteral_006cd0, sub_006c94 + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008000
    ldr r1, .Lliteral_006cd0
    mov r0, r4
    bl sub_0079e0
    mov r0, #3
    strb r0, [r4, #120]
    pop {r4, pc}

@ File offset 0x6cd0.
.Lliteral_006cd0:
    .word 0x000005dc
#endif

@ File offset 0x6cd4.
.type sub_006cd4, %function
sub_006cd4:
    sub r0, r0, #112
    mov r0, r0

@ File offset 0x6cdc.
.type sub_006cdc, %function
sub_006cdc:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    sub sp, sp, #28
    ldrb r0, [r0, #120]
    mov r6, r1
    cmp r0, #1
    beq .Lloc_006d0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x6d0c.
.Lloc_006d0c:
    cmp r6, #1
    moveq r6, #2
    beq .Lloc_006d20
    cmp r6, #2
    moveq r6, #1

@ File offset 0x6d20.
.Lloc_006d20:
    ldrb r0, [r5, #120]
    cmp r0, #1
    moveq r4, #0
    addeq r7, sp, #8
    bne .Lloc_006e60

@ File offset 0x6d34.
.Lloc_006d34:
    ldr r0, [r5, #40]
    mov r1, r4
    bl sub_007b48
    str r0, [r7, r4, lsl #2]
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_006d34
    add r4, r5, r6, lsl #2
    ldr r0, [r4, #132]
    cmn r0, #1
    moveq r3, #1
    movne r3, #0
    movs r0, r6
    strb r3, [r5, #148]
    beq .Lloc_006d88
    cmp r0, #1
    moveq r0, #0
    beq .Lloc_006d88
    cmp r0, #2
    cmpne r0, #3
    moveq r0, #1

@ File offset 0x6d88.
.Lloc_006d88:
    ldr r1, [r4, #132]
    add r2, sp, #8
    str r1, [sp]
    and r1, r0, #255
    ldr r0, [r5, #104]
    bl sub_0023c8
    mov r1, #0
    str r1, [r5, #152]
    str r1, [r5, #156]
    str r1, [r5, #160]
    str r1, [r5, #164]
    str r1, [r5, #168]
    str r1, [r5, #172]
    ldrb r2, [r5, #148]
    mov r0, r1
    cmp r2, #1
    bne .Lloc_006dd8
    mov r2, #100
    mov r0, #1
    str r2, [r5, #152]

@ File offset 0x6dd8.
.Lloc_006dd8:
    ldr r2, [r4, #132]
    cmp r2, #0
    beq .Lloc_006dfc
    add r2, r5, r0, lsl #2
    add r0, r0, #1
    str r1, [r2, #152]
    ldr r1, [r4, #132]
    cmp r1, #1
    beq .Lloc_006e18

@ File offset 0x6dfc.
.Lloc_006dfc:
    add r2, r5, r0, lsl #2
    mov r1, #1
    str r1, [r2, #152]
    ldr r1, [r4, #132]
    add r0, r0, #1
    cmp r1, #2
    beq .Lloc_006e34

@ File offset 0x6e18.
.Lloc_006e18:
    add r2, r5, r0, lsl #2
    mov r1, #2
    str r1, [r2, #152]
    ldr r1, [r4, #132]
    add r0, r0, #1
    cmp r1, #3
    beq .Lloc_006e44

@ File offset 0x6e34.
.Lloc_006e34:
    add r2, r5, r0, lsl #2
    mov r1, #3
    add r0, r0, #1
    str r1, [r2, #152]

@ File offset 0x6e44.
.Lloc_006e44:
    add r0, r5, r0, lsl #2
    mov r1, #200
    str r1, [r0, #152]
    ldr r0, [r5, #116]
    mov r1, #3
    bl sub_008000
    str r6, [r5, #124]

@ File offset 0x6e60.
.Lloc_006e60:
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x6e68.
.type sub_006e68, %function
sub_006e68:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_006e90
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x6e90.
.Lloc_006e90:
    pop {r4, pc}

@ File offset 0x6e94.
.type sub_006e94, %function
sub_006e94:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_006e94_uint32, 0x74
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #3
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #2
    bl sub_007630
    ldr r0, [r4, #44]
    ldr r0, [r0, #184]
    str r0, [r4, #116]
    bl sub_008164
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008000
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #156]
    bl sub_0071d0
    mov r0, r4
    bl sub_007b7c
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #15
    bl sub_007944
    mov r0, #0
    strb r0, [r4, #120]
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x6f08.
.Lloc_006f08:
    push {r4, lr}
    bl sub_0078d0
    ldr r4, .Lloc_006f78
    mov r1, #0
    str r1, [r0, #116]
    add ip, r4, #104
    add r2, ip, #88
    str r2, [r0, #112]
    add r3, ip, #20
    str r3, [r0, #108]
    str r4, [r0]
    str ip, [r0, #36]
    strb r1, [r0, #120]
    str r1, [r0, #124]
    str r1, [r0, #128]
    mvn r2, #0
    strb r1, [r0, #148]
    str r2, [r0, #132]
    str r2, [r0, #136]
    str r2, [r0, #140]
    str r1, [r0, #152]
    str r2, [r0, #144]
    str r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    str r1, [r0, #172]
    pop {r4, pc}

@ File offset 0x6f78.
.Lloc_006f78:
    .fill 0x4, 1, 0x00

@ File offset 0x6f7c.
.type sub_006f7c, %function
sub_006f7c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_006f7c_uint32, 0x60
    .set .Lloc_006fd8, sub_006f7c + 0x5c
#else
    ldrb r2, [r0, #68]
    cmp r2, r1
    moveq r0, #0
    bxeq lr
    ldrb r2, [r0, #69]
    cmp r2, r1
    moveq r0, #1
    bxeq lr
    ldrb r2, [r0, #70]
    cmp r2, r1
    moveq r0, #2
    bxeq lr
    push {r4, lr}
    ldrb r0, [r0, #71]
    cmp r0, r1
    moveq r0, #3
    beq .Lloc_006fd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r0, #0

@ File offset 0x6fd8.
.Lloc_006fd8:
    pop {r4, pc}
#endif

@ File offset 0x6fdc.
.type sub_006fdc, %function
sub_006fdc:
#ifdef CRO_USE_CPP
    cpp_body nbr_field_access_at_006fdc_uint32, 0x10
#else
    ldr r1, [r0, #124]
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #108]
    bx lr
#endif

@ File offset 0x6fec.
.type sub_006fec, %function
sub_006fec:
    push {r4, r5, r6, r7, lr}
    cmp r1, #1
    mov r4, r1
    sub sp, sp, #52
    mov r5, r2
    mov r7, r0
    moveq r4, #2
    beq .Lloc_007014
    cmp r4, #2
    moveq r4, #1

@ File offset 0x7014.
.Lloc_007014:
    nop {0}
    bl import_veneer_000220
    nop {0}
    nop {0}
    bl import_veneer_0002a0
    mov r6, r0
    mov r0, r7
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r1, r0
    mov r2, r6
    mov r0, sp
    bl import_veneer_000320
    cmp r4, #0
    nop {0}
    beq .Lloc_0070f0
    cmp r4, #1
    beq .Lloc_00711c
    cmp r4, #2
    beq .Lloc_007148
    cmp r4, #3
    beq .Lloc_007174
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r0, sp
    nop {0}
    bl import_veneer_000328
    mov r1, #178
    nop {0}
    bl import_veneer_000330

@ File offset 0x70a0.
.Lloc_0070a0:
    cmp r5, #0
    beq .Lloc_0071a0
    mov r0, r7
    bl import_veneer_000220
    mov r2, r5
    mov r1, #0
    bl import_veneer_000458
    mov r1, #93
    mov r0, sp
    bl import_veneer_000338
    mov r4, r0
    mov r0, r7
    bl import_veneer_000220
    mov r2, #60
    mov r1, r4
    bl import_veneer_000460

@ File offset 0x70e0.
.Lloc_0070e0:
    mov r0, sp
    bl import_veneer_000350
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x70f0.
.Lloc_0070f0:
    mov r0, sp
    bl import_veneer_000328
    mov r1, #178
    nop {0}
    bl import_veneer_000330
    mov r1, #93
    nop {0}
    bl import_veneer_000338
    nop {0}
    nop {0}
    b .Lloc_0070a0

@ File offset 0x711c.
.Lloc_00711c:
    mov r0, sp
    bl import_veneer_000328
    mov r1, #180
    nop {0}
    bl import_veneer_000330
    mov r1, #93
    nop {0}
    bl import_veneer_000338
    nop {0}
    nop {0}
    b .Lloc_0070a0

@ File offset 0x7148.
.Lloc_007148:
    mov r0, sp
    bl import_veneer_000328
    mov r1, #182
    nop {0}
    bl import_veneer_000330
    mov r1, #93
    nop {0}
    bl import_veneer_000338
    nop {0}
    nop {0}
    b .Lloc_0070a0

@ File offset 0x7174.
.Lloc_007174:
    mov r0, sp
    bl import_veneer_000328
    mov r1, #184
    nop {0}
    bl import_veneer_000330
    mov r1, #93
    nop {0}
    bl import_veneer_000338
    nop {0}
    nop {0}
    b .Lloc_0070a0

@ File offset 0x71a0.
.Lloc_0071a0:
    mov r1, #93
    mov r0, sp
    bl import_veneer_000338
    mov r4, r0
    mov r0, r7
    bl import_veneer_000220
    mov r2, #59
    mov r1, r4
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_0070e0

@ File offset 0x71d0.
.type sub_0071d0, %function
sub_0071d0:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov r4, r1
    mov r5, r0
    bl import_veneer_000220
    mov r3, r4
    mov r2, #127
    mov r1, #0
    bl import_veneer_0002c0
    cmp r4, #0
    bne .Lloc_007248
    ldr r3, .Lloc_007250
    mov r4, #0
    mov r6, sp
    ldm r3, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}

@ File offset 0x7210.
.Lloc_007210:
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    ldr r1, [r6, r4, lsl #2]
    nop {0}
    bl import_veneer_0002c8
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #4
    and r1, r1, #254
    strb r1, [r0, #68]
    bcc .Lloc_007210

@ File offset 0x7248.
.Lloc_007248:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x7250.
.Lloc_007250:
    .fill 0x4, 1, 0x00

@ File offset 0x7254.
.type sub_007254, %function
sub_007254:
    ldr r0, [r0, #60]
    ldr r0, [r0]
    cmp r0, r1
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x726c.
.type sub_00726c, %function
sub_00726c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_value_at_00726c, 0x28
#else
    push {lr}
    sub sp, sp, #12
    mov ip, #1
    str r3, [sp, #4]
    mov r3, r2
    mov r2, ip
    str ip, [sp]
    bl sub_0027b8
    add sp, sp, #12
    pop {pc}
#endif

@ File offset 0x7294.
.type sub_007294, %function
sub_007294:
    ldr ip, [r0, #60]!
    ldr r3, [r0, #4]
    ldr r0, [ip]
    ldrb r0, [r3, r0]
    add r2, r0, #1
    cmp r2, r1
    movge r2, #0
    mov r0, #0

@ File offset 0x72b4.
.Lloc_0072b4:
    ldrb r1, [r3, r0]
    cmp r1, r2
    bne .Lloc_0072c8
    str r0, [ip]
    bx lr

@ File offset 0x72c8.
.Lloc_0072c8:
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #4
    bcc .Lloc_0072b4
    bx lr

@ File offset 0x72dc.
.type sub_0072dc, %function
sub_0072dc:
#ifdef CRO_USE_CPP
    cpp_body nbr_set_word_148_at_0072dc, 12
#else
    mov r1, #0
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x72e8.
.type sub_0072e8, %function
sub_0072e8:
#ifdef CRO_USE_CPP
    cpp_body nbr_test_byte_54, 20
#else
    ldrb r0, [r0, #84]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x72fc.
.type sub_0072fc, %function
sub_0072fc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r1, [r0, #60]
    ldr r1, [r1]
    bl sub_007b48
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #1
    mov r1, #35
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #1
    mov r0, r0

@ File offset 0x733c.
.type sub_00733c, %function
sub_00733c:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, #166
    bl import_veneer_0002e0
    ldrb r1, [r0, #68]
    mov r2, r4
    mov r3, #0
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, r3
    b import_veneer_000438

@ File offset 0x7384.
.type sub_007384, %function
sub_007384:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000220
    mov r3, r4
    mov r2, #195
    mov r1, #0
    bl import_veneer_0002c0
    mov r3, #0
    mov r2, r4
    mov r1, #3
    mov r0, r5
    bl import_veneer_000438
    mov r2, r4
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r1, #4
    b import_veneer_000438

@ File offset 0x73d0.
.type sub_0073d0, %function
sub_0073d0:
    ldr r1, [r0, #60]
    ldr r0, [r0, #124]
    ldr r1, [r1]
    cmp r0, r1
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x73ec.
.type sub_0073ec, %function
sub_0073ec:
    mov r1, #26
    b .Lloc_008364

@ File offset 0x73f4.
.type sub_0073f4, %function
sub_0073f4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r5, #0
    mov sl, r0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r8, .Lloc_00750c
    mov r4, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0x7420.
.Lloc_007420:
    add r0, r8, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_007448
    uxth r1, r0
    mov r0, r7
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_00744c

@ File offset 0x7448.
.Lloc_007448:
    add r5, r5, #1

@ File offset 0x744c.
.Lloc_00744c:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_007420
    sub r0, r5, #1
    and r7, r0, #255
    cmp r7, r6
    bcs .Lloc_007488
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r4, #0
    nop {0}
    b .Lloc_0074f0

@ File offset 0x7488.
.Lloc_007488:
    mov r5, #0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r0, [r0, #4]
    add r9, r0, #4096
    add r9, r9, #1424

@ File offset 0x74a4.
.Lloc_0074a4:
    add r0, r8, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_0074cc
    uxth r1, r0
    mov r0, r9
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_0074e0

@ File offset 0x74cc.
.Lloc_0074cc:
    cmp r5, r6
    addne r5, r5, #1
    bne .Lloc_0074e0
    and r4, r4, #255
    b .Lloc_0074f0

@ File offset 0x74e0.
.Lloc_0074e0:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_0074a4
    and r4, r7, #255

@ File offset 0x74f0.
.Lloc_0074f0:
    mov r0, sl
    bl import_veneer_000220
    add r3, r4, #88
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r2, #169
    mov r1, #0
    b import_veneer_000378

@ File offset 0x750c.
.Lloc_00750c:
    .fill 0x4, 1, 0x00

@ File offset 0x7510.
.type sub_007510, %function
sub_007510:
    push {r4, r5, r6, r7, lr}
    cmp r1, #0
    sub sp, sp, #52
    mov r7, r0
    moveq r4, #43
    moveq r5, #44
    beq .Lloc_007568
    cmp r1, #1
    moveq r4, #46
    moveq r5, #45
    beq .Lloc_007568
    cmp r1, #2
    moveq r4, #67
    moveq r5, #68
    beq .Lloc_007568
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r4, #43
    mov r5, #44

@ File offset 0x7568.
.Lloc_007568:
    mov r0, r7
    bl import_veneer_000220
    nop {0}
    nop {0}
    bl import_veneer_0002a0
    mov r6, r0
    mov r0, r7
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r1, r0
    mov r2, r6
    mov r0, sp
    bl import_veneer_000320
    mov r0, sp
    nop {0}
    bl import_veneer_000328
    mov r1, #167
    nop {0}
    bl import_veneer_000330
    mov r1, #19
    nop {0}
    bl import_veneer_000338
    mov r6, r0
    mov r0, r7
    bl import_veneer_000220
    mov r2, r4
    mov r1, r6
    bl import_veneer_000358
    mov r0, sp
    nop {0}
    bl import_veneer_000328
    mov r1, #168
    nop {0}
    bl import_veneer_000330
    mov r1, #19
    nop {0}
    bl import_veneer_000338
    mov r4, r0
    mov r0, r7
    bl import_veneer_000220
    mov r2, r5
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    nop {0}
    bl import_veneer_000350
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7630.
.type sub_007630, %function
sub_007630:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #192]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_007660
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #192]
    bl import_veneer_000390

@ File offset 0x7660.
.Lloc_007660:
    cmp r6, #0
    mov r5, #0
    ldreq r5, [r4, #164]
    beq .Lloc_0076a8
    cmp r6, #1
    ldreq r5, [r4, #160]
    beq .Lloc_0076a8
    cmp r6, #2
    ldreq r5, [r4, #156]
    beq .Lloc_0076a8
    cmp r6, #3
    ldreq r5, [r4, #168]
    beq .Lloc_0076a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x76a8.
.Lloc_0076a8:
    mov r1, r5
    mov r0, r4
    str r5, [r4, #192]
    bl import_veneer_000230
    ldr r0, [r4, #192]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    pop {r4, r5, r6, lr}
    mov r1, #1
    bx r2

@ File offset 0x76d0.
.type sub_0076d0, %function
sub_0076d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #196]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_007700
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #196]
    bl import_veneer_000390

@ File offset 0x7700.
.Lloc_007700:
    cmp r6, #0
    mov r5, #0
    ldreq r5, [r4, #172]
    beq .Lloc_007748
    cmp r6, #1
    ldreq r5, [r4, #176]
    beq .Lloc_007748
    cmp r6, #2
    ldreq r5, [r4, #180]
    beq .Lloc_007748
    cmp r6, #3
    ldreq r5, [r4, #184]
    beq .Lloc_007748
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x7748.
.Lloc_007748:
    mov r1, r5
    mov r0, r4
    str r5, [r4, #196]
    bl import_veneer_000230
    ldr r0, [r4, #196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #188]
    bl import_veneer_000390
    ldr r1, [r4, #188]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000230

@ File offset 0x7784.
.type sub_007784, %function
sub_007784:
    ldr r0, [r0, #104]
    mov r0, r0

@ File offset 0x778c.
.type sub_00778c, %function
sub_00778c:
    mov r1, #29
    b .Lloc_008364

@ File offset 0x7794.
.type sub_007794, %function
sub_007794:
    push {r4, lr}
    mov r4, r0
    add r0, r0, #332
    bl import_veneer_000410
    mov r0, #0
    mov r1, r0
    strb r0, [r4, #516]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x77bc.
.type sub_0077bc, %function
sub_0077bc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    pop {r4, pc}

@ File offset 0x77d4.
.Lloc_0077d4:
    .fill 0x4, 1, 0x00

@ File offset 0x77d8.
.Lloc_0077d8:
    .fill 0x4, 1, 0x00

@ File offset 0x77dc.
.Lloc_0077dc:
    .fill 0x4, 1, 0x00

@ File offset 0x77e0.
.Lloc_0077e0:
    .fill 0x4, 1, 0x00

@ File offset 0x77e4.
.Lloc_0077e4:
    .fill 0x4, 1, 0x00

@ File offset 0x77e8.
.type sub_0077e8, %function
sub_0077e8:
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #19
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #5
    b sub_0087d0

@ File offset 0x7808.
.type sub_007808, %function
sub_007808:
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r2, #1
    mov r1, #21
    mov r0, r0

@ File offset 0x781c.
.type sub_00781c, %function
sub_00781c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r2
    mov r4, r0
    mov r8, r1
    bl import_veneer_0003a8
    bl import_veneer_000220
    mov r7, r0
    mov r1, #1
    bl import_veneer_0003b8
    mov r6, r0
    mov r1, r0
    mov r2, r8
    mov r0, r7
    bl import_veneer_0003c0
    ldrb r0, [r4, #516]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_00787c
    add r0, r4, #332
    bl import_veneer_000410
    mov r1, #0
    mov r0, r4
    strb r7, [r4, #516]
    bl import_veneer_0003f8

@ File offset 0x787c.
.Lloc_00787c:
    mov r3, r5
    mov r2, #1
    mov r1, r6
    add r0, r4, #332
    str r7, [sp]
    bl import_veneer_000418
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7898.
.type sub_007898, %function
sub_007898:
#ifdef CRO_USE_CPP
    cpp_body nbr_set_word_148_at_007898, 12
#else
    mov r1, #0
    str r1, [r0, #328]
    bx lr
#endif

@ File offset 0x78a4.
.type sub_0078a4, %function
sub_0078a4:
    mov r0, r0

@ File offset 0x78a8.
.type sub_0078a8, %function
sub_0078a8:
    ldr r1, .Lloc_0078cc
    push {r4, lr}
    str r1, [r0], #36
    add r2, r1, #76
    str r2, [r0], #20
    bl import_veneer_000490
    pop {r4, lr}
    sub r0, r0, #56
    b import_veneer_000498

@ File offset 0x78cc.
.Lloc_0078cc:
    .fill 0x4, 1, 0x00

@ File offset 0x78d0.
.type sub_0078d0, %function
sub_0078d0:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    mov r6, r3
    bl import_veneer_000608
    ldr r1, .Lloc_007940
    add r3, r0, #36
    add r2, r1, #76
    str r1, [r0]
    stm r3, {r2, r4, r5, r6}
    ldr r1, [r4, #8]
    ldr r1, [r1, #8]
    str r1, [r0, #52]!
    add r0, r0, #4
    bl import_veneer_000610
    sub r4, r0, #56
    ldr r0, [r0, #-12]
    ldr r0, [r0, #188]
    cmp r0, #0
    str r0, [r4, #104]
    bne .Lloc_007938
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x7938.
.Lloc_007938:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x7940.
.Lloc_007940:
    .fill 0x4, 1, 0x00

@ File offset 0x7944.
.type sub_007944, %function
sub_007944:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r2
    mov r4, r0
    mov r8, r1
    bl import_veneer_0003a8
    bl import_veneer_000220
    mov r7, r0
    mov r1, #1
    bl import_veneer_0003b8
    mov r6, r0
    mov r1, r0
    mov r2, r8
    mov r0, r7
    bl import_veneer_0003c0
    ldrb r0, [r4, #516]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_0079a4
    add r0, r4, #332
    bl import_veneer_000410
    mov r1, #0
    mov r0, r4
    strb r7, [r4, #516]
    bl import_veneer_0003f8

@ File offset 0x79a4.
.Lloc_0079a4:
    ldr r1, [r4, #480]
    strb r7, [r4, #498]
    add r0, r1, #140
    bl import_veneer_000408
    mov r3, #0
    mov r2, r3
    mov r1, r6
    add r0, r4, #332
    str r7, [sp]
    bl import_veneer_000418
    strb r7, [r4, #508]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x79d4.
.type sub_0079d4, %function
sub_0079d4:
#ifdef CRO_USE_CPP
    cpp_body nbr_check_timeout, 0xc
#else
    mov r1, #0
    add r0, r0, #56
    b import_veneer_000618
#endif

@ File offset 0x79e0.
.type sub_0079e0, %function
sub_0079e0:
#ifdef CRO_USE_CPP
    cpp_body nbr_start_timeout, 0x8
#else
    add r0, r0, #56
    b import_veneer_000620
#endif

@ File offset 0x79e8.
.type sub_0079e8, %function
sub_0079e8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, #1
    mov r8, #30
    bl import_veneer_0003a8
    bl import_veneer_000220
    mov r7, r0
    mov r1, #1
    bl import_veneer_0003b8
    mov r6, r0
    mov r1, r0
    mov r2, r8
    mov r0, r7
    bl import_veneer_0003c0
    ldrb r0, [r4, #516]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_007a48
    add r0, r4, #332
    bl import_veneer_000410
    mov r1, #0
    mov r0, r4
    strb r7, [r4, #516]
    bl import_veneer_0003f8

@ File offset 0x7a48.
.Lloc_007a48:
    mov r3, r5
    mov r2, #1
    mov r1, r6
    add r0, r4, #332
    str r7, [sp]
    bl import_veneer_000418
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7a64.
.type sub_007a64, %function
sub_007a64:
#ifdef CRO_USE_CPP
    cpp_body nbr_get_signed_byte_1fc, 12
#else
    add r0, r0, #256
    ldrsb r0, [r0, #252]
    bx lr
#endif

@ File offset 0x7a70.
.type sub_007a70, %function
sub_007a70:
    push {r3, r4, r5, r6, r7, lr}
    cmp r1, #3
    mov r4, r1
    mov r5, r2
    mov r7, r0
    bcc .Lloc_007aa0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7aa0.
.Lloc_007aa0:
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r6, r0
    mov r0, r7
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_0002d8
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_007b44
    ldr r1, [r0, r4, lsl #2]
    mov r0, r6
    bl import_veneer_0002e0
    mov r1, r0
    mov r3, sp
    mov r2, #59
    mov r0, r6
    bl import_veneer_000448
    mov r4, r0
    cmp r5, #0
    mov r0, r7
    beq .Lloc_007b24
    bl import_veneer_000220
    mov r2, #71
    mov r1, r4
    bl import_veneer_000358

@ File offset 0x7b18.
.Lloc_007b18:
    mov r0, sp
    bl import_veneer_000488
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7b24.
.Lloc_007b24:
    nop {0}
    bl import_veneer_000220
    mov r2, #70
    mov r1, r4
    bl import_veneer_000358
    nop {0}
    nop {0}
    b .Lloc_007b18

@ File offset 0x7b44.
.Lloc_007b44:
    .fill 0x4, 1, 0x00

@ File offset 0x7b48.
.type sub_007b48, %function
sub_007b48:
    push {r4, r5, r6, lr}
    cmp r1, #4
    mov r5, r0
    mov r4, r1
    bcc .Lloc_007b70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x7b70.
.Lloc_007b70:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #108]
    pop {r4, r5, r6, pc}

@ File offset 0x7b7c.
.type sub_007b7c, %function
sub_007b7c:
    ldr r1, [r0, #44]
    ldr r0, [r0, #40]
    ldr r2, [r1, #156]
    ldrb r0, [r0, #84]
    mov r1, #81
    cmp r0, #0
    beq .Lloc_007bb8
    cmp r0, #1
    moveq r1, #82
    beq .Lloc_007bb8
    cmp r0, #2
    moveq r1, #84
    beq .Lloc_007bb8
    cmp r0, #3
    moveq r1, #83

@ File offset 0x7bb8.
.Lloc_007bb8:
    mov r0, r2
    mov r0, r0

@ File offset 0x7bc0.
.type sub_007bc0, %function
sub_007bc0:
#ifdef CRO_USE_CPP
    cpp_body nbr_set_text_message_and_pane_visibility, 0x4c
#else
    mov r3, r1
    push {r4, lr}
    mov r4, r0
    mov r2, #125
    mov r1, #0
    bl import_veneer_0002b8
    mov r0, r4
    bl import_veneer_000220
    mov r3, #1
    mov r2, #144
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r4
    bl import_veneer_000220
    mov r3, #0
    pop {r4, lr}
    mov r2, #98
    mov r1, r3
    b import_veneer_0002c0
#endif

@ File offset 0x7c0c.
.type sub_007c0c, %function
sub_007c0c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r1, #81
    ldr r0, [r0, #44]
    ldr r7, [r0, #160]
    ldr r0, [r5, #40]
    ldrb r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_007c50
    cmp r0, #1
    moveq r1, #82
    beq .Lloc_007c50
    cmp r0, #2
    moveq r1, #84
    beq .Lloc_007c50
    cmp r0, #3
    moveq r1, #83

@ File offset 0x7c50.
.Lloc_007c50:
    mov r0, r7
    bl sub_007bc0
    mov r6, #0
    mov r4, r6

@ File offset 0x7c60.
.Lloc_007c60:
    ldr r0, [r5, #48]
    bl import_veneer_000548
    cmp r0, r4
    nop {0}
    beq .Lloc_007c98
    ldr r0, [r5, #40]
    mov r1, r4
    bl sub_007b48
    movs r2, r0
    and r1, r6, #255
    beq .Lloc_007c98
    mov r0, r7
    bl sub_003140
    add r6, r6, #1

@ File offset 0x7c98.
.Lloc_007c98:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_007c60
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #164]
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0x7cb8.
.type sub_007cb8, %function
sub_007cb8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000220
    mov r3, r4
    mov r2, #142
    mov r1, #0
    bl import_veneer_0002c0
    cmp r4, #0
    bne .Lloc_007df8
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #131
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #132
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #133
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r6, r0
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_0002d8
    ldr r0, [r0]
    mov r1, #131
    str r0, [sp]
    mov r0, r6
    bl import_veneer_0002e0
    mov r4, r0
    mov r1, #132
    mov r0, r6
    bl import_veneer_0002e0
    mov r5, r0
    mov r1, #133
    mov r0, r6
    bl import_veneer_0002e0
    mov r7, r0
    mov r3, sp
    mov r2, #61
    mov r1, r4
    mov r0, r6
    bl import_veneer_000450
    mov r4, r0
    mov r3, sp
    mov r2, #61
    mov r1, r5
    mov r0, r6
    bl import_veneer_000450
    mov r5, r0
    mov r3, sp
    mov r2, #61
    mov r1, r7
    mov r0, r6
    bl import_veneer_000450
    ldrb r2, [r4, #68]
    mov r1, r0
    and r2, r2, #254
    strb r2, [r4, #68]
    ldrb r2, [r5, #68]
    and r2, r2, #254
    strb r2, [r5, #68]
    ldrb r0, [r0, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    mov r0, sp
    bl import_veneer_000488

@ File offset 0x7df8.
.Lloc_007df8:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x7dfc.
.type sub_007dfc, %function
sub_007dfc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r1, #81
    ldr r0, [r0, #44]
    ldr r8, [r0, #164]
    ldr r0, [r5, #40]
    ldrb r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_007e40
    cmp r0, #1
    moveq r1, #82
    beq .Lloc_007e40
    cmp r0, #2
    moveq r1, #84
    beq .Lloc_007e40
    cmp r0, #3
    moveq r1, #83

@ File offset 0x7e40.
.Lloc_007e40:
    mov r0, r8
    bl sub_007bc0
    mov r6, #0
    mov r4, r6

@ File offset 0x7e50.
.Lloc_007e50:
    ldr r0, [r5, #48]
    bl import_veneer_000548
    cmp r0, r4
    nop {0}
    beq .Lloc_007e9c
    ldr r0, [r5, #40]
    mov r1, r4
    bl sub_007b48
    movs r2, r0
    and r7, r6, #255
    beq .Lloc_007e9c
    mov r1, r7
    mov r0, r8
    bl sub_003460
    mov r2, #0
    mov r1, r7
    mov r0, r8
    bl sub_007a70
    add r6, r6, #1

@ File offset 0x7e9c.
.Lloc_007e9c:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_007e50
    ldr r0, [r5, #44]
    mov r1, #0
    ldr r0, [r0, #160]
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0x7ebc.
.type sub_007ebc, %function
sub_007ebc:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000220
    mov r3, r4
    mov r2, #143
    mov r1, #0
    bl import_veneer_0002c0
    cmp r4, #0
    bne .Lloc_007ffc
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #128
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #129
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r3, #0
    mov r2, #130
    mov r1, r3
    bl import_veneer_0002c0
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r6, r0
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_0002d8
    ldr r0, [r0]
    mov r1, #128
    str r0, [sp]
    mov r0, r6
    bl import_veneer_0002e0
    mov r4, r0
    mov r1, #129
    mov r0, r6
    bl import_veneer_0002e0
    mov r5, r0
    mov r1, #130
    mov r0, r6
    bl import_veneer_0002e0
    mov r7, r0
    mov r3, sp
    mov r2, #48
    mov r1, r4
    mov r0, r6
    bl import_veneer_000450
    mov r4, r0
    mov r3, sp
    mov r2, #48
    mov r1, r5
    mov r0, r6
    bl import_veneer_000450
    mov r5, r0
    mov r3, sp
    mov r2, #48
    mov r1, r7
    mov r0, r6
    bl import_veneer_000450
    ldrb r2, [r4, #68]
    mov r1, r0
    and r2, r2, #254
    strb r2, [r4, #68]
    ldrb r2, [r5, #68]
    and r2, r2, #254
    strb r2, [r5, #68]
    ldrb r0, [r0, #68]
    and r0, r0, #254
    strb r0, [r1, #68]
    mov r0, sp
    bl import_veneer_000488

@ File offset 0x7ffc.
.Lloc_007ffc:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8000.
.type sub_008000, %function
sub_008000:
    push {r4, r5, r6, lr}
    mov r5, #0
    cmp r1, #7
    mov r6, r0
    mov r4, r5
    ldrcc pc, [pc, r1, lsl #2]
    b sub_008048

@ File offset 0x801c.
.Lloc_00801c:
    .fill 0x4, 1, 0x00

@ File offset 0x8020.
.Lloc_008020:
    .fill 0x4, 1, 0x00

@ File offset 0x8024.
.Lloc_008024:
    .fill 0x4, 1, 0x00

@ File offset 0x8028.
.Lloc_008028:
    .fill 0x4, 1, 0x00

@ File offset 0x802c.
.Lloc_00802c:
    .fill 0x4, 1, 0x00

@ File offset 0x8030.
.Lloc_008030:
    .fill 0x4, 1, 0x00

@ File offset 0x8034.
.Lloc_008034:
    .fill 0x4, 1, 0x00

@ File offset 0x8038.
.type sub_008038, %function
sub_008038:
    mov r5, #1
    mov r4, r5
    b sub_008048

@ File offset 0x8044.
.type sub_008044, %function
sub_008044:
    mov r4, #1

@ File offset 0x8048.
.type sub_008048, %function
sub_008048:
    nop {0}
    bl import_veneer_000220
    mov r3, r5
    mov r2, #190
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r1, #166
    nop {0}
    bl import_veneer_0002e0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    mov r1, r5
    mov r0, r6
    bl import_veneer_000628
    mov r3, #0
    mov r2, r5
    mov r1, r3
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #1
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #2
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #3
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #4
    mov r0, r6
    bl import_veneer_000438
    mov r2, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r1, #5
    b import_veneer_000438

@ File offset 0x811c.
.type sub_00811c, %function
sub_00811c:
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000628

@ File offset 0x8128.
.type sub_008128, %function
sub_008128:
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000628

@ File offset 0x8134.
.type sub_008134, %function
sub_008134:
    nop {0}
    bl import_veneer_000300
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, #4
    b import_veneer_000630

@ File offset 0x814c.
.type sub_00814c, %function
sub_00814c:
    nop {0}
    bl import_veneer_000300
    pop {r4, r5, r6, lr}
    mov r2, #1
    mov r1, #4
    b import_veneer_000638

@ File offset 0x8164.
.type sub_008164, %function
sub_008164:
    push {r4, r5, lr}
    sub sp, sp, #52
    mov r5, r0
    bl import_veneer_000220
    bl import_veneer_0002a0
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r1, #0
    bl import_veneer_000258
    mov r1, r0
    mov r2, r4
    mov r0, sp
    bl import_veneer_000320
    mov r0, sp
    bl import_veneer_000328
    mov r1, #178
    bl import_veneer_000330
    mov r1, #80
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #55
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #178
    bl import_veneer_000330
    mov r1, #93
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #59
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #180
    bl import_veneer_000330
    mov r1, #80
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #56
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #180
    bl import_veneer_000330
    mov r1, #93
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #59
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #182
    bl import_veneer_000330
    mov r1, #80
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #57
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #182
    bl import_veneer_000330
    mov r1, #93
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #59
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #184
    bl import_veneer_000330
    mov r1, #80
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #58
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #184
    bl import_veneer_000330
    mov r1, #93
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #59
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000328
    mov r1, #191
    bl import_veneer_000330
    mov r1, #19
    bl import_veneer_000338
    mov r4, r0
    mov r0, r5
    bl import_veneer_000220
    mov r2, #61
    mov r1, r4
    bl import_veneer_000358
    mov r0, sp
    bl import_veneer_000350
    add sp, sp, #52
    pop {r4, r5, pc}

@ File offset 0x835c.
.type sub_00835c, %function
sub_00835c:
    mov r1, #34
    mov r0, r0

@ File offset 0x8364.
.Lloc_008364:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r8, r1
    mov r4, r0
    bl import_veneer_0003a8
    bl import_veneer_000220
    mov r6, r0
    mov r1, #0
    bl import_veneer_0003b8
    mov r9, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0003b8
    mov r5, r0
    ldr r7, [r4, #520]
    mov r2, #62
    mov r1, r9
    mov r0, r6
    bl import_veneer_0003c0
    mov r2, #63
    mov r1, r5
    mov r0, r6
    bl import_veneer_0003c0
    mov r2, r8
    mov r1, r7
    mov r0, r6
    bl import_veneer_0003c0
    mov r2, #1
    mov r1, r2
    add r0, r4, #332
    bl import_veneer_0003e0
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    mov r3, r9
    mov r2, #1
    mov r1, r7
    add r0, r4, #332
    str r5, [sp]
    bl import_veneer_0003f0
    mov r0, #1
    strb r0, [r4, #516]
    mov r1, r0
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0003f8

@ File offset 0x8428.
.type sub_008428, %function
sub_008428:
    push {r4, r5, r6, lr}
    mov r5, #0
    cmp r1, #7
    mov r6, r0
    mov r4, r5
    ldrcc pc, [pc, r1, lsl #2]
    b sub_008470

@ File offset 0x8444.
.Lloc_008444:
    .fill 0x4, 1, 0x00

@ File offset 0x8448.
.Lloc_008448:
    .fill 0x4, 1, 0x00

@ File offset 0x844c.
.Lloc_00844c:
    .fill 0x4, 1, 0x00

@ File offset 0x8450.
.Lloc_008450:
    .fill 0x4, 1, 0x00

@ File offset 0x8454.
.Lloc_008454:
    .fill 0x4, 1, 0x00

@ File offset 0x8458.
.Lloc_008458:
    .fill 0x4, 1, 0x00

@ File offset 0x845c.
.Lloc_00845c:
    .fill 0x4, 1, 0x00

@ File offset 0x8460.
.type sub_008460, %function
sub_008460:
    mov r5, #1
    mov r4, r5
    b sub_008470

@ File offset 0x846c.
.type sub_00846c, %function
sub_00846c:
    mov r4, #1

@ File offset 0x8470.
.type sub_008470, %function
sub_008470:
    nop {0}
    bl import_veneer_000220
    mov r3, r5
    mov r2, #188
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r1, #166
    nop {0}
    bl import_veneer_0002e0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    mov r1, r5
    mov r0, r6
    bl import_veneer_000628
    mov r3, #0
    mov r2, r5
    mov r1, r3
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #1
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #2
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #3
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #4
    mov r0, r6
    bl import_veneer_000438
    mov r2, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r1, #5
    b import_veneer_000438

@ File offset 0x8544.
.type sub_008544, %function
sub_008544:
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000628

@ File offset 0x8550.
.type sub_008550, %function
sub_008550:
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000628

@ File offset 0x855c.
.type sub_00855c, %function
sub_00855c:
    nop {0}
    bl import_veneer_000300
    mov r2, #1
    mov r1, #2
    bl import_veneer_000630
    mov r0, r6
    nop {0}
    bl import_veneer_000300
    mov r1, #2
    nop {0}
    bl import_veneer_000640
    mov r0, r6
    nop {0}
    bl import_veneer_000300
    mov r2, #1
    mov r1, r2
    bl import_veneer_000638
    mov r0, r6
    nop {0}
    bl import_veneer_000300
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000648

@ File offset 0x85b8.
.type sub_0085b8, %function
sub_0085b8:
    nop {0}
    bl import_veneer_000300
    mov r2, #1
    mov r1, r2
    bl import_veneer_000630
    mov r0, r6
    nop {0}
    bl import_veneer_000300
    mov r1, #1
    nop {0}
    bl import_veneer_000640
    mov r0, r6
    nop {0}
    bl import_veneer_000300
    mov r2, #1
    mov r1, #2
    bl import_veneer_000638
    mov r0, r6
    nop {0}
    bl import_veneer_000300
    pop {r4, r5, r6, lr}
    mov r1, #2
    b import_veneer_000648

@ File offset 0x8614.
.type sub_008614, %function
sub_008614:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_008614, 0x4
#else
    b import_veneer_0002d0
#endif

@ File offset 0x8618.
.type sub_008618, %function
sub_008618:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r6, #1
    mov r5, #7
    cmp r0, #9
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x8634.
.type sub_008634, %function
sub_008634:
    pop {r4, r5, r6, pc}

@ File offset 0x8638.
.Lloc_008638:
    .fill 0x4, 1, 0x00

@ File offset 0x863c.
.Lloc_00863c:
    .fill 0x4, 1, 0x00

@ File offset 0x8640.
.Lloc_008640:
    .fill 0x4, 1, 0x00

@ File offset 0x8644.
.Lloc_008644:
    .fill 0x4, 1, 0x00

@ File offset 0x8648.
.Lloc_008648:
    .fill 0x4, 1, 0x00

@ File offset 0x864c.
.Lloc_00864c:
    .fill 0x4, 1, 0x00

@ File offset 0x8650.
.Lloc_008650:
    .fill 0x4, 1, 0x00

@ File offset 0x8654.
.Lloc_008654:
    .fill 0x4, 1, 0x00

@ File offset 0x8658.
.Lloc_008658:
    .fill 0x4, 1, 0x00

@ File offset 0x865c.
.type sub_00865c, %function
sub_00865c:
    ldr r0, [r4, #40]
    bl sub_0073d0
    cmp r0, #0
    nop {0}
    beq sub_008634
    ldr r0, [r4, #48]
    bl import_veneer_000650
    cmp r0, #0
    strne r6, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x8684.
.type sub_008684, %function
sub_008684:
    ldr r0, [r4, #48]
    mov r1, #32
    bl import_veneer_0004e8
    cmp r0, #0
    movne r0, #2
    beq sub_008634

@ File offset 0x869c.
.Lloc_00869c:
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x86a4.
.type sub_0086a4, %function
sub_0086a4:
    mov r0, r4
    bl sub_0079d4
    cmp r0, #0
    movne r0, #3
    bne .Lloc_00869c
    pop {r4, r5, r6, pc}

@ File offset 0x86bc.
.type sub_0086bc, %function
sub_0086bc:
    ldr r0, [r4, #40]
    bl sub_0073d0
    cmp r0, #0
    moveq r0, #4
    movne r0, #5
    streq r0, [r4, #4]
    bne .Lloc_00869c
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #4
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, r5, r6, lr}
    mov r1, #2
    b sub_0087d0

@ File offset 0x86f8.
.type sub_0086f8, %function
sub_0086f8:
    ldr r0, [r4, #40]
    ldrb r1, [r0, #93]
    cmp r1, #0
    beq .Lloc_00873c

@ File offset 0x8708.
.Lloc_008708:
    nop {0}
    bl sub_006fdc
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #0
    mov r1, #33
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_0087d0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x873c.
.Lloc_00873c:
    strb r6, [r0, #93]
    ldr r0, [r4, #40]
    bl sub_0072e8
    mov r5, r0
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldr r3, [r4, #104]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_00289c
    mov r0, #6
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x8774.
.type sub_008774, %function
sub_008774:
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    ldrne r0, [r4, #40]
    bne .Lloc_008708
    pop {r4, r5, r6, pc}

@ File offset 0x878c.
.type sub_00878c, %function
sub_00878c:
    ldr r0, [r4, #48]
    mov r1, #33
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq sub_008634
    ldr r0, [r4, #40]
    bl sub_0073d0
    eor r1, r0, #1
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    ldr r0, [r4, #116]
    pop {r4, r5, r6, lr}
    mov r1, #1
    mov r0, r0

@ File offset 0x87d0.
.type sub_0087d0, %function
sub_0087d0:
    push {r4, r5, r6, lr}
    mov r5, #0
    cmp r1, #6
    mov r6, r0
    mov r4, r5
    ldrcc pc, [pc, r1, lsl #2]
    b sub_00881c

@ File offset 0x87ec.
.Lloc_0087ec:
    .fill 0x4, 1, 0x00

@ File offset 0x87f0.
.Lloc_0087f0:
    .fill 0x4, 1, 0x00

@ File offset 0x87f4.
.Lloc_0087f4:
    .fill 0x4, 1, 0x00

@ File offset 0x87f8.
.Lloc_0087f8:
    .fill 0x4, 1, 0x00

@ File offset 0x87fc.
.Lloc_0087fc:
    .fill 0x4, 1, 0x00

@ File offset 0x8800.
.Lloc_008800:
    .fill 0x4, 1, 0x00

@ File offset 0x8804.
.type sub_008804, %function
sub_008804:
    mov r5, #1
    mov r4, r5
    b sub_00881c

@ File offset 0x8810.
.type sub_008810, %function
sub_008810:
    mov r4, #1
    b sub_00881c

@ File offset 0x8818.
.type sub_008818, %function
sub_008818:
    mov r5, #1

@ File offset 0x881c.
.type sub_00881c, %function
sub_00881c:
    nop {0}
    bl import_veneer_000220
    mov r3, r5
    mov r2, #187
    mov r1, #0
    bl import_veneer_0002c0
    mov r0, r6
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r1, #166
    nop {0}
    bl import_veneer_0002e0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    mov r1, r5
    mov r0, r6
    bl import_veneer_000628
    mov r3, #0
    mov r2, r5
    mov r1, r3
    mov r0, r6
    bl import_veneer_000438
    mov r3, #0
    mov r2, r5
    mov r1, #1
    mov r0, r6
    bl import_veneer_000438
    mov r2, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r3, #0
    mov r1, #2
    b import_veneer_000438

@ File offset 0x88b4.
.type sub_0088b4, %function
sub_0088b4:
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000628

@ File offset 0x88c0.
.type sub_0088c0, %function
sub_0088c0:
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000628

@ File offset 0x88cc.
.type sub_0088cc, %function
sub_0088cc:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000658
    ldr r1, .Lloc_0088fc
    add r2, r1, #108
    str r1, [r0]
    add r3, r2, #36
    str r4, [r0, #320]
    strd r2, [r0, #160]
    ldr r1, [r4, #8]
    str r1, [r0, #324]
    pop {r4, pc}

@ File offset 0x88fc.
.Lloc_0088fc:
    .fill 0x4, 1, 0x00

@ File offset 0x8900.
.type sub_008900, %function
sub_008900:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_008900, 0x4
#else
    b import_veneer_000288
#endif

@ File offset 0x8904.
.type sub_008904, %function
sub_008904:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    cmp r1, #1
    mov r8, r0
    mov r4, r1
    ldr r0, .Lloc_008b84
    mov r7, r2
    sub sp, sp, #168
    add r1, r0, #16
    add r5, sp, #120
    ldm r1, {r1, r2, r3, ip}
    moveq r4, #2
    stm r5, {r1, r2, r3, ip}
    add r1, r0, #32
    add r5, sp, #136
    ldm r1, {r1, r2, r3, ip}
    stm r5, {r1, r2, r3, ip}
    add r1, r0, #48
    ldr r0, [r0, #60]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #164]
    add r0, sp, #152
    stm r0, {r1, r2, r3}
    beq .Lloc_008968
    cmp r4, #2
    moveq r4, #1

@ File offset 0x8968.
.Lloc_008968:
    cmp r7, #0
    add r5, sp, #120
    add sl, sp, #136
    add r6, sp, #152
    mov r9, #0
    mov r0, r8
    beq .Lloc_008af0
    bl import_veneer_000220
    mov r2, r7
    mov r1, #0
    bl import_veneer_000458
    mov r0, r8
    nop {0}
    bl import_veneer_000220
    ldr r2, [r5, r4, lsl #2]
    mov r3, #69
    mov r1, #0
    bl import_veneer_000660
    mov r0, r8
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    ldr r1, [sl, r4, lsl #2]
    nop {0}
    bl import_veneer_0002c8
    mov r5, r0
    mov r0, r8
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    ldr r1, [r6, r4, lsl #2]
    nop {0}
    bl import_veneer_0002c8
    cmp r5, #0
    mov r6, r0
    beq .Lloc_008ae8
    ldrb r1, [r5, #68]
    mov r3, #0
    add r0, sp, #20
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r5, #68]
    mvn r1, #0
    strh r1, [sp, #20]
    strh r1, [sp, #24]
    mov r2, r3
    strh r1, [sp, #22]
    strh r1, [sp, #26]
    strh r1, [sp, #28]

@ File offset 0x8a38.
.Lloc_008a38:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add sl, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [sl, #10]
    bcc .Lloc_008a38
    strb r9, [r0, #38]
    vldr s0, .Lliteral_008b88
    strb r9, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r9, [r0, #44]
    str r9, [r0, #48]
    vstr s0, [r0, #68]
    strb r9, [r0, #52]
    strb r9, [r0, #40]
    str r9, [r0, #-4]
    str r9, [r0, #-20]
    str r9, [r0, #-16]
    str r9, [r0, #-12]
    str r9, [r0, #-8]
    mov r0, r7
    bl import_veneer_000468
    mov r1, r0
    mov r0, sp
    bl import_veneer_000470
    add r1, sp, #8
    stm sp, {r5, r9}
    stm r1, {r6, r9}
    mov r3, #1
    ldr r0, [r8, #136]
    mov r2, sp
    mov r1, r4
    bl import_veneer_000480

@ File offset 0x8ae8.
.Lloc_008ae8:
    add sp, sp, #168
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8af0.
.Lloc_008af0:
    nop {0}
    bl import_veneer_000220
    ldr r2, [r5, r4, lsl #2]
    mov r3, #79
    mov r1, #0
    bl import_veneer_000378
    mov r0, r8
    nop {0}
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    ldr r1, [sl, r4, lsl #2]
    nop {0}
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008b44
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]

@ File offset 0x8b44.
.Lloc_008b44:
    mov r0, r8
    bl import_veneer_000220
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    ldr r1, [r6, r4, lsl #2]
    nop {0}
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_008ae8
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    add sp, sp, #168
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8b84.
.Lloc_008b84:
    .fill 0x4, 1, 0x00

@ File offset 0x8b88.
.Lliteral_008b88:
    .fill 0x4, 1, 0x00

@ File offset 0x8b8c.
.type sub_008b8c, %function
sub_008b8c:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1, #8]
    mov r5, r2
    ldrd r2, [r1, #16]
    bl import_veneer_000270
    ldr r1, .Lloc_008bc0
    add r2, r0, #132
    str r1, [r0]
    str r4, [r0, #128]
    ldr r1, [r4, #8]
    stm r2, {r1, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x8bc0.
.Lloc_008bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc4.
.type sub_008bc4, %function
sub_008bc4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #192]
    cmp r0, #0
    blne import_veneer_000390
    ldr r0, [r4, #196]
    cmp r0, #0
    blne import_veneer_000390
    ldr r0, [r4, #188]
    bl import_veneer_000390
    ldr r0, [r4, #172]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_008c0c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #172]

@ File offset 0x8c0c.
.Lloc_008c0c:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_008c28
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #176]

@ File offset 0x8c28.
.Lloc_008c28:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_008c44
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #180]

@ File offset 0x8c44.
.Lloc_008c44:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_008c60
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #184]

@ File offset 0x8c60.
.Lloc_008c60:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_008c7c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #188]

@ File offset 0x8c7c.
.Lloc_008c7c:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_008c98
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #156]

@ File offset 0x8c98.
.Lloc_008c98:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_008cb4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #160]

@ File offset 0x8cb4.
.Lloc_008cb4:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_008cd0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #164]

@ File offset 0x8cd0.
.Lloc_008cd0:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_008cec
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #168]

@ File offset 0x8cec.
.Lloc_008cec:
    pop {r4, r5, r6, pc}

@ File offset 0x8cf0.
.type sub_008cf0, %function
sub_008cf0:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_008cf0, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x8d00.
.type sub_008d00, %function
sub_008d00:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_008d00, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x8d04.
.type sub_008d04, %function
sub_008d04:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_at_008d04_void, 0x64
    .set .Lloc_008d48, sub_008d04 + 0x44
    .set .Lloc_008d64, sub_008d04 + 0x60
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_008d48
    cmp r0, #1
    bne .Lloc_008d64
    ldr r0, [r4, #104]
    bl sub_007a64
    cmp r0, #0
    beq .Lloc_008d64
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x8d48.
.Lloc_008d48:
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #5
    bl sub_007944
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x8d64.
.Lloc_008d64:
    pop {r4, pc}
#endif

@ File offset 0x8d68.
.type sub_008d68, %function
sub_008d68:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x8d6c.
.type sub_008d6c, %function
sub_008d6c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x8d70.
.type sub_008d70, %function
sub_008d70:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_value_at_008d70, 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #172]
    bl sub_00733c
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x8d9c.
.Lloc_008d9c:
    push {r4, lr}
    bl sub_0078d0
    ldr r1, .Lloc_008db8
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #36]
    pop {r4, pc}

@ File offset 0x8db8.
.Lloc_008db8:
    .fill 0x4, 1, 0x00

@ File offset 0x8dbc.
.type sub_008dbc, %function
sub_008dbc:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_008dbc, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x8dcc.
.type sub_008dcc, %function
sub_008dcc:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_008dcc, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x8dd0.
.type sub_008dd0, %function
sub_008dd0:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_selector_decide_frame_register_receive_listener_and_commands, 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #42
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #44
    bl import_veneer_0004c0
    ldr r0, [r4, #116]
    add r1, r4, #112
    str r1, [r0, #328]
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x8e24.
.type sub_008e24, %function
sub_008e24:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_selector_decide_frame_unregister_receive_listener_and_clear_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #116]
    bl sub_007898
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x8e54.
.type sub_008e54, %function
sub_008e54:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #7
    bne .Lloc_008f24
    cmp r1, #0
    beq .Lloc_008e90
    cmp r1, #1
    beq .Lloc_008edc
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0x8e90.
.Lloc_008e90:
    ldr r0, [r4, #48]
    mov r1, #0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008f24
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r1, .Lliteral_008f28
    mov r0, r4
    bl sub_0079e0
    mov r0, #8
    nop {0}
    b .Lloc_008f20

@ File offset 0x8edc.
.Lloc_008edc:
    ldr r0, [r4, #48]
    mov r1, #1
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008f24
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_0087d0
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294
    mov r0, #3

@ File offset 0x8f20.
.Lloc_008f20:
    str r0, [r4, #4]

@ File offset 0x8f24.
.Lloc_008f24:
    pop {r4, pc}

@ File offset 0x8f28.
.Lliteral_008f28:
    .word 0x000005dc

@ File offset 0x8f2c.
.type sub_008f2c, %function
sub_008f2c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x8f7c.
.type sub_008f7c, %function
sub_008f7c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_008f7c_uint32, 0x5c
    .set .Lloc_008fc4, sub_008f7c + 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_0073d0
    cmp r0, #0
    beq .Lloc_008fc4
    ldr r0, [r4, #40]
    bl sub_006fdc
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #0
    mov r1, #33
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #5
    b sub_0087d0

@ File offset 0x8fc4.
.Lloc_008fc4:
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r2, #1
    mov r1, #4
    b sub_00781c
#endif

@ File offset 0x8fd8.
.type sub_008fd8, %function
sub_008fd8:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_008fd8, 0x44
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #120]
    mov r1, #0
    bl sub_007ebc
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x901c.
.type sub_00901c, %function
sub_00901c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #4
    cmpne r0, #7
    cmpne r0, #8
    bne .Lloc_009050
    ldr r0, [r4, #104]
    bl sub_00778c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #4
    b sub_0087d0

@ File offset 0x9050.
.Lloc_009050:
    pop {r4, pc}

@ File offset 0x9054.
.type sub_009054, %function
sub_009054:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    moveq r0, #8
    beq .Lloc_00908c
    cmp r1, #1
    bne .Lloc_009090
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294
    mov r0, #3

@ File offset 0x908c.
.Lloc_00908c:
    str r0, [r4, #4]

@ File offset 0x9090.
.Lloc_009090:
    pop {r4, pc}

@ File offset 0x9094.
.type sub_009094, %function
sub_009094:
    ldr r3, [r0, #40]
    mov r2, #1
    ldr r3, [r3, #60]
    str r1, [r3]
    str r2, [r0, #4]
    bx lr

@ File offset 0x90ac.
.type sub_0090ac, %function
sub_0090ac:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_0090d4
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x90d4.
.Lloc_0090d4:
    pop {r4, pc}

@ File offset 0x90d8.
.type sub_0090d8, %function
sub_0090d8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #1
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r2, [r0, #176]
    str r2, [r4, #116]
    ldr r0, [r0, #160]
    str r0, [r4, #120]
    mov r0, r2
    bl sub_0087d0
    ldr r0, [r4, #120]
    mov r1, #1
    bl sub_007ebc
    mov r0, r4
    bl sub_007c0c
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_007510
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r1, .Lliteral_00915c
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x915c.
.Lliteral_00915c:
    .word 0x000005dc

@ File offset 0x9160.
.Lloc_009160:
    push {r4, lr}
    bl sub_0078d0
    ldr r3, .Lloc_009198
    mov r1, #0
    str r1, [r0, #116]
    add r2, r3, #104
    add ip, r3, #124
    str r2, [r0, #36]
    add r4, ip, #68
    str r3, [r0]
    str r4, [r0, #112]
    str ip, [r0, #108]
    str r1, [r0, #120]
    pop {r4, pc}

@ File offset 0x9198.
.Lloc_009198:
    .fill 0x4, 1, 0x00

@ File offset 0x919c.
.type sub_00919c, %function
sub_00919c:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_00919c, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x91ac.
.type sub_0091ac, %function
sub_0091ac:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_0091ac, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x91b0.
.type sub_0091b0, %function
sub_0091b0:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_selector_priority_frame_register_receive_listener_and_commands, 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #48]
    mov r1, #41
    bl import_veneer_0004c0
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x91ec.
.type sub_0091ec, %function
sub_0091ec:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_selector_priority_frame_unregister_receive_listener_and_clear_commands, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x9214.
.type sub_009214, %function
sub_009214:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0092d0

@ File offset 0x922c.
.Lloc_00922c:
    .fill 0x4, 1, 0x00

@ File offset 0x9230.
.Lloc_009230:
    .fill 0x4, 1, 0x00

@ File offset 0x9234.
.Lloc_009234:
    .fill 0x4, 1, 0x00

@ File offset 0x9238.
.Lloc_009238:
    .fill 0x4, 1, 0x00

@ File offset 0x923c.
.Lloc_00923c:
    .fill 0x4, 1, 0x00

@ File offset 0x9240.
.type sub_009240, %function
sub_009240:
    ldr r0, [r4, #48]
    bl import_veneer_000670
    mov r0, #1

@ File offset 0x924c.
.Lloc_00924c:
    str r0, [r4, #4]

@ File offset 0x9250.
.type sub_009250, %function
sub_009250:
    pop {r4, pc}

@ File offset 0x9254.
.type sub_009254, %function
sub_009254:
    ldr r0, [r4, #48]
    bl import_veneer_000678
    cmp r0, #0
    movne r0, #2
    bne .Lloc_00924c
    pop {r4, pc}

@ File offset 0x926c.
.type sub_00926c, %function
sub_00926c:
    ldr r0, [r4, #48]
    bl import_veneer_000680
    cmp r0, #0
    moveq r0, #3
    beq .Lloc_00924c
    ldr r0, [r4, #40]
    ldr r1, [r0, #64]
    ldr r0, [r4, #48]
    bl import_veneer_000688
    cmp r0, #0
    movne r0, #4
    beq sub_009250
    b .Lloc_00924c

@ File offset 0x92a0.
.type sub_0092a0, %function
sub_0092a0:
    ldr r0, [r4, #48]
    mov r1, #31
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq sub_009250
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x92d0.
.Lloc_0092d0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x92fc.
.type sub_0092fc, %function
sub_0092fc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x9338.
.type sub_009338, %function
sub_009338:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x933c.
.type sub_00933c, %function
sub_00933c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9340.
.type sub_009340, %function
sub_009340:
    ldr r3, [r0, #40]
    ldr r2, [r1]
    ldr r1, [r3, #64]
    str r2, [r1]
    ldr r3, [r0, #40]
    mov r1, #0
    ldr r2, [r3, #64]

@ File offset 0x935c.
.Lloc_00935c:
    ldrb ip, [r2, r1]
    cmp ip, #0
    beq .Lloc_009384
    add r1, r1, #1
    and r1, r1, #255
    cmp r1, #4
    bcc .Lloc_00935c

@ File offset 0x9378.
.Lloc_009378:
    mov r1, #4
    str r1, [r0, #4]
    bx lr

@ File offset 0x9384.
.Lloc_009384:
    ldr r2, [r3, #60]
    str r1, [r2]
    b .Lloc_009378

@ File offset 0x9390.
.type sub_009390, %function
sub_009390:
    push {r4, lr}
    mov r4, r0
    bl sub_0079d4
    cmp r0, #0
    beq .Lloc_0093b8
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    mov r0, #1

@ File offset 0x93b8.
.Lloc_0093b8:
    pop {r4, pc}

@ File offset 0x93bc.
.type sub_0093bc, %function
sub_0093bc:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_0093bc_uint32, 0x64
    .set .Lliteral_00941c, sub_0093bc + 0x60
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #160]
    str r0, [r4, #112]
    bl sub_007ebc
    mov r0, r4
    bl sub_007c0c
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r1, .Lliteral_00941c
    mov r0, r4
    bl sub_0079e0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x941c.
.Lliteral_00941c:
    .word 0x000005dc
#endif

@ File offset 0x9420.
.Lloc_009420:
    push {r4, lr}
    bl sub_0078d0
    ldr r3, .Lloc_00944c
    mov r1, #0
    str r1, [r0, #112]
    add r2, r3, #92
    str r2, [r0, #36]
    add ip, r3, #112
    str r3, [r0]
    str ip, [r0, #108]
    pop {r4, pc}

@ File offset 0x944c.
.Lloc_00944c:
    .fill 0x4, 1, 0x00

@ File offset 0x9450.
.type sub_009450, %function
sub_009450:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_009450, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9460.
.type sub_009460, %function
sub_009460:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_009460, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x9464.
.type sub_009464, %function
sub_009464:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_select_app_end_cancel_frame_register_receive_listener_and_commands, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    add r1, r4, #108
    bl import_veneer_0004b8
    ldr r0, [r4, #48]
    mov r1, #40
    bl import_veneer_0004c0
    ldr r0, [r4, #104]
    add r1, r4, #36
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x9494.
.type sub_009494, %function
sub_009494:
#ifdef CRO_USE_CPP
    cpp_body nbr_rule_select_app_end_cancel_frame_unregister_receive_listener_and_clear_commands, 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    bl import_veneer_0004c8
    ldr r0, [r4, #48]
    bl import_veneer_0004d0
    ldr r0, [r4, #104]
    mov r1, #0
    str r1, [r0, #512]
    pop {r4, pc}
#endif

@ File offset 0x94bc.
.type sub_0094bc, %function
sub_0094bc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_00950c
    cmp r0, #1
    beq .Lloc_0094f8
    cmp r0, #2
    bne .Lloc_00950c
    ldr r0, [r4]
    ldr r1, [r4, #112]
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x94f8.
.Lloc_0094f8:
    ldr r0, [r4, #48]
    bl import_veneer_000690
    cmp r0, #0
    movne r0, #2
    strne r0, [r4, #4]

@ File offset 0x950c.
.Lloc_00950c:
    pop {r4, pc}

@ File offset 0x9510.
.type sub_009510, %function
sub_009510:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x954c.
.type sub_00954c, %function
sub_00954c:
    mov r1, #2
    str r1, [r0, #4]!
    mov r2, #1
    str r2, [r0, #108]
    bx lr

@ File offset 0x9560.
.type sub_009560, %function
sub_009560:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    str r0, [r4, #112]
    ldr r0, [r4, #40]
    bl sub_0073d0
    cmp r0, #0
    beq .Lloc_009598
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294

@ File offset 0x9598.
.Lloc_009598:
    mov r0, #1
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x95a4.
.type sub_0095a4, %function
sub_0095a4:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_sequence_at_0095a4_uint32, 0x50
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #1
    bl sub_007630
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #160]
    bl sub_007ebc
    ldr r0, [r4, #44]
    mov r1, #0
    bl sub_0076d0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #172]
    bl sub_00733c
    ldr r0, [r4, #104]
    bl sub_00835c
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x95f4.
.Lloc_0095f4:
    push {r4, lr}
    bl sub_0078d0
    ldr r3, .Lloc_009620
    mvn r1, #0
    str r1, [r0, #112]
    add r2, r3, #88
    str r2, [r0, #36]
    add ip, r3, #108
    str r3, [r0]
    str ip, [r0, #108]
    pop {r4, pc}

@ File offset 0x9620.
.Lloc_009620:
    .fill 0x4, 1, 0x00

@ File offset 0x9624.
.type sub_009624, %function
sub_009624:
#ifdef CRO_USE_CPP
    cpp_body nbr_release_result_at_009624, 0x10
#else
    push {r4, lr}
    bl sub_0078a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x9634.
.type sub_009634, %function
sub_009634:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_at_009634, 0x4
#else
    b sub_0078a8
#endif

@ File offset 0x9638.
.type sub_009638, %function
sub_009638:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_009638, 0x20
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

@ File offset 0x9658.
.type sub_009658, %function
sub_009658:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_009658, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x9668.
.type sub_009668, %function
sub_009668:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0096c8
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0096a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x96a8.
.Lloc_0096a8:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0096c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x96c4.
.Lloc_0096c4:
    mov r5, #1

@ File offset 0x96c8.
.Lloc_0096c8:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x96d0.
.type sub_0096d0, %function
sub_0096d0:
#ifdef CRO_USE_CPP
    cpp_body nbr_indirect_dispatch_value_at_0096d0, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x96e4.
.type sub_0096e4, %function
sub_0096e4:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #4]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_00970c
    cmp r0, #1
    bne .Lloc_00987c
    b .Lloc_009864

@ File offset 0x970c.
.Lloc_00970c:
    mov r0, #5
    bl import_veneer_000698
    mov r1, r0
    mov r0, #128
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne sub_000f84
    str r0, [r4, #36]
    ldr r1, [r4, #32]
    mov r7, #1
    add r1, r1, #4
    str r1, [r0, #60]
    ldrd r0, [r4, #32]
    add r0, r0, #8
    str r0, [r1, #64]
    ldrd r0, [r4, #32]
    ldr r0, [r0, #12]
    str r0, [r1, #80]
    ldrd r0, [r4, #32]
    ldrb r0, [r0, #16]
    strb r0, [r1, #84]
    ldrd r0, [r4, #32]
    ldr r0, [r0, #56]
    str r0, [r1, #88]
    ldr r0, [r4, #32]
    ldr r1, [r4, #36]
    ldrb r0, [r0]
    cmp r0, #1
    movne r0, #0
    strb r0, [r1, #94]
    ldrd r0, [r4, #32]
    add r0, r0, #36
    str r0, [r1, #76]
    ldr r0, [r4, #32]
    ldrb r0, [r0]
    cmp r0, #3
    beq .Lloc_0097cc
    ldr r1, [r4, #36]
    mov r0, #0
    strb r0, [r1, #95]
    ldr r0, [r4, #36]
    strb r7, [r0, #96]

@ File offset 0x97b8.
.Lloc_0097b8:
    ldr r0, [r4, #32]
    ldrb r1, [r0]
    cmp r1, #0
    bne .Lloc_009808
    b .Lloc_0097f0

@ File offset 0x97cc.
.Lloc_0097cc:
    ldr r0, [r4, #36]
    strb r7, [r0, #95]
    ldrd r0, [r4, #32]
    ldrb r0, [r0, #17]
    strb r0, [r1, #96]
    ldrd r0, [r4, #32]
    ldr r0, [r0, #20]
    str r0, [r1, #100]
    b .Lloc_0097b8

@ File offset 0x97f0.
.Lloc_0097f0:
    ldr r0, [r0, #24]
    bl import_veneer_0004e0
    ldr r2, [r4, #36]
    mov r1, r0
    mov r0, r2
    bl sub_000f00

@ File offset 0x9808.
.Lloc_009808:
    ldr r2, [r4, #36]
    ldr r1, [r4, #32]
    mov r0, sp
    ldr r5, [r2, #8]
    bl sub_0009cc
    ldr r1, [r5, #8]
    mov r0, #88
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne sub_000e50
    str r0, [r4, #40]
    ldr r1, [r4, #32]
    mov r2, sp
    ldr r3, [r1, #24]
    mov r1, r5
    bl sub_000dc8
    mov r0, sp
    str r7, [r4, #4]
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_00987c

@ File offset 0x9864.
.Lloc_009864:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r6, #1

@ File offset 0x987c.
.Lloc_00987c:
    add sp, sp, #20
    mov r0, r6
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9888.
.type sub_009888, %function
sub_009888:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_game_process, 0x2c
    .set .Lloc_0098b0, sub_009888 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0006a0
    ldr r2, .Lloc_0098b0
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x98b0.
.Lloc_0098b0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x98b4.
.type sub_0098b4, %function
sub_0098b4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0098e8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0098dc
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x98dc.
.Lloc_0098dc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x98e8.
.Lloc_0098e8:
    .fill 0x4, 1, 0x00

@ File offset 0x98ec.
.type sub_0098ec, %function
sub_0098ec:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00991c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_009914
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x9914.
.Lloc_009914:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x991c.
.Lloc_00991c:
    .fill 0x4, 1, 0x00

@ File offset 0x9920.
.type sub_009920, %function
sub_009920:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9928.
.type sub_009928, %function
sub_009928:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x992c.
.type sub_00992c, %function
sub_00992c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9930.
.type sub_009930, %function
sub_009930:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9934.
.type sub_009934, %function
sub_009934:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9938.
.type sub_009938, %function
sub_009938:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x993c.
.type sub_00993c, %function
sub_00993c:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9944.
.type sub_009944, %function
sub_009944:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x994c.
.type sub_00994c, %function
sub_00994c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9950.
.type sub_009950, %function
sub_009950:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9954.
.type sub_009954, %function
sub_009954:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9958.
.type sub_009958, %function
sub_009958:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x995c.
.type sub_00995c, %function
sub_00995c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9960.
.type sub_009960, %function
sub_009960:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9964.
.type sub_009964, %function
sub_009964:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0x9968.
.type sub_009968, %function
sub_009968:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9970.
.type sub_009970, %function
sub_009970:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9978.
.type sub_009978, %function
sub_009978:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x999c.
.type sub_00999c, %function
sub_00999c:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x99a4.
.type sub_0099a4, %function
sub_0099a4:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x99ac.
.type sub_0099ac, %function
sub_0099ac:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x99b4.
.type sub_0099b4, %function
sub_0099b4:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x99bc.
.type sub_0099bc, %function
sub_0099bc:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x99c4.
.type sub_0099c4, %function
sub_0099c4:
    ldr r1, [r0, #124]
    add r0, r0, #68
    ldrb r0, [r1, r0]
    bx lr

@ File offset 0x99d4.
.type sub_0099d4, %function
sub_0099d4:
    push {r4, lr}
    cmp r1, #4
    mov r4, r1
    bcc .Lloc_0099f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x99f8.
.Lloc_0099f8:
    nop {0}
    bl import_veneer_0001f8
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0006a8

@ File offset 0x9a0c.
.type sub_009a0c, %function
sub_009a0c:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_value_at_009a0c, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl sub_006f7c
    add r0, r0, r4
    ldrsb r0, [r0, #104]
    pop {r4, pc}
#endif

@ File offset 0x9a24.
.type sub_009a24, %function
sub_009a24:
    push {r4, r5, r6, lr}
    mov r5, r0
    bl sub_006f7c
    cmp r0, #4
    mov r4, r0
    bcc .Lloc_009a50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x9a50.
.Lloc_009a50:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #108]
    pop {r4, r5, r6, pc}

@ File offset 0x9a5c.
.type sub_009a5c, %function
sub_009a5c:
    push {r4, lr}
    bl sub_006f7c
    cmp r0, #4
    mov r4, r0
    bcc .Lloc_009a84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370

@ File offset 0x9a84.
.Lloc_009a84:
    nop {0}
    bl import_veneer_0001f8
    mov r1, r4
    pop {r4, lr}
    b import_veneer_0006a8

@ File offset 0x9a98.
.type sub_009a98, %function
sub_009a98:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #164]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #168]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #172]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    ldr r0, [r4, #184]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_009b70
    mov r0, r4
    bl import_veneer_0006b0
    cmp r0, #0
    beq .Lloc_009b74

@ File offset 0x9b70.
.Lloc_009b70:
    mov r0, #1

@ File offset 0x9b74.
.Lloc_009b74:
    pop {r4, pc}

@ File offset 0x9b78.
.type sub_009b78, %function
sub_009b78:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_1_at_0006d8, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9b80.
.type sub_009b80, %function
sub_009b80:
#ifdef CRO_USE_CPP
    cpp_body nbr_return_0_at_000870, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x9b88.
.type sub_009b88, %function
sub_009b88:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-4]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x9bd8.
.type sub_009bd8, %function
sub_009bd8:
    sub r0, r0, #108
    add ip, r0, #124
    ldrb r2, [r0, #128]
    add r3, r2, #1
    strb r3, [r0, #128]
    strb r1, [r2, ip]
    bx lr

@ File offset 0x9bf4.
.type sub_009bf4, %function
sub_009bf4:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #8]
    mov r1, #1
    bl sub_008428
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x9c3c.
.type sub_009c3c, %function
sub_009c3c:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-4]
    mov r2, #0
    mov r1, #11
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    mov r0, #3
    strb r0, [r4, #124]
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    beq .Lloc_009c80
    pop {r4, lr}
    b sub_007794

@ File offset 0x9c80.
.Lloc_009c80:
    pop {r4, pc}

@ File offset 0x9c84.
.type sub_009c84, %function
sub_009c84:
    push {r4, r5, r6, lr}
    sub r4, r0, #108
    ldrb r0, [r0, #16]
    mov r5, r1
    add r0, r0, #1
    strb r0, [r4, #124]
    ldr r0, [r4, #48]
    bl import_veneer_000548
    ldrb r0, [r5, r0]
    cmp r0, #1
    moveq r0, #1
    strbeq r0, [r4, #126]
    pop {r4, r5, r6, pc}

@ File offset 0x9cb8.
.type sub_009cb8, %function
sub_009cb8:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #8]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x9d00.
.type sub_009d00, %function
sub_009d00:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-68]
    ldr r1, [r0, #60]
    ldr r1, [r1]
    bl sub_007b48
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #1
    mov r1, #36
    mov r0, ip
    bl sub_00726c
    ldr r1, .Lliteral_009d54
    mov r0, r4
    bl sub_0079e0
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    mov r0, #6
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x9d54.
.Lliteral_009d54:
    .word 0x000005dc

@ File offset 0x9d58.
.type sub_009d58, %function
sub_009d58:
    push {r4, r5, r6, lr}
    cmp r1, #24
    sub r4, r0, #108
    bcc .Lloc_009d80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    mov r1, #0

@ File offset 0x9d80.
.Lloc_009d80:
    ldr r0, [r4, #40]
    mov r5, #1
    ldr r0, [r0, #88]
    strb r1, [r0, #31]
    strb r5, [r0, #29]
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_0005a0
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_0005a8
    cmp r0, #0
    moveq r0, #2
    movne r0, #0
    strb r0, [r4, #127]
    strb r5, [r4, #126]
    pop {r4, r5, r6, pc}

@ File offset 0x9dcc.
.type sub_009dcc, %function
sub_009dcc:
    push {r4, r5, r6, r7, lr}
    sub r4, r0, #108
    sub sp, sp, #68
    ldr r0, [r0, #-68]
    mov r5, r2
    mov r6, r3
    bl sub_007254
    cmp r0, #0
    beq .Lloc_009e78
    ldr r0, [r4, #40]
    mov r1, #24
    mov r7, #0
    mov r2, r6
    ldr r0, [r0, #88]
    strb r1, [r0, #31]
    strb r7, [r0, #29]
    ldr r0, [r4, #40]
    mov r1, r5
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_000580
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, sp
    bl import_veneer_0005b0
    bl import_veneer_000360
    ldr r1, [r4, #40]
    ldr r0, [r0, #36]
    mov r3, #0
    ldr r1, [r1, #88]
    ldr r2, [r0, #12]
    mov r0, sp
    add r1, r1, #8
    bl import_veneer_0005b8
    ldrsb r5, [sp, #60]
    mov r0, sp
    bl import_veneer_0005c0
    cmp r5, #0
    mov r6, #1
    strbne r6, [r4, #127]
    beq .Lloc_009e80

@ File offset 0x9e74.
.Lloc_009e74:
    strb r6, [r4, #126]

@ File offset 0x9e78.
.Lloc_009e78:
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9e80.
.Lloc_009e80:
    ldr r0, [r4, #40]
    ldr r0, [r0, #88]
    add r0, r0, #8
    bl import_veneer_0005a8
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #127]
    strbne r7, [r4, #127]
    b .Lloc_009e74

@ File offset 0x9ea4.
.type sub_009ea4, %function
sub_009ea4:
    sub r0, r0, #108
    cmp r1, #0
    ldrb r2, [r0, #128]
    add r2, r2, #1
    strb r2, [r0, #128]
    strbne r1, [r0, #127]
    bx lr

@ File offset 0x9ec0.
.type sub_009ec0, %function
sub_009ec0:
#ifdef CRO_USE_CPP
    cpp_body nbr_field_access_at_009ec0_uint32, 0x10
#else
    mov r2, #1
    strb r1, [r0, #16]
    strb r2, [r0, #17]
    bx lr
#endif

@ File offset 0x9ed0.
.type sub_009ed0, %function
sub_009ed0:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #8]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x9f18.
.type sub_009f18, %function
sub_009f18:
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #108
    mov r7, r1
    add r0, r1, #104
    ldr r1, [r5, #40]
    mov r6, #0
    mov r8, r2
    mov r4, r6
    strb r3, [r1, r0]
    ldrb r0, [r5, #136]
    add r0, r0, #1
    strb r0, [r5, #136]

@ File offset 0x9f48.
.Lloc_009f48:
    ldr r0, [r5, #48]
    bl import_veneer_000548
    cmp r0, r4
    nop {0}
    beq .Lloc_009f98
    cmp r4, r7
    addne r6, r6, #1
    bne .Lloc_009f98
    ldr r0, [r5, #40]
    mov r1, r4
    bl sub_007b48
    cmp r0, #0
    and r1, r6, #255
    beq .Lloc_009fa4
    ldr r0, [r5, #120]
    mov r2, #1
    bl sub_007a70
    nop {0}
    nop {0}
    b .Lloc_009fa4

@ File offset 0x9f98.
.Lloc_009f98:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_009f48

@ File offset 0x9fa4.
.Lloc_009fa4:
    ldr r0, [r5, #48]
    bl import_veneer_000518
    cmp r0, #0
    nop {0}
    bne .Lloc_009fd0
    ldr r0, [r5, #40]
    mov r1, r7
    bl sub_007254
    cmp r0, #0
    ldrne r0, [r5, #40]
    strne r8, [r0, #72]

@ File offset 0x9fd0.
.Lloc_009fd0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9fd4.
.type sub_009fd4, %function
sub_009fd4:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-4]
    mov r2, #0
    mov r1, #11
    bl sub_007944
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    mov r0, #5
    str r0, [r4, #4]
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    beq .Lloc_00a018
    pop {r4, lr}
    b sub_007794

@ File offset 0xa018.
.Lloc_00a018:
    pop {r4, pc}

@ File offset 0xa01c.
.type sub_00a01c, %function
sub_00a01c:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #8]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa064.
.type sub_00a064, %function
sub_00a064:
    ldr ip, [r0, #-68]
    ldrb r3, [r1]
    mov r2, #1
    strb r3, [ip, #68]
    ldr ip, [r0, #-68]
    ldrb r3, [r1, #1]
    strb r3, [ip, #69]
    ldr ip, [r0, #-68]
    ldrb r3, [r1, #2]
    strb r3, [ip, #70]
    ldr r3, [r0, #-68]
    ldrb r1, [r1, #3]
    strb r1, [r3, #71]
    str r2, [r0, #-104]
    bx lr

@ File offset 0xa0a0.
.type sub_00a0a0, %function
sub_00a0a0:
    push {r4, r5, r6, r7, r8, lr}
    sub r5, r0, #108
    mov r6, r1
    mov r7, r2
    mov r4, #0
    mvn r8, #0

@ File offset 0xa0b8.
.Lloc_00a0b8:
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #120]
    cmp r1, r6
    bne .Lloc_00a0e0
    str r8, [r0, #120]
    ldr r0, [r5, #44]
    mov r2, #0
    mov r1, r4
    ldr r0, [r0, #156]
    bl sub_008904

@ File offset 0xa0e0.
.Lloc_00a0e0:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #4
    bcc .Lloc_00a0b8
    ldr r0, [r5, #40]
    mov r1, r6
    bl sub_007b48
    ldr r1, [r5, #44]
    mov r2, r0
    ldr r3, [r1, #156]
    mov r1, r7
    mov r0, r3
    bl sub_008904
    add r0, r5, r7, lsl #2
    str r6, [r0, #120]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa120.
.type sub_00a120, %function
sub_00a120:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #8]
    mov r1, #0
    bl sub_00733c
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa168.
.type sub_00a168, %function
sub_00a168:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xa16c.
.type sub_00a16c, %function
sub_00a16c:
    sub r0, r0, #108
    cmp r1, #0
    ldrb r2, [r0, #124]
    add r2, r2, #1
    strb r2, [r0, #124]
    strbne r1, [r0, #125]
    bx lr

@ File offset 0xa188.
.type sub_00a188, %function
sub_00a188:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #8]
    mov r1, #1
    bl sub_008000
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa1d0.
.type sub_00a1d0, %function
sub_00a1d0:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-4]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #104]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa220.
.type sub_00a220, %function
sub_00a220:
    push {r4, lr}
    cmp r1, #0
    sub r4, r0, #108
    moveq r0, #8
    beq .Lloc_00a258
    cmp r1, #1
    bne .Lloc_00a25c
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294
    mov r0, #3

@ File offset 0xa258.
.Lloc_00a258:
    str r0, [r4, #4]

@ File offset 0xa25c.
.Lloc_00a25c:
    pop {r4, pc}

@ File offset 0xa260.
.type sub_00a260, %function
sub_00a260:
    ldr r3, [r0, #-68]
    mov r2, #1
    ldr r3, [r3, #60]
    str r1, [r3]
    str r2, [r0, #-104]
    bx lr

@ File offset 0xa278.
.type sub_00a278, %function
sub_00a278:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-4]
    ldrb r1, [r0, #516]
    cmp r1, #0
    blne sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa2b4.
.type sub_00a2b4, %function
sub_00a2b4:
    sub r2, r0, #108
    ldr r0, [r0, #-68]
    ldr r1, [r1]
    ldr r0, [r0, #64]
    str r1, [r0]
    ldr ip, [r2, #40]
    mov r0, #0
    ldr r1, [ip, #64]

@ File offset 0xa2d4.
.Lloc_00a2d4:
    ldrb r3, [r1, r0]
    cmp r3, #0
    beq .Lloc_00a2fc
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #4
    bcc .Lloc_00a2d4

@ File offset 0xa2f0.
.Lloc_00a2f0:
    mov r0, #4
    str r0, [r2, #4]
    bx lr

@ File offset 0xa2fc.
.Lloc_00a2fc:
    ldr r1, [ip, #60]
    str r0, [r1]
    b .Lloc_00a2f0

@ File offset 0xa308.
.type sub_00a308, %function
sub_00a308:
    push {r4, lr}
    sub r4, r0, #108
    ldr r0, [r0, #-4]
    ldrb r1, [r0, #516]
    cmp r1, #1
    bleq sub_007794
    ldr r1, [r4, #40]
    mov r0, #1
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa344.
.type sub_00a344, %function
sub_00a344:
    push {r4, r5, r6, lr}
    sub r4, r0, #112
    ldr r0, [r0, #-108]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00a36c
    cmp r5, #0
    beq .Lloc_00a384
    cmp r5, #1
    beq .Lloc_00a384

@ File offset 0xa36c.
.Lloc_00a36c:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0xa384.
.Lloc_00a384:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #21
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_0087d0
    cmp r5, #0
    moveq r0, #2
    movne r0, #1
    str r0, [r4, #4]
    mov r0, r4
    pop {r4, r5, r6, lr}
    ldr r1, .Lliteral_00a3c0
    b sub_0079e0

@ File offset 0xa3c0.
.Lliteral_00a3c0:
    .word 0x000005dc

@ File offset 0xa3c4.
.type sub_00a3c4, %function
sub_00a3c4:
    push {r4, lr}
    sub r4, r0, #112
    ldr r0, [r0, #-108]
    cmp r0, #4
    bhi .Lloc_00a3f0
    ldr r0, [r4, #104]
    bl sub_00778c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #4
    b sub_0087d0

@ File offset 0xa3f0.
.Lloc_00a3f0:
    pop {r4, pc}

@ File offset 0xa3f4.
.type sub_00a3f4, %function
sub_00a3f4:
    push {r4, lr}
    sub r4, r0, #112
    ldrb r0, [r0, #12]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_00a434
    cmp r0, #3
    beq .Lloc_00a450
    cmp r0, #4
    beq .Lloc_00a434
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0xa434.
.Lloc_00a434:
    ldr r0, [r4, #104]
    bl sub_00778c
    ldr r0, [r4, #116]
    mov r1, #3
    bl sub_008428
    mov r0, #1
    strb r0, [r4, #125]

@ File offset 0xa450.
.Lloc_00a450:
    pop {r4, pc}

@ File offset 0xa454.
.type sub_00a454, %function
sub_00a454:
    push {r4, r5, r6, r7, r8, lr}
    sub r6, r0, #112
    ldrb r0, [r0, #12]
    cmp r0, #1
    bne .Lloc_00a508
    ldr r0, [r6, #40]
    ldr r1, [r0, #76]
    ldrb r0, [r1]
    sub r0, r0, #1
    sxtb r0, r0
    cmp r0, #0
    strb r0, [r1]
    bge .Lloc_00a4f0
    mov r5, #0
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r8, .Lloc_00a50c
    mov r4, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0xa4a8.
.Lloc_00a4a8:
    add r0, r8, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_00a4d0
    uxth r1, r0
    mov r0, r7
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_00a4d4

@ File offset 0xa4d0.
.Lloc_00a4d0:
    add r5, r5, #1

@ File offset 0xa4d4.
.Lloc_00a4d4:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_00a4a8
    ldr r1, [r6, #40]
    sub r0, r5, #1
    ldr r1, [r1, #76]
    strb r0, [r1]

@ File offset 0xa4f0.
.Lloc_00a4f0:
    ldr r0, [r6, #40]
    ldr r1, [r0, #76]
    ldr r0, [r6, #116]
    ldrb r1, [r1]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_0073f4

@ File offset 0xa508.
.Lloc_00a508:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa50c.
.Lloc_00a50c:
    .fill 0x4, 1, 0x00

@ File offset 0xa510.
.type sub_00a510, %function
sub_00a510:
    push {r4, r5, r6, r7, r8, lr}
    sub r6, r0, #112
    ldrb r0, [r0, #12]
    cmp r0, #1
    bne .Lloc_00a5c8
    ldr r0, [r6, #40]
    mov r5, #0
    ldr r0, [r0, #76]
    ldrb r1, [r0]
    add r1, r1, #1
    strb r1, [r0]
    bl import_veneer_000360
    ldr r0, [r0, #36]
    ldr r8, .Lloc_00a5cc
    mov r4, #0
    ldr r0, [r0, #4]
    add r7, r0, #4096
    add r7, r7, #1424

@ File offset 0xa558.
.Lloc_00a558:
    add r0, r8, r4, lsl #3
    cmp r4, #1
    ldr r0, [r0, #4]
    bls .Lloc_00a580
    uxth r1, r0
    mov r0, r7
    bl import_veneer_000368
    cmp r0, #0
    nop {0}
    beq .Lloc_00a584

@ File offset 0xa580.
.Lloc_00a580:
    add r5, r5, #1

@ File offset 0xa584.
.Lloc_00a584:
    add r4, r4, #1
    cmp r4, #19
    bcc .Lloc_00a558
    sub r0, r5, #1
    and r1, r0, #255
    ldr r0, [r6, #40]
    ldr r0, [r0, #76]
    ldrsb r2, [r0]
    cmp r1, r2
    movlt r1, #0
    strblt r1, [r0]
    ldr r0, [r6, #40]
    ldr r1, [r0, #76]
    ldr r0, [r6, #116]
    ldrb r1, [r1]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_0073f4

@ File offset 0xa5c8.
.Lloc_00a5c8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa5cc.
.Lloc_00a5cc:
    .fill 0x4, 1, 0x00

@ File offset 0xa5d0.
.type sub_00a5d0, %function
sub_00a5d0:
    push {r4, lr}
    sub r4, r0, #112
    ldrb r0, [r0, #12]
    cmp r0, #1
    bne .Lloc_00a608
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xa608.
.Lloc_00a608:
    pop {r4, pc}

@ File offset 0xa60c.
.type sub_00a60c, %function
sub_00a60c:
    push {r4, lr}
    sub r4, r0, #112
    ldrb r0, [r0, #12]
    cmp r0, #1
    bne .Lloc_00a63c
    ldr r0, [r4, #104]
    bl sub_0073ec
    ldr r0, [r4, #116]
    mov r1, #3
    bl sub_008428
    mov r0, #0
    strb r0, [r4, #125]

@ File offset 0xa63c.
.Lloc_00a63c:
    pop {r4, pc}

@ File offset 0xa640.
.type sub_00a640, %function
sub_00a640:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_arguments_at_00a640, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370
#endif

@ File offset 0xa654.
.type sub_00a654, %function
sub_00a654:
    sub r0, r0, #112
    ldr r1, [r0, #4]
    cmp r1, #0
    cmpne r1, #1
    beq .Lloc_00a674
    cmp r1, #2
    cmpne r1, #5
    bne .Lloc_00a67c

@ File offset 0xa674.
.Lloc_00a674:
    ldr r0, [r0, #104]
    b sub_00778c

@ File offset 0xa67c.
.Lloc_00a67c:
    bx lr

@ File offset 0xa680.
.type sub_00a680, %function
sub_00a680:
    sub r0, r0, #112
    ldr r1, [r0, #4]
    cmp r1, #7
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00a6b8

@ File offset 0xa694.
.Lloc_00a694:
    .fill 0x4, 1, 0x00

@ File offset 0xa698.
.Lloc_00a698:
    .fill 0x4, 1, 0x00

@ File offset 0xa69c.
.Lloc_00a69c:
    .fill 0x4, 1, 0x00

@ File offset 0xa6a0.
.Lloc_00a6a0:
    .fill 0x4, 1, 0x00

@ File offset 0xa6a4.
.Lloc_00a6a4:
    .fill 0x4, 1, 0x00

@ File offset 0xa6a8.
.Lloc_00a6a8:
    .fill 0x4, 1, 0x00

@ File offset 0xa6ac.
.Lloc_00a6ac:
    .fill 0x4, 1, 0x00

@ File offset 0xa6b0.
.type sub_00a6b0, %function
sub_00a6b0:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_loaded_at_00a6b0, 0x8
#else
    ldr r0, [r0, #104]
    b sub_00778c
#endif

@ File offset 0xa6b8.
.Lloc_00a6b8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0xa6cc.
.type sub_00a6cc, %function
sub_00a6cc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xa6d0.
.type sub_00a6d0, %function
sub_00a6d0:
#ifdef CRO_USE_CPP
    cpp_body nbr_bound_reference_at_00a6d0_uint32, 0x8
#else
    ldr r0, [r0, #-8]
    b sub_00778c
#endif

@ File offset 0xa6d8.
.type sub_00a6d8, %function
sub_00a6d8:
    sub r0, r0, #112
    ldr r1, [r0, #4]
    cmp r1, #1
    cmpne r1, #3
    cmpne r1, #4
    bne .Lloc_00a6f8
    ldr r0, [r0, #104]
    b sub_00778c

@ File offset 0xa6f8.
.Lloc_00a6f8:
    bx lr

@ File offset 0xa6fc.
.type sub_00a6fc, %function
sub_00a6fc:
    push {r4, lr}
    sub r4, r0, #112
    ldr r0, [r0, #-8]
    bl sub_00778c
    ldrb r0, [r4, #120]
    cmp r0, #1
    bne .Lloc_00a728
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #3
    b sub_008000

@ File offset 0xa728.
.Lloc_00a728:
    pop {r4, pc}

@ File offset 0xa72c.
.type sub_00a72c, %function
sub_00a72c:
    push {r4, lr}
    sub r4, r0, #112
    ldr r0, [r0, #-8]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008000
    ldr r1, .Lliteral_00a768
    mov r0, r4
    bl sub_0079e0
    mov r0, #3
    strb r0, [r4, #120]
    pop {r4, pc}

@ File offset 0xa768.
.Lliteral_00a768:
    .word 0x000005dc

@ File offset 0xa76c.
.type sub_00a76c, %function
sub_00a76c:
    push {r4, lr}
    sub r4, r0, #112
    ldr r0, [r0, #-108]
    cmp r0, #7
    bne .Lloc_00a83c
    cmp r1, #0
    beq .Lloc_00a7a8
    cmp r1, #1
    beq .Lloc_00a7f4
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000370

@ File offset 0xa7a8.
.Lloc_00a7a8:
    ldr r0, [r4, #48]
    mov r1, #0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a83c
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r1, .Lliteral_00a840
    mov r0, r4
    bl sub_0079e0
    mov r0, #8
    nop {0}
    b .Lloc_00a838

@ File offset 0xa7f4.
.Lloc_00a7f4:
    ldr r0, [r4, #48]
    mov r1, #1
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a83c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_0087d0
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294
    mov r0, #3

@ File offset 0xa838.
.Lloc_00a838:
    str r0, [r4, #4]

@ File offset 0xa83c.
.Lloc_00a83c:
    pop {r4, pc}

@ File offset 0xa840.
.Lliteral_00a840:
    .word 0x000005dc

@ File offset 0xa844.
.type sub_00a844, %function
sub_00a844:
    push {r4, lr}
    sub r4, r0, #112
    ldr r0, [r0, #-108]
    cmp r0, #4
    cmpne r0, #7
    cmpne r0, #8
    bne .Lloc_00a878
    ldr r0, [r4, #104]
    bl sub_00778c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #4
    b sub_0087d0

@ File offset 0xa878.
.Lloc_00a878:
    pop {r4, pc}

@ File offset 0xa87c.
.type sub_00a87c, %function
sub_00a87c:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00a8e0
    cmp r1, #0
    beq .Lloc_00a8ac
    cmp r1, #1
    beq .Lloc_00a8bc
    cmp r1, #2
    beq .Lloc_00a8d0
    b .Lloc_00a8dc

@ File offset 0xa8ac.
.Lloc_00a8ac:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    b .Lloc_00a8c8

@ File offset 0xa8bc.
.Lloc_00a8bc:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1

@ File offset 0xa8c8.
.Lloc_00a8c8:
    blx r2
    b .Lloc_00a8dc

@ File offset 0xa8d0.
.Lloc_00a8d0:
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa8dc.
.Lloc_00a8dc:
    mov r0, #0

@ File offset 0xa8e0.
.Lloc_00a8e0:
    pop {r4, pc}

@ File offset 0xa8e4.
.type sub_00a8e4, %function
sub_00a8e4:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00a938
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00a934

@ File offset 0xa904.
.Lloc_00a904:
    .fill 0x4, 1, 0x00

@ File offset 0xa908.
.Lloc_00a908:
    .fill 0x4, 1, 0x00

@ File offset 0xa90c.
.Lloc_00a90c:
    .fill 0x4, 1, 0x00

@ File offset 0xa910.
.Lloc_00a910:
    .fill 0x4, 1, 0x00

@ File offset 0xa914.
.Lloc_00a914:
    .fill 0x4, 1, 0x00

@ File offset 0xa918.
.Lloc_00a918:
    .fill 0x4, 1, 0x00

@ File offset 0xa91c.
.type sub_00a91c, %function
sub_00a91c:
    ldr r1, [r0]
    ldr r1, [r1]
    b .Lloc_00a930

@ File offset 0xa928.
.type sub_00a928, %function
sub_00a928:
    ldr r1, [r0]
    ldr r1, [r1, #4]

@ File offset 0xa930.
.Lloc_00a930:
    blx r1

@ File offset 0xa934.
.Lloc_00a934:
    mov r0, #0

@ File offset 0xa938.
.Lloc_00a938:
    pop {r4, pc}

@ File offset 0xa93c.
.type sub_00a93c, %function
sub_00a93c:
    ldr r1, [r0]
    ldr r1, [r1, #8]
    b .Lloc_00a930

@ File offset 0xa948.
.type sub_00a948, %function
sub_00a948:
    ldr r1, [r0]
    ldr r1, [r1, #12]
    b .Lloc_00a930

@ File offset 0xa954.
.type sub_00a954, %function
sub_00a954:
    ldr r1, [r0]
    ldr r1, [r1, #16]
    b .Lloc_00a930

@ File offset 0xa960.
.type sub_00a960, %function
sub_00a960:
    ldr r1, [r0]
    ldr r1, [r1, #20]
    b .Lloc_00a930

@ File offset 0xa96c.
.type sub_00a96c, %function
sub_00a96c:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00aa04
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00aa00

@ File offset 0xa98c.
.Lloc_00a98c:
    .fill 0x4, 1, 0x00

@ File offset 0xa990.
.Lloc_00a990:
    .fill 0x4, 1, 0x00

@ File offset 0xa994.
.Lloc_00a994:
    .fill 0x4, 1, 0x00

@ File offset 0xa998.
.Lloc_00a998:
    .fill 0x4, 1, 0x00

@ File offset 0xa99c.
.Lloc_00a99c:
    .fill 0x4, 1, 0x00

@ File offset 0xa9a0.
.Lloc_00a9a0:
    .fill 0x4, 1, 0x00

@ File offset 0xa9a4.
.type sub_00a9a4, %function
sub_00a9a4:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    b .Lloc_00a9c0

@ File offset 0xa9b4.
.type sub_00a9b4, %function
sub_00a9b4:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1

@ File offset 0xa9c0.
.Lloc_00a9c0:
    blx r2
    b .Lloc_00aa00

@ File offset 0xa9c8.
.type sub_00a9c8, %function
sub_00a9c8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    b .Lloc_00a9c0

@ File offset 0xa9d8.
.type sub_00a9d8, %function
sub_00a9d8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    b .Lloc_00a9c0

@ File offset 0xa9e8.
.type sub_00a9e8, %function
sub_00a9e8:
    ldr r1, [r0]
    ldr r1, [r1, #4]
    b .Lloc_00a9fc

@ File offset 0xa9f4.
.type sub_00a9f4, %function
sub_00a9f4:
    ldr r1, [r0]
    ldr r1, [r1, #8]

@ File offset 0xa9fc.
.Lloc_00a9fc:
    blx r1

@ File offset 0xaa00.
.Lloc_00aa00:
    mov r0, #0

@ File offset 0xaa04.
.Lloc_00aa04:
    pop {r4, pc}

@ File offset 0xaa08.
.type sub_00aa08, %function
sub_00aa08:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00aa34
    cmp r1, #0
    bne .Lloc_00aa30
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0xaa30.
.Lloc_00aa30:
    mov r0, #0

@ File offset 0xaa34.
.Lloc_00aa34:
    pop {r4, pc}

@ File offset 0xaa38.
.type sub_00aa38, %function
sub_00aa38:
#ifdef CRO_USE_CPP
    cpp_body nbr_call_and_return_at_00aa38_uint32, 0x14
#else
    sub r0, r0, #164
    push {r4, lr}
    bl import_veneer_0002d0
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xaa4c.
.type sub_00aa4c, %function
sub_00aa4c:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_adjusted_at_00aa4c, 0x8
#else
    sub r0, r0, #164
    b import_veneer_0002d0
#endif

@ File offset 0xaa54.
.type sub_00aa54, %function
sub_00aa54:
    ldr r2, .Lloc_00aa94
    push {r4, lr}
    sub r4, r0, #164
    add ip, r4, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xaa94.
.Lloc_00aa94:
    .fill 0x4, 1, 0x00

@ File offset 0xaa98.
.type sub_00aa98, %function
sub_00aa98:
    ldr r2, .Lloc_00aad4
    sub r0, r0, #164
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0xaad4.
.Lloc_00aad4:
    .fill 0x4, 1, 0x00

@ File offset 0xaad8.
.type sub_00aad8, %function
sub_00aad8:
    ldr r2, .Lloc_00ab18
    push {r4, lr}
    sub r4, r0, #164
    add ip, r4, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xab18.
.Lloc_00ab18:
    .fill 0x4, 1, 0x00

@ File offset 0xab1c.
.type sub_00ab1c, %function
sub_00ab1c:
    ldr r2, .Lloc_00ab58
    sub r0, r0, #164
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0xab58.
.Lloc_00ab58:
    .fill 0x4, 1, 0x00

@ File offset 0xab5c.
.type sub_00ab5c, %function
sub_00ab5c:
    ldr r1, .Lloc_00abc8
    push {r4, lr}
    sub r4, r0, #164
    ldr r0, [r0, #356]
    add r3, r1, #112
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    cmp r0, #0
    str ip, [r4, #328]
    beq .Lloc_00ab9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xab9c.
.Lloc_00ab9c:
    add r0, r4, #332
    bl import_veneer_000390
    add r0, r4, #332
    nop {0}
    bl import_veneer_000430
    sub r0, r0, #332
    nop {0}
    bl sub_008614
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xabc8.
.Lloc_00abc8:
    .fill 0x4, 1, 0x00

@ File offset 0xabcc.
.type sub_00abcc, %function
sub_00abcc:
    ldr r2, .Lloc_00ac2c
    push {r4, lr}
    sub r4, r0, #164
    ldr r0, [r0, #356]
    add r3, r2, #148
    add ip, r3, #20
    add lr, r4, #160
    str r2, [r4]
    add r1, r2, #112
    str ip, [r4, #328]
    stm lr, {r1, r3}
    cmp r0, #0
    beq .Lloc_00ac0c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xac0c.
.Lloc_00ac0c:
    add r0, r4, #332
    bl import_veneer_000390
    add r0, r4, #332
    nop {0}
    bl import_veneer_000430
    pop {r4, lr}
    sub r0, r0, #332
    b sub_008614

@ File offset 0xac2c.
.Lloc_00ac2c:
    .fill 0x4, 1, 0x00

@ File offset 0xac30.
.type sub_00ac30, %function
sub_00ac30:
    ldr r2, .Lloc_00ac70
    push {r4, lr}
    sub r4, r0, #164
    add ip, r4, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xac70.
.Lloc_00ac70:
    .fill 0x4, 1, 0x00

@ File offset 0xac74.
.type sub_00ac74, %function
sub_00ac74:
    ldr r2, .Lloc_00acb0
    sub r0, r0, #164
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000318
    mov r0, r4
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0xacb0.
.Lloc_00acb0:
    .fill 0x4, 1, 0x00

@ File offset 0xacb4.
.type sub_00acb4, %function
sub_00acb4:
    ldr r2, .Lloc_00acec
    push {r4, lr}
    sub r4, r0, #164
    add ip, r4, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r4]
    mov r0, r4
    stm ip, {r1, r3}
    bl import_veneer_000278
    mov r0, r4
    bl sub_008614
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xacec.
.Lloc_00acec:
    .fill 0x4, 1, 0x00

@ File offset 0xacf0.
.type sub_00acf0, %function
sub_00acf0:
    ldr r2, .Lloc_00ad24
    sub r0, r0, #164
    push {r4, lr}
    add ip, r0, #160
    add r1, r2, #112
    add r3, r2, #148
    str r2, [r0]
    mov r4, r0
    stm ip, {r1, r3}
    bl import_veneer_000278
    mov r0, r4
    pop {r4, lr}
    b sub_008614

@ File offset 0xad24.
.Lloc_00ad24:
    .fill 0x4, 1, 0x00

@ File offset 0xad28.
.type sub_00ad28, %function
sub_00ad28:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r4, r0, #328
    moveq r0, #1
    strbeq r0, [r4, #508]
    beq .Lloc_00ade4
    cmp r1, #2
    mov r5, #0
    beq .Lloc_00ad88
    cmp r1, #3
    beq .Lloc_00adb8
    cmp r1, #4
    bne .Lloc_00ade4
    ldr r0, [r4, #512]
    cmp r0, #0
    beq .Lloc_00ade4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, r4
    strb r5, [r4, #516]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003f8

@ File offset 0xad88.
.Lloc_00ad88:
    ldr r0, [r4, #512]
    cmp r0, #0
    beq .Lloc_00ade4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    ldr r1, [r4, #488]
    blx r2
    mov r0, r4
    strb r5, [r4, #516]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003f8

@ File offset 0xadb8.
.Lloc_00adb8:
    ldr r0, [r4, #512]
    cmp r0, #0
    beq .Lloc_00ade4
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    mov r0, r4
    strb r5, [r4, #516]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003f8

@ File offset 0xade4.
.Lloc_00ade4:
    pop {r4, r5, r6, pc}

@ File offset 0xade8.
.type sub_00ade8, %function
sub_00ade8:
    ldr r1, .Lloc_00ae54
    push {r4, lr}
    sub r4, r0, #328
    ldr r0, [r0, #192]
    add r3, r1, #112
    add r2, r3, #36
    str r1, [r4]
    str r2, [r4, #164]
    add ip, r3, #56
    str r3, [r4, #160]
    cmp r0, #0
    str ip, [r4, #328]
    beq .Lloc_00ae28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xae28.
.Lloc_00ae28:
    add r0, r4, #332
    bl import_veneer_000390
    add r0, r4, #332
    nop {0}
    bl import_veneer_000430
    sub r0, r0, #332
    nop {0}
    bl sub_008614
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xae54.
.Lloc_00ae54:
    .fill 0x4, 1, 0x00

@ File offset 0xae58.
.type sub_00ae58, %function
sub_00ae58:
    ldr r2, .Lloc_00aeb8
    push {r4, lr}
    sub r4, r0, #328
    ldr r0, [r0, #192]
    add r3, r2, #148
    add ip, r3, #20
    add lr, r4, #160
    str r2, [r4]
    add r1, r2, #112
    str ip, [r4, #328]
    stm lr, {r1, r3}
    cmp r0, #0
    beq .Lloc_00ae98
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xae98.
.Lloc_00ae98:
    add r0, r4, #332
    bl import_veneer_000390
    add r0, r4, #332
    nop {0}
    bl import_veneer_000430
    pop {r4, lr}
    sub r0, r0, #332
    b sub_008614

@ File offset 0xaeb8.
.Lloc_00aeb8:
    .fill 0x4, 1, 0x00

@ File offset 0xaebc.
.type sub_00aebc, %function
sub_00aebc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xaec0.
.type sub_00aec0, %function
sub_00aec0:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xaec4.
.type sub_00aec4, %function
sub_00aec4:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #-32]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    pop {r4, pc}

@ File offset 0xaedc.
.Lloc_00aedc:
    .fill 0x4, 1, 0x00

@ File offset 0xaee0.
.Lloc_00aee0:
    .fill 0x4, 1, 0x00

@ File offset 0xaee4.
.Lloc_00aee4:
    .fill 0x4, 1, 0x00

@ File offset 0xaee8.
.Lloc_00aee8:
    .fill 0x4, 1, 0x00

@ File offset 0xaeec.
.Lloc_00aeec:
    .fill 0x4, 1, 0x00

@ File offset 0xaef0.
.type sub_00aef0, %function
sub_00aef0:
    ldr r0, [r4, #104]
    mov r2, #0
    mov r1, #19
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #5
    b sub_0087d0

@ File offset 0xaf10.
.type sub_00af10, %function
sub_00af10:
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r2, #1
    mov r1, #21
    b sub_00781c

@ File offset 0xaf24.
.type sub_00af24, %function
sub_00af24:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #80]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #120]
    mov r1, #0
    bl sub_007ebc
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xaf68.
.type sub_00af68, %function
sub_00af68:
    push {r4, lr}
    sub r4, r0, #36
    ldrb r0, [r0, #88]
    cmp r0, #4
    beq .Lloc_00afa4
    cmp r0, #2
    ldr r0, [r4, #104]
    beq .Lloc_00afb8
    mov r2, #0
    mov r1, #37
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #4
    b sub_008428

@ File offset 0xafa4.
.Lloc_00afa4:
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r2, #1
    mov r1, #0
    b sub_00781c

@ File offset 0xafb8.
.Lloc_00afb8:
    pop {r4, lr}
    mov r2, #1
    mov r1, #27
    b sub_00781c

@ File offset 0xafc8.
.type sub_00afc8, %function
sub_00afc8:
    push {r4, lr}
    sub r4, r0, #36
    ldrb r0, [r0, #89]
    cmp r0, #1
    ldr r0, [r4, #104]
    beq .Lloc_00b010
    mov r2, #1
    mov r1, #27
    bl sub_00781c
    ldr r1, .Lliteral_00b048
    mov r0, r4
    bl sub_0079e0
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008428
    mov r0, #2
    strb r0, [r4, #124]
    pop {r4, pc}

@ File offset 0xb010.
.Lloc_00b010:
    nop {0}
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008428
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb048.
.Lliteral_00b048:
    .word 0x000005dc

@ File offset 0xb04c.
.type sub_00b04c, %function
sub_00b04c:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb050.
.type sub_00b050, %function
sub_00b050:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb054.
.type sub_00b054, %function
sub_00b054:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb058.
.type sub_00b058, %function
sub_00b058:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb05c.
.type sub_00b05c, %function
sub_00b05c:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #4]
    ldr r1, [r0, #60]
    ldr r1, [r1]
    bl sub_007b48
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #1
    mov r1, #35
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #1
    b sub_00733c

@ File offset 0xb09c.
.type sub_00b09c, %function
sub_00b09c:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #68]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb0dc.
.type sub_00b0dc, %function
sub_00b0dc:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #68]
    mov r2, #1
    mov r1, #13
    bl sub_00781c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #1
    b sub_00733c

@ File offset 0xb104.
.type sub_00b104, %function
sub_00b104:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #68]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb144.
.type sub_00b144, %function
sub_00b144:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_loaded_at_00b144, 0x10
#else
    ldr r0, [r0, #68]
    mov r2, #1
    mov r1, #16
    b sub_00781c
#endif

@ File offset 0xb154.
.type sub_00b154, %function
sub_00b154:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #68]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb194.
.type sub_00b194, %function
sub_00b194:
#ifdef CRO_USE_CPP
    cpp_body nbr_forward_loaded_at_00b194, 0x10
#else
    ldr r0, [r0, #68]
    mov r2, #1
    mov r1, #6
    b sub_00781c
#endif

@ File offset 0xb1a4.
.type sub_00b1a4, %function
sub_00b1a4:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #68]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #0
    bl sub_00733c
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb1e4.
.type sub_00b1e4, %function
sub_00b1e4:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb1e8.
.type sub_00b1e8, %function
sub_00b1e8:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb1ec.
.type sub_00b1ec, %function
sub_00b1ec:
    sub r0, r0, #36
    ldrb r1, [r0, #120]
    cmp r1, #1
    bne .Lloc_00b208
    ldr r0, [r0, #116]
    mov r1, #4
    b sub_008000

@ File offset 0xb208.
.Lloc_00b208:
    bx lr

@ File offset 0xb20c.
.type sub_00b20c, %function
sub_00b20c:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #68]
    bl sub_0079e8
    ldr r0, [r4, #116]
    mov r1, #1
    bl sub_008000
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb24c.
.type sub_00b24c, %function
sub_00b24c:
    push {r4, r5, r6, lr}
    sub r4, r0, #36
    mov r5, r1
    ldr r0, [r0, #80]
    sub sp, sp, #16
    mov r1, #4
    bl sub_008000
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #152]
    cmp r0, #100
    beq .Lloc_00b2bc
    cmp r0, #200
    strne r0, [r4, #128]
    beq .Lloc_00b2b4

@ File offset 0xb284.
.Lloc_00b284:
    ldr r0, [r4, #104]
    mov r2, #1
    mov r1, #0
    bl sub_00781c
    ldr r0, [r4, #116]
    mov r1, #2
    bl sub_008000
    ldr r1, .Lliteral_00b350
    mov r0, r4
    bl sub_0079e0
    mov r0, #2
    strb r0, [r4, #120]

@ File offset 0xb2b4.
.Lloc_00b2b4:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xb2bc.
.Lloc_00b2bc:
    mov r5, #0
    mov r0, r5
    mov r1, r5
    mov r6, sp
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    str r5, [sp, #12]

@ File offset 0xb2dc.
.Lloc_00b2dc:
    mov r2, #0

@ File offset 0xb2e0.
.Lloc_00b2e0:
    add r3, r4, r2, lsl #2
    ldr r3, [r3, #132]
    cmp r3, r1
    beq .Lloc_00b308
    add r2, r2, #1
    and r2, r2, #255
    cmp r2, #4
    bcc .Lloc_00b2e0
    str r1, [r6, r0, lsl #2]
    add r0, r0, #1

@ File offset 0xb308.
.Lloc_00b308:
    add r1, r1, #1
    and r1, r1, #255
    cmp r1, #4
    bcc .Lloc_00b2dc
    cmp r0, #0
    beq .Lloc_00b330
    bl import_veneer_000600
    ldr r5, [r6, r0, lsl #2]

@ File offset 0xb328.
.Lloc_00b328:
    str r5, [r4, #128]
    b .Lloc_00b284

@ File offset 0xb330.
.Lloc_00b330:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000370
    nop {0}
    nop {0}
    b .Lloc_00b328

@ File offset 0xb350.
.Lliteral_00b350:
    .word 0x000005dc

@ File offset 0xb354.
.type sub_00b354, %function
sub_00b354:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb358.
.type sub_00b358, %function
sub_00b358:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb35c.
.type sub_00b35c, %function
sub_00b35c:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #4]
    bl sub_0073d0
    cmp r0, #0
    beq .Lloc_00b3a4
    ldr r0, [r4, #40]
    bl sub_006fdc
    ldr ip, [r4, #104]
    mov r2, r0
    mov r3, #0
    mov r1, #33
    mov r0, ip
    bl sub_00726c
    ldr r0, [r4, #116]
    pop {r4, lr}
    mov r1, #5
    b sub_0087d0

@ File offset 0xb3a4.
.Lloc_00b3a4:
    ldr r0, [r4, #104]
    pop {r4, lr}
    mov r2, #1
    mov r1, #4
    b sub_00781c

@ File offset 0xb3b8.
.type sub_00b3b8, %function
sub_00b3b8:
    push {r4, lr}
    sub r4, r0, #36
    ldr r0, [r0, #80]
    mov r1, #1
    bl sub_0087d0
    ldr r0, [r4, #120]
    mov r1, #0
    bl sub_007ebc
    ldr r1, [r4, #40]
    mov r0, #0
    strb r0, [r1, #92]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0xb3fc.
.type sub_00b3fc, %function
sub_00b3fc:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb400.
.type sub_00b400, %function
sub_00b400:
#ifdef CRO_USE_CPP
    cpp_body nbr_empty_callback_at_0006f0, 4
#else
    bx lr
#endif

@ File offset 0xb404.
.type sub_00b404, %function
sub_00b404:
#ifdef CRO_USE_CPP
    cpp_body nbr_field_access_at_00b404_uint32, 0x14
#else
    mov r1, #2
    mov r2, #1
    str r1, [r0, #-32]
    str r2, [r0, #76]
    bx lr
#endif

@ File offset 0xb418.
.type sub_00b418, %function
sub_00b418:
    push {r4, lr}
    sub r4, r0, #36
    mov r0, #0
    str r0, [r4, #112]
    ldr r0, [r4, #40]
    bl sub_0073d0
    cmp r0, #0
    beq .Lloc_00b450
    ldr r0, [r4, #48]
    bl import_veneer_0004e0
    ldr r2, [r4, #40]
    mov r1, r0
    mov r0, r2
    bl sub_007294

@ File offset 0xb450.
.Lloc_00b450:
    mov r0, #1
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0xb45c.
.type sub_00b45c, %function
sub_00b45c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00b45c, 0x2c0
    .set .Lloc_00b4c0, sub_00b45c + 0x64
    .set .Lloc_00b4f0, sub_00b45c + 0x94
    .set .Lloc_00b518, sub_00b45c + 0xbc
    .set .Lloc_00b56c, sub_00b45c + 0x110
    .set .Lloc_00b59c, sub_00b45c + 0x140
    .set .Lloc_00b5c4, sub_00b45c + 0x168
    .set .Lloc_00b618, sub_00b45c + 0x1bc
    .set .Lloc_00b648, sub_00b45c + 0x1ec
    .set .Lloc_00b678, sub_00b45c + 0x21c
    .set .Lliteral_00b680, sub_00b45c + 0x224
    .set .Lliteral_00b684, sub_00b45c + 0x228
    .set .Lloc_00b688, sub_00b45c + 0x22c
    .set .Lloc_00b68c, sub_00b45c + 0x230
    .set .Lloc_00b690, sub_00b45c + 0x234
    .set .Lloc_00b694, sub_00b45c + 0x238
    .set .Ldata_00b698, sub_00b45c + 0x23c
    .set .Lloc_00b6a8, sub_00b45c + 0x24c
    .set .Lloc_00b6ac, sub_00b45c + 0x250
    .set .Lloc_00b6b0, sub_00b45c + 0x254
    .set .Lloc_00b6b4, sub_00b45c + 0x258
    .set .Ldata_00b6b8, sub_00b45c + 0x25c
    .set .Lloc_00b6d4, sub_00b45c + 0x278
    .set .Lloc_00b6d8, sub_00b45c + 0x27c
    .set .Lloc_00b6dc, sub_00b45c + 0x280
    .set .Lloc_00b6e0, sub_00b45c + 0x284
    .set .Ldata_00b6e4, sub_00b45c + 0x288
    .set .Lloc_00b718, sub_00b45c + 0x2bc
#else
    ldr r0, .Lloc_00b688
    vldr s0, .Lliteral_00b680
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b68c
    ldr r4, .Lliteral_00b684
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b518
    ldr r0, .Lloc_00b68c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00b518
    ldr r0, .Lloc_00b690
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4f0
    ldr r0, .Lloc_00b690
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00b4f0
    ldr r1, .Lloc_00b694
    add r0, pc, #472  @ .Ldata_00b698
    str r4, [r1]

@ File offset 0xb4c0.
.Lloc_00b4c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b684
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b4c0
    ldr r0, .Lloc_00b690
    bl import_veneer_0006c0

@ File offset 0xb4f0.
.Lloc_00b4f0:
    ldr r0, .Lloc_00b694
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00b6a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b68c
    bl import_veneer_0006c0

@ File offset 0xb518.
.Lloc_00b518:
    ldr r0, .Lloc_00b6ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b5c4
    ldr r0, .Lloc_00b6ac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b5c4
    ldr r0, .Lloc_00b6b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b59c
    ldr r0, .Lloc_00b6b0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b59c
    ldr r1, .Lloc_00b6b4
    add r0, pc, #332  @ .Ldata_00b6b8
    str r4, [r1]

@ File offset 0xb56c.
.Lloc_00b56c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b684
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b56c
    ldr r0, .Lloc_00b6b0
    bl import_veneer_0006c0

@ File offset 0xb59c.
.Lloc_00b59c:
    ldr r0, .Lloc_00b6b4
    ldr r1, .Lloc_00b6a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00b6d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b6ac
    bl import_veneer_0006c0

@ File offset 0xb5c4.
.Lloc_00b5c4:
    ldr r0, .Lloc_00b6d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b678
    ldr r0, .Lloc_00b6d8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b678
    ldr r0, .Lloc_00b6dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b648
    ldr r0, .Lloc_00b6dc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b648
    ldr r1, .Lloc_00b6e0
    add r0, pc, #204  @ .Ldata_00b6e4
    str r4, [r1]

@ File offset 0xb618.
.Lloc_00b618:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b684
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b618
    ldr r0, .Lloc_00b6dc
    bl import_veneer_0006c0

@ File offset 0xb648.
.Lloc_00b648:
    ldr r0, .Lloc_00b6e0
    ldr r1, .Lloc_00b6d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00b718
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b6d8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xb678.
.Lloc_00b678:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb680.
.Lliteral_00b680:
    .word 0x3f32b8c3

@ File offset 0xb684.
.Lliteral_00b684:
    .word 0x01000193

@ File offset 0xb688.
.Lloc_00b688:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb68c.
.Lloc_00b68c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb690.
.Lloc_00b690:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb694.
.Lloc_00b694:
    .fill 0x4, 1, 0x00

@ File offset 0xb698.
.Ldata_00b698:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb6a8.
.Lloc_00b6a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb6ac.
.Lloc_00b6ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb6b0.
.Lloc_00b6b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb6b4.
.Lloc_00b6b4:
    .fill 0x4, 1, 0x00

@ File offset 0xb6b8.
.Ldata_00b6b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb6d4.
.Lloc_00b6d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb6d8.
.Lloc_00b6d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb6dc.
.Lloc_00b6dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb6e0.
.Lloc_00b6e0:
    .fill 0x4, 1, 0x00

@ File offset 0xb6e4.
.Ldata_00b6e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb718.
.Lloc_00b718:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb71c.
.type sub_00b71c, %function
sub_00b71c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00b71c, 0x2c0
    .set .Lloc_00b780, sub_00b71c + 0x64
    .set .Lloc_00b7b0, sub_00b71c + 0x94
    .set .Lloc_00b7d8, sub_00b71c + 0xbc
    .set .Lloc_00b82c, sub_00b71c + 0x110
    .set .Lloc_00b85c, sub_00b71c + 0x140
    .set .Lloc_00b884, sub_00b71c + 0x168
    .set .Lloc_00b8d8, sub_00b71c + 0x1bc
    .set .Lloc_00b908, sub_00b71c + 0x1ec
    .set .Lloc_00b938, sub_00b71c + 0x21c
    .set .Lliteral_00b940, sub_00b71c + 0x224
    .set .Lliteral_00b944, sub_00b71c + 0x228
    .set .Lloc_00b948, sub_00b71c + 0x22c
    .set .Lloc_00b94c, sub_00b71c + 0x230
    .set .Lloc_00b950, sub_00b71c + 0x234
    .set .Lloc_00b954, sub_00b71c + 0x238
    .set .Ldata_00b958, sub_00b71c + 0x23c
    .set .Lloc_00b968, sub_00b71c + 0x24c
    .set .Lloc_00b96c, sub_00b71c + 0x250
    .set .Lloc_00b970, sub_00b71c + 0x254
    .set .Lloc_00b974, sub_00b71c + 0x258
    .set .Ldata_00b978, sub_00b71c + 0x25c
    .set .Lloc_00b994, sub_00b71c + 0x278
    .set .Lloc_00b998, sub_00b71c + 0x27c
    .set .Lloc_00b99c, sub_00b71c + 0x280
    .set .Lloc_00b9a0, sub_00b71c + 0x284
    .set .Ldata_00b9a4, sub_00b71c + 0x288
    .set .Lloc_00b9d8, sub_00b71c + 0x2bc
#else
    ldr r0, .Lloc_00b948
    vldr s0, .Lliteral_00b940
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b94c
    ldr r4, .Lliteral_00b944
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b7d8
    ldr r0, .Lloc_00b94c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00b7d8
    ldr r0, .Lloc_00b950
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b7b0
    ldr r0, .Lloc_00b950
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00b7b0
    ldr r1, .Lloc_00b954
    add r0, pc, #472  @ .Ldata_00b958
    str r4, [r1]

@ File offset 0xb780.
.Lloc_00b780:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b944
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b780
    ldr r0, .Lloc_00b950
    bl import_veneer_0006c0

@ File offset 0xb7b0.
.Lloc_00b7b0:
    ldr r0, .Lloc_00b954
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00b968
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b94c
    bl import_veneer_0006c0

@ File offset 0xb7d8.
.Lloc_00b7d8:
    ldr r0, .Lloc_00b96c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b884
    ldr r0, .Lloc_00b96c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b884
    ldr r0, .Lloc_00b970
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b85c
    ldr r0, .Lloc_00b970
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b85c
    ldr r1, .Lloc_00b974
    add r0, pc, #332  @ .Ldata_00b978
    str r4, [r1]

@ File offset 0xb82c.
.Lloc_00b82c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b944
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b82c
    ldr r0, .Lloc_00b970
    bl import_veneer_0006c0

@ File offset 0xb85c.
.Lloc_00b85c:
    ldr r0, .Lloc_00b974
    ldr r1, .Lloc_00b968
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00b994
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b96c
    bl import_veneer_0006c0

@ File offset 0xb884.
.Lloc_00b884:
    ldr r0, .Lloc_00b998
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b938
    ldr r0, .Lloc_00b998
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b938
    ldr r0, .Lloc_00b99c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b908
    ldr r0, .Lloc_00b99c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00b908
    ldr r1, .Lloc_00b9a0
    add r0, pc, #204  @ .Ldata_00b9a4
    str r4, [r1]

@ File offset 0xb8d8.
.Lloc_00b8d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b944
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b8d8
    ldr r0, .Lloc_00b99c
    bl import_veneer_0006c0

@ File offset 0xb908.
.Lloc_00b908:
    ldr r0, .Lloc_00b9a0
    ldr r1, .Lloc_00b994
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00b9d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b998
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xb938.
.Lloc_00b938:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb940.
.Lliteral_00b940:
    .word 0x3f32b8c3

@ File offset 0xb944.
.Lliteral_00b944:
    .word 0x01000193

@ File offset 0xb948.
.Lloc_00b948:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb94c.
.Lloc_00b94c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb950.
.Lloc_00b950:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb954.
.Lloc_00b954:
    .fill 0x4, 1, 0x00

@ File offset 0xb958.
.Ldata_00b958:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb968.
.Lloc_00b968:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb96c.
.Lloc_00b96c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb970.
.Lloc_00b970:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb974.
.Lloc_00b974:
    .fill 0x4, 1, 0x00

@ File offset 0xb978.
.Ldata_00b978:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb994.
.Lloc_00b994:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb998.
.Lloc_00b998:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb99c.
.Lloc_00b99c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb9a0.
.Lloc_00b9a0:
    .fill 0x4, 1, 0x00

@ File offset 0xb9a4.
.Ldata_00b9a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb9d8.
.Lloc_00b9d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb9dc.
.type sub_00b9dc, %function
sub_00b9dc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00b9dc, 0x2c0
    .set .Lloc_00ba40, sub_00b9dc + 0x64
    .set .Lloc_00ba70, sub_00b9dc + 0x94
    .set .Lloc_00ba98, sub_00b9dc + 0xbc
    .set .Lloc_00baec, sub_00b9dc + 0x110
    .set .Lloc_00bb1c, sub_00b9dc + 0x140
    .set .Lloc_00bb44, sub_00b9dc + 0x168
    .set .Lloc_00bb98, sub_00b9dc + 0x1bc
    .set .Lloc_00bbc8, sub_00b9dc + 0x1ec
    .set .Lloc_00bbf8, sub_00b9dc + 0x21c
    .set .Lliteral_00bc00, sub_00b9dc + 0x224
    .set .Lliteral_00bc04, sub_00b9dc + 0x228
    .set .Lloc_00bc08, sub_00b9dc + 0x22c
    .set .Lloc_00bc0c, sub_00b9dc + 0x230
    .set .Lloc_00bc10, sub_00b9dc + 0x234
    .set .Lloc_00bc14, sub_00b9dc + 0x238
    .set .Ldata_00bc18, sub_00b9dc + 0x23c
    .set .Lloc_00bc28, sub_00b9dc + 0x24c
    .set .Lloc_00bc2c, sub_00b9dc + 0x250
    .set .Lloc_00bc30, sub_00b9dc + 0x254
    .set .Lloc_00bc34, sub_00b9dc + 0x258
    .set .Ldata_00bc38, sub_00b9dc + 0x25c
    .set .Lloc_00bc54, sub_00b9dc + 0x278
    .set .Lloc_00bc58, sub_00b9dc + 0x27c
    .set .Lloc_00bc5c, sub_00b9dc + 0x280
    .set .Lloc_00bc60, sub_00b9dc + 0x284
    .set .Ldata_00bc64, sub_00b9dc + 0x288
    .set .Lloc_00bc98, sub_00b9dc + 0x2bc
#else
    ldr r0, .Lloc_00bc08
    vldr s0, .Lliteral_00bc00
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bc0c
    ldr r4, .Lliteral_00bc04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba98
    ldr r0, .Lloc_00bc0c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00ba98
    ldr r0, .Lloc_00bc10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba70
    ldr r0, .Lloc_00bc10
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00ba70
    ldr r1, .Lloc_00bc14
    add r0, pc, #472  @ .Ldata_00bc18
    str r4, [r1]

@ File offset 0xba40.
.Lloc_00ba40:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ba40
    ldr r0, .Lloc_00bc10
    bl import_veneer_0006c0

@ File offset 0xba70.
.Lloc_00ba70:
    ldr r0, .Lloc_00bc14
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00bc28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bc0c
    bl import_veneer_0006c0

@ File offset 0xba98.
.Lloc_00ba98:
    ldr r0, .Lloc_00bc2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb44
    ldr r0, .Lloc_00bc2c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb44
    ldr r0, .Lloc_00bc30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb1c
    ldr r0, .Lloc_00bc30
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb1c
    ldr r1, .Lloc_00bc34
    add r0, pc, #332  @ .Ldata_00bc38
    str r4, [r1]

@ File offset 0xbaec.
.Lloc_00baec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00baec
    ldr r0, .Lloc_00bc30
    bl import_veneer_0006c0

@ File offset 0xbb1c.
.Lloc_00bb1c:
    ldr r0, .Lloc_00bc34
    ldr r1, .Lloc_00bc28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00bc54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bc2c
    bl import_veneer_0006c0

@ File offset 0xbb44.
.Lloc_00bb44:
    ldr r0, .Lloc_00bc58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbf8
    ldr r0, .Lloc_00bc58
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbf8
    ldr r0, .Lloc_00bc5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbc8
    ldr r0, .Lloc_00bc5c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbc8
    ldr r1, .Lloc_00bc60
    add r0, pc, #204  @ .Ldata_00bc64
    str r4, [r1]

@ File offset 0xbb98.
.Lloc_00bb98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb98
    ldr r0, .Lloc_00bc5c
    bl import_veneer_0006c0

@ File offset 0xbbc8.
.Lloc_00bbc8:
    ldr r0, .Lloc_00bc60
    ldr r1, .Lloc_00bc54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00bc98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bc58
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xbbf8.
.Lloc_00bbf8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbc00.
.Lliteral_00bc00:
    .word 0x3f32b8c3

@ File offset 0xbc04.
.Lliteral_00bc04:
    .word 0x01000193

@ File offset 0xbc08.
.Lloc_00bc08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbc0c.
.Lloc_00bc0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbc10.
.Lloc_00bc10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbc14.
.Lloc_00bc14:
    .fill 0x4, 1, 0x00

@ File offset 0xbc18.
.Ldata_00bc18:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbc28.
.Lloc_00bc28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbc2c.
.Lloc_00bc2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbc30.
.Lloc_00bc30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbc34.
.Lloc_00bc34:
    .fill 0x4, 1, 0x00

@ File offset 0xbc38.
.Ldata_00bc38:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbc54.
.Lloc_00bc54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbc58.
.Lloc_00bc58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbc5c.
.Lloc_00bc5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbc60.
.Lloc_00bc60:
    .fill 0x4, 1, 0x00

@ File offset 0xbc64.
.Ldata_00bc64:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbc98.
.Lloc_00bc98:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbc9c.
.type sub_00bc9c, %function
sub_00bc9c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00bc9c, 0x2c0
    .set .Lloc_00bd00, sub_00bc9c + 0x64
    .set .Lloc_00bd30, sub_00bc9c + 0x94
    .set .Lloc_00bd58, sub_00bc9c + 0xbc
    .set .Lloc_00bdac, sub_00bc9c + 0x110
    .set .Lloc_00bddc, sub_00bc9c + 0x140
    .set .Lloc_00be04, sub_00bc9c + 0x168
    .set .Lloc_00be58, sub_00bc9c + 0x1bc
    .set .Lloc_00be88, sub_00bc9c + 0x1ec
    .set .Lloc_00beb8, sub_00bc9c + 0x21c
    .set .Lliteral_00bec0, sub_00bc9c + 0x224
    .set .Lliteral_00bec4, sub_00bc9c + 0x228
    .set .Lloc_00bec8, sub_00bc9c + 0x22c
    .set .Lloc_00becc, sub_00bc9c + 0x230
    .set .Lloc_00bed0, sub_00bc9c + 0x234
    .set .Lloc_00bed4, sub_00bc9c + 0x238
    .set .Ldata_00bed8, sub_00bc9c + 0x23c
    .set .Lloc_00bee8, sub_00bc9c + 0x24c
    .set .Lloc_00beec, sub_00bc9c + 0x250
    .set .Lloc_00bef0, sub_00bc9c + 0x254
    .set .Lloc_00bef4, sub_00bc9c + 0x258
    .set .Ldata_00bef8, sub_00bc9c + 0x25c
    .set .Lloc_00bf14, sub_00bc9c + 0x278
    .set .Lloc_00bf18, sub_00bc9c + 0x27c
    .set .Lloc_00bf1c, sub_00bc9c + 0x280
    .set .Lloc_00bf20, sub_00bc9c + 0x284
    .set .Ldata_00bf24, sub_00bc9c + 0x288
    .set .Lloc_00bf58, sub_00bc9c + 0x2bc
#else
    ldr r0, .Lloc_00bec8
    vldr s0, .Lliteral_00bec0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00becc
    ldr r4, .Lliteral_00bec4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd58
    ldr r0, .Lloc_00becc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00bd58
    ldr r0, .Lloc_00bed0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd30
    ldr r0, .Lloc_00bed0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00bd30
    ldr r1, .Lloc_00bed4
    add r0, pc, #472  @ .Ldata_00bed8
    str r4, [r1]

@ File offset 0xbd00.
.Lloc_00bd00:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bec4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bd00
    ldr r0, .Lloc_00bed0
    bl import_veneer_0006c0

@ File offset 0xbd30.
.Lloc_00bd30:
    ldr r0, .Lloc_00bed4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00bee8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00becc
    bl import_veneer_0006c0

@ File offset 0xbd58.
.Lloc_00bd58:
    ldr r0, .Lloc_00beec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be04
    ldr r0, .Lloc_00beec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00be04
    ldr r0, .Lloc_00bef0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bddc
    ldr r0, .Lloc_00bef0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00bddc
    ldr r1, .Lloc_00bef4
    add r0, pc, #332  @ .Ldata_00bef8
    str r4, [r1]

@ File offset 0xbdac.
.Lloc_00bdac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bec4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bdac
    ldr r0, .Lloc_00bef0
    bl import_veneer_0006c0

@ File offset 0xbddc.
.Lloc_00bddc:
    ldr r0, .Lloc_00bef4
    ldr r1, .Lloc_00bee8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00bf14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00beec
    bl import_veneer_0006c0

@ File offset 0xbe04.
.Lloc_00be04:
    ldr r0, .Lloc_00bf18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00beb8
    ldr r0, .Lloc_00bf18
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00beb8
    ldr r0, .Lloc_00bf1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be88
    ldr r0, .Lloc_00bf1c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00be88
    ldr r1, .Lloc_00bf20
    add r0, pc, #204  @ .Ldata_00bf24
    str r4, [r1]

@ File offset 0xbe58.
.Lloc_00be58:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bec4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be58
    ldr r0, .Lloc_00bf1c
    bl import_veneer_0006c0

@ File offset 0xbe88.
.Lloc_00be88:
    ldr r0, .Lloc_00bf20
    ldr r1, .Lloc_00bf14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00bf58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bf18
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xbeb8.
.Lloc_00beb8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbec0.
.Lliteral_00bec0:
    .word 0x3f32b8c3

@ File offset 0xbec4.
.Lliteral_00bec4:
    .word 0x01000193

@ File offset 0xbec8.
.Lloc_00bec8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbecc.
.Lloc_00becc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbed0.
.Lloc_00bed0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbed4.
.Lloc_00bed4:
    .fill 0x4, 1, 0x00

@ File offset 0xbed8.
.Ldata_00bed8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbee8.
.Lloc_00bee8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbeec.
.Lloc_00beec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbef0.
.Lloc_00bef0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbef4.
.Lloc_00bef4:
    .fill 0x4, 1, 0x00

@ File offset 0xbef8.
.Ldata_00bef8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbf14.
.Lloc_00bf14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbf18.
.Lloc_00bf18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbf1c.
.Lloc_00bf1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbf20.
.Lloc_00bf20:
    .fill 0x4, 1, 0x00

@ File offset 0xbf24.
.Ldata_00bf24:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbf58.
.Lloc_00bf58:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbf5c.
.type sub_00bf5c, %function
sub_00bf5c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00bf5c, 0x2c0
    .set .Lloc_00bfc0, sub_00bf5c + 0x64
    .set .Lloc_00bff0, sub_00bf5c + 0x94
    .set .Lloc_00c018, sub_00bf5c + 0xbc
    .set .Lloc_00c06c, sub_00bf5c + 0x110
    .set .Lloc_00c09c, sub_00bf5c + 0x140
    .set .Lloc_00c0c4, sub_00bf5c + 0x168
    .set .Lloc_00c118, sub_00bf5c + 0x1bc
    .set .Lloc_00c148, sub_00bf5c + 0x1ec
    .set .Lloc_00c178, sub_00bf5c + 0x21c
    .set .Lliteral_00c180, sub_00bf5c + 0x224
    .set .Lliteral_00c184, sub_00bf5c + 0x228
    .set .Lloc_00c188, sub_00bf5c + 0x22c
    .set .Lloc_00c18c, sub_00bf5c + 0x230
    .set .Lloc_00c190, sub_00bf5c + 0x234
    .set .Lloc_00c194, sub_00bf5c + 0x238
    .set .Ldata_00c198, sub_00bf5c + 0x23c
    .set .Lloc_00c1a8, sub_00bf5c + 0x24c
    .set .Lloc_00c1ac, sub_00bf5c + 0x250
    .set .Lloc_00c1b0, sub_00bf5c + 0x254
    .set .Lloc_00c1b4, sub_00bf5c + 0x258
    .set .Ldata_00c1b8, sub_00bf5c + 0x25c
    .set .Lloc_00c1d4, sub_00bf5c + 0x278
    .set .Lloc_00c1d8, sub_00bf5c + 0x27c
    .set .Lloc_00c1dc, sub_00bf5c + 0x280
    .set .Lloc_00c1e0, sub_00bf5c + 0x284
    .set .Ldata_00c1e4, sub_00bf5c + 0x288
    .set .Lloc_00c218, sub_00bf5c + 0x2bc
#else
    ldr r0, .Lloc_00c188
    vldr s0, .Lliteral_00c180
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c18c
    ldr r4, .Lliteral_00c184
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c018
    ldr r0, .Lloc_00c18c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c018
    ldr r0, .Lloc_00c190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bff0
    ldr r0, .Lloc_00c190
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00bff0
    ldr r1, .Lloc_00c194
    add r0, pc, #472  @ .Ldata_00c198
    str r4, [r1]

@ File offset 0xbfc0.
.Lloc_00bfc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c184
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bfc0
    ldr r0, .Lloc_00c190
    bl import_veneer_0006c0

@ File offset 0xbff0.
.Lloc_00bff0:
    ldr r0, .Lloc_00c194
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c1a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c18c
    bl import_veneer_0006c0

@ File offset 0xc018.
.Lloc_00c018:
    ldr r0, .Lloc_00c1ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0c4
    ldr r0, .Lloc_00c1ac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c0c4
    ldr r0, .Lloc_00c1b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c09c
    ldr r0, .Lloc_00c1b0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c09c
    ldr r1, .Lloc_00c1b4
    add r0, pc, #332  @ .Ldata_00c1b8
    str r4, [r1]

@ File offset 0xc06c.
.Lloc_00c06c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c184
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c06c
    ldr r0, .Lloc_00c1b0
    bl import_veneer_0006c0

@ File offset 0xc09c.
.Lloc_00c09c:
    ldr r0, .Lloc_00c1b4
    ldr r1, .Lloc_00c1a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c1d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c1ac
    bl import_veneer_0006c0

@ File offset 0xc0c4.
.Lloc_00c0c4:
    ldr r0, .Lloc_00c1d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c178
    ldr r0, .Lloc_00c1d8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c178
    ldr r0, .Lloc_00c1dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c148
    ldr r0, .Lloc_00c1dc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c148
    ldr r1, .Lloc_00c1e0
    add r0, pc, #204  @ .Ldata_00c1e4
    str r4, [r1]

@ File offset 0xc118.
.Lloc_00c118:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c184
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c118
    ldr r0, .Lloc_00c1dc
    bl import_veneer_0006c0

@ File offset 0xc148.
.Lloc_00c148:
    ldr r0, .Lloc_00c1e0
    ldr r1, .Lloc_00c1d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c218
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c1d8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xc178.
.Lloc_00c178:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc180.
.Lliteral_00c180:
    .word 0x3f32b8c3

@ File offset 0xc184.
.Lliteral_00c184:
    .word 0x01000193

@ File offset 0xc188.
.Lloc_00c188:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc18c.
.Lloc_00c18c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc190.
.Lloc_00c190:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc194.
.Lloc_00c194:
    .fill 0x4, 1, 0x00

@ File offset 0xc198.
.Ldata_00c198:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc1a8.
.Lloc_00c1a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc1ac.
.Lloc_00c1ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc1b0.
.Lloc_00c1b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc1b4.
.Lloc_00c1b4:
    .fill 0x4, 1, 0x00

@ File offset 0xc1b8.
.Ldata_00c1b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc1d4.
.Lloc_00c1d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc1d8.
.Lloc_00c1d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc1dc.
.Lloc_00c1dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc1e0.
.Lloc_00c1e0:
    .fill 0x4, 1, 0x00

@ File offset 0xc1e4.
.Ldata_00c1e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc218.
.Lloc_00c218:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc21c.
.type sub_00c21c, %function
sub_00c21c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00c21c, 0x2c0
    .set .Lloc_00c280, sub_00c21c + 0x64
    .set .Lloc_00c2b0, sub_00c21c + 0x94
    .set .Lloc_00c2d8, sub_00c21c + 0xbc
    .set .Lloc_00c32c, sub_00c21c + 0x110
    .set .Lloc_00c35c, sub_00c21c + 0x140
    .set .Lloc_00c384, sub_00c21c + 0x168
    .set .Lloc_00c3d8, sub_00c21c + 0x1bc
    .set .Lloc_00c408, sub_00c21c + 0x1ec
    .set .Lloc_00c438, sub_00c21c + 0x21c
    .set .Lliteral_00c440, sub_00c21c + 0x224
    .set .Lliteral_00c444, sub_00c21c + 0x228
    .set .Lloc_00c448, sub_00c21c + 0x22c
    .set .Lloc_00c44c, sub_00c21c + 0x230
    .set .Lloc_00c450, sub_00c21c + 0x234
    .set .Lloc_00c454, sub_00c21c + 0x238
    .set .Ldata_00c458, sub_00c21c + 0x23c
    .set .Lloc_00c468, sub_00c21c + 0x24c
    .set .Lloc_00c46c, sub_00c21c + 0x250
    .set .Lloc_00c470, sub_00c21c + 0x254
    .set .Lloc_00c474, sub_00c21c + 0x258
    .set .Ldata_00c478, sub_00c21c + 0x25c
    .set .Lloc_00c494, sub_00c21c + 0x278
    .set .Lloc_00c498, sub_00c21c + 0x27c
    .set .Lloc_00c49c, sub_00c21c + 0x280
    .set .Lloc_00c4a0, sub_00c21c + 0x284
    .set .Ldata_00c4a4, sub_00c21c + 0x288
    .set .Lloc_00c4d8, sub_00c21c + 0x2bc
#else
    ldr r0, .Lloc_00c448
    vldr s0, .Lliteral_00c440
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c44c
    ldr r4, .Lliteral_00c444
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c2d8
    ldr r0, .Lloc_00c44c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c2d8
    ldr r0, .Lloc_00c450
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c2b0
    ldr r0, .Lloc_00c450
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c2b0
    ldr r1, .Lloc_00c454
    add r0, pc, #472  @ .Ldata_00c458
    str r4, [r1]

@ File offset 0xc280.
.Lloc_00c280:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c444
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c280
    ldr r0, .Lloc_00c450
    bl import_veneer_0006c0

@ File offset 0xc2b0.
.Lloc_00c2b0:
    ldr r0, .Lloc_00c454
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c468
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c44c
    bl import_veneer_0006c0

@ File offset 0xc2d8.
.Lloc_00c2d8:
    ldr r0, .Lloc_00c46c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c384
    ldr r0, .Lloc_00c46c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c384
    ldr r0, .Lloc_00c470
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c35c
    ldr r0, .Lloc_00c470
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c35c
    ldr r1, .Lloc_00c474
    add r0, pc, #332  @ .Ldata_00c478
    str r4, [r1]

@ File offset 0xc32c.
.Lloc_00c32c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c444
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c32c
    ldr r0, .Lloc_00c470
    bl import_veneer_0006c0

@ File offset 0xc35c.
.Lloc_00c35c:
    ldr r0, .Lloc_00c474
    ldr r1, .Lloc_00c468
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c494
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c46c
    bl import_veneer_0006c0

@ File offset 0xc384.
.Lloc_00c384:
    ldr r0, .Lloc_00c498
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c438
    ldr r0, .Lloc_00c498
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c438
    ldr r0, .Lloc_00c49c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c408
    ldr r0, .Lloc_00c49c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c408
    ldr r1, .Lloc_00c4a0
    add r0, pc, #204  @ .Ldata_00c4a4
    str r4, [r1]

@ File offset 0xc3d8.
.Lloc_00c3d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c444
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c3d8
    ldr r0, .Lloc_00c49c
    bl import_veneer_0006c0

@ File offset 0xc408.
.Lloc_00c408:
    ldr r0, .Lloc_00c4a0
    ldr r1, .Lloc_00c494
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c4d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c498
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xc438.
.Lloc_00c438:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc440.
.Lliteral_00c440:
    .word 0x3f32b8c3

@ File offset 0xc444.
.Lliteral_00c444:
    .word 0x01000193

@ File offset 0xc448.
.Lloc_00c448:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc44c.
.Lloc_00c44c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc450.
.Lloc_00c450:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc454.
.Lloc_00c454:
    .fill 0x4, 1, 0x00

@ File offset 0xc458.
.Ldata_00c458:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc468.
.Lloc_00c468:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc46c.
.Lloc_00c46c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc470.
.Lloc_00c470:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc474.
.Lloc_00c474:
    .fill 0x4, 1, 0x00

@ File offset 0xc478.
.Ldata_00c478:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc494.
.Lloc_00c494:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc498.
.Lloc_00c498:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc49c.
.Lloc_00c49c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc4a0.
.Lloc_00c4a0:
    .fill 0x4, 1, 0x00

@ File offset 0xc4a4.
.Ldata_00c4a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc4d8.
.Lloc_00c4d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc4dc.
.type sub_00c4dc, %function
sub_00c4dc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00c4dc, 0x2c0
    .set .Lloc_00c540, sub_00c4dc + 0x64
    .set .Lloc_00c570, sub_00c4dc + 0x94
    .set .Lloc_00c598, sub_00c4dc + 0xbc
    .set .Lloc_00c5ec, sub_00c4dc + 0x110
    .set .Lloc_00c61c, sub_00c4dc + 0x140
    .set .Lloc_00c644, sub_00c4dc + 0x168
    .set .Lloc_00c698, sub_00c4dc + 0x1bc
    .set .Lloc_00c6c8, sub_00c4dc + 0x1ec
    .set .Lloc_00c6f8, sub_00c4dc + 0x21c
    .set .Lliteral_00c700, sub_00c4dc + 0x224
    .set .Lliteral_00c704, sub_00c4dc + 0x228
    .set .Lloc_00c708, sub_00c4dc + 0x22c
    .set .Lloc_00c70c, sub_00c4dc + 0x230
    .set .Lloc_00c710, sub_00c4dc + 0x234
    .set .Lloc_00c714, sub_00c4dc + 0x238
    .set .Ldata_00c718, sub_00c4dc + 0x23c
    .set .Lloc_00c728, sub_00c4dc + 0x24c
    .set .Lloc_00c72c, sub_00c4dc + 0x250
    .set .Lloc_00c730, sub_00c4dc + 0x254
    .set .Lloc_00c734, sub_00c4dc + 0x258
    .set .Ldata_00c738, sub_00c4dc + 0x25c
    .set .Lloc_00c754, sub_00c4dc + 0x278
    .set .Lloc_00c758, sub_00c4dc + 0x27c
    .set .Lloc_00c75c, sub_00c4dc + 0x280
    .set .Lloc_00c760, sub_00c4dc + 0x284
    .set .Ldata_00c764, sub_00c4dc + 0x288
    .set .Lloc_00c798, sub_00c4dc + 0x2bc
#else
    ldr r0, .Lloc_00c708
    vldr s0, .Lliteral_00c700
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c70c
    ldr r4, .Lliteral_00c704
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c598
    ldr r0, .Lloc_00c70c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c598
    ldr r0, .Lloc_00c710
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c570
    ldr r0, .Lloc_00c710
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c570
    ldr r1, .Lloc_00c714
    add r0, pc, #472  @ .Ldata_00c718
    str r4, [r1]

@ File offset 0xc540.
.Lloc_00c540:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c704
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c540
    ldr r0, .Lloc_00c710
    bl import_veneer_0006c0

@ File offset 0xc570.
.Lloc_00c570:
    ldr r0, .Lloc_00c714
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c728
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c70c
    bl import_veneer_0006c0

@ File offset 0xc598.
.Lloc_00c598:
    ldr r0, .Lloc_00c72c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c644
    ldr r0, .Lloc_00c72c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c644
    ldr r0, .Lloc_00c730
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c61c
    ldr r0, .Lloc_00c730
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c61c
    ldr r1, .Lloc_00c734
    add r0, pc, #332  @ .Ldata_00c738
    str r4, [r1]

@ File offset 0xc5ec.
.Lloc_00c5ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c704
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c5ec
    ldr r0, .Lloc_00c730
    bl import_veneer_0006c0

@ File offset 0xc61c.
.Lloc_00c61c:
    ldr r0, .Lloc_00c734
    ldr r1, .Lloc_00c728
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c754
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c72c
    bl import_veneer_0006c0

@ File offset 0xc644.
.Lloc_00c644:
    ldr r0, .Lloc_00c758
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6f8
    ldr r0, .Lloc_00c758
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c6f8
    ldr r0, .Lloc_00c75c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6c8
    ldr r0, .Lloc_00c75c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c6c8
    ldr r1, .Lloc_00c760
    add r0, pc, #204  @ .Ldata_00c764
    str r4, [r1]

@ File offset 0xc698.
.Lloc_00c698:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c704
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c698
    ldr r0, .Lloc_00c75c
    bl import_veneer_0006c0

@ File offset 0xc6c8.
.Lloc_00c6c8:
    ldr r0, .Lloc_00c760
    ldr r1, .Lloc_00c754
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c798
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c758
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xc6f8.
.Lloc_00c6f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc700.
.Lliteral_00c700:
    .word 0x3f32b8c3

@ File offset 0xc704.
.Lliteral_00c704:
    .word 0x01000193

@ File offset 0xc708.
.Lloc_00c708:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc70c.
.Lloc_00c70c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc710.
.Lloc_00c710:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc714.
.Lloc_00c714:
    .fill 0x4, 1, 0x00

@ File offset 0xc718.
.Ldata_00c718:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc728.
.Lloc_00c728:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc72c.
.Lloc_00c72c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc730.
.Lloc_00c730:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc734.
.Lloc_00c734:
    .fill 0x4, 1, 0x00

@ File offset 0xc738.
.Ldata_00c738:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc754.
.Lloc_00c754:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc758.
.Lloc_00c758:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc75c.
.Lloc_00c75c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc760.
.Lloc_00c760:
    .fill 0x4, 1, 0x00

@ File offset 0xc764.
.Ldata_00c764:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc798.
.Lloc_00c798:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc79c.
.type sub_00c79c, %function
sub_00c79c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00c79c, 0x2c0
    .set .Lloc_00c800, sub_00c79c + 0x64
    .set .Lloc_00c830, sub_00c79c + 0x94
    .set .Lloc_00c858, sub_00c79c + 0xbc
    .set .Lloc_00c8ac, sub_00c79c + 0x110
    .set .Lloc_00c8dc, sub_00c79c + 0x140
    .set .Lloc_00c904, sub_00c79c + 0x168
    .set .Lloc_00c958, sub_00c79c + 0x1bc
    .set .Lloc_00c988, sub_00c79c + 0x1ec
    .set .Lloc_00c9b8, sub_00c79c + 0x21c
    .set .Lliteral_00c9c0, sub_00c79c + 0x224
    .set .Lliteral_00c9c4, sub_00c79c + 0x228
    .set .Lloc_00c9c8, sub_00c79c + 0x22c
    .set .Lloc_00c9cc, sub_00c79c + 0x230
    .set .Lloc_00c9d0, sub_00c79c + 0x234
    .set .Lloc_00c9d4, sub_00c79c + 0x238
    .set .Ldata_00c9d8, sub_00c79c + 0x23c
    .set .Lloc_00c9e8, sub_00c79c + 0x24c
    .set .Lloc_00c9ec, sub_00c79c + 0x250
    .set .Lloc_00c9f0, sub_00c79c + 0x254
    .set .Lloc_00c9f4, sub_00c79c + 0x258
    .set .Ldata_00c9f8, sub_00c79c + 0x25c
    .set .Lloc_00ca14, sub_00c79c + 0x278
    .set .Lloc_00ca18, sub_00c79c + 0x27c
    .set .Lloc_00ca1c, sub_00c79c + 0x280
    .set .Lloc_00ca20, sub_00c79c + 0x284
    .set .Ldata_00ca24, sub_00c79c + 0x288
    .set .Lloc_00ca58, sub_00c79c + 0x2bc
#else
    ldr r0, .Lloc_00c9c8
    vldr s0, .Lliteral_00c9c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c9cc
    ldr r4, .Lliteral_00c9c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c858
    ldr r0, .Lloc_00c9cc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c858
    ldr r0, .Lloc_00c9d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c830
    ldr r0, .Lloc_00c9d0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00c830
    ldr r1, .Lloc_00c9d4
    add r0, pc, #472  @ .Ldata_00c9d8
    str r4, [r1]

@ File offset 0xc800.
.Lloc_00c800:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c9c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c800
    ldr r0, .Lloc_00c9d0
    bl import_veneer_0006c0

@ File offset 0xc830.
.Lloc_00c830:
    ldr r0, .Lloc_00c9d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00c9e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c9cc
    bl import_veneer_0006c0

@ File offset 0xc858.
.Lloc_00c858:
    ldr r0, .Lloc_00c9ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c904
    ldr r0, .Lloc_00c9ec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c904
    ldr r0, .Lloc_00c9f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c8dc
    ldr r0, .Lloc_00c9f0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c8dc
    ldr r1, .Lloc_00c9f4
    add r0, pc, #332  @ .Ldata_00c9f8
    str r4, [r1]

@ File offset 0xc8ac.
.Lloc_00c8ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c9c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c8ac
    ldr r0, .Lloc_00c9f0
    bl import_veneer_0006c0

@ File offset 0xc8dc.
.Lloc_00c8dc:
    ldr r0, .Lloc_00c9f4
    ldr r1, .Lloc_00c9e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00ca14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c9ec
    bl import_veneer_0006c0

@ File offset 0xc904.
.Lloc_00c904:
    ldr r0, .Lloc_00ca18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c9b8
    ldr r0, .Lloc_00ca18
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c9b8
    ldr r0, .Lloc_00ca1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c988
    ldr r0, .Lloc_00ca1c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c988
    ldr r1, .Lloc_00ca20
    add r0, pc, #204  @ .Ldata_00ca24
    str r4, [r1]

@ File offset 0xc958.
.Lloc_00c958:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c9c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c958
    ldr r0, .Lloc_00ca1c
    bl import_veneer_0006c0

@ File offset 0xc988.
.Lloc_00c988:
    ldr r0, .Lloc_00ca20
    ldr r1, .Lloc_00ca14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00ca58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ca18
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xc9b8.
.Lloc_00c9b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc9c0.
.Lliteral_00c9c0:
    .word 0x3f32b8c3

@ File offset 0xc9c4.
.Lliteral_00c9c4:
    .word 0x01000193

@ File offset 0xc9c8.
.Lloc_00c9c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc9cc.
.Lloc_00c9cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc9d0.
.Lloc_00c9d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc9d4.
.Lloc_00c9d4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9d8.
.Ldata_00c9d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc9e8.
.Lloc_00c9e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc9ec.
.Lloc_00c9ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc9f0.
.Lloc_00c9f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc9f4.
.Lloc_00c9f4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9f8.
.Ldata_00c9f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xca14.
.Lloc_00ca14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xca18.
.Lloc_00ca18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xca1c.
.Lloc_00ca1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xca20.
.Lloc_00ca20:
    .fill 0x4, 1, 0x00

@ File offset 0xca24.
.Ldata_00ca24:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xca58.
.Lloc_00ca58:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xca5c.
.type sub_00ca5c, %function
sub_00ca5c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00ca5c, 0x2c0
    .set .Lloc_00cac0, sub_00ca5c + 0x64
    .set .Lloc_00caf0, sub_00ca5c + 0x94
    .set .Lloc_00cb18, sub_00ca5c + 0xbc
    .set .Lloc_00cb6c, sub_00ca5c + 0x110
    .set .Lloc_00cb9c, sub_00ca5c + 0x140
    .set .Lloc_00cbc4, sub_00ca5c + 0x168
    .set .Lloc_00cc18, sub_00ca5c + 0x1bc
    .set .Lloc_00cc48, sub_00ca5c + 0x1ec
    .set .Lloc_00cc78, sub_00ca5c + 0x21c
    .set .Lliteral_00cc80, sub_00ca5c + 0x224
    .set .Lliteral_00cc84, sub_00ca5c + 0x228
    .set .Lloc_00cc88, sub_00ca5c + 0x22c
    .set .Lloc_00cc8c, sub_00ca5c + 0x230
    .set .Lloc_00cc90, sub_00ca5c + 0x234
    .set .Lloc_00cc94, sub_00ca5c + 0x238
    .set .Ldata_00cc98, sub_00ca5c + 0x23c
    .set .Lloc_00cca8, sub_00ca5c + 0x24c
    .set .Lloc_00ccac, sub_00ca5c + 0x250
    .set .Lloc_00ccb0, sub_00ca5c + 0x254
    .set .Lloc_00ccb4, sub_00ca5c + 0x258
    .set .Ldata_00ccb8, sub_00ca5c + 0x25c
    .set .Lloc_00ccd4, sub_00ca5c + 0x278
    .set .Lloc_00ccd8, sub_00ca5c + 0x27c
    .set .Lloc_00ccdc, sub_00ca5c + 0x280
    .set .Lloc_00cce0, sub_00ca5c + 0x284
    .set .Ldata_00cce4, sub_00ca5c + 0x288
    .set .Lloc_00cd18, sub_00ca5c + 0x2bc
#else
    ldr r0, .Lloc_00cc88
    vldr s0, .Lliteral_00cc80
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cc8c
    ldr r4, .Lliteral_00cc84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb18
    ldr r0, .Lloc_00cc8c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00cb18
    ldr r0, .Lloc_00cc90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00caf0
    ldr r0, .Lloc_00cc90
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00caf0
    ldr r1, .Lloc_00cc94
    add r0, pc, #472  @ .Ldata_00cc98
    str r4, [r1]

@ File offset 0xcac0.
.Lloc_00cac0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cac0
    ldr r0, .Lloc_00cc90
    bl import_veneer_0006c0

@ File offset 0xcaf0.
.Lloc_00caf0:
    ldr r0, .Lloc_00cc94
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00cca8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cc8c
    bl import_veneer_0006c0

@ File offset 0xcb18.
.Lloc_00cb18:
    ldr r0, .Lloc_00ccac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cbc4
    ldr r0, .Lloc_00ccac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cbc4
    ldr r0, .Lloc_00ccb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb9c
    ldr r0, .Lloc_00ccb0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb9c
    ldr r1, .Lloc_00ccb4
    add r0, pc, #332  @ .Ldata_00ccb8
    str r4, [r1]

@ File offset 0xcb6c.
.Lloc_00cb6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cb6c
    ldr r0, .Lloc_00ccb0
    bl import_veneer_0006c0

@ File offset 0xcb9c.
.Lloc_00cb9c:
    ldr r0, .Lloc_00ccb4
    ldr r1, .Lloc_00cca8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00ccd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ccac
    bl import_veneer_0006c0

@ File offset 0xcbc4.
.Lloc_00cbc4:
    ldr r0, .Lloc_00ccd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc78
    ldr r0, .Lloc_00ccd8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc78
    ldr r0, .Lloc_00ccdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc48
    ldr r0, .Lloc_00ccdc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc48
    ldr r1, .Lloc_00cce0
    add r0, pc, #204  @ .Ldata_00cce4
    str r4, [r1]

@ File offset 0xcc18.
.Lloc_00cc18:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cc18
    ldr r0, .Lloc_00ccdc
    bl import_veneer_0006c0

@ File offset 0xcc48.
.Lloc_00cc48:
    ldr r0, .Lloc_00cce0
    ldr r1, .Lloc_00ccd4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00cd18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ccd8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xcc78.
.Lloc_00cc78:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcc80.
.Lliteral_00cc80:
    .word 0x3f32b8c3

@ File offset 0xcc84.
.Lliteral_00cc84:
    .word 0x01000193

@ File offset 0xcc88.
.Lloc_00cc88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcc8c.
.Lloc_00cc8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcc90.
.Lloc_00cc90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcc94.
.Lloc_00cc94:
    .fill 0x4, 1, 0x00

@ File offset 0xcc98.
.Ldata_00cc98:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcca8.
.Lloc_00cca8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xccac.
.Lloc_00ccac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xccb0.
.Lloc_00ccb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xccb4.
.Lloc_00ccb4:
    .fill 0x4, 1, 0x00

@ File offset 0xccb8.
.Ldata_00ccb8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xccd4.
.Lloc_00ccd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xccd8.
.Lloc_00ccd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xccdc.
.Lloc_00ccdc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcce0.
.Lloc_00cce0:
    .fill 0x4, 1, 0x00

@ File offset 0xcce4.
.Ldata_00cce4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcd18.
.Lloc_00cd18:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcd1c.
.type sub_00cd1c, %function
sub_00cd1c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00cd1c, 0x2c0
    .set .Lloc_00cd80, sub_00cd1c + 0x64
    .set .Lloc_00cdb0, sub_00cd1c + 0x94
    .set .Lloc_00cdd8, sub_00cd1c + 0xbc
    .set .Lloc_00ce2c, sub_00cd1c + 0x110
    .set .Lloc_00ce5c, sub_00cd1c + 0x140
    .set .Lloc_00ce84, sub_00cd1c + 0x168
    .set .Lloc_00ced8, sub_00cd1c + 0x1bc
    .set .Lloc_00cf08, sub_00cd1c + 0x1ec
    .set .Lloc_00cf38, sub_00cd1c + 0x21c
    .set .Lliteral_00cf40, sub_00cd1c + 0x224
    .set .Lliteral_00cf44, sub_00cd1c + 0x228
    .set .Lloc_00cf48, sub_00cd1c + 0x22c
    .set .Lloc_00cf4c, sub_00cd1c + 0x230
    .set .Lloc_00cf50, sub_00cd1c + 0x234
    .set .Lloc_00cf54, sub_00cd1c + 0x238
    .set .Ldata_00cf58, sub_00cd1c + 0x23c
    .set .Lloc_00cf68, sub_00cd1c + 0x24c
    .set .Lloc_00cf6c, sub_00cd1c + 0x250
    .set .Lloc_00cf70, sub_00cd1c + 0x254
    .set .Lloc_00cf74, sub_00cd1c + 0x258
    .set .Ldata_00cf78, sub_00cd1c + 0x25c
    .set .Lloc_00cf94, sub_00cd1c + 0x278
    .set .Lloc_00cf98, sub_00cd1c + 0x27c
    .set .Lloc_00cf9c, sub_00cd1c + 0x280
    .set .Lloc_00cfa0, sub_00cd1c + 0x284
    .set .Ldata_00cfa4, sub_00cd1c + 0x288
    .set .Lloc_00cfd8, sub_00cd1c + 0x2bc
#else
    ldr r0, .Lloc_00cf48
    vldr s0, .Lliteral_00cf40
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cf4c
    ldr r4, .Lliteral_00cf44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cdd8
    ldr r0, .Lloc_00cf4c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00cdd8
    ldr r0, .Lloc_00cf50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cdb0
    ldr r0, .Lloc_00cf50
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00cdb0
    ldr r1, .Lloc_00cf54
    add r0, pc, #472  @ .Ldata_00cf58
    str r4, [r1]

@ File offset 0xcd80.
.Lloc_00cd80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cf44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cd80
    ldr r0, .Lloc_00cf50
    bl import_veneer_0006c0

@ File offset 0xcdb0.
.Lloc_00cdb0:
    ldr r0, .Lloc_00cf54
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00cf68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf4c
    bl import_veneer_0006c0

@ File offset 0xcdd8.
.Lloc_00cdd8:
    ldr r0, .Lloc_00cf6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce84
    ldr r0, .Lloc_00cf6c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce84
    ldr r0, .Lloc_00cf70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce5c
    ldr r0, .Lloc_00cf70
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce5c
    ldr r1, .Lloc_00cf74
    add r0, pc, #332  @ .Ldata_00cf78
    str r4, [r1]

@ File offset 0xce2c.
.Lloc_00ce2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cf44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ce2c
    ldr r0, .Lloc_00cf70
    bl import_veneer_0006c0

@ File offset 0xce5c.
.Lloc_00ce5c:
    ldr r0, .Lloc_00cf74
    ldr r1, .Lloc_00cf68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00cf94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf6c
    bl import_veneer_0006c0

@ File offset 0xce84.
.Lloc_00ce84:
    ldr r0, .Lloc_00cf98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cf38
    ldr r0, .Lloc_00cf98
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf38
    ldr r0, .Lloc_00cf9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cf08
    ldr r0, .Lloc_00cf9c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf08
    ldr r1, .Lloc_00cfa0
    add r0, pc, #204  @ .Ldata_00cfa4
    str r4, [r1]

@ File offset 0xced8.
.Lloc_00ced8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cf44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ced8
    ldr r0, .Lloc_00cf9c
    bl import_veneer_0006c0

@ File offset 0xcf08.
.Lloc_00cf08:
    ldr r0, .Lloc_00cfa0
    ldr r1, .Lloc_00cf94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00cfd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cf98
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xcf38.
.Lloc_00cf38:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcf40.
.Lliteral_00cf40:
    .word 0x3f32b8c3

@ File offset 0xcf44.
.Lliteral_00cf44:
    .word 0x01000193

@ File offset 0xcf48.
.Lloc_00cf48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcf4c.
.Lloc_00cf4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcf50.
.Lloc_00cf50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcf54.
.Lloc_00cf54:
    .fill 0x4, 1, 0x00

@ File offset 0xcf58.
.Ldata_00cf58:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcf68.
.Lloc_00cf68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcf6c.
.Lloc_00cf6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcf70.
.Lloc_00cf70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcf74.
.Lloc_00cf74:
    .fill 0x4, 1, 0x00

@ File offset 0xcf78.
.Ldata_00cf78:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcf94.
.Lloc_00cf94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcf98.
.Lloc_00cf98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcf9c.
.Lloc_00cf9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcfa0.
.Lloc_00cfa0:
    .fill 0x4, 1, 0x00

@ File offset 0xcfa4.
.Ldata_00cfa4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcfd8.
.Lloc_00cfd8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcfdc.
.type sub_00cfdc, %function
sub_00cfdc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00cfdc, 0x2c0
    .set .Lloc_00d040, sub_00cfdc + 0x64
    .set .Lloc_00d070, sub_00cfdc + 0x94
    .set .Lloc_00d098, sub_00cfdc + 0xbc
    .set .Lloc_00d0ec, sub_00cfdc + 0x110
    .set .Lloc_00d11c, sub_00cfdc + 0x140
    .set .Lloc_00d144, sub_00cfdc + 0x168
    .set .Lloc_00d198, sub_00cfdc + 0x1bc
    .set .Lloc_00d1c8, sub_00cfdc + 0x1ec
    .set .Lloc_00d1f8, sub_00cfdc + 0x21c
    .set .Lliteral_00d200, sub_00cfdc + 0x224
    .set .Lliteral_00d204, sub_00cfdc + 0x228
    .set .Lloc_00d208, sub_00cfdc + 0x22c
    .set .Lloc_00d20c, sub_00cfdc + 0x230
    .set .Lloc_00d210, sub_00cfdc + 0x234
    .set .Lloc_00d214, sub_00cfdc + 0x238
    .set .Ldata_00d218, sub_00cfdc + 0x23c
    .set .Lloc_00d228, sub_00cfdc + 0x24c
    .set .Lloc_00d22c, sub_00cfdc + 0x250
    .set .Lloc_00d230, sub_00cfdc + 0x254
    .set .Lloc_00d234, sub_00cfdc + 0x258
    .set .Ldata_00d238, sub_00cfdc + 0x25c
    .set .Lloc_00d254, sub_00cfdc + 0x278
    .set .Lloc_00d258, sub_00cfdc + 0x27c
    .set .Lloc_00d25c, sub_00cfdc + 0x280
    .set .Lloc_00d260, sub_00cfdc + 0x284
    .set .Ldata_00d264, sub_00cfdc + 0x288
    .set .Lloc_00d298, sub_00cfdc + 0x2bc
#else
    ldr r0, .Lloc_00d208
    vldr s0, .Lliteral_00d200
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d20c
    ldr r4, .Lliteral_00d204
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d098
    ldr r0, .Lloc_00d20c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d098
    ldr r0, .Lloc_00d210
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d070
    ldr r0, .Lloc_00d210
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d070
    ldr r1, .Lloc_00d214
    add r0, pc, #472  @ .Ldata_00d218
    str r4, [r1]

@ File offset 0xd040.
.Lloc_00d040:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d040
    ldr r0, .Lloc_00d210
    bl import_veneer_0006c0

@ File offset 0xd070.
.Lloc_00d070:
    ldr r0, .Lloc_00d214
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d228
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d20c
    bl import_veneer_0006c0

@ File offset 0xd098.
.Lloc_00d098:
    ldr r0, .Lloc_00d22c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d144
    ldr r0, .Lloc_00d22c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d144
    ldr r0, .Lloc_00d230
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d11c
    ldr r0, .Lloc_00d230
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d11c
    ldr r1, .Lloc_00d234
    add r0, pc, #332  @ .Ldata_00d238
    str r4, [r1]

@ File offset 0xd0ec.
.Lloc_00d0ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d0ec
    ldr r0, .Lloc_00d230
    bl import_veneer_0006c0

@ File offset 0xd11c.
.Lloc_00d11c:
    ldr r0, .Lloc_00d234
    ldr r1, .Lloc_00d228
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d254
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d22c
    bl import_veneer_0006c0

@ File offset 0xd144.
.Lloc_00d144:
    ldr r0, .Lloc_00d258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d1f8
    ldr r0, .Lloc_00d258
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d1f8
    ldr r0, .Lloc_00d25c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d1c8
    ldr r0, .Lloc_00d25c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d1c8
    ldr r1, .Lloc_00d260
    add r0, pc, #204  @ .Ldata_00d264
    str r4, [r1]

@ File offset 0xd198.
.Lloc_00d198:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d198
    ldr r0, .Lloc_00d25c
    bl import_veneer_0006c0

@ File offset 0xd1c8.
.Lloc_00d1c8:
    ldr r0, .Lloc_00d260
    ldr r1, .Lloc_00d254
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d298
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d258
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xd1f8.
.Lloc_00d1f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd200.
.Lliteral_00d200:
    .word 0x3f32b8c3

@ File offset 0xd204.
.Lliteral_00d204:
    .word 0x01000193

@ File offset 0xd208.
.Lloc_00d208:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd20c.
.Lloc_00d20c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd210.
.Lloc_00d210:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd214.
.Lloc_00d214:
    .fill 0x4, 1, 0x00

@ File offset 0xd218.
.Ldata_00d218:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd228.
.Lloc_00d228:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd22c.
.Lloc_00d22c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd230.
.Lloc_00d230:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd234.
.Lloc_00d234:
    .fill 0x4, 1, 0x00

@ File offset 0xd238.
.Ldata_00d238:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd254.
.Lloc_00d254:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd258.
.Lloc_00d258:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd25c.
.Lloc_00d25c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd260.
.Lloc_00d260:
    .fill 0x4, 1, 0x00

@ File offset 0xd264.
.Ldata_00d264:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd298.
.Lloc_00d298:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd29c.
.type sub_00d29c, %function
sub_00d29c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00d29c, 0x2c0
    .set .Lloc_00d300, sub_00d29c + 0x64
    .set .Lloc_00d330, sub_00d29c + 0x94
    .set .Lloc_00d358, sub_00d29c + 0xbc
    .set .Lloc_00d3ac, sub_00d29c + 0x110
    .set .Lloc_00d3dc, sub_00d29c + 0x140
    .set .Lloc_00d404, sub_00d29c + 0x168
    .set .Lloc_00d458, sub_00d29c + 0x1bc
    .set .Lloc_00d488, sub_00d29c + 0x1ec
    .set .Lloc_00d4b8, sub_00d29c + 0x21c
    .set .Lliteral_00d4c0, sub_00d29c + 0x224
    .set .Lliteral_00d4c4, sub_00d29c + 0x228
    .set .Lloc_00d4c8, sub_00d29c + 0x22c
    .set .Lloc_00d4cc, sub_00d29c + 0x230
    .set .Lloc_00d4d0, sub_00d29c + 0x234
    .set .Lloc_00d4d4, sub_00d29c + 0x238
    .set .Ldata_00d4d8, sub_00d29c + 0x23c
    .set .Lloc_00d4e8, sub_00d29c + 0x24c
    .set .Lloc_00d4ec, sub_00d29c + 0x250
    .set .Lloc_00d4f0, sub_00d29c + 0x254
    .set .Lloc_00d4f4, sub_00d29c + 0x258
    .set .Ldata_00d4f8, sub_00d29c + 0x25c
    .set .Lloc_00d514, sub_00d29c + 0x278
    .set .Lloc_00d518, sub_00d29c + 0x27c
    .set .Lloc_00d51c, sub_00d29c + 0x280
    .set .Lloc_00d520, sub_00d29c + 0x284
    .set .Ldata_00d524, sub_00d29c + 0x288
    .set .Lloc_00d558, sub_00d29c + 0x2bc
#else
    ldr r0, .Lloc_00d4c8
    vldr s0, .Lliteral_00d4c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d4cc
    ldr r4, .Lliteral_00d4c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d358
    ldr r0, .Lloc_00d4cc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d358
    ldr r0, .Lloc_00d4d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d330
    ldr r0, .Lloc_00d4d0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d330
    ldr r1, .Lloc_00d4d4
    add r0, pc, #472  @ .Ldata_00d4d8
    str r4, [r1]

@ File offset 0xd300.
.Lloc_00d300:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d4c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d300
    ldr r0, .Lloc_00d4d0
    bl import_veneer_0006c0

@ File offset 0xd330.
.Lloc_00d330:
    ldr r0, .Lloc_00d4d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d4e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d4cc
    bl import_veneer_0006c0

@ File offset 0xd358.
.Lloc_00d358:
    ldr r0, .Lloc_00d4ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d404
    ldr r0, .Lloc_00d4ec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d404
    ldr r0, .Lloc_00d4f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d3dc
    ldr r0, .Lloc_00d4f0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d3dc
    ldr r1, .Lloc_00d4f4
    add r0, pc, #332  @ .Ldata_00d4f8
    str r4, [r1]

@ File offset 0xd3ac.
.Lloc_00d3ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d4c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d3ac
    ldr r0, .Lloc_00d4f0
    bl import_veneer_0006c0

@ File offset 0xd3dc.
.Lloc_00d3dc:
    ldr r0, .Lloc_00d4f4
    ldr r1, .Lloc_00d4e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d514
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d4ec
    bl import_veneer_0006c0

@ File offset 0xd404.
.Lloc_00d404:
    ldr r0, .Lloc_00d518
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d4b8
    ldr r0, .Lloc_00d518
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d4b8
    ldr r0, .Lloc_00d51c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d488
    ldr r0, .Lloc_00d51c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d488
    ldr r1, .Lloc_00d520
    add r0, pc, #204  @ .Ldata_00d524
    str r4, [r1]

@ File offset 0xd458.
.Lloc_00d458:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d4c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d458
    ldr r0, .Lloc_00d51c
    bl import_veneer_0006c0

@ File offset 0xd488.
.Lloc_00d488:
    ldr r0, .Lloc_00d520
    ldr r1, .Lloc_00d514
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d558
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d518
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xd4b8.
.Lloc_00d4b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd4c0.
.Lliteral_00d4c0:
    .word 0x3f32b8c3

@ File offset 0xd4c4.
.Lliteral_00d4c4:
    .word 0x01000193

@ File offset 0xd4c8.
.Lloc_00d4c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd4cc.
.Lloc_00d4cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd4d0.
.Lloc_00d4d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd4d4.
.Lloc_00d4d4:
    .fill 0x4, 1, 0x00

@ File offset 0xd4d8.
.Ldata_00d4d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd4e8.
.Lloc_00d4e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd4ec.
.Lloc_00d4ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd4f0.
.Lloc_00d4f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd4f4.
.Lloc_00d4f4:
    .fill 0x4, 1, 0x00

@ File offset 0xd4f8.
.Ldata_00d4f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd514.
.Lloc_00d514:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd518.
.Lloc_00d518:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd51c.
.Lloc_00d51c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd520.
.Lloc_00d520:
    .fill 0x4, 1, 0x00

@ File offset 0xd524.
.Ldata_00d524:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd558.
.Lloc_00d558:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd55c.
.type sub_00d55c, %function
sub_00d55c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00d55c, 0x2c0
    .set .Lloc_00d5c0, sub_00d55c + 0x64
    .set .Lloc_00d5f0, sub_00d55c + 0x94
    .set .Lloc_00d618, sub_00d55c + 0xbc
    .set .Lloc_00d66c, sub_00d55c + 0x110
    .set .Lloc_00d69c, sub_00d55c + 0x140
    .set .Lloc_00d6c4, sub_00d55c + 0x168
    .set .Lloc_00d718, sub_00d55c + 0x1bc
    .set .Lloc_00d748, sub_00d55c + 0x1ec
    .set .Lloc_00d778, sub_00d55c + 0x21c
    .set .Lliteral_00d780, sub_00d55c + 0x224
    .set .Lliteral_00d784, sub_00d55c + 0x228
    .set .Lloc_00d788, sub_00d55c + 0x22c
    .set .Lloc_00d78c, sub_00d55c + 0x230
    .set .Lloc_00d790, sub_00d55c + 0x234
    .set .Lloc_00d794, sub_00d55c + 0x238
    .set .Ldata_00d798, sub_00d55c + 0x23c
    .set .Lloc_00d7a8, sub_00d55c + 0x24c
    .set .Lloc_00d7ac, sub_00d55c + 0x250
    .set .Lloc_00d7b0, sub_00d55c + 0x254
    .set .Lloc_00d7b4, sub_00d55c + 0x258
    .set .Ldata_00d7b8, sub_00d55c + 0x25c
    .set .Lloc_00d7d4, sub_00d55c + 0x278
    .set .Lloc_00d7d8, sub_00d55c + 0x27c
    .set .Lloc_00d7dc, sub_00d55c + 0x280
    .set .Lloc_00d7e0, sub_00d55c + 0x284
    .set .Ldata_00d7e4, sub_00d55c + 0x288
    .set .Lloc_00d818, sub_00d55c + 0x2bc
#else
    ldr r0, .Lloc_00d788
    vldr s0, .Lliteral_00d780
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d78c
    ldr r4, .Lliteral_00d784
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d618
    ldr r0, .Lloc_00d78c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d618
    ldr r0, .Lloc_00d790
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d5f0
    ldr r0, .Lloc_00d790
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d5f0
    ldr r1, .Lloc_00d794
    add r0, pc, #472  @ .Ldata_00d798
    str r4, [r1]

@ File offset 0xd5c0.
.Lloc_00d5c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d5c0
    ldr r0, .Lloc_00d790
    bl import_veneer_0006c0

@ File offset 0xd5f0.
.Lloc_00d5f0:
    ldr r0, .Lloc_00d794
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d7a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d78c
    bl import_veneer_0006c0

@ File offset 0xd618.
.Lloc_00d618:
    ldr r0, .Lloc_00d7ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d6c4
    ldr r0, .Lloc_00d7ac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d6c4
    ldr r0, .Lloc_00d7b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d69c
    ldr r0, .Lloc_00d7b0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d69c
    ldr r1, .Lloc_00d7b4
    add r0, pc, #332  @ .Ldata_00d7b8
    str r4, [r1]

@ File offset 0xd66c.
.Lloc_00d66c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d66c
    ldr r0, .Lloc_00d7b0
    bl import_veneer_0006c0

@ File offset 0xd69c.
.Lloc_00d69c:
    ldr r0, .Lloc_00d7b4
    ldr r1, .Lloc_00d7a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d7d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d7ac
    bl import_veneer_0006c0

@ File offset 0xd6c4.
.Lloc_00d6c4:
    ldr r0, .Lloc_00d7d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d778
    ldr r0, .Lloc_00d7d8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d778
    ldr r0, .Lloc_00d7dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d748
    ldr r0, .Lloc_00d7dc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d748
    ldr r1, .Lloc_00d7e0
    add r0, pc, #204  @ .Ldata_00d7e4
    str r4, [r1]

@ File offset 0xd718.
.Lloc_00d718:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d718
    ldr r0, .Lloc_00d7dc
    bl import_veneer_0006c0

@ File offset 0xd748.
.Lloc_00d748:
    ldr r0, .Lloc_00d7e0
    ldr r1, .Lloc_00d7d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00d818
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d7d8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xd778.
.Lloc_00d778:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd780.
.Lliteral_00d780:
    .word 0x3f32b8c3

@ File offset 0xd784.
.Lliteral_00d784:
    .word 0x01000193

@ File offset 0xd788.
.Lloc_00d788:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd78c.
.Lloc_00d78c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd790.
.Lloc_00d790:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd794.
.Lloc_00d794:
    .fill 0x4, 1, 0x00

@ File offset 0xd798.
.Ldata_00d798:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd7a8.
.Lloc_00d7a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd7ac.
.Lloc_00d7ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd7b0.
.Lloc_00d7b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd7b4.
.Lloc_00d7b4:
    .fill 0x4, 1, 0x00

@ File offset 0xd7b8.
.Ldata_00d7b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd7d4.
.Lloc_00d7d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd7d8.
.Lloc_00d7d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd7dc.
.Lloc_00d7dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd7e0.
.Lloc_00d7e0:
    .fill 0x4, 1, 0x00

@ File offset 0xd7e4.
.Ldata_00d7e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd818.
.Lloc_00d818:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd81c.
.type sub_00d81c, %function
sub_00d81c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00d81c, 0x2c0
    .set .Lloc_00d880, sub_00d81c + 0x64
    .set .Lloc_00d8b0, sub_00d81c + 0x94
    .set .Lloc_00d8d8, sub_00d81c + 0xbc
    .set .Lloc_00d92c, sub_00d81c + 0x110
    .set .Lloc_00d95c, sub_00d81c + 0x140
    .set .Lloc_00d984, sub_00d81c + 0x168
    .set .Lloc_00d9d8, sub_00d81c + 0x1bc
    .set .Lloc_00da08, sub_00d81c + 0x1ec
    .set .Lloc_00da38, sub_00d81c + 0x21c
    .set .Lliteral_00da40, sub_00d81c + 0x224
    .set .Lliteral_00da44, sub_00d81c + 0x228
    .set .Lloc_00da48, sub_00d81c + 0x22c
    .set .Lloc_00da4c, sub_00d81c + 0x230
    .set .Lloc_00da50, sub_00d81c + 0x234
    .set .Lloc_00da54, sub_00d81c + 0x238
    .set .Ldata_00da58, sub_00d81c + 0x23c
    .set .Lloc_00da68, sub_00d81c + 0x24c
    .set .Lloc_00da6c, sub_00d81c + 0x250
    .set .Lloc_00da70, sub_00d81c + 0x254
    .set .Lloc_00da74, sub_00d81c + 0x258
    .set .Ldata_00da78, sub_00d81c + 0x25c
    .set .Lloc_00da94, sub_00d81c + 0x278
    .set .Lloc_00da98, sub_00d81c + 0x27c
    .set .Lloc_00da9c, sub_00d81c + 0x280
    .set .Lloc_00daa0, sub_00d81c + 0x284
    .set .Ldata_00daa4, sub_00d81c + 0x288
    .set .Lloc_00dad8, sub_00d81c + 0x2bc
#else
    ldr r0, .Lloc_00da48
    vldr s0, .Lliteral_00da40
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00da4c
    ldr r4, .Lliteral_00da44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d8d8
    ldr r0, .Lloc_00da4c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d8d8
    ldr r0, .Lloc_00da50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d8b0
    ldr r0, .Lloc_00da50
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00d8b0
    ldr r1, .Lloc_00da54
    add r0, pc, #472  @ .Ldata_00da58
    str r4, [r1]

@ File offset 0xd880.
.Lloc_00d880:
    ldr r2, [r1]
    ldr r3, .Lliteral_00da44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d880
    ldr r0, .Lloc_00da50
    bl import_veneer_0006c0

@ File offset 0xd8b0.
.Lloc_00d8b0:
    ldr r0, .Lloc_00da54
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00da68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00da4c
    bl import_veneer_0006c0

@ File offset 0xd8d8.
.Lloc_00d8d8:
    ldr r0, .Lloc_00da6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d984
    ldr r0, .Lloc_00da6c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d984
    ldr r0, .Lloc_00da70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d95c
    ldr r0, .Lloc_00da70
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d95c
    ldr r1, .Lloc_00da74
    add r0, pc, #332  @ .Ldata_00da78
    str r4, [r1]

@ File offset 0xd92c.
.Lloc_00d92c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00da44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d92c
    ldr r0, .Lloc_00da70
    bl import_veneer_0006c0

@ File offset 0xd95c.
.Lloc_00d95c:
    ldr r0, .Lloc_00da74
    ldr r1, .Lloc_00da68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00da94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00da6c
    bl import_veneer_0006c0

@ File offset 0xd984.
.Lloc_00d984:
    ldr r0, .Lloc_00da98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00da38
    ldr r0, .Lloc_00da98
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00da38
    ldr r0, .Lloc_00da9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00da08
    ldr r0, .Lloc_00da9c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00da08
    ldr r1, .Lloc_00daa0
    add r0, pc, #204  @ .Ldata_00daa4
    str r4, [r1]

@ File offset 0xd9d8.
.Lloc_00d9d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00da44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d9d8
    ldr r0, .Lloc_00da9c
    bl import_veneer_0006c0

@ File offset 0xda08.
.Lloc_00da08:
    ldr r0, .Lloc_00daa0
    ldr r1, .Lloc_00da94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00dad8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00da98
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xda38.
.Lloc_00da38:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xda40.
.Lliteral_00da40:
    .word 0x3f32b8c3

@ File offset 0xda44.
.Lliteral_00da44:
    .word 0x01000193

@ File offset 0xda48.
.Lloc_00da48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xda4c.
.Lloc_00da4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xda50.
.Lloc_00da50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xda54.
.Lloc_00da54:
    .fill 0x4, 1, 0x00

@ File offset 0xda58.
.Ldata_00da58:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xda68.
.Lloc_00da68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xda6c.
.Lloc_00da6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xda70.
.Lloc_00da70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xda74.
.Lloc_00da74:
    .fill 0x4, 1, 0x00

@ File offset 0xda78.
.Ldata_00da78:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xda94.
.Lloc_00da94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xda98.
.Lloc_00da98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xda9c.
.Lloc_00da9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xdaa0.
.Lloc_00daa0:
    .fill 0x4, 1, 0x00

@ File offset 0xdaa4.
.Ldata_00daa4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xdad8.
.Lloc_00dad8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xdadc.
.type sub_00dadc, %function
sub_00dadc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00dadc, 0x2c0
    .set .Lloc_00db40, sub_00dadc + 0x64
    .set .Lloc_00db70, sub_00dadc + 0x94
    .set .Lloc_00db98, sub_00dadc + 0xbc
    .set .Lloc_00dbec, sub_00dadc + 0x110
    .set .Lloc_00dc1c, sub_00dadc + 0x140
    .set .Lloc_00dc44, sub_00dadc + 0x168
    .set .Lloc_00dc98, sub_00dadc + 0x1bc
    .set .Lloc_00dcc8, sub_00dadc + 0x1ec
    .set .Lloc_00dcf8, sub_00dadc + 0x21c
    .set .Lliteral_00dd00, sub_00dadc + 0x224
    .set .Lliteral_00dd04, sub_00dadc + 0x228
    .set .Lloc_00dd08, sub_00dadc + 0x22c
    .set .Lloc_00dd0c, sub_00dadc + 0x230
    .set .Lloc_00dd10, sub_00dadc + 0x234
    .set .Lloc_00dd14, sub_00dadc + 0x238
    .set .Ldata_00dd18, sub_00dadc + 0x23c
    .set .Lloc_00dd28, sub_00dadc + 0x24c
    .set .Lloc_00dd2c, sub_00dadc + 0x250
    .set .Lloc_00dd30, sub_00dadc + 0x254
    .set .Lloc_00dd34, sub_00dadc + 0x258
    .set .Ldata_00dd38, sub_00dadc + 0x25c
    .set .Lloc_00dd54, sub_00dadc + 0x278
    .set .Lloc_00dd58, sub_00dadc + 0x27c
    .set .Lloc_00dd5c, sub_00dadc + 0x280
    .set .Lloc_00dd60, sub_00dadc + 0x284
    .set .Ldata_00dd64, sub_00dadc + 0x288
    .set .Lloc_00dd98, sub_00dadc + 0x2bc
#else
    ldr r0, .Lloc_00dd08
    vldr s0, .Lliteral_00dd00
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00dd0c
    ldr r4, .Lliteral_00dd04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00db98
    ldr r0, .Lloc_00dd0c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00db98
    ldr r0, .Lloc_00dd10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00db70
    ldr r0, .Lloc_00dd10
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00db70
    ldr r1, .Lloc_00dd14
    add r0, pc, #472  @ .Ldata_00dd18
    str r4, [r1]

@ File offset 0xdb40.
.Lloc_00db40:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dd04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00db40
    ldr r0, .Lloc_00dd10
    bl import_veneer_0006c0

@ File offset 0xdb70.
.Lloc_00db70:
    ldr r0, .Lloc_00dd14
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00dd28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dd0c
    bl import_veneer_0006c0

@ File offset 0xdb98.
.Lloc_00db98:
    ldr r0, .Lloc_00dd2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dc44
    ldr r0, .Lloc_00dd2c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dc44
    ldr r0, .Lloc_00dd30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dc1c
    ldr r0, .Lloc_00dd30
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dc1c
    ldr r1, .Lloc_00dd34
    add r0, pc, #332  @ .Ldata_00dd38
    str r4, [r1]

@ File offset 0xdbec.
.Lloc_00dbec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dd04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dbec
    ldr r0, .Lloc_00dd30
    bl import_veneer_0006c0

@ File offset 0xdc1c.
.Lloc_00dc1c:
    ldr r0, .Lloc_00dd34
    ldr r1, .Lloc_00dd28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00dd54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dd2c
    bl import_veneer_0006c0

@ File offset 0xdc44.
.Lloc_00dc44:
    ldr r0, .Lloc_00dd58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dcf8
    ldr r0, .Lloc_00dd58
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dcf8
    ldr r0, .Lloc_00dd5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dcc8
    ldr r0, .Lloc_00dd5c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dcc8
    ldr r1, .Lloc_00dd60
    add r0, pc, #204  @ .Ldata_00dd64
    str r4, [r1]

@ File offset 0xdc98.
.Lloc_00dc98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dd04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00dc98
    ldr r0, .Lloc_00dd5c
    bl import_veneer_0006c0

@ File offset 0xdcc8.
.Lloc_00dcc8:
    ldr r0, .Lloc_00dd60
    ldr r1, .Lloc_00dd54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00dd98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00dd58
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xdcf8.
.Lloc_00dcf8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xdd00.
.Lliteral_00dd00:
    .word 0x3f32b8c3

@ File offset 0xdd04.
.Lliteral_00dd04:
    .word 0x01000193

@ File offset 0xdd08.
.Lloc_00dd08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xdd0c.
.Lloc_00dd0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xdd10.
.Lloc_00dd10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xdd14.
.Lloc_00dd14:
    .fill 0x4, 1, 0x00

@ File offset 0xdd18.
.Ldata_00dd18:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xdd28.
.Lloc_00dd28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xdd2c.
.Lloc_00dd2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xdd30.
.Lloc_00dd30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xdd34.
.Lloc_00dd34:
    .fill 0x4, 1, 0x00

@ File offset 0xdd38.
.Ldata_00dd38:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xdd54.
.Lloc_00dd54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xdd58.
.Lloc_00dd58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xdd5c.
.Lloc_00dd5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xdd60.
.Lloc_00dd60:
    .fill 0x4, 1, 0x00

@ File offset 0xdd64.
.Ldata_00dd64:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xdd98.
.Lloc_00dd98:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xdd9c.
.type sub_00dd9c, %function
sub_00dd9c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00dd9c, 0x2c0
    .set .Lloc_00de00, sub_00dd9c + 0x64
    .set .Lloc_00de30, sub_00dd9c + 0x94
    .set .Lloc_00de58, sub_00dd9c + 0xbc
    .set .Lloc_00deac, sub_00dd9c + 0x110
    .set .Lloc_00dedc, sub_00dd9c + 0x140
    .set .Lloc_00df04, sub_00dd9c + 0x168
    .set .Lloc_00df58, sub_00dd9c + 0x1bc
    .set .Lloc_00df88, sub_00dd9c + 0x1ec
    .set .Lloc_00dfb8, sub_00dd9c + 0x21c
    .set .Lliteral_00dfc0, sub_00dd9c + 0x224
    .set .Lliteral_00dfc4, sub_00dd9c + 0x228
    .set .Lloc_00dfc8, sub_00dd9c + 0x22c
    .set .Lloc_00dfcc, sub_00dd9c + 0x230
    .set .Lloc_00dfd0, sub_00dd9c + 0x234
    .set .Lloc_00dfd4, sub_00dd9c + 0x238
    .set .Ldata_00dfd8, sub_00dd9c + 0x23c
    .set .Lloc_00dfe8, sub_00dd9c + 0x24c
    .set .Lloc_00dfec, sub_00dd9c + 0x250
    .set .Lloc_00dff0, sub_00dd9c + 0x254
    .set .Lloc_00dff4, sub_00dd9c + 0x258
    .set .Ldata_00dff8, sub_00dd9c + 0x25c
    .set .Lloc_00e014, sub_00dd9c + 0x278
    .set .Lloc_00e018, sub_00dd9c + 0x27c
    .set .Lloc_00e01c, sub_00dd9c + 0x280
    .set .Lloc_00e020, sub_00dd9c + 0x284
    .set .Ldata_00e024, sub_00dd9c + 0x288
    .set .Lloc_00e058, sub_00dd9c + 0x2bc
#else
    ldr r0, .Lloc_00dfc8
    vldr s0, .Lliteral_00dfc0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00dfcc
    ldr r4, .Lliteral_00dfc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00de58
    ldr r0, .Lloc_00dfcc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00de58
    ldr r0, .Lloc_00dfd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00de30
    ldr r0, .Lloc_00dfd0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00de30
    ldr r1, .Lloc_00dfd4
    add r0, pc, #472  @ .Ldata_00dfd8
    str r4, [r1]

@ File offset 0xde00.
.Lloc_00de00:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dfc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00de00
    ldr r0, .Lloc_00dfd0
    bl import_veneer_0006c0

@ File offset 0xde30.
.Lloc_00de30:
    ldr r0, .Lloc_00dfd4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00dfe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dfcc
    bl import_veneer_0006c0

@ File offset 0xde58.
.Lloc_00de58:
    ldr r0, .Lloc_00dfec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00df04
    ldr r0, .Lloc_00dfec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00df04
    ldr r0, .Lloc_00dff0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dedc
    ldr r0, .Lloc_00dff0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dedc
    ldr r1, .Lloc_00dff4
    add r0, pc, #332  @ .Ldata_00dff8
    str r4, [r1]

@ File offset 0xdeac.
.Lloc_00deac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dfc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00deac
    ldr r0, .Lloc_00dff0
    bl import_veneer_0006c0

@ File offset 0xdedc.
.Lloc_00dedc:
    ldr r0, .Lloc_00dff4
    ldr r1, .Lloc_00dfe8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e014
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00dfec
    bl import_veneer_0006c0

@ File offset 0xdf04.
.Lloc_00df04:
    ldr r0, .Lloc_00e018
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00dfb8
    ldr r0, .Lloc_00e018
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00dfb8
    ldr r0, .Lloc_00e01c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00df88
    ldr r0, .Lloc_00e01c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00df88
    ldr r1, .Lloc_00e020
    add r0, pc, #204  @ .Ldata_00e024
    str r4, [r1]

@ File offset 0xdf58.
.Lloc_00df58:
    ldr r2, [r1]
    ldr r3, .Lliteral_00dfc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00df58
    ldr r0, .Lloc_00e01c
    bl import_veneer_0006c0

@ File offset 0xdf88.
.Lloc_00df88:
    ldr r0, .Lloc_00e020
    ldr r1, .Lloc_00e014
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e058
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e018
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xdfb8.
.Lloc_00dfb8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xdfc0.
.Lliteral_00dfc0:
    .word 0x3f32b8c3

@ File offset 0xdfc4.
.Lliteral_00dfc4:
    .word 0x01000193

@ File offset 0xdfc8.
.Lloc_00dfc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xdfcc.
.Lloc_00dfcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xdfd0.
.Lloc_00dfd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xdfd4.
.Lloc_00dfd4:
    .fill 0x4, 1, 0x00

@ File offset 0xdfd8.
.Ldata_00dfd8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xdfe8.
.Lloc_00dfe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xdfec.
.Lloc_00dfec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xdff0.
.Lloc_00dff0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xdff4.
.Lloc_00dff4:
    .fill 0x4, 1, 0x00

@ File offset 0xdff8.
.Ldata_00dff8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe014.
.Lloc_00e014:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe018.
.Lloc_00e018:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe01c.
.Lloc_00e01c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe020.
.Lloc_00e020:
    .fill 0x4, 1, 0x00

@ File offset 0xe024.
.Ldata_00e024:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe058.
.Lloc_00e058:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe05c.
.type sub_00e05c, %function
sub_00e05c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00e05c, 0x2c0
    .set .Lloc_00e0c0, sub_00e05c + 0x64
    .set .Lloc_00e0f0, sub_00e05c + 0x94
    .set .Lloc_00e118, sub_00e05c + 0xbc
    .set .Lloc_00e16c, sub_00e05c + 0x110
    .set .Lloc_00e19c, sub_00e05c + 0x140
    .set .Lloc_00e1c4, sub_00e05c + 0x168
    .set .Lloc_00e218, sub_00e05c + 0x1bc
    .set .Lloc_00e248, sub_00e05c + 0x1ec
    .set .Lloc_00e278, sub_00e05c + 0x21c
    .set .Lliteral_00e280, sub_00e05c + 0x224
    .set .Lliteral_00e284, sub_00e05c + 0x228
    .set .Lloc_00e288, sub_00e05c + 0x22c
    .set .Lloc_00e28c, sub_00e05c + 0x230
    .set .Lloc_00e290, sub_00e05c + 0x234
    .set .Lloc_00e294, sub_00e05c + 0x238
    .set .Ldata_00e298, sub_00e05c + 0x23c
    .set .Lloc_00e2a8, sub_00e05c + 0x24c
    .set .Lloc_00e2ac, sub_00e05c + 0x250
    .set .Lloc_00e2b0, sub_00e05c + 0x254
    .set .Lloc_00e2b4, sub_00e05c + 0x258
    .set .Ldata_00e2b8, sub_00e05c + 0x25c
    .set .Lloc_00e2d4, sub_00e05c + 0x278
    .set .Lloc_00e2d8, sub_00e05c + 0x27c
    .set .Lloc_00e2dc, sub_00e05c + 0x280
    .set .Lloc_00e2e0, sub_00e05c + 0x284
    .set .Ldata_00e2e4, sub_00e05c + 0x288
    .set .Lloc_00e318, sub_00e05c + 0x2bc
#else
    ldr r0, .Lloc_00e288
    vldr s0, .Lliteral_00e280
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e28c
    ldr r4, .Lliteral_00e284
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e118
    ldr r0, .Lloc_00e28c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e118
    ldr r0, .Lloc_00e290
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e0f0
    ldr r0, .Lloc_00e290
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e0f0
    ldr r1, .Lloc_00e294
    add r0, pc, #472  @ .Ldata_00e298
    str r4, [r1]

@ File offset 0xe0c0.
.Lloc_00e0c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e284
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e0c0
    ldr r0, .Lloc_00e290
    bl import_veneer_0006c0

@ File offset 0xe0f0.
.Lloc_00e0f0:
    ldr r0, .Lloc_00e294
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e2a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e28c
    bl import_veneer_0006c0

@ File offset 0xe118.
.Lloc_00e118:
    ldr r0, .Lloc_00e2ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e1c4
    ldr r0, .Lloc_00e2ac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e1c4
    ldr r0, .Lloc_00e2b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e19c
    ldr r0, .Lloc_00e2b0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e19c
    ldr r1, .Lloc_00e2b4
    add r0, pc, #332  @ .Ldata_00e2b8
    str r4, [r1]

@ File offset 0xe16c.
.Lloc_00e16c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e284
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e16c
    ldr r0, .Lloc_00e2b0
    bl import_veneer_0006c0

@ File offset 0xe19c.
.Lloc_00e19c:
    ldr r0, .Lloc_00e2b4
    ldr r1, .Lloc_00e2a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e2d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e2ac
    bl import_veneer_0006c0

@ File offset 0xe1c4.
.Lloc_00e1c4:
    ldr r0, .Lloc_00e2d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e278
    ldr r0, .Lloc_00e2d8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e278
    ldr r0, .Lloc_00e2dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e248
    ldr r0, .Lloc_00e2dc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e248
    ldr r1, .Lloc_00e2e0
    add r0, pc, #204  @ .Ldata_00e2e4
    str r4, [r1]

@ File offset 0xe218.
.Lloc_00e218:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e284
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e218
    ldr r0, .Lloc_00e2dc
    bl import_veneer_0006c0

@ File offset 0xe248.
.Lloc_00e248:
    ldr r0, .Lloc_00e2e0
    ldr r1, .Lloc_00e2d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e318
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e2d8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xe278.
.Lloc_00e278:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe280.
.Lliteral_00e280:
    .word 0x3f32b8c3

@ File offset 0xe284.
.Lliteral_00e284:
    .word 0x01000193

@ File offset 0xe288.
.Lloc_00e288:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe28c.
.Lloc_00e28c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe290.
.Lloc_00e290:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe294.
.Lloc_00e294:
    .fill 0x4, 1, 0x00

@ File offset 0xe298.
.Ldata_00e298:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe2a8.
.Lloc_00e2a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe2ac.
.Lloc_00e2ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe2b0.
.Lloc_00e2b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe2b4.
.Lloc_00e2b4:
    .fill 0x4, 1, 0x00

@ File offset 0xe2b8.
.Ldata_00e2b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe2d4.
.Lloc_00e2d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe2d8.
.Lloc_00e2d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe2dc.
.Lloc_00e2dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe2e0.
.Lloc_00e2e0:
    .fill 0x4, 1, 0x00

@ File offset 0xe2e4.
.Ldata_00e2e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe318.
.Lloc_00e318:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe31c.
.type sub_00e31c, %function
sub_00e31c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00e31c, 0x2c0
    .set .Lloc_00e380, sub_00e31c + 0x64
    .set .Lloc_00e3b0, sub_00e31c + 0x94
    .set .Lloc_00e3d8, sub_00e31c + 0xbc
    .set .Lloc_00e42c, sub_00e31c + 0x110
    .set .Lloc_00e45c, sub_00e31c + 0x140
    .set .Lloc_00e484, sub_00e31c + 0x168
    .set .Lloc_00e4d8, sub_00e31c + 0x1bc
    .set .Lloc_00e508, sub_00e31c + 0x1ec
    .set .Lloc_00e538, sub_00e31c + 0x21c
    .set .Lliteral_00e540, sub_00e31c + 0x224
    .set .Lliteral_00e544, sub_00e31c + 0x228
    .set .Lloc_00e548, sub_00e31c + 0x22c
    .set .Lloc_00e54c, sub_00e31c + 0x230
    .set .Lloc_00e550, sub_00e31c + 0x234
    .set .Lloc_00e554, sub_00e31c + 0x238
    .set .Ldata_00e558, sub_00e31c + 0x23c
    .set .Lloc_00e568, sub_00e31c + 0x24c
    .set .Lloc_00e56c, sub_00e31c + 0x250
    .set .Lloc_00e570, sub_00e31c + 0x254
    .set .Lloc_00e574, sub_00e31c + 0x258
    .set .Ldata_00e578, sub_00e31c + 0x25c
    .set .Lloc_00e594, sub_00e31c + 0x278
    .set .Lloc_00e598, sub_00e31c + 0x27c
    .set .Lloc_00e59c, sub_00e31c + 0x280
    .set .Lloc_00e5a0, sub_00e31c + 0x284
    .set .Ldata_00e5a4, sub_00e31c + 0x288
    .set .Lloc_00e5d8, sub_00e31c + 0x2bc
#else
    ldr r0, .Lloc_00e548
    vldr s0, .Lliteral_00e540
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e54c
    ldr r4, .Lliteral_00e544
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e3d8
    ldr r0, .Lloc_00e54c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e3d8
    ldr r0, .Lloc_00e550
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e3b0
    ldr r0, .Lloc_00e550
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e3b0
    ldr r1, .Lloc_00e554
    add r0, pc, #472  @ .Ldata_00e558
    str r4, [r1]

@ File offset 0xe380.
.Lloc_00e380:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e544
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e380
    ldr r0, .Lloc_00e550
    bl import_veneer_0006c0

@ File offset 0xe3b0.
.Lloc_00e3b0:
    ldr r0, .Lloc_00e554
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e568
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e54c
    bl import_veneer_0006c0

@ File offset 0xe3d8.
.Lloc_00e3d8:
    ldr r0, .Lloc_00e56c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e484
    ldr r0, .Lloc_00e56c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e484
    ldr r0, .Lloc_00e570
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e45c
    ldr r0, .Lloc_00e570
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e45c
    ldr r1, .Lloc_00e574
    add r0, pc, #332  @ .Ldata_00e578
    str r4, [r1]

@ File offset 0xe42c.
.Lloc_00e42c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e544
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e42c
    ldr r0, .Lloc_00e570
    bl import_veneer_0006c0

@ File offset 0xe45c.
.Lloc_00e45c:
    ldr r0, .Lloc_00e574
    ldr r1, .Lloc_00e568
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e594
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e56c
    bl import_veneer_0006c0

@ File offset 0xe484.
.Lloc_00e484:
    ldr r0, .Lloc_00e598
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e538
    ldr r0, .Lloc_00e598
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e538
    ldr r0, .Lloc_00e59c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e508
    ldr r0, .Lloc_00e59c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e508
    ldr r1, .Lloc_00e5a0
    add r0, pc, #204  @ .Ldata_00e5a4
    str r4, [r1]

@ File offset 0xe4d8.
.Lloc_00e4d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e544
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e4d8
    ldr r0, .Lloc_00e59c
    bl import_veneer_0006c0

@ File offset 0xe508.
.Lloc_00e508:
    ldr r0, .Lloc_00e5a0
    ldr r1, .Lloc_00e594
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e5d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e598
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xe538.
.Lloc_00e538:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe540.
.Lliteral_00e540:
    .word 0x3f32b8c3

@ File offset 0xe544.
.Lliteral_00e544:
    .word 0x01000193

@ File offset 0xe548.
.Lloc_00e548:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe54c.
.Lloc_00e54c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe550.
.Lloc_00e550:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe554.
.Lloc_00e554:
    .fill 0x4, 1, 0x00

@ File offset 0xe558.
.Ldata_00e558:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe568.
.Lloc_00e568:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe56c.
.Lloc_00e56c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe570.
.Lloc_00e570:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe574.
.Lloc_00e574:
    .fill 0x4, 1, 0x00

@ File offset 0xe578.
.Ldata_00e578:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe594.
.Lloc_00e594:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe598.
.Lloc_00e598:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe59c.
.Lloc_00e59c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe5a0.
.Lloc_00e5a0:
    .fill 0x4, 1, 0x00

@ File offset 0xe5a4.
.Ldata_00e5a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe5d8.
.Lloc_00e5d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe5dc.
.type sub_00e5dc, %function
sub_00e5dc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00e5dc, 0x2c0
    .set .Lloc_00e640, sub_00e5dc + 0x64
    .set .Lloc_00e670, sub_00e5dc + 0x94
    .set .Lloc_00e698, sub_00e5dc + 0xbc
    .set .Lloc_00e6ec, sub_00e5dc + 0x110
    .set .Lloc_00e71c, sub_00e5dc + 0x140
    .set .Lloc_00e744, sub_00e5dc + 0x168
    .set .Lloc_00e798, sub_00e5dc + 0x1bc
    .set .Lloc_00e7c8, sub_00e5dc + 0x1ec
    .set .Lloc_00e7f8, sub_00e5dc + 0x21c
    .set .Lliteral_00e800, sub_00e5dc + 0x224
    .set .Lliteral_00e804, sub_00e5dc + 0x228
    .set .Lloc_00e808, sub_00e5dc + 0x22c
    .set .Lloc_00e80c, sub_00e5dc + 0x230
    .set .Lloc_00e810, sub_00e5dc + 0x234
    .set .Lloc_00e814, sub_00e5dc + 0x238
    .set .Ldata_00e818, sub_00e5dc + 0x23c
    .set .Lloc_00e828, sub_00e5dc + 0x24c
    .set .Lloc_00e82c, sub_00e5dc + 0x250
    .set .Lloc_00e830, sub_00e5dc + 0x254
    .set .Lloc_00e834, sub_00e5dc + 0x258
    .set .Ldata_00e838, sub_00e5dc + 0x25c
    .set .Lloc_00e854, sub_00e5dc + 0x278
    .set .Lloc_00e858, sub_00e5dc + 0x27c
    .set .Lloc_00e85c, sub_00e5dc + 0x280
    .set .Lloc_00e860, sub_00e5dc + 0x284
    .set .Ldata_00e864, sub_00e5dc + 0x288
    .set .Lloc_00e898, sub_00e5dc + 0x2bc
#else
    ldr r0, .Lloc_00e808
    vldr s0, .Lliteral_00e800
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e80c
    ldr r4, .Lliteral_00e804
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e698
    ldr r0, .Lloc_00e80c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e698
    ldr r0, .Lloc_00e810
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e670
    ldr r0, .Lloc_00e810
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e670
    ldr r1, .Lloc_00e814
    add r0, pc, #472  @ .Ldata_00e818
    str r4, [r1]

@ File offset 0xe640.
.Lloc_00e640:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e804
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e640
    ldr r0, .Lloc_00e810
    bl import_veneer_0006c0

@ File offset 0xe670.
.Lloc_00e670:
    ldr r0, .Lloc_00e814
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e828
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e80c
    bl import_veneer_0006c0

@ File offset 0xe698.
.Lloc_00e698:
    ldr r0, .Lloc_00e82c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e744
    ldr r0, .Lloc_00e82c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e744
    ldr r0, .Lloc_00e830
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e71c
    ldr r0, .Lloc_00e830
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e71c
    ldr r1, .Lloc_00e834
    add r0, pc, #332  @ .Ldata_00e838
    str r4, [r1]

@ File offset 0xe6ec.
.Lloc_00e6ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e804
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e6ec
    ldr r0, .Lloc_00e830
    bl import_veneer_0006c0

@ File offset 0xe71c.
.Lloc_00e71c:
    ldr r0, .Lloc_00e834
    ldr r1, .Lloc_00e828
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e854
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e82c
    bl import_veneer_0006c0

@ File offset 0xe744.
.Lloc_00e744:
    ldr r0, .Lloc_00e858
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e7f8
    ldr r0, .Lloc_00e858
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e7f8
    ldr r0, .Lloc_00e85c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e7c8
    ldr r0, .Lloc_00e85c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e7c8
    ldr r1, .Lloc_00e860
    add r0, pc, #204  @ .Ldata_00e864
    str r4, [r1]

@ File offset 0xe798.
.Lloc_00e798:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e804
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e798
    ldr r0, .Lloc_00e85c
    bl import_veneer_0006c0

@ File offset 0xe7c8.
.Lloc_00e7c8:
    ldr r0, .Lloc_00e860
    ldr r1, .Lloc_00e854
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00e898
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e858
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xe7f8.
.Lloc_00e7f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xe800.
.Lliteral_00e800:
    .word 0x3f32b8c3

@ File offset 0xe804.
.Lliteral_00e804:
    .word 0x01000193

@ File offset 0xe808.
.Lloc_00e808:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe80c.
.Lloc_00e80c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe810.
.Lloc_00e810:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe814.
.Lloc_00e814:
    .fill 0x4, 1, 0x00

@ File offset 0xe818.
.Ldata_00e818:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe828.
.Lloc_00e828:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe82c.
.Lloc_00e82c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe830.
.Lloc_00e830:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe834.
.Lloc_00e834:
    .fill 0x4, 1, 0x00

@ File offset 0xe838.
.Ldata_00e838:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe854.
.Lloc_00e854:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe858.
.Lloc_00e858:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe85c.
.Lloc_00e85c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe860.
.Lloc_00e860:
    .fill 0x4, 1, 0x00

@ File offset 0xe864.
.Ldata_00e864:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe898.
.Lloc_00e898:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xe89c.
.type sub_00e89c, %function
sub_00e89c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00e89c, 0x2c0
    .set .Lloc_00e900, sub_00e89c + 0x64
    .set .Lloc_00e930, sub_00e89c + 0x94
    .set .Lloc_00e958, sub_00e89c + 0xbc
    .set .Lloc_00e9ac, sub_00e89c + 0x110
    .set .Lloc_00e9dc, sub_00e89c + 0x140
    .set .Lloc_00ea04, sub_00e89c + 0x168
    .set .Lloc_00ea58, sub_00e89c + 0x1bc
    .set .Lloc_00ea88, sub_00e89c + 0x1ec
    .set .Lloc_00eab8, sub_00e89c + 0x21c
    .set .Lliteral_00eac0, sub_00e89c + 0x224
    .set .Lliteral_00eac4, sub_00e89c + 0x228
    .set .Lloc_00eac8, sub_00e89c + 0x22c
    .set .Lloc_00eacc, sub_00e89c + 0x230
    .set .Lloc_00ead0, sub_00e89c + 0x234
    .set .Lloc_00ead4, sub_00e89c + 0x238
    .set .Ldata_00ead8, sub_00e89c + 0x23c
    .set .Lloc_00eae8, sub_00e89c + 0x24c
    .set .Lloc_00eaec, sub_00e89c + 0x250
    .set .Lloc_00eaf0, sub_00e89c + 0x254
    .set .Lloc_00eaf4, sub_00e89c + 0x258
    .set .Ldata_00eaf8, sub_00e89c + 0x25c
    .set .Lloc_00eb14, sub_00e89c + 0x278
    .set .Lloc_00eb18, sub_00e89c + 0x27c
    .set .Lloc_00eb1c, sub_00e89c + 0x280
    .set .Lloc_00eb20, sub_00e89c + 0x284
    .set .Ldata_00eb24, sub_00e89c + 0x288
    .set .Lloc_00eb58, sub_00e89c + 0x2bc
#else
    ldr r0, .Lloc_00eac8
    vldr s0, .Lliteral_00eac0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00eacc
    ldr r4, .Lliteral_00eac4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e958
    ldr r0, .Lloc_00eacc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e958
    ldr r0, .Lloc_00ead0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e930
    ldr r0, .Lloc_00ead0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00e930
    ldr r1, .Lloc_00ead4
    add r0, pc, #472  @ .Ldata_00ead8
    str r4, [r1]

@ File offset 0xe900.
.Lloc_00e900:
    ldr r2, [r1]
    ldr r3, .Lliteral_00eac4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e900
    ldr r0, .Lloc_00ead0
    bl import_veneer_0006c0

@ File offset 0xe930.
.Lloc_00e930:
    ldr r0, .Lloc_00ead4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00eae8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00eacc
    bl import_veneer_0006c0

@ File offset 0xe958.
.Lloc_00e958:
    ldr r0, .Lloc_00eaec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ea04
    ldr r0, .Lloc_00eaec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ea04
    ldr r0, .Lloc_00eaf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e9dc
    ldr r0, .Lloc_00eaf0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00e9dc
    ldr r1, .Lloc_00eaf4
    add r0, pc, #332  @ .Ldata_00eaf8
    str r4, [r1]

@ File offset 0xe9ac.
.Lloc_00e9ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00eac4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e9ac
    ldr r0, .Lloc_00eaf0
    bl import_veneer_0006c0

@ File offset 0xe9dc.
.Lloc_00e9dc:
    ldr r0, .Lloc_00eaf4
    ldr r1, .Lloc_00eae8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00eb14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00eaec
    bl import_veneer_0006c0

@ File offset 0xea04.
.Lloc_00ea04:
    ldr r0, .Lloc_00eb18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eab8
    ldr r0, .Lloc_00eb18
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00eab8
    ldr r0, .Lloc_00eb1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ea88
    ldr r0, .Lloc_00eb1c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ea88
    ldr r1, .Lloc_00eb20
    add r0, pc, #204  @ .Ldata_00eb24
    str r4, [r1]

@ File offset 0xea58.
.Lloc_00ea58:
    ldr r2, [r1]
    ldr r3, .Lliteral_00eac4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ea58
    ldr r0, .Lloc_00eb1c
    bl import_veneer_0006c0

@ File offset 0xea88.
.Lloc_00ea88:
    ldr r0, .Lloc_00eb20
    ldr r1, .Lloc_00eb14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00eb58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00eb18
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xeab8.
.Lloc_00eab8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xeac0.
.Lliteral_00eac0:
    .word 0x3f32b8c3

@ File offset 0xeac4.
.Lliteral_00eac4:
    .word 0x01000193

@ File offset 0xeac8.
.Lloc_00eac8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xeacc.
.Lloc_00eacc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xead0.
.Lloc_00ead0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xead4.
.Lloc_00ead4:
    .fill 0x4, 1, 0x00

@ File offset 0xead8.
.Ldata_00ead8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xeae8.
.Lloc_00eae8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xeaec.
.Lloc_00eaec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xeaf0.
.Lloc_00eaf0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xeaf4.
.Lloc_00eaf4:
    .fill 0x4, 1, 0x00

@ File offset 0xeaf8.
.Ldata_00eaf8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xeb14.
.Lloc_00eb14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xeb18.
.Lloc_00eb18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xeb1c.
.Lloc_00eb1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xeb20.
.Lloc_00eb20:
    .fill 0x4, 1, 0x00

@ File offset 0xeb24.
.Ldata_00eb24:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xeb58.
.Lloc_00eb58:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xeb5c.
.type sub_00eb5c, %function
sub_00eb5c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00eb5c, 0x2c0
    .set .Lloc_00ebc0, sub_00eb5c + 0x64
    .set .Lloc_00ebf0, sub_00eb5c + 0x94
    .set .Lloc_00ec18, sub_00eb5c + 0xbc
    .set .Lloc_00ec6c, sub_00eb5c + 0x110
    .set .Lloc_00ec9c, sub_00eb5c + 0x140
    .set .Lloc_00ecc4, sub_00eb5c + 0x168
    .set .Lloc_00ed18, sub_00eb5c + 0x1bc
    .set .Lloc_00ed48, sub_00eb5c + 0x1ec
    .set .Lloc_00ed78, sub_00eb5c + 0x21c
    .set .Lliteral_00ed80, sub_00eb5c + 0x224
    .set .Lliteral_00ed84, sub_00eb5c + 0x228
    .set .Lloc_00ed88, sub_00eb5c + 0x22c
    .set .Lloc_00ed8c, sub_00eb5c + 0x230
    .set .Lloc_00ed90, sub_00eb5c + 0x234
    .set .Lloc_00ed94, sub_00eb5c + 0x238
    .set .Ldata_00ed98, sub_00eb5c + 0x23c
    .set .Lloc_00eda8, sub_00eb5c + 0x24c
    .set .Lloc_00edac, sub_00eb5c + 0x250
    .set .Lloc_00edb0, sub_00eb5c + 0x254
    .set .Lloc_00edb4, sub_00eb5c + 0x258
    .set .Ldata_00edb8, sub_00eb5c + 0x25c
    .set .Lloc_00edd4, sub_00eb5c + 0x278
    .set .Lloc_00edd8, sub_00eb5c + 0x27c
    .set .Lloc_00eddc, sub_00eb5c + 0x280
    .set .Lloc_00ede0, sub_00eb5c + 0x284
    .set .Ldata_00ede4, sub_00eb5c + 0x288
    .set .Lloc_00ee18, sub_00eb5c + 0x2bc
#else
    ldr r0, .Lloc_00ed88
    vldr s0, .Lliteral_00ed80
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ed8c
    ldr r4, .Lliteral_00ed84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ec18
    ldr r0, .Lloc_00ed8c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00ec18
    ldr r0, .Lloc_00ed90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ebf0
    ldr r0, .Lloc_00ed90
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00ebf0
    ldr r1, .Lloc_00ed94
    add r0, pc, #472  @ .Ldata_00ed98
    str r4, [r1]

@ File offset 0xebc0.
.Lloc_00ebc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ed84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ebc0
    ldr r0, .Lloc_00ed90
    bl import_veneer_0006c0

@ File offset 0xebf0.
.Lloc_00ebf0:
    ldr r0, .Lloc_00ed94
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00eda8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ed8c
    bl import_veneer_0006c0

@ File offset 0xec18.
.Lloc_00ec18:
    ldr r0, .Lloc_00edac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ecc4
    ldr r0, .Lloc_00edac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ecc4
    ldr r0, .Lloc_00edb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ec9c
    ldr r0, .Lloc_00edb0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ec9c
    ldr r1, .Lloc_00edb4
    add r0, pc, #332  @ .Ldata_00edb8
    str r4, [r1]

@ File offset 0xec6c.
.Lloc_00ec6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ed84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ec6c
    ldr r0, .Lloc_00edb0
    bl import_veneer_0006c0

@ File offset 0xec9c.
.Lloc_00ec9c:
    ldr r0, .Lloc_00edb4
    ldr r1, .Lloc_00eda8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00edd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00edac
    bl import_veneer_0006c0

@ File offset 0xecc4.
.Lloc_00ecc4:
    ldr r0, .Lloc_00edd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ed78
    ldr r0, .Lloc_00edd8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ed78
    ldr r0, .Lloc_00eddc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ed48
    ldr r0, .Lloc_00eddc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ed48
    ldr r1, .Lloc_00ede0
    add r0, pc, #204  @ .Ldata_00ede4
    str r4, [r1]

@ File offset 0xed18.
.Lloc_00ed18:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ed84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ed18
    ldr r0, .Lloc_00eddc
    bl import_veneer_0006c0

@ File offset 0xed48.
.Lloc_00ed48:
    ldr r0, .Lloc_00ede0
    ldr r1, .Lloc_00edd4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00ee18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00edd8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xed78.
.Lloc_00ed78:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xed80.
.Lliteral_00ed80:
    .word 0x3f32b8c3

@ File offset 0xed84.
.Lliteral_00ed84:
    .word 0x01000193

@ File offset 0xed88.
.Lloc_00ed88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xed8c.
.Lloc_00ed8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xed90.
.Lloc_00ed90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xed94.
.Lloc_00ed94:
    .fill 0x4, 1, 0x00

@ File offset 0xed98.
.Ldata_00ed98:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xeda8.
.Lloc_00eda8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xedac.
.Lloc_00edac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xedb0.
.Lloc_00edb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xedb4.
.Lloc_00edb4:
    .fill 0x4, 1, 0x00

@ File offset 0xedb8.
.Ldata_00edb8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xedd4.
.Lloc_00edd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xedd8.
.Lloc_00edd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xeddc.
.Lloc_00eddc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xede0.
.Lloc_00ede0:
    .fill 0x4, 1, 0x00

@ File offset 0xede4.
.Ldata_00ede4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xee18.
.Lloc_00ee18:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xee1c.
.type sub_00ee1c, %function
sub_00ee1c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00ee1c, 0x2c0
    .set .Lloc_00ee80, sub_00ee1c + 0x64
    .set .Lloc_00eeb0, sub_00ee1c + 0x94
    .set .Lloc_00eed8, sub_00ee1c + 0xbc
    .set .Lloc_00ef2c, sub_00ee1c + 0x110
    .set .Lloc_00ef5c, sub_00ee1c + 0x140
    .set .Lloc_00ef84, sub_00ee1c + 0x168
    .set .Lloc_00efd8, sub_00ee1c + 0x1bc
    .set .Lloc_00f008, sub_00ee1c + 0x1ec
    .set .Lloc_00f038, sub_00ee1c + 0x21c
    .set .Lliteral_00f040, sub_00ee1c + 0x224
    .set .Lliteral_00f044, sub_00ee1c + 0x228
    .set .Lloc_00f048, sub_00ee1c + 0x22c
    .set .Lloc_00f04c, sub_00ee1c + 0x230
    .set .Lloc_00f050, sub_00ee1c + 0x234
    .set .Lloc_00f054, sub_00ee1c + 0x238
    .set .Ldata_00f058, sub_00ee1c + 0x23c
    .set .Lloc_00f068, sub_00ee1c + 0x24c
    .set .Lloc_00f06c, sub_00ee1c + 0x250
    .set .Lloc_00f070, sub_00ee1c + 0x254
    .set .Lloc_00f074, sub_00ee1c + 0x258
    .set .Ldata_00f078, sub_00ee1c + 0x25c
    .set .Lloc_00f094, sub_00ee1c + 0x278
    .set .Lloc_00f098, sub_00ee1c + 0x27c
    .set .Lloc_00f09c, sub_00ee1c + 0x280
    .set .Lloc_00f0a0, sub_00ee1c + 0x284
    .set .Ldata_00f0a4, sub_00ee1c + 0x288
    .set .Lloc_00f0d8, sub_00ee1c + 0x2bc
#else
    ldr r0, .Lloc_00f048
    vldr s0, .Lliteral_00f040
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f04c
    ldr r4, .Lliteral_00f044
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eed8
    ldr r0, .Lloc_00f04c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00eed8
    ldr r0, .Lloc_00f050
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eeb0
    ldr r0, .Lloc_00f050
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00eeb0
    ldr r1, .Lloc_00f054
    add r0, pc, #472  @ .Ldata_00f058
    str r4, [r1]

@ File offset 0xee80.
.Lloc_00ee80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f044
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ee80
    ldr r0, .Lloc_00f050
    bl import_veneer_0006c0

@ File offset 0xeeb0.
.Lloc_00eeb0:
    ldr r0, .Lloc_00f054
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f068
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f04c
    bl import_veneer_0006c0

@ File offset 0xeed8.
.Lloc_00eed8:
    ldr r0, .Lloc_00f06c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ef84
    ldr r0, .Lloc_00f06c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ef84
    ldr r0, .Lloc_00f070
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ef5c
    ldr r0, .Lloc_00f070
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ef5c
    ldr r1, .Lloc_00f074
    add r0, pc, #332  @ .Ldata_00f078
    str r4, [r1]

@ File offset 0xef2c.
.Lloc_00ef2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f044
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ef2c
    ldr r0, .Lloc_00f070
    bl import_veneer_0006c0

@ File offset 0xef5c.
.Lloc_00ef5c:
    ldr r0, .Lloc_00f074
    ldr r1, .Lloc_00f068
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f094
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f06c
    bl import_veneer_0006c0

@ File offset 0xef84.
.Lloc_00ef84:
    ldr r0, .Lloc_00f098
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f038
    ldr r0, .Lloc_00f098
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f038
    ldr r0, .Lloc_00f09c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f008
    ldr r0, .Lloc_00f09c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f008
    ldr r1, .Lloc_00f0a0
    add r0, pc, #204  @ .Ldata_00f0a4
    str r4, [r1]

@ File offset 0xefd8.
.Lloc_00efd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f044
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00efd8
    ldr r0, .Lloc_00f09c
    bl import_veneer_0006c0

@ File offset 0xf008.
.Lloc_00f008:
    ldr r0, .Lloc_00f0a0
    ldr r1, .Lloc_00f094
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f0d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00f098
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xf038.
.Lloc_00f038:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xf040.
.Lliteral_00f040:
    .word 0x3f32b8c3

@ File offset 0xf044.
.Lliteral_00f044:
    .word 0x01000193

@ File offset 0xf048.
.Lloc_00f048:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf04c.
.Lloc_00f04c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf050.
.Lloc_00f050:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf054.
.Lloc_00f054:
    .fill 0x4, 1, 0x00

@ File offset 0xf058.
.Ldata_00f058:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf068.
.Lloc_00f068:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xf06c.
.Lloc_00f06c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xf070.
.Lloc_00f070:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xf074.
.Lloc_00f074:
    .fill 0x4, 1, 0x00

@ File offset 0xf078.
.Ldata_00f078:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xf094.
.Lloc_00f094:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xf098.
.Lloc_00f098:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xf09c.
.Lloc_00f09c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xf0a0.
.Lloc_00f0a0:
    .fill 0x4, 1, 0x00

@ File offset 0xf0a4.
.Ldata_00f0a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xf0d8.
.Lloc_00f0d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xf0dc.
.type sub_00f0dc, %function
sub_00f0dc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00f0dc, 0x2c0
    .set .Lloc_00f140, sub_00f0dc + 0x64
    .set .Lloc_00f170, sub_00f0dc + 0x94
    .set .Lloc_00f198, sub_00f0dc + 0xbc
    .set .Lloc_00f1ec, sub_00f0dc + 0x110
    .set .Lloc_00f21c, sub_00f0dc + 0x140
    .set .Lloc_00f244, sub_00f0dc + 0x168
    .set .Lloc_00f298, sub_00f0dc + 0x1bc
    .set .Lloc_00f2c8, sub_00f0dc + 0x1ec
    .set .Lloc_00f2f8, sub_00f0dc + 0x21c
    .set .Lliteral_00f300, sub_00f0dc + 0x224
    .set .Lliteral_00f304, sub_00f0dc + 0x228
    .set .Lloc_00f308, sub_00f0dc + 0x22c
    .set .Lloc_00f30c, sub_00f0dc + 0x230
    .set .Lloc_00f310, sub_00f0dc + 0x234
    .set .Lloc_00f314, sub_00f0dc + 0x238
    .set .Ldata_00f318, sub_00f0dc + 0x23c
    .set .Lloc_00f328, sub_00f0dc + 0x24c
    .set .Lloc_00f32c, sub_00f0dc + 0x250
    .set .Lloc_00f330, sub_00f0dc + 0x254
    .set .Lloc_00f334, sub_00f0dc + 0x258
    .set .Ldata_00f338, sub_00f0dc + 0x25c
    .set .Lloc_00f354, sub_00f0dc + 0x278
    .set .Lloc_00f358, sub_00f0dc + 0x27c
    .set .Lloc_00f35c, sub_00f0dc + 0x280
    .set .Lloc_00f360, sub_00f0dc + 0x284
    .set .Ldata_00f364, sub_00f0dc + 0x288
    .set .Lloc_00f398, sub_00f0dc + 0x2bc
#else
    ldr r0, .Lloc_00f308
    vldr s0, .Lliteral_00f300
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f30c
    ldr r4, .Lliteral_00f304
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f198
    ldr r0, .Lloc_00f30c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f198
    ldr r0, .Lloc_00f310
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f170
    ldr r0, .Lloc_00f310
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f170
    ldr r1, .Lloc_00f314
    add r0, pc, #472  @ .Ldata_00f318
    str r4, [r1]

@ File offset 0xf140.
.Lloc_00f140:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f304
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f140
    ldr r0, .Lloc_00f310
    bl import_veneer_0006c0

@ File offset 0xf170.
.Lloc_00f170:
    ldr r0, .Lloc_00f314
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f328
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f30c
    bl import_veneer_0006c0

@ File offset 0xf198.
.Lloc_00f198:
    ldr r0, .Lloc_00f32c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f244
    ldr r0, .Lloc_00f32c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f244
    ldr r0, .Lloc_00f330
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f21c
    ldr r0, .Lloc_00f330
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f21c
    ldr r1, .Lloc_00f334
    add r0, pc, #332  @ .Ldata_00f338
    str r4, [r1]

@ File offset 0xf1ec.
.Lloc_00f1ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f304
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f1ec
    ldr r0, .Lloc_00f330
    bl import_veneer_0006c0

@ File offset 0xf21c.
.Lloc_00f21c:
    ldr r0, .Lloc_00f334
    ldr r1, .Lloc_00f328
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f354
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f32c
    bl import_veneer_0006c0

@ File offset 0xf244.
.Lloc_00f244:
    ldr r0, .Lloc_00f358
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f2f8
    ldr r0, .Lloc_00f358
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f2f8
    ldr r0, .Lloc_00f35c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f2c8
    ldr r0, .Lloc_00f35c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f2c8
    ldr r1, .Lloc_00f360
    add r0, pc, #204  @ .Ldata_00f364
    str r4, [r1]

@ File offset 0xf298.
.Lloc_00f298:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f304
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f298
    ldr r0, .Lloc_00f35c
    bl import_veneer_0006c0

@ File offset 0xf2c8.
.Lloc_00f2c8:
    ldr r0, .Lloc_00f360
    ldr r1, .Lloc_00f354
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f398
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00f358
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xf2f8.
.Lloc_00f2f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xf300.
.Lliteral_00f300:
    .word 0x3f32b8c3

@ File offset 0xf304.
.Lliteral_00f304:
    .word 0x01000193

@ File offset 0xf308.
.Lloc_00f308:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf30c.
.Lloc_00f30c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf310.
.Lloc_00f310:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf314.
.Lloc_00f314:
    .fill 0x4, 1, 0x00

@ File offset 0xf318.
.Ldata_00f318:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf328.
.Lloc_00f328:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xf32c.
.Lloc_00f32c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xf330.
.Lloc_00f330:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xf334.
.Lloc_00f334:
    .fill 0x4, 1, 0x00

@ File offset 0xf338.
.Ldata_00f338:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xf354.
.Lloc_00f354:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xf358.
.Lloc_00f358:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xf35c.
.Lloc_00f35c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xf360.
.Lloc_00f360:
    .fill 0x4, 1, 0x00

@ File offset 0xf364.
.Ldata_00f364:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xf398.
.Lloc_00f398:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xf39c.
.type sub_00f39c, %function
sub_00f39c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00f39c, 0x2c0
    .set .Lloc_00f400, sub_00f39c + 0x64
    .set .Lloc_00f430, sub_00f39c + 0x94
    .set .Lloc_00f458, sub_00f39c + 0xbc
    .set .Lloc_00f4ac, sub_00f39c + 0x110
    .set .Lloc_00f4dc, sub_00f39c + 0x140
    .set .Lloc_00f504, sub_00f39c + 0x168
    .set .Lloc_00f558, sub_00f39c + 0x1bc
    .set .Lloc_00f588, sub_00f39c + 0x1ec
    .set .Lloc_00f5b8, sub_00f39c + 0x21c
    .set .Lliteral_00f5c0, sub_00f39c + 0x224
    .set .Lliteral_00f5c4, sub_00f39c + 0x228
    .set .Lloc_00f5c8, sub_00f39c + 0x22c
    .set .Lloc_00f5cc, sub_00f39c + 0x230
    .set .Lloc_00f5d0, sub_00f39c + 0x234
    .set .Lloc_00f5d4, sub_00f39c + 0x238
    .set .Ldata_00f5d8, sub_00f39c + 0x23c
    .set .Lloc_00f5e8, sub_00f39c + 0x24c
    .set .Lloc_00f5ec, sub_00f39c + 0x250
    .set .Lloc_00f5f0, sub_00f39c + 0x254
    .set .Lloc_00f5f4, sub_00f39c + 0x258
    .set .Ldata_00f5f8, sub_00f39c + 0x25c
    .set .Lloc_00f614, sub_00f39c + 0x278
    .set .Lloc_00f618, sub_00f39c + 0x27c
    .set .Lloc_00f61c, sub_00f39c + 0x280
    .set .Lloc_00f620, sub_00f39c + 0x284
    .set .Ldata_00f624, sub_00f39c + 0x288
    .set .Lloc_00f658, sub_00f39c + 0x2bc
#else
    ldr r0, .Lloc_00f5c8
    vldr s0, .Lliteral_00f5c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f5cc
    ldr r4, .Lliteral_00f5c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f458
    ldr r0, .Lloc_00f5cc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f458
    ldr r0, .Lloc_00f5d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f430
    ldr r0, .Lloc_00f5d0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f430
    ldr r1, .Lloc_00f5d4
    add r0, pc, #472  @ .Ldata_00f5d8
    str r4, [r1]

@ File offset 0xf400.
.Lloc_00f400:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f5c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f400
    ldr r0, .Lloc_00f5d0
    bl import_veneer_0006c0

@ File offset 0xf430.
.Lloc_00f430:
    ldr r0, .Lloc_00f5d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f5e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f5cc
    bl import_veneer_0006c0

@ File offset 0xf458.
.Lloc_00f458:
    ldr r0, .Lloc_00f5ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f504
    ldr r0, .Lloc_00f5ec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f504
    ldr r0, .Lloc_00f5f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f4dc
    ldr r0, .Lloc_00f5f0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f4dc
    ldr r1, .Lloc_00f5f4
    add r0, pc, #332  @ .Ldata_00f5f8
    str r4, [r1]

@ File offset 0xf4ac.
.Lloc_00f4ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f5c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f4ac
    ldr r0, .Lloc_00f5f0
    bl import_veneer_0006c0

@ File offset 0xf4dc.
.Lloc_00f4dc:
    ldr r0, .Lloc_00f5f4
    ldr r1, .Lloc_00f5e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f614
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f5ec
    bl import_veneer_0006c0

@ File offset 0xf504.
.Lloc_00f504:
    ldr r0, .Lloc_00f618
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f5b8
    ldr r0, .Lloc_00f618
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f5b8
    ldr r0, .Lloc_00f61c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f588
    ldr r0, .Lloc_00f61c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f588
    ldr r1, .Lloc_00f620
    add r0, pc, #204  @ .Ldata_00f624
    str r4, [r1]

@ File offset 0xf558.
.Lloc_00f558:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f5c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f558
    ldr r0, .Lloc_00f61c
    bl import_veneer_0006c0

@ File offset 0xf588.
.Lloc_00f588:
    ldr r0, .Lloc_00f620
    ldr r1, .Lloc_00f614
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f658
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00f618
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xf5b8.
.Lloc_00f5b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xf5c0.
.Lliteral_00f5c0:
    .word 0x3f32b8c3

@ File offset 0xf5c4.
.Lliteral_00f5c4:
    .word 0x01000193

@ File offset 0xf5c8.
.Lloc_00f5c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf5cc.
.Lloc_00f5cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf5d0.
.Lloc_00f5d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf5d4.
.Lloc_00f5d4:
    .fill 0x4, 1, 0x00

@ File offset 0xf5d8.
.Ldata_00f5d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf5e8.
.Lloc_00f5e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xf5ec.
.Lloc_00f5ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xf5f0.
.Lloc_00f5f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xf5f4.
.Lloc_00f5f4:
    .fill 0x4, 1, 0x00

@ File offset 0xf5f8.
.Ldata_00f5f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xf614.
.Lloc_00f614:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xf618.
.Lloc_00f618:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xf61c.
.Lloc_00f61c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xf620.
.Lloc_00f620:
    .fill 0x4, 1, 0x00

@ File offset 0xf624.
.Ldata_00f624:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xf658.
.Lloc_00f658:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xf65c.
.type sub_00f65c, %function
sub_00f65c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00f65c, 0x2c0
    .set .Lloc_00f6c0, sub_00f65c + 0x64
    .set .Lloc_00f6f0, sub_00f65c + 0x94
    .set .Lloc_00f718, sub_00f65c + 0xbc
    .set .Lloc_00f76c, sub_00f65c + 0x110
    .set .Lloc_00f79c, sub_00f65c + 0x140
    .set .Lloc_00f7c4, sub_00f65c + 0x168
    .set .Lloc_00f818, sub_00f65c + 0x1bc
    .set .Lloc_00f848, sub_00f65c + 0x1ec
    .set .Lloc_00f878, sub_00f65c + 0x21c
    .set .Lliteral_00f880, sub_00f65c + 0x224
    .set .Lliteral_00f884, sub_00f65c + 0x228
    .set .Lloc_00f888, sub_00f65c + 0x22c
    .set .Lloc_00f88c, sub_00f65c + 0x230
    .set .Lloc_00f890, sub_00f65c + 0x234
    .set .Lloc_00f894, sub_00f65c + 0x238
    .set .Ldata_00f898, sub_00f65c + 0x23c
    .set .Lloc_00f8a8, sub_00f65c + 0x24c
    .set .Lloc_00f8ac, sub_00f65c + 0x250
    .set .Lloc_00f8b0, sub_00f65c + 0x254
    .set .Lloc_00f8b4, sub_00f65c + 0x258
    .set .Ldata_00f8b8, sub_00f65c + 0x25c
    .set .Lloc_00f8d4, sub_00f65c + 0x278
    .set .Lloc_00f8d8, sub_00f65c + 0x27c
    .set .Lloc_00f8dc, sub_00f65c + 0x280
    .set .Lloc_00f8e0, sub_00f65c + 0x284
    .set .Ldata_00f8e4, sub_00f65c + 0x288
    .set .Lloc_00f918, sub_00f65c + 0x2bc
#else
    ldr r0, .Lloc_00f888
    vldr s0, .Lliteral_00f880
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f88c
    ldr r4, .Lliteral_00f884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f718
    ldr r0, .Lloc_00f88c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f718
    ldr r0, .Lloc_00f890
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f6f0
    ldr r0, .Lloc_00f890
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f6f0
    ldr r1, .Lloc_00f894
    add r0, pc, #472  @ .Ldata_00f898
    str r4, [r1]

@ File offset 0xf6c0.
.Lloc_00f6c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f884
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f6c0
    ldr r0, .Lloc_00f890
    bl import_veneer_0006c0

@ File offset 0xf6f0.
.Lloc_00f6f0:
    ldr r0, .Lloc_00f894
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f8a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f88c
    bl import_veneer_0006c0

@ File offset 0xf718.
.Lloc_00f718:
    ldr r0, .Lloc_00f8ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f7c4
    ldr r0, .Lloc_00f8ac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f7c4
    ldr r0, .Lloc_00f8b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f79c
    ldr r0, .Lloc_00f8b0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f79c
    ldr r1, .Lloc_00f8b4
    add r0, pc, #332  @ .Ldata_00f8b8
    str r4, [r1]

@ File offset 0xf76c.
.Lloc_00f76c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f884
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f76c
    ldr r0, .Lloc_00f8b0
    bl import_veneer_0006c0

@ File offset 0xf79c.
.Lloc_00f79c:
    ldr r0, .Lloc_00f8b4
    ldr r1, .Lloc_00f8a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f8d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f8ac
    bl import_veneer_0006c0

@ File offset 0xf7c4.
.Lloc_00f7c4:
    ldr r0, .Lloc_00f8d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f878
    ldr r0, .Lloc_00f8d8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f878
    ldr r0, .Lloc_00f8dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f848
    ldr r0, .Lloc_00f8dc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f848
    ldr r1, .Lloc_00f8e0
    add r0, pc, #204  @ .Ldata_00f8e4
    str r4, [r1]

@ File offset 0xf818.
.Lloc_00f818:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f884
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f818
    ldr r0, .Lloc_00f8dc
    bl import_veneer_0006c0

@ File offset 0xf848.
.Lloc_00f848:
    ldr r0, .Lloc_00f8e0
    ldr r1, .Lloc_00f8d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00f918
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00f8d8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xf878.
.Lloc_00f878:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xf880.
.Lliteral_00f880:
    .word 0x3f32b8c3

@ File offset 0xf884.
.Lliteral_00f884:
    .word 0x01000193

@ File offset 0xf888.
.Lloc_00f888:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf88c.
.Lloc_00f88c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf890.
.Lloc_00f890:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf894.
.Lloc_00f894:
    .fill 0x4, 1, 0x00

@ File offset 0xf898.
.Ldata_00f898:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf8a8.
.Lloc_00f8a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xf8ac.
.Lloc_00f8ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xf8b0.
.Lloc_00f8b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xf8b4.
.Lloc_00f8b4:
    .fill 0x4, 1, 0x00

@ File offset 0xf8b8.
.Ldata_00f8b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xf8d4.
.Lloc_00f8d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xf8d8.
.Lloc_00f8d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xf8dc.
.Lloc_00f8dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xf8e0.
.Lloc_00f8e0:
    .fill 0x4, 1, 0x00

@ File offset 0xf8e4.
.Ldata_00f8e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xf918.
.Lloc_00f918:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xf91c.
.type sub_00f91c, %function
sub_00f91c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00f91c, 0x2c0
    .set .Lloc_00f980, sub_00f91c + 0x64
    .set .Lloc_00f9b0, sub_00f91c + 0x94
    .set .Lloc_00f9d8, sub_00f91c + 0xbc
    .set .Lloc_00fa2c, sub_00f91c + 0x110
    .set .Lloc_00fa5c, sub_00f91c + 0x140
    .set .Lloc_00fa84, sub_00f91c + 0x168
    .set .Lloc_00fad8, sub_00f91c + 0x1bc
    .set .Lloc_00fb08, sub_00f91c + 0x1ec
    .set .Lloc_00fb38, sub_00f91c + 0x21c
    .set .Lliteral_00fb40, sub_00f91c + 0x224
    .set .Lliteral_00fb44, sub_00f91c + 0x228
    .set .Lloc_00fb48, sub_00f91c + 0x22c
    .set .Lloc_00fb4c, sub_00f91c + 0x230
    .set .Lloc_00fb50, sub_00f91c + 0x234
    .set .Lloc_00fb54, sub_00f91c + 0x238
    .set .Ldata_00fb58, sub_00f91c + 0x23c
    .set .Lloc_00fb68, sub_00f91c + 0x24c
    .set .Lloc_00fb6c, sub_00f91c + 0x250
    .set .Lloc_00fb70, sub_00f91c + 0x254
    .set .Lloc_00fb74, sub_00f91c + 0x258
    .set .Ldata_00fb78, sub_00f91c + 0x25c
    .set .Lloc_00fb94, sub_00f91c + 0x278
    .set .Lloc_00fb98, sub_00f91c + 0x27c
    .set .Lloc_00fb9c, sub_00f91c + 0x280
    .set .Lloc_00fba0, sub_00f91c + 0x284
    .set .Ldata_00fba4, sub_00f91c + 0x288
    .set .Lloc_00fbd8, sub_00f91c + 0x2bc
#else
    ldr r0, .Lloc_00fb48
    vldr s0, .Lliteral_00fb40
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00fb4c
    ldr r4, .Lliteral_00fb44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f9d8
    ldr r0, .Lloc_00fb4c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f9d8
    ldr r0, .Lloc_00fb50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f9b0
    ldr r0, .Lloc_00fb50
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00f9b0
    ldr r1, .Lloc_00fb54
    add r0, pc, #472  @ .Ldata_00fb58
    str r4, [r1]

@ File offset 0xf980.
.Lloc_00f980:
    ldr r2, [r1]
    ldr r3, .Lliteral_00fb44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f980
    ldr r0, .Lloc_00fb50
    bl import_veneer_0006c0

@ File offset 0xf9b0.
.Lloc_00f9b0:
    ldr r0, .Lloc_00fb54
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00fb68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fb4c
    bl import_veneer_0006c0

@ File offset 0xf9d8.
.Lloc_00f9d8:
    ldr r0, .Lloc_00fb6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fa84
    ldr r0, .Lloc_00fb6c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fa84
    ldr r0, .Lloc_00fb70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fa5c
    ldr r0, .Lloc_00fb70
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fa5c
    ldr r1, .Lloc_00fb74
    add r0, pc, #332  @ .Ldata_00fb78
    str r4, [r1]

@ File offset 0xfa2c.
.Lloc_00fa2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00fb44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fa2c
    ldr r0, .Lloc_00fb70
    bl import_veneer_0006c0

@ File offset 0xfa5c.
.Lloc_00fa5c:
    ldr r0, .Lloc_00fb74
    ldr r1, .Lloc_00fb68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00fb94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fb6c
    bl import_veneer_0006c0

@ File offset 0xfa84.
.Lloc_00fa84:
    ldr r0, .Lloc_00fb98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fb38
    ldr r0, .Lloc_00fb98
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fb38
    ldr r0, .Lloc_00fb9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fb08
    ldr r0, .Lloc_00fb9c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fb08
    ldr r1, .Lloc_00fba0
    add r0, pc, #204  @ .Ldata_00fba4
    str r4, [r1]

@ File offset 0xfad8.
.Lloc_00fad8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00fb44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fad8
    ldr r0, .Lloc_00fb9c
    bl import_veneer_0006c0

@ File offset 0xfb08.
.Lloc_00fb08:
    ldr r0, .Lloc_00fba0
    ldr r1, .Lloc_00fb94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00fbd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00fb98
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xfb38.
.Lloc_00fb38:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xfb40.
.Lliteral_00fb40:
    .word 0x3f32b8c3

@ File offset 0xfb44.
.Lliteral_00fb44:
    .word 0x01000193

@ File offset 0xfb48.
.Lloc_00fb48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xfb4c.
.Lloc_00fb4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xfb50.
.Lloc_00fb50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xfb54.
.Lloc_00fb54:
    .fill 0x4, 1, 0x00

@ File offset 0xfb58.
.Ldata_00fb58:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xfb68.
.Lloc_00fb68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xfb6c.
.Lloc_00fb6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xfb70.
.Lloc_00fb70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xfb74.
.Lloc_00fb74:
    .fill 0x4, 1, 0x00

@ File offset 0xfb78.
.Ldata_00fb78:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xfb94.
.Lloc_00fb94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xfb98.
.Lloc_00fb98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xfb9c.
.Lloc_00fb9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xfba0.
.Lloc_00fba0:
    .fill 0x4, 1, 0x00

@ File offset 0xfba4.
.Ldata_00fba4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xfbd8.
.Lloc_00fbd8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xfbdc.
.type sub_00fbdc, %function
sub_00fbdc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00fbdc, 0x2c0
    .set .Lloc_00fc40, sub_00fbdc + 0x64
    .set .Lloc_00fc70, sub_00fbdc + 0x94
    .set .Lloc_00fc98, sub_00fbdc + 0xbc
    .set .Lloc_00fcec, sub_00fbdc + 0x110
    .set .Lloc_00fd1c, sub_00fbdc + 0x140
    .set .Lloc_00fd44, sub_00fbdc + 0x168
    .set .Lloc_00fd98, sub_00fbdc + 0x1bc
    .set .Lloc_00fdc8, sub_00fbdc + 0x1ec
    .set .Lloc_00fdf8, sub_00fbdc + 0x21c
    .set .Lliteral_00fe00, sub_00fbdc + 0x224
    .set .Lliteral_00fe04, sub_00fbdc + 0x228
    .set .Lloc_00fe08, sub_00fbdc + 0x22c
    .set .Lloc_00fe0c, sub_00fbdc + 0x230
    .set .Lloc_00fe10, sub_00fbdc + 0x234
    .set .Lloc_00fe14, sub_00fbdc + 0x238
    .set .Ldata_00fe18, sub_00fbdc + 0x23c
    .set .Lloc_00fe28, sub_00fbdc + 0x24c
    .set .Lloc_00fe2c, sub_00fbdc + 0x250
    .set .Lloc_00fe30, sub_00fbdc + 0x254
    .set .Lloc_00fe34, sub_00fbdc + 0x258
    .set .Ldata_00fe38, sub_00fbdc + 0x25c
    .set .Lloc_00fe54, sub_00fbdc + 0x278
    .set .Lloc_00fe58, sub_00fbdc + 0x27c
    .set .Lloc_00fe5c, sub_00fbdc + 0x280
    .set .Lloc_00fe60, sub_00fbdc + 0x284
    .set .Ldata_00fe64, sub_00fbdc + 0x288
    .set .Lloc_00fe98, sub_00fbdc + 0x2bc
#else
    ldr r0, .Lloc_00fe08
    vldr s0, .Lliteral_00fe00
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00fe0c
    ldr r4, .Lliteral_00fe04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fc98
    ldr r0, .Lloc_00fe0c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00fc98
    ldr r0, .Lloc_00fe10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fc70
    ldr r0, .Lloc_00fe10
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00fc70
    ldr r1, .Lloc_00fe14
    add r0, pc, #472  @ .Ldata_00fe18
    str r4, [r1]

@ File offset 0xfc40.
.Lloc_00fc40:
    ldr r2, [r1]
    ldr r3, .Lliteral_00fe04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fc40
    ldr r0, .Lloc_00fe10
    bl import_veneer_0006c0

@ File offset 0xfc70.
.Lloc_00fc70:
    ldr r0, .Lloc_00fe14
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00fe28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fe0c
    bl import_veneer_0006c0

@ File offset 0xfc98.
.Lloc_00fc98:
    ldr r0, .Lloc_00fe2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fd44
    ldr r0, .Lloc_00fe2c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fd44
    ldr r0, .Lloc_00fe30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fd1c
    ldr r0, .Lloc_00fe30
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fd1c
    ldr r1, .Lloc_00fe34
    add r0, pc, #332  @ .Ldata_00fe38
    str r4, [r1]

@ File offset 0xfcec.
.Lloc_00fcec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00fe04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fcec
    ldr r0, .Lloc_00fe30
    bl import_veneer_0006c0

@ File offset 0xfd1c.
.Lloc_00fd1c:
    ldr r0, .Lloc_00fe34
    ldr r1, .Lloc_00fe28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00fe54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fe2c
    bl import_veneer_0006c0

@ File offset 0xfd44.
.Lloc_00fd44:
    ldr r0, .Lloc_00fe58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fdf8
    ldr r0, .Lloc_00fe58
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fdf8
    ldr r0, .Lloc_00fe5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fdc8
    ldr r0, .Lloc_00fe5c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00fdc8
    ldr r1, .Lloc_00fe60
    add r0, pc, #204  @ .Ldata_00fe64
    str r4, [r1]

@ File offset 0xfd98.
.Lloc_00fd98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00fe04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fd98
    ldr r0, .Lloc_00fe5c
    bl import_veneer_0006c0

@ File offset 0xfdc8.
.Lloc_00fdc8:
    ldr r0, .Lloc_00fe60
    ldr r1, .Lloc_00fe54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_00fe98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00fe58
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0xfdf8.
.Lloc_00fdf8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xfe00.
.Lliteral_00fe00:
    .word 0x3f32b8c3

@ File offset 0xfe04.
.Lliteral_00fe04:
    .word 0x01000193

@ File offset 0xfe08.
.Lloc_00fe08:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xfe0c.
.Lloc_00fe0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xfe10.
.Lloc_00fe10:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xfe14.
.Lloc_00fe14:
    .fill 0x4, 1, 0x00

@ File offset 0xfe18.
.Ldata_00fe18:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xfe28.
.Lloc_00fe28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xfe2c.
.Lloc_00fe2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xfe30.
.Lloc_00fe30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xfe34.
.Lloc_00fe34:
    .fill 0x4, 1, 0x00

@ File offset 0xfe38.
.Ldata_00fe38:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xfe54.
.Lloc_00fe54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xfe58.
.Lloc_00fe58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xfe5c.
.Lloc_00fe5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xfe60.
.Lloc_00fe60:
    .fill 0x4, 1, 0x00

@ File offset 0xfe64.
.Ldata_00fe64:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xfe98.
.Lloc_00fe98:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xfe9c.
.type sub_00fe9c, %function
sub_00fe9c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_00fe9c, 0x2c0
    .set .Lloc_00ff00, sub_00fe9c + 0x64
    .set .Lloc_00ff30, sub_00fe9c + 0x94
    .set .Lloc_00ff58, sub_00fe9c + 0xbc
    .set .Lloc_00ffac, sub_00fe9c + 0x110
    .set .Lloc_00ffdc, sub_00fe9c + 0x140
    .set .Lloc_010004, sub_00fe9c + 0x168
    .set .Lloc_010058, sub_00fe9c + 0x1bc
    .set .Lloc_010088, sub_00fe9c + 0x1ec
    .set .Lloc_0100b8, sub_00fe9c + 0x21c
    .set .Lliteral_0100c0, sub_00fe9c + 0x224
    .set .Lliteral_0100c4, sub_00fe9c + 0x228
    .set .Lloc_0100c8, sub_00fe9c + 0x22c
    .set .Lloc_0100cc, sub_00fe9c + 0x230
    .set .Lloc_0100d0, sub_00fe9c + 0x234
    .set .Lloc_0100d4, sub_00fe9c + 0x238
    .set .Ldata_0100d8, sub_00fe9c + 0x23c
    .set .Lloc_0100e8, sub_00fe9c + 0x24c
    .set .Lloc_0100ec, sub_00fe9c + 0x250
    .set .Lloc_0100f0, sub_00fe9c + 0x254
    .set .Lloc_0100f4, sub_00fe9c + 0x258
    .set .Ldata_0100f8, sub_00fe9c + 0x25c
    .set .Lloc_010114, sub_00fe9c + 0x278
    .set .Lloc_010118, sub_00fe9c + 0x27c
    .set .Lloc_01011c, sub_00fe9c + 0x280
    .set .Lloc_010120, sub_00fe9c + 0x284
    .set .Ldata_010124, sub_00fe9c + 0x288
    .set .Lloc_010158, sub_00fe9c + 0x2bc
#else
    ldr r0, .Lloc_0100c8
    vldr s0, .Lliteral_0100c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0100cc
    ldr r4, .Lliteral_0100c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ff58
    ldr r0, .Lloc_0100cc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00ff58
    ldr r0, .Lloc_0100d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ff30
    ldr r0, .Lloc_0100d0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_00ff30
    ldr r1, .Lloc_0100d4
    add r0, pc, #472  @ .Ldata_0100d8
    str r4, [r1]

@ File offset 0xff00.
.Lloc_00ff00:
    ldr r2, [r1]
    ldr r3, .Lliteral_0100c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ff00
    ldr r0, .Lloc_0100d0
    bl import_veneer_0006c0

@ File offset 0xff30.
.Lloc_00ff30:
    ldr r0, .Lloc_0100d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_0100e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0100cc
    bl import_veneer_0006c0

@ File offset 0xff58.
.Lloc_00ff58:
    ldr r0, .Lloc_0100ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010004
    ldr r0, .Lloc_0100ec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010004
    ldr r0, .Lloc_0100f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ffdc
    ldr r0, .Lloc_0100f0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ffdc
    ldr r1, .Lloc_0100f4
    add r0, pc, #332  @ .Ldata_0100f8
    str r4, [r1]

@ File offset 0xffac.
.Lloc_00ffac:
    ldr r2, [r1]
    ldr r3, .Lliteral_0100c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ffac
    ldr r0, .Lloc_0100f0
    bl import_veneer_0006c0

@ File offset 0xffdc.
.Lloc_00ffdc:
    ldr r0, .Lloc_0100f4
    ldr r1, .Lloc_0100e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010114
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0100ec
    bl import_veneer_0006c0

@ File offset 0x10004.
.Lloc_010004:
    ldr r0, .Lloc_010118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0100b8
    ldr r0, .Lloc_010118
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0100b8
    ldr r0, .Lloc_01011c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010088
    ldr r0, .Lloc_01011c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010088
    ldr r1, .Lloc_010120
    add r0, pc, #204  @ .Ldata_010124
    str r4, [r1]

@ File offset 0x10058.
.Lloc_010058:
    ldr r2, [r1]
    ldr r3, .Lliteral_0100c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010058
    ldr r0, .Lloc_01011c
    bl import_veneer_0006c0

@ File offset 0x10088.
.Lloc_010088:
    ldr r0, .Lloc_010120
    ldr r1, .Lloc_010114
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010158
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010118
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x100b8.
.Lloc_0100b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x100c0.
.Lliteral_0100c0:
    .word 0x3f32b8c3

@ File offset 0x100c4.
.Lliteral_0100c4:
    .word 0x01000193

@ File offset 0x100c8.
.Lloc_0100c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x100cc.
.Lloc_0100cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x100d0.
.Lloc_0100d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x100d4.
.Lloc_0100d4:
    .fill 0x4, 1, 0x00

@ File offset 0x100d8.
.Ldata_0100d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x100e8.
.Lloc_0100e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x100ec.
.Lloc_0100ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x100f0.
.Lloc_0100f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x100f4.
.Lloc_0100f4:
    .fill 0x4, 1, 0x00

@ File offset 0x100f8.
.Ldata_0100f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10114.
.Lloc_010114:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10118.
.Lloc_010118:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1011c.
.Lloc_01011c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10120.
.Lloc_010120:
    .fill 0x4, 1, 0x00

@ File offset 0x10124.
.Ldata_010124:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10158.
.Lloc_010158:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1015c.
.type sub_01015c, %function
sub_01015c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_01015c, 0x2c0
    .set .Lloc_0101c0, sub_01015c + 0x64
    .set .Lloc_0101f0, sub_01015c + 0x94
    .set .Lloc_010218, sub_01015c + 0xbc
    .set .Lloc_01026c, sub_01015c + 0x110
    .set .Lloc_01029c, sub_01015c + 0x140
    .set .Lloc_0102c4, sub_01015c + 0x168
    .set .Lloc_010318, sub_01015c + 0x1bc
    .set .Lloc_010348, sub_01015c + 0x1ec
    .set .Lloc_010378, sub_01015c + 0x21c
    .set .Lliteral_010380, sub_01015c + 0x224
    .set .Lliteral_010384, sub_01015c + 0x228
    .set .Lloc_010388, sub_01015c + 0x22c
    .set .Lloc_01038c, sub_01015c + 0x230
    .set .Lloc_010390, sub_01015c + 0x234
    .set .Lloc_010394, sub_01015c + 0x238
    .set .Ldata_010398, sub_01015c + 0x23c
    .set .Lloc_0103a8, sub_01015c + 0x24c
    .set .Lloc_0103ac, sub_01015c + 0x250
    .set .Lloc_0103b0, sub_01015c + 0x254
    .set .Lloc_0103b4, sub_01015c + 0x258
    .set .Ldata_0103b8, sub_01015c + 0x25c
    .set .Lloc_0103d4, sub_01015c + 0x278
    .set .Lloc_0103d8, sub_01015c + 0x27c
    .set .Lloc_0103dc, sub_01015c + 0x280
    .set .Lloc_0103e0, sub_01015c + 0x284
    .set .Ldata_0103e4, sub_01015c + 0x288
    .set .Lloc_010418, sub_01015c + 0x2bc
#else
    ldr r0, .Lloc_010388
    vldr s0, .Lliteral_010380
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_01038c
    ldr r4, .Lliteral_010384
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010218
    ldr r0, .Lloc_01038c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010218
    ldr r0, .Lloc_010390
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0101f0
    ldr r0, .Lloc_010390
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_0101f0
    ldr r1, .Lloc_010394
    add r0, pc, #472  @ .Ldata_010398
    str r4, [r1]

@ File offset 0x101c0.
.Lloc_0101c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_010384
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0101c0
    ldr r0, .Lloc_010390
    bl import_veneer_0006c0

@ File offset 0x101f0.
.Lloc_0101f0:
    ldr r0, .Lloc_010394
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_0103a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01038c
    bl import_veneer_0006c0

@ File offset 0x10218.
.Lloc_010218:
    ldr r0, .Lloc_0103ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0102c4
    ldr r0, .Lloc_0103ac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0102c4
    ldr r0, .Lloc_0103b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01029c
    ldr r0, .Lloc_0103b0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_01029c
    ldr r1, .Lloc_0103b4
    add r0, pc, #332  @ .Ldata_0103b8
    str r4, [r1]

@ File offset 0x1026c.
.Lloc_01026c:
    ldr r2, [r1]
    ldr r3, .Lliteral_010384
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01026c
    ldr r0, .Lloc_0103b0
    bl import_veneer_0006c0

@ File offset 0x1029c.
.Lloc_01029c:
    ldr r0, .Lloc_0103b4
    ldr r1, .Lloc_0103a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_0103d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0103ac
    bl import_veneer_0006c0

@ File offset 0x102c4.
.Lloc_0102c4:
    ldr r0, .Lloc_0103d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010378
    ldr r0, .Lloc_0103d8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010378
    ldr r0, .Lloc_0103dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010348
    ldr r0, .Lloc_0103dc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010348
    ldr r1, .Lloc_0103e0
    add r0, pc, #204  @ .Ldata_0103e4
    str r4, [r1]

@ File offset 0x10318.
.Lloc_010318:
    ldr r2, [r1]
    ldr r3, .Lliteral_010384
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010318
    ldr r0, .Lloc_0103dc
    bl import_veneer_0006c0

@ File offset 0x10348.
.Lloc_010348:
    ldr r0, .Lloc_0103e0
    ldr r1, .Lloc_0103d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010418
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0103d8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x10378.
.Lloc_010378:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10380.
.Lliteral_010380:
    .word 0x3f32b8c3

@ File offset 0x10384.
.Lliteral_010384:
    .word 0x01000193

@ File offset 0x10388.
.Lloc_010388:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1038c.
.Lloc_01038c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10390.
.Lloc_010390:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10394.
.Lloc_010394:
    .fill 0x4, 1, 0x00

@ File offset 0x10398.
.Ldata_010398:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x103a8.
.Lloc_0103a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x103ac.
.Lloc_0103ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x103b0.
.Lloc_0103b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x103b4.
.Lloc_0103b4:
    .fill 0x4, 1, 0x00

@ File offset 0x103b8.
.Ldata_0103b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x103d4.
.Lloc_0103d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x103d8.
.Lloc_0103d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x103dc.
.Lloc_0103dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x103e0.
.Lloc_0103e0:
    .fill 0x4, 1, 0x00

@ File offset 0x103e4.
.Ldata_0103e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10418.
.Lloc_010418:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1041c.
.type sub_01041c, %function
sub_01041c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_01041c, 0x2c0
    .set .Lloc_010480, sub_01041c + 0x64
    .set .Lloc_0104b0, sub_01041c + 0x94
    .set .Lloc_0104d8, sub_01041c + 0xbc
    .set .Lloc_01052c, sub_01041c + 0x110
    .set .Lloc_01055c, sub_01041c + 0x140
    .set .Lloc_010584, sub_01041c + 0x168
    .set .Lloc_0105d8, sub_01041c + 0x1bc
    .set .Lloc_010608, sub_01041c + 0x1ec
    .set .Lloc_010638, sub_01041c + 0x21c
    .set .Lliteral_010640, sub_01041c + 0x224
    .set .Lliteral_010644, sub_01041c + 0x228
    .set .Lloc_010648, sub_01041c + 0x22c
    .set .Lloc_01064c, sub_01041c + 0x230
    .set .Lloc_010650, sub_01041c + 0x234
    .set .Lloc_010654, sub_01041c + 0x238
    .set .Ldata_010658, sub_01041c + 0x23c
    .set .Lloc_010668, sub_01041c + 0x24c
    .set .Lloc_01066c, sub_01041c + 0x250
    .set .Lloc_010670, sub_01041c + 0x254
    .set .Lloc_010674, sub_01041c + 0x258
    .set .Ldata_010678, sub_01041c + 0x25c
    .set .Lloc_010694, sub_01041c + 0x278
    .set .Lloc_010698, sub_01041c + 0x27c
    .set .Lloc_01069c, sub_01041c + 0x280
    .set .Lloc_0106a0, sub_01041c + 0x284
    .set .Ldata_0106a4, sub_01041c + 0x288
    .set .Lloc_0106d8, sub_01041c + 0x2bc
#else
    ldr r0, .Lloc_010648
    vldr s0, .Lliteral_010640
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_01064c
    ldr r4, .Lliteral_010644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0104d8
    ldr r0, .Lloc_01064c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_0104d8
    ldr r0, .Lloc_010650
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0104b0
    ldr r0, .Lloc_010650
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_0104b0
    ldr r1, .Lloc_010654
    add r0, pc, #472  @ .Ldata_010658
    str r4, [r1]

@ File offset 0x10480.
.Lloc_010480:
    ldr r2, [r1]
    ldr r3, .Lliteral_010644
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010480
    ldr r0, .Lloc_010650
    bl import_veneer_0006c0

@ File offset 0x104b0.
.Lloc_0104b0:
    ldr r0, .Lloc_010654
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01064c
    bl import_veneer_0006c0

@ File offset 0x104d8.
.Lloc_0104d8:
    ldr r0, .Lloc_01066c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010584
    ldr r0, .Lloc_01066c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010584
    ldr r0, .Lloc_010670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01055c
    ldr r0, .Lloc_010670
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_01055c
    ldr r1, .Lloc_010674
    add r0, pc, #332  @ .Ldata_010678
    str r4, [r1]

@ File offset 0x1052c.
.Lloc_01052c:
    ldr r2, [r1]
    ldr r3, .Lliteral_010644
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01052c
    ldr r0, .Lloc_010670
    bl import_veneer_0006c0

@ File offset 0x1055c.
.Lloc_01055c:
    ldr r0, .Lloc_010674
    ldr r1, .Lloc_010668
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010694
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01066c
    bl import_veneer_0006c0

@ File offset 0x10584.
.Lloc_010584:
    ldr r0, .Lloc_010698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010638
    ldr r0, .Lloc_010698
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010638
    ldr r0, .Lloc_01069c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010608
    ldr r0, .Lloc_01069c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010608
    ldr r1, .Lloc_0106a0
    add r0, pc, #204  @ .Ldata_0106a4
    str r4, [r1]

@ File offset 0x105d8.
.Lloc_0105d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_010644
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0105d8
    ldr r0, .Lloc_01069c
    bl import_veneer_0006c0

@ File offset 0x10608.
.Lloc_010608:
    ldr r0, .Lloc_0106a0
    ldr r1, .Lloc_010694
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_0106d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010698
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x10638.
.Lloc_010638:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10640.
.Lliteral_010640:
    .word 0x3f32b8c3

@ File offset 0x10644.
.Lliteral_010644:
    .word 0x01000193

@ File offset 0x10648.
.Lloc_010648:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1064c.
.Lloc_01064c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10650.
.Lloc_010650:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10654.
.Lloc_010654:
    .fill 0x4, 1, 0x00

@ File offset 0x10658.
.Ldata_010658:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10668.
.Lloc_010668:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1066c.
.Lloc_01066c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10670.
.Lloc_010670:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10674.
.Lloc_010674:
    .fill 0x4, 1, 0x00

@ File offset 0x10678.
.Ldata_010678:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10694.
.Lloc_010694:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10698.
.Lloc_010698:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1069c.
.Lloc_01069c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x106a0.
.Lloc_0106a0:
    .fill 0x4, 1, 0x00

@ File offset 0x106a4.
.Ldata_0106a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x106d8.
.Lloc_0106d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x106dc.
.type sub_0106dc, %function
sub_0106dc:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_0106dc, 0x2c0
    .set .Lloc_010740, sub_0106dc + 0x64
    .set .Lloc_010770, sub_0106dc + 0x94
    .set .Lloc_010798, sub_0106dc + 0xbc
    .set .Lloc_0107ec, sub_0106dc + 0x110
    .set .Lloc_01081c, sub_0106dc + 0x140
    .set .Lloc_010844, sub_0106dc + 0x168
    .set .Lloc_010898, sub_0106dc + 0x1bc
    .set .Lloc_0108c8, sub_0106dc + 0x1ec
    .set .Lloc_0108f8, sub_0106dc + 0x21c
    .set .Lliteral_010900, sub_0106dc + 0x224
    .set .Lliteral_010904, sub_0106dc + 0x228
    .set .Lloc_010908, sub_0106dc + 0x22c
    .set .Lloc_01090c, sub_0106dc + 0x230
    .set .Lloc_010910, sub_0106dc + 0x234
    .set .Lloc_010914, sub_0106dc + 0x238
    .set .Ldata_010918, sub_0106dc + 0x23c
    .set .Lloc_010928, sub_0106dc + 0x24c
    .set .Lloc_01092c, sub_0106dc + 0x250
    .set .Lloc_010930, sub_0106dc + 0x254
    .set .Lloc_010934, sub_0106dc + 0x258
    .set .Ldata_010938, sub_0106dc + 0x25c
    .set .Lloc_010954, sub_0106dc + 0x278
    .set .Lloc_010958, sub_0106dc + 0x27c
    .set .Lloc_01095c, sub_0106dc + 0x280
    .set .Lloc_010960, sub_0106dc + 0x284
    .set .Ldata_010964, sub_0106dc + 0x288
    .set .Lloc_010998, sub_0106dc + 0x2bc
#else
    ldr r0, .Lloc_010908
    vldr s0, .Lliteral_010900
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_01090c
    ldr r4, .Lliteral_010904
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010798
    ldr r0, .Lloc_01090c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010798
    ldr r0, .Lloc_010910
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010770
    ldr r0, .Lloc_010910
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010770
    ldr r1, .Lloc_010914
    add r0, pc, #472  @ .Ldata_010918
    str r4, [r1]

@ File offset 0x10740.
.Lloc_010740:
    ldr r2, [r1]
    ldr r3, .Lliteral_010904
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010740
    ldr r0, .Lloc_010910
    bl import_veneer_0006c0

@ File offset 0x10770.
.Lloc_010770:
    ldr r0, .Lloc_010914
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01090c
    bl import_veneer_0006c0

@ File offset 0x10798.
.Lloc_010798:
    ldr r0, .Lloc_01092c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010844
    ldr r0, .Lloc_01092c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010844
    ldr r0, .Lloc_010930
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01081c
    ldr r0, .Lloc_010930
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_01081c
    ldr r1, .Lloc_010934
    add r0, pc, #332  @ .Ldata_010938
    str r4, [r1]

@ File offset 0x107ec.
.Lloc_0107ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_010904
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0107ec
    ldr r0, .Lloc_010930
    bl import_veneer_0006c0

@ File offset 0x1081c.
.Lloc_01081c:
    ldr r0, .Lloc_010934
    ldr r1, .Lloc_010928
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010954
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01092c
    bl import_veneer_0006c0

@ File offset 0x10844.
.Lloc_010844:
    ldr r0, .Lloc_010958
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0108f8
    ldr r0, .Lloc_010958
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0108f8
    ldr r0, .Lloc_01095c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0108c8
    ldr r0, .Lloc_01095c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0108c8
    ldr r1, .Lloc_010960
    add r0, pc, #204  @ .Ldata_010964
    str r4, [r1]

@ File offset 0x10898.
.Lloc_010898:
    ldr r2, [r1]
    ldr r3, .Lliteral_010904
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010898
    ldr r0, .Lloc_01095c
    bl import_veneer_0006c0

@ File offset 0x108c8.
.Lloc_0108c8:
    ldr r0, .Lloc_010960
    ldr r1, .Lloc_010954
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010998
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010958
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x108f8.
.Lloc_0108f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10900.
.Lliteral_010900:
    .word 0x3f32b8c3

@ File offset 0x10904.
.Lliteral_010904:
    .word 0x01000193

@ File offset 0x10908.
.Lloc_010908:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1090c.
.Lloc_01090c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10910.
.Lloc_010910:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10914.
.Lloc_010914:
    .fill 0x4, 1, 0x00

@ File offset 0x10918.
.Ldata_010918:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10928.
.Lloc_010928:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1092c.
.Lloc_01092c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10930.
.Lloc_010930:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10934.
.Lloc_010934:
    .fill 0x4, 1, 0x00

@ File offset 0x10938.
.Ldata_010938:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10954.
.Lloc_010954:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10958.
.Lloc_010958:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1095c.
.Lloc_01095c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10960.
.Lloc_010960:
    .fill 0x4, 1, 0x00

@ File offset 0x10964.
.Ldata_010964:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10998.
.Lloc_010998:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1099c.
.type sub_01099c, %function
sub_01099c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_01099c, 0x2c0
    .set .Lloc_010a00, sub_01099c + 0x64
    .set .Lloc_010a30, sub_01099c + 0x94
    .set .Lloc_010a58, sub_01099c + 0xbc
    .set .Lloc_010aac, sub_01099c + 0x110
    .set .Lloc_010adc, sub_01099c + 0x140
    .set .Lloc_010b04, sub_01099c + 0x168
    .set .Lloc_010b58, sub_01099c + 0x1bc
    .set .Lloc_010b88, sub_01099c + 0x1ec
    .set .Lloc_010bb8, sub_01099c + 0x21c
    .set .Lliteral_010bc0, sub_01099c + 0x224
    .set .Lliteral_010bc4, sub_01099c + 0x228
    .set .Lloc_010bc8, sub_01099c + 0x22c
    .set .Lloc_010bcc, sub_01099c + 0x230
    .set .Lloc_010bd0, sub_01099c + 0x234
    .set .Lloc_010bd4, sub_01099c + 0x238
    .set .Ldata_010bd8, sub_01099c + 0x23c
    .set .Lloc_010be8, sub_01099c + 0x24c
    .set .Lloc_010bec, sub_01099c + 0x250
    .set .Lloc_010bf0, sub_01099c + 0x254
    .set .Lloc_010bf4, sub_01099c + 0x258
    .set .Ldata_010bf8, sub_01099c + 0x25c
    .set .Lloc_010c14, sub_01099c + 0x278
    .set .Lloc_010c18, sub_01099c + 0x27c
    .set .Lloc_010c1c, sub_01099c + 0x280
    .set .Lloc_010c20, sub_01099c + 0x284
    .set .Ldata_010c24, sub_01099c + 0x288
    .set .Lloc_010c58, sub_01099c + 0x2bc
#else
    ldr r0, .Lloc_010bc8
    vldr s0, .Lliteral_010bc0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_010bcc
    ldr r4, .Lliteral_010bc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010a58
    ldr r0, .Lloc_010bcc
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010a58
    ldr r0, .Lloc_010bd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010a30
    ldr r0, .Lloc_010bd0
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010a30
    ldr r1, .Lloc_010bd4
    add r0, pc, #472  @ .Ldata_010bd8
    str r4, [r1]

@ File offset 0x10a00.
.Lloc_010a00:
    ldr r2, [r1]
    ldr r3, .Lliteral_010bc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010a00
    ldr r0, .Lloc_010bd0
    bl import_veneer_0006c0

@ File offset 0x10a30.
.Lloc_010a30:
    ldr r0, .Lloc_010bd4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010be8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010bcc
    bl import_veneer_0006c0

@ File offset 0x10a58.
.Lloc_010a58:
    ldr r0, .Lloc_010bec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010b04
    ldr r0, .Lloc_010bec
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010b04
    ldr r0, .Lloc_010bf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010adc
    ldr r0, .Lloc_010bf0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010adc
    ldr r1, .Lloc_010bf4
    add r0, pc, #332  @ .Ldata_010bf8
    str r4, [r1]

@ File offset 0x10aac.
.Lloc_010aac:
    ldr r2, [r1]
    ldr r3, .Lliteral_010bc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010aac
    ldr r0, .Lloc_010bf0
    bl import_veneer_0006c0

@ File offset 0x10adc.
.Lloc_010adc:
    ldr r0, .Lloc_010bf4
    ldr r1, .Lloc_010be8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010c14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010bec
    bl import_veneer_0006c0

@ File offset 0x10b04.
.Lloc_010b04:
    ldr r0, .Lloc_010c18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010bb8
    ldr r0, .Lloc_010c18
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010bb8
    ldr r0, .Lloc_010c1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010b88
    ldr r0, .Lloc_010c1c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010b88
    ldr r1, .Lloc_010c20
    add r0, pc, #204  @ .Ldata_010c24
    str r4, [r1]

@ File offset 0x10b58.
.Lloc_010b58:
    ldr r2, [r1]
    ldr r3, .Lliteral_010bc4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010b58
    ldr r0, .Lloc_010c1c
    bl import_veneer_0006c0

@ File offset 0x10b88.
.Lloc_010b88:
    ldr r0, .Lloc_010c20
    ldr r1, .Lloc_010c14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010c58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010c18
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x10bb8.
.Lloc_010bb8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10bc0.
.Lliteral_010bc0:
    .word 0x3f32b8c3

@ File offset 0x10bc4.
.Lliteral_010bc4:
    .word 0x01000193

@ File offset 0x10bc8.
.Lloc_010bc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x10bcc.
.Lloc_010bcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10bd0.
.Lloc_010bd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10bd4.
.Lloc_010bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x10bd8.
.Ldata_010bd8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10be8.
.Lloc_010be8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10bec.
.Lloc_010bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10bf0.
.Lloc_010bf0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10bf4.
.Lloc_010bf4:
    .fill 0x4, 1, 0x00

@ File offset 0x10bf8.
.Ldata_010bf8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10c14.
.Lloc_010c14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10c18.
.Lloc_010c18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10c1c.
.Lloc_010c1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10c20.
.Lloc_010c20:
    .fill 0x4, 1, 0x00

@ File offset 0x10c24.
.Ldata_010c24:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10c58.
.Lloc_010c58:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x10c5c.
.type sub_010c5c, %function
sub_010c5c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_010c5c, 0x2c0
    .set .Lloc_010cc0, sub_010c5c + 0x64
    .set .Lloc_010cf0, sub_010c5c + 0x94
    .set .Lloc_010d18, sub_010c5c + 0xbc
    .set .Lloc_010d6c, sub_010c5c + 0x110
    .set .Lloc_010d9c, sub_010c5c + 0x140
    .set .Lloc_010dc4, sub_010c5c + 0x168
    .set .Lloc_010e18, sub_010c5c + 0x1bc
    .set .Lloc_010e48, sub_010c5c + 0x1ec
    .set .Lloc_010e78, sub_010c5c + 0x21c
    .set .Lliteral_010e80, sub_010c5c + 0x224
    .set .Lliteral_010e84, sub_010c5c + 0x228
    .set .Lloc_010e88, sub_010c5c + 0x22c
    .set .Lloc_010e8c, sub_010c5c + 0x230
    .set .Lloc_010e90, sub_010c5c + 0x234
    .set .Lloc_010e94, sub_010c5c + 0x238
    .set .Ldata_010e98, sub_010c5c + 0x23c
    .set .Lloc_010ea8, sub_010c5c + 0x24c
    .set .Lloc_010eac, sub_010c5c + 0x250
    .set .Lloc_010eb0, sub_010c5c + 0x254
    .set .Lloc_010eb4, sub_010c5c + 0x258
    .set .Ldata_010eb8, sub_010c5c + 0x25c
    .set .Lloc_010ed4, sub_010c5c + 0x278
    .set .Lloc_010ed8, sub_010c5c + 0x27c
    .set .Lloc_010edc, sub_010c5c + 0x280
    .set .Lloc_010ee0, sub_010c5c + 0x284
    .set .Ldata_010ee4, sub_010c5c + 0x288
    .set .Lloc_010f18, sub_010c5c + 0x2bc
#else
    ldr r0, .Lloc_010e88
    vldr s0, .Lliteral_010e80
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_010e8c
    ldr r4, .Lliteral_010e84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010d18
    ldr r0, .Lloc_010e8c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010d18
    ldr r0, .Lloc_010e90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010cf0
    ldr r0, .Lloc_010e90
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010cf0
    ldr r1, .Lloc_010e94
    add r0, pc, #472  @ .Ldata_010e98
    str r4, [r1]

@ File offset 0x10cc0.
.Lloc_010cc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_010e84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010cc0
    ldr r0, .Lloc_010e90
    bl import_veneer_0006c0

@ File offset 0x10cf0.
.Lloc_010cf0:
    ldr r0, .Lloc_010e94
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010ea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010e8c
    bl import_veneer_0006c0

@ File offset 0x10d18.
.Lloc_010d18:
    ldr r0, .Lloc_010eac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010dc4
    ldr r0, .Lloc_010eac
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010dc4
    ldr r0, .Lloc_010eb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010d9c
    ldr r0, .Lloc_010eb0
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010d9c
    ldr r1, .Lloc_010eb4
    add r0, pc, #332  @ .Ldata_010eb8
    str r4, [r1]

@ File offset 0x10d6c.
.Lloc_010d6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_010e84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010d6c
    ldr r0, .Lloc_010eb0
    bl import_veneer_0006c0

@ File offset 0x10d9c.
.Lloc_010d9c:
    ldr r0, .Lloc_010eb4
    ldr r1, .Lloc_010ea8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010ed4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010eac
    bl import_veneer_0006c0

@ File offset 0x10dc4.
.Lloc_010dc4:
    ldr r0, .Lloc_010ed8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010e78
    ldr r0, .Lloc_010ed8
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010e78
    ldr r0, .Lloc_010edc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010e48
    ldr r0, .Lloc_010edc
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_010e48
    ldr r1, .Lloc_010ee0
    add r0, pc, #204  @ .Ldata_010ee4
    str r4, [r1]

@ File offset 0x10e18.
.Lloc_010e18:
    ldr r2, [r1]
    ldr r3, .Lliteral_010e84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010e18
    ldr r0, .Lloc_010edc
    bl import_veneer_0006c0

@ File offset 0x10e48.
.Lloc_010e48:
    ldr r0, .Lloc_010ee0
    ldr r1, .Lloc_010ed4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_010f18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010ed8
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x10e78.
.Lloc_010e78:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10e80.
.Lliteral_010e80:
    .word 0x3f32b8c3

@ File offset 0x10e84.
.Lliteral_010e84:
    .word 0x01000193

@ File offset 0x10e88.
.Lloc_010e88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x10e8c.
.Lloc_010e8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10e90.
.Lloc_010e90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10e94.
.Lloc_010e94:
    .fill 0x4, 1, 0x00

@ File offset 0x10e98.
.Ldata_010e98:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10ea8.
.Lloc_010ea8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10eac.
.Lloc_010eac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10eb0.
.Lloc_010eb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10eb4.
.Lloc_010eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x10eb8.
.Ldata_010eb8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10ed4.
.Lloc_010ed4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10ed8.
.Lloc_010ed8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10edc.
.Lloc_010edc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10ee0.
.Lloc_010ee0:
    .fill 0x4, 1, 0x00

@ File offset 0x10ee4.
.Ldata_010ee4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10f18.
.Lloc_010f18:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x10f1c.
.type sub_010f1c, %function
sub_010f1c:
#ifdef CRO_USE_CPP
    cpp_body nbr_initialize_scenegraph_at_010f1c, 0x2c0
    .set .Lloc_010f80, sub_010f1c + 0x64
    .set .Lloc_010fb0, sub_010f1c + 0x94
    .set .Lloc_010fd8, sub_010f1c + 0xbc
    .set .Lloc_01102c, sub_010f1c + 0x110
    .set .Lloc_01105c, sub_010f1c + 0x140
    .set .Lloc_011084, sub_010f1c + 0x168
    .set .Lloc_0110d8, sub_010f1c + 0x1bc
    .set .Lloc_011108, sub_010f1c + 0x1ec
    .set .Lloc_011138, sub_010f1c + 0x21c
    .set .Lliteral_011140, sub_010f1c + 0x224
    .set .Lliteral_011144, sub_010f1c + 0x228
    .set .Lloc_011148, sub_010f1c + 0x22c
    .set .Lloc_01114c, sub_010f1c + 0x230
    .set .Lloc_011150, sub_010f1c + 0x234
    .set .Lloc_011154, sub_010f1c + 0x238
    .set .Ldata_011158, sub_010f1c + 0x23c
    .set .Lloc_011168, sub_010f1c + 0x24c
    .set .Lloc_01116c, sub_010f1c + 0x250
    .set .Lloc_011170, sub_010f1c + 0x254
    .set .Lloc_011174, sub_010f1c + 0x258
    .set .Ldata_011178, sub_010f1c + 0x25c
    .set .Lloc_011194, sub_010f1c + 0x278
    .set .Lloc_011198, sub_010f1c + 0x27c
    .set .Lloc_01119c, sub_010f1c + 0x280
    .set .Lloc_0111a0, sub_010f1c + 0x284
    .set .Ldata_0111a4, sub_010f1c + 0x288
    .set .Lloc_0111d8, sub_010f1c + 0x2bc
#else
    ldr r0, .Lloc_011148
    vldr s0, .Lliteral_011140
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_01114c
    ldr r4, .Lliteral_011144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010fd8
    ldr r0, .Lloc_01114c
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010fd8
    ldr r0, .Lloc_011150
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010fb0
    ldr r0, .Lloc_011150
    bl import_veneer_0006b8
    cmp r0, #0
    beq .Lloc_010fb0
    ldr r1, .Lloc_011154
    add r0, pc, #472  @ .Ldata_011158
    str r4, [r1]

@ File offset 0x10f80.
.Lloc_010f80:
    ldr r2, [r1]
    ldr r3, .Lliteral_011144
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010f80
    ldr r0, .Lloc_011150
    bl import_veneer_0006c0

@ File offset 0x10fb0.
.Lloc_010fb0:
    ldr r0, .Lloc_011154
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_011168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01114c
    bl import_veneer_0006c0

@ File offset 0x10fd8.
.Lloc_010fd8:
    ldr r0, .Lloc_01116c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011084
    ldr r0, .Lloc_01116c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_011084
    ldr r0, .Lloc_011170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01105c
    ldr r0, .Lloc_011170
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_01105c
    ldr r1, .Lloc_011174
    add r0, pc, #332  @ .Ldata_011178
    str r4, [r1]

@ File offset 0x1102c.
.Lloc_01102c:
    ldr r2, [r1]
    ldr r3, .Lliteral_011144
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01102c
    ldr r0, .Lloc_011170
    bl import_veneer_0006c0

@ File offset 0x1105c.
.Lloc_01105c:
    ldr r0, .Lloc_011174
    ldr r1, .Lloc_011168
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_011194
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01116c
    bl import_veneer_0006c0

@ File offset 0x11084.
.Lloc_011084:
    ldr r0, .Lloc_011198
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011138
    ldr r0, .Lloc_011198
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_011138
    ldr r0, .Lloc_01119c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011108
    ldr r0, .Lloc_01119c
    bl import_veneer_0006b8
    cmp r0, #0
    nop {0}
    beq .Lloc_011108
    ldr r1, .Lloc_0111a0
    add r0, pc, #204  @ .Ldata_0111a4
    str r4, [r1]

@ File offset 0x110d8.
.Lloc_0110d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_011144
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0110d8
    ldr r0, .Lloc_01119c
    bl import_veneer_0006c0

@ File offset 0x11108.
.Lloc_011108:
    ldr r0, .Lloc_0111a0
    ldr r1, .Lloc_011194
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0006c8
    ldr r0, .Lloc_0111d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011198
    pop {r4, lr}
    b import_veneer_0006c0

@ File offset 0x11138.
.Lloc_011138:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x11140.
.Lliteral_011140:
    .word 0x3f32b8c3

@ File offset 0x11144.
.Lliteral_011144:
    .word 0x01000193

@ File offset 0x11148.
.Lloc_011148:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1114c.
.Lloc_01114c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11150.
.Lloc_011150:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11154.
.Lloc_011154:
    .fill 0x4, 1, 0x00

@ File offset 0x11158.
.Ldata_011158:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x11168.
.Lloc_011168:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1116c.
.Lloc_01116c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x11170.
.Lloc_011170:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x11174.
.Lloc_011174:
    .fill 0x4, 1, 0x00

@ File offset 0x11178.
.Ldata_011178:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x11194.
.Lloc_011194:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x11198.
.Lloc_011198:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1119c.
.Lloc_01119c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x111a0.
.Lloc_0111a0:
    .fill 0x4, 1, 0x00

@ File offset 0x111a4.
.Ldata_0111a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x111d8.
.Lloc_0111d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x111dc.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x1128c.
.Lloc_01128c:
    .fill 0x4, 1, 0x00

@ File offset 0x11290.
.Lloc_011290:
    .fill 0x4, 1, 0x00

@ File offset 0x11294.
.Lloc_011294:
    .fill 0x4, 1, 0x00

@ File offset 0x11298.
.Lloc_011298:
    .fill 0x4, 1, 0x00

@ File offset 0x1129c.
.Lloc_01129c:
    .fill 0x4, 1, 0x00

@ File offset 0x112a0.
.Lloc_0112a0:
    .fill 0x4, 1, 0x00

@ File offset 0x112a4.
.Lloc_0112a4:
    .fill 0x4, 1, 0x00

@ File offset 0x112a8.
.Lloc_0112a8:
    .fill 0x4, 1, 0x00

@ File offset 0x112ac.
.Lloc_0112ac:
    .fill 0x4, 1, 0x00

@ File offset 0x112b0.
.Lloc_0112b0:
    .fill 0x4, 1, 0x00

@ File offset 0x112b4.
.Lloc_0112b4:
    .fill 0x4, 1, 0x00

@ File offset 0x112b8.
.Lloc_0112b8:
    .fill 0x4, 1, 0x00

@ File offset 0x112bc.
.Lloc_0112bc:
    .fill 0x4, 1, 0x00

@ File offset 0x112c0.
.Lloc_0112c0:
    .fill 0x4, 1, 0x00

@ File offset 0x112c4.
.Lloc_0112c4:
    .fill 0x4, 1, 0x00

@ File offset 0x112c8.
.Lloc_0112c8:
    .fill 0x4, 1, 0x00

@ File offset 0x112cc.
.Lloc_0112cc:
    .fill 0x4, 1, 0x00

@ File offset 0x112d0.
.Lloc_0112d0:
    .fill 0x4, 1, 0x00

@ File offset 0x112d4.
.Lloc_0112d4:
    .fill 0x4, 1, 0x00

@ File offset 0x112d8.
.Lloc_0112d8:
    .fill 0x4, 1, 0x00

@ File offset 0x112dc.
.Lloc_0112dc:
    .fill 0x4, 1, 0x00

@ File offset 0x112e0.
.Lloc_0112e0:
    .fill 0x4, 1, 0x00

@ File offset 0x112e4.
.Lloc_0112e4:
    .fill 0x4, 1, 0x00

@ File offset 0x112e8.
.Lloc_0112e8:
    .fill 0x4, 1, 0x00

@ File offset 0x112ec.
.Lloc_0112ec:
    .fill 0x4, 1, 0x00

@ File offset 0x112f0.
.Lloc_0112f0:
    .fill 0x4, 1, 0x00

@ File offset 0x112f4.
.Lloc_0112f4:
    .fill 0x4, 1, 0x00

@ File offset 0x112f8.
.Lloc_0112f8:
    .fill 0x4, 1, 0x00

@ File offset 0x112fc.
.Lloc_0112fc:
    .fill 0x4, 1, 0x00

@ File offset 0x11300.
.Lloc_011300:
    .fill 0x4, 1, 0x00

@ File offset 0x11304.
.Lloc_011304:
    .fill 0x4, 1, 0x00

@ File offset 0x11308.
.Lloc_011308:
    .fill 0x4, 1, 0x00

@ File offset 0x1130c.
.Lloc_01130c:
    .fill 0x4, 1, 0x00

@ File offset 0x11310.
text_end:
    .fill 0xcf0, 1, 0x00

@ File offset 0x12000.
rodata_start:
    .word 0x0001004d, 0x00000000, 0x0001004b, 0x00000000
    .word 0x0001004c, 0x00000c6c, 0x0001004e, 0x00000c6d
    .word 0x0001004f, 0x00000c70, 0x00010050, 0x00000c71
    .word 0x00010051, 0x00000c72, 0x00010052, 0x00000c73
    .word 0x00010053, 0x00000c74, 0x00010054, 0x00000c75
    .word 0x00010055, 0x00000c76, 0x00010056, 0x00000c77
    .word 0x00010057, 0x00000c78, 0x00010058, 0x00000c79
    .word 0x00010059, 0x00000c7a, 0x0001005b, 0x00000c7c
    .word 0x0001005d, 0x00000c7e, 0x0001005a, 0x00000c7b
    .word 0x0001005c, 0x00000c7d, 0x00000000, 0x00000035
    .word 0x00000001, 0x00000000, 0x00010001, 0x00000000
    .word 0x00000036, 0x00000055, 0x00000000, 0x00010101
    .word 0x000000a7, 0x000000a8, 0x0000001b, 0x0000001b
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000c, 0x0000000d, 0x0000000e, 0x00000011
    .word 0x00000010, 0x0000000f, 0x00000002, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000030, 0x00000031, 0x00000032, 0x00000035
    .word 0x00000034, 0x00000033, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000036, 0x00000037, 0x00000038, 0x0000003b
    .word 0x0000003a, 0x00000039, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000003c, 0x0000003d, 0x0000003e, 0x00000041
    .word 0x00000040, 0x0000003f, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000042, 0x00000043, 0x00000044, 0x00000047
    .word 0x00000046, 0x00000045, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000004e, 0x0000004f, 0x00000050, 0x00000053
    .word 0x00000052, 0x00000051, 0x00000005, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x000000b2, 0x000000b4, 0x000000b6
    .word 0x000000b8, 0x000000bf, 0x0000005f, 0x0000005f
    .word 0x0000005f, 0x0000005f, 0x0000001b, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .fill 0x10, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x0001004d, 0x00000000, 0x0001004b
    .fill 0x4, 1, 0x00
    .word 0x0001004c, 0x00000c6c, 0x0001004e, 0x00000c6d
    .word 0x0001004f, 0x00000c70, 0x00010050, 0x00000c71
    .word 0x00010051, 0x00000c72, 0x00010052, 0x00000c73
    .word 0x00010053, 0x00000c74, 0x00010054, 0x00000c75
    .word 0x00010055, 0x00000c76, 0x00010056, 0x00000c77
    .word 0x00010057, 0x00000c78, 0x00010058, 0x00000c79
    .word 0x00010059, 0x00000c7a, 0x0001005b, 0x00000c7c
    .word 0x0001005d, 0x00000c7e, 0x0001005a, 0x00000c7b
    .word 0x0001005c, 0x00000c7d, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002a, 0x0000002b, 0x0000002c, 0x0000002f
    .word 0x0000002e, 0x0000002d, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000048, 0x00000049, 0x0000004a, 0x0000004d
    .word 0x0000004c, 0x0000004b, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000029
    .word 0x00000028, 0x00000027, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001e, 0x0000001f, 0x00000020, 0x00000023
    .word 0x00000022, 0x00000021, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000015, 0x00000016, 0x00000017, 0x0000001a
    .word 0x00000019, 0x00000018, 0x00000005, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x000000b1, 0x000000bd, 0x000000ad
    .word 0x00000048, 0x0000001b, 0x0000001b, 0x00000000
    .word 0x00000001, 0x00000002, 0x00000083, 0x00000084
    .word 0x00000085, 0x00000080, 0x00000081, 0x00000082
    .word 0x00000094, 0x00000096, 0x00000098, 0x0000009a
    .word 0x00000074, 0x00000076, 0x00000078, 0x0000007a
    .word 0x0000009c, 0x0000009e, 0x000000a0, 0x000000a2
    .word 0x00000094, 0x00000096, 0x00000098, 0x0000009a

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00014802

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
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02, 0x00000000, 0x00007002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00006c02

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x6667344e
    .word 0x7034326c, 0x31636f72, 0x73614231, 0x6f725065
    .word 0x73736563, 0x364e0045, 0x4174654e, 0x4e337070
    .word 0x37315242, 0x6c707041, 0x74616369, 0x536e6f69
    .word 0x65747379, 0x4e30316d, 0x75425242, 0x65646c69
    .word 0x4e004572, 0x74654e36, 0x33707041, 0x3152424e
    .word 0x70704137, 0x6163696c, 0x6e6f6974, 0x74737953
    .word 0x35316d65, 0x4652424e, 0x656d6172, 0x74636146
    .word 0x4579726f, 0x4e364e00, 0x70417465, 0x424e3370
    .word 0x41373152, 0x696c7070, 0x69746163, 0x79536e6f
    .word 0x6d657473, 0x424e3631, 0x61724652, 0x7753656d
    .word 0x68637469, 0x00457265, 0x654e364e, 0x70704174
    .word 0x52424e33, 0x70413731, 0x63696c70, 0x6f697461
    .word 0x7379536e, 0x326d6574, 0x52424e30, 0x6c707041
    .word 0x74616369, 0x536e6f69, 0x65747379, 0x4e00456d
    .word 0x74654e36, 0x33707041, 0x3152424e, 0x70704137
    .word 0x6163696c, 0x6e6f6974, 0x74737953, 0x4e376d65
    .word 0x6f575242, 0x00456b72, 0x654e364e, 0x70704174
    .word 0x52424e33, 0x424e3831, 0x74654e52, 0x76636552
    .word 0x7473694c, 0x72656e65, 0x364e0045, 0x4174654e
    .word 0x4e337070, 0x56345242, 0x31776569, 0x52424e33
    .word 0x65726150, 0x6956746e, 0x00457765, 0x654e364e
    .word 0x70704174, 0x52424e33, 0x65695634, 0x4e343177
    .word 0x70555242, 0x56726570, 0x56776569, 0x4e004573
    .word 0x74654e36, 0x33707041, 0x3452424e, 0x77656956
    .word 0x424e3631, 0x776f4c52, 0x69567265, 0x61427765
    .word 0x00456573, 0x654e364e, 0x70704174, 0x52424e33
    .word 0x65695634, 0x4e363177, 0x70555242, 0x56726570
    .word 0x42776569, 0x45657361, 0x4e364e00, 0x70417465
    .word 0x424e3370, 0x69563452, 0x39317765, 0x4c52424e
    .word 0x7265776f, 0x77656956, 0x74754232, 0x456e6f74
    .word 0x4e364e00, 0x70417465, 0x424e3370, 0x69563452
    .word 0x32327765, 0x4c52424e, 0x7265776f, 0x77656956
    .word 0x6d616554, 0x656c6553, 0x00457463, 0x654e364e
    .word 0x70704174, 0x52424e33, 0x65695634, 0x4e323277
    .word 0x70555242, 0x56726570, 0x52776569, 0x6c756765
    .word 0x6f697461, 0x4e00456e, 0x74654e36, 0x33707041
    .word 0x3452424e, 0x77656956, 0x424e3332, 0x776f4c52
    .word 0x69567265, 0x654d7765, 0x67617373, 0x6e654d65
    .word 0x4e004575, 0x74654e36, 0x33707041, 0x3452424e
    .word 0x77656956, 0x424e3332, 0x776f4c52, 0x69567265
    .word 0x754d7765, 0x5369746c, 0x63656c65, 0x4e004574
    .word 0x74654e36, 0x33707041, 0x3452424e, 0x77656956
    .word 0x424e3432, 0x776f4c52, 0x69567265, 0x65527765
    .word 0x6e727574, 0x74747542, 0x00456e6f, 0x654e364e
    .word 0x70704174, 0x52424e33, 0x65695634, 0x4e373277
    .word 0x6f4c5242, 0x56726577, 0x32776569, 0x74747542
    .word 0x694c6e6f, 0x6e657473, 0x00457265, 0x654e364e
    .word 0x70704174, 0x52424e33, 0x65695634, 0x4e383277
    .word 0x70555242, 0x56726570, 0x50776569, 0x6579616c
    .word 0x666e4972, 0x6d69536f, 0x45656c70, 0x4e364e00
    .word 0x70417465, 0x424e3370, 0x69563452, 0x39327765
    .word 0x5552424e, 0x72657070, 0x77656956, 0x79616c50
    .word 0x6e497265, 0x65446f66, 0x6c756166, 0x4e004574
    .word 0x74654e36, 0x33707041, 0x3452424e, 0x77656956
    .word 0x424e3033, 0x776f4c52, 0x69567265, 0x65547765
    .word 0x65536d61, 0x7463656c, 0x7473694c, 0x72656e65
    .word 0x364e0045, 0x4174654e, 0x4e337070, 0x56345242
    .word 0x33776569, 0x52424e31, 0x65776f4c, 0x65695672
    .word 0x73654d77, 0x65676173, 0x756e654d, 0x7473694c
    .word 0x72656e65, 0x364e0045, 0x4174654e, 0x4e337070
    .word 0x56345242, 0x33776569, 0x52424e31, 0x65776f4c
    .word 0x65695672, 0x6c754d77, 0x65536974, 0x7463656c
    .word 0x7473694c, 0x72656e65, 0x364e0045, 0x4174654e
    .word 0x4e337070, 0x56345242, 0x33776569, 0x52424e32
    .word 0x65776f4c, 0x65695672, 0x74655277, 0x426e7275
    .word 0x6f747475, 0x73694c6e, 0x656e6574, 0x4e004572
    .word 0x74654e36, 0x33707041, 0x3552424e, 0x6d617246
    .word 0x4e323165, 0x72465242, 0x42656d61, 0x45657361
    .word 0x4e364e00, 0x70417465, 0x424e3370, 0x72463552
    .word 0x31656d61, 0x52424e34, 0x45707041, 0x7246646e
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x424e3370
    .word 0x72463552, 0x31656d61, 0x52424e36, 0x746e6f43
    .word 0x65756e69, 0x6d617246, 0x4e004565, 0x74654e36
    .word 0x33707041, 0x3552424e, 0x6d617246, 0x4e383165
    .word 0x65545242, 0x65536d61, 0x7463656c, 0x6d617246
    .word 0x4e004565, 0x74654e36, 0x33707041, 0x3552424e
    .word 0x6d617246, 0x4e393165, 0x61425242, 0x656c7474
    .word 0x72617453, 0x61724674, 0x0045656d, 0x654e364e
    .word 0x70704174, 0x52424e33, 0x61724635, 0x3232656d
    .word 0x5052424e, 0x50656b6f, 0x79747261, 0x63656843
    .word 0x6172466b, 0x0045656d, 0x654e364e, 0x70704174
    .word 0x52424e33, 0x61724635, 0x3232656d, 0x5252424e
    .word 0x53656c75, 0x63656c65, 0x69615774, 0x61724674
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x52424e33
    .word 0x61724635, 0x3232656d, 0x5452424e, 0x536d6165
    .word 0x63656c65, 0x69615774, 0x61724674, 0x0045656d
    .word 0x654e364e, 0x70704174, 0x52424e33, 0x61724635
    .word 0x3332656d, 0x4d52424e, 0x69746c75, 0x65726150
    .word 0x6157746e, 0x72467469, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x424e3370, 0x72463552, 0x32656d61
    .word 0x52424e34, 0x656c7552, 0x656c6553, 0x70417463
    .word 0x646e4570, 0x6d617246, 0x4e004565, 0x74654e36
    .word 0x33707041, 0x3552424e, 0x6d617246, 0x4e343265
    .word 0x65545242, 0x65536d61, 0x7463656c, 0x45707041
    .word 0x7246646e, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x424e3370, 0x72463552, 0x32656d61, 0x52424e35
    .word 0x746c754d, 0x616c5069, 0x53726579, 0x63656c65
    .word 0x61724674, 0x0045656d, 0x654e364e, 0x70704174
    .word 0x52424e33, 0x61724635, 0x3532656d, 0x5252424e
    .word 0x53656c75, 0x63656c65, 0x70704174, 0x6c6c6143
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x33707041
    .word 0x3552424e, 0x6d617246, 0x4e363265, 0x75525242
    .word 0x6553656c, 0x7463656c, 0x6544726f, 0x65646963
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x33707041
    .word 0x3552424e, 0x6d617246, 0x4e383265, 0x75525242
    .word 0x6553656c, 0x7463656c, 0x7250726f, 0x69726f69
    .word 0x72467974, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x424e3370, 0x72463552, 0x33656d61, 0x52424e30
    .word 0x656c7552, 0x656c6553, 0x70417463, 0x646e4570
    .word 0x636e6143, 0x72466c65, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x424e3370, 0x424e3752, 0x6f725052
    .word 0x4e004563, 0x74654e39, 0x4c707041, 0x53366269
    .word 0x65747379, 0x4934326d, 0x6c707041, 0x74616369
    .word 0x466e6f69, 0x656d6172, 0x74636146, 0x4579726f
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x73795336
    .word 0x326d6574, 0x70414935, 0x63696c70, 0x6f697461
    .word 0x6172466e, 0x7753656d, 0x68637469, 0x00457265
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x35326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x74737953, 0x75426d65, 0x65646c69, 0xff004572
    .fill 0x10, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x94, 1, 0x00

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
    .fill 0x1c, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0xc, 1, 0x00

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

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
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

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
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

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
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

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .fill 0x4, 1, 0x00
    .word 0xfffffeb8, 0x00000000, 0x00000000, 0x00000000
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

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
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

@ Import _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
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
    .fill 0x20, 1, 0x00
    .word 0xffffffdc, 0x00000000

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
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
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x38, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x48, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00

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
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x30, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x44, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x38, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x38, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x38, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x28, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x3c, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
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
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x3c, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffff90, 0x00000000, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00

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
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x44, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x2c, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff94, 0x00000000, 0x00000000, 0x00000000
    .fill 0x5c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0xe8c, 1, 0x00

@ File offset 0x15000.
code_range_end:
module_name:
    .asciz "NBR"

@ File offset 0x15004.
module_name_end:
segments:
    .word 0x000180, 0x11190, 0  @ segment 0
    .word 0x012000, 0x2178, 1  @ segment 1
    .word 0x01ed90, 0xc8, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x15040.
segments_end:
named_exports:
    .word 0x015058, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x15048.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x15058.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x1506b.
export_strings_end:
    .byte 0x00

@ File offset 0x1506c.
import_patches:
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f741, 2, 0, 0, 0, 0x0
    cro_patch 0x00016f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00016f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b68c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b94c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00becc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c18c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c44c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c70c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d20c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d78c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e28c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e54c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e80c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eacc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ed8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f04c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f30c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f88c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01038c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01064c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01090c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010bcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010e8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01114c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b96c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00beec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c46c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c72c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d22c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e56c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e82c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eaec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00edac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f06c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f32c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01066c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01092c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010bec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010eac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01116c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b998 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e018 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e598 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e858 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eb18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00edd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f098 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f358 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f618 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010698 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010958 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011198 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c710 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e290 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e550 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ead0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ed90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f050 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f310 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f890 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010390 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010650 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010910 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010bd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010e90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011150 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b970 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bef0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c470 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c730 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eaf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00edb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011170 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b99c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c49c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c75c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d25c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d51c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e01c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e59c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e85c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eb1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eddc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f09c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f35c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f61c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01011c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01069c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01095c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01119c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010981, 2, 0, 0, 0, 0x0
    cro_patch 0x00010f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011501, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012501, 2, 0, 0, 0, 0x0
    cro_patch 0x00012f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015601, 2, 0, 0, 0, 0x0
    cro_patch 0x00016081, 2, 0, 0, 0, 0x0
    cro_patch 0x00016641, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000107c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011341, 2, 0, 0, 0, 0x0
    cro_patch 0x00011d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012341, 2, 0, 0, 0, 0x0
    cro_patch 0x00012dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013841, 2, 0, 0, 0, 0x0
    cro_patch 0x00013e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000149c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015441, 2, 0, 0, 0, 0x0
    cro_patch 0x00015ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016481, 2, 1, 0, 0, 0x0
    cro_patch 0x00010801, 2, 0, 0, 0, 0x0
    cro_patch 0x00010dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011381, 2, 0, 0, 0, 0x0
    cro_patch 0x00011dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012381, 2, 0, 0, 0, 0x0
    cro_patch 0x00012e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013881, 2, 0, 0, 0, 0x0
    cro_patch 0x00013e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00015481, 2, 0, 0, 0, 0x0
    cro_patch 0x00015f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000164c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000108c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011441, 2, 0, 0, 0, 0x0
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012441, 2, 0, 0, 0, 0x0
    cro_patch 0x00012ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013941, 2, 0, 0, 0, 0x0
    cro_patch 0x00013f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00014ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015541, 2, 0, 0, 0, 0x0
    cro_patch 0x00015fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016581, 2, 1, 0, 0, 0x0
    cro_patch 0x00010881, 2, 0, 0, 0, 0x0
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011401, 2, 0, 0, 0, 0x0
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012401, 2, 0, 0, 0, 0x0
    cro_patch 0x00012e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013901, 2, 0, 0, 0, 0x0
    cro_patch 0x00013ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015501, 2, 0, 0, 0, 0x0
    cro_patch 0x00015f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00016541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00010b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011141, 2, 0, 0, 0, 0x0
    cro_patch 0x00011701, 2, 0, 0, 0, 0x0
    cro_patch 0x00012141, 2, 0, 0, 0, 0x0
    cro_patch 0x00012701, 2, 0, 0, 0, 0x0
    cro_patch 0x00013181, 2, 0, 0, 0, 0x0
    cro_patch 0x00013c01, 2, 0, 0, 0, 0x0
    cro_patch 0x000141c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015801, 2, 0, 0, 0, 0x0
    cro_patch 0x00016281, 2, 0, 0, 0, 0x0
    cro_patch 0x00016841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011241, 2, 0, 0, 0, 0x0
    cro_patch 0x00011801, 2, 0, 0, 0, 0x0
    cro_patch 0x00012241, 2, 0, 0, 0, 0x0
    cro_patch 0x00012801, 2, 0, 0, 0, 0x0
    cro_patch 0x00013281, 2, 0, 0, 0, 0x0
    cro_patch 0x00013d01, 2, 0, 0, 0, 0x0
    cro_patch 0x000142c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015901, 2, 0, 0, 0, 0x0
    cro_patch 0x00016381, 2, 0, 0, 0, 0x0
    cro_patch 0x00016941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011281, 2, 0, 0, 0, 0x0
    cro_patch 0x00011841, 2, 0, 0, 0, 0x0
    cro_patch 0x00012281, 2, 0, 0, 0, 0x0
    cro_patch 0x00012841, 2, 0, 0, 0, 0x0
    cro_patch 0x000132c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014301, 2, 0, 0, 0, 0x0
    cro_patch 0x00014ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015941, 2, 0, 0, 0, 0x0
    cro_patch 0x000163c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000120c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00016201, 2, 0, 0, 0, 0x0
    cro_patch 0x000167c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eda8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011168 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b994 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c494 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e014 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e594 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eb14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00edd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f354 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b718 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b9d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c218 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cfd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e318 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e5d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e898 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eb58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ee18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f0d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f398 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f658 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f918 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fbd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010158 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010418 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010998 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010f18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00021741, 2, 1, 0, 0, 0x0
    cro_patch 0x00021701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011901, 2, 0, 0, 0, 0x0
    cro_patch 0x00012901, 2, 0, 0, 0, 0x0
    cro_patch 0x00013381, 2, 0, 0, 0, 0x0
    cro_patch 0x000143c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011941, 2, 0, 0, 0, 0x0
    cro_patch 0x00012941, 2, 0, 0, 0, 0x0
    cro_patch 0x000133c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014401, 2, 0, 0, 0, 0x0
    cro_patch 0x00014fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015a41, 2, 1, 0, 0, 0x0
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000128c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013341, 2, 0, 0, 0, 0x0
    cro_patch 0x00014381, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f41, 2, 0, 0, 0, 0x0
    cro_patch 0x000159c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000116c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000126c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013141, 2, 0, 0, 0, 0x0
    cro_patch 0x00014181, 2, 0, 0, 0, 0x0
    cro_patch 0x00014d41, 2, 0, 0, 0, 0x0
    cro_patch 0x000157c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00011681, 2, 0, 0, 0, 0x0
    cro_patch 0x00012681, 2, 0, 0, 0, 0x0
    cro_patch 0x00013101, 2, 0, 0, 0, 0x0
    cro_patch 0x00014141, 2, 0, 0, 0, 0x0
    cro_patch 0x00014d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00015781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00016b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00017101, 2, 0, 0, 0, 0x0
    cro_patch 0x00017781, 2, 0, 0, 0, 0x0
    cro_patch 0x00018441, 2, 0, 0, 0, 0x0
    cro_patch 0x00019301, 2, 0, 0, 0, 0x0
    cro_patch 0x00019981, 2, 0, 0, 0, 0x0
    cro_patch 0x0001a581, 2, 0, 0, 0, 0x0
    cro_patch 0x0001b2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001bf41, 2, 0, 0, 0, 0x0
    cro_patch 0x0001cbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001d841, 2, 0, 0, 0, 0x0
    cro_patch 0x0001dec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ec01, 2, 0, 0, 0, 0x0
    cro_patch 0x0001f281, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ff81, 2, 0, 0, 0, 0x0
    cro_patch 0x00020ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00016b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00017181, 2, 0, 0, 0, 0x0
    cro_patch 0x00017801, 2, 0, 0, 0, 0x0
    cro_patch 0x000184c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00019381, 2, 0, 0, 0, 0x0
    cro_patch 0x00019a01, 2, 0, 0, 0, 0x0
    cro_patch 0x0001a601, 2, 0, 0, 0, 0x0
    cro_patch 0x0001b341, 2, 0, 0, 0, 0x0
    cro_patch 0x0001bfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001cc41, 2, 0, 0, 0, 0x0
    cro_patch 0x0001d8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001df41, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ec81, 2, 0, 0, 0, 0x0
    cro_patch 0x0001f301, 2, 0, 0, 0, 0x0
    cro_patch 0x00020001, 2, 0, 0, 0, 0x0
    cro_patch 0x00020b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00016b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00017141, 2, 0, 0, 0, 0x0
    cro_patch 0x000177c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00018481, 2, 0, 0, 0, 0x0
    cro_patch 0x00019341, 2, 0, 0, 0, 0x0
    cro_patch 0x000199c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001a5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001b301, 2, 0, 0, 0, 0x0
    cro_patch 0x0001bf81, 2, 0, 0, 0, 0x0
    cro_patch 0x0001cc01, 2, 0, 0, 0, 0x0
    cro_patch 0x0001d881, 2, 0, 0, 0, 0x0
    cro_patch 0x0001df01, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ec41, 2, 0, 0, 0, 0x0
    cro_patch 0x0001f2c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ffc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00020b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00016ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x000170c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00017741, 2, 0, 0, 0, 0x0
    cro_patch 0x00018401, 2, 0, 0, 0, 0x0
    cro_patch 0x000192c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00019941, 2, 0, 0, 0, 0x0
    cro_patch 0x0001a541, 2, 0, 0, 0, 0x0
    cro_patch 0x0001b281, 2, 0, 0, 0, 0x0
    cro_patch 0x0001bf01, 2, 0, 0, 0, 0x0
    cro_patch 0x0001cb81, 2, 0, 0, 0, 0x0
    cro_patch 0x0001d801, 2, 0, 0, 0, 0x0
    cro_patch 0x0001de81, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ebc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001f241, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ff41, 2, 0, 0, 0, 0x0
    cro_patch 0x00020a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00016c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00017281, 2, 0, 0, 0, 0x0
    cro_patch 0x00017901, 2, 0, 0, 0, 0x0
    cro_patch 0x000185c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00019481, 2, 0, 0, 0, 0x0
    cro_patch 0x00019b01, 2, 0, 0, 0, 0x0
    cro_patch 0x0001a701, 2, 0, 0, 0, 0x0
    cro_patch 0x0001b441, 2, 0, 0, 0, 0x0
    cro_patch 0x0001c0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001cd41, 2, 0, 0, 0, 0x0
    cro_patch 0x0001d9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0001e041, 2, 0, 0, 0, 0x0
    cro_patch 0x0001ed81, 2, 0, 0, 0, 0x0
    cro_patch 0x0001f401, 2, 0, 0, 0, 0x0
    cro_patch 0x00020101, 2, 0, 0, 0, 0x0
    cro_patch 0x00020c41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000101c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00010181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00010081, 2, 1, 0, 0, 0x0
    cro_patch 0x00010241, 2, 1, 0, 0, 0x0
    cro_patch 0x00010101, 2, 1, 0, 0, 0x0
    cro_patch 0x00010281, 2, 1, 0, 0, 0x0
    cro_patch 0x000100c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00010141, 2, 1, 0, 0, 0x0
    cro_patch 0x00010201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011881, 2, 0, 0, 0, 0x0
    cro_patch 0x00012881, 2, 0, 0, 0, 0x0
    cro_patch 0x00013301, 2, 0, 0, 0, 0x0
    cro_patch 0x00014341, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00015981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000109c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011541, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012541, 2, 0, 0, 0, 0x0
    cro_patch 0x00012fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014001, 2, 0, 0, 0, 0x0
    cro_patch 0x00014bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015641, 2, 0, 0, 0, 0x0
    cro_patch 0x000160c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x000111c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00016301, 2, 0, 0, 0, 0x0
    cro_patch 0x000168c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011181, 2, 0, 0, 0, 0x0
    cro_patch 0x00011741, 2, 0, 0, 0, 0x0
    cro_patch 0x00012181, 2, 0, 0, 0, 0x0
    cro_patch 0x00012741, 2, 0, 0, 0, 0x0
    cro_patch 0x000131c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014201, 2, 0, 0, 0, 0x0
    cro_patch 0x00014dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015841, 2, 0, 0, 0, 0x0
    cro_patch 0x000162c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011781, 2, 0, 0, 0, 0x0
    cro_patch 0x00012781, 2, 0, 0, 0, 0x0
    cro_patch 0x00013201, 2, 0, 0, 0, 0x0
    cro_patch 0x00014241, 2, 0, 0, 0, 0x0
    cro_patch 0x00014e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00015881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013641, 2, 0, 0, 0, 0x0
    cro_patch 0x00014681, 2, 0, 0, 0, 0x0
    cro_patch 0x00015241, 2, 0, 0, 0, 0x0
    cro_patch 0x00015cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00011b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013601, 2, 0, 0, 0, 0x0
    cro_patch 0x00014641, 2, 0, 0, 0, 0x0
    cro_patch 0x00015201, 2, 0, 0, 0, 0x0
    cro_patch 0x00015c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013781, 2, 0, 0, 0, 0x0
    cro_patch 0x000147c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015381, 2, 0, 0, 0, 0x0
    cro_patch 0x00015e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007881, 2, 1, 0, 0, 0x0
    cro_patch 0x00004dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00005981, 2, 1, 0, 0, 0x0
    cro_patch 0x00004b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00004a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00004681, 2, 0, 0, 0, 0x8
    cro_patch 0x00004701, 2, 0, 0, 0, 0x8
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00005481, 2, 0, 0, 0, 0x8
    cro_patch 0x00005681, 2, 0, 0, 0, 0x8
    cro_patch 0x00005701, 2, 0, 0, 0, 0x8
    cro_patch 0x00005781, 2, 0, 0, 0, 0x8
    cro_patch 0x00005801, 2, 0, 0, 0, 0x8
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00007941, 2, 0, 0, 0, 0x8
    cro_patch 0x000079c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00004781, 2, 0, 0, 0, 0x8
    cro_patch 0x00004841, 2, 0, 0, 0, 0x8
    cro_patch 0x00004901, 2, 0, 0, 0, 0x8
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00005041, 2, 0, 0, 0, 0x8
    cro_patch 0x00005301, 2, 0, 0, 0, 0x8
    cro_patch 0x000053c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005501, 2, 0, 0, 0, 0x8
    cro_patch 0x000055c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00005a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00006041, 2, 0, 0, 0, 0x8
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x8
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00007801, 2, 1, 0, 0, 0x8
    cro_patch 0x00005101, 2, 0, 0, 0, 0x8
    cro_patch 0x00005881, 2, 0, 0, 0, 0x8
    cro_patch 0x00005b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00006101, 2, 0, 0, 0, 0x8
    cro_patch 0x00006381, 2, 0, 0, 0, 0x8
    cro_patch 0x00006601, 2, 0, 0, 0, 0x8
    cro_patch 0x00006881, 2, 0, 0, 0, 0x8
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00007181, 2, 0, 0, 0, 0x8
    cro_patch 0x00007401, 2, 0, 0, 0, 0x8
    cro_patch 0x00007601, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00b694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c714 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dfd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e294 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ead4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ed94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f054 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f314 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f894 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010394 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010654 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010914 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010bd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010e94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011154 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b974 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bef4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c474 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d234 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00da74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dff4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e574 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e834 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eaf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00edb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011174 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b6e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b9a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cce0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cfa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00daa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00dd60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e2e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e5a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00e860 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00eb20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ede0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f0a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f8e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fe60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010ee0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111a0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x17b5c.
import_patches_end:
named_imports:
    .word 0x01826c, 0x01506c  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x01827c, 0x015078  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x01828c, 0x015084  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0182ad, 0x015090  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0182c1, 0x01509c  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0182d5, 0x0150a8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0182e8, 0x0150e4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0182ef, 0x0150f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x018351, 0x015288  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0183c5, 0x015420  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x018448, 0x0155b8  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x01848e, 0x015750  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0184e3, 0x0158e8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x018541, 0x015a80  @ _ZN10Regulation7SetDataEPKvj (VA 0x0015ae50 ARM)
    .word 0x01855e, 0x015a8c  @ _ZN10Regulation8LoadDataENS_6PRESETE (VA 0x0015aeb0 ARM)
    .word 0x018583, 0x015a98  @ _ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0015af60 ARM)
    .word 0x0185b0, 0x015aa4  @ _ZN10RegulationD1Ev (VA 0x0015afbc ARM)
    .word 0x0185c4, 0x015ab0  @ _ZN14PokeRegulation13SetRegulationEP10Regulation (VA 0x0015ed7c ARM)
    .word 0x0185f5, 0x015abc  @ _ZN14PokeRegulation24CheckPokePartyForBtlTeamEPN3pml9PokePartyERNS_16ViolationDetailsE (VA 0x0015f878 ARM)
    .word 0x01864c, 0x015ac8  @ _ZN14PokeRegulationC1EPN4gfl24heap11CtrHeapBaseE (VA 0x001601e4 ARM)
    .word 0x01867d, 0x015ad4  @ _ZN14PokeRegulationD1Ev (VA 0x00160200 ARM)
    .word 0x018695, 0x015ae0  @ _ZN23RegulationScriptChecker10CheckStartEP10RegulationPN3pml9PokePartyENS_4ModeE (VA 0x00160c58 ARM)
    .word 0x0186e6, 0x015aec  @ _ZN23RegulationScriptCheckerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00161094 ARM)
    .word 0x018720, 0x015af8  @ _ZN23RegulationScriptCheckerD1Ev (VA 0x00161168 ARM)
    .word 0x018741, 0x015b04  @ _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
    .word 0x01876e, 0x015b10  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x01879a, 0x015b1c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0187dc, 0x015b28  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x018809, 0x015bb8  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x01886e, 0x015bc4  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0188a6, 0x015c54  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0188e1, 0x015ce4  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x01891d, 0x015d74  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x018960, 0x015e04  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x018983, 0x015e10  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0189a3, 0x015eac  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0189c3, 0x015eb8  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x018a36, 0x015f48  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x018a58, 0x015f54  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x018a7b, 0x015fe4  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x018aa4, 0x015ff0  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x018add, 0x015ffc  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x018b07, 0x016008  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x018b48, 0x016014  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEjji (VA 0x002e7980 ARM)
    .word 0x018b75, 0x016020  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x018b90, 0x016068  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x018c01, 0x016074  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPNS2_7G2DUtil11LAYOUT_WORKEjPNS6_13LytMultiResIDEPNS5_3str7MsgDataEPN5print7WordSetE (VA 0x002e7d54 ARM)
    .word 0x018c94, 0x016080  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x018cb1, 0x01608c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x018ce6, 0x016098  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x018d03, 0x0160a4  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x018d44, 0x0160b0  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x018d5a, 0x0160bc  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x018d8c, 0x0160c8  @ _ZN3app4tool13ButtonManager20SetButtonActiveForceEjb (VA 0x002ec554 ARM)
    .word 0x018dc1, 0x0160d4  @ _ZN3app4tool13ButtonManager21SetButtonPassiveForceEjb (VA 0x002ec948 ARM)
    .word 0x018df7, 0x0160e0  @ _ZN3app4tool13ButtonManager29SetButtonActiveAnimeFrameLastEj (VA 0x002ecdb8 ARM)
    .word 0x018e34, 0x0160ec  @ _ZN3app4tool13ButtonManager30SetButtonPassiveAnimeFrameLastEj (VA 0x002ece78 ARM)
    .word 0x018e72, 0x0160f8  @ _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
    .word 0x018e9f, 0x016104  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x018ee2, 0x016110  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x018f12, 0x01611c  @ _ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_ (VA 0x002ce4c8 ARM)
    .word 0x018f71, 0x016128  @ _ZN3App4Tool15MessageMenuView7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ced50 ARM)
    .word 0x018faf, 0x016134  @ _ZN3App4Tool15MessageMenuView7IsSetupEv (VA 0x002ea928 ARM)
    .word 0x018fd7, 0x016140  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE (VA 0x002fce84 ARM)
    .word 0x01904e, 0x01614c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x019091, 0x016158  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x0190bf, 0x016164  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x0190e2, 0x016170  @ _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
    .word 0x019106, 0x01617c  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x01914c, 0x016188  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x01916c, 0x016194  @ _ZN3app4util7G2DUtil10GetMsgDataEv (VA 0x0030f4c8 ARM)
    .word 0x01918f, 0x0161a0  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x0191b2, 0x0161ac  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0191d8, 0x0161b8  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x0191fe, 0x0161c4  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x019227, 0x0161d0  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x01924f, 0x0161dc  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x01927b, 0x0161e8  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEv (VA 0x00310d2c ARM)
    .word 0x0192a7, 0x0161f4  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x0192d6, 0x016200  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x019315, 0x01620c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x019366, 0x016218  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x0193aa, 0x016224  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x0193df, 0x016230  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x019424, 0x01623c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x01948e, 0x016248  @ _ZN3app4util7G2DUtil8Update2DEv (VA 0x0031179c ARM)
    .word 0x0194ae, 0x016254  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x0194e2, 0x016260  @ _ZN3pml9PokeParty8CopyFromERKS0_ (VA 0x0031f1e8 ARM)
    .word 0x019503, 0x01626c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x019556, 0x016278  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0195b6, 0x016410  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x019628, 0x0165a8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0196a9, 0x016740  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x0196c9, 0x01674c  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x0196f8, 0x016758  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x019710, 0x016764  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x019765, 0x016770  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x0197ae, 0x01677c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0197d7, 0x016788  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x019800, 0x016794  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x019822, 0x0167a0  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x019870, 0x0167ac  @ _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
    .word 0x0198ae, 0x0167b8  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x0198e0, 0x0167c4  @ _ZN6NetApp3NBR6NBRNet10InitializeEv (VA 0x00406eb0 ARM)
    .word 0x019904, 0x0167d0  @ _ZN6NetApp3NBR6NBRNet12IsInitializeEv (VA 0x004070a8 ARM)
    .word 0x01992a, 0x0167dc  @ _ZN6NetApp3NBR6NBRNet12SendContinueENS0_12NBRNetDefine15ContinueCommandE (VA 0x003ceb90 ARM)
    .word 0x019973, 0x0167e8  @ _ZN6NetApp3NBR6NBRNet12SendPriorityEPKh (VA 0x003cebc0 ARM)
    .word 0x01999b, 0x0167f4  @ _ZN6NetApp3NBR6NBRNet13SendPokePartyEPKN3pml9PokePartyEPKv (VA 0x003d6680 ARM)
    .word 0x0199d6, 0x016800  @ _ZN6NetApp3NBR6NBRNet13SendRuleOtherEv (VA 0x003cebf4 ARM)
    .word 0x0199fd, 0x01680c  @ _ZN6NetApp3NBR6NBRNet14SendRegulationEN10Regulation6PRESETE (VA 0x003cee88 ARM)
    .word 0x019a39, 0x016818  @ _ZN6NetApp3NBR6NBRNet14SendRegulationER10RegulationPKvj (VA 0x003ceec4 ARM)
    .word 0x019a71, 0x016824  @ _ZN6NetApp3NBR6NBRNet15SendBattleStartEjb (VA 0x003cef3c ARM)
    .word 0x019a9b, 0x016830  @ _ZN6NetApp3NBR6NBRNet15SendMultiDecideEPKh (VA 0x003cef74 ARM)
    .word 0x019ac6, 0x01683c  @ _ZN6NetApp3NBR6NBRNet15SendMultiSelectEih (VA 0x003cefb4 ARM)
    .word 0x019af0, 0x016848  @ _ZN6NetApp3NBR6NBRNet16GetConnectionNumEv (VA 0x003ceff4 ARM)
    .word 0x019b1a, 0x016854  @ _ZN6NetApp3NBR6NBRNet16SendPokePartyRetEPKNS0_12NBRNetDefine19PokePartyRetCommandE (VA 0x003cf0ec ARM)
    .word 0x019b6d, 0x016860  @ _ZN6NetApp3NBR6NBRNet16SendRuleSelectorENS0_12NBRNetDefine19RuleSelectorCommandE (VA 0x003cf138 ARM)
    .word 0x019bbe, 0x01686c  @ _ZN6NetApp3NBR6NBRNet17IsTimingLoopCheckENS0_12NBRNetDefine13TimingCommandE (VA 0x00407304 ARM)
    .word 0x019c0a, 0x016878  @ _ZN6NetApp3NBR6NBRNet17SendRegulationRetENS0_12NBRNetDefine20RegulationRetCommandE (VA 0x003cf168 ARM)
    .word 0x019c5d, 0x016884  @ _ZN6NetApp3NBR6NBRNet18IsRecvPokePartyEndEv (VA 0x003d6b54 ARM)
    .word 0x019c89, 0x016890  @ _ZN6NetApp3NBR6NBRNet18RegistRecvListenerEPNS0_18NBRNetRecvListenerE (VA 0x003cf198 ARM)
    .word 0x019cce, 0x01689c  @ _ZN6NetApp3NBR6NBRNet19ClearRecvPoolBufferEv (VA 0x003cf1a0 ARM)
    .word 0x019cfb, 0x0168a8  @ _ZN6NetApp3NBR6NBRNet19IsValidationCheckOkEi (VA 0x003d6bc0 ARM)
    .word 0x019d28, 0x0168b4  @ _ZN6NetApp3NBR6NBRNet19SendCantParticipateEv (VA 0x003cf214 ARM)
    .word 0x019d55, 0x0168c0  @ _ZN6NetApp3NBR6NBRNet19SendRegulationReadyEb (VA 0x003cf24c ARM)
    .word 0x019d82, 0x0168cc  @ _ZN6NetApp3NBR6NBRNet20SendRuleSelectorIsMeEv (VA 0x003cf288 ARM)
    .word 0x019db0, 0x0168d8  @ _ZN6NetApp3NBR6NBRNet20UnregistRecvListenerEv (VA 0x003cf2c0 ARM)
    .word 0x019dde, 0x0168e4  @ _ZN6NetApp3NBR6NBRNet26AddRecvPacketEnableCommandEh (VA 0x003cf3b4 ARM)
    .word 0x019e12, 0x0168f0  @ _ZN6NetApp3NBR6NBRNet28ClearRecvPacketEnableCommandEv (VA 0x002fe948 ARM)
    .word 0x019e48, 0x0168fc  @ _ZN6NetApp3NBR6NBRNet6IsWifiEv (VA 0x004a2c40 ARM)
    .word 0x019e67, 0x016908  @ _ZN6NetApp3NBR6NBRNet6UpdateEv (VA 0x003cf3f4 ARM)
    .word 0x019e86, 0x016914  @ _ZN6NetApp3NBR6NBRNet7SendEndEv (VA 0x003cf42c ARM)
    .word 0x019ea6, 0x016920  @ _ZN6NetApp3NBR6NBRNet8GetNetIDEv (VA 0x00407a94 ARM)
    .word 0x019ec7, 0x01692c  @ _ZN6NetApp3NBR6NBRNet8IsMasterEv (VA 0x00407aac ARM)
    .word 0x019ee8, 0x016938  @ _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
    .word 0x019f20, 0x016944  @ _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
    .word 0x019f59, 0x016950  @ _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
    .word 0x019f95, 0x01695c  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x019fb8, 0x016968  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x019ff0, 0x016974  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x01a02e, 0x016980  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x01a047, 0x01698c  @ _ZN8PokeTool11BattleParty17CreateBattlePartyEPKN8Savedata3BOXEPNS1_10BoxPokemonEiPN4gfl24heap11CtrHeapBaseE (VA 0x0042ab18 ARM)
    .word 0x01a0b3, 0x016998  @ _ZN8PokeTool11BattlePartyC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0042ad8c ARM)
    .word 0x01a0ea, 0x0169a4  @ _ZN8PokeTool11BattlePartyD1Ev (VA 0x0042ae28 ARM)
    .word 0x01a108, 0x0169b0  @ _ZN8Savedata8MyStatus8CopyFromERKS0_ (VA 0x00443ce4 ARM)
    .word 0x01a12d, 0x0169bc  @ _ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc8 ARM)
    .word 0x01a187, 0x016a04  @ _ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i (VA 0x0045921c ARM)
    .word 0x01a1c6, 0x016a10  @ _ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv (VA 0x00459400 ARM)
    .word 0x01a1fa, 0x016a1c  @ _ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb (VA 0x002f3104 ARM)
    .word 0x01a231, 0x016a28  @ _ZN9NetAppLib2UI16NetAppCursorView18CursorMoveToButtonEj (VA 0x00459530 ARM)
    .word 0x01a26a, 0x016a34  @ _ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x00459590 ARM)
    .word 0x01a2e4, 0x016a7c  @ _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004595d4 ARM)
    .word 0x01a328, 0x016ac4  @ _ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459624 ARM)
    .word 0x01a36a, 0x016b0c  @ _ZN9NetAppLib2UI16NetAppCursorView6UpdateEv (VA 0x00459644 ARM)
    .word 0x01a396, 0x016b54  @ _ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459674 ARM)
    .word 0x01a3dd, 0x016b60  @ _ZN9NetAppLib2UI16NetAppCursorViewD1Ev (VA 0x00459778 ARM)
    .word 0x01a404, 0x016b6c  @ _ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjPNS_7Message14MessageUtilityE (VA 0x002ceb14 ARM)
    .word 0x01a44d, 0x016b78  @ _ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE (VA 0x00459bcc ARM)
    .word 0x01a4c1, 0x016b84  @ _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev (VA 0x002cedf8 ARM)
    .word 0x01a4e9, 0x016b90  @ _ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE (VA 0x0045a940 ARM)
    .word 0x01a56b, 0x016b9c  @ _ZN9NetAppLib2UI25NetAppRegulationUpperView23ResetRegulationDrawInfoEv (VA 0x0045aee4 ARM)
    .word 0x01a5b2, 0x016ba8  @ _ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPN3app4util4HeapEPNS3_19AppRenderingManagerEPv (VA 0x0045af28 ARM)
    .word 0x01a60f, 0x016bb4  @ _ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev (VA 0x0045b0a0 ARM)
    .word 0x01a63f, 0x016bc0  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x01a671, 0x016bcc  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x01a6a0, 0x016bd8  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x01a6c6, 0x016be4  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x01a6ec, 0x016bf0  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x01a76b, 0x016bfc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x01a79f, 0x016cbc  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x01a7cf, 0x016d7c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x01a818, 0x016e3c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x01a849, 0x016efc  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x01a87b, 0x016fbc  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x01a8bf, 0x016fc8  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x01a8e9, 0x016fd4  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x01a94c, 0x016fe0  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x01a987, 0x016fec  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x01a9b6, 0x016ff8  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x01a9e4, 0x017004  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x01aa16, 0x017010  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x01aa61, 0x01701c  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x01aab5, 0x017034  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x01aaea, 0x017040  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x01ab1f, 0x01704c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x01ab55, 0x017058  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x01ab8b, 0x017064  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x01abc1, 0x017070  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x01abf7, 0x01707c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x01ac27, 0x017088  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x01ac57, 0x017094  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x01acfb, 0x0170dc  @ _ZNK10Regulation8CheckCrcEv (VA 0x00474eb4 ARM)
    .word 0x01ad17, 0x0170e8  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01ad45, 0x017178  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x01ad66, 0x017184  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x01ad85, 0x0171cc  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x01ada4, 0x01725c  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x01adcb, 0x017268  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEjj (VA 0x0048ee78 ARM)
    .word 0x01adf4, 0x017274  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x01ae18, 0x017280  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x01ae3e, 0x01728c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x01ae8a, 0x017298  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x01aed6, 0x0172a4  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x01af23, 0x0172b0  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x01af41, 0x0172bc  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x01af68, 0x0172c8  @ _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
    .word 0x01af9d, 0x0172d4  @ _ZNK6NetLib3P2P20P2pConnectionManager12GetPokePartyEi (VA 0x004a2b78 ARM)
    .word 0x01afd3, 0x0172e0  @ _ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv (VA 0x004a2c88 ARM)
    .word 0x01b004, 0x0172ec  @ _ZNK8Savedata8MyStatus7GetIconEv (VA 0x004a86ec ARM)
    .word 0x01b025, 0x0172f8  @ _ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv (VA 0x004aa550 ARM)
    .word 0x01b055, 0x017340  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x01b075, 0x01734c  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_ (VA 0x00458fc0 ARM)
    .word 0x01b0d6, 0x017394  @ _ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj (VA 0x004ad82c ARM)
    .word 0x01b121, 0x0173dc  @ _ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE (VA 0x004ada00 ARM)
    .word 0x01b1a2, 0x017424  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x01b1b7, 0x01743c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x01b1cf, 0x017448  @ _ZTIN9NetAppLib2UI16NetAppCursorViewE (VA 0x005f9940)
    .word 0x01b1f5, 0x017454  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x01b21e, 0x017460  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x01b24b, 0x01746c  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x01b27a, 0x017478  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x01b2a0, 0x0174fc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x01b2c9, 0x0175f8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x01b2f3, 0x017694  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x01b337, 0x01782c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x01b38a, 0x0179c4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x1826c.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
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
    .asciz "_ZN10Regulation7SetDataEPKvj"
    .asciz "_ZN10Regulation8LoadDataENS_6PRESETE"
    .asciz "_ZN10RegulationC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN10RegulationD1Ev"
    .asciz "_ZN14PokeRegulation13SetRegulationEP10Regulation"
    .asciz "_ZN14PokeRegulation24CheckPokePartyForBtlTeamEPN3pml9PokePartyERNS_16ViolationDetailsE"
    .asciz "_ZN14PokeRegulationC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN14PokeRegulationD1Ev"
    .asciz "_ZN23RegulationScriptChecker10CheckStartEP10RegulationPN3pml9PokePartyENS_4ModeE"
    .asciz "_ZN23RegulationScriptCheckerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN23RegulationScriptCheckerD1Ev"
    .asciz "_ZN3app2ui11UIResponder15SetButtonEnableEjbb"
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
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView21SetTextboxPaneMessageEjji"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPNS2_7G2DUtil11LAYOUT_WORKEjPNS6_13LytMultiResIDEPNS5_3str7MsgDataEPN5print7WordSetE"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonActiveForceEjb"
    .asciz "_ZN3app4tool13ButtonManager21SetButtonPassiveForceEjb"
    .asciz "_ZN3app4tool13ButtonManager29SetButtonActiveAnimeFrameLastEj"
    .asciz "_ZN3app4tool13ButtonManager30SetButtonPassiveAnimeFrameLastEj"
    .asciz "_ZN3App4Tool15MessageMenuView11HideMessageEv"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool15MessageMenuView23ShowMessageWithListMenuEPKN4gfl23str6StrBufEbS6_S6_S6_S6_S6_S6_"
    .asciz "_ZN3App4Tool15MessageMenuView7AddItemERKN4gfl23str6StrBufEbbj"
    .asciz "_ZN3App4Tool15MessageMenuView7IsSetupEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA24ConvFromMyStatusIconDataERKN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelper5ClearEv"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util7G2DUtil10GetMsgDataEv"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEv"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil8Update2DEv"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3pml9PokeParty8CopyFromERKS0_"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN6NetApp3NBR6NBRNet10InitializeEv"
    .asciz "_ZN6NetApp3NBR6NBRNet12IsInitializeEv"
    .asciz "_ZN6NetApp3NBR6NBRNet12SendContinueENS0_12NBRNetDefine15ContinueCommandE"
    .asciz "_ZN6NetApp3NBR6NBRNet12SendPriorityEPKh"
    .asciz "_ZN6NetApp3NBR6NBRNet13SendPokePartyEPKN3pml9PokePartyEPKv"
    .asciz "_ZN6NetApp3NBR6NBRNet13SendRuleOtherEv"
    .asciz "_ZN6NetApp3NBR6NBRNet14SendRegulationEN10Regulation6PRESETE"
    .asciz "_ZN6NetApp3NBR6NBRNet14SendRegulationER10RegulationPKvj"
    .asciz "_ZN6NetApp3NBR6NBRNet15SendBattleStartEjb"
    .asciz "_ZN6NetApp3NBR6NBRNet15SendMultiDecideEPKh"
    .asciz "_ZN6NetApp3NBR6NBRNet15SendMultiSelectEih"
    .asciz "_ZN6NetApp3NBR6NBRNet16GetConnectionNumEv"
    .asciz "_ZN6NetApp3NBR6NBRNet16SendPokePartyRetEPKNS0_12NBRNetDefine19PokePartyRetCommandE"
    .asciz "_ZN6NetApp3NBR6NBRNet16SendRuleSelectorENS0_12NBRNetDefine19RuleSelectorCommandE"
    .asciz "_ZN6NetApp3NBR6NBRNet17IsTimingLoopCheckENS0_12NBRNetDefine13TimingCommandE"
    .asciz "_ZN6NetApp3NBR6NBRNet17SendRegulationRetENS0_12NBRNetDefine20RegulationRetCommandE"
    .asciz "_ZN6NetApp3NBR6NBRNet18IsRecvPokePartyEndEv"
    .asciz "_ZN6NetApp3NBR6NBRNet18RegistRecvListenerEPNS0_18NBRNetRecvListenerE"
    .asciz "_ZN6NetApp3NBR6NBRNet19ClearRecvPoolBufferEv"
    .asciz "_ZN6NetApp3NBR6NBRNet19IsValidationCheckOkEi"
    .asciz "_ZN6NetApp3NBR6NBRNet19SendCantParticipateEv"
    .asciz "_ZN6NetApp3NBR6NBRNet19SendRegulationReadyEb"
    .asciz "_ZN6NetApp3NBR6NBRNet20SendRuleSelectorIsMeEv"
    .asciz "_ZN6NetApp3NBR6NBRNet20UnregistRecvListenerEv"
    .asciz "_ZN6NetApp3NBR6NBRNet26AddRecvPacketEnableCommandEh"
    .asciz "_ZN6NetApp3NBR6NBRNet28ClearRecvPacketEnableCommandEv"
    .asciz "_ZN6NetApp3NBR6NBRNet6IsWifiEv"
    .asciz "_ZN6NetApp3NBR6NBRNet6UpdateEv"
    .asciz "_ZN6NetApp3NBR6NBRNet7SendEndEv"
    .asciz "_ZN6NetApp3NBR6NBRNet8GetNetIDEv"
    .asciz "_ZN6NetApp3NBR6NBRNet8IsMasterEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8PokeTool11BattleParty17CreateBattlePartyEPKN8Savedata3BOXEPNS1_10BoxPokemonEiPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8PokeTool11BattlePartyC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN8PokeTool11BattlePartyD1Ev"
    .asciz "_ZN8Savedata8MyStatus8CopyFromERKS0_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView12CreateCursorEijjPKjS3_S3_i"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView13ReleaseCursorEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView16SetCursorVisibleEb"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView18CursorMoveToButtonEj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorView6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppCursorViewD1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu5SetupEjPNS_7Message14MessageUtilityE"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenuC1EPNS_6System19ApplicationWorkBaseEPN3App4Tool15MessageMenuView13IEventHandlerE"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenuD1Ev"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperView21SetRegulationDrawInfoEPNS0_18RegulationDrawInfoEN6NetApp16RegulationSelect8BootModeE"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperView23ResetRegulationDrawInfoEv"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperViewC1EPN3app4util4HeapEPNS3_19AppRenderingManagerEPv"
    .asciz "_ZN9NetAppLib2UI25NetAppRegulationUpperViewD1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb"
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
    .asciz "_ZNK10Regulation8CheckCrcEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEjj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager12GetPokePartyEi"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv"
    .asciz "_ZNK8Savedata8MyStatus7GetIconEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppCursorView9IsDrawingEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_"
    .asciz "_ZThn160_N9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEj"
    .asciz "_ZThn164_N9NetAppLib2UI16NetAppCursorView24CursorController_OnEventEPN3app4tool16CursorControllerENS4_13IEventHandler9EventCodeE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib2UI16NetAppCursorViewE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x1b3e6.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x1b3e8.
internal_patches:
    cro_patch ((.Lloc_001494 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_0017b8 - text_start) << 4), 2, 1, 0, 0, 0x428
    cro_patch ((.Lloc_007250 - text_start) << 4), 2, 1, 0, 0, 0x428
    cro_patch ((.Lloc_008b84 - text_start) << 4), 2, 1, 0, 0, 0x428
    cro_patch ((.Lloc_0019ac - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_0019b0 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_001e2c - text_start) << 4), 2, 1, 0, 0, 0x314
    cro_patch ((.Lloc_001e30 - text_start) << 4), 2, 1, 0, 0, 0x27c
    cro_patch ((.Lloc_002128 - text_start) << 4), 2, 1, 0, 0, 0x27c
    cro_patch ((.Lloc_00750c - text_start) << 4), 2, 1, 0, 0, 0x27c
    cro_patch ((.Lloc_002d28 - text_start) << 4), 2, 1, 0, 0, 0x144
    cro_patch ((.Lloc_0030c8 - text_start) << 4), 2, 1, 0, 0, 0x258
    cro_patch ((.Lloc_00336c - text_start) << 4), 2, 1, 0, 0, 0x41c
    cro_patch ((.Lloc_00368c - text_start) << 4), 2, 1, 0, 0, 0x410
    cro_patch ((.Lloc_007b44 - text_start) << 4), 2, 1, 0, 0, 0x410
    cro_patch ((.Lloc_004548 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004608 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a50c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00a5cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b688 - text_start) << 4), 2, 2, 0, 0, 0x54
    cro_patch ((.Lloc_00b948 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00bc08 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00bec8 - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_00c188 - text_start) << 4), 2, 2, 0, 0, 0x5c
    cro_patch ((.Lloc_00c448 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00c708 - text_start) << 4), 2, 2, 0, 0, 0x84
    cro_patch ((.Lloc_00c9c8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00cc88 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00cf48 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00d208 - text_start) << 4), 2, 2, 0, 0, 0x58
    cro_patch ((.Lloc_00d4c8 - text_start) << 4), 2, 2, 0, 0, 0x60
    cro_patch ((.Lloc_00d788 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_00da48 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00dd08 - text_start) << 4), 2, 2, 0, 0, 0x64
    cro_patch ((.Lloc_00dfc8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00e288 - text_start) << 4), 2, 2, 0, 0, 0x74
    cro_patch ((.Lloc_00e548 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00e808 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00eac8 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_00ed88 - text_start) << 4), 2, 2, 0, 0, 0x80
    cro_patch ((.Lloc_00f048 - text_start) << 4), 2, 2, 0, 0, 0x68
    cro_patch ((.Lloc_00f308 - text_start) << 4), 2, 2, 0, 0, 0x6c
    cro_patch ((.Lloc_00f5c8 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00f888 - text_start) << 4), 2, 2, 0, 0, 0x70
    cro_patch ((.Lloc_00fb48 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_00fe08 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_0100c8 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_010388 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_010648 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_010908 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_010bc8 - text_start) << 4), 2, 2, 0, 0, 0x7c
    cro_patch ((.Lloc_010e88 - text_start) << 4), 2, 2, 0, 0, 0x78
    cro_patch ((.Lloc_011148 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x88
    cro_patch ((.Lloc_0112dc - text_start) << 4), 2, 0, 0, 0, 0xb2dc
    cro_patch ((.Lloc_011298 - text_start) << 4), 2, 0, 0, 0, 0xb59c
    cro_patch ((.Lloc_01128c - text_start) << 4), 2, 0, 0, 0, 0xb85c
    cro_patch ((.Lloc_0112d8 - text_start) << 4), 2, 0, 0, 0, 0xbb1c
    cro_patch ((.Lloc_0112e4 - text_start) << 4), 2, 0, 0, 0, 0xbddc
    cro_patch ((.Lloc_01129c - text_start) << 4), 2, 0, 0, 0, 0xc09c
    cro_patch ((.Lloc_01130c - text_start) << 4), 2, 0, 0, 0, 0xc35c
    cro_patch ((.Lloc_011290 - text_start) << 4), 2, 0, 0, 0, 0xc61c
    cro_patch ((.Lloc_0112a4 - text_start) << 4), 2, 0, 0, 0, 0xc8dc
    cro_patch ((.Lloc_011294 - text_start) << 4), 2, 0, 0, 0, 0xcb9c
    cro_patch ((.Lloc_0112e0 - text_start) << 4), 2, 0, 0, 0, 0xce5c
    cro_patch ((.Lloc_0112e8 - text_start) << 4), 2, 0, 0, 0, 0xd11c
    cro_patch ((.Lloc_0112d0 - text_start) << 4), 2, 0, 0, 0, 0xd3dc
    cro_patch ((.Lloc_0112a0 - text_start) << 4), 2, 0, 0, 0, 0xd69c
    cro_patch ((.Lloc_0112ec - text_start) << 4), 2, 0, 0, 0, 0xd95c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xdc1c
    cro_patch ((.Lloc_0112fc - text_start) << 4), 2, 0, 0, 0, 0xdedc
    cro_patch ((.Lloc_0112b0 - text_start) << 4), 2, 0, 0, 0, 0xe19c
    cro_patch ((.Lloc_0112c8 - text_start) << 4), 2, 0, 0, 0, 0xe45c
    cro_patch ((.Lloc_0112d4 - text_start) << 4), 2, 0, 0, 0, 0xe71c
    cro_patch ((.Lloc_011308 - text_start) << 4), 2, 0, 0, 0, 0xe9dc
    cro_patch ((.Lloc_0112f0 - text_start) << 4), 2, 0, 0, 0, 0xec9c
    cro_patch ((.Lloc_0112f4 - text_start) << 4), 2, 0, 0, 0, 0xef5c
    cro_patch ((.Lloc_0112a8 - text_start) << 4), 2, 0, 0, 0, 0xf21c
    cro_patch ((.Lloc_0112f8 - text_start) << 4), 2, 0, 0, 0, 0xf4dc
    cro_patch ((.Lloc_0112bc - text_start) << 4), 2, 0, 0, 0, 0xf79c
    cro_patch ((.Lloc_0112cc - text_start) << 4), 2, 0, 0, 0, 0xfa5c
    cro_patch ((.Lloc_0112ac - text_start) << 4), 2, 0, 0, 0, 0xfd1c
    cro_patch ((.Lloc_0112b4 - text_start) << 4), 2, 0, 0, 0, 0xffdc
    cro_patch ((.Lloc_0112c0 - text_start) << 4), 2, 0, 0, 0, 0x1029c
    cro_patch ((.Lloc_0112c4 - text_start) << 4), 2, 0, 0, 0, 0x1055c
    cro_patch ((.Lloc_011304 - text_start) << 4), 2, 0, 0, 0, 0x1081c
    cro_patch ((.Lloc_011300 - text_start) << 4), 2, 0, 0, 0, 0x10adc
    cro_patch ((.Lloc_0112b8 - text_start) << 4), 2, 0, 0, 0, 0x10d9c
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 0, 0, 0, 0x658
    cro_patch ((.Lloc_0007e0 - text_start) << 4), 2, 0, 0, 0, 0x674
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 0, 0, 0, 0x67c
    cro_patch ((.Lloc_0007e8 - text_start) << 4), 2, 0, 0, 0, 0x684
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 0, 0, 0, 0x68c
    cro_patch ((.Lloc_0007f0 - text_start) << 4), 2, 0, 0, 0, 0x694
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 0, 0, 0, 0x8e0
    cro_patch ((.Lloc_000a28 - text_start) << 4), 2, 0, 0, 0, 0x8f4
    cro_patch ((.Lloc_000a2c - text_start) << 4), 2, 0, 0, 0, 0x914
    cro_patch ((.Lloc_000a30 - text_start) << 4), 2, 0, 0, 0, 0x92c
    cro_patch ((.Lloc_000a34 - text_start) << 4), 2, 0, 0, 0, 0x948
    cro_patch ((.Lloc_000a38 - text_start) << 4), 2, 0, 0, 0, 0x964
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 0, 0, 0, 0x988
    cro_patch ((.Lloc_000a40 - text_start) << 4), 2, 0, 0, 0, 0x9b4
    cro_patch ((.Lloc_000a44 - text_start) << 4), 2, 0, 0, 0, 0x9d0
    cro_patch ((.Lloc_000a48 - text_start) << 4), 2, 0, 0, 0, 0x9f0
    cro_patch ((.Lloc_000a4c - text_start) << 4), 2, 0, 0, 0, 0xa2c
    cro_patch ((.Lloc_000a50 - text_start) << 4), 2, 0, 0, 0, 0xa40
    cro_patch ((.Lloc_000a54 - text_start) << 4), 2, 0, 0, 0, 0xa5c
    cro_patch ((.Lloc_000a58 - text_start) << 4), 2, 0, 0, 0, 0xb14
    cro_patch ((.Lloc_000a5c - text_start) << 4), 2, 0, 0, 0, 0xb4c
    cro_patch ((.Lloc_000b7c - text_start) << 4), 2, 0, 0, 0, 0xa54
    cro_patch ((.Lloc_000b80 - text_start) << 4), 2, 0, 0, 0, 0xa14
    cro_patch ((.Lloc_000b84 - text_start) << 4), 2, 0, 0, 0, 0xa1c
    cro_patch ((.Lloc_000b88 - text_start) << 4), 2, 0, 0, 0, 0xb38
    cro_patch ((.Lloc_000b8c - text_start) << 4), 2, 0, 0, 0, 0xa24
    cro_patch ((.Lloc_000b90 - text_start) << 4), 2, 0, 0, 0, 0xb40
    cro_patch ((.Lloc_00214c - text_start) << 4), 2, 0, 0, 0, 0x1fe4
    cro_patch ((.Lloc_002150 - text_start) << 4), 2, 0, 0, 0, 0x1ff0
    cro_patch ((.Lloc_002154 - text_start) << 4), 2, 0, 0, 0, 0x2004
    cro_patch ((.Lloc_002158 - text_start) << 4), 2, 0, 0, 0, 0x2010
    cro_patch ((.Lloc_00215c - text_start) << 4), 2, 0, 0, 0, 0x201c
    cro_patch ((.Lloc_002160 - text_start) << 4), 2, 0, 0, 0, 0x2028
    cro_patch ((.Lloc_002d5c - text_start) << 4), 2, 0, 0, 0, 0x2bf4
    cro_patch ((.Lloc_002d60 - text_start) << 4), 2, 0, 0, 0, 0x2c04
    cro_patch ((.Lloc_002d64 - text_start) << 4), 2, 0, 0, 0, 0x2c18
    cro_patch ((.Lloc_002d68 - text_start) << 4), 2, 0, 0, 0, 0x2c28
    cro_patch ((.Lloc_002d6c - text_start) << 4), 2, 0, 0, 0, 0x2c38
    cro_patch ((.Lloc_002d70 - text_start) << 4), 2, 0, 0, 0, 0x2c44
    cro_patch ((.Lloc_00395c - text_start) << 4), 2, 0, 0, 0, 0x3818
    cro_patch ((.Lloc_003960 - text_start) << 4), 2, 0, 0, 0, 0x3844
    cro_patch ((.Lloc_003964 - text_start) << 4), 2, 0, 0, 0, 0x3870
    cro_patch ((.Lloc_003968 - text_start) << 4), 2, 0, 0, 0, 0x389c
    cro_patch ((.Lloc_00396c - text_start) << 4), 2, 0, 0, 0, 0x38c8
    cro_patch ((.Lloc_003970 - text_start) << 4), 2, 0, 0, 0, 0x38f4
    cro_patch ((.Lloc_003974 - text_start) << 4), 2, 0, 0, 0, 0x3920
    cro_patch ((.Lloc_003978 - text_start) << 4), 2, 0, 0, 0, 0x394c
    cro_patch ((.Lloc_00397c - text_start) << 4), 2, 0, 0, 0, 0x3978
    cro_patch ((.Lloc_003980 - text_start) << 4), 2, 0, 0, 0, 0x39a4
    cro_patch ((.Lloc_003984 - text_start) << 4), 2, 0, 0, 0, 0x39d0
    cro_patch ((.Lloc_003988 - text_start) << 4), 2, 0, 0, 0, 0x39fc
    cro_patch ((.Lloc_00398c - text_start) << 4), 2, 0, 0, 0, 0x3a28
    cro_patch ((.Lloc_003990 - text_start) << 4), 2, 0, 0, 0, 0x3a54
    cro_patch ((.Lloc_003994 - text_start) << 4), 2, 0, 0, 0, 0x3a80
    cro_patch ((.Lloc_003cf8 - text_start) << 4), 2, 0, 0, 0, 0x3b74
    cro_patch ((.Lloc_003cfc - text_start) << 4), 2, 0, 0, 0, 0x3b90
    cro_patch ((.Lloc_003d00 - text_start) << 4), 2, 0, 0, 0, 0x3bb0
    cro_patch ((.Lloc_003d04 - text_start) << 4), 2, 0, 0, 0, 0x3bcc
    cro_patch ((.Lloc_003d08 - text_start) << 4), 2, 0, 0, 0, 0x3be8
    cro_patch ((.Lloc_003d0c - text_start) << 4), 2, 0, 0, 0, 0x3c94
    cro_patch ((.Lloc_004188 - text_start) << 4), 2, 0, 0, 0, 0x401c
    cro_patch ((.Lloc_00418c - text_start) << 4), 2, 0, 0, 0, 0x406c
    cro_patch ((.Lloc_004190 - text_start) << 4), 2, 0, 0, 0, 0x4070
    cro_patch ((.Lloc_004194 - text_start) << 4), 2, 0, 0, 0, 0x40c0
    cro_patch ((.Lloc_004198 - text_start) << 4), 2, 0, 0, 0, 0x4114
    cro_patch ((.Lloc_004cf4 - text_start) << 4), 2, 0, 0, 0, 0x4b88
    cro_patch ((.Lloc_004cf8 - text_start) << 4), 2, 0, 0, 0, 0x4ba0
    cro_patch ((.Lloc_004cfc - text_start) << 4), 2, 0, 0, 0, 0x4c7c
    cro_patch ((.Lloc_004d00 - text_start) << 4), 2, 0, 0, 0, 0x4c98
    cro_patch ((.Lloc_004d04 - text_start) << 4), 2, 0, 0, 0, 0x4cb0
    cro_patch ((.Lloc_0051d8 - text_start) << 4), 2, 0, 0, 0, 0x507c
    cro_patch ((.Lloc_0051dc - text_start) << 4), 2, 0, 0, 0, 0x50a4
    cro_patch ((.Lloc_0051e0 - text_start) << 4), 2, 0, 0, 0, 0x50d0
    cro_patch ((.Lloc_0051e4 - text_start) << 4), 2, 0, 0, 0, 0x50ec
    cro_patch ((.Lloc_0051e8 - text_start) << 4), 2, 0, 0, 0, 0x5164
    cro_patch ((.Lloc_0051ec - text_start) << 4), 2, 0, 0, 0, 0x5184
    cro_patch ((.Lloc_0051f0 - text_start) << 4), 2, 0, 0, 0, 0x5250
    cro_patch ((.Lloc_0051f4 - text_start) << 4), 2, 0, 0, 0, 0x5298
    cro_patch ((.Lloc_0051f8 - text_start) << 4), 2, 0, 0, 0, 0x52ec
    cro_patch ((.Lloc_005924 - text_start) << 4), 2, 0, 0, 0, 0x57c0
    cro_patch ((.Lloc_005928 - text_start) << 4), 2, 0, 0, 0, 0x57e0
    cro_patch ((.Lloc_00592c - text_start) << 4), 2, 0, 0, 0, 0x57fc
    cro_patch ((.Lloc_005930 - text_start) << 4), 2, 0, 0, 0, 0x5860
    cro_patch ((.Lloc_005934 - text_start) << 4), 2, 0, 0, 0, 0x5878
    cro_patch ((.Lloc_005938 - text_start) << 4), 2, 0, 0, 0, 0x58a8
    cro_patch ((.Lloc_00593c - text_start) << 4), 2, 0, 0, 0, 0x58f0
    cro_patch ((.Lloc_005ba4 - text_start) << 4), 2, 0, 0, 0, 0x5a5c
    cro_patch ((.Lloc_005ba8 - text_start) << 4), 2, 0, 0, 0, 0x5a40
    cro_patch ((.Lloc_005bac - text_start) << 4), 2, 0, 0, 0, 0x5a5c
    cro_patch ((.Lloc_005bb0 - text_start) << 4), 2, 0, 0, 0, 0x5a40
    cro_patch ((.Lloc_005bb4 - text_start) << 4), 2, 0, 0, 0, 0x5a5c
    cro_patch ((.Lloc_005bb8 - text_start) << 4), 2, 0, 0, 0, 0x5a5c
    cro_patch ((.Lloc_005bbc - text_start) << 4), 2, 0, 0, 0, 0x5a40
    cro_patch ((.Lloc_006258 - text_start) << 4), 2, 0, 0, 0, 0x60f4
    cro_patch ((.Lloc_00625c - text_start) << 4), 2, 0, 0, 0, 0x611c
    cro_patch ((.Lloc_006260 - text_start) << 4), 2, 0, 0, 0, 0x6138
    cro_patch ((.Lloc_006264 - text_start) << 4), 2, 0, 0, 0, 0x6198
    cro_patch ((.Lloc_006268 - text_start) << 4), 2, 0, 0, 0, 0x61b8
    cro_patch ((.Lloc_00626c - text_start) << 4), 2, 0, 0, 0, 0x6258
    cro_patch ((.Lloc_006270 - text_start) << 4), 2, 0, 0, 0, 0x6288
    cro_patch ((.Lloc_0066fc - text_start) << 4), 2, 0, 0, 0, 0x6590
    cro_patch ((.Lloc_006700 - text_start) << 4), 2, 0, 0, 0, 0x65f8
    cro_patch ((.Lloc_006704 - text_start) << 4), 2, 0, 0, 0, 0x65fc
    cro_patch ((.Lloc_006708 - text_start) << 4), 2, 0, 0, 0, 0x6680
    cro_patch ((.Lloc_00670c - text_start) << 4), 2, 0, 0, 0, 0x672c
    cro_patch ((.Lloc_0077d4 - text_start) << 4), 2, 0, 0, 0, 0x7668
    cro_patch ((.Lloc_0077d8 - text_start) << 4), 2, 0, 0, 0, 0x7688
    cro_patch ((.Lloc_0077dc - text_start) << 4), 2, 0, 0, 0, 0x7688
    cro_patch ((.Lloc_0077e0 - text_start) << 4), 2, 0, 0, 0, 0x7688
    cro_patch ((.Lloc_0077e4 - text_start) << 4), 2, 0, 0, 0, 0x7688
    cro_patch ((.Lloc_00801c - text_start) << 4), 2, 0, 0, 0, 0x7eb8
    cro_patch ((.Lloc_008020 - text_start) << 4), 2, 0, 0, 0, 0x7ec8
    cro_patch ((.Lloc_008024 - text_start) << 4), 2, 0, 0, 0, 0x7ec4
    cro_patch ((.Lloc_008028 - text_start) << 4), 2, 0, 0, 0, 0x7f9c
    cro_patch ((.Lloc_00802c - text_start) << 4), 2, 0, 0, 0, 0x7fa8
    cro_patch ((.Lloc_008030 - text_start) << 4), 2, 0, 0, 0, 0x7fb4
    cro_patch ((.Lloc_008034 - text_start) << 4), 2, 0, 0, 0, 0x7fcc
    cro_patch ((.Lloc_008444 - text_start) << 4), 2, 0, 0, 0, 0x82e0
    cro_patch ((.Lloc_008448 - text_start) << 4), 2, 0, 0, 0, 0x82f0
    cro_patch ((.Lloc_00844c - text_start) << 4), 2, 0, 0, 0, 0x82ec
    cro_patch ((.Lloc_008450 - text_start) << 4), 2, 0, 0, 0, 0x83c4
    cro_patch ((.Lloc_008454 - text_start) << 4), 2, 0, 0, 0, 0x83d0
    cro_patch ((.Lloc_008458 - text_start) << 4), 2, 0, 0, 0, 0x83dc
    cro_patch ((.Lloc_00845c - text_start) << 4), 2, 0, 0, 0, 0x8438
    cro_patch ((.Lloc_008638 - text_start) << 4), 2, 0, 0, 0, 0x84dc
    cro_patch ((.Lloc_00863c - text_start) << 4), 2, 0, 0, 0, 0x8504
    cro_patch ((.Lloc_008640 - text_start) << 4), 2, 0, 0, 0, 0x8524
    cro_patch ((.Lloc_008644 - text_start) << 4), 2, 0, 0, 0, 0x853c
    cro_patch ((.Lloc_008648 - text_start) << 4), 2, 0, 0, 0, 0x84b4
    cro_patch ((.Lloc_00864c - text_start) << 4), 2, 0, 0, 0, 0x8578
    cro_patch ((.Lloc_008650 - text_start) << 4), 2, 0, 0, 0, 0x85f4
    cro_patch ((.Lloc_008654 - text_start) << 4), 2, 0, 0, 0, 0x84b4
    cro_patch ((.Lloc_008658 - text_start) << 4), 2, 0, 0, 0, 0x860c
    cro_patch ((.Lloc_0087ec - text_start) << 4), 2, 0, 0, 0, 0x8684
    cro_patch ((.Lloc_0087f0 - text_start) << 4), 2, 0, 0, 0, 0x869c
    cro_patch ((.Lloc_0087f4 - text_start) << 4), 2, 0, 0, 0, 0x8690
    cro_patch ((.Lloc_0087f8 - text_start) << 4), 2, 0, 0, 0, 0x8698
    cro_patch ((.Lloc_0087fc - text_start) << 4), 2, 0, 0, 0, 0x8734
    cro_patch ((.Lloc_008800 - text_start) << 4), 2, 0, 0, 0, 0x8740
    cro_patch ((.Lloc_00922c - text_start) << 4), 2, 0, 0, 0, 0x90c0
    cro_patch ((.Lloc_009230 - text_start) << 4), 2, 0, 0, 0, 0x90d4
    cro_patch ((.Lloc_009234 - text_start) << 4), 2, 0, 0, 0, 0x90ec
    cro_patch ((.Lloc_009238 - text_start) << 4), 2, 0, 0, 0, 0x90d0
    cro_patch ((.Lloc_00923c - text_start) << 4), 2, 0, 0, 0, 0x9120
    cro_patch ((.Lloc_00a694 - text_start) << 4), 2, 0, 0, 0, 0xa54c
    cro_patch ((.Lloc_00a698 - text_start) << 4), 2, 0, 0, 0, 0xa530
    cro_patch ((.Lloc_00a69c - text_start) << 4), 2, 0, 0, 0, 0xa54c
    cro_patch ((.Lloc_00a6a0 - text_start) << 4), 2, 0, 0, 0, 0xa530
    cro_patch ((.Lloc_00a6a4 - text_start) << 4), 2, 0, 0, 0, 0xa54c
    cro_patch ((.Lloc_00a6a8 - text_start) << 4), 2, 0, 0, 0, 0xa54c
    cro_patch ((.Lloc_00a6ac - text_start) << 4), 2, 0, 0, 0, 0xa530
    cro_patch ((.Lloc_00a904 - text_start) << 4), 2, 0, 0, 0, 0xa79c
    cro_patch ((.Lloc_00a908 - text_start) << 4), 2, 0, 0, 0, 0xa7a8
    cro_patch ((.Lloc_00a90c - text_start) << 4), 2, 0, 0, 0, 0xa7bc
    cro_patch ((.Lloc_00a910 - text_start) << 4), 2, 0, 0, 0, 0xa7c8
    cro_patch ((.Lloc_00a914 - text_start) << 4), 2, 0, 0, 0, 0xa7d4
    cro_patch ((.Lloc_00a918 - text_start) << 4), 2, 0, 0, 0, 0xa7e0
    cro_patch ((.Lloc_00a98c - text_start) << 4), 2, 0, 0, 0, 0xa824
    cro_patch ((.Lloc_00a990 - text_start) << 4), 2, 0, 0, 0, 0xa834
    cro_patch ((.Lloc_00a994 - text_start) << 4), 2, 0, 0, 0, 0xa848
    cro_patch ((.Lloc_00a998 - text_start) << 4), 2, 0, 0, 0, 0xa858
    cro_patch ((.Lloc_00a99c - text_start) << 4), 2, 0, 0, 0, 0xa868
    cro_patch ((.Lloc_00a9a0 - text_start) << 4), 2, 0, 0, 0, 0xa874
    cro_patch ((.Lloc_00aedc - text_start) << 4), 2, 0, 0, 0, 0xad70
    cro_patch ((.Lloc_00aee0 - text_start) << 4), 2, 0, 0, 0, 0xad90
    cro_patch ((.Lloc_00aee4 - text_start) << 4), 2, 0, 0, 0, 0xad90
    cro_patch ((.Lloc_00aee8 - text_start) << 4), 2, 0, 0, 0, 0xad90
    cro_patch ((.Lloc_00aeec - text_start) << 4), 2, 0, 0, 0, 0xad90
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x11084
    cro_patch 0x00110740, 2, 0, 0, 0, 0x1108c
    cro_patch 0x00110780, 2, 0, 0, 0, 0x11094
    cro_patch 0x001107c0, 2, 0, 0, 0, 0x110a0
    cro_patch 0x00110800, 2, 0, 0, 0, 0x110b0
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x550
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x550
    cro_patch 0x000134c1, 2, 0, 0, 0, 0x550
    cro_patch 0x00014501, 2, 0, 0, 0, 0x550
    cro_patch 0x000150c1, 2, 0, 0, 0, 0x550
    cro_patch 0x00015b41, 2, 0, 0, 0, 0x550
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x558
    cro_patch 0x00014581, 2, 0, 0, 0, 0x558
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x560
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x560
    cro_patch 0x00013501, 2, 0, 0, 0, 0x560
    cro_patch 0x00014541, 2, 0, 0, 0, 0x560
    cro_patch 0x00015101, 2, 0, 0, 0, 0x560
    cro_patch 0x00015b81, 2, 0, 0, 0, 0x560
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x568
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x568
    cro_patch 0x00013581, 2, 0, 0, 0, 0x568
    cro_patch 0x000145c1, 2, 0, 0, 0, 0x568
    cro_patch 0x00015181, 2, 0, 0, 0, 0x568
    cro_patch 0x00015c01, 2, 0, 0, 0, 0x568
    cro_patch 0x00011b01, 2, 0, 0, 0, 0x570
    cro_patch 0x00012b41, 2, 0, 0, 0, 0x570
    cro_patch 0x000135c1, 2, 0, 0, 0, 0x570
    cro_patch 0x00014601, 2, 0, 0, 0, 0x570
    cro_patch 0x000151c1, 2, 0, 0, 0, 0x570
    cro_patch 0x00015c41, 2, 0, 0, 0, 0x570
    cro_patch 0x00010a01, 2, 0, 0, 0, 0x574
    cro_patch 0x00010fc1, 2, 0, 0, 0, 0x574
    cro_patch 0x00011581, 2, 0, 0, 0, 0x574
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x574
    cro_patch 0x00012581, 2, 0, 0, 0, 0x574
    cro_patch 0x00013001, 2, 0, 0, 0, 0x574
    cro_patch 0x00013a81, 2, 0, 0, 0, 0x574
    cro_patch 0x00014041, 2, 0, 0, 0, 0x574
    cro_patch 0x00014c01, 2, 0, 0, 0, 0x574
    cro_patch 0x00015681, 2, 0, 0, 0, 0x574
    cro_patch 0x00016101, 2, 0, 0, 0, 0x574
    cro_patch 0x000166c1, 2, 0, 0, 0, 0x574
    cro_patch 0x00010a81, 2, 0, 0, 0, 0x578
    cro_patch 0x00011041, 2, 0, 0, 0, 0x578
    cro_patch 0x00011601, 2, 0, 0, 0, 0x578
    cro_patch 0x00012041, 2, 0, 0, 0, 0x578
    cro_patch 0x00012601, 2, 0, 0, 0, 0x578
    cro_patch 0x00013081, 2, 0, 0, 0, 0x578
    cro_patch 0x00013b01, 2, 0, 0, 0, 0x578
    cro_patch 0x000140c1, 2, 0, 0, 0, 0x578
    cro_patch 0x00014c81, 2, 0, 0, 0, 0x578
    cro_patch 0x00015701, 2, 0, 0, 0, 0x578
    cro_patch 0x00016181, 2, 0, 0, 0, 0x578
    cro_patch 0x00016741, 2, 0, 0, 0, 0x578
    cro_patch 0x00010a41, 2, 0, 0, 0, 0x57c
    cro_patch 0x00011001, 2, 0, 0, 0, 0x57c
    cro_patch 0x000115c1, 2, 0, 0, 0, 0x57c
    cro_patch 0x00012001, 2, 0, 0, 0, 0x57c
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x57c
    cro_patch 0x00013041, 2, 0, 0, 0, 0x57c
    cro_patch 0x00013ac1, 2, 0, 0, 0, 0x57c
    cro_patch 0x00014081, 2, 0, 0, 0, 0x57c
    cro_patch 0x00014c41, 2, 0, 0, 0, 0x57c
    cro_patch 0x000156c1, 2, 0, 0, 0, 0x57c
    cro_patch 0x00016141, 2, 0, 0, 0, 0x57c
    cro_patch 0x00016701, 2, 0, 0, 0, 0x57c
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x580
    cro_patch 0x00011201, 2, 0, 0, 0, 0x580
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x580
    cro_patch 0x00012201, 2, 0, 0, 0, 0x580
    cro_patch 0x000127c1, 2, 0, 0, 0, 0x580
    cro_patch 0x00013241, 2, 0, 0, 0, 0x580
    cro_patch 0x00013cc1, 2, 0, 0, 0, 0x580
    cro_patch 0x00014281, 2, 0, 0, 0, 0x580
    cro_patch 0x00014e41, 2, 0, 0, 0, 0x580
    cro_patch 0x000158c1, 2, 0, 0, 0, 0x580
    cro_patch 0x00016341, 2, 0, 0, 0, 0x580
    cro_patch 0x00016901, 2, 0, 0, 0, 0x580
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0x584
    cro_patch 0x00011081, 2, 0, 0, 0, 0x584
    cro_patch 0x00011641, 2, 0, 0, 0, 0x584
    cro_patch 0x00012081, 2, 0, 0, 0, 0x584
    cro_patch 0x00012641, 2, 0, 0, 0, 0x584
    cro_patch 0x000130c1, 2, 0, 0, 0, 0x584
    cro_patch 0x00013b41, 2, 0, 0, 0, 0x584
    cro_patch 0x00014101, 2, 0, 0, 0, 0x584
    cro_patch 0x00014cc1, 2, 0, 0, 0, 0x584
    cro_patch 0x00015741, 2, 0, 0, 0, 0x584
    cro_patch 0x000161c1, 2, 0, 0, 0, 0x584
    cro_patch 0x00016781, 2, 0, 0, 0, 0x584
    cro_patch 0x00010841, 2, 0, 0, 0, 0x588
    cro_patch 0x00010e01, 2, 0, 0, 0, 0x588
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x588
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x588
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x588
    cro_patch 0x00012e41, 2, 0, 0, 0, 0x588
    cro_patch 0x000138c1, 2, 0, 0, 0, 0x588
    cro_patch 0x00013e81, 2, 0, 0, 0, 0x588
    cro_patch 0x00014a41, 2, 0, 0, 0, 0x588
    cro_patch 0x000154c1, 2, 0, 0, 0, 0x588
    cro_patch 0x00015f41, 2, 0, 0, 0, 0x588
    cro_patch 0x00016501, 2, 0, 0, 0, 0x588
    cro_patch ((.Lloc_0009c8 - text_start) << 4), 2, 0, 0, 0, 0x58c
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0x5bc
    cro_patch 0x0000f701, 2, 0, 0, 0, 0x5c0
    cro_patch 0x0000f601, 2, 0, 0, 0, 0x5c4
    cro_patch 0x0000f5c1, 2, 0, 0, 0, 0x5fc
    cro_patch 0x00016bc1, 2, 0, 0, 0, 0x97a0
    cro_patch 0x000171c1, 2, 0, 0, 0, 0x97a0
    cro_patch 0x00017841, 2, 0, 0, 0, 0x97a0
    cro_patch 0x00018501, 2, 0, 0, 0, 0x97a0
    cro_patch 0x000193c1, 2, 0, 0, 0, 0x97a0
    cro_patch 0x00019a41, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001a641, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001b381, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001c001, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001cc81, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001d901, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001df81, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001ecc1, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0001f341, 2, 0, 0, 0, 0x97a0
    cro_patch 0x00020041, 2, 0, 0, 0, 0x97a0
    cro_patch 0x00020b81, 2, 0, 0, 0, 0x97a0
    cro_patch 0x0000fb41, 2, 0, 0, 0, 0x630
    cro_patch 0x0000f941, 2, 0, 0, 0, 0x638
    cro_patch 0x0000f981, 2, 0, 0, 0, 0x640
    cro_patch 0x0000f9c1, 2, 0, 0, 0, 0x6a8
    cro_patch 0x0000f841, 2, 0, 0, 0, 0x6b0
    cro_patch 0x0000fb81, 2, 0, 0, 0, 0x6f0
    cro_patch 0x0000f801, 2, 0, 0, 0, 0x6f8
    cro_patch 0x0000fac1, 2, 0, 0, 0, 0x73c
    cro_patch 0x0000f8c1, 2, 0, 0, 0, 0x744
    cro_patch 0x0000fcc1, 2, 0, 0, 0, 0x864
    cro_patch 0x0000fc81, 2, 0, 0, 0, 0x868
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0x37bc
    cro_patch 0x0000fe01, 2, 0, 0, 0, 0x884
    cro_patch 0x0000fdc1, 2, 0, 0, 0, 0x888
    cro_patch 0x0000fec1, 2, 0, 0, 0, 0x88c
    cro_patch 0x0000ff41, 2, 0, 0, 0, 0xb58
    cro_patch 0x0000ff01, 2, 0, 0, 0, 0xb5c
    cro_patch 0x00010341, 2, 0, 0, 0, 0xf3c
    cro_patch 0x00010541, 2, 0, 0, 0, 0xb60
    cro_patch 0x000104c1, 2, 0, 0, 0, 0xb90
    cro_patch 0x000105c1, 2, 0, 0, 0, 0xba4
    cro_patch 0x000102c1, 2, 0, 0, 0, 0xbac
    cro_patch 0x00010381, 2, 0, 0, 0, 0xfb0
    cro_patch 0x00010501, 2, 0, 0, 0, 0xca4
    cro_patch 0x00010581, 2, 0, 0, 0, 0xcb8
    cro_patch 0x00010601, 2, 0, 0, 0, 0xcbc
    cro_patch 0x00010041, 2, 0, 0, 0, 0xcf4
    cro_patch 0x00010001, 2, 0, 0, 0, 0xd40
    cro_patch 0x00010701, 2, 0, 0, 0, 0xeec
    cro_patch 0x000106c1, 2, 0, 0, 0, 0xefc
    cro_patch 0x00019fc1, 2, 0, 0, 0, 0xf00
    cro_patch 0x00018f81, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001a341, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001b081, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001bd01, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001c981, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001d601, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001e941, 2, 0, 0, 0, 0xf04
    cro_patch 0x0001fd01, 2, 0, 0, 0, 0xf04
    cro_patch 0x00020941, 2, 0, 0, 0, 0xf04
    cro_patch 0x00021441, 2, 0, 0, 0, 0xf04
    cro_patch 0x00017e81, 2, 0, 0, 0, 0xf08
    cro_patch 0x00018c41, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001a001, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001ad41, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001b9c1, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001c641, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001d2c1, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001e601, 2, 0, 0, 0, 0xf08
    cro_patch 0x0001f9c1, 2, 0, 0, 0, 0xf08
    cro_patch 0x00021101, 2, 0, 0, 0, 0xf08
    cro_patch 0x00017f01, 2, 0, 0, 0, 0xf0c
    cro_patch 0x00018cc1, 2, 0, 0, 0, 0xf0c
    cro_patch 0x0001a081, 2, 0, 0, 0, 0xf0c
    cro_patch 0x0001ba41, 2, 0, 0, 0, 0xf0c
    cro_patch 0x0001c6c1, 2, 0, 0, 0, 0xf0c
    cro_patch 0x0001d341, 2, 0, 0, 0, 0xf0c
    cro_patch 0x0001e681, 2, 0, 0, 0, 0xf0c
    cro_patch 0x0001fa41, 2, 0, 0, 0, 0xf0c
    cro_patch 0x00020681, 2, 0, 0, 0, 0xf0c
    cro_patch 0x00021181, 2, 0, 0, 0, 0xf0c
    cro_patch 0x00017fc1, 2, 0, 0, 0, 0xf10
    cro_patch 0x00018d81, 2, 0, 0, 0, 0xf10
    cro_patch 0x0001a141, 2, 0, 0, 0, 0xf10
    cro_patch 0x0001bb01, 2, 0, 0, 0, 0xf10
    cro_patch 0x0001c781, 2, 0, 0, 0, 0xf10
    cro_patch 0x0001d401, 2, 0, 0, 0, 0xf10
    cro_patch 0x0001e741, 2, 0, 0, 0, 0xf10
    cro_patch 0x0001fb01, 2, 0, 0, 0, 0xf10
    cro_patch 0x00020741, 2, 0, 0, 0, 0xf10
    cro_patch 0x00021241, 2, 0, 0, 0, 0xf10
    cro_patch 0x00018001, 2, 0, 0, 0, 0xf14
    cro_patch 0x00018dc1, 2, 0, 0, 0, 0xf14
    cro_patch 0x0001a181, 2, 0, 0, 0, 0xf14
    cro_patch 0x0001bb41, 2, 0, 0, 0, 0xf14
    cro_patch 0x0001c7c1, 2, 0, 0, 0, 0xf14
    cro_patch 0x0001e781, 2, 0, 0, 0, 0xf14
    cro_patch 0x0001fb41, 2, 0, 0, 0, 0xf14
    cro_patch 0x00020781, 2, 0, 0, 0, 0xf14
    cro_patch 0x00021281, 2, 0, 0, 0, 0xf14
    cro_patch 0x00018081, 2, 0, 0, 0, 0xf18
    cro_patch 0x00018e41, 2, 0, 0, 0, 0xf18
    cro_patch 0x0001a201, 2, 0, 0, 0, 0xf18
    cro_patch 0x0001af41, 2, 0, 0, 0, 0xf18
    cro_patch 0x0001c841, 2, 0, 0, 0, 0xf18
    cro_patch 0x0001d4c1, 2, 0, 0, 0, 0xf18
    cro_patch 0x0001e801, 2, 0, 0, 0, 0xf18
    cro_patch 0x0001fbc1, 2, 0, 0, 0, 0xf18
    cro_patch 0x00020801, 2, 0, 0, 0, 0xf18
    cro_patch 0x00021301, 2, 0, 0, 0, 0xf18
    cro_patch 0x00018141, 2, 0, 0, 0, 0xf1c
    cro_patch 0x00018f01, 2, 0, 0, 0, 0xf1c
    cro_patch 0x0001a2c1, 2, 0, 0, 0, 0xf1c
    cro_patch 0x0001b001, 2, 0, 0, 0, 0xf1c
    cro_patch 0x0001bc81, 2, 0, 0, 0, 0xf1c
    cro_patch 0x0001d581, 2, 0, 0, 0, 0xf1c
    cro_patch 0x0001e8c1, 2, 0, 0, 0, 0xf1c
    cro_patch 0x0001fc81, 2, 0, 0, 0, 0xf1c
    cro_patch 0x000208c1, 2, 0, 0, 0, 0xf1c
    cro_patch 0x000213c1, 2, 0, 0, 0, 0xf1c
    cro_patch 0x00018181, 2, 0, 0, 0, 0xf20
    cro_patch 0x00018f41, 2, 0, 0, 0, 0xf20
    cro_patch 0x0001a301, 2, 0, 0, 0, 0xf20
    cro_patch 0x0001b041, 2, 0, 0, 0, 0xf20
    cro_patch 0x0001bcc1, 2, 0, 0, 0, 0xf20
    cro_patch 0x0001d5c1, 2, 0, 0, 0, 0xf20
    cro_patch 0x0001e901, 2, 0, 0, 0, 0xf20
    cro_patch 0x0001fcc1, 2, 0, 0, 0, 0xf20
    cro_patch 0x00020901, 2, 0, 0, 0, 0xf20
    cro_patch 0x00021401, 2, 0, 0, 0, 0xf20
    cro_patch 0x00017ec1, 2, 0, 0, 0, 0xf24
    cro_patch 0x00018c81, 2, 0, 0, 0, 0xf24
    cro_patch 0x0001a041, 2, 0, 0, 0, 0xf24
    cro_patch 0x0001ad81, 2, 0, 0, 0, 0xf24
    cro_patch 0x0001ba01, 2, 0, 0, 0, 0xf24
    cro_patch 0x0001c681, 2, 0, 0, 0, 0xf24
    cro_patch 0x0001d301, 2, 0, 0, 0, 0xf24
    cro_patch 0x0001e641, 2, 0, 0, 0, 0xf24
    cro_patch 0x00020641, 2, 0, 0, 0, 0xf24
    cro_patch 0x00021141, 2, 0, 0, 0, 0xf24
    cro_patch 0x00018041, 2, 0, 0, 0, 0xf28
    cro_patch 0x00018e01, 2, 0, 0, 0, 0xf28
    cro_patch 0x0001a1c1, 2, 0, 0, 0, 0xf28
    cro_patch 0x0001bb81, 2, 0, 0, 0, 0xf28
    cro_patch 0x0001c801, 2, 0, 0, 0, 0xf28
    cro_patch 0x0001e7c1, 2, 0, 0, 0, 0xf28
    cro_patch 0x0001fb81, 2, 0, 0, 0, 0xf28
    cro_patch 0x000207c1, 2, 0, 0, 0, 0xf28
    cro_patch 0x000212c1, 2, 0, 0, 0, 0xf28
    cro_patch 0x000180c1, 2, 0, 0, 0, 0xf2c
    cro_patch 0x0001a241, 2, 0, 0, 0, 0xf2c
    cro_patch 0x0001af81, 2, 0, 0, 0, 0xf2c
    cro_patch 0x0001c881, 2, 0, 0, 0, 0xf2c
    cro_patch 0x0001d501, 2, 0, 0, 0, 0xf2c
    cro_patch 0x0001e841, 2, 0, 0, 0, 0xf2c
    cro_patch 0x0001fc01, 2, 0, 0, 0, 0xf2c
    cro_patch 0x00020841, 2, 0, 0, 0, 0xf2c
    cro_patch 0x00021341, 2, 0, 0, 0, 0xf2c
    cro_patch 0x00017f81, 2, 0, 0, 0, 0xf30
    cro_patch 0x00018d41, 2, 0, 0, 0, 0xf30
    cro_patch 0x0001a101, 2, 0, 0, 0, 0xf30
    cro_patch 0x0001bac1, 2, 0, 0, 0, 0xf30
    cro_patch 0x0001c741, 2, 0, 0, 0, 0xf30
    cro_patch 0x0001d3c1, 2, 0, 0, 0, 0xf30
    cro_patch 0x0001e701, 2, 0, 0, 0, 0xf30
    cro_patch 0x0001fac1, 2, 0, 0, 0, 0xf30
    cro_patch 0x00020701, 2, 0, 0, 0, 0xf30
    cro_patch 0x00021201, 2, 0, 0, 0, 0xf30
    cro_patch 0x00017f41, 2, 0, 0, 0, 0xf34
    cro_patch 0x00018d01, 2, 0, 0, 0, 0xf34
    cro_patch 0x0001a0c1, 2, 0, 0, 0, 0xf34
    cro_patch 0x0001ae01, 2, 0, 0, 0, 0xf34
    cro_patch 0x0001ba81, 2, 0, 0, 0, 0xf34
    cro_patch 0x0001c701, 2, 0, 0, 0, 0xf34
    cro_patch 0x0001d381, 2, 0, 0, 0, 0xf34
    cro_patch 0x0001e6c1, 2, 0, 0, 0, 0xf34
    cro_patch 0x000206c1, 2, 0, 0, 0, 0xf34
    cro_patch 0x000211c1, 2, 0, 0, 0, 0xf34
    cro_patch 0x00018101, 2, 0, 0, 0, 0xf38
    cro_patch 0x00018ec1, 2, 0, 0, 0, 0xf38
    cro_patch 0x0001afc1, 2, 0, 0, 0, 0xf38
    cro_patch 0x0001bc41, 2, 0, 0, 0, 0xf38
    cro_patch 0x0001c8c1, 2, 0, 0, 0, 0xf38
    cro_patch 0x0001d541, 2, 0, 0, 0, 0xf38
    cro_patch 0x0001e881, 2, 0, 0, 0, 0xf38
    cro_patch 0x0001fc41, 2, 0, 0, 0, 0xf38
    cro_patch 0x00020881, 2, 0, 0, 0, 0xf38
    cro_patch 0x00021381, 2, 0, 0, 0, 0xf38
    cro_patch 0x00010b41, 2, 0, 0, 0, 0x1318
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x136c
    cro_patch 0x00010941, 2, 0, 0, 0, 0x13e4
    cro_patch 0x00010901, 2, 0, 0, 0, 0x1420
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x163c
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x1668
    cro_patch 0x000114c1, 2, 0, 0, 0, 0x1690
    cro_patch 0x00011481, 2, 0, 0, 0, 0x8494
    cro_patch 0x00011101, 2, 0, 0, 0, 0x16a0
    cro_patch 0x00012101, 2, 0, 0, 0, 0x16a0
    cro_patch 0x00013bc1, 2, 0, 0, 0, 0x16a0
    cro_patch 0x00016241, 2, 0, 0, 0, 0x16a0
    cro_patch 0x00016801, 2, 0, 0, 0, 0x16a0
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x16a4
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x8780
    cro_patch 0x00012981, 2, 0, 0, 0, 0x1838
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x1960
    cro_patch 0x00012481, 2, 0, 0, 0, 0x19a0
    cro_patch 0x00013401, 2, 0, 0, 0, 0x1fac
    cro_patch 0x00012f41, 2, 0, 0, 0, 0x20fc
    cro_patch 0x00012f01, 2, 0, 0, 0, 0x213c
    cro_patch 0x000139c1, 2, 0, 0, 0, 0x21e0
    cro_patch 0x00013981, 2, 0, 0, 0, 0x2210
    cro_patch 0x00014441, 2, 0, 0, 0, 0x2578
    cro_patch 0x00013f81, 2, 0, 0, 0, 0x28b0
    cro_patch 0x00013f41, 2, 0, 0, 0, 0x2924
    cro_patch 0x00015001, 2, 0, 0, 0, 0x2bbc
    cro_patch 0x00014b41, 2, 0, 0, 0, 0x2d20
    cro_patch 0x00014b01, 2, 0, 0, 0, 0x2d60
    cro_patch 0x00015a81, 2, 0, 0, 0, 0x2da0
    cro_patch 0x000155c1, 2, 0, 0, 0, 0x2f50
    cro_patch 0x00015581, 2, 0, 0, 0, 0x2f88
    cro_patch 0x00016041, 2, 0, 0, 0, 0x328c
    cro_patch 0x00016001, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00016601, 2, 0, 0, 0, 0x35ac
    cro_patch 0x000165c1, 2, 0, 0, 0, 0x35d8
    cro_patch 0x00016f81, 2, 0, 0, 0, 0x3600
    cro_patch 0x00017601, 2, 0, 0, 0, 0x3600
    cro_patch 0x00017d81, 2, 0, 0, 0, 0x3600
    cro_patch 0x00018b41, 2, 0, 0, 0, 0x3600
    cro_patch 0x00019801, 2, 0, 0, 0, 0x3600
    cro_patch 0x00019f01, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001ac41, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001b8c1, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001c541, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001d1c1, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001dd41, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001f101, 2, 0, 0, 0, 0x3600
    cro_patch 0x0001f8c1, 2, 0, 0, 0, 0x3600
    cro_patch 0x00020501, 2, 0, 0, 0, 0x3600
    cro_patch 0x00021001, 2, 0, 0, 0, 0x3600
    cro_patch 0x00016a81, 2, 0, 0, 0, 0x3604
    cro_patch 0x00016a41, 2, 0, 0, 0, 0x7728
    cro_patch 0x000173c1, 2, 0, 0, 0, 0x3630
    cro_patch 0x000174c1, 2, 0, 0, 0, 0x374c
    cro_patch 0x00017481, 2, 0, 0, 0, 0x3750
    cro_patch 0x00017301, 2, 0, 0, 0, 0x3754
    cro_patch 0x000172c1, 2, 0, 0, 0, 0x3768
    cro_patch 0x00017081, 2, 0, 0, 0, 0x3acc
    cro_patch 0x00017041, 2, 0, 0, 0, 0x7724
    cro_patch 0x000179c1, 2, 0, 0, 0, 0x3adc
    cro_patch 0x00017a01, 2, 0, 0, 0, 0x3b24
    cro_patch 0x00017a41, 2, 0, 0, 0, 0x3b54
    cro_patch 0x00017b81, 2, 0, 0, 0, 0x3d2c
    cro_patch 0x00017b01, 2, 0, 0, 0, 0x3dac
    cro_patch 0x00017c41, 2, 0, 0, 0, 0x763c
    cro_patch 0x00017c01, 2, 0, 0, 0, 0x3dfc
    cro_patch 0x00017bc1, 2, 0, 0, 0, 0x3e40
    cro_patch 0x00017b41, 2, 0, 0, 0, 0x3e70
    cro_patch 0x00017981, 2, 0, 0, 0, 0x3e88
    cro_patch 0x00017941, 2, 0, 0, 0, 0x3ea4
    cro_patch 0x00017701, 2, 0, 0, 0, 0x3f60
    cro_patch 0x000176c1, 2, 0, 0, 0, 0x3f70
    cro_patch 0x00018681, 2, 0, 0, 0, 0x3f74
    cro_patch 0x000186c1, 2, 0, 0, 0, 0x3fbc
    cro_patch 0x00018701, 2, 0, 0, 0, 0x3fec
    cro_patch 0x000187c1, 2, 0, 0, 0, 0x4188
    cro_patch 0x00018a01, 2, 0, 0, 0, 0x41d0
    cro_patch 0x000189c1, 2, 0, 0, 0, 0x422c
    cro_patch 0x00018981, 2, 0, 0, 0, 0x42b0
    cro_patch 0x00018901, 2, 0, 0, 0, 0x4310
    cro_patch 0x00018941, 2, 0, 0, 0, 0x43cc
    cro_patch 0x00018841, 2, 0, 0, 0, 0x448c
    cro_patch 0x000188c1, 2, 0, 0, 0, 0x44d0
    cro_patch 0x00018881, 2, 0, 0, 0, 0x4660
    cro_patch 0x00018801, 2, 0, 0, 0, 0x4694
    cro_patch 0x00018641, 2, 0, 0, 0, 0x46dc
    cro_patch 0x00018601, 2, 0, 0, 0, 0x4708
    cro_patch 0x000183c1, 2, 0, 0, 0, 0x4950
    cro_patch 0x00018381, 2, 0, 0, 0, 0x4990
    cro_patch 0x000195c1, 2, 0, 0, 0, 0x49cc
    cro_patch 0x000196c1, 2, 0, 0, 0, 0x4a80
    cro_patch 0x00019681, 2, 0, 0, 0, 0x4a84
    cro_patch 0x000194c1, 2, 0, 0, 0, 0x4a88
    cro_patch 0x00019281, 2, 0, 0, 0, 0x4b00
    cro_patch 0x00019241, 2, 0, 0, 0, 0x4b10
    cro_patch 0x00019bc1, 2, 0, 0, 0, 0x4b14
    cro_patch 0x00019c01, 2, 0, 0, 0, 0x4b38
    cro_patch 0x00019c41, 2, 0, 0, 0, 0x4b54
    cro_patch 0x00019dc1, 2, 0, 0, 0, 0x4ce4
    cro_patch 0x00019d81, 2, 0, 0, 0, 0x4ce8
    cro_patch 0x00019d41, 2, 0, 0, 0, 0x4cec
    cro_patch 0x00019d01, 2, 0, 0, 0, 0x4e64
    cro_patch 0x00019b81, 2, 0, 0, 0, 0x4e98
    cro_patch 0x00019b41, 2, 0, 0, 0, 0x4ec4
    cro_patch 0x00019901, 2, 0, 0, 0, 0x4f7c
    cro_patch 0x000198c1, 2, 0, 0, 0, 0x4f8c
    cro_patch 0x0001a7c1, 2, 0, 0, 0, 0x4f90
    cro_patch 0x0001a801, 2, 0, 0, 0, 0x5008
    cro_patch 0x0001a841, 2, 0, 0, 0, 0x5038
    cro_patch 0x0001a901, 2, 0, 0, 0, 0x5358
    cro_patch 0x0001ab01, 2, 0, 0, 0, 0x717c
    cro_patch 0x0001aac1, 2, 0, 0, 0, 0x53a0
    cro_patch 0x0001aa81, 2, 0, 0, 0, 0x53e0
    cro_patch 0x0001a941, 2, 0, 0, 0, 0x5408
    cro_patch 0x0001a9c1, 2, 0, 0, 0, 0x5460
    cro_patch 0x0001aa01, 2, 0, 0, 0, 0x54d4
    cro_patch 0x0001aa41, 2, 0, 0, 0, 0x55ac
    cro_patch 0x0001a981, 2, 0, 0, 0, 0x55c4
    cro_patch 0x0001a781, 2, 0, 0, 0, 0x55d4
    cro_patch 0x0001a741, 2, 0, 0, 0, 0x5600
    cro_patch 0x0001a501, 2, 0, 0, 0, 0x56f0
    cro_patch 0x0001a4c1, 2, 0, 0, 0, 0x5700
    cro_patch 0x0001b501, 2, 0, 0, 0, 0x5704
    cro_patch 0x0001b541, 2, 0, 0, 0, 0x5758
    cro_patch 0x0001b581, 2, 0, 0, 0, 0x5788
    cro_patch 0x0001b641, 2, 0, 0, 0, 0x5964
    cro_patch 0x0001b781, 2, 0, 0, 0, 0x59ac
    cro_patch 0x0001b741, 2, 0, 0, 0, 0x59d4
    cro_patch 0x0001b701, 2, 0, 0, 0, 0x5a14
    cro_patch 0x0001b681, 2, 0, 0, 0, 0x5a60
    cro_patch 0x0001b6c1, 2, 0, 0, 0, 0x5b1c
    cro_patch 0x0001b4c1, 2, 0, 0, 0, 0x5b64
    cro_patch 0x0001b481, 2, 0, 0, 0, 0x5b90
    cro_patch 0x0001b241, 2, 0, 0, 0, 0x5cbc
    cro_patch 0x0001b201, 2, 0, 0, 0, 0x5cfc
    cro_patch 0x0001c181, 2, 0, 0, 0, 0x5d38
    cro_patch 0x0001c1c1, 2, 0, 0, 0, 0x5d8c
    cro_patch 0x0001c201, 2, 0, 0, 0, 0x5dbc
    cro_patch 0x0001c2c1, 2, 0, 0, 0, 0x5e08
    cro_patch 0x0001c401, 2, 0, 0, 0, 0x5e50
    cro_patch 0x0001c3c1, 2, 0, 0, 0, 0x5e60
    cro_patch 0x0001c381, 2, 0, 0, 0, 0x7604
    cro_patch 0x0001c301, 2, 0, 0, 0, 0x5ea0
    cro_patch 0x0001c341, 2, 0, 0, 0, 0x5edc
    cro_patch 0x0001c141, 2, 0, 0, 0, 0x5f5c
    cro_patch 0x0001c101, 2, 0, 0, 0, 0x5f78
    cro_patch 0x0001bec1, 2, 0, 0, 0, 0x6028
    cro_patch 0x0001be81, 2, 0, 0, 0, 0x6038
    cro_patch 0x0001ce01, 2, 0, 0, 0, 0x603c
    cro_patch 0x0001ce41, 2, 0, 0, 0, 0x6090
    cro_patch 0x0001ce81, 2, 0, 0, 0, 0x60c0
    cro_patch 0x0001cf41, 2, 0, 0, 0, 0x62a8
    cro_patch 0x0001d081, 2, 0, 0, 0, 0x62f0
    cro_patch 0x0001d041, 2, 0, 0, 0, 0x6300
    cro_patch 0x0001d001, 2, 0, 0, 0, 0x6340
    cro_patch 0x0001cf81, 2, 0, 0, 0, 0x6360
    cro_patch 0x0001cfc1, 2, 0, 0, 0, 0x6364
    cro_patch 0x0001cdc1, 2, 0, 0, 0, 0x637c
    cro_patch 0x0001cd81, 2, 0, 0, 0, 0x63a8
    cro_patch 0x0001cb41, 2, 0, 0, 0, 0x648c
    cro_patch 0x0001cb01, 2, 0, 0, 0, 0x649c
    cro_patch 0x0001da81, 2, 0, 0, 0, 0x64a0
    cro_patch 0x0001dac1, 2, 0, 0, 0, 0x64a4
    cro_patch 0x0001db01, 2, 0, 0, 0, 0x64a8
    cro_patch 0x0001dc01, 2, 0, 0, 0, 0x64ac
    cro_patch 0x0001dbc1, 2, 0, 0, 0, 0x64b0
    cro_patch 0x0001da01, 2, 0, 0, 0, 0x64b4
    cro_patch 0x0001d7c1, 2, 0, 0, 0, 0x64dc
    cro_patch 0x0001d781, 2, 0, 0, 0, 0x64ec
    cro_patch 0x0001e101, 2, 0, 0, 0, 0x64f0
    cro_patch 0x0001e141, 2, 0, 0, 0, 0x652c
    cro_patch 0x0001e181, 2, 0, 0, 0, 0x655c
    cro_patch 0x0001e241, 2, 0, 0, 0, 0x6760
    cro_patch 0x0001e381, 2, 0, 0, 0, 0x697c
    cro_patch 0x0001e341, 2, 0, 0, 0, 0x6998
    cro_patch 0x0001e301, 2, 0, 0, 0, 0x69d8
    cro_patch 0x0001e3c1, 2, 0, 0, 0, 0x6a08
    cro_patch 0x0001e2c1, 2, 0, 0, 0, 0x6b14
    cro_patch 0x0001e281, 2, 0, 0, 0, 0x6b5c
    cro_patch 0x0001e0c1, 2, 0, 0, 0, 0x6ce8
    cro_patch 0x0001e081, 2, 0, 0, 0, 0x6d14
    cro_patch 0x0001de41, 2, 0, 0, 0, 0x8b70
    cro_patch 0x0001de01, 2, 0, 0, 0, 0x8b80
    cro_patch 0x0001eec1, 2, 0, 0, 0, 0x8b84
    cro_patch 0x0001efc1, 2, 0, 0, 0, 0x8be8
    cro_patch 0x0001ef81, 2, 0, 0, 0, 0x8bec
    cro_patch 0x0001edc1, 2, 0, 0, 0, 0x8bf0
    cro_patch 0x0001eb81, 2, 0, 0, 0, 0x8c3c
    cro_patch 0x0001eb41, 2, 0, 0, 0, 0x8c4c
    cro_patch 0x0001f4c1, 2, 0, 0, 0, 0x8c50
    cro_patch 0x0001f501, 2, 0, 0, 0, 0x8ca4
    cro_patch 0x0001f541, 2, 0, 0, 0, 0x8498
    cro_patch 0x0001f6c1, 2, 0, 0, 0, 0x8cd4
    cro_patch 0x0001f601, 2, 0, 0, 0, 0x8dac
    cro_patch 0x0001f781, 2, 0, 0, 0, 0x8dfc
    cro_patch 0x0001f741, 2, 0, 0, 0, 0x8e58
    cro_patch 0x0001f701, 2, 0, 0, 0, 0x8e9c
    cro_patch 0x0001f641, 2, 0, 0, 0, 0x8ed4
    cro_patch 0x0001f681, 2, 0, 0, 0, 0x8f14
    cro_patch 0x0001f481, 2, 0, 0, 0, 0x8f2c
    cro_patch 0x0001f441, 2, 0, 0, 0, 0x8f58
    cro_patch 0x0001f201, 2, 0, 0, 0, 0x901c
    cro_patch 0x0001f1c1, 2, 0, 0, 0, 0x902c
    cro_patch 0x000201c1, 2, 0, 0, 0, 0x9030
    cro_patch 0x00020201, 2, 0, 0, 0, 0x906c
    cro_patch 0x00020241, 2, 0, 0, 0, 0x9094
    cro_patch 0x00020301, 2, 0, 0, 0, 0x917c
    cro_patch 0x000203c1, 2, 0, 0, 0, 0x91b8
    cro_patch 0x00020381, 2, 0, 0, 0, 0x91bc
    cro_patch 0x00020341, 2, 0, 0, 0, 0x91c0
    cro_patch 0x00020181, 2, 0, 0, 0, 0x9210
    cro_patch 0x00020141, 2, 0, 0, 0, 0x923c
    cro_patch 0x0001ff01, 2, 0, 0, 0, 0x92d0
    cro_patch 0x0001fec1, 2, 0, 0, 0, 0x92e0
    cro_patch 0x00020d01, 2, 0, 0, 0, 0x92e4
    cro_patch 0x00020d41, 2, 0, 0, 0, 0x9314
    cro_patch 0x00020d81, 2, 0, 0, 0, 0x933c
    cro_patch 0x00020e41, 2, 0, 0, 0, 0x9390
    cro_patch 0x00020ec1, 2, 0, 0, 0, 0x93cc
    cro_patch 0x00020e81, 2, 0, 0, 0, 0x93e0
    cro_patch 0x00020c81, 2, 0, 0, 0, 0x9424
    cro_patch 0x00020a41, 2, 0, 0, 0, 0x94a4
    cro_patch 0x00020a01, 2, 0, 0, 0, 0x94b4
    cro_patch 0x000215c1, 2, 0, 0, 0, 0x94b8
    cro_patch 0x00021601, 2, 0, 0, 0, 0x94d8
    cro_patch 0x00021681, 2, 0, 0, 0, 0x94e8
    cro_patch 0x00021641, 2, 0, 0, 0, 0x9550
    cro_patch 0x00021581, 2, 0, 0, 0, 0x9564
    cro_patch 0x00021541, 2, 0, 0, 0, 0x9734
    cro_patch 0x00021501, 2, 0, 0, 0, 0x976c
    cro_patch 0x00016d41, 2, 0, 0, 0, 0x97a8
    cro_patch 0x00017341, 2, 0, 0, 0, 0x97a8
    cro_patch 0x00019541, 2, 0, 0, 0, 0x97a8
    cro_patch 0x0001ee41, 2, 0, 0, 0, 0x97a8
    cro_patch 0x00016d81, 2, 0, 0, 0, 0x97ac
    cro_patch 0x00017381, 2, 0, 0, 0, 0x97ac
    cro_patch 0x00019581, 2, 0, 0, 0, 0x97ac
    cro_patch 0x0001ee81, 2, 0, 0, 0, 0x97ac
    cro_patch 0x00016dc1, 2, 0, 0, 0, 0x97b0
    cro_patch 0x00016e01, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00017401, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00017a81, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00018741, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00019601, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00019c81, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001a881, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001b5c1, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001c241, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001cec1, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001db41, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001e1c1, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001ef01, 2, 0, 0, 0, 0x97b4
    cro_patch 0x0001f581, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00020281, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00020dc1, 2, 0, 0, 0, 0x97b4
    cro_patch 0x00016e41, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00017441, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00017ac1, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00018781, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00019641, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00019cc1, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001a8c1, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001b601, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001c281, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001cf01, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001db81, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001e201, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001ef41, 2, 0, 0, 0, 0x97b8
    cro_patch 0x0001f5c1, 2, 0, 0, 0, 0x97b8
    cro_patch 0x000202c1, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00020e01, 2, 0, 0, 0, 0x97b8
    cro_patch 0x00016d01, 2, 0, 0, 0, 0x97bc
    cro_patch 0x00019501, 2, 0, 0, 0, 0x97bc
    cro_patch 0x0001da41, 2, 0, 0, 0, 0x97bc
    cro_patch 0x0001ee01, 2, 0, 0, 0, 0x97bc
    cro_patch 0x00020cc1, 2, 0, 0, 0, 0x97bc
    cro_patch 0x00016cc1, 2, 0, 0, 0, 0x97c4
    cro_patch 0x00016c41, 2, 0, 0, 0, 0x97cc
    cro_patch 0x00017241, 2, 0, 0, 0, 0x97cc
    cro_patch 0x000178c1, 2, 0, 0, 0, 0x97cc
    cro_patch 0x00018581, 2, 0, 0, 0, 0x97cc
    cro_patch 0x00019441, 2, 0, 0, 0, 0x97cc
    cro_patch 0x00019ac1, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001a6c1, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001b401, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001c081, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001cd01, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001d981, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001e001, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001ed41, 2, 0, 0, 0, 0x97cc
    cro_patch 0x0001f3c1, 2, 0, 0, 0, 0x97cc
    cro_patch 0x000200c1, 2, 0, 0, 0, 0x97cc
    cro_patch 0x00020c01, 2, 0, 0, 0, 0x97cc
    cro_patch 0x00016c01, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00017201, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00017881, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00018541, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00019401, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00019a81, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001a681, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001b3c1, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001c041, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001ccc1, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001d941, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001dfc1, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001ed01, 2, 0, 0, 0, 0x97d0
    cro_patch 0x0001f381, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00020081, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00020bc1, 2, 0, 0, 0, 0x97d0
    cro_patch 0x00010401, 2, 0, 0, 0, 0x97d4
    cro_patch 0x00010441, 2, 0, 0, 0, 0x97d8
    cro_patch 0x00010481, 2, 0, 0, 0, 0x97dc
    cro_patch 0x00010301, 2, 0, 0, 0, 0x97e0
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x97e4
    cro_patch 0x0000fa01, 2, 0, 0, 0, 0x97e8
    cro_patch 0x0000fa81, 2, 0, 0, 0, 0x97f0
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0x97f8
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x981c
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x9824
    cro_patch 0x0000f881, 2, 0, 0, 0, 0x982c
    cro_patch 0x0000fbc1, 2, 0, 0, 0, 0x9834
    cro_patch 0x0000f901, 2, 0, 0, 0, 0x983c
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x9918
    cro_patch 0x000216c1, 2, 0, 0, 0, 0x99f8
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x9a00
    cro_patch 0x00017e41, 2, 0, 0, 0, 0x9a08
    cro_patch 0x000181c1, 2, 0, 0, 0, 0x9a58
    cro_patch 0x00018c01, 2, 0, 0, 0, 0x9a74
    cro_patch 0x00018e81, 2, 0, 0, 0, 0x9abc
    cro_patch 0x0001a281, 2, 0, 0, 0, 0x9b04
    cro_patch 0x0001ad01, 2, 0, 0, 0, 0x9b38
    cro_patch 0x0001adc1, 2, 0, 0, 0, 0x9b80
    cro_patch 0x0001ae81, 2, 0, 0, 0, 0x9bd8
    cro_patch 0x0001aec1, 2, 0, 0, 0, 0x9c4c
    cro_patch 0x0001af01, 2, 0, 0, 0, 0x9d24
    cro_patch 0x0001ae41, 2, 0, 0, 0, 0x9d40
    cro_patch 0x0001b981, 2, 0, 0, 0, 0x9d50
    cro_patch 0x0001bbc1, 2, 0, 0, 0, 0x9d98
    cro_patch 0x0001bc01, 2, 0, 0, 0, 0x9e54
    cro_patch 0x0001c601, 2, 0, 0, 0, 0x9e9c
    cro_patch 0x0001c901, 2, 0, 0, 0, 0x9ee4
    cro_patch 0x0001c941, 2, 0, 0, 0, 0x9f20
    cro_patch 0x0001d281, 2, 0, 0, 0, 0x9fa0
    cro_patch 0x0001d441, 2, 0, 0, 0, 0x9fe8
    cro_patch 0x0001d481, 2, 0, 0, 0, 0x9fec
    cro_patch 0x0001e5c1, 2, 0, 0, 0, 0xa008
    cro_patch 0x0001f981, 2, 0, 0, 0, 0xa050
    cro_patch 0x0001fa01, 2, 0, 0, 0, 0xa0a0
    cro_patch 0x0001fa81, 2, 0, 0, 0, 0xa0e0
    cro_patch 0x000205c1, 2, 0, 0, 0, 0xa0f8
    cro_patch 0x00020601, 2, 0, 0, 0, 0xa134
    cro_patch 0x000210c1, 2, 0, 0, 0, 0xa188
    cro_patch 0x00018281, 2, 0, 0, 0, 0xa1c4
    cro_patch 0x000182c1, 2, 0, 0, 0, 0xa244
    cro_patch 0x00019181, 2, 0, 0, 0, 0xa274
    cro_patch 0x00019101, 2, 0, 0, 0, 0xa2d4
    cro_patch 0x00019141, 2, 0, 0, 0, 0xa390
    cro_patch 0x00019041, 2, 0, 0, 0, 0xa450
    cro_patch 0x000190c1, 2, 0, 0, 0, 0x44c8
    cro_patch 0x00019081, 2, 0, 0, 0, 0xa48c
    cro_patch 0x0001a401, 2, 0, 0, 0, 0xa4c0
    cro_patch 0x0001b141, 2, 0, 0, 0, 0xa4d4
    cro_patch 0x0001bdc1, 2, 0, 0, 0, 0xa500
    cro_patch 0x0001ca41, 2, 0, 0, 0, 0xa550
    cro_patch 0x0001d6c1, 2, 0, 0, 0, 0xa558
    cro_patch 0x0001ea81, 2, 0, 0, 0, 0xa57c
    cro_patch 0x0001ea41, 2, 0, 0, 0, 0xa5ac
    cro_patch 0x0001ea01, 2, 0, 0, 0, 0x6b54
    cro_patch 0x0001fdc1, 2, 0, 0, 0, 0xa5ec
    cro_patch 0x0001fe01, 2, 0, 0, 0, 0xa6c4
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0xa6fc
    cro_patch 0x00013541, 2, 0, 0, 0, 0xa764
    cro_patch 0x00015141, 2, 0, 0, 0, 0xa7ec
    cro_patch 0x00015bc1, 2, 0, 0, 0, 0xa888
    cro_patch 0x00011c81, 2, 0, 0, 0, 0xa8b8
    cro_patch 0x00011c41, 2, 0, 0, 0, 0xa8cc
    cro_patch 0x00012cc1, 2, 0, 0, 0, 0xa8d4
    cro_patch 0x00012c81, 2, 0, 0, 0, 0xa918
    cro_patch 0x00013741, 2, 0, 0, 0, 0xa958
    cro_patch 0x00013701, 2, 0, 0, 0, 0xa99c
    cro_patch 0x00014781, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x00014741, 2, 0, 0, 0, 0xaa4c
    cro_patch 0x00015341, 2, 0, 0, 0, 0xaab0
    cro_patch 0x00015301, 2, 0, 0, 0, 0xaaf4
    cro_patch 0x00015dc1, 2, 0, 0, 0, 0xab34
    cro_patch 0x00015d81, 2, 0, 0, 0, 0xab70
    cro_patch 0x00014901, 2, 0, 0, 0, 0xaba8
    cro_patch 0x000148c1, 2, 0, 0, 0, 0xac68
    cro_patch 0x00014881, 2, 0, 0, 0, 0xacd8
    cro_patch 0x000175c1, 2, 0, 0, 0, 0xad3c
    cro_patch 0x00017581, 2, 0, 0, 0, 0xad40
    cro_patch 0x00017d41, 2, 0, 0, 0, 0xad44
    cro_patch 0x00017d01, 2, 0, 0, 0, 0xada4
    cro_patch 0x00018b01, 2, 0, 0, 0, 0xade8
    cro_patch 0x00018ac1, 2, 0, 0, 0, 0xae48
    cro_patch 0x000197c1, 2, 0, 0, 0, 0xaecc
    cro_patch 0x00019781, 2, 0, 0, 0, 0xaed0
    cro_patch 0x00019ec1, 2, 0, 0, 0, 0xaed4
    cro_patch 0x00019e81, 2, 0, 0, 0, 0xaed8
    cro_patch 0x0001ac01, 2, 0, 0, 0, 0xaedc
    cro_patch 0x0001abc1, 2, 0, 0, 0, 0xaf1c
    cro_patch 0x0001b881, 2, 0, 0, 0, 0xaf5c
    cro_patch 0x0001b841, 2, 0, 0, 0, 0xaf84
    cro_patch 0x0001c501, 2, 0, 0, 0, 0xafc4
    cro_patch 0x0001c4c1, 2, 0, 0, 0, 0xafd4
    cro_patch 0x0001d181, 2, 0, 0, 0, 0xb014
    cro_patch 0x0001d141, 2, 0, 0, 0, 0xb024
    cro_patch 0x0001dd01, 2, 0, 0, 0, 0xb064
    cro_patch 0x0001dcc1, 2, 0, 0, 0, 0xb068
    cro_patch 0x0001e4c1, 2, 0, 0, 0, 0xb06c
    cro_patch 0x0001e481, 2, 0, 0, 0, 0xb08c
    cro_patch 0x0001e501, 2, 0, 0, 0, 0xb0cc
    cro_patch 0x0001f0c1, 2, 0, 0, 0, 0xb1d4
    cro_patch 0x0001f081, 2, 0, 0, 0, 0xb1d8
    cro_patch 0x0001f881, 2, 0, 0, 0, 0xb1dc
    cro_patch 0x0001f841, 2, 0, 0, 0, 0xb238
    cro_patch 0x000204c1, 2, 0, 0, 0, 0xb27c
    cro_patch 0x00020481, 2, 0, 0, 0, 0xb280
    cro_patch 0x00020fc1, 2, 0, 0, 0, 0xb284
    cro_patch 0x00020f81, 2, 0, 0, 0, 0xb298
    cro_patch 0x00005281, 2, 1, 0, 0, 0x468
    cro_patch 0x0000f581, 2, 1, 0, 0, 0x470
    cro_patch 0x0000f7c1, 2, 1, 0, 0, 0x478
    cro_patch 0x0000fd41, 2, 1, 0, 0, 0x484
    cro_patch 0x0000fe81, 2, 1, 0, 0, 0x490
    cro_patch 0x0000ffc1, 2, 1, 0, 0, 0x49c
    cro_patch 0x00010681, 2, 1, 0, 0, 0x4a8
    cro_patch 0x00005cc1, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00005f41, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00006281, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00006501, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00006781, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00006a01, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00006c81, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00006fc1, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00007301, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00007581, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00007781, 2, 1, 0, 0, 0x4b4
    cro_patch 0x00010781, 2, 1, 0, 0, 0x4bc
    cro_patch 0x00010d41, 2, 1, 0, 0, 0x4c8
    cro_patch 0x00004f41, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00005001, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00005201, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00005381, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00005441, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00011301, 2, 1, 0, 0, 0x4d4
    cro_patch 0x000119c1, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00011c01, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00004d01, 2, 1, 0, 0, 0x4e0
    cro_patch 0x000050c1, 2, 1, 0, 0, 0x4e0
    cro_patch 0x00005581, 2, 1, 0, 0, 0x4e0
    cro_patch 0x00005641, 2, 1, 0, 0, 0x4e0
    cro_patch 0x00011d41, 2, 1, 0, 0, 0x4e0
    cro_patch 0x00012301, 2, 1, 0, 0, 0x4ec
    cro_patch 0x00012a01, 2, 1, 0, 0, 0x4ec
    cro_patch 0x00012c41, 2, 1, 0, 0, 0x4ec
    cro_patch 0x00012d81, 2, 1, 0, 0, 0x4f8
    cro_patch 0x00013481, 2, 1, 0, 0, 0x4f8
    cro_patch 0x000136c1, 2, 1, 0, 0, 0x4f8
    cro_patch 0x00013801, 2, 1, 0, 0, 0x504
    cro_patch 0x00013dc1, 2, 1, 0, 0, 0x510
    cro_patch 0x000144c1, 2, 1, 0, 0, 0x510
    cro_patch 0x00014701, 2, 1, 0, 0, 0x510
    cro_patch 0x00014841, 2, 1, 0, 0, 0x510
    cro_patch 0x00014981, 2, 1, 0, 0, 0x530
    cro_patch 0x00015081, 2, 1, 0, 0, 0x530
    cro_patch 0x000152c1, 2, 1, 0, 0, 0x530
    cro_patch 0x00015401, 2, 1, 0, 0, 0x53c
    cro_patch 0x00015b01, 2, 1, 0, 0, 0x53c
    cro_patch 0x00015d41, 2, 1, 0, 0, 0x53c
    cro_patch 0x00005d41, 2, 1, 0, 0, 0x548
    cro_patch 0x00007381, 2, 1, 0, 0, 0x548
    cro_patch 0x00015e81, 2, 1, 0, 0, 0x550
    cro_patch 0x00016441, 2, 1, 0, 0, 0x55c
    cro_patch 0x00005fc1, 2, 1, 0, 0, 0x568
    cro_patch 0x00005a01, 2, 1, 0, 0, 0x570
    cro_patch 0x00007041, 2, 1, 0, 0, 0x578
    cro_patch 0x00006301, 2, 1, 0, 0, 0x580
    cro_patch 0x00006581, 2, 1, 0, 0, 0x580
    cro_patch 0x00006801, 2, 1, 0, 0, 0x580
    cro_patch 0x00006a81, 2, 1, 0, 0, 0x580
    cro_patch 0x00006d01, 2, 1, 0, 0, 0x580
    cro_patch 0x00005b01, 2, 1, 0, 0, 0x588
    cro_patch 0x00005c41, 2, 1, 0, 0, 0x588
    cro_patch 0x00005ec1, 2, 1, 0, 0, 0x588
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x588
    cro_patch 0x00006201, 2, 1, 0, 0, 0x588
    cro_patch 0x00006481, 2, 1, 0, 0, 0x588
    cro_patch 0x00006701, 2, 1, 0, 0, 0x588
    cro_patch 0x00006981, 2, 1, 0, 0, 0x588
    cro_patch 0x00006c01, 2, 1, 0, 0, 0x588
    cro_patch 0x00006e01, 2, 1, 0, 0, 0x588
    cro_patch 0x00006f41, 2, 1, 0, 0, 0x588
    cro_patch 0x00007141, 2, 1, 0, 0, 0x588
    cro_patch 0x00007281, 2, 1, 0, 0, 0x588
    cro_patch 0x00007501, 2, 1, 0, 0, 0x588
    cro_patch 0x00007701, 2, 1, 0, 0, 0x588
    cro_patch 0x00016a01, 2, 1, 0, 0, 0x588
    cro_patch 0x00016ec1, 2, 1, 0, 0, 0x588
    cro_patch 0x00017001, 2, 1, 0, 0, 0x5a8
    cro_patch 0x00017541, 2, 1, 0, 0, 0x5a8
    cro_patch 0x00017681, 2, 1, 0, 0, 0x5b4
    cro_patch 0x00017cc1, 2, 1, 0, 0, 0x5b4
    cro_patch 0x00017e01, 2, 1, 0, 0, 0x5b4
    cro_patch 0x00018241, 2, 1, 0, 0, 0x5b4
    cro_patch 0x00018341, 2, 1, 0, 0, 0x5dc
    cro_patch 0x00018a81, 2, 1, 0, 0, 0x5dc
    cro_patch 0x00018bc1, 2, 1, 0, 0, 0x5dc
    cro_patch 0x00019001, 2, 1, 0, 0, 0x5dc
    cro_patch 0x00019201, 2, 1, 0, 0, 0x604
    cro_patch 0x00019741, 2, 1, 0, 0, 0x604
    cro_patch 0x00019881, 2, 1, 0, 0, 0x610
    cro_patch 0x00019e41, 2, 1, 0, 0, 0x610
    cro_patch 0x00019f81, 2, 1, 0, 0, 0x610
    cro_patch 0x0001a3c1, 2, 1, 0, 0, 0x610
    cro_patch 0x0001a481, 2, 1, 0, 0, 0x638
    cro_patch 0x0001ab81, 2, 1, 0, 0, 0x638
    cro_patch 0x0001acc1, 2, 1, 0, 0, 0x638
    cro_patch 0x0001b101, 2, 1, 0, 0, 0x638
    cro_patch 0x0001b1c1, 2, 1, 0, 0, 0x660
    cro_patch 0x0001b801, 2, 1, 0, 0, 0x660
    cro_patch 0x0001b941, 2, 1, 0, 0, 0x660
    cro_patch 0x0001bd81, 2, 1, 0, 0, 0x660
    cro_patch 0x0001be41, 2, 1, 0, 0, 0x688
    cro_patch 0x0001c481, 2, 1, 0, 0, 0x688
    cro_patch 0x0001c5c1, 2, 1, 0, 0, 0x688
    cro_patch 0x0001ca01, 2, 1, 0, 0, 0x688
    cro_patch 0x0001cac1, 2, 1, 0, 0, 0x6b0
    cro_patch 0x0001d101, 2, 1, 0, 0, 0x6b0
    cro_patch 0x0001d241, 2, 1, 0, 0, 0x6b0
    cro_patch 0x0001d681, 2, 1, 0, 0, 0x6b0
    cro_patch 0x0001d741, 2, 1, 0, 0, 0x6d8
    cro_patch 0x0001dc81, 2, 1, 0, 0, 0x6d8
    cro_patch 0x0001ddc1, 2, 1, 0, 0, 0x6e4
    cro_patch 0x0001e441, 2, 1, 0, 0, 0x6e4
    cro_patch 0x0001e581, 2, 1, 0, 0, 0x6e4
    cro_patch 0x0001e9c1, 2, 1, 0, 0, 0x6e4
    cro_patch 0x0001eb01, 2, 1, 0, 0, 0x70c
    cro_patch 0x0001f041, 2, 1, 0, 0, 0x70c
    cro_patch 0x0001f181, 2, 1, 0, 0, 0x718
    cro_patch 0x0001f801, 2, 1, 0, 0, 0x718
    cro_patch 0x0001f941, 2, 1, 0, 0, 0x718
    cro_patch 0x0001fd81, 2, 1, 0, 0, 0x718
    cro_patch 0x0001fe81, 2, 1, 0, 0, 0x740
    cro_patch 0x00020441, 2, 1, 0, 0, 0x740
    cro_patch 0x00020581, 2, 1, 0, 0, 0x740
    cro_patch 0x000209c1, 2, 1, 0, 0, 0x760
    cro_patch 0x00020f41, 2, 1, 0, 0, 0x760
    cro_patch 0x00021081, 2, 1, 0, 0, 0x760
    cro_patch 0x000214c1, 2, 1, 0, 0, 0x780
    cro_patch 0x000048c1, 2, 1, 0, 0, 0x78c
    cro_patch 0x00004981, 2, 1, 0, 0, 0x794
    cro_patch 0x00004801, 2, 1, 0, 0, 0x79c
    cro_patch 0x000046c1, 2, 1, 0, 0, 0x7a4
    cro_patch 0x00004741, 2, 1, 0, 0, 0x7d0
    cro_patch 0x000047c1, 2, 1, 0, 0, 0x7ea
    cro_patch 0x00004881, 2, 1, 0, 0, 0x817
    cro_patch 0x00004941, 2, 1, 0, 0, 0x849
    cro_patch 0x00004a01, 2, 1, 0, 0, 0x87c
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x8b3
    cro_patch 0x00004b81, 2, 1, 0, 0, 0x8dc
    cro_patch 0x00004c01, 2, 1, 0, 0, 0x8fe
    cro_patch 0x00004cc1, 2, 1, 0, 0, 0x920
    cro_patch 0x00004d81, 2, 1, 0, 0, 0x943
    cro_patch 0x00004e41, 2, 1, 0, 0, 0x968
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x98d
    cro_patch 0x00004fc1, 2, 1, 0, 0, 0x9b5
    cro_patch 0x00005081, 2, 1, 0, 0, 0x9e0
    cro_patch 0x00005141, 2, 1, 0, 0, 0xa0b
    cro_patch 0x00005341, 2, 1, 0, 0, 0xa37
    cro_patch 0x00005401, 2, 1, 0, 0, 0xa63
    cro_patch 0x000054c1, 2, 1, 0, 0, 0xa90
    cro_patch 0x00005541, 2, 1, 0, 0, 0xac0
    cro_patch 0x00005601, 2, 1, 0, 0, 0xaf1
    cro_patch 0x000056c1, 2, 1, 0, 0, 0xb23
    cro_patch 0x00005741, 2, 1, 0, 0, 0xb56
    cro_patch 0x000057c1, 2, 1, 0, 0, 0xb8a
    cro_patch 0x00005841, 2, 1, 0, 0, 0xbbe
    cro_patch 0x000058c1, 2, 1, 0, 0, 0xbf3
    cro_patch 0x00005ac1, 2, 1, 0, 0, 0xc15
    cro_patch 0x00005b81, 2, 1, 0, 0, 0xc39
    cro_patch 0x00005e01, 2, 1, 0, 0, 0xc5f
    cro_patch 0x00006081, 2, 1, 0, 0, 0xc87
    cro_patch 0x00006141, 2, 1, 0, 0, 0xcb0
    cro_patch 0x000063c1, 2, 1, 0, 0, 0xcdc
    cro_patch 0x00006641, 2, 1, 0, 0, 0xd08
    cro_patch 0x000068c1, 2, 1, 0, 0, 0xd34
    cro_patch 0x00006b41, 2, 1, 0, 0, 0xd61
    cro_patch 0x00006dc1, 2, 1, 0, 0, 0xd8f
    cro_patch 0x00006e81, 2, 1, 0, 0, 0xdbd
    cro_patch 0x00007101, 2, 1, 0, 0, 0xdec
    cro_patch 0x000071c1, 2, 1, 0, 0, 0xe1b
    cro_patch 0x00007441, 2, 1, 0, 0, 0xe4b
    cro_patch 0x00007641, 2, 1, 0, 0, 0xe7d
    cro_patch 0x00007841, 2, 1, 0, 0, 0xeb1
    cro_patch 0x00007901, 2, 1, 0, 0, 0xec7
    cro_patch 0x00007981, 2, 1, 0, 0, 0xef5
    cro_patch 0x00007a01, 2, 1, 0, 0, 0xf24
    cro_patch ((.Lloc_000778 - text_start) << 4), 2, 1, 0, 0, 0xf5c
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0xf5c
    cro_patch ((.Lloc_0098e8 - text_start) << 4), 2, 1, 0, 0, 0xf5c
    cro_patch ((.Lloc_00991c - text_start) << 4), 2, 1, 0, 0, 0xf5c
    cro_patch ((.Lloc_0009e0 - text_start) << 4), 2, 1, 0, 0, 0xf80
    cro_patch ((.Lloc_000a00 - text_start) << 4), 2, 1, 0, 0, 0xfd8
    cro_patch ((.Lloc_0008b8 - text_start) << 4), 2, 1, 0, 0, 0xfec
    cro_patch ((.Lloc_000e70 - text_start) << 4), 2, 1, 0, 0, 0x1000
    cro_patch ((.Lloc_000ebc - text_start) << 4), 2, 1, 0, 0, 0x1000
    cro_patch ((.Lloc_000efc - text_start) << 4), 2, 1, 0, 0, 0x1000
    cro_patch ((.Lloc_001068 - text_start) << 4), 2, 1, 0, 0, 0x106c
    cro_patch ((.Lloc_001560 - text_start) << 4), 2, 1, 0, 0, 0x107c
    cro_patch ((.Lloc_00159c - text_start) << 4), 2, 1, 0, 0, 0x107c
    cro_patch ((.Lloc_0015d4 - text_start) << 4), 2, 1, 0, 0, 0x107c
    cro_patch ((.Lloc_0017b4 - text_start) << 4), 2, 1, 0, 0, 0x10d8
    cro_patch ((.Lloc_0017e4 - text_start) << 4), 2, 1, 0, 0, 0x10d8
    cro_patch ((.Lloc_00180c - text_start) << 4), 2, 1, 0, 0, 0x10d8
    cro_patch ((.Lloc_0088fc - text_start) << 4), 2, 1, 0, 0, 0x1134
    cro_patch ((.Lloc_008bc0 - text_start) << 4), 2, 1, 0, 0, 0x11d8
    cro_patch ((.Lloc_001adc - text_start) << 4), 2, 1, 0, 0, 0x1234
    cro_patch ((.Lloc_001b1c - text_start) << 4), 2, 1, 0, 0, 0x1234
    cro_patch ((.Lloc_001b5c - text_start) << 4), 2, 1, 0, 0, 0x1234
    cro_patch ((.Lloc_00aa94 - text_start) << 4), 2, 1, 0, 0, 0x1234
    cro_patch ((.Lloc_00aad4 - text_start) << 4), 2, 1, 0, 0, 0x1234
    cro_patch ((.Lloc_002278 - text_start) << 4), 2, 1, 0, 0, 0x12dc
    cro_patch ((.Lloc_0022b8 - text_start) << 4), 2, 1, 0, 0, 0x12dc
    cro_patch ((.Lloc_0022f8 - text_start) << 4), 2, 1, 0, 0, 0x12dc
    cro_patch ((.Lloc_00ab18 - text_start) << 4), 2, 1, 0, 0, 0x12dc
    cro_patch ((.Lloc_00ab58 - text_start) << 4), 2, 1, 0, 0, 0x12dc
    cro_patch ((.Lloc_00235c - text_start) << 4), 2, 1, 0, 0, 0x1384
    cro_patch ((.Lloc_00238c - text_start) << 4), 2, 1, 0, 0, 0x1384
    cro_patch ((.Lloc_0023bc - text_start) << 4), 2, 1, 0, 0, 0x1384
    cro_patch ((.Lloc_002a2c - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_002aa0 - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_002b04 - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_00abc8 - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_00ac2c - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_00ae54 - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_00aeb8 - text_start) << 4), 2, 1, 0, 0, 0x13e0
    cro_patch ((.Lloc_002e9c - text_start) << 4), 2, 1, 0, 0, 0x149c
    cro_patch ((.Lloc_002edc - text_start) << 4), 2, 1, 0, 0, 0x149c
    cro_patch ((.Lloc_002f1c - text_start) << 4), 2, 1, 0, 0, 0x149c
    cro_patch ((.Lloc_00ac70 - text_start) << 4), 2, 1, 0, 0, 0x149c
    cro_patch ((.Lloc_00acb0 - text_start) << 4), 2, 1, 0, 0, 0x149c
    cro_patch ((.Lloc_0030c4 - text_start) << 4), 2, 1, 0, 0, 0x1544
    cro_patch ((.Lloc_003104 - text_start) << 4), 2, 1, 0, 0, 0x1544
    cro_patch ((.Lloc_00313c - text_start) << 4), 2, 1, 0, 0, 0x1544
    cro_patch ((.Lloc_00acec - text_start) << 4), 2, 1, 0, 0, 0x1544
    cro_patch ((.Lloc_00ad24 - text_start) << 4), 2, 1, 0, 0, 0x1544
    cro_patch ((.Lloc_003408 - text_start) << 4), 2, 1, 0, 0, 0x15ec
    cro_patch ((.Lloc_003434 - text_start) << 4), 2, 1, 0, 0, 0x15ec
    cro_patch ((.Lloc_00345c - text_start) << 4), 2, 1, 0, 0, 0x15ec
    cro_patch ((.Lloc_003728 - text_start) << 4), 2, 1, 0, 0, 0x1648
    cro_patch ((.Lloc_003754 - text_start) << 4), 2, 1, 0, 0, 0x1648
    cro_patch ((.Lloc_00377c - text_start) << 4), 2, 1, 0, 0, 0x1648
    cro_patch ((.Lloc_0037ac - text_start) << 4), 2, 1, 0, 0, 0x16a4
    cro_patch ((.Lloc_0078cc - text_start) << 4), 2, 1, 0, 0, 0x16a4
    cro_patch ((.Lloc_007940 - text_start) << 4), 2, 1, 0, 0, 0x16a4
    cro_patch ((.Lloc_003c48 - text_start) << 4), 2, 1, 0, 0, 0x1704
    cro_patch ((.Lloc_0040dc - text_start) << 4), 2, 1, 0, 0, 0x176c
    cro_patch ((.Lloc_004acc - text_start) << 4), 2, 1, 0, 0, 0x1838
    cro_patch ((.Lloc_004b0c - text_start) << 4), 2, 1, 0, 0, 0x1838
    cro_patch ((.Lloc_004b48 - text_start) << 4), 2, 1, 0, 0, 0x1838
    cro_patch ((.Lloc_004c7c - text_start) << 4), 2, 1, 0, 0, 0x1924
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 1, 0, 0, 0x198c
    cro_patch ((.Lloc_00586c - text_start) << 4), 2, 1, 0, 0, 0x1a4c
    cro_patch ((.Lloc_005e38 - text_start) << 4), 2, 1, 0, 0, 0x1b20
    cro_patch ((.Lloc_005e78 - text_start) << 4), 2, 1, 0, 0, 0x1b20
    cro_patch ((.Lloc_005eb4 - text_start) << 4), 2, 1, 0, 0, 0x1b20
    cro_patch ((.Lloc_0061a4 - text_start) << 4), 2, 1, 0, 0, 0x1be8
    cro_patch ((.Lloc_006608 - text_start) << 4), 2, 1, 0, 0, 0x1cb0
    cro_patch ((.Lloc_006658 - text_start) << 4), 2, 1, 0, 0, 0x1d78
    cro_patch ((.Lloc_006f78 - text_start) << 4), 2, 1, 0, 0, 0x1de0
    cro_patch ((.Lloc_008db8 - text_start) << 4), 2, 1, 0, 0, 0x1eb4
    cro_patch ((.Lloc_009198 - text_start) << 4), 2, 1, 0, 0, 0x1f1c
    cro_patch ((.Lloc_00944c - text_start) << 4), 2, 1, 0, 0, 0x1fec
    cro_patch ((.Lloc_009620 - text_start) << 4), 2, 1, 0, 0, 0x20a0
    cro_patch ((.Lloc_0098b0 - text_start) << 4), 2, 1, 0, 0, 0x2150
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x11108
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x11190
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x2178
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x2178

@ File offset 0x1ed90.
data:
internal_patches_end:
data_start:
    .fill 0xc8, 1, 0x00

@ File offset 0x1ee58.
data_end:
    .fill 0x1a8, 1, 0xcc

cro_end:
