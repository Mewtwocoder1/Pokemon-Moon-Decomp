#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x2c495979, 0x7ccea276, 0x4cfc4f90, 0x898aa6af
    .word 0xdd82ef19, 0x95214bf3, 0xea6e2ec8, 0xb1935786
    .word 0xd6048d2c, 0x46cd61b8, 0x3cba9a49, 0x48249060
    .word 0xd220731c, 0x7152a4f3, 0x6a3f0619, 0x2f7d0a82
    .word 0x27a8fde9, 0x2156713f, 0xb26273b1, 0x72d1d535
    .word 0xb1e5e48a, 0x52efb433, 0x277b2cd9, 0x26d0ee95
    .word 0x78abfdb5, 0xac7e94d8, 0xeebf64c8, 0x00214dcb
    .word 0xfe5a0e78, 0xafefd81c, 0x798824b1, 0xfa49ac13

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
    .word 0x007060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0084f0, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a494, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a494, 0x0  @ unknown_130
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

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool10MenuCursor16LoadResourceSyncEv (VA 0x002e9b98 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv (VA 0x004a2c88 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE (VA 0x002fce64 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN7gflnet23p2p7NetGame11TimingStartEi (VA 0x00407000 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN7gflnet23p2p7NetGame11IsTimingEndEi (VA 0x00406fb4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN7gflnet23p2p7NetGame8GetNetIDEv (VA 0x00407a9c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK8Savedata8MyStatus17GetQuickMatchInfoEPbS1_S1_ (VA 0x004a85cc ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN7gflnet23p2p7NetGame12IsInitializeEv (VA 0x004070b0 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN7gflnet23p2p7NetGame10InitializeEv (VA 0x00406eb8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN7gflnet23p2p7NetGame8IsMasterEv (VA 0x00407ab0 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import FieldMenu anonymous export (segment 0+0x4ed0)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import FieldMenu anonymous export (segment 0+0x4378)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import FieldMenu anonymous export (segment 0+0x4730)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import FieldMenu anonymous export (segment 0+0x5000)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN7gflnet23p2p7NetGame8FinalizeEv (VA 0x00407a74 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN7gflnet23p2p7NetGameC1Ev (VA 0x00407df8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ File offset 0x4b8.
.type sub_0004b8, %function
sub_0004b8:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4d4.
.type sub_0004d4, %function
sub_0004d4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4d8.
.type sub_0004d8, %function
sub_0004d8:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4dc.
.type sub_0004dc, %function
sub_0004dc:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4e0.
.type sub_0004e0, %function
sub_0004e0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4e4.
.type sub_0004e4, %function
sub_0004e4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4e8.
.type sub_0004e8, %function
sub_0004e8:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x4ec.
.type sub_0004ec, %function
sub_0004ec:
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

@ File offset 0x51c.
.type sub_00051c, %function
sub_00051c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x520.
.type sub_000520, %function
sub_000520:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x524.
.type sub_000524, %function
sub_000524:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000558
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00054c
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x54c.
.Lloc_00054c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x558.
.Lloc_000558:
    .fill 0x4, 1, 0x00

@ File offset 0x55c.
.type sub_00055c, %function
sub_00055c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00058c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000584
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x584.
.Lloc_000584:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x58c.
.Lloc_00058c:
    .fill 0x4, 1, 0x00

@ File offset 0x590.
.type sub_000590, %function
sub_000590:
#ifdef CRO_USE_CPP
    cpp_body quick_match_indirect_dispatch_value_at_000590, 0x20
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

@ File offset 0x5b0.
.type sub_0005b0, %function
sub_0005b0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_indirect_dispatch_value_at_0005b0, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x5c0.
.type sub_0005c0, %function
sub_0005c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000620
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000600
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x600.
.Lloc_000600:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_00061c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x61c.
.Lloc_00061c:
    mov r5, #1

@ File offset 0x620.
.Lloc_000620:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x628.
.type sub_000628, %function
sub_000628:
#ifdef CRO_USE_CPP
    cpp_body quick_match_indirect_dispatch_value_at_000628, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x63c.
.type sub_00063c, %function
sub_00063c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000664
    cmp r0, #1
    bne .Lloc_0006f4
    b .Lloc_0006dc

@ File offset 0x664.
.Lloc_000664:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #116
    bl import_veneer_000198
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne sub_002ea4
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_003180
    ldr r1, [r6, #8]
    mov r0, #92
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_003344
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_003314
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0006f4

@ File offset 0x6dc.
.Lloc_0006dc:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x6f4.
.Lloc_0006f4:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x700.
.type sub_000700, %function
sub_000700:
#ifdef CRO_USE_CPP
    cpp_body quick_match_write_fields_return_at_000700, 0x2c
    .set .Lloc_000728, sub_000700 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_000728
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x728.
.Lloc_000728:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x72c.
.type sub_00072c, %function
sub_00072c:
    push {r4, lr}
    ldr r2, .Lloc_000778
    ldr r1, [r0, #32]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    movne r0, #1
    strbne r0, [r1]
    ldr r1, .Lloc_00077c
    ldr r0, [r4, #20]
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
.Lloc_00077c:
    .fill 0x4, 1, 0x00

@ File offset 0x780.
.type sub_000780, %function
sub_000780:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_0007c8
    cmp r0, #0
    str r1, [r4]
    movne r1, #1
    strbne r1, [r0]
    ldr r1, .Lloc_0007cc
    ldr r0, [r4, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007c0
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7c0.
.Lloc_0007c0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x7c8.
.Lloc_0007c8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc.
.Lloc_0007cc:
    .fill 0x4, 1, 0x00

@ File offset 0x7d0.
.type sub_0007d0, %function
sub_0007d0:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r5, r2
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_000920
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_000830
    mov r0, r4
    bl import_veneer_0001b0
    mov r1, #4
    bl import_veneer_0001b8
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x830.
.Lloc_000830:
    ldrb r0, [r4, #180]
    cmp r0, #0
    bne .Lloc_000920
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #184]
    ldr r2, [r4, #168]
    mov r3, #0
    mov r1, r5
    bl import_veneer_0001c0
    ldr r0, [r4, #184]
    mov r1, #4
    bl import_veneer_0001c8
    ldr r7, .Lliteral_000928
    cmp r0, #0
    beq .Lloc_0008ac
    ldr r5, [r4, #168]
    mvn r1, #0
    mov r0, r4
    bl sub_002d0c
    ldr r0, [r4, #168]
    cmp r0, r5
    beq .Lloc_0008e0

@ File offset 0x88c.
.Lloc_00088c:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    b .Lloc_0008e0

@ File offset 0x8ac.
.Lloc_0008ac:
    ldr r0, [r4, #184]
    mov r1, #8
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0008e8
    ldr r5, [r4, #168]
    mov r1, #1
    mov r0, r4
    bl sub_002d0c
    ldr r0, [r4, #168]
    cmp r0, r5
    bne .Lloc_00088c

@ File offset 0x8e0.
.Lloc_0008e0:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8e8.
.Lloc_0008e8:
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000920
    mov r0, r4
    bl import_veneer_0001b0
    ldr r1, [r4, #168]
    nop {0}
    bl import_veneer_0001b8
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x920.
.Lloc_000920:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x928.
.Lliteral_000928:
    .word 0x00050005

@ File offset 0x92c.
.type sub_00092c, %function
sub_00092c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r8, r0
    bl import_veneer_0001d8
    ldr r0, [r8, #136]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #200
    bl import_veneer_0001e0
    mov r6, r0
    mov r0, r8
    bl import_veneer_0001d8
    mov r4, r0
    mov r1, #0
    bl import_veneer_0001e8
    mov r7, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001f0
    ldr r9, .Lloc_000a68
    ldr r0, [r0]
    mov r4, #0
    sub sl, r9, #200
    add fp, sl, #220
    str r0, [sp]

@ File offset 0x98c.
.Lloc_00098c:
    ldr r1, [r9, r4, lsl #2]
    mov r0, r7
    bl import_veneer_0001f8
    mov r1, r0
    add r0, r4, r4, lsl #2
    add r2, sl, r0, lsl #3
    add r5, r6, r0, lsl #3
    vldmia r2, {s0-s7}
    add r2, r2, #32
    add r3, r5, #32
    vstmia r5, {s0-s7}
    ldm r2, {r0, r2}
    str r1, [r5, #4]
    stm r3, {r0, r2}
    mov r3, sp
    ldr r2, [fp, r4, lsl #2]
    mov r0, r7
    bl import_veneer_000200
    add r5, r5, #8
    add r4, r4, #1
    stm r5, {r0, r7}
    cmp r4, #5
    bcc .Lloc_00098c
    mov r0, sp
    bl import_veneer_000208
    ldr r1, [r8, #136]
    mov r3, #5
    mov r2, r6
    mov r0, r8
    bl import_veneer_000210
    mov r0, r6
    nop {0}
    bl import_veneer_000218
    mov r0, r8
    nop {0}
    bl import_veneer_0001b0
    ldr r6, .Lliteral_000a6c
    mov r5, r0
    mov r4, #0
    b .Lloc_000a34

@ File offset 0xa2c.
.Lloc_000a2c:
    cmp r4, #4
    beq .Lloc_000a54

@ File offset 0xa34.
.Lloc_000a34:
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_000220
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_000a2c
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xa54.
.Lloc_000a54:
    mov r1, r4
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    ldr r2, .Lliteral_000a70
    b import_veneer_000220

@ File offset 0xa68.
.Lloc_000a68:
    .fill 0x4, 1, 0x00

@ File offset 0xa6c.
.Lliteral_000a6c:
    .word 0x00050006

@ File offset 0xa70.
.Lliteral_000a70:
    .word 0x00050007

@ File offset 0xa74.
.type sub_000a74, %function
sub_000a74:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #72
    ldr r7, .Lloc_000be4
    add r3, sp, #56
    add r0, r7, #16
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    mov r1, #0
    ldr r0, [r4, #152]
    ldr r6, [r0, #40]
    mov r0, r6
    bl import_veneer_000228
    mov r5, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_000228
    str r5, [sp, #56]
    ldr r3, [r7, #44]
    add r7, r7, #28
    mov r6, r0
    ldm r7, {r0, r1, r2}
    add r7, sp, #36
    str r3, [sp, #52]
    stm r7, {r0, r1, r2, r5}
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_000b00
    ldr r1, [r4, #136]
    ldr r2, [r1, #8]
    mov r1, r6
    bl import_veneer_000230

@ File offset 0xb00.
.Lloc_000b00:
    str r0, [r4, #140]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000b2c
    ldr r1, [r4, #136]
    ldr r1, [r1, #8]
    bl import_veneer_000238

@ File offset 0xb2c.
.Lloc_000b2c:
    add r2, sp, #20
    mov r8, #0
    str r0, [r4, #144]
    stm r2, {r0, r8}
    mov r1, #8
    add r5, sp, #4
    str r1, [sp, #32]
    str r8, [sp, #28]
    ldr r1, [r4, #140]
    mov r0, #1
    add r2, sp, #36
    stm r5, {r0, r2}
    add r3, sp, #56
    str r3, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000240
    mov r0, r4
    nop {0}
    bl import_veneer_0001d8
    mov r6, r0
    nop {0}
    bl import_veneer_000248
    mov r5, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_000250
    mov r7, r0
    mov r0, r6
    bl import_veneer_000258
    str r8, [sp]
    str r8, [sp, #4]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r5
    mov r2, r7
    mov r0, ip
    bl import_veneer_000260
    ldr r0, [r4, #172]
    nop {0}
    bl import_veneer_000268
    add sp, sp, #72
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbe4.
.Lloc_000be4:
    .fill 0x4, 1, 0x00

@ File offset 0xbe8.
.type sub_000be8, %function
sub_000be8:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r1, #0
    bl import_veneer_0001e8
    mov r5, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0001f0
    ldr r0, [r0]
    mov r1, #148
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #73
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #1
    bl import_veneer_000278
    mov r1, #148
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #73
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #1
    bl import_veneer_000280
    mov r1, #142
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #32
    bl import_veneer_000278
    mov r1, #143
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #33
    bl import_veneer_000278
    mov r1, #144
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #31
    bl import_veneer_000278
    mov r1, #145
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #35
    bl import_veneer_000278
    mov r0, sp
    bl import_veneer_000208
    pop {r3, r4, r5, pc}

@ File offset 0xd40.
.type sub_000d40, %function
sub_000d40:
    cmp r1, #4
    beq .Lloc_000d8c
    ldrb r2, [r0, #180]
    cmp r2, #0
    movne r0, #1
    bne .Lloc_000d98
    cmp r1, #0
    moveq r1, #4
    beq .Lloc_000d9c
    cmp r1, #1
    moveq r1, #5
    beq .Lloc_000d9c
    cmp r1, #2
    moveq r1, #6
    beq .Lloc_000d9c
    cmp r1, #3
    moveq r1, #7
    beq .Lloc_000d9c
    b .Lloc_000da0

@ File offset 0xd8c.
.Lloc_000d8c:
    mov r1, #8
    strb r1, [r0, #160]
    mov r0, #0

@ File offset 0xd98.
.Lloc_000d98:
    bx lr

@ File offset 0xd9c.
.Lloc_000d9c:
    strb r1, [r0, #160]

@ File offset 0xda0.
.Lloc_000da0:
    mov r0, #0
    bx lr

@ File offset 0xda8.
.type sub_000da8, %function
sub_000da8:
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0xdb0.
.type sub_000db0, %function
sub_000db0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0xdb4.
.Lloc_000db4:
    .fill 0x4, 1, 0x00

@ File offset 0xdb8.
.Lloc_000db8:
    .fill 0x4, 1, 0x00

@ File offset 0xdbc.
.Lloc_000dbc:
    .fill 0x4, 1, 0x00

@ File offset 0xdc0.
.Lloc_000dc0:
    .fill 0x4, 1, 0x00

@ File offset 0xdc4.
.Lloc_000dc4:
    .fill 0x4, 1, 0x00

@ File offset 0xdc8.
.type sub_000dc8, %function
sub_000dc8:
    mov r1, #3
    b .Lloc_000de4

@ File offset 0xdd0.
.type sub_000dd0, %function
sub_000dd0:
    mov r1, #1
    b .Lloc_000de4

@ File offset 0xdd8.
.type sub_000dd8, %function
sub_000dd8:
    mov r1, #2
    b .Lloc_000de4

@ File offset 0xde0.
.type sub_000de0, %function
sub_000de0:
    mov r1, #9

@ File offset 0xde4.
.Lloc_000de4:
    strb r1, [r0, #160]
    bx lr

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0xdf0.
.type sub_000df0, %function
sub_000df0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r6, r1
    mov r4, r0
    bl import_veneer_0001d8
    mov ip, r0
    ldr r0, [r4, #152]
    mov r8, #0
    mov r7, #128
    mov r3, r8
    ldr r5, [r0, #44]
    mov r2, r6
    mov r0, ip
    mov r1, r5
    stm sp, {r7, r8}
    bl import_veneer_000288
    stm sp, {r7, r8}
    ldr r0, [r4, #172]
    mov r3, #1
    mov r2, r6
    mov r1, r5
    bl import_veneer_000290
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe50.
.type sub_000e50, %function
sub_000e50:
#ifdef CRO_USE_CPP
    cpp_body quick_match_call_and_return_at_000e50_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000298
    ldr r0, [r4, #172]
    pop {r4, lr}
    b import_veneer_0002a0
#endif

@ File offset 0xe68.
.type sub_000e68, %function
sub_000e68:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r3
    mov r7, r2
    mov r6, r1
    vpush {d8}
    sub sp, sp, #8
    ldr r2, [r3, #20]
    vldr s16, [sp, #40]
    mov r1, r5
    mov r3, r2
    bl import_veneer_0002a8
    ldr r2, .Lloc_001098
    mov r4, r0
    mov r0, #0
    str r0, [r4, #140]
    add ip, r4, #128
    str r2, [r4]
    add r1, r2, #108
    add r3, r2, #144
    str r0, [r4, #144]
    stm ip, {r1, r3, r5}
    mov r8, #1
    strb r8, [r4, #148]
    strd r6, [r4, #152]
    strb r0, [r4, #160]
    vstr s16, [r4, #164]
    str r0, [r4, #168]
    str r0, [r4, #172]
    str r0, [r4, #176]
    mvn r1, #0
    strb r8, [r4, #180]
    strd r0, [r4, #184]
    ldr r1, [r5, #8]
    mov r0, #36
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_000f08
    ldr r1, [r4, #136]
    add r2, r4, #176
    bl import_veneer_0002b0

@ File offset 0xf08.
.Lloc_000f08:
    str r0, [r4, #172]
    bl import_veneer_0002b8
    mov r0, r4
    nop {0}
    bl sub_000a74
    mov r0, r4
    nop {0}
    bl sub_00092c
    ldr r0, [r4, #156]
    add r1, r4, #132
    str r1, [r0, #144]
    ldr r1, [r4, #156]
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, r4
    nop {0}
    bl sub_000be8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #149
    mov r1, r3
    bl import_veneer_0002c8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0002d0
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000f94
    mov r2, #0
    mov r1, #3
    bl import_veneer_0002d8

@ File offset 0xf94.
.Lloc_000f94:
    str r0, [r4, #184]
    ldr r0, [r4, #152]
    ldr r0, [r0, #60]
    ldrb r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_00106c
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #150
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #142
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #143
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #144
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #145
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #146
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #147
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #149
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #148
    mov r1, r3
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    b .Lloc_001088

@ File offset 0x106c.
.Lloc_00106c:
    mov r0, r4
    bl import_veneer_0001d8
    mov r3, #1
    mov r2, #54
    mov r1, #0
    str r8, [sp]
    bl import_veneer_0002e0

@ File offset 0x1088.
.Lloc_001088:
    add sp, sp, #8
    mov r0, r4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1098.
.Lloc_001098:
    .fill 0x4, 1, 0x00

@ File offset 0x109c.
.type sub_00109c, %function
sub_00109c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_release_result_at_00109c, 0x10
#else
    push {r4, lr}
    bl sub_002b50
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x10ac.
.type sub_0010ac, %function
sub_0010ac:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x10b4.
.type sub_0010b4, %function
sub_0010b4:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r7, .Lloc_0011c0
    add r3, sp, #56
    add r0, r7, #32
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    mov r1, #0
    ldr r0, [r4, #148]
    ldr r6, [r0, #40]
    mov r0, r6
    bl import_veneer_000228
    mov r5, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_000228
    str r5, [sp, #56]
    ldr r3, [r7, #60]
    add r7, r7, #44
    mov r6, r0
    ldm r7, {r0, r1, r2}
    add r7, sp, #36
    str r3, [sp, #52]
    stm r7, {r0, r1, r2, r5}
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001140
    ldr r1, [r4, #132]
    ldr r2, [r1, #8]
    mov r1, r6
    bl import_veneer_000230

@ File offset 0x1140.
.Lloc_001140:
    str r0, [r4, #136]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00116c
    ldr r1, [r4, #132]
    ldr r1, [r1, #8]
    bl import_veneer_000238

@ File offset 0x116c.
.Lloc_00116c:
    mov r1, #0
    str r0, [r4, #140]
    add r3, sp, #28
    strd r0, [sp, #20]
    mov r2, #8
    stm r3, {r1, r2}
    add r3, sp, #4
    ldr r1, [r4, #136]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000240
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x11c0.
.Lloc_0011c0:
    .fill 0x4, 1, 0x00

@ File offset 0x11c4.
.type sub_0011c4, %function
sub_0011c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #96]
    sub sp, sp, #40
    mov r1, #0
    bl import_veneer_0001e8
    mov r6, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0001f0
    ldr r1, [r0]
    ldr r0, .Lloc_0012ac
    add lr, sp, #8
    str r1, [sp, #4]
    ldm r0, {r1, r2, r3, ip}
    stm lr, {r1, r2, r3, ip}
    add r1, r0, #16
    ldr r0, [r0, #28]
    ldm r1, {r1, r2, r3}
    str r0, [sp, #36]
    add r0, sp, #24
    stm r0, {r1, r2, r3}
    mov r3, #1
    ldr r0, [r4, #96]
    mov r2, #157
    mov r1, #0
    bl import_veneer_0002c8
    mov r1, #157
    mov r0, r6
    bl import_veneer_0001f8
    mov r1, r0
    add r3, sp, #4
    mov r2, #105
    mov r0, r6
    bl import_veneer_000270
    add r2, sp, #24
    mov r1, r0
    ldr r0, [r4, #96]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_000278
    mov r1, #157
    mov r0, r6
    bl import_veneer_0001f8
    mov r1, r0
    add r3, sp, #4
    mov r2, #103
    mov r0, r6
    bl import_veneer_000270
    add r2, sp, #8
    mov r1, r0
    ldr r0, [r4, #96]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_000278
    add r0, sp, #4
    bl import_veneer_000208
    add sp, sp, #40
    pop {r4, r5, r6, pc}

@ File offset 0x12ac.
.Lloc_0012ac:
    .fill 0x4, 1, 0x00

@ File offset 0x12b0.
.type sub_0012b0, %function
sub_0012b0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x12b8.
.type sub_0012b8, %function
sub_0012b8:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r1, #0
    bl import_veneer_0001e8
    mov r5, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0001f0
    ldr r0, [r0]
    mov r3, #1
    mov r2, #157
    str r0, [sp]
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0002c8
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    rsb r1, r0, #1
    ldr r0, [r4, #148]
    bl sub_002c34
    mov r2, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0002f8
    mov r1, #157
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #105
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #24
    bl import_veneer_000300
    mov r1, #157
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #103
    mov r0, r5
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #30
    bl import_veneer_000278
    mov r0, sp
    bl import_veneer_000208
    pop {r3, r4, r5, pc}

@ File offset 0x1388.
.type sub_001388, %function
sub_001388:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x138c.
.type sub_00138c, %function
sub_00138c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001d8
    ldr r1, [r4, #148]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000288
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x13c4.
.type sub_0013c4, %function
sub_0013c4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_0013c4, 0x4
#else
    b import_veneer_000298
#endif

@ File offset 0x13c8.
.type sub_0013c8, %function
sub_0013c8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r2
    mov r6, r1
    sub sp, sp, #124
    mov r1, r5
    ldr r2, [r2, #20]
    mov r3, r2
    bl import_veneer_0002a8
    mov r4, r0
    ldr r0, .Lloc_00160c
    add r2, r4, #128
    mov r7, #0
    str r0, [r4]
    add r1, r0, #104
    stm r2, {r1, r5, r7}
    mov r8, #1
    str r7, [r4, #140]
    strb r8, [r4, #144]
    mov r0, r4
    str r6, [r4, #148]
    bl sub_0010b4
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    rsb r1, r0, #1
    ldr r0, [r4, #148]
    bl sub_002c34
    movs r5, r0
    beq .Lloc_001448
    ldr r0, [r4, #96]
    mov r2, r5
    mov r1, #0
    bl import_veneer_0002f8

@ File offset 0x1448.
.Lloc_001448:
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0001e8
    str r0, [sp, #116]
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_0001f0
    ldr r0, [r0]
    mov r1, #155
    str r0, [sp, #120]
    ldr r0, [sp, #116]
    bl import_veneer_0001f8
    mov r1, r0
    ldr r0, [sp, #116]
    add r3, sp, #120
    mov r2, #112
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #18
    bl import_veneer_000300
    ldr r0, [sp, #116]
    mov r1, #155
    bl import_veneer_0001f8
    mov r6, r0
    mov r1, r0
    ldr r0, [sp, #116]
    add r3, sp, #120
    mov r2, #110
    bl import_veneer_000308
    movs r9, r0
    cmpne r5, #0
    beq .Lloc_0015b4
    ldr r0, [r4, #148]
    mvn r1, #0
    mov r3, #0
    mov r2, r3
    ldr fp, [r0, #108]
    strh r1, [sp, #20]
    strh r1, [sp, #24]
    add r0, sp, #20
    strh r1, [sp, #22]
    strh r1, [sp, #26]
    strh r1, [sp, #28]

@ File offset 0x14f8.
.Lloc_0014f8:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add sl, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [sl, #10]
    bcc .Lloc_0014f8
    strb r7, [r0, #38]
    vldr s0, .Lliteral_001610
    strb r7, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r7, [r0, #44]
    str r7, [r0, #48]
    vstr s0, [r0, #68]
    strb r7, [r0, #52]
    strb r7, [r0, #40]
    str r7, [r0, #-4]
    str r7, [r0, #-20]
    str r7, [r0, #-16]
    str r7, [r0, #-12]
    str r7, [r0, #-8]
    ldr r0, [sp, #116]
    add r3, sp, #120
    mov r2, #118
    mov r1, r6
    str r6, [sp, #12]
    str r9, [sp]
    bl import_veneer_000310
    str r0, [sp, #8]
    mov r1, r5
    mov r0, sp
    bl import_veneer_000318
    mov r3, #1
    mov r2, sp
    mov r1, #0
    mov r0, fp
    bl import_veneer_000320

@ File offset 0x15b4.
.Lloc_0015b4:
    mov r0, r4
    bl import_veneer_0001d8
    mov r3, #1
    mov r2, #2
    mov r1, #0
    str r8, [sp]
    bl import_veneer_0002e0
    ldr r0, [r4, #148]
    ldr r0, [r0, #60]
    ldrb r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0015f8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #156
    mov r1, r3
    bl import_veneer_0002c8

@ File offset 0x15f8.
.Lloc_0015f8:
    add r0, sp, #120
    bl import_veneer_000208
    add sp, sp, #124
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x160c.
.Lloc_00160c:
    .fill 0x4, 1, 0x00

@ File offset 0x1610.
.Lliteral_001610:
    .fill 0x4, 1, 0x00

@ File offset 0x1614.
.type sub_001614, %function
sub_001614:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001680
    add r1, r0, #104
    str r0, [r4]
    mov r0, r4
    str r1, [r4, #128]
    bl import_veneer_000328
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001650
    bl import_veneer_000330
    bl import_veneer_000188
    str r5, [r4, #140]

@ File offset 0x1650.
.Lloc_001650:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_00166c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x166c.
.Lloc_00166c:
    mov r0, r4
    bl import_veneer_000338
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1680.
.Lloc_001680:
    .fill 0x4, 1, 0x00

@ File offset 0x1684.
.type sub_001684, %function
sub_001684:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0016e8
    add r1, r0, #104
    str r0, [r4]
    mov r0, r4
    str r1, [r4, #128]
    bl import_veneer_000328
    ldr r0, [r4, #140]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0016c0
    bl import_veneer_000330
    bl import_veneer_000188
    str r5, [r4, #140]

@ File offset 0x16c0.
.Lloc_0016c0:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_0016dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x16dc.
.Lloc_0016dc:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000338

@ File offset 0x16e8.
.Lloc_0016e8:
    .fill 0x4, 1, 0x00

@ File offset 0x16ec.
.type sub_0016ec, %function
sub_0016ec:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x16f0.
.type sub_0016f0, %function
sub_0016f0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    ldr r0, [r0, #40]
    mov r7, #1
    cmp r0, #4
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0018c4

@ File offset 0x1710.
.Lloc_001710:
    .fill 0x4, 1, 0x00

@ File offset 0x1714.
.Lloc_001714:
    .fill 0x4, 1, 0x00

@ File offset 0x1718.
.Lloc_001718:
    .fill 0x4, 1, 0x00

@ File offset 0x171c.
.Lloc_00171c:
    .fill 0x4, 1, 0x00

@ File offset 0x1720.
.type sub_001720, %function
sub_001720:
    mov r0, r4
    bl sub_001ae4
    nop {0}
    nop {0}
    b .Lloc_0018c4

@ File offset 0x1734.
.type sub_001734, %function
sub_001734:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00174c
    cmp r0, #1
    bne .Lloc_0018c4
    b .Lloc_001770

@ File offset 0x174c.
.Lloc_00174c:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    nop {0}
    nop {0}
    bl sub_002a20
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    b .Lloc_0018c4

@ File offset 0x1770.
.Lloc_001770:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    nop {0}
    nop {0}
    ldrb r0, [r0, #160]
    cmp r0, #1
    nop {0}
    beq .Lloc_00179c
    cmp r0, #2
    bne .Lloc_0018c4
    b .Lloc_0017c4

@ File offset 0x179c.
.Lloc_00179c:
    mov r0, #3
    mov r1, #8
    str r0, [r4, #52]
    mov r2, #4
    str r1, [r4, #64]
    add r3, r4, #40
    str r2, [r4, #48]
    str r7, [r4, #60]
    stm r3, {r0, r5}
    b .Lloc_0018c4

@ File offset 0x17c4.
.Lloc_0017c4:
    add r1, r4, #40
    mov r0, #0
    stm r1, {r0, r5}
    b .Lloc_0018c4

@ File offset 0x17d4.
.type sub_0017d4, %function
sub_0017d4:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0017ec
    cmp r0, #1
    bne .Lloc_0018c4
    b .Lloc_001810

@ File offset 0x17ec.
.Lloc_0017ec:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    ldr r1, [r4, #52]
    nop {0}
    bl sub_00295c
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    b .Lloc_0018c4

@ File offset 0x1810.
.Lloc_001810:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    nop {0}
    nop {0}
    ldrb r0, [r0, #160]
    cmp r0, #9
    nop {0}
    bne .Lloc_0018c4
    ldr r0, [r4, #48]
    add r1, r4, #40
    stm r1, {r0, r5}
    b .Lloc_0018c4

@ File offset 0x1840.
.type sub_001840, %function
sub_001840:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001858
    cmp r0, #1
    bne .Lloc_0018c4
    b .Lloc_00187c

@ File offset 0x1858.
.Lloc_001858:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    ldr r1, [r4, #52]
    mov r2, #1
    bl sub_002890
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    b .Lloc_0018c4

@ File offset 0x187c.
.Lloc_00187c:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    nop {0}
    nop {0}
    ldrb r0, [r0, #160]
    cmp r0, #3
    nop {0}
    bne .Lloc_0018c4
    strb r5, [r4, #56]
    ldr r0, [r4, #48]
    add r1, r4, #40
    stm r1, {r0, r5}
    ldr r0, [r4, #36]
    ldr r1, [r4, #60]
    bl sub_002b14
    ldr r1, [r4, #64]
    nop {0}
    bl import_veneer_000340

@ File offset 0x18c4.
.Lloc_0018c4:
    mov r5, #0

@ File offset 0x18c8.
.Lloc_0018c8:
    cmp r5, #6
    mov r6, #0
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_0019a8

@ File offset 0x18d8.
.Lloc_0018d8:
    .fill 0x4, 1, 0x00

@ File offset 0x18dc.
.Lloc_0018dc:
    .fill 0x4, 1, 0x00

@ File offset 0x18e0.
.Lloc_0018e0:
    .fill 0x4, 1, 0x00

@ File offset 0x18e4.
.Lloc_0018e4:
    .fill 0x4, 1, 0x00

@ File offset 0x18e8.
.Lloc_0018e8:
    .fill 0x4, 1, 0x00

@ File offset 0x18ec.
.Lloc_0018ec:
    .fill 0x4, 1, 0x00

@ File offset 0x18f0.
.type sub_0018f0, %function
sub_0018f0:
    mov r6, #7
    b .Lloc_001930

@ File offset 0x18f8.
.type sub_0018f8, %function
sub_0018f8:
    cmp r6, #0
    moveq r6, #8
    b .Lloc_001930

@ File offset 0x1904.
.type sub_001904, %function
sub_001904:
    cmp r6, #0
    moveq r6, #9
    b .Lloc_001930

@ File offset 0x1910.
.type sub_001910, %function
sub_001910:
    cmp r6, #0
    moveq r6, #10
    b .Lloc_001930

@ File offset 0x191c.
.type sub_00191c, %function
sub_00191c:
    cmp r6, #0
    moveq r6, #11
    b .Lloc_001930

@ File offset 0x1928.
.type sub_001928, %function
sub_001928:
    cmp r6, #0
    moveq r6, #12

@ File offset 0x1930.
.Lloc_001930:
    ldr r0, [r4, #36]
    mov r1, r5
    bl sub_002b14
    mov r1, r6
    nop {0}
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_0019a8
    ldrb r0, [r4, #57]
    cmp r0, #0
    beq .Lloc_001984
    ldr r0, [r4, #84]
    cmp r0, r6
    beq .Lloc_0019b4
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0019b4

@ File offset 0x1984.
.Lloc_001984:
    ldr r0, [r4, #36]
    mov r1, #6
    bl sub_002b14
    mov r1, r6
    nop {0}
    bl import_veneer_000340
    str r6, [r4, #84]
    strb r7, [r4, #57]
    b .Lloc_0019b4

@ File offset 0x19a8.
.Lloc_0019a8:
    add r5, r5, #1
    cmp r5, #7
    bcc .Lloc_0018c8

@ File offset 0x19b4.
.Lloc_0019b4:
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #57]
    cmp r0, #0
    movne r5, #7
    beq .Lloc_001adc

@ File offset 0x19d8.
.Lloc_0019d8:
    ldr r0, [r4, #36]
    mov r1, #6
    bl sub_002b14
    mov r1, r5
    nop {0}
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_001ad0
    sub r0, r5, #7
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001aa4

@ File offset 0x1a0c.
.Lloc_001a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a10.
.Lloc_001a10:
    .fill 0x4, 1, 0x00

@ File offset 0x1a14.
.Lloc_001a14:
    .fill 0x4, 1, 0x00

@ File offset 0x1a18.
.Lloc_001a18:
    .fill 0x4, 1, 0x00

@ File offset 0x1a1c.
.Lloc_001a1c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a20.
.Lloc_001a20:
    .fill 0x4, 1, 0x00

@ File offset 0x1a24.
.type sub_001a24, %function
sub_001a24:
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x1a3c.
.type sub_001a3c, %function
sub_001a3c:
    ldr r0, [r4, #36]
    mov r2, #1
    mov r1, #0
    strb r2, [r0, #112]
    strb r1, [r0, #113]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x1a68.
.type sub_001a68, %function
sub_001a68:
    ldr r0, [r4, #36]
    mov r3, #1
    mov r2, #0
    mov r1, #2
    b .Lloc_001aa0

@ File offset 0x1a7c.
.type sub_001a7c, %function
sub_001a7c:
    mov r3, #1
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, r3
    b .Lloc_001aa0

@ File offset 0x1a90.
.type sub_001a90, %function
sub_001a90:
    ldr r0, [r4, #36]
    mov r3, #1
    mov r2, #0
    b .Lloc_001ac8

@ File offset 0x1aa0.
.Lloc_001aa0:
    bl sub_002af0

@ File offset 0x1aa4.
.Lloc_001aa4:
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x1abc.
.type sub_001abc, %function
sub_001abc:
    ldr r0, [r4, #36]
    mov r3, #1
    mov r2, r3

@ File offset 0x1ac8.
.Lloc_001ac8:
    mov r1, #0
    b .Lloc_001aa0

@ File offset 0x1ad0.
.Lloc_001ad0:
    add r5, r5, #1
    cmp r5, #13
    bcc .Lloc_0019d8

@ File offset 0x1adc.
.Lloc_001adc:
    pop {r4, r5, r6, pc}

@ File offset 0x1ae0.
.type sub_001ae0, %function
sub_001ae0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x1ae4.
.type sub_001ae4, %function
sub_001ae4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    cmp r0, #0
    beq .Lloc_001b4c
    cmp r0, #1
    bne sub_001b24
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    ldrb r0, [r0, #160]
    mov r2, r0
    cmp r2, #9
    mov r0, #0
    mov r1, #4
    mov r3, #10
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x1b24.
.type sub_001b24, %function
sub_001b24:
    pop {r4, pc}

@ File offset 0x1b28.
.Lloc_001b28:
    .fill 0x4, 1, 0x00

@ File offset 0x1b2c.
.Lloc_001b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b30.
.Lloc_001b30:
    .fill 0x4, 1, 0x00

@ File offset 0x1b34.
.Lloc_001b34:
    .fill 0x4, 1, 0x00

@ File offset 0x1b38.
.Lloc_001b38:
    .fill 0x4, 1, 0x00

@ File offset 0x1b3c.
.Lloc_001b3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b40.
.Lloc_001b40:
    .fill 0x4, 1, 0x00

@ File offset 0x1b44.
.Lloc_001b44:
    .fill 0x4, 1, 0x00

@ File offset 0x1b48.
.Lloc_001b48:
    .fill 0x4, 1, 0x00

@ File offset 0x1b4c.
.Lloc_001b4c:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    nop {0}
    nop {0}
    bl sub_002c68
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    pop {r4, pc}

@ File offset 0x1b70.
.type sub_001b70, %function
sub_001b70:
    add lr, r4, #48
    mov ip, #7
    mov r2, #3
    stm lr, {r1, ip}
    b .Lloc_001c34

@ File offset 0x1b84.
.type sub_001b84, %function
sub_001b84:
    ldr r2, [r4, #76]
    cmp r2, #0
    blt .Lloc_001bb8
    mov r1, #2
    add r3, r4, #48
    str r0, [r4, #44]
    str r1, [r4, #40]
    stm r3, {r0, r2}
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    ldr r1, [r4, #80]
    pop {r4, lr}
    b .Lloc_002888

@ File offset 0x1bb8.
.Lloc_001bb8:
    add ip, r4, #48
    mov r3, #8
    stm ip, {r1, r3}
    add r3, r4, #60
    mov r2, #11
    stm r3, {r1, r2}
    b .Lloc_001c38

@ File offset 0x1bd4.
.type sub_001bd4, %function
sub_001bd4:
    ldr r2, [r4, #68]
    cmp r2, #0
    blt .Lloc_001c08
    mov r1, #2
    add r3, r4, #48
    str r0, [r4, #44]
    str r1, [r4, #40]
    stm r3, {r0, r2}
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    ldr r1, [r4, #72]
    pop {r4, lr}
    b .Lloc_002888

@ File offset 0x1c08.
.Lloc_001c08:
    mov r2, #9
    mov ip, #2
    add lr, r4, #48
    str r2, [r4, #64]
    str ip, [r4, #60]
    stm lr, {r1, r3}
    b .Lloc_001c38

@ File offset 0x1c24.
.type sub_001c24, %function
sub_001c24:
    str r1, [r4, #52]
    mov r2, #5
    mov r3, #12
    str r1, [r4, #48]

@ File offset 0x1c34.
.Lloc_001c34:
    strd r2, [r4, #60]

@ File offset 0x1c38.
.Lloc_001c38:
    mov r1, #3
    str r1, [r4, #40]!
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x1c48.
.type sub_001c48, %function
sub_001c48:
    mov r1, #1
    str r1, [r4, #40]!
    str r0, [r4, #4]
    pop {r4, pc}

@ File offset 0x1c58.
.type sub_001c58, %function
sub_001c58:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    sub sp, sp, #24
    mov r1, #0
    bl sub_002b14
    mov r1, #7
    bl import_veneer_000340
    mov r0, #0
    strb r0, [sp]
    strb r0, [sp, #4]
    strb r0, [sp, #8]
    strb r0, [sp, #12]
    strb r0, [sp, #16]
    strb r0, [sp, #20]
    ldr r0, [r4, #36]
    mov r1, #0
    bl sub_002b14
    bl import_veneer_000350
    mov r6, r0
    ldr r0, [r4, #36]
    mov r1, #0
    bl sub_002b14
    bl import_veneer_000350
    rsb r5, r0, #1
    ldr r0, [r4, #36]
    mov r1, r6
    bl sub_002c34
    add r3, sp, #8
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_000358
    ldr r0, [r4, #36]
    mov r1, r5
    bl sub_002c34
    add r3, sp, #20
    add r2, sp, #16
    add r1, sp, #12
    bl import_veneer_000358
    ldrsb r0, [sp, #8]
    ldrsb r1, [sp, #20]
    orrs r2, r0, r1
    moveq r0, #17
    streq r0, [r4, #76]
    beq .Lloc_001d30
    tst r0, r1
    bne .Lloc_001d30
    mov r2, #16
    cmp r0, #0
    str r2, [r4, #76]
    streq r6, [r4, #80]
    beq .Lloc_001d30
    cmp r1, #0
    streq r5, [r4, #80]

@ File offset 0x1d30.
.Lloc_001d30:
    ldrsb r0, [sp]
    ldrsb r1, [sp, #12]
    tst r0, r1
    movne r0, #13
    beq .Lloc_001d4c

@ File offset 0x1d44.
.Lloc_001d44:
    str r0, [r4, #68]
    b .Lloc_001db4

@ File offset 0x1d4c.
.Lloc_001d4c:
    orrs r2, r0, r1
    beq .Lloc_001d70
    mov r2, #12
    cmp r0, #0
    str r2, [r4, #68]
    bne .Lloc_001da8
    cmp r1, #0
    bne .Lloc_001db0
    b .Lloc_001db4

@ File offset 0x1d70.
.Lloc_001d70:
    ldrsb r0, [sp, #4]
    ldrsb r1, [sp, #16]
    orrs r2, r0, r1
    moveq r0, #15
    beq .Lloc_001d44
    tst r0, r1
    bne .Lloc_001db4
    mov r2, #14
    cmp r0, #0
    str r2, [r4, #68]
    beq .Lloc_001da8
    cmp r1, #0
    beq .Lloc_001db0
    b .Lloc_001db4

@ File offset 0x1da8.
.Lloc_001da8:
    str r6, [r4, #72]
    b .Lloc_001db4

@ File offset 0x1db0.
.Lloc_001db0:
    str r5, [r4, #72]

@ File offset 0x1db4.
.Lloc_001db4:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1dc0.
.Lloc_001dc0:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000360
    ldr r3, .Lloc_001e18
    mov r1, #0
    str r1, [r0, #40]
    str r3, [r0]
    str r4, [r0, #36]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    strb r1, [r0, #56]
    add r3, r0, #64
    strb r1, [r0, #57]
    mvn r2, #0
    str r1, [r0, #60]
    stm r3, {r1, r2}
    add r3, r0, #72
    stm r3, {r1, r2}
    str r1, [r0, #80]
    str r1, [r0, #84]
    pop {r4, pc}

@ File offset 0x1e18.
.Lloc_001e18:
    .fill 0x4, 1, 0x00

@ File offset 0x1e1c.
.type sub_001e1c, %function
sub_001e1c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_release_result_at_001e1c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000368
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1e2c.
.type sub_001e2c, %function
sub_001e2c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_001e2c, 0x4
#else
    b import_veneer_000368
#endif

@ File offset 0x1e30.
.type sub_001e30, %function
sub_001e30:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x1e34.
.type sub_001e34, %function
sub_001e34:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x1e38.
.type sub_001e38, %function
sub_001e38:
    push {r4, lr}
    mov r4, r0
    ldrd r0, [r4, #36]
    bl sub_002b14
    bl import_veneer_000370
    cmp r0, #0
    beq .Lloc_001ecc
    ldr r0, [r4, #40]
    add r1, r0, #1
    str r1, [r4, #40]
    ldr r0, [r4, #36]
    cmp r1, #7
    bcs .Lloc_001e78
    bl sub_002b14
    pop {r4, lr}
    b import_veneer_000378

@ File offset 0x1e78.
.Lloc_001e78:
    mov r1, #0
    bl sub_002b14
    nop {0}
    nop {0}
    bl import_veneer_000380
    ldr r1, [r4, #36]
    ldrb r2, [r1, #112]
    cmp r2, #0
    ldrsbne r0, [r1, #113]
    cmp r0, #0
    ldr r0, [r4]
    ldr r2, [r0, #36]
    beq .Lloc_001ebc
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    bx r2

@ File offset 0x1ebc.
.Lloc_001ebc:
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    bx r2

@ File offset 0x1ecc.
.Lloc_001ecc:
    pop {r4, pc}

@ File offset 0x1ed0.
.type sub_001ed0, %function
sub_001ed0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [r0, #8]
    ldr r1, [r1, #8]
    bl sub_00275c
    ldrd r0, [r4, #36]
    bl sub_002b14
    bl import_veneer_000378
    ldr r0, [r4, #36]
    ldrb r1, [r0, #112]
    cmp r1, #0
    bne .Lloc_001f2c
    ldr r0, [r0, #100]
    bl sub_002874
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    bl sub_0027e0
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    mov r2, #0
    mov r1, r2
    bl sub_002890

@ File offset 0x1f2c.
.Lloc_001f2c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1f34.
.Lloc_001f34:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000360
    ldr r2, .Lloc_001f58
    mov r1, #0
    str r1, [r0, #40]
    str r2, [r0]
    str r4, [r0, #36]
    pop {r4, pc}

@ File offset 0x1f58.
.Lloc_001f58:
    .fill 0x4, 1, 0x00

@ File offset 0x1f5c.
.type sub_001f5c, %function
sub_001f5c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_release_result_at_001f5c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000368
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1f6c.
.type sub_001f6c, %function
sub_001f6c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_001f6c, 0x4
#else
    b import_veneer_000368
#endif

@ File offset 0x1f70.
.type sub_001f70, %function
sub_001f70:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x1f74.
.type sub_001f74, %function
sub_001f74:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    cmp r0, #0
    movne r5, #7
    beq .Lloc_00208c

@ File offset 0x1f8c.
.Lloc_001f8c:
    ldr r0, [r4, #36]
    mov r1, #6
    bl sub_002b14
    mov r1, r5
    nop {0}
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_002080
    sub r0, r5, #7
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_002054

@ File offset 0x1fc0.
.Lloc_001fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x1fc4.
.Lloc_001fc4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fc8.
.Lloc_001fc8:
    .fill 0x4, 1, 0x00

@ File offset 0x1fcc.
.Lloc_001fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fd0.
.Lloc_001fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x1fd4.
.Lloc_001fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fd8.
.type sub_001fd8, %function
sub_001fd8:
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x1ff0.
.type sub_001ff0, %function
sub_001ff0:
    ldr r1, [r4, #36]
    mov r0, #1
    strb r0, [r1, #112]
    strb r0, [r1, #113]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x2018.
.type sub_002018, %function
sub_002018:
    mov r3, #0
    ldr r0, [r4, #36]
    mov r2, r3
    mov r1, #2
    b .Lloc_002050

@ File offset 0x202c.
.type sub_00202c, %function
sub_00202c:
    mov r3, #0
    ldr r0, [r4, #36]
    mov r2, r3
    mov r1, #1
    b .Lloc_002050

@ File offset 0x2040.
.type sub_002040, %function
sub_002040:
    mov r3, #0
    ldr r0, [r4, #36]
    mov r2, r3
    b .Lloc_002078

@ File offset 0x2050.
.Lloc_002050:
    bl sub_002af0

@ File offset 0x2054.
.Lloc_002054:
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x206c.
.type sub_00206c, %function
sub_00206c:
    ldr r0, [r4, #36]
    mov r3, #0
    mov r2, #1

@ File offset 0x2078.
.Lloc_002078:
    mov r1, #0
    b .Lloc_002050

@ File offset 0x2080.
.Lloc_002080:
    add r5, r5, #1
    cmp r5, #13
    bcc .Lloc_001f8c

@ File offset 0x208c.
.Lloc_00208c:
    pop {r4, r5, r6, pc}

@ File offset 0x2090.
.type sub_002090, %function
sub_002090:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r2, .Lloc_0021e0
    sub sp, sp, #24
    add r5, sp, #4
    add r0, r2, #4
    ldr r1, [r2, #16]
    ldr r3, [r2]
    ldr r4, [r2, #12]
    ldm r0, {r0, ip}
    ldr r2, [r2, #20]
    str r4, [sp, #12]
    str r3, [sp]
    stm r5, {r0, ip}
    add r0, sp, #16
    mov r4, #0
    stm r0, {r1, r2}

@ File offset 0x20d4.
.Lloc_0020d4:
    cmp r4, #6
    mov r5, #0
    ldrcc pc, [pc, r4, lsl #2]
    b .Lloc_0021c8

@ File offset 0x20e4.
.Lloc_0020e4:
    .fill 0x4, 1, 0x00

@ File offset 0x20e8.
.Lloc_0020e8:
    .fill 0x4, 1, 0x00

@ File offset 0x20ec.
.Lloc_0020ec:
    .fill 0x4, 1, 0x00

@ File offset 0x20f0.
.Lloc_0020f0:
    .fill 0x4, 1, 0x00

@ File offset 0x20f4.
.Lloc_0020f4:
    .fill 0x4, 1, 0x00

@ File offset 0x20f8.
.Lloc_0020f8:
    .fill 0x4, 1, 0x00

@ File offset 0x20fc.
.type sub_0020fc, %function
sub_0020fc:
    mov r5, #7
    b .Lloc_00213c

@ File offset 0x2104.
.type sub_002104, %function
sub_002104:
    cmp r5, #0
    moveq r5, #8
    b .Lloc_00213c

@ File offset 0x2110.
.type sub_002110, %function
sub_002110:
    cmp r5, #0
    moveq r5, #9
    b .Lloc_00213c

@ File offset 0x211c.
.type sub_00211c, %function
sub_00211c:
    cmp r5, #0
    moveq r5, #10
    b .Lloc_00213c

@ File offset 0x2128.
.type sub_002128, %function
sub_002128:
    cmp r5, #0
    moveq r5, #11
    b .Lloc_00213c

@ File offset 0x2134.
.type sub_002134, %function
sub_002134:
    cmp r5, #0
    moveq r5, #12

@ File offset 0x213c.
.Lloc_00213c:
    ldr r0, [r6, #36]
    mov r1, r4
    bl sub_002b14
    mov r1, r5
    nop {0}
    bl import_veneer_000348
    cmp r0, #0
    nop {0}
    beq .Lloc_0021c8
    ldrb r0, [r6, #40]
    ldr r4, [sp, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_002198
    ldr r0, [r6, #44]
    cmp r0, r5
    beq .Lloc_002190
    ldr r0, [r6]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r6
    blx r2

@ File offset 0x2190.
.Lloc_002190:
    mvn r4, #0
    b .Lloc_0021bc

@ File offset 0x2198.
.Lloc_002198:
    ldr r0, [r6, #36]
    mov r1, #6
    bl sub_002b14
    mov r1, r5
    nop {0}
    bl import_veneer_000340
    mov r0, #1
    str r5, [r6, #44]
    strb r0, [r6, #40]

@ File offset 0x21bc.
.Lloc_0021bc:
    add sp, sp, #24
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x21c8.
.Lloc_0021c8:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_0020d4
    add sp, sp, #24
    mvn r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x21e0.
.Lloc_0021e0:
    .fill 0x4, 1, 0x00

@ File offset 0x21e4.
.type sub_0021e4, %function
sub_0021e4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x21e8.
.type sub_0021e8, %function
sub_0021e8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r0, [r0, #104]
    ldrb r0, [r0, #160]
    movs r5, r0
    beq .Lloc_0022b0
    mov r0, r4
    bl sub_002090
    mov r6, r0
    mov r0, r4
    bl sub_001f74
    cmn r6, #1
    beq .Lloc_002234
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    mov r2, #1
    mov r1, r6
    bl sub_002890

@ File offset 0x2234.
.Lloc_002234:
    ldrb r0, [r4, #40]
    cmp r0, #0
    bne .Lloc_0022b0
    cmp r5, #8
    beq .Lloc_002270
    cmp r5, #1
    beq .Lloc_002284
    cmp r5, #2
    bne .Lloc_0022b0
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #6
    b sub_002890

@ File offset 0x2270.
.Lloc_002270:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    pop {r4, r5, r6, lr}
    nop {0}
    b sub_002a20

@ File offset 0x2284.
.Lloc_002284:
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    mov r2, #1
    mov r1, #3
    bl sub_002890
    ldr r0, [r4, #36]
    mov r1, #0
    bl sub_002b14
    pop {r4, r5, r6, lr}
    mov r1, #7
    b import_veneer_000340

@ File offset 0x22b0.
.Lloc_0022b0:
    pop {r4, r5, r6, pc}

@ File offset 0x22b4.
.type sub_0022b4, %function
sub_0022b4:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0, #36]
    ldr r0, [r0, #100]
    bl sub_002874
    ldr r0, [r6, #36]
    ldr r0, [r0, #104]
    bl sub_0027e0
    ldr r0, [r6, #36]
    ldr r0, [r0, #104]
    mov r2, #0
    mov r1, #6
    bl sub_002890
    ldr r0, [r6, #36]
    ldr r0, [r0, #100]
    bl sub_0012b8
    mov r5, #0

@ File offset 0x22f8.
.Lloc_0022f8:
    cmp r5, #6
    mov r4, #0
    ldrcc pc, [pc, r5, lsl #2]
    b sub_00236c

@ File offset 0x2308.
.Lloc_002308:
    .fill 0x4, 1, 0x00

@ File offset 0x230c.
.Lloc_00230c:
    .fill 0x4, 1, 0x00

@ File offset 0x2310.
.Lloc_002310:
    .fill 0x4, 1, 0x00

@ File offset 0x2314.
.Lloc_002314:
    .fill 0x4, 1, 0x00

@ File offset 0x2318.
.Lloc_002318:
    .fill 0x4, 1, 0x00

@ File offset 0x231c.
.Lloc_00231c:
    .fill 0x4, 1, 0x00

@ File offset 0x2320.
.type sub_002320, %function
sub_002320:
    mov r4, #8
    b .Lloc_002354

@ File offset 0x2328.
.type sub_002328, %function
sub_002328:
    cmp r4, #0
    moveq r4, #9
    b .Lloc_002354

@ File offset 0x2334.
.type sub_002334, %function
sub_002334:
    cmp r4, #0
    moveq r4, #10
    b .Lloc_002354

@ File offset 0x2340.
.type sub_002340, %function
sub_002340:
    cmp r4, #0
    moveq r4, #11
    b .Lloc_002354

@ File offset 0x234c.
.type sub_00234c, %function
sub_00234c:
    cmp r4, #0
    moveq r4, #12

@ File offset 0x2354.
.Lloc_002354:
    ldr r0, [r6, #36]
    mov r1, r5
    bl sub_002b14
    mov r1, r4
    nop {0}
    bl import_veneer_000340

@ File offset 0x236c.
.type sub_00236c, %function
sub_00236c:
    add r5, r5, #1
    cmp r5, #7
    bcc .Lloc_0022f8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2380.
.Lloc_002380:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000360
    ldr r2, .Lloc_0023a8
    mov r1, #0
    str r2, [r0]
    str r4, [r0, #36]
    strb r1, [r0, #40]
    str r1, [r0, #44]
    pop {r4, pc}

@ File offset 0x23a8.
.Lloc_0023a8:
    .fill 0x4, 1, 0x00

@ File offset 0x23ac.
.type sub_0023ac, %function
sub_0023ac:
#ifdef CRO_USE_CPP
    cpp_body quick_match_release_result_at_0023ac, 0x10
#else
    push {r4, lr}
    bl import_veneer_000368
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x23bc.
.type sub_0023bc, %function
sub_0023bc:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_0023bc, 0x4
#else
    b import_veneer_000368
#endif

@ File offset 0x23c0.
.type sub_0023c0, %function
sub_0023c0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x23c4.
.type sub_0023c4, %function
sub_0023c4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x23c8.
.type sub_0023c8, %function
sub_0023c8:
#ifdef CRO_USE_CPP
    cpp_body quick_match_indirect_dispatch_value_at_0023c8, 0x20
    .set .Lloc_0023e4, sub_0023c8 + 0x1c
#else
    ldrb r1, [r0, #48]
    cmp r1, #0
    beq .Lloc_0023e4
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #3
    bx r2

@ File offset 0x23e4.
.Lloc_0023e4:
    bx lr
#endif

@ File offset 0x23e8.
.type sub_0023e8, %function
sub_0023e8:
    mov r2, #1
    strb r2, [r0, #48]
    ldr r2, [r0, #40]
    mov r1, #0
    ldr r2, [r2, #60]
    strb r1, [r2, #5]
    ldr r0, [r0, #44]
    b import_veneer_000388

@ File offset 0x2408.
.type sub_002408, %function
sub_002408:
#ifdef CRO_USE_CPP
    cpp_body quick_match_bound_reference_at_002408_uint32, 0x20
#else
    mov r1, #1
    strb r1, [r0, #48]
    ldr r2, [r0, #40]
    ldr r2, [r2, #60]
    strb r1, [r2, #5]
    ldr r0, [r0, #44]
    mov r1, #0
    b import_veneer_000388
#endif

@ File offset 0x2428.
.type sub_002428, %function
sub_002428:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    bl import_veneer_000388
    ldr r0, [r4, #44]
    bl import_veneer_000390
    ldr r0, [r4, #44]
    bl import_veneer_000398
    cmp r0, #0
    beq .Lloc_002478
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_002474
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #44]

@ File offset 0x2474.
.Lloc_002474:
    mov r0, #1

@ File offset 0x2478.
.Lloc_002478:
    pop {r4, pc}

@ File offset 0x247c.
.type sub_00247c, %function
sub_00247c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_0003a0
    cmp r0, #0
    beq .Lloc_0024b4
    ldr r0, [r4, #44]
    add r1, r4, #36
    bl import_veneer_0003a8
    ldr r0, [r4, #40]
    ldr r0, [r0, #104]
    ldr r1, [r4, #44]
    bl import_veneer_0002c0
    mov r0, #1

@ File offset 0x24b4.
.Lloc_0024b4:
    pop {r4, pc}

@ File offset 0x24b8.
.type sub_0024b8, %function
sub_0024b8:
    push {r4, lr}
    ldr r2, [r0, #4]
    mov r4, r0
    cmp r1, #5
    mov r0, #0
    ldr r2, [r2, #8]
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x24d4.
.Lloc_0024d4:
    pop {r4, pc}

@ File offset 0x24d8.
.Lloc_0024d8:
    .fill 0x4, 1, 0x00

@ File offset 0x24dc.
.Lloc_0024dc:
    .fill 0x4, 1, 0x00

@ File offset 0x24e0.
.Lloc_0024e0:
    .fill 0x4, 1, 0x00

@ File offset 0x24e4.
.Lloc_0024e4:
    .fill 0x4, 1, 0x00

@ File offset 0x24e8.
.Lloc_0024e8:
    .fill 0x4, 1, 0x00

@ File offset 0x24ec.
.type sub_0024ec, %function
sub_0024ec:
    ldr r1, [r2, #8]
    mov r0, #44
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_001f34

@ File offset 0x2510.
.type sub_002510, %function
sub_002510:
    ldr r1, [r2, #8]
    mov r0, #88
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_001dc0

@ File offset 0x2534.
.type sub_002534, %function
sub_002534:
    ldr r1, [r2, #8]
    mov r0, #48
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002380

@ File offset 0x2558.
.type sub_002558, %function
sub_002558:
    ldr r1, [r2, #8]
    mov r0, #40
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d4
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002728

@ File offset 0x257c.
.type sub_00257c, %function
sub_00257c:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_0024d4
    ldr r1, [r4, #4]
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r1
    bl import_veneer_000360
    mov r4, r0
    ldr r0, .Lloc_002608
    mov r1, #0
    add r3, r4, #36
    str r0, [r4]
    add r2, r0, #84
    str r1, [r4, #44]
    stm r3, {r2, r5}
    strb r1, [r4, #48]
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    mov r0, #196
    bl import_veneer_000198
    movs r3, r0
    beq .Lloc_0025fc
    ldr r0, [r4, #40]
    ldr r1, [r0, #8]!
    ldr r2, [r0, #36]
    mov r0, r3
    bl import_veneer_0003b0

@ File offset 0x25fc.
.Lloc_0025fc:
    str r0, [r4, #44]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2608.
.Lloc_002608:
    .fill 0x4, 1, 0x00

@ File offset 0x260c.
.type sub_00260c, %function
sub_00260c:
    push {r4, lr}
    ldr r2, .Lloc_00265c
    ldr r1, [r0, #44]
    mov r4, r0
    str r2, [r0], #36
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_002648
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #44]

@ File offset 0x2648.
.Lloc_002648:
    mov r0, r4
    bl import_veneer_000368
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x265c.
.Lloc_00265c:
    .fill 0x4, 1, 0x00

@ File offset 0x2660.
.type sub_002660, %function
sub_002660:
    ldr r1, .Lloc_0026a4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #36]
    beq .Lloc_002698
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #44]

@ File offset 0x2698.
.Lloc_002698:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000368

@ File offset 0x26a4.
.Lloc_0026a4:
    .fill 0x4, 1, 0x00

@ File offset 0x26a8.
.type sub_0026a8, %function
sub_0026a8:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x26ac.
.type sub_0026ac, %function
sub_0026ac:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x26b0.
.type sub_0026b0, %function
sub_0026b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r0, [r0, #104]
    ldrb r0, [r0, #160]
    cmp r0, #9
    bne .Lloc_0026f8
    ldr r0, [r4, #36]
    mov r3, #1
    mov r2, #0
    mov r1, #2
    bl sub_002af0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x26f8.
.Lloc_0026f8:
    pop {r4, pc}

@ File offset 0x26fc.
.type sub_0026fc, %function
sub_0026fc:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0002e8
    mov r1, #0
    bl import_veneer_0003b8
    ldr r0, [r4, #36]
    ldr r0, [r0, #104]
    mov r1, #5
    bl sub_00295c
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2728.
.Lloc_002728:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000360
    ldr r1, .Lloc_002744
    str r1, [r0]
    str r4, [r0, #36]
    pop {r4, pc}

@ File offset 0x2744.
.Lloc_002744:
    .fill 0x4, 1, 0x00

@ File offset 0x2748.
.type sub_002748, %function
sub_002748:
#ifdef CRO_USE_CPP
    cpp_body quick_match_release_result_at_002748, 0x10
#else
    push {r4, lr}
    bl import_veneer_000368
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2758.
.type sub_002758, %function
sub_002758:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_002758, 0x4
#else
    b import_veneer_000368
#endif

@ File offset 0x275c.
.type sub_00275c, %function
sub_00275c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r1
    mov r8, r4

@ File offset 0x2770.
.Lloc_002770:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_0027a0
    bl import_veneer_0003c0
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_0027a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #64]

@ File offset 0x27a0.
.Lloc_0027a0:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_002770
    mov r4, #0

@ File offset 0x27b0.
.Lloc_0027b0:
    mov r1, r7
    mov r0, #1056
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne import_veneer_0003c8
    add r1, r6, r4, lsl #2
    add r4, r4, #1
    cmp r4, #7
    str r0, [r1, #64]
    bcc .Lloc_0027b0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x27e0.
.type sub_0027e0, %function
sub_0027e0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_call_sequence_at_0027e0_uint32, 0x94
#else
    push {r4, lr}
    mov r4, r0
    mov r3, #0
    ldr r0, [r0, #96]
    mov r2, #142
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #143
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #144
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #145
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #146
    mov r1, r3
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #148
    mov r1, r3
    bl import_veneer_0002c8
    mov r1, #0
    mov r0, #1
    str r1, [r4, #168]
    strb r0, [r4, #180]
    pop {r4, pc}
#endif

@ File offset 0x2874.
.type sub_002874, %function
sub_002874:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_loaded_at_002874, 0x14
#else
    mov r3, #0
    ldr r0, [r0, #96]
    mov r2, #157
    mov r1, r3
    b import_veneer_0002c8
#endif

@ File offset 0x2888.
.Lloc_002888:
    str r1, [r0, #188]
    bx lr

@ File offset 0x2890.
.type sub_002890, %function
sub_002890:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    mov r5, r2
    ldr r0, [r0, #172]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0003f0
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    mov r1, r0
    ldr r0, [r4, #188]
    rsb r1, r1, #1
    cmn r0, #1
    beq .Lloc_0028d8
    mvn r2, #0
    mov r1, r0
    str r2, [r4, #188]

@ File offset 0x28d8.
.Lloc_0028d8:
    ldr r0, [r4, #152]
    bl sub_002c34
    ldr r1, [r4, #152]
    mov r2, r0
    ldr r3, [r1, #48]
    mov r1, #0
    add r0, r3, #52
    bl import_veneer_0003f8
    mov r0, #0
    strb r0, [r4, #160]
    ldr r0, [r4, #156]
    mov r7, #1
    mov r1, #30
    strb r7, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000400
    ldr r0, [r4, #156]
    nop {0}
    bl import_veneer_000408
    ldr r0, [r4, #152]
    mov r2, r6
    mov r1, #78
    ldr r0, [r0, #48]
    bl import_veneer_000410
    str r5, [sp]
    ldr ip, [r4, #156]
    mov r3, r7
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000418
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x295c.
.type sub_00295c, %function
sub_00295c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #172]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0003f0
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    mov r1, r0
    ldr r0, [r4, #188]
    rsb r1, r1, #1
    cmn r0, #1
    beq .Lloc_0029a0
    mvn r2, #0
    mov r1, r0
    str r2, [r4, #188]

@ File offset 0x29a0.
.Lloc_0029a0:
    ldr r0, [r4, #152]
    bl sub_002c34
    ldr r1, [r4, #152]
    mov r2, r0
    ldr r3, [r1, #48]
    mov r1, #0
    add r0, r3, #52
    bl import_veneer_0003f8
    mov r7, #0
    strb r7, [r4, #160]
    ldr r0, [r4, #156]
    strb r7, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000420
    mov r6, r5
    ldr r0, [r4, #156]
    mov r5, #1
    bl import_veneer_000408
    ldr r0, [r4, #152]
    mov r2, r6
    mov r1, #78
    ldr r0, [r0, #48]
    bl import_veneer_000410
    str r5, [sp]
    ldr ip, [r4, #156]
    mov r3, r7
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000418
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2a20.
.type sub_002a20, %function
sub_002a20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    sub sp, sp, #32
    mov r2, #3
    mov r1, #0
    bl import_veneer_0003f0
    bl import_veneer_0002e8
    bl import_veneer_0002f0
    mov r1, r0
    ldr r0, [r4, #188]
    mvn r5, #0
    rsb r1, r1, #1
    cmn r0, #1
    movne r1, r0
    strne r5, [r4, #188]
    ldr r0, [r4, #152]
    bl sub_002c34
    mov r2, r0
    ldr r0, [r4, #152]
    mov r1, #0
    ldr r0, [r0, #48]
    add r0, r0, #52
    bl import_veneer_0003f8
    mov r6, #0
    mov r2, #1
    strb r6, [r4, #160]
    ldr r0, [r4, #156]
    mov r1, r2
    bl import_veneer_000428
    ldr r0, [r4, #156]
    strb r6, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000420
    mov r1, #36
    mov r2, #78
    str r5, [sp, #20]
    str r1, [sp, #4]
    mov r0, #37
    str r2, [sp]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r0, [sp, #8]
    str r5, [sp, #24]
    ldr r0, [r4, #156]
    mov r3, #0
    mov r2, #2
    mov r1, #78
    bl import_veneer_000430
    add sp, sp, #32
    pop {r4, r5, r6, pc}

@ File offset 0x2af0.
.type sub_002af0, %function
sub_002af0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_field_access_at_002af0_uint32, 0x24
    .set .Lloc_002b10, sub_002af0 + 0x20
#else
    ldr ip, [r0, #60]
    cmp ip, #0
    beq .Lloc_002b10
    strb r1, [ip, #1]
    ldr r1, [r0, #60]
    strb r2, [r1, #2]
    ldr r0, [r0, #60]
    strb r3, [r0, #3]

@ File offset 0x2b10.
.Lloc_002b10:
    bx lr
#endif

@ File offset 0x2b14.
.type sub_002b14, %function
sub_002b14:
    push {r4, lr}
    cmp r1, #7
    mov r4, r0
    addcc r0, r0, r1, lsl #2
    ldrcc r0, [r0, #64]
    bcc .Lloc_002b44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0003d0
    ldr r0, [r4, #64]

@ File offset 0x2b44.
.Lloc_002b44:
    pop {r4, pc}

@ File offset 0x2b48.
.type sub_002b48, %function
sub_002b48:
    sub r0, r0, #132
    mov r0, r0

@ File offset 0x2b50.
.type sub_002b50, %function
sub_002b50:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002c30
    ldr r0, [r0, #184]
    add r6, r4, #128
    add r1, r2, #108
    add r3, r2, #144
    str r2, [r4]
    stm r6, {r1, r3}
    cmp r0, #0
    mov r5, #0
    beq .Lloc_002b90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #184]

@ File offset 0x2b90.
.Lloc_002b90:
    mov r1, #0
    mov r0, r4
    bl import_veneer_0002d0
    ldr r0, [r4, #156]
    nop {0}
    bl import_veneer_000390
    ldr r0, [r4, #156]
    str r5, [r0, #144]
    ldr r0, [r4, #172]
    bl import_veneer_000438
    mov r0, r4
    nop {0}
    bl import_veneer_000328
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_002be4
    bl import_veneer_000330
    nop {0}
    nop {0}
    bl import_veneer_000188
    str r5, [r4, #144]

@ File offset 0x2be4.
.Lloc_002be4:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_002c00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]

@ File offset 0x2c00.
.Lloc_002c00:
    ldr r0, [r4, #172]
    bl import_veneer_000440
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_002c24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #172]

@ File offset 0x2c24.
.Lloc_002c24:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000338

@ File offset 0x2c30.
.Lloc_002c30:
    .fill 0x4, 1, 0x00

@ File offset 0x2c34.
.type sub_002c34, %function
sub_002c34:
    push {r4, lr}
    cmp r1, #2
    mov r4, r0
    addcc r0, r0, r1, lsl #2
    ldrcc r0, [r0, #92]
    bcc .Lloc_002c64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0003d0
    ldr r0, [r4, #92]

@ File offset 0x2c64.
.Lloc_002c64:
    pop {r4, pc}

@ File offset 0x2c68.
.type sub_002c68, %function
sub_002c68:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    bl import_veneer_000408
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #142
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #143
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #144
    mov r1, #0
    bl import_veneer_0002c8
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #145
    mov r1, #0
    bl import_veneer_0002c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #146
    mov r1, r3
    bl import_veneer_0002c8
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #148
    mov r1, #0
    bl import_veneer_0002c8
    mov r0, #0
    strb r0, [r4, #180]
    mov r1, r0
    strb r0, [r4, #160]
    mov r0, r4
    pop {r4, lr}
    mov r0, r0

@ File offset 0x2d0c.
.type sub_002d0c, %function
sub_002d0c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    add r0, r0, r1
    cmp r0, #0
    str r0, [r4, #168]
    movlt r0, #3
    blt .Lloc_002d38
    cmp r0, #4
    movge r0, #0
    blt .Lloc_002d3c

@ File offset 0x2d38.
.Lloc_002d38:
    str r0, [r4, #168]

@ File offset 0x2d3c.
.Lloc_002d3c:
    mov r0, r4
    bl import_veneer_0001d8
    mov r6, r0
    mov r1, #0
    bl import_veneer_0001e8
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001f0
    ldr r0, [r0]
    mov r2, #3
    mov r1, #1
    str r0, [sp]
    ldr r0, [r4, #172]
    bl import_veneer_0003f0
    ldr r1, .Lloc_002dcc
    ldr r0, [r4, #168]
    ldr r1, [r1, r0, lsl #2]
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, r0
    mov r3, sp
    mov r2, #27
    mov r0, r5
    bl import_veneer_000310
    mov r2, r0
    ldr r0, [r4, #172]
    mov r1, r5
    bl import_veneer_000448
    ldrd r0, [r4, #164]
    nop {0}
    bl sub_0011c4
    mov r0, sp
    nop {0}
    bl import_veneer_000208
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2dcc.
.Lloc_002dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x2dd0.
.type sub_002dd0, %function
sub_002dd0:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r1, [r4, #40]
    ldr r5, [r0, #8]
    str r1, [r0, #108]
    mov r0, #152
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002e08
    ldr r1, [r4, #80]
    mov r2, r5
    bl sub_0013c8

@ File offset 0x2e08.
.Lloc_002e08:
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #192
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002e3c
    ldr r1, [r4, #84]
    mov r3, r5
    str r1, [sp]
    ldr r1, [r4, #80]
    ldr r2, [r4, #36]
    bl sub_000e68

@ File offset 0x2e3c.
.Lloc_002e3c:
    str r0, [r4, #88]
    ldr r3, [r4, #80]!
    mov r2, r0
    ldr r1, [r4, #4]
    mov r0, r3
    pop {r3, r4, r5, lr}
    mov r0, r0
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r6, r0
    mov r5, r2
    bne .Lloc_002e80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0003d0

@ File offset 0x2e80.
.Lloc_002e80:
    cmp r5, #0
    bne .Lloc_002e9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0003d0

@ File offset 0x2e9c.
.Lloc_002e9c:
    strd r4, [r6, #100]
    pop {r4, r5, r6, pc}

@ File offset 0x2ea4.
.type sub_002ea4, %function
sub_002ea4:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r2, #10485760
    mov r1, #4194304
    bl import_veneer_0003d8
    ldr r2, .Lloc_002f2c
    mov r1, #0
    str r1, [r0, #100]
    str r2, [r0]
    str r5, [r0, #60]
    str r1, [r0, #104]
    str r1, [r0, #108]
    strb r1, [r0, #112]
    strb r1, [r0, #113]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    mov r4, r0
    str r1, [r0, #88]
    bl import_veneer_0002e8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0003e0
    str r0, [r4, #92]
    mov r1, #1
    mov r0, r5
    bl import_veneer_0003e0
    mov r1, r0
    mov r0, r4
    str r1, [r4, #96]
    pop {r4, r5, r6, pc}

@ File offset 0x2f2c.
.Lloc_002f2c:
    .fill 0x4, 1, 0x00

@ File offset 0x2f30.
.type sub_002f30, %function
sub_002f30:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_002f98
    mov r7, r4
    str r0, [r6]

@ File offset 0x2f48.
.Lloc_002f48:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_002f78
    bl import_veneer_0003c0
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_002f78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #64]

@ File offset 0x2f78.
.Lloc_002f78:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_002f48
    mov r0, r6
    bl import_veneer_0003e8
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2f98.
.Lloc_002f98:
    .fill 0x4, 1, 0x00

@ File offset 0x2f9c.
.type sub_002f9c, %function
sub_002f9c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_002ffc
    mov r7, r4
    str r0, [r6]

@ File offset 0x2fb4.
.Lloc_002fb4:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_002fe4
    bl import_veneer_0003c0
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_002fe4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #64]

@ File offset 0x2fe4.
.Lloc_002fe4:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_002fb4
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0003e8

@ File offset 0x2ffc.
.Lloc_002ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x3000.
.type sub_003000, %function
sub_003000:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3008.
.type sub_003008, %function
sub_003008:
#ifdef CRO_USE_CPP
    cpp_body quick_match_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x3010.
.type sub_003010, %function
sub_003010:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3018.
.type sub_003018, %function
sub_003018:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3020.
.type sub_003020, %function
sub_003020:
#ifdef CRO_USE_CPP
    cpp_body quick_match_field_access_at_003020_uint32, 0x18
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #60]
    ldrb r0, [r0, #4]
    cmp r0, #0
    movne r0, #4
    bx lr
#endif

@ File offset 0x3038.
.type sub_003038, %function
sub_003038:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_2_at_003038, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x3040.
.type sub_003040, %function
sub_003040:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_003070
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00319c

@ File offset 0x3070.
.Lloc_003070:
    pop {r4, pc}

@ File offset 0x3074.
.type sub_003074, %function
sub_003074:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x307c.
.type sub_00307c, %function
sub_00307c:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0030a4
    ldr r1, .Lloc_0030a8
    str r1, [r0]

@ File offset 0x30a4.
.Lloc_0030a4:
    pop {r4, pc}

@ File offset 0x30a8.
.Lloc_0030a8:
    .fill 0x4, 1, 0x00

@ File offset 0x30ac.
.type sub_0030ac, %function
sub_0030ac:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x30b4.
.type sub_0030b4, %function
sub_0030b4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, #88
    bl import_veneer_000198
    cmp r0, #0
    mov r8, #1
    mov r6, #0
    beq .Lloc_00315c
    ldr r1, .Lloc_00317c
    mov r3, #3
    mov r2, #28
    bl import_veneer_000450
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r7, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x311c.
.Lloc_00311c:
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
    bl import_veneer_000458
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00311c
    mov r0, r5

@ File offset 0x315c.
.Lloc_00315c:
    mov r2, #3
    strb r2, [r0]
    mov r1, #2
    strb r8, [r0, #28]
    strb r1, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x317c.
.Lloc_00317c:
    .fill 0x4, 1, 0x00

@ File offset 0x3180.
.type sub_003180, %function
sub_003180:
#ifdef CRO_USE_CPP
    cpp_body quick_match_write_fields_return_at_003180, 0x14
    .set .Lloc_003190, sub_003180 + 0x10
#else
    ldr r2, .Lloc_003190
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x3190.
.Lloc_003190:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3194.
.type sub_003194, %function
sub_003194:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_003194, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x3198.
.type sub_003198, %function
sub_003198:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x319c.
.Lloc_00319c:
    ldr r2, .Lloc_0031ac
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x31ac.
.Lloc_0031ac:
    .fill 0x4, 1, 0x00

@ File offset 0x31b0.
.type sub_0031b0, %function
sub_0031b0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_forward_at_0031b0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x31b4.
.type sub_0031b4, %function
sub_0031b4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x31b8.
.type sub_0031b8, %function
sub_0031b8:
    cmp r1, #3
    mvn r0, #0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x31c4.
.Lloc_0031c4:
    bx lr

@ File offset 0x31c8.
.Lloc_0031c8:
    .fill 0x4, 1, 0x00

@ File offset 0x31cc.
.Lloc_0031cc:
    .fill 0x4, 1, 0x00

@ File offset 0x31d0.
.Lloc_0031d0:
    .fill 0x4, 1, 0x00

@ File offset 0x31d4.
.type sub_0031d4, %function
sub_0031d4:
    cmp r2, #0
    moveq r0, #1
    beq .Lloc_0031c4
    cmp r2, #1
    moveq r0, #2
    bx lr

@ File offset 0x31ec.
.type sub_0031ec, %function
sub_0031ec:
    cmp r2, #0
    cmpne r2, #1
    moveq r0, #0
    beq .Lloc_0031c4
    cmp r2, #2
    moveq r0, #3
    bx lr

@ File offset 0x3208.
.type sub_003208, %function
sub_003208:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #84]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_003234
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0

@ File offset 0x3234.
.Lloc_003234:
    ldr r0, [r5, #88]
    cmp r0, #0
    beq .Lloc_003254
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0

@ File offset 0x3254.
.Lloc_003254:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x325c.
.type sub_00325c, %function
sub_00325c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_call_and_return_at_00325c_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    bl import_veneer_000460
    ldr r0, [r4, #88]
    pop {r4, lr}
    b import_veneer_000460
#endif

@ File offset 0x3278.
.type sub_003278, %function
sub_003278:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000228
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #78
    mov r0, r3
    bl import_veneer_000468
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x32b0.
.type sub_0032b0, %function
sub_0032b0:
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
    mov r2, #161
    mov r1, r3
    bl import_veneer_000470
    mov r0, #10
    bl import_veneer_000478
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #78
    mov r1, #1
    mov r0, ip
    bl import_veneer_000470
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x3314.
.type sub_003314, %function
sub_003314:
#ifdef CRO_USE_CPP
    cpp_body quick_match_bound_reference_at_003314_uint32, 0xc
#else
    str r1, [r0, #80]
    mov r1, r2
    b import_veneer_000480
#endif

@ File offset 0x3320.
.type sub_003320, %function
sub_003320:
#ifdef CRO_USE_CPP
    cpp_body quick_match_call_and_return_at_003320_uint32, 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, r1
    bl import_veneer_000488
    ldr r0, [r4, #88]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000488
#endif

@ File offset 0x3344.
.type sub_003344, %function
sub_003344:
#ifdef CRO_USE_CPP
    cpp_body quick_match_write_fields_return_at_003344, 0x28
    .set .Lloc_003368, sub_003344 + 0x24
#else
    push {r4, lr}
    bl import_veneer_000490
    ldr r2, .Lloc_003368
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    pop {r4, pc}

@ File offset 0x3368.
.Lloc_003368:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x336c.
.type sub_00336c, %function
sub_00336c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0033d0
    ldr r1, [r0, #84]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0033a0
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #84]

@ File offset 0x33a0.
.Lloc_0033a0:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0033bc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x33bc.
.Lloc_0033bc:
    mov r0, r4
    bl import_veneer_000498
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x33d0.
.Lloc_0033d0:
    .fill 0x4, 1, 0x00

@ File offset 0x33d4.
.type sub_0033d4, %function
sub_0033d4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_00342c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003404
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3404.
.Lloc_003404:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003420
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3420.
.Lloc_003420:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000498

@ File offset 0x342c.
.Lloc_00342c:
    .fill 0x4, 1, 0x00

@ File offset 0x3430.
.type sub_003430, %function
sub_003430:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3438.
.type sub_003438, %function
sub_003438:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x343c.
.type sub_00343c, %function
sub_00343c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3440.
.type sub_003440, %function
sub_003440:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3448.
.type sub_003448, %function
sub_003448:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x344c.
.type sub_00344c, %function
sub_00344c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3450.
.type sub_003450, %function
sub_003450:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3454.
.type sub_003454, %function
sub_003454:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3458.
.type sub_003458, %function
sub_003458:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x345c.
.type sub_00345c, %function
sub_00345c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3464.
.type sub_003464, %function
sub_003464:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x346c.
.type sub_00346c, %function
sub_00346c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3470.
.type sub_003470, %function
sub_003470:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3474.
.type sub_003474, %function
sub_003474:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3478.
.type sub_003478, %function
sub_003478:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x349c.
.type sub_00349c, %function
sub_00349c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34a4.
.type sub_0034a4, %function
sub_0034a4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34ac.
.type sub_0034ac, %function
sub_0034ac:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x34b4.
.type sub_0034b4, %function
sub_0034b4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34bc.
.type sub_0034bc, %function
sub_0034bc:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34c4.
.type sub_0034c4, %function
sub_0034c4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x34cc.
.type sub_0034cc, %function
sub_0034cc:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_0_at_003074, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34d4.
.type sub_0034d4, %function
sub_0034d4:
    cmp r1, #4
    sub r2, r0, #128
    beq .Lloc_003524
    ldrb r0, [r2, #180]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_003530
    cmp r1, #0
    moveq r0, #4
    beq .Lloc_003534
    cmp r1, #1
    moveq r0, #5
    beq .Lloc_003534
    cmp r1, #2
    moveq r0, #6
    beq .Lloc_003534
    cmp r1, #3
    moveq r0, #7
    beq .Lloc_003534
    b .Lloc_003538

@ File offset 0x3524.
.Lloc_003524:
    mov r1, #8
    mov r0, #0
    strb r1, [r2, #160]

@ File offset 0x3530.
.Lloc_003530:
    bx lr

@ File offset 0x3534.
.Lloc_003534:
    strb r0, [r2, #160]

@ File offset 0x3538.
.Lloc_003538:
    mov r0, #0
    bx lr

@ File offset 0x3540.
.type sub_003540, %function
sub_003540:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3544.
.type sub_003544, %function
sub_003544:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x354c.
.type sub_00354c, %function
sub_00354c:
#ifdef CRO_USE_CPP
    cpp_body quick_match_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3554.
.type sub_003554, %function
sub_003554:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3558.
.type sub_003558, %function
sub_003558:
    cmp r1, #5
    sub r0, r0, #132
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x3564.
.type sub_003564, %function
sub_003564:
#ifdef CRO_USE_CPP
    cpp_body quick_match_empty_callback_at_0004d0, 4
#else
    bx lr
#endif

@ File offset 0x3568.
.Lloc_003568:
    .fill 0x4, 1, 0x00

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
.Lloc_003578:
    .fill 0x4, 1, 0x00

@ File offset 0x357c.
.type sub_00357c, %function
sub_00357c:
    mov r1, #3
    b .Lloc_003598

@ File offset 0x3584.
.type sub_003584, %function
sub_003584:
    mov r1, #1
    b .Lloc_003598

@ File offset 0x358c.
.type sub_00358c, %function
sub_00358c:
    mov r1, #2
    b .Lloc_003598

@ File offset 0x3594.
.type sub_003594, %function
sub_003594:
    mov r1, #9

@ File offset 0x3598.
.Lloc_003598:
    strb r1, [r0, #160]
    bx lr

@ File offset 0x35a0.
.type sub_0035a0, %function
sub_0035a0:
#ifdef CRO_USE_CPP
    cpp_body quick_match_call_and_return_at_0035a0_uint32, 0x14
#else
    sub r0, r0, #132
    push {r4, lr}
    bl sub_002b50
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x35b4.
.type sub_0035b4, %function
sub_0035b4:
    mov r1, #1
    strb r1, [r0, #12]
    ldr r2, [r0, #4]
    mov r1, #0
    ldr r2, [r2, #60]
    strb r1, [r2, #5]
    ldr r0, [r0, #8]
    b import_veneer_000388

@ File offset 0x35d4.
.type sub_0035d4, %function
sub_0035d4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_bound_reference_at_0035d4_uint32, 0x20
#else
    mov r1, #1
    strb r1, [r0, #12]
    ldr r2, [r0, #4]
    ldr r2, [r2, #60]
    strb r1, [r2, #5]
    ldr r0, [r0, #8]
    mov r1, #0
    b import_veneer_000388
#endif

@ File offset 0x35f4.
.type sub_0035f4, %function
sub_0035f4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_0035f4, 0x2c0
    .set .Lloc_003658, sub_0035f4 + 0x64
    .set .Lloc_003688, sub_0035f4 + 0x94
    .set .Lloc_0036b0, sub_0035f4 + 0xbc
    .set .Lloc_003704, sub_0035f4 + 0x110
    .set .Lloc_003734, sub_0035f4 + 0x140
    .set .Lloc_00375c, sub_0035f4 + 0x168
    .set .Lloc_0037b0, sub_0035f4 + 0x1bc
    .set .Lloc_0037e0, sub_0035f4 + 0x1ec
    .set .Lloc_003810, sub_0035f4 + 0x21c
    .set .Lliteral_003818, sub_0035f4 + 0x224
    .set .Lliteral_00381c, sub_0035f4 + 0x228
    .set .Lloc_003820, sub_0035f4 + 0x22c
    .set .Lloc_003824, sub_0035f4 + 0x230
    .set .Lloc_003828, sub_0035f4 + 0x234
    .set .Lloc_00382c, sub_0035f4 + 0x238
    .set .Ldata_003830, sub_0035f4 + 0x23c
    .set .Lloc_003840, sub_0035f4 + 0x24c
    .set .Lloc_003844, sub_0035f4 + 0x250
    .set .Lloc_003848, sub_0035f4 + 0x254
    .set .Lloc_00384c, sub_0035f4 + 0x258
    .set .Ldata_003850, sub_0035f4 + 0x25c
    .set .Lloc_00386c, sub_0035f4 + 0x278
    .set .Lloc_003870, sub_0035f4 + 0x27c
    .set .Lloc_003874, sub_0035f4 + 0x280
    .set .Lloc_003878, sub_0035f4 + 0x284
    .set .Ldata_00387c, sub_0035f4 + 0x288
    .set .Lloc_0038b0, sub_0035f4 + 0x2bc
#else
    ldr r0, .Lloc_003820
    vldr s0, .Lliteral_003818
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003824
    ldr r4, .Lliteral_00381c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036b0
    ldr r0, .Lloc_003824
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_0036b0
    ldr r0, .Lloc_003828
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003688
    ldr r0, .Lloc_003828
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003688
    ldr r1, .Lloc_00382c
    add r0, pc, #472  @ .Ldata_003830
    str r4, [r1]

@ File offset 0x3658.
.Lloc_003658:
    ldr r2, [r1]
    ldr r3, .Lliteral_00381c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003658
    ldr r0, .Lloc_003828
    bl import_veneer_0004a8

@ File offset 0x3688.
.Lloc_003688:
    ldr r0, .Lloc_00382c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003840
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003824
    bl import_veneer_0004a8

@ File offset 0x36b0.
.Lloc_0036b0:
    ldr r0, .Lloc_003844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00375c
    ldr r0, .Lloc_003844
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00375c
    ldr r0, .Lloc_003848
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003734
    ldr r0, .Lloc_003848
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003734
    ldr r1, .Lloc_00384c
    add r0, pc, #332  @ .Ldata_003850
    str r4, [r1]

@ File offset 0x3704.
.Lloc_003704:
    ldr r2, [r1]
    ldr r3, .Lliteral_00381c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003704
    ldr r0, .Lloc_003848
    bl import_veneer_0004a8

@ File offset 0x3734.
.Lloc_003734:
    ldr r0, .Lloc_00384c
    ldr r1, .Lloc_003840
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_00386c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003844
    bl import_veneer_0004a8

@ File offset 0x375c.
.Lloc_00375c:
    ldr r0, .Lloc_003870
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003810
    ldr r0, .Lloc_003870
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003810
    ldr r0, .Lloc_003874
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037e0
    ldr r0, .Lloc_003874
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0037e0
    ldr r1, .Lloc_003878
    add r0, pc, #204  @ .Ldata_00387c
    str r4, [r1]

@ File offset 0x37b0.
.Lloc_0037b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00381c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037b0
    ldr r0, .Lloc_003874
    bl import_veneer_0004a8

@ File offset 0x37e0.
.Lloc_0037e0:
    ldr r0, .Lloc_003878
    ldr r1, .Lloc_00386c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0038b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003870
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x3810.
.Lloc_003810:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3818.
.Lliteral_003818:
    .word 0x3f32b8c3

@ File offset 0x381c.
.Lliteral_00381c:
    .word 0x01000193

@ File offset 0x3820.
.Lloc_003820:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3824.
.Lloc_003824:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3828.
.Lloc_003828:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x382c.
.Lloc_00382c:
    .fill 0x4, 1, 0x00

@ File offset 0x3830.
.Ldata_003830:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3840.
.Lloc_003840:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3844.
.Lloc_003844:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3848.
.Lloc_003848:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x384c.
.Lloc_00384c:
    .fill 0x4, 1, 0x00

@ File offset 0x3850.
.Ldata_003850:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x386c.
.Lloc_00386c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3870.
.Lloc_003870:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3874.
.Lloc_003874:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3878.
.Lloc_003878:
    .fill 0x4, 1, 0x00

@ File offset 0x387c.
.Ldata_00387c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x38b0.
.Lloc_0038b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x38b4.
.type sub_0038b4, %function
sub_0038b4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_0038b4, 0x2c0
    .set .Lloc_003918, sub_0038b4 + 0x64
    .set .Lloc_003948, sub_0038b4 + 0x94
    .set .Lloc_003970, sub_0038b4 + 0xbc
    .set .Lloc_0039c4, sub_0038b4 + 0x110
    .set .Lloc_0039f4, sub_0038b4 + 0x140
    .set .Lloc_003a1c, sub_0038b4 + 0x168
    .set .Lloc_003a70, sub_0038b4 + 0x1bc
    .set .Lloc_003aa0, sub_0038b4 + 0x1ec
    .set .Lloc_003ad0, sub_0038b4 + 0x21c
    .set .Lliteral_003ad8, sub_0038b4 + 0x224
    .set .Lliteral_003adc, sub_0038b4 + 0x228
    .set .Lloc_003ae0, sub_0038b4 + 0x22c
    .set .Lloc_003ae4, sub_0038b4 + 0x230
    .set .Lloc_003ae8, sub_0038b4 + 0x234
    .set .Lloc_003aec, sub_0038b4 + 0x238
    .set .Ldata_003af0, sub_0038b4 + 0x23c
    .set .Lloc_003b00, sub_0038b4 + 0x24c
    .set .Lloc_003b04, sub_0038b4 + 0x250
    .set .Lloc_003b08, sub_0038b4 + 0x254
    .set .Lloc_003b0c, sub_0038b4 + 0x258
    .set .Ldata_003b10, sub_0038b4 + 0x25c
    .set .Lloc_003b2c, sub_0038b4 + 0x278
    .set .Lloc_003b30, sub_0038b4 + 0x27c
    .set .Lloc_003b34, sub_0038b4 + 0x280
    .set .Lloc_003b38, sub_0038b4 + 0x284
    .set .Ldata_003b3c, sub_0038b4 + 0x288
    .set .Lloc_003b70, sub_0038b4 + 0x2bc
#else
    ldr r0, .Lloc_003ae0
    vldr s0, .Lliteral_003ad8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003ae4
    ldr r4, .Lliteral_003adc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003970
    ldr r0, .Lloc_003ae4
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003970
    ldr r0, .Lloc_003ae8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003948
    ldr r0, .Lloc_003ae8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003948
    ldr r1, .Lloc_003aec
    add r0, pc, #472  @ .Ldata_003af0
    str r4, [r1]

@ File offset 0x3918.
.Lloc_003918:
    ldr r2, [r1]
    ldr r3, .Lliteral_003adc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003918
    ldr r0, .Lloc_003ae8
    bl import_veneer_0004a8

@ File offset 0x3948.
.Lloc_003948:
    ldr r0, .Lloc_003aec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003b00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003ae4
    bl import_veneer_0004a8

@ File offset 0x3970.
.Lloc_003970:
    ldr r0, .Lloc_003b04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a1c
    ldr r0, .Lloc_003b04
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a1c
    ldr r0, .Lloc_003b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039f4
    ldr r0, .Lloc_003b08
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039f4
    ldr r1, .Lloc_003b0c
    add r0, pc, #332  @ .Ldata_003b10
    str r4, [r1]

@ File offset 0x39c4.
.Lloc_0039c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003adc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039c4
    ldr r0, .Lloc_003b08
    bl import_veneer_0004a8

@ File offset 0x39f4.
.Lloc_0039f4:
    ldr r0, .Lloc_003b0c
    ldr r1, .Lloc_003b00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003b2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003b04
    bl import_veneer_0004a8

@ File offset 0x3a1c.
.Lloc_003a1c:
    ldr r0, .Lloc_003b30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ad0
    ldr r0, .Lloc_003b30
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ad0
    ldr r0, .Lloc_003b34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003aa0
    ldr r0, .Lloc_003b34
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003aa0
    ldr r1, .Lloc_003b38
    add r0, pc, #204  @ .Ldata_003b3c
    str r4, [r1]

@ File offset 0x3a70.
.Lloc_003a70:
    ldr r2, [r1]
    ldr r3, .Lliteral_003adc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a70
    ldr r0, .Lloc_003b34
    bl import_veneer_0004a8

@ File offset 0x3aa0.
.Lloc_003aa0:
    ldr r0, .Lloc_003b38
    ldr r1, .Lloc_003b2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003b70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003b30
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x3ad0.
.Lloc_003ad0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3ad8.
.Lliteral_003ad8:
    .word 0x3f32b8c3

@ File offset 0x3adc.
.Lliteral_003adc:
    .word 0x01000193

@ File offset 0x3ae0.
.Lloc_003ae0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3ae4.
.Lloc_003ae4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3ae8.
.Lloc_003ae8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3aec.
.Lloc_003aec:
    .fill 0x4, 1, 0x00

@ File offset 0x3af0.
.Ldata_003af0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3b00.
.Lloc_003b00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3b04.
.Lloc_003b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3b08.
.Lloc_003b08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3b0c.
.Lloc_003b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b10.
.Ldata_003b10:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3b2c.
.Lloc_003b2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3b30.
.Lloc_003b30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3b34.
.Lloc_003b34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3b38.
.Lloc_003b38:
    .fill 0x4, 1, 0x00

@ File offset 0x3b3c.
.Ldata_003b3c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3b70.
.Lloc_003b70:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3b74.
.type sub_003b74, %function
sub_003b74:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_003b74, 0x2c0
    .set .Lloc_003bd8, sub_003b74 + 0x64
    .set .Lloc_003c08, sub_003b74 + 0x94
    .set .Lloc_003c30, sub_003b74 + 0xbc
    .set .Lloc_003c84, sub_003b74 + 0x110
    .set .Lloc_003cb4, sub_003b74 + 0x140
    .set .Lloc_003cdc, sub_003b74 + 0x168
    .set .Lloc_003d30, sub_003b74 + 0x1bc
    .set .Lloc_003d60, sub_003b74 + 0x1ec
    .set .Lloc_003d90, sub_003b74 + 0x21c
    .set .Lliteral_003d98, sub_003b74 + 0x224
    .set .Lliteral_003d9c, sub_003b74 + 0x228
    .set .Lloc_003da0, sub_003b74 + 0x22c
    .set .Lloc_003da4, sub_003b74 + 0x230
    .set .Lloc_003da8, sub_003b74 + 0x234
    .set .Lloc_003dac, sub_003b74 + 0x238
    .set .Ldata_003db0, sub_003b74 + 0x23c
    .set .Lloc_003dc0, sub_003b74 + 0x24c
    .set .Lloc_003dc4, sub_003b74 + 0x250
    .set .Lloc_003dc8, sub_003b74 + 0x254
    .set .Lloc_003dcc, sub_003b74 + 0x258
    .set .Ldata_003dd0, sub_003b74 + 0x25c
    .set .Lloc_003dec, sub_003b74 + 0x278
    .set .Lloc_003df0, sub_003b74 + 0x27c
    .set .Lloc_003df4, sub_003b74 + 0x280
    .set .Lloc_003df8, sub_003b74 + 0x284
    .set .Ldata_003dfc, sub_003b74 + 0x288
    .set .Lloc_003e30, sub_003b74 + 0x2bc
#else
    ldr r0, .Lloc_003da0
    vldr s0, .Lliteral_003d98
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003da4
    ldr r4, .Lliteral_003d9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c30
    ldr r0, .Lloc_003da4
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003c30
    ldr r0, .Lloc_003da8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c08
    ldr r0, .Lloc_003da8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003c08
    ldr r1, .Lloc_003dac
    add r0, pc, #472  @ .Ldata_003db0
    str r4, [r1]

@ File offset 0x3bd8.
.Lloc_003bd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bd8
    ldr r0, .Lloc_003da8
    bl import_veneer_0004a8

@ File offset 0x3c08.
.Lloc_003c08:
    ldr r0, .Lloc_003dac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003dc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003da4
    bl import_veneer_0004a8

@ File offset 0x3c30.
.Lloc_003c30:
    ldr r0, .Lloc_003dc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cdc
    ldr r0, .Lloc_003dc4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cdc
    ldr r0, .Lloc_003dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cb4
    ldr r0, .Lloc_003dc8
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cb4
    ldr r1, .Lloc_003dcc
    add r0, pc, #332  @ .Ldata_003dd0
    str r4, [r1]

@ File offset 0x3c84.
.Lloc_003c84:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c84
    ldr r0, .Lloc_003dc8
    bl import_veneer_0004a8

@ File offset 0x3cb4.
.Lloc_003cb4:
    ldr r0, .Lloc_003dcc
    ldr r1, .Lloc_003dc0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003dec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003dc4
    bl import_veneer_0004a8

@ File offset 0x3cdc.
.Lloc_003cdc:
    ldr r0, .Lloc_003df0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d90
    ldr r0, .Lloc_003df0
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d90
    ldr r0, .Lloc_003df4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d60
    ldr r0, .Lloc_003df4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d60
    ldr r1, .Lloc_003df8
    add r0, pc, #204  @ .Ldata_003dfc
    str r4, [r1]

@ File offset 0x3d30.
.Lloc_003d30:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d30
    ldr r0, .Lloc_003df4
    bl import_veneer_0004a8

@ File offset 0x3d60.
.Lloc_003d60:
    ldr r0, .Lloc_003df8
    ldr r1, .Lloc_003dec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_003e30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003df0
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x3d90.
.Lloc_003d90:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3d98.
.Lliteral_003d98:
    .word 0x3f32b8c3

@ File offset 0x3d9c.
.Lliteral_003d9c:
    .word 0x01000193

@ File offset 0x3da0.
.Lloc_003da0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3da4.
.Lloc_003da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3da8.
.Lloc_003da8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3dac.
.Lloc_003dac:
    .fill 0x4, 1, 0x00

@ File offset 0x3db0.
.Ldata_003db0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3dc0.
.Lloc_003dc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3dc4.
.Lloc_003dc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3dc8.
.Lloc_003dc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3dcc.
.Lloc_003dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x3dd0.
.Ldata_003dd0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3dec.
.Lloc_003dec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3df0.
.Lloc_003df0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3df4.
.Lloc_003df4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3df8.
.Lloc_003df8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dfc.
.Ldata_003dfc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3e30.
.Lloc_003e30:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3e34.
.type sub_003e34, %function
sub_003e34:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_003e34, 0x2c0
    .set .Lloc_003e98, sub_003e34 + 0x64
    .set .Lloc_003ec8, sub_003e34 + 0x94
    .set .Lloc_003ef0, sub_003e34 + 0xbc
    .set .Lloc_003f44, sub_003e34 + 0x110
    .set .Lloc_003f74, sub_003e34 + 0x140
    .set .Lloc_003f9c, sub_003e34 + 0x168
    .set .Lloc_003ff0, sub_003e34 + 0x1bc
    .set .Lloc_004020, sub_003e34 + 0x1ec
    .set .Lloc_004050, sub_003e34 + 0x21c
    .set .Lliteral_004058, sub_003e34 + 0x224
    .set .Lliteral_00405c, sub_003e34 + 0x228
    .set .Lloc_004060, sub_003e34 + 0x22c
    .set .Lloc_004064, sub_003e34 + 0x230
    .set .Lloc_004068, sub_003e34 + 0x234
    .set .Lloc_00406c, sub_003e34 + 0x238
    .set .Ldata_004070, sub_003e34 + 0x23c
    .set .Lloc_004080, sub_003e34 + 0x24c
    .set .Lloc_004084, sub_003e34 + 0x250
    .set .Lloc_004088, sub_003e34 + 0x254
    .set .Lloc_00408c, sub_003e34 + 0x258
    .set .Ldata_004090, sub_003e34 + 0x25c
    .set .Lloc_0040ac, sub_003e34 + 0x278
    .set .Lloc_0040b0, sub_003e34 + 0x27c
    .set .Lloc_0040b4, sub_003e34 + 0x280
    .set .Lloc_0040b8, sub_003e34 + 0x284
    .set .Ldata_0040bc, sub_003e34 + 0x288
    .set .Lloc_0040f0, sub_003e34 + 0x2bc
#else
    ldr r0, .Lloc_004060
    vldr s0, .Lliteral_004058
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004064
    ldr r4, .Lliteral_00405c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ef0
    ldr r0, .Lloc_004064
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003ef0
    ldr r0, .Lloc_004068
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ec8
    ldr r0, .Lloc_004068
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_003ec8
    ldr r1, .Lloc_00406c
    add r0, pc, #472  @ .Ldata_004070
    str r4, [r1]

@ File offset 0x3e98.
.Lloc_003e98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00405c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e98
    ldr r0, .Lloc_004068
    bl import_veneer_0004a8

@ File offset 0x3ec8.
.Lloc_003ec8:
    ldr r0, .Lloc_00406c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004080
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004064
    bl import_veneer_0004a8

@ File offset 0x3ef0.
.Lloc_003ef0:
    ldr r0, .Lloc_004084
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f9c
    ldr r0, .Lloc_004084
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f9c
    ldr r0, .Lloc_004088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f74
    ldr r0, .Lloc_004088
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f74
    ldr r1, .Lloc_00408c
    add r0, pc, #332  @ .Ldata_004090
    str r4, [r1]

@ File offset 0x3f44.
.Lloc_003f44:
    ldr r2, [r1]
    ldr r3, .Lliteral_00405c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f44
    ldr r0, .Lloc_004088
    bl import_veneer_0004a8

@ File offset 0x3f74.
.Lloc_003f74:
    ldr r0, .Lloc_00408c
    ldr r1, .Lloc_004080
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0040ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004084
    bl import_veneer_0004a8

@ File offset 0x3f9c.
.Lloc_003f9c:
    ldr r0, .Lloc_0040b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004050
    ldr r0, .Lloc_0040b0
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004050
    ldr r0, .Lloc_0040b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004020
    ldr r0, .Lloc_0040b4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004020
    ldr r1, .Lloc_0040b8
    add r0, pc, #204  @ .Ldata_0040bc
    str r4, [r1]

@ File offset 0x3ff0.
.Lloc_003ff0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00405c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ff0
    ldr r0, .Lloc_0040b4
    bl import_veneer_0004a8

@ File offset 0x4020.
.Lloc_004020:
    ldr r0, .Lloc_0040b8
    ldr r1, .Lloc_0040ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0040f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0040b0
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x4050.
.Lloc_004050:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4058.
.Lliteral_004058:
    .word 0x3f32b8c3

@ File offset 0x405c.
.Lliteral_00405c:
    .word 0x01000193

@ File offset 0x4060.
.Lloc_004060:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4064.
.Lloc_004064:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4068.
.Lloc_004068:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x406c.
.Lloc_00406c:
    .fill 0x4, 1, 0x00

@ File offset 0x4070.
.Ldata_004070:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4080.
.Lloc_004080:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4084.
.Lloc_004084:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4088.
.Lloc_004088:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x408c.
.Lloc_00408c:
    .fill 0x4, 1, 0x00

@ File offset 0x4090.
.Ldata_004090:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x40ac.
.Lloc_0040ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x40b0.
.Lloc_0040b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x40b4.
.Lloc_0040b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x40b8.
.Lloc_0040b8:
    .fill 0x4, 1, 0x00

@ File offset 0x40bc.
.Ldata_0040bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40f0.
.Lloc_0040f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40f4.
.type sub_0040f4, %function
sub_0040f4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_0040f4, 0x2c0
    .set .Lloc_004158, sub_0040f4 + 0x64
    .set .Lloc_004188, sub_0040f4 + 0x94
    .set .Lloc_0041b0, sub_0040f4 + 0xbc
    .set .Lloc_004204, sub_0040f4 + 0x110
    .set .Lloc_004234, sub_0040f4 + 0x140
    .set .Lloc_00425c, sub_0040f4 + 0x168
    .set .Lloc_0042b0, sub_0040f4 + 0x1bc
    .set .Lloc_0042e0, sub_0040f4 + 0x1ec
    .set .Lloc_004310, sub_0040f4 + 0x21c
    .set .Lliteral_004318, sub_0040f4 + 0x224
    .set .Lliteral_00431c, sub_0040f4 + 0x228
    .set .Lloc_004320, sub_0040f4 + 0x22c
    .set .Lloc_004324, sub_0040f4 + 0x230
    .set .Lloc_004328, sub_0040f4 + 0x234
    .set .Lloc_00432c, sub_0040f4 + 0x238
    .set .Ldata_004330, sub_0040f4 + 0x23c
    .set .Lloc_004340, sub_0040f4 + 0x24c
    .set .Lloc_004344, sub_0040f4 + 0x250
    .set .Lloc_004348, sub_0040f4 + 0x254
    .set .Lloc_00434c, sub_0040f4 + 0x258
    .set .Ldata_004350, sub_0040f4 + 0x25c
    .set .Lloc_00436c, sub_0040f4 + 0x278
    .set .Lloc_004370, sub_0040f4 + 0x27c
    .set .Lloc_004374, sub_0040f4 + 0x280
    .set .Lloc_004378, sub_0040f4 + 0x284
    .set .Ldata_00437c, sub_0040f4 + 0x288
    .set .Lloc_0043b0, sub_0040f4 + 0x2bc
#else
    ldr r0, .Lloc_004320
    vldr s0, .Lliteral_004318
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004324
    ldr r4, .Lliteral_00431c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041b0
    ldr r0, .Lloc_004324
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_0041b0
    ldr r0, .Lloc_004328
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004188
    ldr r0, .Lloc_004328
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004188
    ldr r1, .Lloc_00432c
    add r0, pc, #472  @ .Ldata_004330
    str r4, [r1]

@ File offset 0x4158.
.Lloc_004158:
    ldr r2, [r1]
    ldr r3, .Lliteral_00431c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004158
    ldr r0, .Lloc_004328
    bl import_veneer_0004a8

@ File offset 0x4188.
.Lloc_004188:
    ldr r0, .Lloc_00432c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004340
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004324
    bl import_veneer_0004a8

@ File offset 0x41b0.
.Lloc_0041b0:
    ldr r0, .Lloc_004344
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00425c
    ldr r0, .Lloc_004344
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00425c
    ldr r0, .Lloc_004348
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004234
    ldr r0, .Lloc_004348
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004234
    ldr r1, .Lloc_00434c
    add r0, pc, #332  @ .Ldata_004350
    str r4, [r1]

@ File offset 0x4204.
.Lloc_004204:
    ldr r2, [r1]
    ldr r3, .Lliteral_00431c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004204
    ldr r0, .Lloc_004348
    bl import_veneer_0004a8

@ File offset 0x4234.
.Lloc_004234:
    ldr r0, .Lloc_00434c
    ldr r1, .Lloc_004340
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_00436c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004344
    bl import_veneer_0004a8

@ File offset 0x425c.
.Lloc_00425c:
    ldr r0, .Lloc_004370
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004310
    ldr r0, .Lloc_004370
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004310
    ldr r0, .Lloc_004374
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042e0
    ldr r0, .Lloc_004374
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0042e0
    ldr r1, .Lloc_004378
    add r0, pc, #204  @ .Ldata_00437c
    str r4, [r1]

@ File offset 0x42b0.
.Lloc_0042b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00431c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042b0
    ldr r0, .Lloc_004374
    bl import_veneer_0004a8

@ File offset 0x42e0.
.Lloc_0042e0:
    ldr r0, .Lloc_004378
    ldr r1, .Lloc_00436c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0043b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004370
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x4310.
.Lloc_004310:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4318.
.Lliteral_004318:
    .word 0x3f32b8c3

@ File offset 0x431c.
.Lliteral_00431c:
    .word 0x01000193

@ File offset 0x4320.
.Lloc_004320:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4324.
.Lloc_004324:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4328.
.Lloc_004328:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x432c.
.Lloc_00432c:
    .fill 0x4, 1, 0x00

@ File offset 0x4330.
.Ldata_004330:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4340.
.Lloc_004340:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4344.
.Lloc_004344:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4348.
.Lloc_004348:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x434c.
.Lloc_00434c:
    .fill 0x4, 1, 0x00

@ File offset 0x4350.
.Ldata_004350:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x436c.
.Lloc_00436c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4370.
.Lloc_004370:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4374.
.Lloc_004374:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4378.
.Lloc_004378:
    .fill 0x4, 1, 0x00

@ File offset 0x437c.
.Ldata_00437c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x43b0.
.Lloc_0043b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x43b4.
.type sub_0043b4, %function
sub_0043b4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_0043b4, 0x2c0
    .set .Lloc_004418, sub_0043b4 + 0x64
    .set .Lloc_004448, sub_0043b4 + 0x94
    .set .Lloc_004470, sub_0043b4 + 0xbc
    .set .Lloc_0044c4, sub_0043b4 + 0x110
    .set .Lloc_0044f4, sub_0043b4 + 0x140
    .set .Lloc_00451c, sub_0043b4 + 0x168
    .set .Lloc_004570, sub_0043b4 + 0x1bc
    .set .Lloc_0045a0, sub_0043b4 + 0x1ec
    .set .Lloc_0045d0, sub_0043b4 + 0x21c
    .set .Lliteral_0045d8, sub_0043b4 + 0x224
    .set .Lliteral_0045dc, sub_0043b4 + 0x228
    .set .Lloc_0045e0, sub_0043b4 + 0x22c
    .set .Lloc_0045e4, sub_0043b4 + 0x230
    .set .Lloc_0045e8, sub_0043b4 + 0x234
    .set .Lloc_0045ec, sub_0043b4 + 0x238
    .set .Ldata_0045f0, sub_0043b4 + 0x23c
    .set .Lloc_004600, sub_0043b4 + 0x24c
    .set .Lloc_004604, sub_0043b4 + 0x250
    .set .Lloc_004608, sub_0043b4 + 0x254
    .set .Lloc_00460c, sub_0043b4 + 0x258
    .set .Ldata_004610, sub_0043b4 + 0x25c
    .set .Lloc_00462c, sub_0043b4 + 0x278
    .set .Lloc_004630, sub_0043b4 + 0x27c
    .set .Lloc_004634, sub_0043b4 + 0x280
    .set .Lloc_004638, sub_0043b4 + 0x284
    .set .Ldata_00463c, sub_0043b4 + 0x288
    .set .Lloc_004670, sub_0043b4 + 0x2bc
#else
    ldr r0, .Lloc_0045e0
    vldr s0, .Lliteral_0045d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0045e4
    ldr r4, .Lliteral_0045dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004470
    ldr r0, .Lloc_0045e4
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004470
    ldr r0, .Lloc_0045e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004448
    ldr r0, .Lloc_0045e8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004448
    ldr r1, .Lloc_0045ec
    add r0, pc, #472  @ .Ldata_0045f0
    str r4, [r1]

@ File offset 0x4418.
.Lloc_004418:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004418
    ldr r0, .Lloc_0045e8
    bl import_veneer_0004a8

@ File offset 0x4448.
.Lloc_004448:
    ldr r0, .Lloc_0045ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004600
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045e4
    bl import_veneer_0004a8

@ File offset 0x4470.
.Lloc_004470:
    ldr r0, .Lloc_004604
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00451c
    ldr r0, .Lloc_004604
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00451c
    ldr r0, .Lloc_004608
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044f4
    ldr r0, .Lloc_004608
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0044f4
    ldr r1, .Lloc_00460c
    add r0, pc, #332  @ .Ldata_004610
    str r4, [r1]

@ File offset 0x44c4.
.Lloc_0044c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044c4
    ldr r0, .Lloc_004608
    bl import_veneer_0004a8

@ File offset 0x44f4.
.Lloc_0044f4:
    ldr r0, .Lloc_00460c
    ldr r1, .Lloc_004600
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_00462c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004604
    bl import_veneer_0004a8

@ File offset 0x451c.
.Lloc_00451c:
    ldr r0, .Lloc_004630
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045d0
    ldr r0, .Lloc_004630
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0045d0
    ldr r0, .Lloc_004634
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045a0
    ldr r0, .Lloc_004634
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0045a0
    ldr r1, .Lloc_004638
    add r0, pc, #204  @ .Ldata_00463c
    str r4, [r1]

@ File offset 0x4570.
.Lloc_004570:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004570
    ldr r0, .Lloc_004634
    bl import_veneer_0004a8

@ File offset 0x45a0.
.Lloc_0045a0:
    ldr r0, .Lloc_004638
    ldr r1, .Lloc_00462c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004670
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004630
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x45d0.
.Lloc_0045d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x45d8.
.Lliteral_0045d8:
    .word 0x3f32b8c3

@ File offset 0x45dc.
.Lliteral_0045dc:
    .word 0x01000193

@ File offset 0x45e0.
.Lloc_0045e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x45e4.
.Lloc_0045e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x45e8.
.Lloc_0045e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x45ec.
.Lloc_0045ec:
    .fill 0x4, 1, 0x00

@ File offset 0x45f0.
.Ldata_0045f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4600.
.Lloc_004600:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4604.
.Lloc_004604:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4608.
.Lloc_004608:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x460c.
.Lloc_00460c:
    .fill 0x4, 1, 0x00

@ File offset 0x4610.
.Ldata_004610:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x462c.
.Lloc_00462c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4630.
.Lloc_004630:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4634.
.Lloc_004634:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4638.
.Lloc_004638:
    .fill 0x4, 1, 0x00

@ File offset 0x463c.
.Ldata_00463c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4670.
.Lloc_004670:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4674.
.type sub_004674, %function
sub_004674:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_004674, 0x2c0
    .set .Lloc_0046d8, sub_004674 + 0x64
    .set .Lloc_004708, sub_004674 + 0x94
    .set .Lloc_004730, sub_004674 + 0xbc
    .set .Lloc_004784, sub_004674 + 0x110
    .set .Lloc_0047b4, sub_004674 + 0x140
    .set .Lloc_0047dc, sub_004674 + 0x168
    .set .Lloc_004830, sub_004674 + 0x1bc
    .set .Lloc_004860, sub_004674 + 0x1ec
    .set .Lloc_004890, sub_004674 + 0x21c
    .set .Lliteral_004898, sub_004674 + 0x224
    .set .Lliteral_00489c, sub_004674 + 0x228
    .set .Lloc_0048a0, sub_004674 + 0x22c
    .set .Lloc_0048a4, sub_004674 + 0x230
    .set .Lloc_0048a8, sub_004674 + 0x234
    .set .Lloc_0048ac, sub_004674 + 0x238
    .set .Ldata_0048b0, sub_004674 + 0x23c
    .set .Lloc_0048c0, sub_004674 + 0x24c
    .set .Lloc_0048c4, sub_004674 + 0x250
    .set .Lloc_0048c8, sub_004674 + 0x254
    .set .Lloc_0048cc, sub_004674 + 0x258
    .set .Ldata_0048d0, sub_004674 + 0x25c
    .set .Lloc_0048ec, sub_004674 + 0x278
    .set .Lloc_0048f0, sub_004674 + 0x27c
    .set .Lloc_0048f4, sub_004674 + 0x280
    .set .Lloc_0048f8, sub_004674 + 0x284
    .set .Ldata_0048fc, sub_004674 + 0x288
    .set .Lloc_004930, sub_004674 + 0x2bc
#else
    ldr r0, .Lloc_0048a0
    vldr s0, .Lliteral_004898
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0048a4
    ldr r4, .Lliteral_00489c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004730
    ldr r0, .Lloc_0048a4
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004730
    ldr r0, .Lloc_0048a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004708
    ldr r0, .Lloc_0048a8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004708
    ldr r1, .Lloc_0048ac
    add r0, pc, #472  @ .Ldata_0048b0
    str r4, [r1]

@ File offset 0x46d8.
.Lloc_0046d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00489c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046d8
    ldr r0, .Lloc_0048a8
    bl import_veneer_0004a8

@ File offset 0x4708.
.Lloc_004708:
    ldr r0, .Lloc_0048ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0048c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0048a4
    bl import_veneer_0004a8

@ File offset 0x4730.
.Lloc_004730:
    ldr r0, .Lloc_0048c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047dc
    ldr r0, .Lloc_0048c4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047dc
    ldr r0, .Lloc_0048c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047b4
    ldr r0, .Lloc_0048c8
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047b4
    ldr r1, .Lloc_0048cc
    add r0, pc, #332  @ .Ldata_0048d0
    str r4, [r1]

@ File offset 0x4784.
.Lloc_004784:
    ldr r2, [r1]
    ldr r3, .Lliteral_00489c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004784
    ldr r0, .Lloc_0048c8
    bl import_veneer_0004a8

@ File offset 0x47b4.
.Lloc_0047b4:
    ldr r0, .Lloc_0048cc
    ldr r1, .Lloc_0048c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0048ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0048c4
    bl import_veneer_0004a8

@ File offset 0x47dc.
.Lloc_0047dc:
    ldr r0, .Lloc_0048f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004890
    ldr r0, .Lloc_0048f0
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004890
    ldr r0, .Lloc_0048f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004860
    ldr r0, .Lloc_0048f4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004860
    ldr r1, .Lloc_0048f8
    add r0, pc, #204  @ .Ldata_0048fc
    str r4, [r1]

@ File offset 0x4830.
.Lloc_004830:
    ldr r2, [r1]
    ldr r3, .Lliteral_00489c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004830
    ldr r0, .Lloc_0048f4
    bl import_veneer_0004a8

@ File offset 0x4860.
.Lloc_004860:
    ldr r0, .Lloc_0048f8
    ldr r1, .Lloc_0048ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004930
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048f0
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x4890.
.Lloc_004890:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4898.
.Lliteral_004898:
    .word 0x3f32b8c3

@ File offset 0x489c.
.Lliteral_00489c:
    .word 0x01000193

@ File offset 0x48a0.
.Lloc_0048a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x48a4.
.Lloc_0048a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x48a8.
.Lloc_0048a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x48ac.
.Lloc_0048ac:
    .fill 0x4, 1, 0x00

@ File offset 0x48b0.
.Ldata_0048b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x48c0.
.Lloc_0048c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x48c4.
.Lloc_0048c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x48c8.
.Lloc_0048c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x48cc.
.Lloc_0048cc:
    .fill 0x4, 1, 0x00

@ File offset 0x48d0.
.Ldata_0048d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48ec.
.Lloc_0048ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48f0.
.Lloc_0048f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48f4.
.Lloc_0048f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48f8.
.Lloc_0048f8:
    .fill 0x4, 1, 0x00

@ File offset 0x48fc.
.Ldata_0048fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4930.
.Lloc_004930:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4934.
.type sub_004934, %function
sub_004934:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_004934, 0x2c0
    .set .Lloc_004998, sub_004934 + 0x64
    .set .Lloc_0049c8, sub_004934 + 0x94
    .set .Lloc_0049f0, sub_004934 + 0xbc
    .set .Lloc_004a44, sub_004934 + 0x110
    .set .Lloc_004a74, sub_004934 + 0x140
    .set .Lloc_004a9c, sub_004934 + 0x168
    .set .Lloc_004af0, sub_004934 + 0x1bc
    .set .Lloc_004b20, sub_004934 + 0x1ec
    .set .Lloc_004b50, sub_004934 + 0x21c
    .set .Lliteral_004b58, sub_004934 + 0x224
    .set .Lliteral_004b5c, sub_004934 + 0x228
    .set .Lloc_004b60, sub_004934 + 0x22c
    .set .Lloc_004b64, sub_004934 + 0x230
    .set .Lloc_004b68, sub_004934 + 0x234
    .set .Lloc_004b6c, sub_004934 + 0x238
    .set .Ldata_004b70, sub_004934 + 0x23c
    .set .Lloc_004b80, sub_004934 + 0x24c
    .set .Lloc_004b84, sub_004934 + 0x250
    .set .Lloc_004b88, sub_004934 + 0x254
    .set .Lloc_004b8c, sub_004934 + 0x258
    .set .Ldata_004b90, sub_004934 + 0x25c
    .set .Lloc_004bac, sub_004934 + 0x278
    .set .Lloc_004bb0, sub_004934 + 0x27c
    .set .Lloc_004bb4, sub_004934 + 0x280
    .set .Lloc_004bb8, sub_004934 + 0x284
    .set .Ldata_004bbc, sub_004934 + 0x288
    .set .Lloc_004bf0, sub_004934 + 0x2bc
#else
    ldr r0, .Lloc_004b60
    vldr s0, .Lliteral_004b58
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004b64
    ldr r4, .Lliteral_004b5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049f0
    ldr r0, .Lloc_004b64
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_0049f0
    ldr r0, .Lloc_004b68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049c8
    ldr r0, .Lloc_004b68
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_0049c8
    ldr r1, .Lloc_004b6c
    add r0, pc, #472  @ .Ldata_004b70
    str r4, [r1]

@ File offset 0x4998.
.Lloc_004998:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004998
    ldr r0, .Lloc_004b68
    bl import_veneer_0004a8

@ File offset 0x49c8.
.Lloc_0049c8:
    ldr r0, .Lloc_004b6c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004b80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b64
    bl import_veneer_0004a8

@ File offset 0x49f0.
.Lloc_0049f0:
    ldr r0, .Lloc_004b84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a9c
    ldr r0, .Lloc_004b84
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a9c
    ldr r0, .Lloc_004b88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a74
    ldr r0, .Lloc_004b88
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a74
    ldr r1, .Lloc_004b8c
    add r0, pc, #332  @ .Ldata_004b90
    str r4, [r1]

@ File offset 0x4a44.
.Lloc_004a44:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a44
    ldr r0, .Lloc_004b88
    bl import_veneer_0004a8

@ File offset 0x4a74.
.Lloc_004a74:
    ldr r0, .Lloc_004b8c
    ldr r1, .Lloc_004b80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004bac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b84
    bl import_veneer_0004a8

@ File offset 0x4a9c.
.Lloc_004a9c:
    ldr r0, .Lloc_004bb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b50
    ldr r0, .Lloc_004bb0
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004b50
    ldr r0, .Lloc_004bb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b20
    ldr r0, .Lloc_004bb4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004b20
    ldr r1, .Lloc_004bb8
    add r0, pc, #204  @ .Ldata_004bbc
    str r4, [r1]

@ File offset 0x4af0.
.Lloc_004af0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004af0
    ldr r0, .Lloc_004bb4
    bl import_veneer_0004a8

@ File offset 0x4b20.
.Lloc_004b20:
    ldr r0, .Lloc_004bb8
    ldr r1, .Lloc_004bac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004bf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004bb0
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x4b50.
.Lloc_004b50:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4b58.
.Lliteral_004b58:
    .word 0x3f32b8c3

@ File offset 0x4b5c.
.Lliteral_004b5c:
    .word 0x01000193

@ File offset 0x4b60.
.Lloc_004b60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4b64.
.Lloc_004b64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4b68.
.Lloc_004b68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b6c.
.Lloc_004b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x4b70.
.Ldata_004b70:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b80.
.Lloc_004b80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b84.
.Lloc_004b84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b88.
.Lloc_004b88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b8c.
.Lloc_004b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x4b90.
.Ldata_004b90:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4bac.
.Lloc_004bac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4bb0.
.Lloc_004bb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4bb4.
.Lloc_004bb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4bb8.
.Lloc_004bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x4bbc.
.Ldata_004bbc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4bf0.
.Lloc_004bf0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4bf4.
.type sub_004bf4, %function
sub_004bf4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_004bf4, 0x2c0
    .set .Lloc_004c58, sub_004bf4 + 0x64
    .set .Lloc_004c88, sub_004bf4 + 0x94
    .set .Lloc_004cb0, sub_004bf4 + 0xbc
    .set .Lloc_004d04, sub_004bf4 + 0x110
    .set .Lloc_004d34, sub_004bf4 + 0x140
    .set .Lloc_004d5c, sub_004bf4 + 0x168
    .set .Lloc_004db0, sub_004bf4 + 0x1bc
    .set .Lloc_004de0, sub_004bf4 + 0x1ec
    .set .Lloc_004e10, sub_004bf4 + 0x21c
    .set .Lliteral_004e18, sub_004bf4 + 0x224
    .set .Lliteral_004e1c, sub_004bf4 + 0x228
    .set .Lloc_004e20, sub_004bf4 + 0x22c
    .set .Lloc_004e24, sub_004bf4 + 0x230
    .set .Lloc_004e28, sub_004bf4 + 0x234
    .set .Lloc_004e2c, sub_004bf4 + 0x238
    .set .Ldata_004e30, sub_004bf4 + 0x23c
    .set .Lloc_004e40, sub_004bf4 + 0x24c
    .set .Lloc_004e44, sub_004bf4 + 0x250
    .set .Lloc_004e48, sub_004bf4 + 0x254
    .set .Lloc_004e4c, sub_004bf4 + 0x258
    .set .Ldata_004e50, sub_004bf4 + 0x25c
    .set .Lloc_004e6c, sub_004bf4 + 0x278
    .set .Lloc_004e70, sub_004bf4 + 0x27c
    .set .Lloc_004e74, sub_004bf4 + 0x280
    .set .Lloc_004e78, sub_004bf4 + 0x284
    .set .Ldata_004e7c, sub_004bf4 + 0x288
    .set .Lloc_004eb0, sub_004bf4 + 0x2bc
#else
    ldr r0, .Lloc_004e20
    vldr s0, .Lliteral_004e18
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004e24
    ldr r4, .Lliteral_004e1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cb0
    ldr r0, .Lloc_004e24
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004cb0
    ldr r0, .Lloc_004e28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c88
    ldr r0, .Lloc_004e28
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004c88
    ldr r1, .Lloc_004e2c
    add r0, pc, #472  @ .Ldata_004e30
    str r4, [r1]

@ File offset 0x4c58.
.Lloc_004c58:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c58
    ldr r0, .Lloc_004e28
    bl import_veneer_0004a8

@ File offset 0x4c88.
.Lloc_004c88:
    ldr r0, .Lloc_004e2c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004e40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e24
    bl import_veneer_0004a8

@ File offset 0x4cb0.
.Lloc_004cb0:
    ldr r0, .Lloc_004e44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d5c
    ldr r0, .Lloc_004e44
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004d5c
    ldr r0, .Lloc_004e48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d34
    ldr r0, .Lloc_004e48
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004d34
    ldr r1, .Lloc_004e4c
    add r0, pc, #332  @ .Ldata_004e50
    str r4, [r1]

@ File offset 0x4d04.
.Lloc_004d04:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d04
    ldr r0, .Lloc_004e48
    bl import_veneer_0004a8

@ File offset 0x4d34.
.Lloc_004d34:
    ldr r0, .Lloc_004e4c
    ldr r1, .Lloc_004e40
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004e6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e44
    bl import_veneer_0004a8

@ File offset 0x4d5c.
.Lloc_004d5c:
    ldr r0, .Lloc_004e70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e10
    ldr r0, .Lloc_004e70
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004e10
    ldr r0, .Lloc_004e74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004de0
    ldr r0, .Lloc_004e74
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004de0
    ldr r1, .Lloc_004e78
    add r0, pc, #204  @ .Ldata_004e7c
    str r4, [r1]

@ File offset 0x4db0.
.Lloc_004db0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e1c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004db0
    ldr r0, .Lloc_004e74
    bl import_veneer_0004a8

@ File offset 0x4de0.
.Lloc_004de0:
    ldr r0, .Lloc_004e78
    ldr r1, .Lloc_004e6c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_004eb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e70
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x4e10.
.Lloc_004e10:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4e18.
.Lliteral_004e18:
    .word 0x3f32b8c3

@ File offset 0x4e1c.
.Lliteral_004e1c:
    .word 0x01000193

@ File offset 0x4e20.
.Lloc_004e20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e24.
.Lloc_004e24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e28.
.Lloc_004e28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e2c.
.Lloc_004e2c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e30.
.Ldata_004e30:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e40.
.Lloc_004e40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e44.
.Lloc_004e44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e48.
.Lloc_004e48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e4c.
.Lloc_004e4c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e50.
.Ldata_004e50:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e6c.
.Lloc_004e6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e70.
.Lloc_004e70:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e74.
.Lloc_004e74:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e78.
.Lloc_004e78:
    .fill 0x4, 1, 0x00

@ File offset 0x4e7c.
.Ldata_004e7c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4eb0.
.Lloc_004eb0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4eb4.
.type sub_004eb4, %function
sub_004eb4:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_004eb4, 0x2c0
    .set .Lloc_004f18, sub_004eb4 + 0x64
    .set .Lloc_004f48, sub_004eb4 + 0x94
    .set .Lloc_004f70, sub_004eb4 + 0xbc
    .set .Lloc_004fc4, sub_004eb4 + 0x110
    .set .Lloc_004ff4, sub_004eb4 + 0x140
    .set .Lloc_00501c, sub_004eb4 + 0x168
    .set .Lloc_005070, sub_004eb4 + 0x1bc
    .set .Lloc_0050a0, sub_004eb4 + 0x1ec
    .set .Lloc_0050d0, sub_004eb4 + 0x21c
    .set .Lliteral_0050d8, sub_004eb4 + 0x224
    .set .Lliteral_0050dc, sub_004eb4 + 0x228
    .set .Lloc_0050e0, sub_004eb4 + 0x22c
    .set .Lloc_0050e4, sub_004eb4 + 0x230
    .set .Lloc_0050e8, sub_004eb4 + 0x234
    .set .Lloc_0050ec, sub_004eb4 + 0x238
    .set .Ldata_0050f0, sub_004eb4 + 0x23c
    .set .Lloc_005100, sub_004eb4 + 0x24c
    .set .Lloc_005104, sub_004eb4 + 0x250
    .set .Lloc_005108, sub_004eb4 + 0x254
    .set .Lloc_00510c, sub_004eb4 + 0x258
    .set .Ldata_005110, sub_004eb4 + 0x25c
    .set .Lloc_00512c, sub_004eb4 + 0x278
    .set .Lloc_005130, sub_004eb4 + 0x27c
    .set .Lloc_005134, sub_004eb4 + 0x280
    .set .Lloc_005138, sub_004eb4 + 0x284
    .set .Ldata_00513c, sub_004eb4 + 0x288
    .set .Lloc_005170, sub_004eb4 + 0x2bc
#else
    ldr r0, .Lloc_0050e0
    vldr s0, .Lliteral_0050d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0050e4
    ldr r4, .Lliteral_0050dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f70
    ldr r0, .Lloc_0050e4
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004f70
    ldr r0, .Lloc_0050e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f48
    ldr r0, .Lloc_0050e8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_004f48
    ldr r1, .Lloc_0050ec
    add r0, pc, #472  @ .Ldata_0050f0
    str r4, [r1]

@ File offset 0x4f18.
.Lloc_004f18:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f18
    ldr r0, .Lloc_0050e8
    bl import_veneer_0004a8

@ File offset 0x4f48.
.Lloc_004f48:
    ldr r0, .Lloc_0050ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_005100
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050e4
    bl import_veneer_0004a8

@ File offset 0x4f70.
.Lloc_004f70:
    ldr r0, .Lloc_005104
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00501c
    ldr r0, .Lloc_005104
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00501c
    ldr r0, .Lloc_005108
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ff4
    ldr r0, .Lloc_005108
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_004ff4
    ldr r1, .Lloc_00510c
    add r0, pc, #332  @ .Ldata_005110
    str r4, [r1]

@ File offset 0x4fc4.
.Lloc_004fc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fc4
    ldr r0, .Lloc_005108
    bl import_veneer_0004a8

@ File offset 0x4ff4.
.Lloc_004ff4:
    ldr r0, .Lloc_00510c
    ldr r1, .Lloc_005100
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_00512c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005104
    bl import_veneer_0004a8

@ File offset 0x501c.
.Lloc_00501c:
    ldr r0, .Lloc_005130
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050d0
    ldr r0, .Lloc_005130
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0050d0
    ldr r0, .Lloc_005134
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050a0
    ldr r0, .Lloc_005134
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0050a0
    ldr r1, .Lloc_005138
    add r0, pc, #204  @ .Ldata_00513c
    str r4, [r1]

@ File offset 0x5070.
.Lloc_005070:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005070
    ldr r0, .Lloc_005134
    bl import_veneer_0004a8

@ File offset 0x50a0.
.Lloc_0050a0:
    ldr r0, .Lloc_005138
    ldr r1, .Lloc_00512c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_005170
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005130
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x50d0.
.Lloc_0050d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50d8.
.Lliteral_0050d8:
    .word 0x3f32b8c3

@ File offset 0x50dc.
.Lliteral_0050dc:
    .word 0x01000193

@ File offset 0x50e0.
.Lloc_0050e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50e4.
.Lloc_0050e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50e8.
.Lloc_0050e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50ec.
.Lloc_0050ec:
    .fill 0x4, 1, 0x00

@ File offset 0x50f0.
.Ldata_0050f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5100.
.Lloc_005100:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5104.
.Lloc_005104:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5108.
.Lloc_005108:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x510c.
.Lloc_00510c:
    .fill 0x4, 1, 0x00

@ File offset 0x5110.
.Ldata_005110:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x512c.
.Lloc_00512c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5130.
.Lloc_005130:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5134.
.Lloc_005134:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5138.
.Lloc_005138:
    .fill 0x4, 1, 0x00

@ File offset 0x513c.
.Ldata_00513c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5170.
.Lloc_005170:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5174.
.type sub_005174, %function
sub_005174:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_005174, 0x2c0
    .set .Lloc_0051d8, sub_005174 + 0x64
    .set .Lloc_005208, sub_005174 + 0x94
    .set .Lloc_005230, sub_005174 + 0xbc
    .set .Lloc_005284, sub_005174 + 0x110
    .set .Lloc_0052b4, sub_005174 + 0x140
    .set .Lloc_0052dc, sub_005174 + 0x168
    .set .Lloc_005330, sub_005174 + 0x1bc
    .set .Lloc_005360, sub_005174 + 0x1ec
    .set .Lloc_005390, sub_005174 + 0x21c
    .set .Lliteral_005398, sub_005174 + 0x224
    .set .Lliteral_00539c, sub_005174 + 0x228
    .set .Lloc_0053a0, sub_005174 + 0x22c
    .set .Lloc_0053a4, sub_005174 + 0x230
    .set .Lloc_0053a8, sub_005174 + 0x234
    .set .Lloc_0053ac, sub_005174 + 0x238
    .set .Ldata_0053b0, sub_005174 + 0x23c
    .set .Lloc_0053c0, sub_005174 + 0x24c
    .set .Lloc_0053c4, sub_005174 + 0x250
    .set .Lloc_0053c8, sub_005174 + 0x254
    .set .Lloc_0053cc, sub_005174 + 0x258
    .set .Ldata_0053d0, sub_005174 + 0x25c
    .set .Lloc_0053ec, sub_005174 + 0x278
    .set .Lloc_0053f0, sub_005174 + 0x27c
    .set .Lloc_0053f4, sub_005174 + 0x280
    .set .Lloc_0053f8, sub_005174 + 0x284
    .set .Ldata_0053fc, sub_005174 + 0x288
    .set .Lloc_005430, sub_005174 + 0x2bc
#else
    ldr r0, .Lloc_0053a0
    vldr s0, .Lliteral_005398
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0053a4
    ldr r4, .Lliteral_00539c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005230
    ldr r0, .Lloc_0053a4
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_005230
    ldr r0, .Lloc_0053a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005208
    ldr r0, .Lloc_0053a8
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_005208
    ldr r1, .Lloc_0053ac
    add r0, pc, #472  @ .Ldata_0053b0
    str r4, [r1]

@ File offset 0x51d8.
.Lloc_0051d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00539c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051d8
    ldr r0, .Lloc_0053a8
    bl import_veneer_0004a8

@ File offset 0x5208.
.Lloc_005208:
    ldr r0, .Lloc_0053ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0053c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053a4
    bl import_veneer_0004a8

@ File offset 0x5230.
.Lloc_005230:
    ldr r0, .Lloc_0053c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052dc
    ldr r0, .Lloc_0053c4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0052dc
    ldr r0, .Lloc_0053c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052b4
    ldr r0, .Lloc_0053c8
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0052b4
    ldr r1, .Lloc_0053cc
    add r0, pc, #332  @ .Ldata_0053d0
    str r4, [r1]

@ File offset 0x5284.
.Lloc_005284:
    ldr r2, [r1]
    ldr r3, .Lliteral_00539c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005284
    ldr r0, .Lloc_0053c8
    bl import_veneer_0004a8

@ File offset 0x52b4.
.Lloc_0052b4:
    ldr r0, .Lloc_0053cc
    ldr r1, .Lloc_0053c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0053ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053c4
    bl import_veneer_0004a8

@ File offset 0x52dc.
.Lloc_0052dc:
    ldr r0, .Lloc_0053f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005390
    ldr r0, .Lloc_0053f0
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_005390
    ldr r0, .Lloc_0053f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005360
    ldr r0, .Lloc_0053f4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_005360
    ldr r1, .Lloc_0053f8
    add r0, pc, #204  @ .Ldata_0053fc
    str r4, [r1]

@ File offset 0x5330.
.Lloc_005330:
    ldr r2, [r1]
    ldr r3, .Lliteral_00539c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005330
    ldr r0, .Lloc_0053f4
    bl import_veneer_0004a8

@ File offset 0x5360.
.Lloc_005360:
    ldr r0, .Lloc_0053f8
    ldr r1, .Lloc_0053ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_005430
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0053f0
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x5390.
.Lloc_005390:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5398.
.Lliteral_005398:
    .word 0x3f32b8c3

@ File offset 0x539c.
.Lliteral_00539c:
    .word 0x01000193

@ File offset 0x53a0.
.Lloc_0053a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x53a4.
.Lloc_0053a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x53a8.
.Lloc_0053a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x53ac.
.Lloc_0053ac:
    .fill 0x4, 1, 0x00

@ File offset 0x53b0.
.Ldata_0053b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x53c0.
.Lloc_0053c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x53c4.
.Lloc_0053c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53c8.
.Lloc_0053c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53cc.
.Lloc_0053cc:
    .fill 0x4, 1, 0x00

@ File offset 0x53d0.
.Ldata_0053d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53ec.
.Lloc_0053ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x53f0.
.Lloc_0053f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x53f4.
.Lloc_0053f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x53f8.
.Lloc_0053f8:
    .fill 0x4, 1, 0x00

@ File offset 0x53fc.
.Ldata_0053fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5430.
.Lloc_005430:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5434.
.type sub_005434, %function
sub_005434:
#ifdef CRO_USE_CPP
    cpp_body quick_match_initialize_scenegraph_at_005434, 0x2c0
    .set .Lloc_005498, sub_005434 + 0x64
    .set .Lloc_0054c8, sub_005434 + 0x94
    .set .Lloc_0054f0, sub_005434 + 0xbc
    .set .Lloc_005544, sub_005434 + 0x110
    .set .Lloc_005574, sub_005434 + 0x140
    .set .Lloc_00559c, sub_005434 + 0x168
    .set .Lloc_0055f0, sub_005434 + 0x1bc
    .set .Lloc_005620, sub_005434 + 0x1ec
    .set .Lloc_005650, sub_005434 + 0x21c
    .set .Lliteral_005658, sub_005434 + 0x224
    .set .Lliteral_00565c, sub_005434 + 0x228
    .set .Lloc_005660, sub_005434 + 0x22c
    .set .Lloc_005664, sub_005434 + 0x230
    .set .Lloc_005668, sub_005434 + 0x234
    .set .Lloc_00566c, sub_005434 + 0x238
    .set .Ldata_005670, sub_005434 + 0x23c
    .set .Lloc_005680, sub_005434 + 0x24c
    .set .Lloc_005684, sub_005434 + 0x250
    .set .Lloc_005688, sub_005434 + 0x254
    .set .Lloc_00568c, sub_005434 + 0x258
    .set .Ldata_005690, sub_005434 + 0x25c
    .set .Lloc_0056ac, sub_005434 + 0x278
    .set .Lloc_0056b0, sub_005434 + 0x27c
    .set .Lloc_0056b4, sub_005434 + 0x280
    .set .Lloc_0056b8, sub_005434 + 0x284
    .set .Ldata_0056bc, sub_005434 + 0x288
    .set .Lloc_0056f0, sub_005434 + 0x2bc
#else
    ldr r0, .Lloc_005660
    vldr s0, .Lliteral_005658
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005664
    ldr r4, .Lliteral_00565c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054f0
    ldr r0, .Lloc_005664
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_0054f0
    ldr r0, .Lloc_005668
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054c8
    ldr r0, .Lloc_005668
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_0054c8
    ldr r1, .Lloc_00566c
    add r0, pc, #472  @ .Ldata_005670
    str r4, [r1]

@ File offset 0x5498.
.Lloc_005498:
    ldr r2, [r1]
    ldr r3, .Lliteral_00565c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005498
    ldr r0, .Lloc_005668
    bl import_veneer_0004a8

@ File offset 0x54c8.
.Lloc_0054c8:
    ldr r0, .Lloc_00566c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_005680
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005664
    bl import_veneer_0004a8

@ File offset 0x54f0.
.Lloc_0054f0:
    ldr r0, .Lloc_005684
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00559c
    ldr r0, .Lloc_005684
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00559c
    ldr r0, .Lloc_005688
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005574
    ldr r0, .Lloc_005688
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_005574
    ldr r1, .Lloc_00568c
    add r0, pc, #332  @ .Ldata_005690
    str r4, [r1]

@ File offset 0x5544.
.Lloc_005544:
    ldr r2, [r1]
    ldr r3, .Lliteral_00565c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005544
    ldr r0, .Lloc_005688
    bl import_veneer_0004a8

@ File offset 0x5574.
.Lloc_005574:
    ldr r0, .Lloc_00568c
    ldr r1, .Lloc_005680
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0056ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005684
    bl import_veneer_0004a8

@ File offset 0x559c.
.Lloc_00559c:
    ldr r0, .Lloc_0056b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005650
    ldr r0, .Lloc_0056b0
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_005650
    ldr r0, .Lloc_0056b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005620
    ldr r0, .Lloc_0056b4
    bl import_veneer_0004a0
    cmp r0, #0
    nop {0}
    beq .Lloc_005620
    ldr r1, .Lloc_0056b8
    add r0, pc, #204  @ .Ldata_0056bc
    str r4, [r1]

@ File offset 0x55f0.
.Lloc_0055f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00565c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055f0
    ldr r0, .Lloc_0056b4
    bl import_veneer_0004a8

@ File offset 0x5620.
.Lloc_005620:
    ldr r0, .Lloc_0056b8
    ldr r1, .Lloc_0056ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b0
    ldr r0, .Lloc_0056f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0056b0
    pop {r4, lr}
    b import_veneer_0004a8

@ File offset 0x5650.
.Lloc_005650:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5658.
.Lliteral_005658:
    .word 0x3f32b8c3

@ File offset 0x565c.
.Lliteral_00565c:
    .word 0x01000193

@ File offset 0x5660.
.Lloc_005660:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5664.
.Lloc_005664:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5668.
.Lloc_005668:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x566c.
.Lloc_00566c:
    .fill 0x4, 1, 0x00

@ File offset 0x5670.
.Ldata_005670:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5680.
.Lloc_005680:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5684.
.Lloc_005684:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5688.
.Lloc_005688:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x568c.
.Lloc_00568c:
    .fill 0x4, 1, 0x00

@ File offset 0x5690.
.Ldata_005690:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x56ac.
.Lloc_0056ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x56b0.
.Lloc_0056b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x56b4.
.Lloc_0056b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x56b8.
.Lloc_0056b8:
    .fill 0x4, 1, 0x00

@ File offset 0x56bc.
.Ldata_0056bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x56f0.
.Lloc_0056f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x56f4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x57a4.
.Lloc_0057a4:
    .fill 0x4, 1, 0x00

@ File offset 0x57a8.
.Lloc_0057a8:
    .fill 0x4, 1, 0x00

@ File offset 0x57ac.
.Lloc_0057ac:
    .fill 0x4, 1, 0x00

@ File offset 0x57b0.
.Lloc_0057b0:
    .fill 0x4, 1, 0x00

@ File offset 0x57b4.
.Lloc_0057b4:
    .fill 0x4, 1, 0x00

@ File offset 0x57b8.
.Lloc_0057b8:
    .fill 0x4, 1, 0x00

@ File offset 0x57bc.
.Lloc_0057bc:
    .fill 0x4, 1, 0x00

@ File offset 0x57c0.
.Lloc_0057c0:
    .fill 0x4, 1, 0x00

@ File offset 0x57c4.
.Lloc_0057c4:
    .fill 0x4, 1, 0x00

@ File offset 0x57c8.
.Lloc_0057c8:
    .fill 0x4, 1, 0x00

@ File offset 0x57cc.
.Lloc_0057cc:
    .fill 0x4, 1, 0x00

@ File offset 0x57d0.
text_end:
    .fill 0x830, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0xffffffff, 0xffffffff, 0x0000000a, 0x00000007
    .word 0x00000008, 0x0000000b, 0x0000008e, 0x0000008f
    .word 0x00000090, 0x00000091, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000047, 0x00000037
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x01, 0x00
    .fill 0x14, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000002, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000000c, 0x0000000d, 0x0000000e, 0x00000011
    .word 0x00000010, 0x0000000f, 0x00000003, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000017
    .word 0x00000016, 0x00000015, 0x00000004, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000001e, 0x0000001f, 0x00000020, 0x00000023
    .word 0x00000022, 0x00000021, 0x0000008e, 0x0000008f
    .word 0x00000090, 0x00000091, 0x00000093, 0x00000015
    .word 0x00000015, 0x00000015, 0x00000015, 0x00000009
    .word 0x00000019, 0x0000001a, 0x0000001b, 0x0000001d
    .word 0x00000013, 0x00000014, 0x00000016, 0x00000017
    .fill 0x8, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000048, 0x00000003
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00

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

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7041334e
    .word 0x69463970, 0x4d646c65, 0x32756e65, 0x69755132
    .word 0x614d6b63, 0x44686374, 0x4c776172, 0x65747369
    .word 0x4572656e, 0x61334e00, 0x75327070, 0x55353169
    .word 0x706e4949, 0x694c7475, 0x6e657473, 0x00457265
    .word 0x6667344e, 0x7034326c, 0x31636f72, 0x73614231
    .word 0x6f725065, 0x73736563, 0x364e0045, 0x4174654e
    .word 0x30317070, 0x63697551, 0x74614d6b, 0x34316863
    .word 0x63697551, 0x74614d6b, 0x72506863, 0x0045636f
    .word 0x654e364e, 0x70704174, 0x75513031, 0x4d6b6369
    .word 0x68637461, 0x65695634, 0x51393177, 0x6b636975
    .word 0x6374614d, 0x776f4c68, 0x69567265, 0x00457765
    .word 0x654e364e, 0x70704174, 0x75513031, 0x4d6b6369
    .word 0x68637461, 0x65695634, 0x51393177, 0x6b636975
    .word 0x6374614d, 0x70705568, 0x69567265, 0x00457765
    .word 0x654e364e, 0x70704174, 0x75513031, 0x4d6b6369
    .word 0x68637461, 0x61724635, 0x3931656d, 0x63697551
    .word 0x74614d6b, 0x6f486863, 0x72467473, 0x45656d61
    .word 0x4e364e00, 0x70417465, 0x51303170, 0x6b636975
    .word 0x6374614d, 0x72463568, 0x31656d61, 0x69755139
    .word 0x614d6b63, 0x49686374, 0x4674696e, 0x656d6172
    .word 0x364e0045, 0x4174654e, 0x30317070, 0x63697551
    .word 0x74614d6b, 0x46356863, 0x656d6172, 0x75513132
    .word 0x4d6b6369, 0x68637461, 0x65696c43, 0x7246746e
    .word 0x45656d61, 0x4e364e00, 0x70417465, 0x51303170
    .word 0x6b636975, 0x6374614d, 0x72463568, 0x32656d61
    .word 0x69755135, 0x614d6b63, 0x42686374, 0x6c747461
    .word 0x65725465, 0x61724665, 0x0045656d, 0x654e364e
    .word 0x70704174, 0x75513031, 0x4d6b6369, 0x68637461
    .word 0x61724635, 0x3532656d, 0x63697551, 0x74614d6b
    .word 0x61436863, 0x6c65636e, 0x74697845, 0x6d617246
    .word 0x4e004565, 0x74654e36, 0x31707041, 0x69755130
    .word 0x614d6b63, 0x36686374, 0x74737953, 0x34316d65
    .word 0x63697551, 0x74614d6b, 0x6f576863, 0x00456b72
    .word 0x654e364e, 0x70704174, 0x75513031, 0x4d6b6369
    .word 0x68637461, 0x73795336, 0x316d6574, 0x69755137
    .word 0x614d6b63, 0x42686374, 0x646c6975, 0x00457265
    .word 0x654e364e, 0x70704174, 0x75513031, 0x4d6b6369
    .word 0x68637461, 0x73795336, 0x326d6574, 0x69755132
    .word 0x614d6b63, 0x46686374, 0x656d6172, 0x74636146
    .word 0x4579726f, 0x4e364e00, 0x70417465, 0x51303170
    .word 0x6b636975, 0x6374614d, 0x79533668, 0x6d657473
    .word 0x75513332, 0x4d6b6369, 0x68637461, 0x6d617246
    .word 0x69775365, 0x65686374, 0x4e004572, 0x74654e36
    .word 0x31707041, 0x69755130, 0x614d6b63, 0x36686374
    .word 0x74737953, 0x37326d65, 0x63697551, 0x74614d6b
    .word 0x70416863, 0x63696c70, 0x6f697461, 0x7379536e
    .word 0x456d6574, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x73795336, 0x326d6574, 0x70414934, 0x63696c70
    .word 0x6f697461, 0x6172466e, 0x6146656d, 0x726f7463
    .word 0x4e004579, 0x74654e39, 0x4c707041, 0x53366269
    .word 0x65747379, 0x4935326d, 0x6c707041, 0x74616369
    .word 0x466e6f69, 0x656d6172, 0x74697753, 0x72656863
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x79533662
    .word 0x6d657473, 0x41493532, 0x696c7070, 0x69746163
    .word 0x79536e6f, 0x6d657473, 0x6c697542, 0x45726564
    .word 0xffffff00, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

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
    .fill 0x14, 1, 0x00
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
    .fill 0x10, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x30, 1, 0x00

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
    .fill 0xb8, 1, 0x00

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
    .fill 0x5fc, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "QuickMatch"

@ File offset 0x700b.
module_name_end:
    .byte 0x00

@ File offset 0x700c.
segments:
    .word 0x000180, 0x5650, 0  @ segment 0
    .word 0x006000, 0xa40, 1  @ segment 1
    .word 0x00b460, 0x70, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x7048.
segments_end:
named_exports:
    .word 0x007060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x7050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x7060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x7073.
export_strings_end:
    .byte 0x00

@ File offset 0x7074.
import_modules:
    .word 0x008510, 0x0084f0, 0, 0x0084f0, 4  @ FieldMenu

@ File offset 0x7088.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006441, 2, 0, 0, 0, 0x0
    cro_patch 0x00006481, 2, 0, 0, 0, 0x0
    cro_patch 0x00006541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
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
    cro_patch ((.Lloc_005664 - text_start) << 4), 2, 1, 0, 0, 0x0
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
    cro_patch ((.Lloc_005684 - text_start) << 4), 2, 1, 0, 0, 0x0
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
    cro_patch ((.Lloc_0056b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005668 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004348 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004608 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005108 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005688 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003df4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004374 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004634 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005134 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006901, 2, 0, 0, 0, 0x0
    cro_patch 0x00007341, 2, 1, 0, 0, 0x0
    cro_patch 0x00006941, 2, 0, 0, 0, 0x0
    cro_patch 0x00007381, 2, 1, 0, 0, 0x0
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007441, 2, 1, 0, 0, 0x0
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007801, 2, 1, 0, 0, 0x0
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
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
    cro_patch ((.Lloc_005680 - text_start) << 4), 2, 1, 0, 0, 0x0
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
    cro_patch ((.Lloc_0056ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004930 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006841, 2, 1, 0, 0, 0x0
    cro_patch 0x00006801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008181, 2, 0, 0, 0, 0x0
    cro_patch 0x00008641, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00009141, 2, 1, 0, 0, 0x0
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008201, 2, 0, 0, 0, 0x0
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x0
    cro_patch 0x000091c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x0
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008681, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009181, 2, 1, 0, 0, 0x0
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008141, 2, 0, 0, 0, 0x0
    cro_patch 0x00008601, 2, 0, 0, 0, 0x0
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009101, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008301, 2, 0, 0, 0, 0x0
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x0
    cro_patch 0x000092c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009f41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009e41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a001, 2, 1, 0, 0, 0x0
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a041, 2, 1, 0, 0, 0x0
    cro_patch 0x00009e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009fc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00007781, 2, 1, 0, 0, 0x0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00007741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00001dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001a01, 2, 1, 0, 0, 0x0
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002001, 2, 0, 0, 0, 0x0
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002201, 2, 0, 0, 0, 0x0
    cro_patch 0x00002381, 2, 1, 0, 0, 0x0
    cro_patch 0x00002441, 2, 1, 0, 0, 0x0
    cro_patch 0x00002741, 2, 1, 0, 0, 0x0
    cro_patch 0x00001781, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x00001881, 2, 0, 0, 0, 0x8
    cro_patch 0x00001901, 2, 0, 0, 0, 0x8
    cro_patch 0x00002781, 2, 0, 0, 0, 0x8
    cro_patch 0x00002801, 2, 0, 0, 0, 0x8
    cro_patch 0x00002881, 2, 1, 0, 0, 0x8
    cro_patch 0x00001981, 2, 0, 0, 0, 0x8
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x00002301, 2, 0, 0, 0, 0x8
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002481, 2, 0, 0, 0, 0x8
    cro_patch 0x00002541, 2, 0, 0, 0, 0x8
    cro_patch 0x00002601, 2, 0, 0, 0, 0x8
    cro_patch 0x000026c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00001a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002101, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00382c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00406c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00432c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00566c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00384c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00408c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00434c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00460c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00510c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00568c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004378 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004638 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056b8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x8060.
import_patches_end:
named_imports:
    .word 0x00851a, 0x007088  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00852a, 0x007094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00854b, 0x0070a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00855f, 0x0070ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008573, 0x0070b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x008586, 0x0070dc  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00858d, 0x0070e8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x008594, 0x0070f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0085f6, 0x007184  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00866a, 0x007214  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0086ed, 0x0072a4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x008733, 0x007334  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008788, 0x0073c4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0087e6, 0x007454  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x008811, 0x007460  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00883d, 0x00746c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00887f, 0x007478  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0088ac, 0x007490  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
    .word 0x008902, 0x00749c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00893a, 0x0074b4  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008975, 0x0074cc  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0089b1, 0x0074e4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0089f4, 0x0074fc  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x008a17, 0x007508  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008a37, 0x007520  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008a57, 0x00752c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008aca, 0x007544  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008aed, 0x00755c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008b16, 0x007568  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008b31, 0x007574  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x008bc4, 0x007580  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x008be1, 0x00758c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008c16, 0x007598  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x008c57, 0x0075a4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x008c6d, 0x0075b0  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x008c95, 0x0075bc  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x008cbc, 0x0075c8  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x008ce7, 0x0075d4  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x008d65, 0x0075e0  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x008d92, 0x0075ec  @ _ZN3app4tool10MenuCursor16LoadResourceSyncEv (VA 0x002e9b98 ARM)
    .word 0x008dbf, 0x0075f8  @ _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
    .word 0x008dfe, 0x007604  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x008e6d, 0x007610  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x008e8f, 0x00761c  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x008ebd, 0x007628  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x008eed, 0x007634  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008f1f, 0x007640  @ _ZN3App4Tool15MessageMenuView11HideMessageEv (VA 0x002e6a98 ARM)
    .word 0x008f4c, 0x00764c  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x008f8f, 0x007658  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x008fbf, 0x007664  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE (VA 0x002fce64 ARM)
    .word 0x009024, 0x007670  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x009067, 0x00767c  @ _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
    .word 0x0090ab, 0x007688  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x009102, 0x007694  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x00912f, 0x0076a0  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x009156, 0x0076ac  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00917c, 0x0076b8  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x0091a5, 0x0076c4  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x0091db, 0x0076d0  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x009203, 0x0076dc  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x00922d, 0x0076e8  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x00926f, 0x0076f4  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00929b, 0x007700  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x0092da, 0x00770c  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x00931e, 0x007718  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x009363, 0x007724  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0093cd, 0x007760  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x009420, 0x00776c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x009480, 0x0077fc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0094f2, 0x00788c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x009573, 0x00791c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x009593, 0x007928  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x0095c5, 0x007934  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x00961a, 0x007940  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009643, 0x00794c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00966c, 0x007958  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00968e, 0x007964  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0096bd, 0x007970  @ _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
    .word 0x0096fb, 0x00797c  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x00972a, 0x007988  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x009740, 0x007994  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009756, 0x0079a0  @ _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
    .word 0x00978e, 0x0079ac  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0097c6, 0x0079b8  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009804, 0x0079c4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00981d, 0x0079d0  @ _ZN7gflnet23p2p7NetGame10InitializeEv (VA 0x00406eb8 ARM)
    .word 0x009843, 0x0079dc  @ _ZN7gflnet23p2p7NetGame11IsTimingEndEi (VA 0x00406fb4 ARM)
    .word 0x00986a, 0x0079e8  @ _ZN7gflnet23p2p7NetGame11TimingStartEi (VA 0x00407000 ARM)
    .word 0x009891, 0x0079f4  @ _ZN7gflnet23p2p7NetGame12IsInitializeEv (VA 0x004070b0 ARM)
    .word 0x0098b9, 0x007a00  @ _ZN7gflnet23p2p7NetGame8FinalizeEv (VA 0x00407a74 ARM)
    .word 0x0098dc, 0x007a0c  @ _ZN7gflnet23p2p7NetGame8GetNetIDEv (VA 0x00407a9c ARM)
    .word 0x0098ff, 0x007a18  @ _ZN7gflnet23p2p7NetGame8IsMasterEv (VA 0x00407ab0 ARM)
    .word 0x009922, 0x007a24  @ _ZN7gflnet23p2p7NetGameC1Ev (VA 0x00407df8 ARM)
    .word 0x00993e, 0x007a30  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x009986, 0x007a3c  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x009a05, 0x007a48  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x009a39, 0x007a84  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x009a69, 0x007ac0  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x009ab2, 0x007afc  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x009ae3, 0x007b38  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x009b15, 0x007b74  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x009b59, 0x007b80  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x009b83, 0x007b8c  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x009be6, 0x007b98  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x009c21, 0x007ba4  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x009c50, 0x007bb0  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x009c7e, 0x007bbc  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x009cb0, 0x007bc8  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x009cfb, 0x007bd4  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x009d4f, 0x007bec  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x009d84, 0x007bf8  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x009db9, 0x007c04  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x009def, 0x007c10  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x009e25, 0x007c1c  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x009e5b, 0x007c28  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x009e91, 0x007c34  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x009ec1, 0x007c40  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x009ef1, 0x007c4c  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x009f2c, 0x007c58  @ _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
    .word 0x009f68, 0x007c64  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x009f89, 0x007c70  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009fb7, 0x007c88  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009fd8, 0x007c94  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009ff7, 0x007cac  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00a016, 0x007cc4  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00a03d, 0x007cd0  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a070, 0x007cdc  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a094, 0x007ce8  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x00a0e0, 0x007cf4  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a12c, 0x007d00  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00a179, 0x007d0c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00a1bd, 0x007d18  @ _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
    .word 0x00a1f2, 0x007d24  @ _ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv (VA 0x004a2c88 ARM)
    .word 0x00a223, 0x007d30  @ _ZNK8Savedata8MyStatus17GetQuickMatchInfoEPbS1_S1_ (VA 0x004a85cc ARM)
    .word 0x00a256, 0x007d3c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00a276, 0x007d48  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00a28b, 0x007d60  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00a2a3, 0x007d6c  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00a2cc, 0x007da8  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00a2f9, 0x007db4  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00a328, 0x007dc0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a34e, 0x007e14  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00a377, 0x007e8c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a3a1, 0x007eb0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a3e5, 0x007f40  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a438, 0x007fd0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x84f0.
named_imports_end:
anonymous_imports:
    .word 0x043780, 0x007730  @ FieldMenu anonymous export (segment 0+0x4378)
    .word 0x047300, 0x00773c  @ FieldMenu anonymous export (segment 0+0x4730)
    .word 0x04ed00, 0x007748  @ FieldMenu anonymous export (segment 0+0x4ed0)
    .word 0x050000, 0x007754  @ FieldMenu anonymous export (segment 0+0x5000)

@ File offset 0x8510.
anonymous_imports_end:
import_strings:
    .asciz "FieldMenu"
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
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor16LoadResourceSyncEv"
    .asciz "_ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView11HideMessageEv"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet23p2p7NetGame10InitializeEv"
    .asciz "_ZN7gflnet23p2p7NetGame11IsTimingEndEi"
    .asciz "_ZN7gflnet23p2p7NetGame11TimingStartEi"
    .asciz "_ZN7gflnet23p2p7NetGame12IsInitializeEv"
    .asciz "_ZN7gflnet23p2p7NetGame8FinalizeEv"
    .asciz "_ZN7gflnet23p2p7NetGame8GetNetIDEv"
    .asciz "_ZN7gflnet23p2p7NetGame8IsMasterEv"
    .asciz "_ZN7gflnet23p2p7NetGameC1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv"
    .asciz "_ZNK8Savedata8MyStatus17GetQuickMatchInfoEPbS1_S1_"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xa494.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000a68 - text_start) << 4), 2, 1, 0, 0, 0x110
    cro_patch ((.Lloc_000be4 - text_start) << 4), 2, 1, 0, 0, 0x18
    cro_patch ((.Lloc_002dcc - text_start) << 4), 2, 1, 0, 0, 0x18
    cro_patch ((.Lloc_0011c0 - text_start) << 4), 2, 1, 0, 0, 0x138
    cro_patch ((.Lloc_0012ac - text_start) << 4), 2, 1, 0, 0, 0x138
    cro_patch ((.Lloc_0021e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003820 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_003ae0 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_003da0 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004060 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004320 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0045e0 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0048a0 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004b60 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_004e20 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0050e0 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0053a0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_005660 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_0057b4 - text_start) << 4), 2, 0, 0, 0, 0x3474
    cro_patch ((.Lloc_0057c4 - text_start) << 4), 2, 0, 0, 0, 0x3734
    cro_patch ((.Lloc_0057bc - text_start) << 4), 2, 0, 0, 0, 0x39f4
    cro_patch ((.Lloc_0057ac - text_start) << 4), 2, 0, 0, 0, 0x3cb4
    cro_patch ((.Lloc_0057b0 - text_start) << 4), 2, 0, 0, 0, 0x3f74
    cro_patch ((.Lloc_0057c8 - text_start) << 4), 2, 0, 0, 0, 0x4234
    cro_patch ((.Lloc_0057cc - text_start) << 4), 2, 0, 0, 0, 0x44f4
    cro_patch ((.Lloc_0057a8 - text_start) << 4), 2, 0, 0, 0, 0x47b4
    cro_patch ((.Lloc_0057c0 - text_start) << 4), 2, 0, 0, 0, 0x4a74
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x4d34
    cro_patch ((.Lloc_0057a4 - text_start) << 4), 2, 0, 0, 0, 0x4ff4
    cro_patch ((.Lloc_0057b8 - text_start) << 4), 2, 0, 0, 0, 0x52b4
    cro_patch ((.Lloc_000db4 - text_start) << 4), 2, 0, 0, 0, 0xc60
    cro_patch ((.Lloc_000db8 - text_start) << 4), 2, 0, 0, 0, 0xc48
    cro_patch ((.Lloc_000dbc - text_start) << 4), 2, 0, 0, 0, 0xc30
    cro_patch ((.Lloc_000dc0 - text_start) << 4), 2, 0, 0, 0, 0xc50
    cro_patch ((.Lloc_000dc4 - text_start) << 4), 2, 0, 0, 0, 0xc58
    cro_patch ((.Lloc_001710 - text_start) << 4), 2, 0, 0, 0, 0x15a0
    cro_patch ((.Lloc_001714 - text_start) << 4), 2, 0, 0, 0, 0x15b4
    cro_patch ((.Lloc_001718 - text_start) << 4), 2, 0, 0, 0, 0x1654
    cro_patch ((.Lloc_00171c - text_start) << 4), 2, 0, 0, 0, 0x16c0
    cro_patch ((.Lloc_0018d8 - text_start) << 4), 2, 0, 0, 0, 0x1770
    cro_patch ((.Lloc_0018dc - text_start) << 4), 2, 0, 0, 0, 0x1778
    cro_patch ((.Lloc_0018e0 - text_start) << 4), 2, 0, 0, 0, 0x1784
    cro_patch ((.Lloc_0018e4 - text_start) << 4), 2, 0, 0, 0, 0x1790
    cro_patch ((.Lloc_0018e8 - text_start) << 4), 2, 0, 0, 0, 0x179c
    cro_patch ((.Lloc_0018ec - text_start) << 4), 2, 0, 0, 0, 0x17a8
    cro_patch ((.Lloc_001a0c - text_start) << 4), 2, 0, 0, 0, 0x18a4
    cro_patch ((.Lloc_001a10 - text_start) << 4), 2, 0, 0, 0, 0x18e8
    cro_patch ((.Lloc_001a14 - text_start) << 4), 2, 0, 0, 0, 0x18fc
    cro_patch ((.Lloc_001a18 - text_start) << 4), 2, 0, 0, 0, 0x1910
    cro_patch ((.Lloc_001a1c - text_start) << 4), 2, 0, 0, 0, 0x193c
    cro_patch ((.Lloc_001a20 - text_start) << 4), 2, 0, 0, 0, 0x18bc
    cro_patch ((.Lloc_001b28 - text_start) << 4), 2, 0, 0, 0, 0x19a4
    cro_patch ((.Lloc_001b2c - text_start) << 4), 2, 0, 0, 0, 0x19a4
    cro_patch ((.Lloc_001b30 - text_start) << 4), 2, 0, 0, 0, 0x19a4
    cro_patch ((.Lloc_001b34 - text_start) << 4), 2, 0, 0, 0, 0x19a4
    cro_patch ((.Lloc_001b38 - text_start) << 4), 2, 0, 0, 0, 0x19f0
    cro_patch ((.Lloc_001b3c - text_start) << 4), 2, 0, 0, 0, 0x1a04
    cro_patch ((.Lloc_001b40 - text_start) << 4), 2, 0, 0, 0, 0x1a54
    cro_patch ((.Lloc_001b44 - text_start) << 4), 2, 0, 0, 0, 0x1aa4
    cro_patch ((.Lloc_001b48 - text_start) << 4), 2, 0, 0, 0, 0x1ac8
    cro_patch ((.Lloc_001fc0 - text_start) << 4), 2, 0, 0, 0, 0x1e98
    cro_patch ((.Lloc_001fc4 - text_start) << 4), 2, 0, 0, 0, 0x1e58
    cro_patch ((.Lloc_001fc8 - text_start) << 4), 2, 0, 0, 0, 0x1eac
    cro_patch ((.Lloc_001fcc - text_start) << 4), 2, 0, 0, 0, 0x1ec0
    cro_patch ((.Lloc_001fd0 - text_start) << 4), 2, 0, 0, 0, 0x1eec
    cro_patch ((.Lloc_001fd4 - text_start) << 4), 2, 0, 0, 0, 0x1e70
    cro_patch ((.Lloc_0020e4 - text_start) << 4), 2, 0, 0, 0, 0x1f7c
    cro_patch ((.Lloc_0020e8 - text_start) << 4), 2, 0, 0, 0, 0x1f84
    cro_patch ((.Lloc_0020ec - text_start) << 4), 2, 0, 0, 0, 0x1f90
    cro_patch ((.Lloc_0020f0 - text_start) << 4), 2, 0, 0, 0, 0x1f9c
    cro_patch ((.Lloc_0020f4 - text_start) << 4), 2, 0, 0, 0, 0x1fa8
    cro_patch ((.Lloc_0020f8 - text_start) << 4), 2, 0, 0, 0, 0x1fb4
    cro_patch ((.Lloc_002308 - text_start) << 4), 2, 0, 0, 0, 0x21ec
    cro_patch ((.Lloc_00230c - text_start) << 4), 2, 0, 0, 0, 0x21a0
    cro_patch ((.Lloc_002310 - text_start) << 4), 2, 0, 0, 0, 0x21a8
    cro_patch ((.Lloc_002314 - text_start) << 4), 2, 0, 0, 0, 0x21b4
    cro_patch ((.Lloc_002318 - text_start) << 4), 2, 0, 0, 0, 0x21c0
    cro_patch ((.Lloc_00231c - text_start) << 4), 2, 0, 0, 0, 0x21cc
    cro_patch ((.Lloc_0024d8 - text_start) << 4), 2, 0, 0, 0, 0x236c
    cro_patch ((.Lloc_0024dc - text_start) << 4), 2, 0, 0, 0, 0x2390
    cro_patch ((.Lloc_0024e0 - text_start) << 4), 2, 0, 0, 0, 0x23b4
    cro_patch ((.Lloc_0024e4 - text_start) << 4), 2, 0, 0, 0, 0x23d8
    cro_patch ((.Lloc_0024e8 - text_start) << 4), 2, 0, 0, 0, 0x23fc
    cro_patch ((.Lloc_0031c8 - text_start) << 4), 2, 0, 0, 0, 0x3054
    cro_patch ((.Lloc_0031cc - text_start) << 4), 2, 0, 0, 0, 0x306c
    cro_patch ((.Lloc_0031d0 - text_start) << 4), 2, 0, 0, 0, 0x306c
    cro_patch ((.Lloc_003568 - text_start) << 4), 2, 0, 0, 0, 0x3414
    cro_patch ((.Lloc_00356c - text_start) << 4), 2, 0, 0, 0, 0x33fc
    cro_patch ((.Lloc_003570 - text_start) << 4), 2, 0, 0, 0, 0x33e4
    cro_patch ((.Lloc_003574 - text_start) << 4), 2, 0, 0, 0, 0x3404
    cro_patch ((.Lloc_003578 - text_start) << 4), 2, 0, 0, 0, 0x340c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x559c
    cro_patch 0x000558c0, 2, 0, 0, 0, 0x55a4
    cro_patch 0x00055900, 2, 0, 0, 0, 0x55ac
    cro_patch 0x00055940, 2, 0, 0, 0, 0x55b8
    cro_patch 0x00055980, 2, 0, 0, 0, 0x55c8
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x338
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x338
    cro_patch 0x00007001, 2, 0, 0, 0, 0x340
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x340
    cro_patch 0x00007081, 2, 0, 0, 0, 0x348
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x348
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x350
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x350
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x354
    cro_patch 0x00007581, 2, 0, 0, 0, 0x354
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x358
    cro_patch 0x00007601, 2, 0, 0, 0, 0x358
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x35c
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x35c
    cro_patch 0x00006d81, 2, 0, 0, 0, 0x360
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x360
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x364
    cro_patch 0x00007641, 2, 0, 0, 0, 0x364
    cro_patch 0x00006981, 2, 0, 0, 0, 0x368
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x368
    cro_patch ((.Lloc_00317c - text_start) << 4), 2, 0, 0, 0, 0x36c
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x39c
    cro_patch 0x00006501, 2, 0, 0, 0, 0x3a0
    cro_patch 0x00006401, 2, 0, 0, 0, 0x3a4
    cro_patch 0x000063c1, 2, 0, 0, 0, 0x3dc
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x32b0
    cro_patch 0x00008241, 2, 0, 0, 0, 0x32b0
    cro_patch 0x00008701, 2, 0, 0, 0, 0x32b0
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x32b0
    cro_patch 0x00009201, 2, 0, 0, 0, 0x32b0
    cro_patch 0x000066c1, 2, 0, 0, 0, 0x410
    cro_patch 0x00006701, 2, 0, 0, 0, 0x430
    cro_patch 0x00006781, 2, 0, 0, 0, 0x440
    cro_patch 0x00006741, 2, 0, 0, 0, 0x4a8
    cro_patch 0x00006681, 2, 0, 0, 0, 0x4bc
    cro_patch 0x00006641, 2, 0, 0, 0, 0x5ac
    cro_patch 0x00006601, 2, 0, 0, 0, 0x600
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x658
    cro_patch 0x00006e41, 2, 0, 0, 0, 0xbc0
    cro_patch 0x00006f01, 2, 0, 0, 0, 0xc28
    cro_patch 0x00006e81, 2, 0, 0, 0, 0xc6c
    cro_patch 0x00006c81, 2, 0, 0, 0, 0xc70
    cro_patch 0x00006c41, 2, 0, 0, 0, 0xcd0
    cro_patch 0x00006a81, 2, 0, 0, 0, 0xf1c
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x29d0
    cro_patch 0x00007901, 2, 0, 0, 0, 0xf2c
    cro_patch 0x00007881, 2, 0, 0, 0, 0x1130
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x1208
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x120c
    cro_patch 0x00007681, 2, 0, 0, 0, 0x1244
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x1494
    cro_patch 0x00007481, 2, 0, 0, 0, 0x1504
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x156c
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x1960
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x1570
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x1ad8
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x1c9c
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x1cac
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x1cb0
    cro_patch 0x00008401, 2, 0, 0, 0, 0x1cb4
    cro_patch 0x00008441, 2, 0, 0, 0, 0x1cb8
    cro_patch 0x00008341, 2, 0, 0, 0, 0x1d50
    cro_patch 0x00008101, 2, 0, 0, 0, 0x1ddc
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x1dec
    cro_patch 0x00008881, 2, 0, 0, 0, 0x1df0
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x2064
    cro_patch 0x00008901, 2, 0, 0, 0, 0x2068
    cro_patch 0x00008801, 2, 0, 0, 0, 0x2134
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x222c
    cro_patch 0x00008581, 2, 0, 0, 0, 0x223c
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x2240
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x2244
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x2248
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x2268
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x2288
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x22a8
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x22fc
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x248c
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x24e0
    cro_patch 0x00009381, 2, 0, 0, 0, 0x2528
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x252c
    cro_patch 0x00009401, 2, 0, 0, 0, 0x2530
    cro_patch 0x00009301, 2, 0, 0, 0, 0x257c
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x25c8
    cro_patch 0x00009081, 2, 0, 0, 0, 0x25d8
    cro_patch 0x00009581, 2, 0, 0, 0, 0x2db0
    cro_patch 0x00009541, 2, 0, 0, 0, 0x2e1c
    cro_patch 0x00009981, 2, 0, 0, 0, 0x2e80
    cro_patch 0x00009781, 2, 0, 0, 0, 0x2e88
    cro_patch 0x00009841, 2, 0, 0, 0, 0x2e90
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x2e98
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x2ea0
    cro_patch 0x00009801, 2, 0, 0, 0, 0x2eb8
    cro_patch 0x00009681, 2, 0, 0, 0, 0x2ec0
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x2ef4
    cro_patch 0x00009641, 2, 0, 0, 0, 0x2efc
    cro_patch 0x00009901, 2, 0, 0, 0, 0x2f2c
    cro_patch 0x00009701, 2, 0, 0, 0, 0x2f34
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x3014
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x3018
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x2338
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x3030
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x3034
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x3038
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x2c50
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x3088
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x30dc
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x30f8
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x3130
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x31a0
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x31ec
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x3254
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00008481, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00008941, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00009441, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00008001, 2, 0, 0, 0, 0x32bc
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00008981, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00009481, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x32c0
    cro_patch 0x00008381, 2, 0, 0, 0, 0x32c0
    cro_patch 0x00008841, 2, 0, 0, 0, 0x32c0
    cro_patch 0x00009341, 2, 0, 0, 0, 0x32c0
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x32c8
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x32c8
    cro_patch 0x00008781, 2, 0, 0, 0, 0x32c8
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x32c8
    cro_patch 0x00009281, 2, 0, 0, 0, 0x32c8
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00008281, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00008741, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00009241, 2, 0, 0, 0, 0x32cc
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x32d0
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x32d4
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x32d8
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x32dc
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x32e4
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x32ec
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x32f0
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x32f4
    cro_patch 0x00009881, 2, 0, 0, 0, 0x32f8
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x331c
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x3324
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x332c
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x3334
    cro_patch 0x00009741, 2, 0, 0, 0, 0x333c
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x3344
    cro_patch 0x00009941, 2, 0, 0, 0, 0x334c
    cro_patch 0x00007141, 2, 0, 0, 0, 0x650
    cro_patch 0x00007041, 2, 0, 0, 0, 0x3354
    cro_patch 0x00007101, 2, 0, 0, 0, 0x33c0
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x33c4
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x33cc
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x33d4
    cro_patch 0x00007281, 2, 0, 0, 0, 0x33d8
    cro_patch 0x00007241, 2, 0, 0, 0, 0x3420
    cro_patch 0x00007201, 2, 0, 0, 0, 0x29c8
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x3434
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x3454
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x188
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x188
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x178
    cro_patch 0x00002281, 2, 1, 0, 0, 0x180
    cro_patch 0x00006381, 2, 1, 0, 0, 0x190
    cro_patch 0x000065c1, 2, 1, 0, 0, 0x198
    cro_patch 0x000068c1, 2, 1, 0, 0, 0x1a4
    cro_patch 0x00006f81, 2, 1, 0, 0, 0x1a4
    cro_patch 0x000071c1, 2, 1, 0, 0, 0x1a4
    cro_patch 0x00007301, 2, 1, 0, 0, 0x1cc
    cro_patch 0x00007981, 2, 1, 0, 0, 0x1cc
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x1ec
    cro_patch 0x00008081, 2, 1, 0, 0, 0x1f8
    cro_patch 0x00008541, 2, 1, 0, 0, 0x204
    cro_patch 0x00008a01, 2, 1, 0, 0, 0x210
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x210
    cro_patch 0x00009041, 2, 1, 0, 0, 0x230
    cro_patch 0x00009501, 2, 1, 0, 0, 0x23c
    cro_patch 0x00009601, 2, 1, 0, 0, 0x248
    cro_patch 0x00009b81, 2, 1, 0, 0, 0x254
    cro_patch 0x00009cc1, 2, 1, 0, 0, 0x260
    cro_patch 0x00009d81, 2, 1, 0, 0, 0x26c
    cro_patch 0x000025c1, 2, 1, 0, 0, 0x278
    cro_patch 0x00002681, 2, 1, 0, 0, 0x280
    cro_patch 0x00002501, 2, 1, 0, 0, 0x288
    cro_patch 0x000018c1, 2, 1, 0, 0, 0x2e5
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x290
    cro_patch 0x00001841, 2, 1, 0, 0, 0x2bc
    cro_patch 0x00001941, 2, 1, 0, 0, 0x300
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x31a
    cro_patch 0x00001a81, 2, 1, 0, 0, 0x340
    cro_patch 0x00001d01, 2, 1, 0, 0, 0x370
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x3a0
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x3d1
    cro_patch 0x00002081, 2, 1, 0, 0, 0x402
    cro_patch 0x00002141, 2, 1, 0, 0, 0x435
    cro_patch 0x00002341, 2, 1, 0, 0, 0x46c
    cro_patch 0x00002401, 2, 1, 0, 0, 0x4a3
    cro_patch 0x000024c1, 2, 1, 0, 0, 0x4d0
    cro_patch 0x00002581, 2, 1, 0, 0, 0x500
    cro_patch 0x00002641, 2, 1, 0, 0, 0x535
    cro_patch 0x00002701, 2, 1, 0, 0, 0x56b
    cro_patch 0x000027c1, 2, 1, 0, 0, 0x5a5
    cro_patch 0x00002841, 2, 1, 0, 0, 0x5d3
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x602
    cro_patch ((.Lloc_000558 - text_start) << 4), 2, 1, 0, 0, 0x63c
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x63c
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x63c
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x63c
    cro_patch ((.Lloc_000728 - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_000778 - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_0007c8 - text_start) << 4), 2, 1, 0, 0, 0x660
    cro_patch ((.Lloc_001098 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_002c30 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_00160c - text_start) << 4), 2, 1, 0, 0, 0x734
    cro_patch ((.Lloc_001680 - text_start) << 4), 2, 1, 0, 0, 0x734
    cro_patch ((.Lloc_0016e8 - text_start) << 4), 2, 1, 0, 0, 0x734
    cro_patch ((.Lloc_001e18 - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_001f58 - text_start) << 4), 2, 1, 0, 0, 0x80c
    cro_patch ((.Lloc_0023a8 - text_start) << 4), 2, 1, 0, 0, 0x858
    cro_patch ((.Lloc_002608 - text_start) << 4), 2, 1, 0, 0, 0x8a4
    cro_patch ((.Lloc_00265c - text_start) << 4), 2, 1, 0, 0, 0x8a4
    cro_patch ((.Lloc_0026a4 - text_start) << 4), 2, 1, 0, 0, 0x8a4
    cro_patch ((.Lloc_002744 - text_start) << 4), 2, 1, 0, 0, 0x908
    cro_patch ((.Lloc_002f2c - text_start) << 4), 2, 1, 0, 0, 0x954
    cro_patch ((.Lloc_002f98 - text_start) << 4), 2, 1, 0, 0, 0x954
    cro_patch ((.Lloc_002ffc - text_start) << 4), 2, 1, 0, 0, 0x954
    cro_patch ((.Lloc_003190 - text_start) << 4), 2, 1, 0, 0, 0x964
    cro_patch ((.Lloc_0031ac - text_start) << 4), 2, 1, 0, 0, 0x9bc
    cro_patch ((.Lloc_0030a8 - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_003368 - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((.Lloc_0033d0 - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((.Lloc_00342c - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5620
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5650
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xa40
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xa40

@ File offset 0xb460.
data:
internal_patches_end:
data_start:
    .fill 0x70, 1, 0x00

@ File offset 0xb4d0.
data_end:
    .fill 0xb30, 1, 0xcc

cro_end:
