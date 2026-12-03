#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xdd128af9, 0x0f8359b8, 0xba5a2179, 0xcace59bd
    .word 0x9e751966, 0x8b157873, 0x889cdf33, 0x39c3f381
    .word 0x947e8e6c, 0x5f1e0903, 0x8c91aa31, 0x78ae56cc
    .word 0xd3a10219, 0x2fee342e, 0x3052a894, 0x5f9d9d20
    .word 0x75378548, 0xecc49433, 0x9a807cbf, 0x9c8dc223
    .word 0x59a6a787, 0x86458a47, 0x5f18f731, 0x59defc14
    .word 0x85f2ee10, 0x4b7aefde, 0x2ab2827c, 0xb78935a5
    .word 0x9df23d83, 0x494681e3, 0xd5bb72c7, 0x65f332c8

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
    .word 0x006060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0072a8, 0x0  @ indexed_imports
    .word 0x0072a8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x009b64, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x009b64, 0x0  @ unknown_130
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

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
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

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii (VA 0x002ea2e0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN8Savedata15MysteryGiftSave14GetPokeGiftNumEv (VA 0x0043c234 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN8Savedata15MysteryGiftSave14GetItemGiftNumEv (VA 0x0043c0d4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN8Savedata15MysteryGiftSave12GetBPGiftNumEv (VA 0x0043bc84 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN8Savedata15MysteryGiftSave14GetMameGiftNumEv (VA 0x0043c184 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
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

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3App4Tool10TalkWindow21SetEnableMessageBoostEb (VA 0x002cb3bc ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE (VA 0x002fce64 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb (VA 0x002fcff8 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZNK8Savedata9Situation22HasWarpContinueRequestEv (VA 0x004a8b98 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN8Savedata9Situation18GetSpecialLocationEv (VA 0x00445c2c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN8Savedata9Situation16GetStartLocationEv (VA 0x00445c24 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZNK8Savedata9ZukanData19GetZenkokuZukanFlagEv (VA 0x004a9c98 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZNK8Savedata9ZukanData15GetPokeGetCountEv (VA 0x004a9258 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE (VA 0x004aa2d0 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK8Savedata8PlayTime11GetPlayHourEv (VA 0x004a8748 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZNK8Savedata8PlayTime13GetPlayMinuteEv (VA 0x004a8750 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE (VA 0x002ec000 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE (VA 0x002d3d44 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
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

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app4tool13ButtonManager12SetInputModeENS1_9InputModeE (VA 0x002ec018 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app2ui11UIResponder15SetTouchEnabledEb (VA 0x002e6b10 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f2874 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE (VA 0x003f27d0 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ File offset 0x678.
.type sub_000678, %function
sub_000678:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0006a0
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000180

@ File offset 0x6a0.
.Lloc_0006a0:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000188

@ File offset 0x6b0.
.type sub_0006b0, %function
sub_0006b0:
    cmp r1, #0
    beq .Lloc_0006e0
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

@ File offset 0x6e0.
.Lloc_0006e0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000190

@ File offset 0x6f4.
.type sub_0006f4, %function
sub_0006f4:
#ifdef CRO_USE_CPP
    cpp_body title_menu_bound_reference_at_0006f4_uint32, 0x28
    .set .Lloc_000708, sub_0006f4 + 0x14
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000708
    mov r2, #3
    b import_veneer_000198

@ File offset 0x708.
.Lloc_000708:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000190
#endif

@ File offset 0x71c.
.type sub_00071c, %function
sub_00071c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #8]
    ldr r6, [sp, #40]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_000770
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
    beq .Lloc_00078c
    b .Lloc_0007a0

@ File offset 0x770.
.Lloc_000770:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000190

@ File offset 0x78c.
.Lloc_00078c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x7a0.
.Lloc_0007a0:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_000808
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_0007cc
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x7cc.
.Lloc_0007cc:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_000808

@ File offset 0x7d8.
.Lloc_0007d8:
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
    bhi .Lloc_0007d8

@ File offset 0x808.
.Lloc_000808:
    mov r0, r7
    bl import_veneer_0001a8
    mov r8, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001b0
    mov r5, r0
    mov r0, r7
    bl import_veneer_0001b8
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r8
    mov r2, r5
    mov r0, ip
    bl import_veneer_0001c0
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001c8

@ File offset 0x85c.
.type sub_00085c, %function
sub_00085c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_000884
    ldr r0, [r4, #8]
    cmp r0, #0
    blne import_veneer_0001d0
    mov r0, #1
    strb r0, [r4, #36]

@ File offset 0x884.
.Lloc_000884:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00089c
    bl import_veneer_0001d8
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x89c.
.Lloc_00089c:
    pop {r4, pc}

@ File offset 0x8a0.
.type sub_0008a0, %function
sub_0008a0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_0008cc
    cmp r0, #1
    beq .Lloc_000920
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_000950
    b .Lloc_00094c

@ File offset 0x8cc.
.Lloc_0008cc:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0008f4
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_0001e8

@ File offset 0x8f4.
.Lloc_0008f4:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000940
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190
    nop {0}
    nop {0}
    b .Lloc_000940

@ File offset 0x920.
.Lloc_000920:
    ldr r0, [r4, #8]
    bl import_veneer_0001f0
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00094c

@ File offset 0x940.
.Lloc_000940:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x94c.
.Lloc_00094c:
    mov r0, #0

@ File offset 0x950.
.Lloc_000950:
    pop {r4, pc}

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0009e8

@ File offset 0x96c.
.Lloc_00096c:
    .fill 0x4, 1, 0x00

@ File offset 0x970.
.Lloc_000970:
    .fill 0x4, 1, 0x00

@ File offset 0x974.
.Lloc_000974:
    .fill 0x4, 1, 0x00

@ File offset 0x978.
.Lloc_000978:
    .fill 0x4, 1, 0x00

@ File offset 0x97c.
.Lloc_00097c:
    .fill 0x4, 1, 0x00

@ File offset 0x980.
.type sub_000980, %function
sub_000980:
    mov r0, #1

@ File offset 0x984.
.Lloc_000984:
    strb r0, [r4, #25]
    b .Lloc_0009e8

@ File offset 0x98c.
.type sub_00098c, %function
sub_00098c:
    ldr r0, [r4, #8]
    bl import_veneer_000200
    nop {0}
    nop {0}
    b .Lloc_0009dc

@ File offset 0x9a0.
.type sub_0009a0, %function
sub_0009a0:
    ldr r0, [r4, #8]
    bl import_veneer_000208
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_0009e8
    b .Lloc_000984

@ File offset 0x9bc.
.type sub_0009bc, %function
sub_0009bc:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0009dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x9dc.
.Lloc_0009dc:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x9e8.
.Lloc_0009e8:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x9f0.
.type sub_0009f0, %function
sub_0009f0:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x9f8.
.type sub_0009f8, %function
sub_0009f8:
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

@ File offset 0xa30.
.type sub_000a30, %function
sub_000a30:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_present_member_at_000a30, 0x14
    .set .Lloc_000a40, sub_000a30 + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000a40
    b import_veneer_0001f0

@ File offset 0xa40.
.Lloc_000a40:
    bx lr
#endif

@ File offset 0xa44.
.type sub_000a44, %function
sub_000a44:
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

@ File offset 0xa78.
.type sub_000a78, %function
sub_000a78:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #1
    bne .Lloc_000ad0
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov r1, #0
    bl import_veneer_000218
    ldr r0, .Lloc_000ad4
    ldr r1, .Lloc_000ad8
    mov r2, #3
    ldr r0, [r0]
    str r0, [sp]
    ldr r3, [r1]
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000220
    mov r1, #1
    mov r0, #2
    strb r1, [r4, #25]
    strb r0, [r4, #24]

@ File offset 0xad0.
.Lloc_000ad0:
    pop {r3, r4, r5, pc}

@ Import _ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE (VA 0x00598344)
@ File offset 0xad4.
.Lloc_000ad4:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE (VA 0x00598340)
@ File offset 0xad8.
.Lloc_000ad8:
    .fill 0x4, 1, 0x00

@ File offset 0xadc.
.type sub_000adc, %function
sub_000adc:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #0
    beq .Lloc_000b1c
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000228
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov r1, #1
    bl import_veneer_000218
    mov r1, #0
    mov r0, #4
    strb r1, [r4, #25]
    strb r0, [r4, #24]

@ File offset 0xb1c.
.Lloc_000b1c:
    pop {r4, pc}

@ File offset 0xb20.
.type sub_000b20, %function
sub_000b20:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_000b48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0xb48.
.Lloc_000b48:
    ldr r0, [r4, #16]
    pop {r4, lr}
    b import_veneer_000230

@ File offset 0xb54.
.type sub_000b54, %function
sub_000b54:
#ifdef CRO_USE_CPP
    cpp_body title_menu_bound_reference_at_000b54_uint32, 0x18
    .set .Lloc_000b68, sub_000b54 + 0x14
#else
    ldr r0, [r0, #16]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_000b68
    b import_veneer_000238

@ File offset 0xb68.
.Lloc_000b68:
    bx lr
#endif

@ File offset 0xb6c.
.type sub_000b6c, %function
sub_000b6c:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r4, r0
    ldr r0, .Lloc_000c6c
    ldr r5, [sp, #32]
    mov r8, #0
    str r8, [r4, #16]
    str r8, [r4, #20]
    strd r0, [r4]
    strb r8, [r4, #24]
    strb r8, [r4, #25]
    mov r0, r1
    strd r2, [r4, #8]
    bl sub_002690
    mov r1, r0
    mov r0, #348
    bl import_veneer_0001e0
    movs r7, r0
    beq .Lloc_000be4
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r6, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #4]
    mov r1, r0
    str r8, [sp]
    ldr r2, [r4, #12]
    mov r3, r6
    mov r0, r7
    bl import_veneer_000240

@ File offset 0xbe4.
.Lloc_000be4:
    mov r1, r5
    str r0, [r4, #16]
    bl import_veneer_000248
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0, #24]
    str r8, [sp]
    str r8, [sp, #4]
    ldr ip, [r4, #16]
    mov r1, r0
    mov r3, #0
    mov r2, #16
    mov r0, ip
    bl import_veneer_000250
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0, #24]
    str r8, [sp]
    str r8, [sp, #4]
    ldr ip, [r4, #16]
    mov r1, r0
    mov r3, #1
    mov r2, #17
    mov r0, ip
    bl import_veneer_000250
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #16]
    nop {0}
    bl import_veneer_000258
    add sp, sp, #8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc6c.
.Lloc_000c6c:
    .fill 0x4, 1, 0x00

@ File offset 0xc70.
.type sub_000c70, %function
sub_000c70:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000cbc
    ldr r0, [r0, #16]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000cb0
    bl import_veneer_000260
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000cb0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #16]

@ File offset 0xcb0.
.Lloc_000cb0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000268

@ File offset 0xcbc.
.Lloc_000cbc:
    .fill 0x4, 1, 0x00

@ File offset 0xcc0.
.type sub_000cc0, %function
sub_000cc0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_000d08
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000d00
    bl import_veneer_000260
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000d00
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #16]

@ File offset 0xd00.
.Lloc_000d00:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xd08.
.Lloc_000d08:
    .fill 0x4, 1, 0x00

@ File offset 0xd0c.
.type sub_000d0c, %function
sub_000d0c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_set_indirect_byte_1_via_4c, 12
#else
    ldr r0, [r0, #76]
    strb r1, [r0, #1]
    bx lr
#endif

@ File offset 0xd18.
.type sub_000d18, %function
sub_000d18:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    cmp r0, #0
    blne import_veneer_000270
    ldr r0, [r4, #4]
    cmp r0, #1
    movne r0, #0
    moveq r0, #2
    pop {r4, pc}

@ File offset 0xd40.
.type sub_000d40, %function
sub_000d40:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000278
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r1, [r4, #59]
    mov r8, #4
    mov r6, #94
    ldr r5, [r0, #8]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000ec0

@ File offset 0xd78.
.Lloc_000d78:
    .fill 0x4, 1, 0x00

@ File offset 0xd7c.
.Lloc_000d7c:
    .fill 0x4, 1, 0x00

@ File offset 0xd80.
.Lloc_000d80:
    .fill 0x4, 1, 0x00

@ File offset 0xd84.
.Lloc_000d84:
    .fill 0x4, 1, 0x00

@ File offset 0xd88.
.Lloc_000d88:
    .fill 0x4, 1, 0x00

@ File offset 0xd8c.
.Lloc_000d8c:
    .fill 0x4, 1, 0x00

@ File offset 0xd90.
.type sub_000d90, %function
sub_000d90:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000280
    mov r0, #1
    strb r0, [r4, #59]

@ File offset 0xdac.
.type sub_000dac, %function
sub_000dac:
    mov r0, r7
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000ec0
    mov r0, #0
    mov r1, #255
    str r1, [sp, #8]
    str r0, [sp, #12]
    str r0, [sp, #16]
    stm sp, {r0, r8}
    mov r3, r5
    add r2, r4, #52
    mov r1, r6
    mov r0, r7
    bl import_veneer_000290
    mov r0, #2
    strb r0, [r4, #59]

@ File offset 0xdf4.
.type sub_000df4, %function
sub_000df4:
    add r0, r4, #52
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_000ec0
    mov r1, r5
    mov r0, r7
    bl import_veneer_0002a0
    mov r0, #3
    strb r0, [r4, #59]

@ File offset 0xe1c.
.type sub_000e1c, %function
sub_000e1c:
    mov r0, r7
    bl import_veneer_0002a8
    cmp r0, #0
    strbne r8, [r4, #59]
    beq .Lloc_000ec0

@ File offset 0xe30.
.type sub_000e30, %function
sub_000e30:
    mov r1, r5
    mov r0, #48
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_000e54
    ldr r1, [r4, #52]
    mov r2, r5
    bl import_veneer_0002b0

@ File offset 0xe54.
.Lloc_000e54:
    cmp r0, #0
    str r0, [r4, #64]
    bne .Lloc_000e74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0xe74.
.Lloc_000e74:
    mov r1, r5
    mov r0, #40
    bl import_veneer_0001e0
    cmp r0, #0
    movne r1, r5
    blne import_veneer_0002b8
    cmp r0, #0
    str r0, [r4, #68]
    bne .Lloc_000eac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0xeac.
.Lloc_000eac:
    mov r0, #5
    strb r0, [r4, #59]

@ File offset 0xeb4.
.type sub_000eb4, %function
sub_000eb4:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xec0.
.Lloc_000ec0:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xecc.
.type sub_000ecc, %function
sub_000ecc:
#ifdef CRO_USE_CPP
    cpp_body title_menu_set_word_4, 12
#else
    mov r1, #1
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0xed8.
.type sub_000ed8, %function
sub_000ed8:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r9, #1
    ldr r1, [r0, #36]
    ldrb r2, [r0, #58]
    ldrb r0, [r0, #57]
    mov r8, #0
    ldr r5, [r1, #8]
    ldr r1, .Lloc_001014
    cmp r2, #5
    ldr r7, [r1, r0, lsl #2]
    add r1, r1, #8
    ldr r6, [r1, r0, lsl #2]
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_000ffc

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
.type sub_000f2c, %function
sub_000f2c:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000280
    strb r9, [r4, #58]

@ File offset 0xf44.
.type sub_000f44, %function
sub_000f44:
    mov r0, r7
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000ffc
    mov r1, #128
    add r2, sp, #8
    mov r0, #255
    str r1, [sp, #4]
    stm r2, {r0, r8}
    mov r3, r5
    str r8, [sp, #16]
    str r9, [sp]
    ldrb r0, [r4, #57]
    mov r1, r6
    add r0, r4, r0, lsl #2
    add r2, r0, #44
    mov r0, r7
    bl import_veneer_000290
    mov r0, #2
    strb r0, [r4, #58]

@ File offset 0xf98.
.type sub_000f98, %function
sub_000f98:
    ldrb r0, [r4, #57]
    add r0, r4, r0, lsl #2
    add r0, r0, #44
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_000ffc
    mov r1, r5
    mov r0, r7
    bl import_veneer_0002a0
    mov r0, #3
    strb r0, [r4, #58]

@ File offset 0xfc8.
.type sub_000fc8, %function
sub_000fc8:
    mov r0, r7
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000ffc
    ldrb r0, [r4, #57]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #2
    strb r0, [r4, #57]
    movcs r0, #4
    strbcc r8, [r4, #58]
    strbcs r0, [r4, #58]

@ File offset 0xffc.
.Lloc_000ffc:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1008.
.type sub_001008, %function
sub_001008:
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1014.
.Lloc_001014:
    .fill 0x4, 1, 0x00

@ File offset 0x1018.
.type sub_001018, %function
sub_001018:
    ldr r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_001028
    b .Lloc_002568

@ File offset 0x1028.
.Lloc_001028:
    bx lr

@ File offset 0x102c.
.type sub_00102c, %function
sub_00102c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_field_access_at_00102c_uint32, 0xc
#else
    str r1, [r0, #76]
    strd r2, [r0, #36]
    bx lr
#endif

@ File offset 0x1038.
.type sub_001038, %function
sub_001038:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #84]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_001080
    bl sub_00151c
    cmp r0, #0
    beq .Lloc_00116c
    ldr r0, [r5, #84]
    bl import_veneer_000260
    ldr r0, [r5, #84]
    cmp r0, #0
    beq .Lloc_001080
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r5, #84]

@ File offset 0x1080.
.Lloc_001080:
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_0010b8
    bl sub_002864
    cmp r0, #0
    nop {0}
    beq .Lloc_00116c
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_0010b8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r5, #80]

@ File offset 0x10b8.
.Lloc_0010b8:
    ldr r0, [r5, #88]
    cmp r0, #0
    beq .Lloc_0010e8
    bl sub_000954
    cmp r0, #0
    nop {0}
    beq .Lloc_00116c
    ldr r0, [r5, #88]
    cmp r0, #0
    beq .Lloc_0010e8
    bl import_veneer_000268
    str r6, [r5, #88]

@ File offset 0x10e8.
.Lloc_0010e8:
    mov r4, #0

@ File offset 0x10ec.
.Lloc_0010ec:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #44]
    bl import_veneer_0002c0
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0010ec
    ldr r0, [r5, #72]
    cmp r0, #0
    beq .Lloc_001124
    bl import_veneer_0002c8
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r6, [r5, #72]

@ File offset 0x1124.
.Lloc_001124:
    ldr r0, [r5, #68]
    cmp r0, #0
    beq .Lloc_001144
    bl import_veneer_0002d0
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r6, [r5, #68]

@ File offset 0x1144.
.Lloc_001144:
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_001160
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r5, #64]

@ File offset 0x1160.
.Lloc_001160:
    ldr r0, [r5, #52]
    bl import_veneer_0002c0
    mov r0, #2

@ File offset 0x116c.
.Lloc_00116c:
    pop {r4, r5, r6, pc}

@ File offset 0x1170.
.type sub_001170, %function
sub_001170:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_present_member_at_001170, 0x14
    .set .Lloc_001180, sub_001170 + 0x10
#else
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_001180
    b import_veneer_0002d8

@ File offset 0x1180.
.Lloc_001180:
    bx lr
#endif

@ File offset 0x1184.
.type sub_001184, %function
sub_001184:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #56]
    sub sp, sp, #16
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #56]
    cmpne r0, #1
    bne .Lloc_0012d4
    mov r0, r4
    bl sub_000d40
    cmp r0, #0
    beq .Lloc_0012d8
    ldrb r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_0011d8
    cmp r0, #1
    beq .Lloc_001220
    cmp r0, #2
    beq .Lloc_001240
    b .Lloc_0012d4

@ File offset 0x11d8.
.Lloc_0011d8:
    ldr r0, [r4, #36]
    mov r5, #32
    ldr r6, [r0, #8]
    mov r0, #28
    mov r1, r6
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001208
    mov r2, r5
    mov r1, r6
    bl import_veneer_0002e0

@ File offset 0x1208.
.Lloc_001208:
    mov r1, r6
    str r0, [r4, #72]
    bl import_veneer_0002e8
    ldrb r0, [r4, #60]
    add r0, r0, #1
    strb r0, [r4, #60]

@ File offset 0x1220.
.Lloc_001220:
    ldr r0, [r4, #72]
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012d4
    ldrb r0, [r4, #60]
    add r0, r0, #1
    strb r0, [r4, #60]

@ File offset 0x1240.
.Lloc_001240:
    ldrb r0, [r4, #61]
    cmp r0, #0
    beq .Lloc_001260
    cmp r0, #1
    beq .Lloc_0012b4
    cmp r0, #2
    bne .Lloc_0012d4
    b .Lloc_0012e0

@ File offset 0x1260.
.Lloc_001260:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001288
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_000a44

@ File offset 0x1288.
.Lloc_001288:
    cmp r0, #0
    str r0, [r4, #88]
    bne .Lloc_0012c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190
    nop {0}
    nop {0}
    b .Lloc_0012c8

@ File offset 0x12b4.
.Lloc_0012b4:
    ldr r0, [r4, #88]
    bl sub_0008a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012d4

@ File offset 0x12c8.
.Lloc_0012c8:
    ldrb r0, [r4, #61]
    add r0, r0, #1
    strb r0, [r4, #61]

@ File offset 0x12d4.
.Lloc_0012d4:
    mov r0, #0

@ File offset 0x12d8.
.Lloc_0012d8:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x12e0.
.Lloc_0012e0:
    mov r0, r4
    bl sub_000ed8
    cmp r0, #0
    nop {0}
    beq .Lloc_0012d8
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #228
    mov r1, r5
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001324
    add r1, r4, #36
    ldr r3, [r4, #88]
    ldm r1, {r1, r2}
    bl sub_002f0c

@ File offset 0x1324.
.Lloc_001324:
    add r1, r4, #64
    ldm r1, {r1, r2, r3}
    str r0, [r4, #80]
    stm sp, {r1, r2, r3}
    ldr r1, [r4, #76]
    ldrd r2, [r4, #44]
    bl sub_002a3c
    ldr r0, [r4, #80]
    add r1, r4, #24
    str r1, [r0, #140]
    mov r1, r5
    mov r0, #160
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001370
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_0017a0

@ File offset 0x1370.
.Lloc_001370:
    add r1, r4, #68
    ldm r1, {r1, r2}
    str r0, [r4, #84]
    stm sp, {r1, r2}
    ldr r1, [r4, #76]
    ldr r2, [r4, #44]
    ldr r3, [r4, #64]
    bl sub_001594
    ldrd r0, [r4, #80]
    nop {0}
    bl import_veneer_000258
    add sp, sp, #16
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x13a8.
.type sub_0013a8, %function
sub_0013a8:
    ldr r3, .Lloc_001408
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r2, r3, #48
    str r1, [r0, #36]
    str r2, [r0, #24]
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #52]
    strb r1, [r0, #56]
    strb r1, [r0, #57]
    strb r1, [r0, #58]
    strb r1, [r0, #59]
    strb r1, [r0, #60]
    strb r1, [r0, #61]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    bx lr

@ File offset 0x1408.
.Lloc_001408:
    .fill 0x4, 1, 0x00

@ File offset 0x140c.
.type sub_00140c, %function
sub_00140c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_at_00140c, 0x4
#else
    b import_veneer_000268
#endif

@ File offset 0x1410.
.type sub_001410, %function
sub_001410:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x1414.
.type sub_001414, %function
sub_001414:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #68
    ldr r0, .Lloc_001518
    mov r6, r3
    add r3, sp, #56
    mov r5, r2
    vldmia r0, {s0-s2}
    mov r2, #0
    mov ip, #8
    vstmia r3, {s0-s2}
    ldr r3, [r4, #128]
    ldr r7, [r3, #8]
    str r1, [sp, #56]
    vldr s3, [r0, #28]
    add r0, r0, #12
    add r3, sp, #28
    vldmia r0, {s0-s2}
    add r0, sp, #36
    vstr s3, [sp, #52]
    vstmia r0, {s0-s2}
    mov r0, #1
    str r1, [sp, #48]
    str r2, [sp, #24]
    stm r3, {r2, ip}
    add r1, sp, #36
    add r2, sp, #56
    strd r0, [sp, #4]
    add r3, sp, #12
    str r2, [sp]
    stm r3, {r0, r5, r6}
    mov r3, r0
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0002f8
    mov r1, #0
    mov r0, r4
    bl import_veneer_000218
    mov r1, r7
    mov r0, #36
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_0014dc
    str r5, [sp, #4]
    str r6, [sp]
    ldr r2, [r4, #128]
    mov r3, #0
    mov r1, r4
    bl sub_00262c

@ File offset 0x14dc.
.Lloc_0014dc:
    cmp r0, #0
    str r0, [r4, #144]
    bne .Lloc_0014fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x14fc.
.Lloc_0014fc:
    mov r3, #1
    ldr r0, [r4, #144]
    mov r2, r3
    mov r1, #5
    bl sub_0025f8
    add sp, sp, #68
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1518.
.Lloc_001518:
    .fill 0x4, 1, 0x00

@ File offset 0x151c.
.type sub_00151c, %function
sub_00151c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_001540
    bl sub_002554
    bl import_veneer_000268
    mov r0, #0
    str r0, [r4, #144]

@ File offset 0x1540.
.Lloc_001540:
    mov r0, r4
    bl import_veneer_000300
    mov r0, r4
    nop {0}
    bl import_veneer_000308
    mov r0, #1
    pop {r4, pc}

@ File offset 0x155c.
.type sub_00155c, %function
sub_00155c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000310
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000318
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1594.
.type sub_001594, %function
sub_001594:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r7, r2
    vpush {d8}
    mov r8, r3
    ldr r6, [sp, #32]
    vldr s16, [sp, #36]
    bl import_veneer_000320
    add r2, r4, #136
    mov r1, #65536
    stm r2, {r0, r5}
    mov r0, r4
    bl import_veneer_000328
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000330
    vstr s16, [r4, #88]
    mov r3, r6
    mov r2, r8
    mov r1, r7
    mov r0, r4
    bl sub_001414
    ldr r0, [r4, #144]
    mov r2, #0
    mov r1, #112
    bl sub_00251c
    str r0, [r4, #152]
    ldr r3, [r4, #144]
    mov r2, r0
    mov r1, #37
    mov r0, r3
    bl sub_0024e4
    str r0, [r4, #156]
    ldr r0, [r4, #144]
    ldr r2, [r4, #152]
    mov r1, #39
    bl sub_0024ac
    ldr r3, [r4, #144]
    mov r1, r0
    mov r2, #1
    mov r0, r3
    bl sub_0025b8
    ldr r0, [r4, #144]
    ldr r1, [r4, #152]
    mov r2, #0
    bl sub_0025b8
    bl import_veneer_000338
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_0016dc
    ldr r0, [r0, #4]
    sub r5, r0, r1
    ldr r0, [r4, #140]
    ldrb r0, [r0]
    cmp r0, #0
    bne .Lloc_0016cc
    mov r0, r5
    bl import_veneer_000340
    mov r6, r0
    mov r0, r5
    bl import_veneer_000348
    add r6, r6, r0
    mov r0, r5
    bl import_veneer_000350
    add r6, r6, r0
    mov r0, r5
    bl import_veneer_000358
    adds r0, r0, r6
    beq .Lloc_0016cc
    ldr r1, [r4, #156]
    mov r0, r4
    mov r2, #18
    bl import_veneer_000360
    ldr r0, [r4, #144]
    ldr r1, [r4, #152]
    mov r2, #1
    bl sub_0025b8

@ File offset 0x16cc.
.Lloc_0016cc:
    mov r0, #1
    strb r0, [r4, #148]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x16dc.
.Lliteral_0016dc:
    .word 0xfff9c248

@ File offset 0x16e0.
.type sub_0016e0, %function
sub_0016e0:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000368
    ldrb r0, [r4, #148]
    cmp r0, #1
    moveq r0, #2
    beq .Lloc_001758
    cmp r0, #2
    beq .Lloc_00171c
    cmp r0, #4
    beq .Lloc_001760
    cmp r0, #5
    moveq r0, #6
    bne .Lloc_00175c
    b .Lloc_001758

@ File offset 0x171c.
.Lloc_00171c:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_001754
    mov r1, #1
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00175c
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00175c

@ File offset 0x1754.
.Lloc_001754:
    mov r0, #3

@ File offset 0x1758.
.Lloc_001758:
    strb r0, [r4, #148]

@ File offset 0x175c.
.Lloc_00175c:
    pop {r4, pc}

@ File offset 0x1760.
.Lloc_001760:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_001798
    mov r1, #1
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00175c
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_00175c

@ File offset 0x1798.
.Lloc_001798:
    mov r0, #5
    b .Lloc_001758

@ File offset 0x17a0.
.type sub_0017a0, %function
sub_0017a0:
#ifdef CRO_USE_CPP
    cpp_body title_menu_call_and_return_at_0017a0_uint32, 0x44
    .set .Lloc_0017e0, sub_0017a0 + 0x40
#else
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000378
    ldr r2, .Lloc_0017e0
    mov r1, #0
    str r1, [r0, #136]
    str r2, [r0]
    str r1, [r0, #140]
    str r1, [r0, #144]
    strd r4, [r0, #128]
    strb r1, [r0, #148]
    str r1, [r0, #152]
    pop {r4, r5, r6, pc}

@ File offset 0x17e0.
.Lloc_0017e0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x17e4.
.type sub_0017e4, %function
sub_0017e4:
#ifdef CRO_USE_CPP
    cpp_body title_menu_release_result_at_0017e4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x17f4.
.type sub_0017f4, %function
sub_0017f4:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_at_0017f4, 0x4
#else
    b import_veneer_000380
#endif

@ File offset 0x17f8.
.type sub_0017f8, %function
sub_0017f8:
    cmp r1, #0
    movne r1, #1
    strb r1, [r0, #186]
    bx lr

@ File offset 0x1808.
.type sub_001808, %function
sub_001808:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x1810.
.type sub_001810, %function
sub_001810:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0, #140]
    mov r1, r2
    cmp r0, #0
    beq .Lloc_001978
    ldrb r0, [r4, #184]
    cmp r0, #0
    bne .Lloc_001978
    ldr r5, [r4, #208]
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #204]
    mov r3, #0
    mov r2, r5
    bl import_veneer_000388
    ldr r0, [r4, #204]
    mov r1, #4
    bl import_veneer_000390
    ldr r7, .Lliteral_001980
    cmp r0, #0
    beq .Lloc_001884
    add r0, r5, #2
    umull r2, r1, r7, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r5, r1, r0
    b .Lloc_0018b0

@ File offset 0x1884.
.Lloc_001884:
    ldr r0, [r4, #204]
    mov r1, #8
    bl import_veneer_000390
    cmp r0, #0
    nop {0}
    beq .Lloc_0018b0
    add r0, r5, #1
    umull r2, r1, r7, r0
    lsr r1, r1, #1
    sub r1, r1, r1, lsl #2
    add r5, r1, r0

@ File offset 0x18b0.
.Lloc_0018b0:
    ldr r0, [r4, #208]
    cmp r0, r5
    beq .Lloc_0018f0
    ldr r0, [r4, #176]
    ldr r0, [r0, #12]
    ldr r3, [r4, #180]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_002460
    mov r3, #0
    ldr r0, .Lliteral_001984
    mvn r2, #0
    mov r1, r3
    str r5, [r4, #208]
    bl import_veneer_000398

@ File offset 0x18f0.
.Lloc_0018f0:
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_00192c
    ldr r0, [r4, #176]
    bl sub_002458
    ldr r1, [r4, #208]
    nop {0}
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    b .Lloc_001978

@ File offset 0x192c.
.Lloc_00192c:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0003a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001978
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #4
    blx r2
    mov r0, r4
    bl sub_0023fc
    mov r3, #0
    ldr r0, .Lliteral_001988
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000398

@ File offset 0x1978.
.Lloc_001978:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1980.
.Lliteral_001980:
    .word 0xaaaaaaab

@ File offset 0x1984.
.Lliteral_001984:
    .word 0x00050005

@ File offset 0x1988.
.Lliteral_001988:
    .word 0x00050007

@ File offset 0x198c.
.type sub_00198c, %function
sub_00198c:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #72
    mov r4, r0
    add r6, sp, #56
    mov r9, #0
    mov r3, #8
    ldr r0, .Lloc_001c44
    add r2, r0, #36
    ldm r2, {r2, r5, ip}
    stm r6, {r2, r5, ip}
    ldr r2, [r4, #136]
    ldr r8, [r2, #8]
    str r1, [sp, #56]
    add r2, r0, #48
    ldr r5, [r0, #56]
    ldr r0, [r0, #64]
    ldm r2, {r2, ip}
    str r1, [sp, #48]
    str r0, [sp, #52]
    add r0, sp, #36
    str r5, [sp, #44]
    stm r0, {r2, ip}
    add r2, sp, #20
    ldr r0, [r4, #164]
    add r5, sp, #4
    str r0, [r4, #88]
    ldr r1, [r4, #160]
    mov r0, #1
    stm r2, {r1, r9}
    add r2, sp, #36
    str r3, [sp, #32]
    str r9, [sp, #28]
    ldr r1, [r4, #156]
    stm r5, {r0, r2}
    add r3, sp, #56
    str r3, [sp]
    strd r0, [sp, #12]
    ldr r1, [r4, #136]
    mov r3, #2
    mov r2, #0
    mov r0, r4
    bl import_veneer_0002f8
    mov r1, #0
    mov r0, r4
    bl import_veneer_000218
    mov r1, r8
    mov r0, #36
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_001a74
    add r1, r4, #156
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #136]
    mov r1, r4
    bl sub_00262c

@ File offset 0x1a74.
.Lloc_001a74:
    cmp r0, #0
    str r0, [r4, #176]
    bne .Lloc_001a94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x1a94.
.Lloc_001a94:
    mov r3, #1
    ldr r0, [r4, #176]
    mov r2, r3
    mov r1, #0
    bl sub_0025f8
    mov r3, #1
    ldr r0, [r4, #176]
    mov r2, r3
    mov r1, #19
    bl sub_0025f8
    mov r0, r4
    nop {0}
    bl sub_002720
    ldr sl, .Lloc_001c48
    mov r5, #0
    add fp, sp, #4

@ File offset 0x1ad4.
.Lloc_001ad4:
    add r0, sl, r5, lsl #3
    ldr r7, [r4, #176]
    ldr r1, [r0]
    ldr r6, [r0, #4]
    mov r2, #0
    mov r0, r7
    bl sub_00251c
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl sub_0024ac
    str r0, [fp, r5, lsl #2]
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #3
    bcc .Lloc_001ad4
    ldr r0, [r4, #176]
    bl sub_0034fc
    str r9, [sp]
    ldr ip, [r4, #180]
    mov r1, r0
    mov r3, #3
    add r2, sp, #4
    mov r0, ip
    bl sub_00071c
    mov r1, r8
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001b5c
    mov r2, #0
    mov r1, #2
    bl import_veneer_0003b0

@ File offset 0x1b5c.
.Lloc_001b5c:
    cmp r0, #0
    str r0, [r4, #204]
    bne .Lloc_001b7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x1b7c.
.Lloc_001b7c:
    mov r1, r8
    mov r0, #196
    bl import_veneer_0001e0
    movs r5, r0
    nop {0}
    beq .Lloc_001bac
    ldr r0, [r4, #176]
    ldr r0, [r0, #4]
    mov r1, r0
    ldr r2, [r4, #144]
    mov r0, r5
    bl import_veneer_0003b8

@ File offset 0x1bac.
.Lloc_001bac:
    mov r1, #3
    str r0, [r4, #188]
    bl import_veneer_0003c0
    ldr r0, [r4, #188]
    ldr r1, [sp, #80]
    mov r2, #200
    bl import_veneer_0003c8
    ldr r0, [r4, #188]
    ldr r1, [r4, #156]
    bl import_veneer_0003d0
    ldr r0, [r4, #188]
    mov r1, #0
    bl import_veneer_0003d8
    ldr r1, [r4, #188]
    mov r0, r4
    bl import_veneer_000258
    mov r0, r4
    nop {0}
    bl sub_001c50
    ldr r6, .Lloc_001c4c
    mov r5, #0

@ File offset 0x1c00.
.Lloc_001c00:
    ldr r0, [r4, #176]
    mov r2, #0
    ldr r1, [r6, r5, lsl #2]
    bl sub_0024ac
    ldrb r1, [r4, #200]
    ldr r3, [r4, #176]
    cmp r1, #0
    mov r1, r0
    moveq r2, #1
    movne r2, #0
    mov r0, r3
    bl sub_0025b8
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_001c00
    add sp, sp, #84
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1c44.
.Lloc_001c44:
    .fill 0x4, 1, 0x00

@ File offset 0x1c48.
.Lloc_001c48:
    .fill 0x4, 1, 0x00

@ File offset 0x1c4c.
.Lloc_001c4c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c50.
.type sub_001c50, %function
sub_001c50:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r2, #0
    mov r1, #124
    vpush {d8-d9}
    sub sp, sp, #40
    ldr r0, [r0, #176]
    bl sub_00251c
    mov sl, r0
    ldr r0, [r5, #176]
    mov r2, sl
    mov r1, #71
    bl sub_0024ac
    mov r4, r0
    ldr r0, [r5, #176]
    mov r2, sl
    mov r1, #73
    bl sub_0024ac
    mov r6, r0
    ldr r1, [r5, #176]
    mov r2, r4
    mov r0, sp
    bl sub_0023c8
    ldr r1, [r5, #176]
    mov r2, r6
    add r0, sp, #12
    bl sub_0023c8
    vldr s0, [sp, #12]
    vldr s16, [sp]
    ldr r8, .Lloc_001d70
    mov r6, #0
    vsub.f32 s18, s0, s16
    vldr s17, .Lliteral_001d74
    mov r4, r6
    sub r9, r8, #76

@ File offset 0x1cdc.
.Lloc_001cdc:
    add r7, r8, r4, lsl #3
    ldr r0, [r5, #224]
    ldr r1, [r7]
    mov r2, #1
    uxth r1, r1
    bl import_veneer_0003e0
    cmp r0, #0
    nop {0}
    beq .Lloc_001d58
    and r0, r6, #1
    mov r2, sl
    add r1, r9, r0, lsl #2
    add r0, r6, #1
    vldr s19, [r1]
    and r6, r0, #255
    ldr r1, [r7, #4]
    ldr r0, [r5, #176]
    bl sub_0024ac
    vstr s16, [sp, #24]
    mov r7, r0
    vstr s19, [sp, #28]
    vstr s17, [sp, #32]
    ldr r0, [r5, #176]
    add r2, sp, #24
    mov r1, r7
    bl sub_0006b0
    ldr r0, [r5, #176]
    mov r2, #1
    mov r1, r7
    bl sub_0025b8
    vadd.f32 s16, s16, s18

@ File offset 0x1d58.
.Lloc_001d58:
    add r4, r4, #1
    cmp r4, #18
    bcc .Lloc_001cdc
    add sp, sp, #40
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1d70.
.Lloc_001d70:
    .fill 0x4, 1, 0x00

@ File offset 0x1d74.
.Lliteral_001d74:
    .fill 0x4, 1, 0x00

@ File offset 0x1d78.
.type sub_001d78, %function
sub_001d78:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #116
    ldrb r0, [r0, #200]
    cmp r0, #0
    bne .Lloc_001fd8
    ldrb r0, [r4, #212]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_001dbc
    cmp r0, #1
    beq .Lloc_001ea4
    cmp r0, #2
    beq .Lloc_001ed0
    cmp r0, #3
    bne .Lloc_001ec4
    b .Lloc_001fd8

@ File offset 0x1dbc.
.Lloc_001dbc:
    ldr r0, [r4, #176]
    bl sub_002690
    mov r1, r0
    mov r0, #228
    bl import_veneer_0001e0
    cmp r0, #0
    mov r7, #1
    beq .Lloc_001e38
    add r0, r0, #36
    bl import_veneer_0003e8
    add r0, r0, #32
    nop {0}
    bl import_veneer_0003f0
    sub r0, r0, #68
    strb r7, [r0, #200]
    str r6, [r0]
    str r6, [r0, #8]
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #20]
    str r6, [r0, #28]
    str r6, [r0, #32]
    str r6, [r0, #64]
    str r6, [r0, #204]
    str r6, [r0, #24]
    str r6, [r0, #4]
    str r6, [r0, #212]
    str r6, [r0, #220]
    strb r6, [r0, #216]
    strb r6, [r0, #208]
    strb r6, [r0, #224]

@ File offset 0x1e38.
.Lloc_001e38:
    cmp r0, #0
    str r0, [r4, #216]
    bne .Lloc_001e58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x1e58.
.Lloc_001e58:
    nop {0}
    bl import_veneer_000338
    nop {0}
    nop {0}
    bl import_veneer_0003f8
    mov r5, r0
    ldr r0, [r4, #176]
    ldr r0, [r0, #4]
    str r6, [sp, #4]
    str r7, [sp]
    ldr ip, [r4, #216]
    mov r2, r0
    ldr r1, [r4, #144]
    mov r3, r5
    mov r0, ip
    bl import_veneer_000400
    nop {0}
    nop {0}
    b .Lloc_001eb8

@ File offset 0x1ea4.
.Lloc_001ea4:
    ldr r0, [r4, #216]
    bl import_veneer_000408
    cmp r0, #0
    nop {0}
    beq .Lloc_001ec4

@ File offset 0x1eb8.
.Lloc_001eb8:
    ldrb r0, [r4, #212]
    add r0, r0, #1
    strb r0, [r4, #212]

@ File offset 0x1ec4.
.Lloc_001ec4:
    add sp, sp, #116
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1ed0.
.Lloc_001ed0:
    mvn r1, #0
    mov r3, #0
    strh r1, [sp, #20]
    strh r1, [sp, #24]
    add r0, sp, #20
    mov r2, r3
    strh r1, [sp, #22]
    strh r1, [sp, #26]
    strh r1, [sp, #28]

@ File offset 0x1ef4.
.Lloc_001ef4:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r5, #10]
    bcc .Lloc_001ef4
    strb r6, [r0, #38]
    vldr s0, .Lliteral_001fe4
    strb r6, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r6, [r0, #44]
    str r6, [r0, #48]
    vstr s0, [r0, #68]
    strb r6, [r0, #52]
    strb r6, [r0, #40]
    str r6, [r0, #-4]
    str r6, [r0, #-20]
    str r6, [r0, #-16]
    str r6, [r0, #-12]
    str r6, [r0, #-8]
    ldr r0, [r4, #176]
    mov r2, #0
    mov r1, #124
    bl sub_00251c
    mov r5, r0
    ldr r0, [r4, #176]
    mov r2, r5
    mov r1, #69
    bl sub_000678
    str r0, [sp]
    ldr r0, [r4, #176]
    mov r2, r5
    mov r1, #107
    bl sub_0024ac
    str r0, [sp, #8]
    ldr r1, [r4, #220]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, [r4, #216]
    mov r3, #1
    mov r2, sp
    mov r1, #0
    bl import_veneer_000418
    nop {0}
    nop {0}
    b .Lloc_001eb8

@ File offset 0x1fd8.
.Lloc_001fd8:
    add sp, sp, #116
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1fe4.
.Lliteral_001fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fe8.
.type sub_001fe8, %function
sub_001fe8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r5, r0
    bl import_veneer_000310
    mov r9, r0
    ldrb r0, [r5, #184]
    cmp r0, #1
    beq .Lloc_00233c
    ldr r0, [r5, #176]
    mov r2, #0
    mov r1, #124
    bl sub_00251c
    str r0, [sp, #16]
    ldr r0, [r5, #148]
    ldr r2, [sp, #16]
    mov r1, #45
    ldr r4, [r0, #36]
    ldr r0, [r4, #4]
    add r7, r0, #8192
    add r6, r0, #3744
    ldr r0, [r5, #176]
    add r7, r7, #916
    bl sub_0024e4
    mov r1, r0
    mov r2, #0
    mov r0, r5
    bl import_veneer_000360
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #47
    bl sub_0024e4
    mov r8, r0
    mov r2, r6
    mov r1, #0
    mov r0, r9
    bl import_veneer_000420
    mov r2, #1
    mov r1, r8
    mov r0, r5
    bl import_veneer_000360
    ldr r0, [r4, #264]
    cmp r0, #0
    ldreq r0, [r4, #4]
    addeq r6, r0, #3072
    addeq r6, r6, #520
    addne r6, r4, #4096
    addne r6, r6, #920
    mov r0, r6
    bl import_veneer_000428
    cmp r0, #0
    mov r0, r6
    beq .Lloc_0020c0
    bl import_veneer_000430
    b .Lloc_0020c8

@ File offset 0x20c0.
.Lloc_0020c0:
    nop {0}
    bl import_veneer_000438

@ File offset 0x20c8.
.Lloc_0020c8:
    ldrh r1, [r0, #2]
    ldr r0, [r4, #84]
    bl import_veneer_000440
    mov r1, r0
    mov r0, sp
    bl import_veneer_000448
    mov r0, sp
    bl import_veneer_000450
    ldr r3, [r5, #160]
    mov r2, r0
    mov r1, #0
    mov r0, r3
    bl import_veneer_000458
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #49
    bl sub_0024e4
    mov r1, r0
    mov r2, #2
    mov r0, r5
    bl import_veneer_000360
    mov r0, sp
    bl import_veneer_000460
    ldr r0, [r4, #4]
    ldr r1, .Lliteral_002344
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_000468
    mov r6, r0
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #51
    bl sub_0024e4
    mov fp, r0
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #57
    bl sub_0024e4
    str r0, [sp, #20]
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #55
    bl sub_0024e4
    cmp r6, #0
    mov r9, #0
    mov r8, #1
    mov sl, #3
    str r0, [sp, #24]
    beq .Lloc_0021fc
    mov r0, r7
    bl import_veneer_000470
    cmp r0, #0
    beq .Lloc_0021a8
    mov r0, r7
    bl import_veneer_000478
    b .Lloc_0021b4

@ File offset 0x21a8.
.Lloc_0021a8:
    mov r1, #1
    mov r0, r7
    bl import_veneer_000480

@ File offset 0x21b4.
.Lloc_0021b4:
    mov r7, r0
    mov r2, #3
    mov r1, fp
    mov r0, r5
    bl import_veneer_000360
    ldr r1, [sp, #24]
    mov r2, #5
    mov r0, r5
    bl import_veneer_000360
    str sl, [sp]
    ldr r1, [sp, #20]
    mov r3, r7
    mov r2, #4
    mov r0, r5
    str r8, [sp, #8]
    str r9, [sp, #4]
    str r8, [sp, #12]
    bl import_veneer_000488

@ File offset 0x21fc.
.Lloc_0021fc:
    ldr r0, [r5, #176]
    mov r2, r6
    mov r1, fp
    bl sub_0025b8
    ldr r0, [r5, #176]
    ldr r1, [sp, #20]
    mov r2, r6
    bl sub_0025b8
    ldr r0, [r5, #176]
    ldr r1, [sp, #24]
    mov r2, r6
    bl sub_0025b8
    ldr r4, [r4, #48]
    mov r0, r4
    bl import_veneer_000490
    mov r6, r0
    mov r0, r4
    bl import_veneer_000498
    mov r4, r0
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #53
    bl sub_0024e4
    mov r1, r0
    mov r2, #6
    mov r0, r5
    bl import_veneer_000360
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #61
    bl sub_0024e4
    mov r1, r0
    mov r3, r6
    mov r2, #7
    mov r0, r5
    str r8, [sp, #8]
    str r9, [sp, #4]
    str sl, [sp]
    str r8, [sp, #12]
    bl import_veneer_000488
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #63
    bl sub_0024e4
    mov r2, #2
    add r1, sp, #8
    stm sp, {r2, r9}
    stm r1, {r2, r8}
    mov r1, r0
    mov r3, r4
    mov r2, #9
    mov r0, r5
    bl import_veneer_000488
    ldr r0, [r5, #176]
    ldr r2, [sp, #16]
    mov r1, #59
    bl sub_0024e4
    mov r1, r0
    mov r2, #8
    mov r0, r5
    bl import_veneer_000360
    ldr r6, .Lloc_002348
    mov r4, #0
    add r7, r6, #8

@ File offset 0x22fc.
.Lloc_0022fc:
    ldr r0, [r5, #176]
    ldr r1, [r6, r4, lsl #2]
    mov r2, #0
    bl sub_00251c
    ldr r3, [r5, #176]
    mov r2, r0
    mov r1, #8
    mov r0, r3
    bl sub_0024e4
    mov r1, r0
    ldr r2, [r7, r4, lsl #2]
    mov r0, r5
    bl import_veneer_000360
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0022fc

@ File offset 0x233c.
.Lloc_00233c:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2344.
.Lliteral_002344:
    .word 0x00000c1d

@ File offset 0x2348.
.Lloc_002348:
    .fill 0x4, 1, 0x00

@ File offset 0x234c.
.type sub_00234c, %function
sub_00234c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    mov r5, #1
    cmp r0, #0
    beq .Lloc_002380
    cmp r0, #2
    moveq r0, #3
    strbeq r0, [r4, #24]
    beq .Lloc_00237c
    cmp r0, #4
    strbeq r5, [r4, #24]

@ File offset 0x237c.
.Lloc_00237c:
    pop {r4, r5, r6, pc}

@ File offset 0x2380.
.Lloc_002380:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_0023a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x23a0.
.Lloc_0023a0:
    ldr r0, [r4, #16]
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_00237c
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0004a0
    strb r5, [r4, #24]
    pop {r4, r5, r6, pc}

@ File offset 0x23c8.
.type sub_0023c8, %function
sub_0023c8:
    cmp r2, #0
    beq .Lloc_0023e8
    add r1, r2, #28
    ldr r2, [r2, #36]
    ldm r1, {r1, r3}
    str r2, [r0, #8]
    stm r0, {r1, r3}
    bx lr

@ File offset 0x23e8.
.Lloc_0023e8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000190

@ File offset 0x23fc.
.type sub_0023fc, %function
sub_0023fc:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r1, #0
    bl import_veneer_000218
    vldr s0, .Lliteral_002450
    vldr s1, .Lliteral_002454
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r1, sp, #8
    vstmia r1, {s0-s1}
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_002440
    mov r2, sp
    mov r1, #4
    bl import_veneer_0004a8

@ File offset 0x2440.
.Lloc_002440:
    mov r0, #4
    strb r0, [r4, #168]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x2450.
.Lliteral_002450:
    .fill 0x4, 1, 0x00

@ File offset 0x2454.
.Lliteral_002454:
    .word 0x437f0000

@ File offset 0x2458.
.type sub_002458, %function
sub_002458:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_loaded_at_002458, 0x8
#else
    ldr r0, [r0]
    b import_veneer_0004b0
#endif

@ File offset 0x2460.
.type sub_002460, %function
sub_002460:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r2
    cmp r0, #0
    ldrne r2, [r4, #28]
    cmpne r2, r5
    bhi .Lloc_002498
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000190

@ File offset 0x2498.
.Lloc_002498:
    ldr r2, [r4, #12]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_0004b8
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x24ac.
.type sub_0024ac, %function
sub_0024ac:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_0024d4
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004c0

@ File offset 0x24d4.
.Lloc_0024d4:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004c8

@ File offset 0x24e4.
.type sub_0024e4, %function
sub_0024e4:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_00250c
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004d0

@ File offset 0x250c.
.Lloc_00250c:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004d8

@ File offset 0x251c.
.type sub_00251c, %function
sub_00251c:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_002544
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004e0

@ File offset 0x2544.
.Lloc_002544:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_0004e8

@ File offset 0x2554.
.type sub_002554, %function
sub_002554:
#ifdef CRO_USE_CPP
    cpp_body title_menu_call_and_return_value_at_002554, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_0004f0
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x2568.
.Lloc_002568:
    push {r4, lr}
    ldr r1, [r0, #156]
    mov r4, r0
    mov r2, #19
    bl import_veneer_000360
    mov r3, #1
    ldr r0, [r4, #144]
    mov r2, r3
    mov r1, #2
    bl sub_0025f8
    ldr r0, [r4, #144]
    ldr r0, [r0, #12]
    mov r2, #1
    mov r1, #4
    bl import_veneer_0004f8
    ldr r0, [r4, #144]!
    mov r2, #1
    ldr r1, [r4, #8]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x25b8.
.type sub_0025b8, %function
sub_0025b8:
#ifdef CRO_USE_CPP
    cpp_body title_menu_call_and_return_at_0025b8_uint32, 0x40
    .set .Lloc_0025e0, sub_0025b8 + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_0025e0
    ldr r0, [r0]
    bl import_veneer_000310
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000500

@ File offset 0x25e0.
.Lloc_0025e0:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000190
#endif

@ File offset 0x25f8.
.type sub_0025f8, %function
sub_0025f8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_000310
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_000508
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x262c.
.type sub_00262c, %function
sub_00262c:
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
    bl import_veneer_000310
    mov r1, #0
    bl import_veneer_000518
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

@ File offset 0x2690.
.type sub_002690, %function
sub_002690:
#ifdef CRO_USE_CPP
    cpp_body title_menu_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x269c.
.type sub_00269c, %function
sub_00269c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    mov r2, #1
    cmp r0, #0
    ldrbne r3, [r4, #184]
    cmpne r3, #1
    beq .Lloc_002718
    cmp r1, #0
    beq .Lloc_0026d8
    cmp r1, #1
    beq .Lloc_0026e8
    cmp r1, #2
    beq .Lloc_0026fc
    b .Lloc_002718

@ File offset 0x26d8.
.Lloc_0026d8:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    b .Lloc_0026f4

@ File offset 0x26e8.
.Lloc_0026e8:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1

@ File offset 0x26f4.
.Lloc_0026f4:
    blx r2
    b .Lloc_00270c

@ File offset 0x26fc.
.Lloc_0026fc:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #2
    blx r2

@ File offset 0x270c.
.Lloc_00270c:
    mov r0, r4
    bl sub_0023fc
    mov r2, #0

@ File offset 0x2718.
.Lloc_002718:
    mov r0, r2
    pop {r4, pc}

@ File offset 0x2720.
.type sub_002720, %function
sub_002720:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #140
    mov r6, r0
    mov r2, #108
    add r0, sp, #4
    ldr r1, .Lloc_002858
    bl import_veneer_000520
    ldr r4, .Lloc_00285c
    add r5, sp, #112
    add r0, r4, #344
    ldr r4, [r4, #364]
    ldm r0, {r0, r1, r2, r3, ip}
    str r4, [sp, #132]
    stm r5, {r0, r1, r2, r3, ip}
    mov r2, #1
    ldr r0, [r6, #136]
    ldr r1, [r0, #8]
    mov r0, #108
    bl import_veneer_000528
    mov r8, r0
    ldr r0, [r6, #176]
    ldr r0, [r0, #12]
    mov r9, r0
    mov r4, #0
    add fp, sp, #4
    add sl, sp, #112

@ File offset 0x2788.
.Lloc_002788:
    add r7, sl, r4, lsl #3
    ldr r0, [r6, #176]
    ldr r1, [r7]
    mov r2, #0
    bl sub_00251c
    mov r2, r0
    add r0, r4, r4, lsl #3
    add r1, fp, r0, lsl #2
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
    ldr r0, [r6, #176]
    bl sub_0024ac
    add r4, r4, #1
    cmp r4, #3
    str r0, [r5, #8]
    bcc .Lloc_002788
    ldr r0, [r6, #176]
    ldr r0, [r0]
    mov r1, #3
    str r1, [sp]
    ldr r1, [r6, #136]
    mov r3, r8
    mov r2, r9
    bl import_veneer_000530
    ldr r0, [r6, #176]
    nop {0}
    bl sub_002458
    mov r5, r0
    mov r1, #1
    bl import_veneer_000538
    ldr r6, .Lliteral_002860
    mov r4, #0

@ File offset 0x282c.
.Lloc_00282c:
    mov r1, r4
    mov r2, r6
    mov r0, r5
    bl import_veneer_000540
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_00282c
    mov r0, r8
    bl import_veneer_0001d8
    add sp, sp, #140
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2858.
.Lloc_002858:
    .fill 0x4, 1, 0x00

@ File offset 0x285c.
.Lloc_00285c:
    .fill 0x4, 1, 0x00

@ File offset 0x2860.
.Lliteral_002860:
    .word 0x00050006

@ File offset 0x2864.
.type sub_002864, %function
sub_002864:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #200]
    mov r5, #0
    cmp r0, #0
    bne .Lloc_0028f8
    ldrb r0, [r4, #213]
    cmp r0, #0
    beq .Lloc_00289c
    cmp r0, #1
    beq .Lloc_0028b0
    cmp r0, #2
    bne .Lloc_0028f0
    b .Lloc_0028f8

@ File offset 0x289c.
.Lloc_00289c:
    ldr r0, [r4, #216]
    bl import_veneer_000548
    nop {0}
    nop {0}
    b .Lloc_0028e4

@ File offset 0x28b0.
.Lloc_0028b0:
    ldr r0, [r4, #216]
    bl import_veneer_000550
    cmp r0, #0
    nop {0}
    beq .Lloc_0028f0
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_0028e4
    bl import_veneer_000558
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r5, [r4, #216]

@ File offset 0x28e4.
.Lloc_0028e4:
    ldrb r0, [r4, #213]
    add r0, r0, #1
    strb r0, [r4, #213]

@ File offset 0x28f0.
.Lloc_0028f0:
    mov r0, #0

@ File offset 0x28f4.
.Lloc_0028f4:
    pop {r4, r5, r6, pc}

@ File offset 0x28f8.
.Lloc_0028f8:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_002930
    bl sub_000b54
    cmp r0, #0
    nop {0}
    beq .Lloc_0028f4
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_002930
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0x2930.
.Lloc_002930:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_002968
    bl import_veneer_000260
    ldr r0, [r4, #188]
    nop {0}
    bl import_veneer_000560
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_002968
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #188]

@ File offset 0x2968.
.Lloc_002968:
    ldr r0, [r4, #180]
    cmp r0, #0
    blne sub_00085c
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_002990
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #204]

@ File offset 0x2990.
.Lloc_002990:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0029b0
    bl sub_002554
    nop {0}
    nop {0}
    bl import_veneer_000268
    str r5, [r4, #176]

@ File offset 0x29b0.
.Lloc_0029b0:
    mov r0, r4
    bl import_veneer_000300
    mov r0, r4
    nop {0}
    bl import_veneer_000308
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x29cc.
.type sub_0029cc, %function
sub_0029cc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000310
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #144]
    mov r2, r5
    bl import_veneer_000318
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_002a18
    mov r3, #0
    mov r2, #128
    mov r1, r5
    bl sub_0009f8

@ File offset 0x2a18.
.Lloc_002a18:
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_002a34
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    b import_veneer_000568

@ File offset 0x2a34.
.Lloc_002a34:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2a3c.
.type sub_002a3c, %function
sub_002a3c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r7, sp, #24
    mov r5, r2
    mov r6, r3
    ldm r7, {r0, r2, r3}
    add r7, r4, #156
    str r1, [r4, #172]
    stm r7, {r0, r2, r3}
    mov r7, #1
    ldrb r0, [r1]
    cmp r0, #0
    movne r0, #1
    cmp r0, #0
    strb r0, [r4, #200]
    strbne r7, [r4, #184]
    strbne r7, [r4, #185]
    bl import_veneer_000320
    str r0, [r4, #152]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_000328
    ldr r1, [r4, #136]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000330
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_00198c
    mov r0, r4
    bl sub_001fe8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000570
    strb r7, [r4, #168]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2ad0.
.type sub_002ad0, %function
sub_002ad0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    bl import_veneer_000368
    ldr r0, [r4, #216]
    cmp r0, #0
    blne import_veneer_000578
    ldrb r0, [r4, #168]
    mov r6, #0
    mov r8, #5
    cmp r0, #6
    mov r5, #3
    mov r7, #2
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002bcc

@ File offset 0x2b08.
.Lloc_002b08:
    .fill 0x4, 1, 0x00

@ File offset 0x2b0c.
.Lloc_002b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b10.
.Lloc_002b10:
    .fill 0x4, 1, 0x00

@ File offset 0x2b14.
.Lloc_002b14:
    .fill 0x4, 1, 0x00

@ File offset 0x2b18.
.Lloc_002b18:
    .fill 0x4, 1, 0x00

@ File offset 0x2b1c.
.Lloc_002b1c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b20.
.type sub_002b20, %function
sub_002b20:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_002b94
    bl sub_00234c
    ldr r0, [r4, #192]
    nop {0}
    bl sub_000b20
    cmp r0, #0
    nop {0}
    beq sub_002bcc
    mov r0, r4
    bl sub_001d78
    cmp r0, #0
    nop {0}
    beq sub_002bcc
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_002b78
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000580

@ File offset 0x2b78.
.Lloc_002b78:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_002bf8
    ldrb r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_002bd0
    b .Lloc_002bf8

@ File offset 0x2b94.
.Lloc_002b94:
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    beq .Lloc_002bc8
    add r1, r4, #132
    str r1, [sp]
    add r1, r4, #176
    ldr r3, [r4, #144]
    ldm r1, {r1, r2}
    bl sub_000b6c

@ File offset 0x2bc8.
.Lloc_002bc8:
    str r0, [r4, #192]

@ File offset 0x2bcc.
.type sub_002bcc, %function
sub_002bcc:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2bd0.
.Lloc_002bd0:
    ldr r0, [r4, #176]
    ldr r0, [r0, #12]
    ldr r3, [r4, #180]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_002460
    ldr r0, [r4, #180]
    mov r1, #1
    bl sub_0006f4

@ File offset 0x2bf8.
.Lloc_002bf8:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000218
    mov r1, #0
    mov r0, r4
    bl import_veneer_000588
    strb r7, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2c18.
.type sub_002c18, %function
sub_002c18:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_002c50
    mov r1, #1
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq sub_002bcc
    ldr r0, [r4, #152]
    mov r1, #0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq sub_002bcc

@ File offset 0x2c50.
.Lloc_002c50:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000218
    strb r5, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2c64.
.type sub_002c64, %function
sub_002c64:
    ldr r0, [r4, #180]
    cmp r0, #0
    blne sub_000a30
    ldr r0, [r4, #192]
    cmp r0, #0
    blne sub_00234c
    ldrb r0, [r4, #169]
    cmp r0, #0
    beq .Lloc_002cb8
    cmp r0, #1
    ldrb r0, [r4, #185]
    beq .Lloc_002d74
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002ea0

@ File offset 0x2ca0.
.Lloc_002ca0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ca4.
.Lloc_002ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ca8.
.Lloc_002ca8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cac.
.Lloc_002cac:
    .fill 0x4, 1, 0x00

@ File offset 0x2cb0.
.Lloc_002cb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2cb4.
.Lloc_002cb4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cb8.
.Lloc_002cb8:
    ldrb r0, [r4, #185]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002d64

@ File offset 0x2cc8.
.Lloc_002cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x2ccc.
.Lloc_002ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x2cd0.
.Lloc_002cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x2cd4.
.Lloc_002cd4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cd8.
.Lloc_002cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce0.
.type sub_002ce0, %function
sub_002ce0:
    ldr r0, [r4, #188]
    mov r2, #0
    mov r1, #14
    bl import_veneer_000590
    ldr r0, [r4, #188]
    nop {0}
    bl import_veneer_000598
    nop {0}
    nop {0}
    b sub_002d64

@ File offset 0x2d08.
.type sub_002d08, %function
sub_002d08:
    ldr r0, [r4, #192]
    bl sub_000a78
    strb r5, [r4, #186]
    nop {0}
    b sub_002d64

@ File offset 0x2d1c.
.type sub_002d1c, %function
sub_002d1c:
    ldr r0, [r4, #188]
    mov r2, #0
    mov r1, #15
    bl import_veneer_000590
    ldr r0, [r4, #188]
    nop {0}
    bl import_veneer_000598
    nop {0}
    nop {0}
    b sub_002d64

@ File offset 0x2d44.
.type sub_002d44, %function
sub_002d44:
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    ldr r0, [r4, #196]
    bl import_veneer_0005a0

@ File offset 0x2d64.
.type sub_002d64, %function
sub_002d64:
    ldrb r0, [r4, #169]
    add r0, r0, #1
    strb r0, [r4, #169]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2d74.
.Lloc_002d74:
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2d80.
.Lloc_002d80:
    .fill 0x4, 1, 0x00

@ File offset 0x2d84.
.Lloc_002d84:
    .fill 0x4, 1, 0x00

@ File offset 0x2d88.
.Lloc_002d88:
    .fill 0x4, 1, 0x00

@ File offset 0x2d8c.
.Lloc_002d8c:
    .fill 0x4, 1, 0x00

@ File offset 0x2d90.
.Lloc_002d90:
    .fill 0x4, 1, 0x00

@ File offset 0x2d94.
.Lloc_002d94:
    .fill 0x4, 1, 0x00

@ File offset 0x2d98.
.type sub_002d98, %function
sub_002d98:
    ldr r0, [r4, #188]
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    bne sub_002bcc
    b sub_002d64

@ File offset 0x2db0.
.type sub_002db0, %function
sub_002db0:
    ldrb r0, [r4, #186]
    cmp r0, #3
    beq sub_002bcc
    ldr r0, [r4, #192]
    cmp r0, #0
    blne sub_000adc
    ldr r0, [r4, #188]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    b sub_002d64

@ File offset 0x2ddc.
.type sub_002ddc, %function
sub_002ddc:
    ldr r0, [r4, #196]
    mov r1, sp
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq sub_002bcc
    ldrb r0, [sp]
    cmp r0, #0
    beq sub_002d64
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_0005b8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2e14.
.type sub_002e14, %function
sub_002e14:
    strb r7, [r4, #185]
    b sub_002ea0

@ File offset 0x2e1c.
.type sub_002e1c, %function
sub_002e1c:
    ldrb r0, [r4, #186]
    cmp r0, #0
    strbeq r5, [r4, #185]
    beq sub_002ea0
    cmp r0, #1
    beq .Lloc_002e5c
    b sub_002ea0

@ File offset 0x2e38.
.type sub_002e38, %function
sub_002e38:
    mov r0, #4
    strb r0, [r4, #185]
    b sub_002ea0

@ File offset 0x2e44.
.type sub_002e44, %function
sub_002e44:
    ldrb r0, [r4, #186]
    cmp r0, #0
    strbeq r8, [r4, #185]
    beq sub_002ea0
    cmp r0, #1
    bne sub_002ea0

@ File offset 0x2e5c.
.Lloc_002e5c:
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #5
    blx r2
    mov r0, r4
    bl sub_0023fc
    nop {0}
    nop {0}
    b sub_002ea0

@ File offset 0x2e84.
.type sub_002e84, %function
sub_002e84:
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #6
    blx r2
    mov r0, r4
    bl sub_0023fc

@ File offset 0x2ea0.
.type sub_002ea0, %function
sub_002ea0:
    strb r6, [r4, #169]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2ea8.
.type sub_002ea8, %function
sub_002ea8:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_002ee0
    mov r1, #1
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq sub_002bcc
    ldr r0, [r4, #152]
    mov r1, #0
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq sub_002bcc

@ File offset 0x2ee0.
.Lloc_002ee0:
    strb r8, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2ee8.
.type sub_002ee8, %function
sub_002ee8:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_002f00
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x2f00.
.Lloc_002f00:
    mov r0, #6
    strb r0, [r4, #168]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2f0c.
.type sub_002f0c, %function
sub_002f0c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r7, r3
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000378
    ldr r3, .Lloc_002fd4
    add ip, r0, #132
    mov r8, #0
    add r2, r3, #104
    str r2, [r0, #128]
    str r3, [r0]
    add r1, r3, #140
    str r6, [r0, #144]
    mov r4, r0
    stm ip, {r1, r5, r8}
    bl import_veneer_000338
    add r2, r4, #148
    mov r1, r0
    stm r2, {r1, r8}
    mov r1, #3
    str r8, [r4, #156]
    str r8, [r4, #160]
    strb r8, [r4, #168]
    strb r8, [r4, #169]
    str r7, [r4, #180]
    str r8, [r4, #176]
    strb r8, [r4, #184]
    strb r8, [r4, #185]
    strb r1, [r4, #186]
    str r8, [r4, #188]
    str r8, [r4, #192]
    bl import_veneer_000338
    ldr r1, [r0, #36]
    str r1, [r4, #196]
    strb r8, [r4, #200]
    str r8, [r4, #204]
    str r8, [r4, #208]
    strb r8, [r4, #212]
    strb r8, [r4, #213]
    str r8, [r4, #216]
    ldr r0, [r1, #4]
    add r2, r0, #3744
    str r2, [r4, #220]
    ldr r0, [r1, #4]
    add r1, r0, #8
    mov r0, r4
    str r1, [r4, #224]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2fd4.
.Lloc_002fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fd8.
.type sub_002fd8, %function
sub_002fd8:
#ifdef CRO_USE_CPP
    cpp_body title_menu_release_result_at_002fd8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000268
#endif

@ File offset 0x2fe8.
.type sub_002fe8, %function
sub_002fe8:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_at_002fe8, 0x4
#else
    b import_veneer_000380
#endif

@ File offset 0x2fec.
.type sub_002fec, %function
sub_002fec:
    push {r4, lr}
    ldr r0, [r0, #44]
    bl import_veneer_0005c0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x3008.
.type sub_003008, %function
sub_003008:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_loaded_at_003008, 0x8
#else
    ldr r0, [r0, #40]
    b import_veneer_0005c8
#endif

@ File offset 0x3010.
.type sub_003010, %function
sub_003010:
#ifdef CRO_USE_CPP
    cpp_body title_menu_set_word_38, 8
#else
    str r1, [r0, #56]
    bx lr
#endif

@ File offset 0x3018.
.type sub_003018, %function
sub_003018:
#ifdef CRO_USE_CPP
    cpp_body title_menu_conditionally_set_word_3c, 20
#else
    ldr r2, [r0, #60]
    cmp r2, r1
    moveq r1, #0
    streq r1, [r0, #60]
    bx lr
#endif

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3034.
.type sub_003034, %function
sub_003034:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x303c.
.type sub_00303c, %function
sub_00303c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_0005d0
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0030f4
    ldr r0, [r4, #40]
    bl import_veneer_0005d8
    cmp r0, #0
    beq .Lloc_0030f4
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0030f8
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003094
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x3094.
.Lloc_003094:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0030b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x30b0.
.Lloc_0030b0:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0030cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x30cc.
.Lloc_0030cc:
    ldr r0, [r4, #48]
    bl import_veneer_0005e0
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_0030f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #64]

@ File offset 0x30f0.
.Lloc_0030f0:
    mov r0, #1

@ File offset 0x30f4.
.Lloc_0030f4:
    pop {r4, r5, r6, pc}

@ File offset 0x30f8.
.Lloc_0030f8:
    mov r0, #1
    str r0, [r4, #52]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3108.
.type sub_003108, %function
sub_003108:
#ifdef CRO_USE_CPP
    cpp_body title_menu_call_sequence_at_003108_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_0005e8
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0005f0
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005f8
#endif

@ File offset 0x3138.
.type sub_003138, %function
sub_003138:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x3140.
.type sub_003140, %function
sub_003140:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_0031b8
    bl import_veneer_0005e8
    ldr r0, [r5, #40]
    bl import_veneer_000600
    cmp r0, #0
    beq .Lloc_003350
    ldr r6, [r5, #44]
    mov r0, #92
    ldr r1, [r6, #4]
    bl import_veneer_0001e0
    cmp r0, #0
    blne sub_0013a8
    mov r4, r0
    mov r1, r0
    mov r0, r6
    bl import_veneer_000608
    str r6, [r4, #20]
    str r4, [r5, #60]
    ldr r1, [r5, #56]
    mov r0, r4
    ldrd r2, [r5, #36]
    bl sub_00102c
    add sp, sp, #124
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x31b8.
.Lloc_0031b8:
    mov r0, #5
    bl import_veneer_000610
    mov r6, r0
    mov r0, #5
    bl import_veneer_000610
    mov r4, r0
    mov r1, r0
    mov r0, #44
    bl import_veneer_0001e0
    cmp r0, #0
    movne r1, r4
    blne import_veneer_000618
    cmp r0, #0
    str r0, [r5, #64]
    bne .Lloc_003208
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x3208.
.Lloc_003208:
    mov r8, #0
    mov r3, r8
    mov r2, #4096
    mvn r1, #1
    mov r0, r4
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000620
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    blne import_veneer_000628
    mov r1, #12582912
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_000630
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_0001e0
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_000638
    str r0, [r5, #44]
    str r5, [r0, #20]
    bl import_veneer_000338
    nop {0}
    nop {0}
    bl import_veneer_0003f8
    mov r7, r0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    blne import_veneer_000640
    str r0, [r5, #40]
    ldr r1, .Lloc_00335c
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_000648
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x32e8.
.Lloc_0032e8:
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
    bl import_veneer_000520
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0032e8
    mov r0, #1
    mov r1, #2
    strb r0, [sp, #8]
    strb r0, [sp, #36]
    strb r1, [sp, #64]
    str r7, [sp]
    ldr r2, [r5, #36]!
    add r1, sp, #8
    ldr r0, [r5, #4]!
    ldr r3, [r5, #24]
    bl import_veneer_000650

@ File offset 0x3350.
.Lloc_003350:
    add sp, sp, #124
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x335c.
.Lloc_00335c:
    .fill 0x4, 1, 0x00

@ File offset 0x3360.
.type sub_003360, %function
sub_003360:
    add r0, r0, #4
    push {r4, lr}
    bl import_veneer_000658
    ldr r3, .Lloc_0033a4
    mov r1, #0
    str r1, [r0, #32]
    add r2, r3, #44
    str r2, [r0], #-4
    str r3, [r0]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    pop {r4, pc}

@ File offset 0x33a4.
.Lloc_0033a4:
    .fill 0x4, 1, 0x00

@ File offset 0x33a8.
.type sub_0033a8, %function
sub_0033a8:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_0033e0
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0033d4
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x33d4.
.Lloc_0033d4:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0x33e0.
.Lloc_0033e0:
    .fill 0x4, 1, 0x00

@ File offset 0x33e4.
.type sub_0033e4, %function
sub_0033e4:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_003414
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00340c
    bl import_veneer_0002c0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x340c.
.Lloc_00340c:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x3414.
.Lloc_003414:
    .fill 0x4, 1, 0x00

@ File offset 0x3418.
.type sub_003418, %function
sub_003418:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_1_at_003418, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3420.
.type sub_003420, %function
sub_003420:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_1_at_003418, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3428.
.type sub_003428, %function
sub_003428:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_1_at_003418, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3430.
.type sub_003430, %function
sub_003430:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3434.
.type sub_003434, %function
sub_003434:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3438.
.type sub_003438, %function
sub_003438:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x343c.
.type sub_00343c, %function
sub_00343c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3440.
.type sub_003440, %function
sub_003440:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3444.
.type sub_003444, %function
sub_003444:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3448.
.type sub_003448, %function
sub_003448:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x344c.
.type sub_00344c, %function
sub_00344c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3450.
.type sub_003450, %function
sub_003450:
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

@ File offset 0x3480.
.type sub_003480, %function
sub_003480:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3484.
.type sub_003484, %function
sub_003484:
#ifdef CRO_USE_CPP
    cpp_body title_menu_empty_callback_at_001410, 4
#else
    bx lr
#endif

@ File offset 0x3488.
.type sub_003488, %function
sub_003488:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0034bc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0034b0
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x34b0.
.Lloc_0034b0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000268

@ File offset 0x34bc.
.Lloc_0034bc:
    .fill 0x4, 1, 0x00

@ File offset 0x34c0.
.type sub_0034c0, %function
sub_0034c0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0034f0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0034e8
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x34e8.
.Lloc_0034e8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x34f0.
.Lloc_0034f0:
    .fill 0x4, 1, 0x00

@ File offset 0x34f4.
.type sub_0034f4, %function
sub_0034f4:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_0_at_0034f4, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34fc.
.type sub_0034fc, %function
sub_0034fc:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_loaded_at_0034fc, 0x8
#else
    ldr r0, [r0]
    b import_veneer_000310
#endif

@ File offset 0x3504.
.type sub_003504, %function
sub_003504:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_1_at_003418, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x350c.
.type sub_00350c, %function
sub_00350c:
    push {r4, lr}
    sub r4, r0, #128
    ldr r0, [r0, #12]
    mov r2, #1
    cmp r0, #0
    ldrbne r3, [r4, #184]
    cmpne r3, #1
    beq .Lloc_003544
    cmp r1, #0
    beq .Lloc_00354c
    cmp r1, #1
    beq .Lloc_00355c
    cmp r1, #2
    beq .Lloc_003570

@ File offset 0x3544.
.Lloc_003544:
    mov r0, r2
    pop {r4, pc}

@ File offset 0x354c.
.Lloc_00354c:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #0
    b .Lloc_003568

@ File offset 0x355c.
.Lloc_00355c:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #1

@ File offset 0x3568.
.Lloc_003568:
    blx r2
    b .Lloc_003580

@ File offset 0x3570.
.Lloc_003570:
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #2
    blx r2

@ File offset 0x3580.
.Lloc_003580:
    mov r0, r4
    bl sub_0023fc
    mov r2, #0
    nop {0}
    b .Lloc_003544

@ File offset 0x3594.
.type sub_003594, %function
sub_003594:
    cmp r1, #0
    sub r0, r0, #132
    movne r1, #1
    strb r1, [r0, #186]
    bx lr

@ File offset 0x35a8.
.type sub_0035a8, %function
sub_0035a8:
#ifdef CRO_USE_CPP
    cpp_body title_menu_set_indirect_byte_1_via_34, 12
#else
    ldr r0, [r0, #52]
    strb r1, [r0, #1]
    bx lr
#endif

@ File offset 0x35b4.
.type sub_0035b4, %function
sub_0035b4:
#ifdef CRO_USE_CPP
    cpp_body title_menu_field_access_at_0035b4_void, 0xc
#else
    mov r1, #1
    str r1, [r0, #-20]
    bx lr
#endif

@ File offset 0x35c0.
.type sub_0035c0, %function
sub_0035c0:
    ldr r0, [r0, #60]
    cmp r0, #0
    beq .Lloc_0035d0
    b .Lloc_002568

@ File offset 0x35d0.
.Lloc_0035d0:
    bx lr

@ File offset 0x35d4.
.type sub_0035d4, %function
sub_0035d4:
    push {r4, lr}
    ldr r0, [r0, #40]
    bl import_veneer_0005c0
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x35f0.
.type sub_0035f0, %function
sub_0035f0:
#ifdef CRO_USE_CPP
    cpp_body title_menu_forward_loaded_at_0035f0, 0x8
#else
    ldr r0, [r0, #36]
    b import_veneer_0005c8
#endif

@ File offset 0x35f8.
.type sub_0035f8, %function
sub_0035f8:
#ifdef CRO_USE_CPP
    cpp_body title_menu_return_0_at_0034f4, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3600.
.type sub_003600, %function
sub_003600:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_0005e8
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0005f0
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0005f8

@ File offset 0x3630.
.type sub_003630, %function
sub_003630:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_003668
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00365c
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x365c.
.Lloc_00365c:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000268

@ File offset 0x3668.
.Lloc_003668:
    .fill 0x4, 1, 0x00

@ File offset 0x366c.
.type sub_00366c, %function
sub_00366c:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_0036a0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003698
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3698.
.Lloc_003698:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x36a0.
.Lloc_0036a0:
    .fill 0x4, 1, 0x00

@ File offset 0x36a4.
.type sub_0036a4, %function
sub_0036a4:
    ldr r0, .Lloc_0036b8
    vldr s0, .Lliteral_0036b4
    vstr s0, [r0]
    bx lr

@ File offset 0x36b4.
.Lliteral_0036b4:
    .word 0x3f32b8c3

@ File offset 0x36b8.
.Lloc_0036b8:
    .fill 0x4, 1, 0x00

@ File offset 0x36bc.
.type sub_0036bc, %function
sub_0036bc:
#ifdef CRO_USE_CPP
    cpp_body title_menu_initialize_scenegraph_at_0036bc, 0x2c0
    .set .Lloc_003720, sub_0036bc + 0x64
    .set .Lloc_003750, sub_0036bc + 0x94
    .set .Lloc_003778, sub_0036bc + 0xbc
    .set .Lloc_0037cc, sub_0036bc + 0x110
    .set .Lloc_0037fc, sub_0036bc + 0x140
    .set .Lloc_003824, sub_0036bc + 0x168
    .set .Lloc_003878, sub_0036bc + 0x1bc
    .set .Lloc_0038a8, sub_0036bc + 0x1ec
    .set .Lloc_0038d8, sub_0036bc + 0x21c
    .set .Lliteral_0038e0, sub_0036bc + 0x224
    .set .Lliteral_0038e4, sub_0036bc + 0x228
    .set .Lloc_0038e8, sub_0036bc + 0x22c
    .set .Lloc_0038ec, sub_0036bc + 0x230
    .set .Lloc_0038f0, sub_0036bc + 0x234
    .set .Lloc_0038f4, sub_0036bc + 0x238
    .set .Ldata_0038f8, sub_0036bc + 0x23c
    .set .Lloc_003908, sub_0036bc + 0x24c
    .set .Lloc_00390c, sub_0036bc + 0x250
    .set .Lloc_003910, sub_0036bc + 0x254
    .set .Lloc_003914, sub_0036bc + 0x258
    .set .Ldata_003918, sub_0036bc + 0x25c
    .set .Lloc_003934, sub_0036bc + 0x278
    .set .Lloc_003938, sub_0036bc + 0x27c
    .set .Lloc_00393c, sub_0036bc + 0x280
    .set .Lloc_003940, sub_0036bc + 0x284
    .set .Ldata_003944, sub_0036bc + 0x288
    .set .Lloc_003978, sub_0036bc + 0x2bc
#else
    ldr r0, .Lloc_0038e8
    vldr s0, .Lliteral_0038e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0038ec
    ldr r4, .Lliteral_0038e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003778
    ldr r0, .Lloc_0038ec
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003778
    ldr r0, .Lloc_0038f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003750
    ldr r0, .Lloc_0038f0
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003750
    ldr r1, .Lloc_0038f4
    add r0, pc, #472  @ .Ldata_0038f8
    str r4, [r1]

@ File offset 0x3720.
.Lloc_003720:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003720
    ldr r0, .Lloc_0038f0
    bl import_veneer_000668

@ File offset 0x3750.
.Lloc_003750:
    ldr r0, .Lloc_0038f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003908
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038ec
    bl import_veneer_000668

@ File offset 0x3778.
.Lloc_003778:
    ldr r0, .Lloc_00390c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003824
    ldr r0, .Lloc_00390c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003824
    ldr r0, .Lloc_003910
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037fc
    ldr r0, .Lloc_003910
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0037fc
    ldr r1, .Lloc_003914
    add r0, pc, #332  @ .Ldata_003918
    str r4, [r1]

@ File offset 0x37cc.
.Lloc_0037cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037cc
    ldr r0, .Lloc_003910
    bl import_veneer_000668

@ File offset 0x37fc.
.Lloc_0037fc:
    ldr r0, .Lloc_003914
    ldr r1, .Lloc_003908
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003934
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00390c
    bl import_veneer_000668

@ File offset 0x3824.
.Lloc_003824:
    ldr r0, .Lloc_003938
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038d8
    ldr r0, .Lloc_003938
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0038d8
    ldr r0, .Lloc_00393c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038a8
    ldr r0, .Lloc_00393c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0038a8
    ldr r1, .Lloc_003940
    add r0, pc, #204  @ .Ldata_003944
    str r4, [r1]

@ File offset 0x3878.
.Lloc_003878:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003878
    ldr r0, .Lloc_00393c
    bl import_veneer_000668

@ File offset 0x38a8.
.Lloc_0038a8:
    ldr r0, .Lloc_003940
    ldr r1, .Lloc_003934
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003978
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003938
    pop {r4, lr}
    b import_veneer_000668

@ File offset 0x38d8.
.Lloc_0038d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x38e0.
.Lliteral_0038e0:
    .word 0x3f32b8c3

@ File offset 0x38e4.
.Lliteral_0038e4:
    .word 0x01000193

@ File offset 0x38e8.
.Lloc_0038e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x38ec.
.Lloc_0038ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x38f0.
.Lloc_0038f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x38f4.
.Lloc_0038f4:
    .fill 0x4, 1, 0x00

@ File offset 0x38f8.
.Ldata_0038f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3908.
.Lloc_003908:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x390c.
.Lloc_00390c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3910.
.Lloc_003910:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3914.
.Lloc_003914:
    .fill 0x4, 1, 0x00

@ File offset 0x3918.
.Ldata_003918:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3934.
.Lloc_003934:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3938.
.Lloc_003938:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x393c.
.Lloc_00393c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3940.
.Lloc_003940:
    .fill 0x4, 1, 0x00

@ File offset 0x3944.
.Ldata_003944:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3978.
.Lloc_003978:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x397c.
.type sub_00397c, %function
sub_00397c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_initialize_scenegraph_at_00397c, 0x2c0
    .set .Lloc_0039e0, sub_00397c + 0x64
    .set .Lloc_003a10, sub_00397c + 0x94
    .set .Lloc_003a38, sub_00397c + 0xbc
    .set .Lloc_003a8c, sub_00397c + 0x110
    .set .Lloc_003abc, sub_00397c + 0x140
    .set .Lloc_003ae4, sub_00397c + 0x168
    .set .Lloc_003b38, sub_00397c + 0x1bc
    .set .Lloc_003b68, sub_00397c + 0x1ec
    .set .Lloc_003b98, sub_00397c + 0x21c
    .set .Lliteral_003ba0, sub_00397c + 0x224
    .set .Lliteral_003ba4, sub_00397c + 0x228
    .set .Lloc_003ba8, sub_00397c + 0x22c
    .set .Lloc_003bac, sub_00397c + 0x230
    .set .Lloc_003bb0, sub_00397c + 0x234
    .set .Lloc_003bb4, sub_00397c + 0x238
    .set .Ldata_003bb8, sub_00397c + 0x23c
    .set .Lloc_003bc8, sub_00397c + 0x24c
    .set .Lloc_003bcc, sub_00397c + 0x250
    .set .Lloc_003bd0, sub_00397c + 0x254
    .set .Lloc_003bd4, sub_00397c + 0x258
    .set .Ldata_003bd8, sub_00397c + 0x25c
    .set .Lloc_003bf4, sub_00397c + 0x278
    .set .Lloc_003bf8, sub_00397c + 0x27c
    .set .Lloc_003bfc, sub_00397c + 0x280
    .set .Lloc_003c00, sub_00397c + 0x284
    .set .Ldata_003c04, sub_00397c + 0x288
    .set .Lloc_003c38, sub_00397c + 0x2bc
#else
    ldr r0, .Lloc_003ba8
    vldr s0, .Lliteral_003ba0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003bac
    ldr r4, .Lliteral_003ba4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a38
    ldr r0, .Lloc_003bac
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003a38
    ldr r0, .Lloc_003bb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a10
    ldr r0, .Lloc_003bb0
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003a10
    ldr r1, .Lloc_003bb4
    add r0, pc, #472  @ .Ldata_003bb8
    str r4, [r1]

@ File offset 0x39e0.
.Lloc_0039e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ba4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039e0
    ldr r0, .Lloc_003bb0
    bl import_veneer_000668

@ File offset 0x3a10.
.Lloc_003a10:
    ldr r0, .Lloc_003bb4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003bc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003bac
    bl import_veneer_000668

@ File offset 0x3a38.
.Lloc_003a38:
    ldr r0, .Lloc_003bcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ae4
    ldr r0, .Lloc_003bcc
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003ae4
    ldr r0, .Lloc_003bd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003abc
    ldr r0, .Lloc_003bd0
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003abc
    ldr r1, .Lloc_003bd4
    add r0, pc, #332  @ .Ldata_003bd8
    str r4, [r1]

@ File offset 0x3a8c.
.Lloc_003a8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ba4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a8c
    ldr r0, .Lloc_003bd0
    bl import_veneer_000668

@ File offset 0x3abc.
.Lloc_003abc:
    ldr r0, .Lloc_003bd4
    ldr r1, .Lloc_003bc8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003bf4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003bcc
    bl import_veneer_000668

@ File offset 0x3ae4.
.Lloc_003ae4:
    ldr r0, .Lloc_003bf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b98
    ldr r0, .Lloc_003bf8
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003b98
    ldr r0, .Lloc_003bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b68
    ldr r0, .Lloc_003bfc
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003b68
    ldr r1, .Lloc_003c00
    add r0, pc, #204  @ .Ldata_003c04
    str r4, [r1]

@ File offset 0x3b38.
.Lloc_003b38:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ba4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b38
    ldr r0, .Lloc_003bfc
    bl import_veneer_000668

@ File offset 0x3b68.
.Lloc_003b68:
    ldr r0, .Lloc_003c00
    ldr r1, .Lloc_003bf4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003c38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003bf8
    pop {r4, lr}
    b import_veneer_000668

@ File offset 0x3b98.
.Lloc_003b98:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3ba0.
.Lliteral_003ba0:
    .word 0x3f32b8c3

@ File offset 0x3ba4.
.Lliteral_003ba4:
    .word 0x01000193

@ File offset 0x3ba8.
.Lloc_003ba8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3bac.
.Lloc_003bac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3bb0.
.Lloc_003bb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3bb4.
.Lloc_003bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x3bb8.
.Ldata_003bb8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3bc8.
.Lloc_003bc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3bcc.
.Lloc_003bcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3bd0.
.Lloc_003bd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3bd4.
.Lloc_003bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x3bd8.
.Ldata_003bd8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3bf4.
.Lloc_003bf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3bf8.
.Lloc_003bf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3bfc.
.Lloc_003bfc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3c00.
.Lloc_003c00:
    .fill 0x4, 1, 0x00

@ File offset 0x3c04.
.Ldata_003c04:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3c38.
.Lloc_003c38:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3c3c.
.type sub_003c3c, %function
sub_003c3c:
#ifdef CRO_USE_CPP
    cpp_body title_menu_initialize_scenegraph_at_003c3c, 0x2c0
    .set .Lloc_003ca0, sub_003c3c + 0x64
    .set .Lloc_003cd0, sub_003c3c + 0x94
    .set .Lloc_003cf8, sub_003c3c + 0xbc
    .set .Lloc_003d4c, sub_003c3c + 0x110
    .set .Lloc_003d7c, sub_003c3c + 0x140
    .set .Lloc_003da4, sub_003c3c + 0x168
    .set .Lloc_003df8, sub_003c3c + 0x1bc
    .set .Lloc_003e28, sub_003c3c + 0x1ec
    .set .Lloc_003e58, sub_003c3c + 0x21c
    .set .Lliteral_003e60, sub_003c3c + 0x224
    .set .Lliteral_003e64, sub_003c3c + 0x228
    .set .Lloc_003e68, sub_003c3c + 0x22c
    .set .Lloc_003e6c, sub_003c3c + 0x230
    .set .Lloc_003e70, sub_003c3c + 0x234
    .set .Lloc_003e74, sub_003c3c + 0x238
    .set .Ldata_003e78, sub_003c3c + 0x23c
    .set .Lloc_003e88, sub_003c3c + 0x24c
    .set .Lloc_003e8c, sub_003c3c + 0x250
    .set .Lloc_003e90, sub_003c3c + 0x254
    .set .Lloc_003e94, sub_003c3c + 0x258
    .set .Ldata_003e98, sub_003c3c + 0x25c
    .set .Lloc_003eb4, sub_003c3c + 0x278
    .set .Lloc_003eb8, sub_003c3c + 0x27c
    .set .Lloc_003ebc, sub_003c3c + 0x280
    .set .Lloc_003ec0, sub_003c3c + 0x284
    .set .Ldata_003ec4, sub_003c3c + 0x288
    .set .Lloc_003ef8, sub_003c3c + 0x2bc
#else
    ldr r0, .Lloc_003e68
    vldr s0, .Lliteral_003e60
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003e6c
    ldr r4, .Lliteral_003e64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cf8
    ldr r0, .Lloc_003e6c
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003cf8
    ldr r0, .Lloc_003e70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cd0
    ldr r0, .Lloc_003e70
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003cd0
    ldr r1, .Lloc_003e74
    add r0, pc, #472  @ .Ldata_003e78
    str r4, [r1]

@ File offset 0x3ca0.
.Lloc_003ca0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ca0
    ldr r0, .Lloc_003e70
    bl import_veneer_000668

@ File offset 0x3cd0.
.Lloc_003cd0:
    ldr r0, .Lloc_003e74
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003e88
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e6c
    bl import_veneer_000668

@ File offset 0x3cf8.
.Lloc_003cf8:
    ldr r0, .Lloc_003e8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003da4
    ldr r0, .Lloc_003e8c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003da4
    ldr r0, .Lloc_003e90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d7c
    ldr r0, .Lloc_003e90
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003d7c
    ldr r1, .Lloc_003e94
    add r0, pc, #332  @ .Ldata_003e98
    str r4, [r1]

@ File offset 0x3d4c.
.Lloc_003d4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d4c
    ldr r0, .Lloc_003e90
    bl import_veneer_000668

@ File offset 0x3d7c.
.Lloc_003d7c:
    ldr r0, .Lloc_003e94
    ldr r1, .Lloc_003e88
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003eb4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e8c
    bl import_veneer_000668

@ File offset 0x3da4.
.Lloc_003da4:
    ldr r0, .Lloc_003eb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e58
    ldr r0, .Lloc_003eb8
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003e58
    ldr r0, .Lloc_003ebc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e28
    ldr r0, .Lloc_003ebc
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_003e28
    ldr r1, .Lloc_003ec0
    add r0, pc, #204  @ .Ldata_003ec4
    str r4, [r1]

@ File offset 0x3df8.
.Lloc_003df8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003df8
    ldr r0, .Lloc_003ebc
    bl import_veneer_000668

@ File offset 0x3e28.
.Lloc_003e28:
    ldr r0, .Lloc_003ec0
    ldr r1, .Lloc_003eb4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_003ef8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003eb8
    pop {r4, lr}
    b import_veneer_000668

@ File offset 0x3e58.
.Lloc_003e58:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3e60.
.Lliteral_003e60:
    .word 0x3f32b8c3

@ File offset 0x3e64.
.Lliteral_003e64:
    .word 0x01000193

@ File offset 0x3e68.
.Lloc_003e68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3e6c.
.Lloc_003e6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3e70.
.Lloc_003e70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3e74.
.Lloc_003e74:
    .fill 0x4, 1, 0x00

@ File offset 0x3e78.
.Ldata_003e78:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3e88.
.Lloc_003e88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3e8c.
.Lloc_003e8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3e90.
.Lloc_003e90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3e94.
.Lloc_003e94:
    .fill 0x4, 1, 0x00

@ File offset 0x3e98.
.Ldata_003e98:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3eb4.
.Lloc_003eb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3eb8.
.Lloc_003eb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3ebc.
.Lloc_003ebc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3ec0.
.Lloc_003ec0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ec4.
.Ldata_003ec4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3ef8.
.Lloc_003ef8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3efc.
.type sub_003efc, %function
sub_003efc:
#ifdef CRO_USE_CPP
    cpp_body title_menu_initialize_scenegraph_at_003efc, 0x2c0
    .set .Lloc_003f60, sub_003efc + 0x64
    .set .Lloc_003f90, sub_003efc + 0x94
    .set .Lloc_003fb8, sub_003efc + 0xbc
    .set .Lloc_00400c, sub_003efc + 0x110
    .set .Lloc_00403c, sub_003efc + 0x140
    .set .Lloc_004064, sub_003efc + 0x168
    .set .Lloc_0040b8, sub_003efc + 0x1bc
    .set .Lloc_0040e8, sub_003efc + 0x1ec
    .set .Lloc_004118, sub_003efc + 0x21c
    .set .Lliteral_004120, sub_003efc + 0x224
    .set .Lliteral_004124, sub_003efc + 0x228
    .set .Lloc_004128, sub_003efc + 0x22c
    .set .Lloc_00412c, sub_003efc + 0x230
    .set .Lloc_004130, sub_003efc + 0x234
    .set .Lloc_004134, sub_003efc + 0x238
    .set .Ldata_004138, sub_003efc + 0x23c
    .set .Lloc_004148, sub_003efc + 0x24c
    .set .Lloc_00414c, sub_003efc + 0x250
    .set .Lloc_004150, sub_003efc + 0x254
    .set .Lloc_004154, sub_003efc + 0x258
    .set .Ldata_004158, sub_003efc + 0x25c
    .set .Lloc_004174, sub_003efc + 0x278
    .set .Lloc_004178, sub_003efc + 0x27c
    .set .Lloc_00417c, sub_003efc + 0x280
    .set .Lloc_004180, sub_003efc + 0x284
    .set .Ldata_004184, sub_003efc + 0x288
    .set .Lloc_0041b8, sub_003efc + 0x2bc
#else
    ldr r0, .Lloc_004128
    vldr s0, .Lliteral_004120
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00412c
    ldr r4, .Lliteral_004124
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fb8
    ldr r0, .Lloc_00412c
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003fb8
    ldr r0, .Lloc_004130
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f90
    ldr r0, .Lloc_004130
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_003f90
    ldr r1, .Lloc_004134
    add r0, pc, #472  @ .Ldata_004138
    str r4, [r1]

@ File offset 0x3f60.
.Lloc_003f60:
    ldr r2, [r1]
    ldr r3, .Lliteral_004124
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f60
    ldr r0, .Lloc_004130
    bl import_veneer_000668

@ File offset 0x3f90.
.Lloc_003f90:
    ldr r0, .Lloc_004134
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_004148
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00412c
    bl import_veneer_000668

@ File offset 0x3fb8.
.Lloc_003fb8:
    ldr r0, .Lloc_00414c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004064
    ldr r0, .Lloc_00414c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_004064
    ldr r0, .Lloc_004150
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00403c
    ldr r0, .Lloc_004150
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_00403c
    ldr r1, .Lloc_004154
    add r0, pc, #332  @ .Ldata_004158
    str r4, [r1]

@ File offset 0x400c.
.Lloc_00400c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004124
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00400c
    ldr r0, .Lloc_004150
    bl import_veneer_000668

@ File offset 0x403c.
.Lloc_00403c:
    ldr r0, .Lloc_004154
    ldr r1, .Lloc_004148
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_004174
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00414c
    bl import_veneer_000668

@ File offset 0x4064.
.Lloc_004064:
    ldr r0, .Lloc_004178
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004118
    ldr r0, .Lloc_004178
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_004118
    ldr r0, .Lloc_00417c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040e8
    ldr r0, .Lloc_00417c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0040e8
    ldr r1, .Lloc_004180
    add r0, pc, #204  @ .Ldata_004184
    str r4, [r1]

@ File offset 0x40b8.
.Lloc_0040b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004124
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0040b8
    ldr r0, .Lloc_00417c
    bl import_veneer_000668

@ File offset 0x40e8.
.Lloc_0040e8:
    ldr r0, .Lloc_004180
    ldr r1, .Lloc_004174
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_0041b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004178
    pop {r4, lr}
    b import_veneer_000668

@ File offset 0x4118.
.Lloc_004118:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4120.
.Lliteral_004120:
    .word 0x3f32b8c3

@ File offset 0x4124.
.Lliteral_004124:
    .word 0x01000193

@ File offset 0x4128.
.Lloc_004128:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x412c.
.Lloc_00412c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4130.
.Lloc_004130:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4134.
.Lloc_004134:
    .fill 0x4, 1, 0x00

@ File offset 0x4138.
.Ldata_004138:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4148.
.Lloc_004148:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x414c.
.Lloc_00414c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4150.
.Lloc_004150:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4154.
.Lloc_004154:
    .fill 0x4, 1, 0x00

@ File offset 0x4158.
.Ldata_004158:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4174.
.Lloc_004174:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4178.
.Lloc_004178:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x417c.
.Lloc_00417c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4180.
.Lloc_004180:
    .fill 0x4, 1, 0x00

@ File offset 0x4184.
.Ldata_004184:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x41b8.
.Lloc_0041b8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x41bc.
.type sub_0041bc, %function
sub_0041bc:
#ifdef CRO_USE_CPP
    cpp_body title_menu_initialize_scenegraph_at_0041bc, 0x2c0
    .set .Lloc_004220, sub_0041bc + 0x64
    .set .Lloc_004250, sub_0041bc + 0x94
    .set .Lloc_004278, sub_0041bc + 0xbc
    .set .Lloc_0042cc, sub_0041bc + 0x110
    .set .Lloc_0042fc, sub_0041bc + 0x140
    .set .Lloc_004324, sub_0041bc + 0x168
    .set .Lloc_004378, sub_0041bc + 0x1bc
    .set .Lloc_0043a8, sub_0041bc + 0x1ec
    .set .Lloc_0043d8, sub_0041bc + 0x21c
    .set .Lliteral_0043e0, sub_0041bc + 0x224
    .set .Lliteral_0043e4, sub_0041bc + 0x228
    .set .Lloc_0043e8, sub_0041bc + 0x22c
    .set .Lloc_0043ec, sub_0041bc + 0x230
    .set .Lloc_0043f0, sub_0041bc + 0x234
    .set .Lloc_0043f4, sub_0041bc + 0x238
    .set .Ldata_0043f8, sub_0041bc + 0x23c
    .set .Lloc_004408, sub_0041bc + 0x24c
    .set .Lloc_00440c, sub_0041bc + 0x250
    .set .Lloc_004410, sub_0041bc + 0x254
    .set .Lloc_004414, sub_0041bc + 0x258
    .set .Ldata_004418, sub_0041bc + 0x25c
    .set .Lloc_004434, sub_0041bc + 0x278
    .set .Lloc_004438, sub_0041bc + 0x27c
    .set .Lloc_00443c, sub_0041bc + 0x280
    .set .Lloc_004440, sub_0041bc + 0x284
    .set .Ldata_004444, sub_0041bc + 0x288
    .set .Lloc_004478, sub_0041bc + 0x2bc
#else
    ldr r0, .Lloc_0043e8
    vldr s0, .Lliteral_0043e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0043ec
    ldr r4, .Lliteral_0043e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004278
    ldr r0, .Lloc_0043ec
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_004278
    ldr r0, .Lloc_0043f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004250
    ldr r0, .Lloc_0043f0
    bl import_veneer_000660
    cmp r0, #0
    beq .Lloc_004250
    ldr r1, .Lloc_0043f4
    add r0, pc, #472  @ .Ldata_0043f8
    str r4, [r1]

@ File offset 0x4220.
.Lloc_004220:
    ldr r2, [r1]
    ldr r3, .Lliteral_0043e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004220
    ldr r0, .Lloc_0043f0
    bl import_veneer_000668

@ File offset 0x4250.
.Lloc_004250:
    ldr r0, .Lloc_0043f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_004408
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0043ec
    bl import_veneer_000668

@ File offset 0x4278.
.Lloc_004278:
    ldr r0, .Lloc_00440c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004324
    ldr r0, .Lloc_00440c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_004324
    ldr r0, .Lloc_004410
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042fc
    ldr r0, .Lloc_004410
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0042fc
    ldr r1, .Lloc_004414
    add r0, pc, #332  @ .Ldata_004418
    str r4, [r1]

@ File offset 0x42cc.
.Lloc_0042cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0043e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042cc
    ldr r0, .Lloc_004410
    bl import_veneer_000668

@ File offset 0x42fc.
.Lloc_0042fc:
    ldr r0, .Lloc_004414
    ldr r1, .Lloc_004408
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_004434
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00440c
    bl import_veneer_000668

@ File offset 0x4324.
.Lloc_004324:
    ldr r0, .Lloc_004438
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043d8
    ldr r0, .Lloc_004438
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0043d8
    ldr r0, .Lloc_00443c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043a8
    ldr r0, .Lloc_00443c
    bl import_veneer_000660
    cmp r0, #0
    nop {0}
    beq .Lloc_0043a8
    ldr r1, .Lloc_004440
    add r0, pc, #204  @ .Ldata_004444
    str r4, [r1]

@ File offset 0x4378.
.Lloc_004378:
    ldr r2, [r1]
    ldr r3, .Lliteral_0043e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004378
    ldr r0, .Lloc_00443c
    bl import_veneer_000668

@ File offset 0x43a8.
.Lloc_0043a8:
    ldr r0, .Lloc_004440
    ldr r1, .Lloc_004434
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000670
    ldr r0, .Lloc_004478
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004438
    pop {r4, lr}
    b import_veneer_000668

@ File offset 0x43d8.
.Lloc_0043d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x43e0.
.Lliteral_0043e0:
    .word 0x3f32b8c3

@ File offset 0x43e4.
.Lliteral_0043e4:
    .word 0x01000193

@ File offset 0x43e8.
.Lloc_0043e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x43ec.
.Lloc_0043ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x43f0.
.Lloc_0043f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x43f4.
.Lloc_0043f4:
    .fill 0x4, 1, 0x00

@ File offset 0x43f8.
.Ldata_0043f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4408.
.Lloc_004408:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x440c.
.Lloc_00440c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4410.
.Lloc_004410:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4414.
.Lloc_004414:
    .fill 0x4, 1, 0x00

@ File offset 0x4418.
.Ldata_004418:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4434.
.Lloc_004434:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4438.
.Lloc_004438:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x443c.
.Lloc_00443c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4440.
.Lloc_004440:
    .fill 0x4, 1, 0x00

@ File offset 0x4444.
.Ldata_004444:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4478.
.Lloc_004478:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x447c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x452c.
.Lloc_00452c:
    .fill 0x4, 1, 0x00

@ File offset 0x4530.
.Lloc_004530:
    .fill 0x4, 1, 0x00

@ File offset 0x4534.
.Lloc_004534:
    .fill 0x4, 1, 0x00

@ File offset 0x4538.
.Lloc_004538:
    .fill 0x4, 1, 0x00

@ File offset 0x453c.
.Lloc_00453c:
    .fill 0x4, 1, 0x00

@ File offset 0x4540.
text_end:
    .fill 0xac0, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x0000003b
    .word 0x00000006, 0x00000000, 0x00010101, 0x0000008a
    .word 0x0000004a, 0x00000000, 0x00000000, 0x00000078
    .word 0x00000074, 0x0000000a, 0x0000000b, 0xc2640000
    .word 0xc2820000, 0x00000078, 0x00000074, 0x0000007c
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x0000003c
    .word 0x00000014, 0x00000000, 0x00010001, 0x0000007c
    .word 0x00000041, 0x00000078, 0x00000010, 0x00000074
    .word 0x00000010, 0x00000327, 0x00000047, 0x00000328
    .word 0x00000049, 0x00000329, 0x0000004b, 0x0000032a
    .word 0x0000004d, 0x0000032b, 0x0000004f, 0x0000032c
    .word 0x00000051, 0x0000032d, 0x00000053, 0x0000032e
    .word 0x00000055, 0x0000032f, 0x00000057, 0x00000330
    .word 0x00000059, 0x00000331, 0x0000005b, 0x00000332
    .word 0x0000005d, 0x00000333, 0x0000005f, 0x00000334
    .word 0x00000061, 0x00000335, 0x00000063, 0x00000336
    .word 0x00000065, 0x00000337, 0x00000067, 0x00000338
    .word 0x00000069, 0x00000000, 0x00000000, 0x00000000
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000012
    .word 0x00000011, 0x00000010, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000c
    .word 0x0000000b, 0x0000000a, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000006
    .word 0x00000005, 0x00000004, 0x0000007c, 0x00000043
    .word 0x00000078, 0x0000000a, 0x00000074, 0x0000000a

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x69543970, 0x4d656c74, 0x31756e65
    .word 0x73655931, 0x69576f4e, 0x776f646e, 0x334e0045
    .word 0x39707041, 0x6c746954, 0x6e654d65, 0x54343175
    .word 0x656c7469, 0x756e654d, 0x6d617246, 0x4e004565
    .word 0x70704133, 0x74695439, 0x654d656c, 0x3831756e
    .word 0x6c746954, 0x6e654d65, 0x776f4c75, 0x72447265
    .word 0x00457761, 0x7041334e, 0x69543970, 0x4d656c74
    .word 0x31756e65, 0x74695438, 0x654d656c, 0x7055756e
    .word 0x44726570, 0x45776172, 0x41334e00, 0x54397070
    .word 0x656c7469, 0x756e654d, 0x69543132, 0x4d656c74
    .word 0x44756e65, 0x4c776172, 0x65747369, 0x4572656e
    .word 0x41334e00, 0x54397070, 0x656c7469, 0x756e654d
    .word 0x6f725034, 0x4e004563, 0x70706133, 0x31697532
    .word 0x49495535, 0x7475706e, 0x7473694c, 0x72656e65
    .word 0x334e0045, 0x34707061, 0x6c6f6f74, 0x654d3831
    .word 0x6957756e, 0x776f646e, 0x7473694c, 0x72656e65
    .word 0x344e0045, 0x326c6667, 0x6f727034, 0x42313163
    .word 0x50657361, 0x65636f72, 0x00457373, 0x7061364e
    .word 0x62696c70, 0x61726635, 0x3631656d, 0x46707041
    .word 0x656d6172, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x6c707061, 0x66356269, 0x656d6172, 0x6c654339
    .word 0x7075536c, 0x00457265, 0x00000000, 0x00000000
    .fill 0x38, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x10, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x28, 1, 0x00
    .word 0xfffffffc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xa98, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "TitleMenu"

@ File offset 0x600a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x600c.
segments:
    .word 0x000180, 0x43c0, 0  @ segment 0
    .word 0x005000, 0x56c, 1  @ segment 1
    .word 0x00a3c8, 0x58, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x6048.
segments_end:
named_exports:
    .word 0x006060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x6073.
export_strings_end:
    .byte 0x00

@ File offset 0x6074.
import_patches:
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005581, 2, 0, 0, 0, 0x0
    cro_patch 0x000055c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00412c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00390c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00414c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00440c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004178 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004438 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003910 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004150 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004410 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00393c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ebc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00417c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00443c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000041c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004001, 2, 0, 0, 0, 0x0
    cro_patch 0x000045c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004041, 2, 0, 0, 0, 0x0
    cro_patch 0x00004601, 2, 1, 0, 0, 0x0
    cro_patch 0x00004101, 2, 0, 0, 0, 0x0
    cro_patch 0x000046c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000043c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00004501, 2, 0, 0, 0, 0x0
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ad8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ad4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004408 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003978 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ef8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004478 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004201, 2, 0, 0, 0, 0x0
    cro_patch 0x000047c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004441, 2, 0, 0, 0, 0x0
    cro_patch 0x00004a01, 2, 1, 0, 0, 0x0
    cro_patch 0x00004401, 2, 0, 0, 0, 0x0
    cro_patch 0x000049c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001e41, 2, 1, 0, 0, 0x0
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002241, 2, 0, 0, 0, 0x8
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002341, 2, 0, 0, 0, 0x8
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002441, 2, 1, 0, 0, 0x8
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0038f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004134 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003914 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004154 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003940 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ec0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004180 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004440 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6cb0.
import_patches_end:
named_imports:
    .word 0x0072a8, 0x006074  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0072b8, 0x006080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0072d9, 0x00608c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0072ed, 0x006098  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x007301, 0x0060a4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x007314, 0x0060c8  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00731b, 0x0060d4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x007322, 0x0060e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x007384, 0x00611c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0073f8, 0x006158  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00747b, 0x006194  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0074c1, 0x0061d0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x007516, 0x00620c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x007574, 0x006248  @ _ZN13WordSetLoader8WaitLoadEv (VA 0x0015e4d4 ARM)
    .word 0x007592, 0x006254  @ _ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE (VA 0x0015e5a0 ARM)
    .word 0x0075ca, 0x006260  @ _ZN13WordSetLoaderC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x0015e720 ARM)
    .word 0x0075fb, 0x00626c  @ _ZN13WordSetLoaderD1Ev (VA 0x0015e844 ARM)
    .word 0x007612, 0x006278  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00763d, 0x006284  @ _ZN3app2ui11UIResponder15SetTouchEnabledEb (VA 0x002e6b10 ARM)
    .word 0x007668, 0x006290  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x007694, 0x00629c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0076d6, 0x0062a8  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x007703, 0x0062c0  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x007768, 0x0062cc  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0077a0, 0x0062e4  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0077db, 0x0062fc  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x007817, 0x006314  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00785a, 0x00632c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00787d, 0x006338  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00789d, 0x006350  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0078bd, 0x00635c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007930, 0x006374  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x007953, 0x00638c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00797c, 0x006398  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x0079b5, 0x0063a4  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x0079df, 0x0063b0  @ _ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x002e782c ARM)
    .word 0x007a4b, 0x0063bc  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x007a8c, 0x0063c8  @ _ZN3app2ui6UIView21SetTextboxPaneMessageEPN2nw3lyt7TextBoxEi (VA 0x002e7918 ARM)
    .word 0x007ac9, 0x0063d4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x007ae4, 0x0063e0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x007b77, 0x0063ec  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x007b94, 0x0063f8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007bc9, 0x006404  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x007c0a, 0x006410  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x007c20, 0x00641c  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x007c48, 0x006428  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x007c6f, 0x006434  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x007c98, 0x006440  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x007cc1, 0x00644c  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x007d0b, 0x006458  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x007d36, 0x006464  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x007db4, 0x006470  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x007de1, 0x00647c  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x007e50, 0x006488  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x007e72, 0x006494  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x007ea0, 0x0064a0  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x007ee1, 0x0064ac  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x007f0a, 0x0064b8  @ _ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE (VA 0x002ec000 ARM)
    .word 0x007f50, 0x0064c4  @ _ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii (VA 0x002ea2e0 ARM)
    .word 0x007f8c, 0x0064d0  @ _ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE (VA 0x00598340)
    .word 0x007fbb, 0x0064dc  @ _ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE (VA 0x00598344)
    .word 0x007fea, 0x0064e8  @ _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
    .word 0x008024, 0x0064f4  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x008047, 0x006500  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x00806b, 0x00650c  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x0080d4, 0x006518  @ _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
    .word 0x0080fb, 0x006524  @ _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
    .word 0x008135, 0x006530  @ _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
    .word 0x008170, 0x00653c  @ _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
    .word 0x0081ae, 0x006548  @ _ZN3App4Tool10TalkWindow21SetEnableMessageBoostEb (VA 0x002cb3bc ARM)
    .word 0x0081e0, 0x006554  @ _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
    .word 0x0081ff, 0x006560  @ _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
    .word 0x008222, 0x00656c  @ _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
    .word 0x00826a, 0x006578  @ _ZN3app4tool13ButtonManager12SetInputModeENS1_9InputModeE (VA 0x002ec018 ARM)
    .word 0x0082a4, 0x006584  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x0082d4, 0x006590  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008306, 0x00659c  @ _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
    .word 0x0083a6, 0x0065a8  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE (VA 0x002fce64 ARM)
    .word 0x00840b, 0x0065b4  @ _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb (VA 0x002fcff8 ARM)
    .word 0x008464, 0x0065c0  @ _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
    .word 0x0084ad, 0x0065cc  @ _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
    .word 0x0084e0, 0x0065d8  @ _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
    .word 0x008514, 0x0065e4  @ _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
    .word 0x008549, 0x0065f0  @ _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
    .word 0x00857f, 0x0065fc  @ _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
    .word 0x0085ad, 0x006608  @ _ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE (VA 0x002d3d44 ARM)
    .word 0x0085f7, 0x006614  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x008622, 0x006620  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x00864b, 0x00662c  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x008675, 0x006638  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x0086e5, 0x006644  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x00874b, 0x006650  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x00878c, 0x00665c  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x008816, 0x006668  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x008857, 0x006674  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x008882, 0x006680  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x0088ae, 0x00668c  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x0088d4, 0x006698  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x00892b, 0x0066a4  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x008958, 0x0066b0  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x00897f, 0x0066bc  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x0089c2, 0x0066c8  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x0089d8, 0x0066d4  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0089fe, 0x0066e0  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x008a34, 0x0066ec  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x008a5c, 0x0066f8  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x008a86, 0x006704  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x008ac8, 0x006710  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x008af4, 0x00671c  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x008b38, 0x006728  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x008ba2, 0x006734  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x008bf5, 0x006740  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x008c55, 0x00677c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x008cc7, 0x0067b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x008d48, 0x0067f4  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x008d68, 0x006800  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x008d9a, 0x00680c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x008de3, 0x006818  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x008e2b, 0x006824  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x008e57, 0x006830  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x008e99, 0x00683c  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x008ed9, 0x006848  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x008f02, 0x006854  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x008f4c, 0x006860  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x008f82, 0x00686c  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x008fab, 0x006878  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x008fd1, 0x006884  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x008ff3, 0x006890  @ _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
    .word 0x009014, 0x00689c  @ _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
    .word 0x009034, 0x0068a8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x009063, 0x0068b4  @ _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
    .word 0x00908b, 0x0068c0  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x0090ba, 0x0068cc  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x0090d0, 0x0068d8  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0090e6, 0x0068e4  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x009105, 0x0068f0  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00913d, 0x0068fc  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00915d, 0x006908  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x009190, 0x006914  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x0091c6, 0x006920  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x0091fd, 0x00692c  @ _ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE (VA 0x003f27d0 ARM)
    .word 0x009244, 0x006938  @ _ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f2874 ARM)
    .word 0x009281, 0x006944  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0092b9, 0x006950  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0092d2, 0x00695c  @ _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
    .word 0x0092fb, 0x006968  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x00932e, 0x006974  @ _ZN8Savedata15MysteryGiftSave12GetBPGiftNumEv (VA 0x0043bc84 ARM)
    .word 0x00935c, 0x006980  @ _ZN8Savedata15MysteryGiftSave14GetItemGiftNumEv (VA 0x0043c0d4 ARM)
    .word 0x00938c, 0x00698c  @ _ZN8Savedata15MysteryGiftSave14GetMameGiftNumEv (VA 0x0043c184 ARM)
    .word 0x0093bc, 0x006998  @ _ZN8Savedata15MysteryGiftSave14GetPokeGiftNumEv (VA 0x0043c234 ARM)
    .word 0x0093ec, 0x0069a4  @ _ZN8Savedata9Situation16GetStartLocationEv (VA 0x00445c24 ARM)
    .word 0x009417, 0x0069b0  @ _ZN8Savedata9Situation18GetSpecialLocationEv (VA 0x00445c2c ARM)
    .word 0x009444, 0x0069bc  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x009464, 0x0069c8  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x009485, 0x0069d4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x0094b3, 0x0069ec  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0094d4, 0x0069f8  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x0094f8, 0x006a04  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009517, 0x006a1c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009536, 0x006a34  @ _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
    .word 0x009563, 0x006a40  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x009594, 0x006a4c  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x0095c3, 0x006a58  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0095f6, 0x006a64  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00961a, 0x006a70  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x009664, 0x006a7c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00968a, 0x006a88  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x0096d6, 0x006a94  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x0096fc, 0x006aa0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x009748, 0x006aac  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x009766, 0x006ab8  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x0097aa, 0x006ac4  @ _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
    .word 0x0097d4, 0x006ad0  @ _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
    .word 0x009804, 0x006adc  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x00982b, 0x006ae8  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00985c, 0x006af4  @ _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
    .word 0x00987a, 0x006b00  @ _ZNK8Savedata8PlayTime11GetPlayHourEv (VA 0x004a8748 ARM)
    .word 0x0098a0, 0x006b0c  @ _ZNK8Savedata8PlayTime13GetPlayMinuteEv (VA 0x004a8750 ARM)
    .word 0x0098c8, 0x006b18  @ _ZNK8Savedata9Situation22HasWarpContinueRequestEv (VA 0x004a8b98 ARM)
    .word 0x0098fa, 0x006b24  @ _ZNK8Savedata9ZukanData15GetPokeGetCountEv (VA 0x004a9258 ARM)
    .word 0x009925, 0x006b30  @ _ZNK8Savedata9ZukanData19GetZenkokuZukanFlagEv (VA 0x004a9c98 ARM)
    .word 0x009954, 0x006b3c  @ _ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE (VA 0x004aa2d0 ARM)
    .word 0x0099aa, 0x006b48  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0099ca, 0x006b54  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x0099df, 0x006b6c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x0099f7, 0x006b78  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x009a1d, 0x006bcc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x009a46, 0x006bd8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x009a70, 0x006bfc  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x009ab4, 0x006c38  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x009b07, 0x006c74  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x72a8.
named_imports_end:
import_strings:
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
    .asciz "_ZN3app2ui11UIResponder15SetTouchEnabledEb"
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
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView20SetTextboxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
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
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE"
    .asciz "_ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii"
    .asciz "_ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE"
    .asciz "_ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE"
    .asciz "_ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool10TalkWindow10CallMsgWinEv"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE"
    .asciz "_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE"
    .asciz "_ZN3App4Tool10TalkWindow21SetEnableMessageBoostEb"
    .asciz "_ZN3App4Tool10TalkWindow3EndEv"
    .asciz "_ZN3App4Tool10TalkWindow5SetupEPvj"
    .asciz "_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE"
    .asciz "_ZN3app4tool13ButtonManager12SetInputModeENS1_9InputModeE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA16ConvFromMyStatusERKN8Savedata8MyStatusE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering6UpdateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering9TerminateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRenderingD1Ev"
    .asciz "_ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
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
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field16ZoneDataAccessorC1EPv"
    .asciz "_ZN5Field16ZoneDataAccessorD1Ev"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet17RegisterPlaceNameEjj"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameData10FormatMainEPN4gfl22fs17FsCtrBackupSystem6ResultE"
    .asciz "_ZN7GameSys8GameData11FormatStartEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactoryC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZN8Savedata15MysteryGiftSave12GetBPGiftNumEv"
    .asciz "_ZN8Savedata15MysteryGiftSave14GetItemGiftNumEv"
    .asciz "_ZN8Savedata15MysteryGiftSave14GetMameGiftNumEv"
    .asciz "_ZN8Savedata15MysteryGiftSave14GetPokeGiftNumEv"
    .asciz "_ZN8Savedata9Situation16GetStartLocationEv"
    .asciz "_ZN8Savedata9Situation18GetSpecialLocationEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3App4Tool10TalkWindow15GetStrWinResultEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK5Field14ZoneDataLoader11GetZoneDataEt"
    .asciz "_ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata6MyItem5CheckEtt"
    .asciz "_ZNK8Savedata8PlayTime11GetPlayHourEv"
    .asciz "_ZNK8Savedata8PlayTime13GetPlayMinuteEv"
    .asciz "_ZNK8Savedata9Situation22HasWarpContinueRequestEv"
    .asciz "_ZNK8Savedata9ZukanData15GetPokeGetCountEv"
    .asciz "_ZNK8Savedata9ZukanData19GetZenkokuZukanFlagEv"
    .asciz "_ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x9b63.
import_strings_end:
    .byte 0x00

@ File offset 0x9b64.
internal_patches:
    cro_patch ((.Lloc_001014 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_001518 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c44 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_001c48 - text_start) << 4), 2, 1, 0, 0, 0x74
    cro_patch ((.Lloc_001c4c - text_start) << 4), 2, 1, 0, 0, 0x48
    cro_patch ((.Lloc_001d70 - text_start) << 4), 2, 1, 0, 0, 0x8c
    cro_patch ((.Lloc_002348 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_002858 - text_start) << 4), 2, 1, 0, 0, 0x11c
    cro_patch ((.Lloc_00285c - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_0036b8 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0038e8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_003ba8 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003e68 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004128 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0043e8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_004534 - text_start) << 4), 2, 0, 0, 0, 0x3524
    cro_patch ((.Lloc_004530 - text_start) << 4), 2, 0, 0, 0, 0x353c
    cro_patch ((.Lloc_00452c - text_start) << 4), 2, 0, 0, 0, 0x37fc
    cro_patch ((.Lloc_004538 - text_start) << 4), 2, 0, 0, 0, 0x3abc
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x3d7c
    cro_patch ((.Lloc_00453c - text_start) << 4), 2, 0, 0, 0, 0x403c
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 0, 0, 0, 0x800
    cro_patch ((.Lloc_000970 - text_start) << 4), 2, 0, 0, 0, 0x80c
    cro_patch ((.Lloc_000974 - text_start) << 4), 2, 0, 0, 0, 0x820
    cro_patch ((.Lloc_000978 - text_start) << 4), 2, 0, 0, 0, 0x83c
    cro_patch ((.Lloc_00097c - text_start) << 4), 2, 0, 0, 0, 0x870
    cro_patch ((.Lloc_000d78 - text_start) << 4), 2, 0, 0, 0, 0xc10
    cro_patch ((.Lloc_000d7c - text_start) << 4), 2, 0, 0, 0, 0xc2c
    cro_patch ((.Lloc_000d80 - text_start) << 4), 2, 0, 0, 0, 0xc74
    cro_patch ((.Lloc_000d84 - text_start) << 4), 2, 0, 0, 0, 0xc9c
    cro_patch ((.Lloc_000d88 - text_start) << 4), 2, 0, 0, 0, 0xcb0
    cro_patch ((.Lloc_000d8c - text_start) << 4), 2, 0, 0, 0, 0xd34
    cro_patch ((.Lloc_000f18 - text_start) << 4), 2, 0, 0, 0, 0xdac
    cro_patch ((.Lloc_000f1c - text_start) << 4), 2, 0, 0, 0, 0xdc4
    cro_patch ((.Lloc_000f20 - text_start) << 4), 2, 0, 0, 0, 0xe18
    cro_patch ((.Lloc_000f24 - text_start) << 4), 2, 0, 0, 0, 0xe48
    cro_patch ((.Lloc_000f28 - text_start) << 4), 2, 0, 0, 0, 0xe88
    cro_patch ((.Lloc_002b08 - text_start) << 4), 2, 0, 0, 0, 0x2a4c
    cro_patch ((.Lloc_002b0c - text_start) << 4), 2, 0, 0, 0, 0x29a0
    cro_patch ((.Lloc_002b10 - text_start) << 4), 2, 0, 0, 0, 0x2a98
    cro_patch ((.Lloc_002b14 - text_start) << 4), 2, 0, 0, 0, 0x2ae4
    cro_patch ((.Lloc_002b18 - text_start) << 4), 2, 0, 0, 0, 0x2d28
    cro_patch ((.Lloc_002b1c - text_start) << 4), 2, 0, 0, 0, 0x2d68
    cro_patch ((.Lloc_002ca0 - text_start) << 4), 2, 0, 0, 0, 0x2d20
    cro_patch ((.Lloc_002ca4 - text_start) << 4), 2, 0, 0, 0, 0x2c94
    cro_patch ((.Lloc_002ca8 - text_start) << 4), 2, 0, 0, 0, 0x2c9c
    cro_patch ((.Lloc_002cac - text_start) << 4), 2, 0, 0, 0, 0x2cb8
    cro_patch ((.Lloc_002cb0 - text_start) << 4), 2, 0, 0, 0, 0x2cc4
    cro_patch ((.Lloc_002cb4 - text_start) << 4), 2, 0, 0, 0, 0x2d04
    cro_patch ((.Lloc_002cc8 - text_start) << 4), 2, 0, 0, 0, 0x2be4
    cro_patch ((.Lloc_002ccc - text_start) << 4), 2, 0, 0, 0, 0x2b60
    cro_patch ((.Lloc_002cd0 - text_start) << 4), 2, 0, 0, 0, 0x2b88
    cro_patch ((.Lloc_002cd4 - text_start) << 4), 2, 0, 0, 0, 0x2b9c
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 0, 0, 0, 0x2b88
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 0, 0, 0, 0x2bc4
    cro_patch ((.Lloc_002d80 - text_start) << 4), 2, 0, 0, 0, 0x2a4c
    cro_patch ((.Lloc_002d84 - text_start) << 4), 2, 0, 0, 0, 0x2c18
    cro_patch ((.Lloc_002d88 - text_start) << 4), 2, 0, 0, 0, 0x2c30
    cro_patch ((.Lloc_002d8c - text_start) << 4), 2, 0, 0, 0, 0x2c18
    cro_patch ((.Lloc_002d90 - text_start) << 4), 2, 0, 0, 0, 0x2c30
    cro_patch ((.Lloc_002d94 - text_start) << 4), 2, 0, 0, 0, 0x2c5c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4324
    cro_patch 0x00043140, 2, 0, 0, 0, 0x432c
    cro_patch 0x00043180, 2, 0, 0, 0, 0x4334
    cro_patch 0x000431c0, 2, 0, 0, 0, 0x4340
    cro_patch 0x00043200, 2, 0, 0, 0, 0x4350
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x3298
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x32a0
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x32a8
    cro_patch 0x00004d81, 2, 0, 0, 0, 0x32b0
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x32b4
    cro_patch 0x00004241, 2, 0, 0, 0, 0x32b8
    cro_patch 0x00004801, 2, 0, 0, 0, 0x32b8
    cro_patch 0x000042c1, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00004881, 2, 0, 0, 0, 0x32bc
    cro_patch 0x00004281, 2, 0, 0, 0, 0x32c0
    cro_patch 0x00004841, 2, 0, 0, 0, 0x32c0
    cro_patch 0x00004481, 2, 0, 0, 0, 0x32c4
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x32c4
    cro_patch 0x00004301, 2, 0, 0, 0, 0x32c8
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x32c8
    cro_patch 0x00004081, 2, 0, 0, 0, 0x32cc
    cro_patch 0x00004641, 2, 0, 0, 0, 0x32cc
    cro_patch ((.Lloc_00335c - text_start) << 4), 2, 0, 0, 0, 0x32d0
    cro_patch 0x00003b01, 2, 0, 0, 0, 0xaf0
    cro_patch 0x00003ac1, 2, 0, 0, 0, 0xb40
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0xb8c
    cro_patch 0x00003c81, 2, 0, 0, 0, 0xb98
    cro_patch 0x00003d81, 2, 0, 0, 0, 0xd4c
    cro_patch 0x00003e01, 2, 0, 0, 0, 0xe98
    cro_patch 0x00003d01, 2, 0, 0, 0, 0xeb8
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0xff0
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x1004
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x128c
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x1290
    cro_patch 0x00004381, 2, 0, 0, 0, 0x13dc
    cro_patch 0x00004341, 2, 0, 0, 0, 0x1560
    cro_patch 0x00004181, 2, 0, 0, 0, 0x1664
    cro_patch 0x00004141, 2, 0, 0, 0, 0x1674
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x1678
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x1690
    cro_patch 0x00004b01, 2, 0, 0, 0, 0x251c
    cro_patch 0x00004941, 2, 0, 0, 0, 0x284c
    cro_patch 0x00004901, 2, 0, 0, 0, 0x2950
    cro_patch 0x00004741, 2, 0, 0, 0, 0x2e58
    cro_patch 0x00004701, 2, 0, 0, 0, 0x2e68
    cro_patch 0x00005041, 2, 0, 0, 0, 0x2e6c
    cro_patch 0x00005081, 2, 0, 0, 0, 0x2e88
    cro_patch 0x00004f41, 2, 0, 0, 0, 0x2e98
    cro_patch 0x00005101, 2, 0, 0, 0, 0x2eac
    cro_patch 0x00005141, 2, 0, 0, 0, 0x2ebc
    cro_patch 0x000050c1, 2, 0, 0, 0, 0x2f88
    cro_patch 0x00005001, 2, 0, 0, 0, 0x2fc0
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0x3228
    cro_patch 0x00004f81, 2, 0, 0, 0, 0x3264
    cro_patch 0x00005601, 2, 0, 0, 0, 0x3300
    cro_patch 0x00005641, 2, 0, 0, 0, 0x3304
    cro_patch 0x00005541, 2, 0, 0, 0, 0x3308
    cro_patch 0x00005501, 2, 0, 0, 0, 0x3340
    cro_patch 0x00003d41, 2, 0, 0, 0, 0x3374
    cro_patch 0x000053c1, 2, 0, 0, 0, 0x3384
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x1688
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x338c
    cro_patch 0x00004e81, 2, 0, 0, 0, 0x3414
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x3428
    cro_patch 0x00003ec1, 2, 0, 0, 0, 0x3434
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x3440
    cro_patch 0x000052c1, 2, 0, 0, 0, 0x3454
    cro_patch 0x00005301, 2, 0, 0, 0, 0x3470
    cro_patch 0x00005401, 2, 0, 0, 0, 0x3478
    cro_patch 0x00005381, 2, 0, 0, 0, 0x2eb4
    cro_patch 0x00005341, 2, 0, 0, 0, 0x3480
    cro_patch 0x00005281, 2, 0, 0, 0, 0x2fb8
    cro_patch 0x00005241, 2, 0, 0, 0, 0x34b0
    cro_patch 0x00005201, 2, 0, 0, 0, 0x34ec
    cro_patch 0x00001ec1, 2, 1, 0, 0, 0x224
    cro_patch 0x00001f41, 2, 1, 0, 0, 0x22c
    cro_patch 0x00003a81, 2, 1, 0, 0, 0x1a0
    cro_patch 0x00003b81, 2, 1, 0, 0, 0x1a8
    cro_patch 0x00003e81, 2, 1, 0, 0, 0x1a8
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x1c8
    cro_patch 0x00004581, 2, 1, 0, 0, 0x1d4
    cro_patch 0x00004c01, 2, 1, 0, 0, 0x1d4
    cro_patch 0x00004e41, 2, 1, 0, 0, 0x1d4
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x1fc
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x204
    cro_patch 0x000051c1, 2, 1, 0, 0, 0x204
    cro_patch 0x000054c1, 2, 1, 0, 0, 0x234
    cro_patch 0x00002141, 2, 1, 0, 0, 0x23c
    cro_patch 0x00001b81, 2, 1, 0, 0, 0x244
    cro_patch 0x00002281, 2, 1, 0, 0, 0x313
    cro_patch 0x00002301, 2, 1, 0, 0, 0x32e
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x24c
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x26a
    cro_patch 0x00001cc1, 2, 1, 0, 0, 0x28b
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x2b0
    cro_patch 0x00002001, 2, 1, 0, 0, 0x2d5
    cro_patch 0x00002081, 2, 1, 0, 0, 0x2fd
    cro_patch 0x00002381, 2, 1, 0, 0, 0x34e
    cro_patch 0x00002401, 2, 1, 0, 0, 0x368
    cro_patch 0x00002481, 2, 1, 0, 0, 0x38a
    cro_patch ((.Lloc_000c6c - text_start) << 4), 2, 1, 0, 0, 0x3ac
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 1, 0, 0, 0x3ac
    cro_patch ((.Lloc_000d08 - text_start) << 4), 2, 1, 0, 0, 0x3ac
    cro_patch ((.Lloc_001408 - text_start) << 4), 2, 1, 0, 0, 0x3bc
    cro_patch ((.Lloc_0017e0 - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_002fd4 - text_start) << 4), 2, 1, 0, 0, 0x45c
    cro_patch ((.Lloc_0033a4 - text_start) << 4), 2, 1, 0, 0, 0x4f4
    cro_patch ((.Lloc_0033e0 - text_start) << 4), 2, 1, 0, 0, 0x550
    cro_patch ((.Lloc_003414 - text_start) << 4), 2, 1, 0, 0, 0x550
    cro_patch ((.Lloc_0034bc - text_start) << 4), 2, 1, 0, 0, 0x550
    cro_patch ((.Lloc_0034f0 - text_start) << 4), 2, 1, 0, 0, 0x550
    cro_patch ((.Lloc_003668 - text_start) << 4), 2, 1, 0, 0, 0x550
    cro_patch ((.Lloc_0036a0 - text_start) << 4), 2, 1, 0, 0, 0x550
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x43a8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x43c0
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x56c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x56c

@ File offset 0xa3c8.
data:
internal_patches_end:
data_start:
    .fill 0x58, 1, 0x00

@ File offset 0xa420.
data_end:
    .fill 0xbe0, 1, 0xcc

cro_end:
