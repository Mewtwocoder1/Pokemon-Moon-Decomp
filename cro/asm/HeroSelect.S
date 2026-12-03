#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x11790ce4, 0xccf64dfb, 0x1bfb87fe, 0x4aaf80a7
    .word 0x4af32326, 0xb0ea1994, 0x8b7a6353, 0xdb7f12ad
    .word 0x34f136a9, 0xe81955e0, 0x0a3d1fb2, 0x9c4bf8c2
    .word 0x8fe20070, 0x942545bd, 0x9aca36e8, 0xf5c963f5
    .word 0xae4cc277, 0xfbed25fe, 0xa0e7a27b, 0x826cbeb1
    .word 0x2d39895f, 0x87fd1ebc, 0x9b62905b, 0x5893cd49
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
    .word 0x005060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x006094, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0081b4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0081b4, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii (VA 0x002ea2e0 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool10MenuWindow13RemoveSubViewEv (VA 0x002e76bc ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN8Savedata8MyStatus6SetSexEh (VA 0x00443cb0 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN6System7DressUp29GetDressUpParamDefaultHeroineEPN7poke_3d5model12DressUpParamE (VA 0x003ed79c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN6System7DressUp26GetDressUpParamDefaultHeroEPN7poke_3d5model12DressUpParamE (VA 0x003ed72c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4tool27AppToolTrainerIconRendering29OutputDefaultMyStatusIconDataEjPN8Savedata8MyStatus9ICON_DATAE (VA 0x002fd74c ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN8Savedata8MyStatus7SetIconERKNS0_9ICON_DATAE (VA 0x00443ccc ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN8Savedata8MyStatus10SetDressupEN7poke_3d5model12DressUpParamE (VA 0x00443920 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN8Savedata7Fashion28InitializeDefaultFashionItemEb (VA 0x00442ffc ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN8Savedata17JoinFestaDataSave24InitializeDefaultPatternEh (VA 0x0043ebec ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE (VA 0x002ca644 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE (VA 0x002ec000 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import StrInput anonymous export (segment 0+0x63bc)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import StrInput anonymous export (segment 0+0x62b8)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN8Savedata8MyStatus13SetNameStringEPN4gfl23str6StrBufE (VA 0x00443958 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ File offset 0x560.
.type sub_000560, %function
sub_000560:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_000588
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000180

@ File offset 0x588.
.Lloc_000588:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000188

@ File offset 0x598.
.type sub_000598, %function
sub_000598:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #8]
    ldr r6, [sp, #40]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_0005ec
    ldr r0, [r4]
    mov r9, #0
    ldr r1, [r0, #8]
    str r3, [r4, #28]
    str r6, [r4, #16]
    lsl r0, r3, #2
    strb r9, [r4, #36]
    bl import_veneer_000190
    cmp r0, #0
    str r0, [r4, #12]
    beq .Lloc_000608
    b .Lloc_00061c

@ File offset 0x5ec.
.Lloc_0005ec:
    add sp, sp, #12
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198

@ File offset 0x608.
.Lloc_000608:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x61c.
.Lloc_00061c:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_000684
    and r0, r0, #1
    cmp r0, #1
    mov r1, #0
    bne .Lloc_000648
    ldr r3, [r4, #12]
    ldr r2, [r5]
    mov r1, #1
    str r2, [r3]

@ File offset 0x648.
.Lloc_000648:
    ldr r2, [r4, #28]
    cmp r2, r0
    bls .Lloc_000684

@ File offset 0x654.
.Lloc_000654:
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
    bhi .Lloc_000654

@ File offset 0x684.
.Lloc_000684:
    mov r0, r7
    bl import_veneer_0001a0
    mov r8, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001a8
    mov r5, r0
    mov r0, r7
    bl import_veneer_0001b0
    str r9, [sp]
    str r9, [sp, #4]
    ldr ip, [r4, #8]
    mov r1, r0
    mov r3, r8
    mov r2, r5
    mov r0, ip
    bl import_veneer_0001b8
    ldr r0, [r4, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001c0

@ File offset 0x6d8.
.type sub_0006d8, %function
sub_0006d8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_000700
    ldr r0, [r4, #8]
    cmp r0, #0
    blne import_veneer_0001c8
    mov r0, #1
    strb r0, [r4, #36]

@ File offset 0x700.
.Lloc_000700:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_000718
    bl import_veneer_0001d0
    mov r0, #0
    str r0, [r4, #12]

@ File offset 0x718.
.Lloc_000718:
    pop {r4, pc}

@ File offset 0x71c.
.type sub_00071c, %function
sub_00071c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_000748
    cmp r0, #1
    beq .Lloc_00079c
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_0007cc
    b .Lloc_0007c8

@ File offset 0x748.
.Lloc_000748:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000770
    ldr r1, [r4]
    add r2, r4, #20
    bl import_veneer_0001e0

@ File offset 0x770.
.Lloc_000770:
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_0007bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    nop {0}
    nop {0}
    b .Lloc_0007bc

@ File offset 0x79c.
.Lloc_00079c:
    ldr r0, [r4, #8]
    bl import_veneer_0001e8
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0007c8

@ File offset 0x7bc.
.Lloc_0007bc:
    ldrb r0, [r4, #24]
    add r0, r0, #1
    strb r0, [r4, #24]

@ File offset 0x7c8.
.Lloc_0007c8:
    mov r0, #0

@ File offset 0x7cc.
.Lloc_0007cc:
    pop {r4, pc}

@ File offset 0x7d0.
.type sub_0007d0, %function
sub_0007d0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #25]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000864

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
.Lloc_0007f4:
    .fill 0x4, 1, 0x00

@ File offset 0x7f8.
.Lloc_0007f8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fc.
.type sub_0007fc, %function
sub_0007fc:
    mov r0, #1

@ File offset 0x800.
.Lloc_000800:
    strb r0, [r4, #25]
    b .Lloc_000864

@ File offset 0x808.
.type sub_000808, %function
sub_000808:
    ldr r0, [r4, #8]
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    b .Lloc_000858

@ File offset 0x81c.
.type sub_00081c, %function
sub_00081c:
    ldr r0, [r4, #8]
    bl import_veneer_000200
    cmp r0, #0
    ldrbne r0, [r4, #25]
    addne r0, r0, #1
    beq .Lloc_000864
    b .Lloc_000800

@ File offset 0x838.
.type sub_000838, %function
sub_000838:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000858
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x858.
.Lloc_000858:
    ldrb r0, [r4, #25]
    add r0, r0, #1
    strb r0, [r4, #25]

@ File offset 0x864.
.Lloc_000864:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x86c.
.type sub_00086c, %function
sub_00086c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x874.
.Lloc_000874:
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
    bl import_veneer_000208
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8ac.
.type sub_0008ac, %function
sub_0008ac:
#ifdef CRO_USE_CPP
    cpp_body hero_select_forward_present_member_at_0008ac, 0x14
    .set .Lloc_0008bc, sub_0008ac + 0x10
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0008bc
    b import_veneer_0001e8

@ File offset 0x8bc.
.Lloc_0008bc:
    bx lr
#endif

@ File offset 0x8c0.
.type sub_0008c0, %function
sub_0008c0:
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

@ File offset 0x8f4.
.type sub_0008f4, %function
sub_0008f4:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #1
    bne .Lloc_000954
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov r1, #0
    bl import_veneer_000210
    ldr r0, .Lloc_000958
    ldr r1, .Lloc_00095c
    mov r2, #3
    ldr r0, [r0]
    str r0, [sp]
    ldr r3, [r1]
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000218
    mov r2, #0
    mov r1, #1
    strb r2, [r4, #25]
    mov r0, #2
    strb r1, [r4, #26]
    strb r0, [r4, #24]

@ File offset 0x954.
.Lloc_000954:
    pop {r3, r4, r5, pc}

@ Import _ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE (VA 0x00598344)
@ File offset 0x958.
.Lloc_000958:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE (VA 0x00598340)
@ File offset 0x95c.
.Lloc_00095c:
    .fill 0x4, 1, 0x00

@ File offset 0x960.
.type sub_000960, %function
sub_000960:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    moveq r0, #1
    movne r0, #2
    strb r0, [r4, #25]
    ldrb r0, [r4, #26]
    cmp r0, #0
    beq .Lloc_0009b0
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000220
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov r1, #1
    bl import_veneer_000210
    mov r1, #0
    mov r0, #4
    strb r1, [r4, #26]
    strb r0, [r4, #24]

@ File offset 0x9b0.
.Lloc_0009b0:
    pop {r4, pc}

@ File offset 0x9b4.
.type sub_0009b4, %function
sub_0009b4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #26]
    cmp r0, #0
    beq .Lloc_0009f4
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000220
    ldr r0, [r4, #4]
    ldr r0, [r0]
    mov r1, #1
    bl import_veneer_000210
    mov r1, #0
    mov r0, #4
    strb r1, [r4, #26]
    strb r0, [r4, #24]

@ File offset 0x9f4.
.Lloc_0009f4:
    pop {r4, pc}

@ File offset 0x9f8.
.type sub_0009f8, %function
sub_0009f8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_000a20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0xa20.
.Lloc_000a20:
    ldr r0, [r4, #16]
    pop {r4, lr}
    b import_veneer_000228

@ File offset 0xa2c.
.type sub_000a2c, %function
sub_000a2c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, .Lloc_000b24
    mov r7, #0
    stm r4, {r0, r1, r2, r3, r7}
    mov r0, r1
    str r7, [r4, #20]
    strb r7, [r4, #24]
    strb r7, [r4, #25]
    strb r7, [r4, #26]
    bl sub_002bf8
    mov r1, r0
    mov r0, #348
    bl import_veneer_0001d8
    movs r6, r0
    beq .Lloc_000a9c
    ldr r0, [r4, #8]
    ldr r0, [r0, #20]
    mov r5, r0
    ldr r0, [r4, #4]
    ldr r0, [r0, #4]
    mov r1, r0
    str r7, [sp]
    ldr r2, [r4, #12]
    mov r3, r5
    mov r0, r6
    bl import_veneer_000230

@ File offset 0xa9c.
.Lloc_000a9c:
    mov r1, r4
    str r0, [r4, #16]
    bl import_veneer_000238
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0, #24]
    str r7, [sp]
    str r7, [sp, #4]
    ldr ip, [r4, #16]
    mov r1, r0
    mov r3, #0
    mov r2, #15
    mov r0, ip
    bl import_veneer_000240
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0, #24]
    str r7, [sp]
    str r7, [sp, #4]
    ldr ip, [r4, #16]
    mov r1, r0
    mov r3, #1
    mov r2, #16
    mov r0, ip
    bl import_veneer_000240
    ldr r0, [r4, #4]
    nop {0}
    ldr r0, [r0]
    ldr r1, [r4, #16]
    nop {0}
    bl import_veneer_000248
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0xb24.
.Lloc_000b24:
    .fill 0x4, 1, 0x00

@ File offset 0xb28.
.type sub_000b28, %function
sub_000b28:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000b74
    ldr r0, [r0, #16]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000b68
    bl import_veneer_000250
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000b68
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #16]

@ File offset 0xb68.
.Lloc_000b68:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0xb74.
.Lloc_000b74:
    .fill 0x4, 1, 0x00

@ File offset 0xb78.
.type sub_000b78, %function
sub_000b78:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_000bc0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000bb8
    bl import_veneer_000250
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_000bb8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #16]

@ File offset 0xbb8.
.Lloc_000bb8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xbc0.
.Lloc_000bc0:
    .fill 0x4, 1, 0x00

@ File offset 0xbc4.
.type sub_000bc4, %function
sub_000bc4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    cmp r0, #0
    blne import_veneer_000260
    ldr r0, [r4, #4]
    cmp r0, #1
    movne r0, #0
    moveq r0, #2
    pop {r4, pc}

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000268
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r1, [r4, #58]
    mov r8, #4
    mov r6, #34
    ldr r5, [r0, #8]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_000d6c

@ File offset 0xc24.
.Lloc_000c24:
    .fill 0x4, 1, 0x00

@ File offset 0xc28.
.Lloc_000c28:
    .fill 0x4, 1, 0x00

@ File offset 0xc2c.
.Lloc_000c2c:
    .fill 0x4, 1, 0x00

@ File offset 0xc30.
.Lloc_000c30:
    .fill 0x4, 1, 0x00

@ File offset 0xc34.
.Lloc_000c34:
    .fill 0x4, 1, 0x00

@ File offset 0xc38.
.Lloc_000c38:
    .fill 0x4, 1, 0x00

@ File offset 0xc3c.
.type sub_000c3c, %function
sub_000c3c:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000270
    mov r0, #1
    strb r0, [r4, #58]

@ File offset 0xc58.
.type sub_000c58, %function
sub_000c58:
    mov r0, r7
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_000d6c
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
    bl import_veneer_000280
    mov r0, #2
    strb r0, [r4, #58]

@ File offset 0xca0.
.type sub_000ca0, %function
sub_000ca0:
    add r0, r4, #52
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000d6c
    mov r1, r5
    mov r0, r7
    bl import_veneer_000290
    mov r0, #3
    strb r0, [r4, #58]

@ File offset 0xcc8.
.type sub_000cc8, %function
sub_000cc8:
    mov r0, r7
    bl import_veneer_000298
    cmp r0, #0
    strbne r8, [r4, #58]
    beq .Lloc_000d6c

@ File offset 0xcdc.
.type sub_000cdc, %function
sub_000cdc:
    mov r1, r5
    mov r0, #48
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d00
    ldr r1, [r4, #52]
    mov r2, r5
    bl import_veneer_0002a0

@ File offset 0xd00.
.Lloc_000d00:
    cmp r0, #0
    str r0, [r4, #60]
    bne .Lloc_000d20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0xd20.
.Lloc_000d20:
    mov r1, r5
    mov r0, #40
    bl import_veneer_0001d8
    cmp r0, #0
    movne r1, r5
    blne import_veneer_0002a8
    cmp r0, #0
    str r0, [r4, #64]
    bne .Lloc_000d58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0xd58.
.Lloc_000d58:
    mov r0, #5
    strb r0, [r4, #58]

@ File offset 0xd60.
.type sub_000d60, %function
sub_000d60:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd6c.
.Lloc_000d6c:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd78.
.type sub_000d78, %function
sub_000d78:
#ifdef CRO_USE_CPP
    cpp_body hero_select_set_word_4, 12
#else
    mov r1, #1
    str r1, [r0, #4]
    bx lr
#endif

@ File offset 0xd84.
.type sub_000d84, %function
sub_000d84:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r9, #1
    ldr r1, [r0, #36]
    ldrb r2, [r0, #57]
    ldrb r0, [r0, #56]
    mov r8, #0
    ldr r5, [r1, #8]
    ldr r1, .Lloc_000ec0
    cmp r2, #5
    ldr r7, [r1, r0, lsl #2]
    add r1, r1, #8
    ldr r6, [r1, r0, lsl #2]
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_000ea8

@ File offset 0xdc4.
.Lloc_000dc4:
    .fill 0x4, 1, 0x00

@ File offset 0xdc8.
.Lloc_000dc8:
    .fill 0x4, 1, 0x00

@ File offset 0xdcc.
.Lloc_000dcc:
    .fill 0x4, 1, 0x00

@ File offset 0xdd0.
.Lloc_000dd0:
    .fill 0x4, 1, 0x00

@ File offset 0xdd4.
.Lloc_000dd4:
    .fill 0x4, 1, 0x00

@ File offset 0xdd8.
.type sub_000dd8, %function
sub_000dd8:
    mov r3, #255
    mov r2, #0
    mov r1, r5
    mov r0, r7
    bl import_veneer_000270
    strb r9, [r4, #57]

@ File offset 0xdf0.
.type sub_000df0, %function
sub_000df0:
    mov r0, r7
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_000ea8
    mov r1, #128
    add r2, sp, #8
    mov r0, #255
    str r1, [sp, #4]
    stm r2, {r0, r8}
    mov r3, r5
    str r8, [sp, #16]
    str r9, [sp]
    ldrb r0, [r4, #56]
    mov r1, r6
    add r0, r4, r0, lsl #2
    add r2, r0, #44
    mov r0, r7
    bl import_veneer_000280
    mov r0, #2
    strb r0, [r4, #57]

@ File offset 0xe44.
.type sub_000e44, %function
sub_000e44:
    ldrb r0, [r4, #56]
    add r0, r4, r0, lsl #2
    add r0, r0, #44
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000ea8
    mov r1, r5
    mov r0, r7
    bl import_veneer_000290
    mov r0, #3
    strb r0, [r4, #57]

@ File offset 0xe74.
.type sub_000e74, %function
sub_000e74:
    mov r0, r7
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_000ea8
    ldrb r0, [r4, #56]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #2
    strb r0, [r4, #56]
    movcs r0, #4
    strbcc r8, [r4, #57]
    strbcs r0, [r4, #57]

@ File offset 0xea8.
.Lloc_000ea8:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xeb4.
.type sub_000eb4, %function
sub_000eb4:
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xec0.
.Lloc_000ec0:
    .fill 0x4, 1, 0x00

@ File offset 0xec4.
.type sub_000ec4, %function
sub_000ec4:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #76]
    mov r4, #0
    cmp r0, #0
    beq .Lloc_000f0c
    bl sub_001168
    cmp r0, #0
    beq .Lloc_000fd8
    ldr r0, [r5, #76]
    bl import_veneer_0002b0
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_000f0c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r4, [r5, #76]

@ File offset 0xf0c.
.Lloc_000f0c:
    ldr r0, [r5, #72]
    cmp r0, #0
    beq .Lloc_000f44
    bl sub_0020dc
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd8
    ldr r0, [r5, #72]
    cmp r0, #0
    beq .Lloc_000f44
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r4, [r5, #72]

@ File offset 0xf44.
.Lloc_000f44:
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_000f74
    bl sub_0007d0
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd8
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_000f74
    bl import_veneer_000258
    str r4, [r5, #80]

@ File offset 0xf74.
.Lloc_000f74:
    ldr r0, [r5, #60]
    cmp r0, #0
    beq .Lloc_000f90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r4, [r5, #60]

@ File offset 0xf90.
.Lloc_000f90:
    ldr r0, [r5, #64]
    cmp r0, #0
    beq .Lloc_000fb0
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r4, [r5, #64]

@ File offset 0xfb0.
.Lloc_000fb0:
    mov r4, #0

@ File offset 0xfb4.
.Lloc_000fb4:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #44]
    bl import_veneer_0002c0
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_000fb4
    ldr r0, [r5, #52]
    bl import_veneer_0002c0
    mov r0, #2

@ File offset 0xfd8.
.Lloc_000fd8:
    pop {r4, r5, r6, pc}

@ File offset 0xfdc.
.type sub_000fdc, %function
sub_000fdc:
#ifdef CRO_USE_CPP
    cpp_body hero_select_forward_present_member_at_000fdc, 0x14
    .set .Lloc_000fec, sub_000fdc + 0x10
#else
    ldr r0, [r0, #72]
    cmp r0, #0
    beq .Lloc_000fec
    b import_veneer_0002c8

@ File offset 0xfec.
.Lloc_000fec:
    bx lr
#endif

@ File offset 0xff0.
.type sub_000ff0, %function
sub_000ff0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    bl sub_000bec
    cmp r0, #0
    beq .Lloc_0010a0
    ldrb r0, [r4, #59]
    cmp r0, #0
    beq .Lloc_001028
    cmp r0, #1
    beq .Lloc_00107c
    cmp r0, #2
    beq .Lloc_0010a8
    b .Lloc_00109c

@ File offset 0x1028.
.Lloc_001028:
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001050
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_0008c0

@ File offset 0x1050.
.Lloc_001050:
    cmp r0, #0
    str r0, [r4, #80]
    bne .Lloc_001090
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198
    nop {0}
    nop {0}
    b .Lloc_001090

@ File offset 0x107c.
.Lloc_00107c:
    ldr r0, [r4, #80]
    bl sub_00071c
    cmp r0, #0
    nop {0}
    beq .Lloc_00109c

@ File offset 0x1090.
.Lloc_001090:
    ldrb r0, [r4, #59]
    add r0, r0, #1
    strb r0, [r4, #59]

@ File offset 0x109c.
.Lloc_00109c:
    mov r0, #0

@ File offset 0x10a0.
.Lloc_0010a0:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x10a8.
.Lloc_0010a8:
    mov r0, r4
    bl sub_000d84
    cmp r0, #0
    nop {0}
    beq .Lloc_0010a0
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #212
    mov r1, r5
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010ec
    add r1, r4, #36
    ldr r3, [r4, #80]
    ldm r1, {r1, r2}
    bl sub_002464

@ File offset 0x10ec.
.Lloc_0010ec:
    add r1, r4, #60
    ldm r1, {r1, r2}
    str r0, [r4, #72]
    stm sp, {r1, r2}
    ldr r1, [r4, #68]
    ldrd r2, [r4, #44]
    bl sub_002204
    ldr r0, [r4, #72]
    add r1, r4, #24
    str r1, [r0, #136]
    mov r1, r5
    mov r0, #156
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001138
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_001398

@ File offset 0x1138.
.Lloc_001138:
    str r0, [r4, #76]
    ldr r1, [r4, #44]
    ldrd r2, [r4, #60]
    bl sub_0011ec
    ldrd r0, [r4, #72]
    nop {0}
    bl import_veneer_000248
    add sp, sp, #12
    mov r0, #2
    pop {r4, r5, pc}

@ File offset 0x1160.
.type sub_001160, %function
sub_001160:
#ifdef CRO_USE_CPP
    cpp_body hero_select_forward_at_001160, 0x4
#else
    b import_veneer_000258
#endif

@ File offset 0x1164.
.type sub_001164, %function
sub_001164:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x1168.
.type sub_001168, %function
sub_001168:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_00118c
    bl sub_002094
    bl import_veneer_000258
    mov r0, #0
    str r0, [r4, #148]

@ File offset 0x118c.
.Lloc_00118c:
    mov r0, r4
    bl import_veneer_0002d0
    mov r0, r4
    nop {0}
    bl import_veneer_0002d8
    mov r0, #1
    pop {r4, pc}

@ File offset 0x11a8.
.type sub_0011a8, %function
sub_0011a8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002e0
    ldrb r1, [r4, #152]
    cmp r1, #1
    bls .Lloc_0011e4
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_0002e8

@ File offset 0x11e4.
.Lloc_0011e4:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x11ec.
.type sub_0011ec, %function
sub_0011ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #72
    mov r5, r1
    strd r2, [r4, #140]
    bl import_veneer_0002f0
    str r0, [r4, #136]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_0002f8
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000300
    ldr r1, .Lloc_00130c
    add lr, sp, #56
    mov r0, #0
    mov r3, #8
    ldm r1, {r2, r6, ip}
    stm lr, {r2, r6, ip}
    add ip, sp, #28
    ldr r2, [r4, #128]
    ldr r6, [r2, #8]
    str r5, [sp, #56]
    vldr s3, [r1, #28]
    add r1, r1, #12
    add r2, sp, #56
    vldmia r1, {s0-s2}
    add r1, sp, #36
    vstr s3, [sp, #52]
    vstmia r1, {s0-s2}
    str r5, [sp, #48]
    ldr r1, [r4, #144]
    str r0, [sp, #24]
    mov r5, #1
    str r1, [sp, #20]
    stm ip, {r0, r3}
    add r1, sp, #36
    ldr r0, [r4, #140]
    mov r3, r5
    str r0, [sp, #16]
    add r0, sp, #8
    stm sp, {r2, r5}
    stm r0, {r1, r5}
    mov r2, #0
    ldr r1, [r4, #128]
    mov r0, r4
    bl import_veneer_000308
    mov r1, #0
    mov r0, r4
    bl import_veneer_000210
    mov r1, r6
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_0012ec
    add r1, r4, #140
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #128]
    mov r1, r4
    bl sub_002030

@ File offset 0x12ec.
.Lloc_0012ec:
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r0, [r4, #148]
    bl sub_001ffc
    strb r5, [r4, #152]
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x130c.
.Lloc_00130c:
    .fill 0x4, 1, 0x00

@ File offset 0x1310.
.type sub_001310, %function
sub_001310:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000310
    ldrb r0, [r4, #152]
    cmp r0, #2
    beq .Lloc_001340
    cmp r0, #4
    beq .Lloc_00136c
    cmp r0, #5
    moveq r0, #6
    bne .Lloc_001368
    b .Lloc_001390

@ File offset 0x1340.
.Lloc_001340:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_001360
    mov r1, #1
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001368

@ File offset 0x1360.
.Lloc_001360:
    mov r0, #3
    strb r0, [r4, #152]

@ File offset 0x1368.
.Lloc_001368:
    pop {r4, pc}

@ File offset 0x136c.
.Lloc_00136c:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_00138c
    mov r1, #1
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_001368

@ File offset 0x138c.
.Lloc_00138c:
    mov r0, #5

@ File offset 0x1390.
.Lloc_001390:
    strb r0, [r4, #152]
    pop {r4, pc}

@ File offset 0x1398.
.type sub_001398, %function
sub_001398:
#ifdef CRO_USE_CPP
    cpp_body hero_select_call_and_return_at_001398_uint32, 0x44
    .set .Lloc_0013d8, sub_001398 + 0x40
#else
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000320
    ldr r2, .Lloc_0013d8
    mov r1, #0
    str r1, [r0, #136]
    str r2, [r0]
    str r1, [r0, #140]
    str r1, [r0, #144]
    str r1, [r0, #148]
    strd r4, [r0, #128]
    strb r1, [r0, #152]
    pop {r4, r5, r6, pc}

@ File offset 0x13d8.
.Lloc_0013d8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x13dc.
.type sub_0013dc, %function
sub_0013dc:
#ifdef CRO_USE_CPP
    cpp_body hero_select_release_result_at_0013dc, 0x10
#else
    push {r4, lr}
    bl import_veneer_000328
    pop {r4, lr}
    b import_veneer_000258
#endif

@ File offset 0x13ec.
.type sub_0013ec, %function
sub_0013ec:
#ifdef CRO_USE_CPP
    cpp_body hero_select_forward_at_0013ec, 0x4
#else
    b import_veneer_000328
#endif

@ File offset 0x13f0.
.type sub_0013f0, %function
sub_0013f0:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x13f8.
.type sub_0013f8, %function
sub_0013f8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    mov r1, r2
    ldr r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_001550
    ldrb r0, [r4, #192]
    cmp r0, #0
    bne .Lloc_001550
    ldrb r0, [r4, #184]
    mov r8, #1
    cmp r0, #1
    ldrbeq r0, [r4, #185]
    cmpeq r0, #0
    bne .Lloc_001538
    ldr r3, [r4, #188]
    mov r0, #0
    str r0, [sp]
    ldr r0, [r4, #208]
    lsr r5, r3, #2
    and r6, r3, #3
    mov r2, r5
    bl import_veneer_000330
    ldr r0, [r4, #208]
    mov r1, #4
    bl import_veneer_000338
    cmp r0, #0
    bne .Lloc_001480
    ldr r0, [r4, #208]
    mov r1, #8
    bl import_veneer_000338
    cmp r0, #0
    beq .Lloc_001488

@ File offset 0x1480.
.Lloc_001480:
    bic r5, r8, r5
    b .Lloc_0014dc

@ File offset 0x1488.
.Lloc_001488:
    ldr r0, [r4, #208]
    mov r1, #1
    bl import_veneer_000338
    cmp r0, #0
    nop {0}
    beq .Lloc_0014b4
    cmp r6, #0
    moveq r6, #3
    subne r6, r6, #1
    bne .Lloc_0014dc
    b .Lloc_001480

@ File offset 0x14b4.
.Lloc_0014b4:
    ldr r0, [r4, #208]
    mov r1, #2
    bl import_veneer_000338
    cmp r0, #0
    nop {0}
    beq .Lloc_0014dc
    cmp r6, #3
    moveq r6, #0
    addne r6, r6, #1
    beq .Lloc_001480

@ File offset 0x14dc.
.Lloc_0014dc:
    ldr r0, [r4, #188]
    add r5, r6, r5, lsl #2
    cmp r0, r5
    beq .Lloc_001538
    ldr r0, [r4, #164]
    ldr r0, [r0, #12]
    ldr r3, [r4, #172]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl sub_001fb0
    ldr r1, .Lloc_001558
    mov r3, #1
    ldr r0, [r4, #164]
    mov r2, r3
    ldr r1, [r1, r5, lsl #2]
    bl sub_001ffc
    mov r3, #0
    ldr r0, .Lliteral_00155c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000340
    str r5, [r4, #188]

@ File offset 0x1538.
.Lloc_001538:
    mov r2, #0
    mov r1, #16
    mov r0, r7
    bl import_veneer_000348
    cmp r0, #0
    strbne r8, [r4, #192]

@ File offset 0x1550.
.Lloc_001550:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1558.
.Lloc_001558:
    .fill 0x4, 1, 0x00

@ File offset 0x155c.
.Lliteral_00155c:
    .word 0x00050005

@ File offset 0x1560.
.type sub_001560, %function
sub_001560:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #104
    mov r4, r0
    add r6, sp, #56
    mov r9, #0
    mov r3, #8
    ldr r2, .Lloc_001834
    add r0, r2, #144
    ldm r0, {r0, r5, ip}
    stm r6, {r0, r5, ip}
    add r6, sp, #36
    ldr r0, [r4, #132]
    ldr r8, [r0, #8]
    add r0, r2, #156
    str r1, [sp, #56]
    ldr r5, [r2, #164]
    ldm r0, {r0, ip}
    ldr r2, [r2, #172]
    str r5, [sp, #44]
    stm r6, {r0, ip}
    add r0, sp, #48
    add r5, sp, #4
    stm r0, {r1, r2}
    add r2, sp, #20
    ldr r1, [r4, #152]
    mov r0, #1
    stm r2, {r1, r9}
    add r2, sp, #36
    str r3, [sp, #32]
    str r9, [sp, #28]
    ldr r1, [r4, #148]
    stm r5, {r0, r2}
    add r3, sp, #56
    str r3, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000308
    mov r1, #0
    mov r0, r4
    bl import_veneer_000210
    mov r1, r8
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_001640
    add r1, r4, #148
    mov r3, #0
    ldm r1, {r1, r2}
    str r1, [sp, #4]
    str r2, [sp]
    ldr r2, [r4, #132]
    mov r1, r4
    bl sub_002030

@ File offset 0x1640.
.Lloc_001640:
    cmp r0, #0
    str r0, [r4, #164]
    bne .Lloc_001660
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1660.
.Lloc_001660:
    mov r1, r8
    mov r0, #28
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001684
    mov r2, #7
    mov r1, #1
    bl import_veneer_000350

@ File offset 0x1684.
.Lloc_001684:
    cmp r0, #0
    str r0, [r4, #208]
    bne .Lloc_0016a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x16a4.
.Lloc_0016a4:
    ldr sl, .Lloc_001838
    mov r5, #0
    add fp, sp, #72

@ File offset 0x16b0.
.Lloc_0016b0:
    add r0, sl, r5, lsl #3
    ldr r7, [r4, #164]
    ldr r1, [r0]
    ldr r6, [r0, #4]
    mov r2, #0
    mov r0, r7
    bl sub_000560
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl sub_001f78
    str r0, [fp, r5, lsl #2]
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #8
    bcc .Lloc_0016b0
    ldr r0, [r4, #164]
    bl sub_001f70
    str r9, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, #8
    add r2, sp, #72
    mov r0, ip
    bl sub_000598
    mov r1, r8
    mov r0, #196
    bl import_veneer_0001d8
    movs r5, r0
    nop {0}
    beq .Lloc_001744
    ldr r0, [r4, #164]
    ldr r0, [r0, #4]
    mov r1, r0
    ldr r2, [r4, #140]
    mov r0, r5
    bl import_veneer_000358

@ File offset 0x1744.
.Lloc_001744:
    mov r1, #3
    str r0, [r4, #176]
    bl import_veneer_000360
    ldr r0, [r4, #176]
    ldr r1, [sp, #112]
    mov r2, #200
    bl import_veneer_000368
    ldr r0, [r4, #176]
    ldr r1, [r4, #148]
    bl import_veneer_000370
    ldr r1, [r4, #176]
    mov r0, r4
    bl import_veneer_000248
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #15
    bl sub_001f78
    str r0, [r4, #196]
    ldr r3, [r4, #164]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_001f30
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #24
    bl sub_001f78
    str r0, [r4, #200]
    ldr r3, [r4, #164]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_001f30
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #34
    bl sub_001f78
    str r0, [r4, #204]
    ldr r3, [r4, #164]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl sub_001f30
    ldr r6, .Lloc_00183c
    mov r5, #0

@ File offset 0x17f8.
.Lloc_0017f8:
    mov r3, #1
    ldr r0, [r4, #164]
    ldr r1, [r6, r5, lsl #2]
    mov r2, r3
    bl sub_001ffc
    add r5, r5, #1
    cmp r5, #8
    bcc .Lloc_0017f8
    mov r3, #1
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, #72
    bl sub_001ffc
    add sp, sp, #116
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1834.
.Lloc_001834:
    .fill 0x4, 1, 0x00

@ File offset 0x1838.
.Lloc_001838:
    .fill 0x4, 1, 0x00

@ File offset 0x183c.
.Lloc_00183c:
    .fill 0x4, 1, 0x00

@ File offset 0x1840.
.type sub_001840, %function
sub_001840:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #108
    mov r4, r0
    mvn r0, #0
    mov r5, r1
    mov r3, #0
    strh r0, [sp, #32]
    strh r0, [sp, #36]
    add r1, sp, #32
    mov r2, r3
    strh r0, [sp, #34]
    strh r0, [sp, #38]
    strh r0, [sp, #40]

@ File offset 0x1874.
.Lloc_001874:
    add ip, r1, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r6, r1, r3, lsl #1
    strh r0, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r0, [r6, #10]
    bcc .Lloc_001874
    mov r6, #0
    cmp r5, #4
    strb r6, [r1, #38]
    strb r6, [r1, #39]
    movcs r7, #1
    movcc r7, #0
    ldr r0, [r4, #180]
    mov r1, r7
    bl import_veneer_000378
    add r0, sp, #72
    nop {0}
    bl import_veneer_000380
    cmp r7, #0
    nop {0}
    beq .Lloc_0018ec
    cmp r7, #1
    addeq r0, sp, #32
    bleq import_veneer_000388
    nop {0}
    nop {0}
    b .Lloc_0018f4

@ File offset 0x18ec.
.Lloc_0018ec:
    add r0, sp, #32
    bl import_veneer_000390

@ File offset 0x18f4.
.Lloc_0018f4:
    add r1, sp, #72
    mov r0, r7
    bl import_veneer_000398
    ldr r1, .Lloc_0019f8
    add r0, r5, r5, lsl #2
    strb r6, [sp, #91]
    add r0, r1, r0, lsl #1
    ldr r1, [r0]
    str r1, [sp, #32]
    ldr r1, [r0, #4]
    str r1, [sp, #36]
    ldrh r0, [r0, #8]
    add r1, sp, #72
    strh r0, [sp, #40]
    ldr r0, [r4, #180]
    bl import_veneer_0003a0
    add r0, sp, #44
    add ip, sp, #32
    vldmia r0, {s0-s6}
    vstmia sp, {s0-s6}
    ldm ip, {r1, r2, r3}
    ldr r0, [r4, #180]
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_0019fc
    ldr r0, [r0, #4]
    adds r6, r0, r1
    bne .Lloc_001984
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1984.
.Lloc_001984:
    mov r0, #5
    bl import_veneer_0003b8
    ldr r1, [r6]
    ldr r2, [r1, #16]
    mov r1, r0
    mov r0, r6
    blx r2
    ldr r0, [r4, #180]
    bl import_veneer_0003c0
    cmp r0, #1
    moveq r1, #1
    movne r1, #0
    mov r0, r6
    bl import_veneer_0003c8
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    ldr r0, [r0, #36]
    mov r1, r7
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0003d0
    ldr r0, [r4, #156]
    str r5, [r0, #12]
    add r0, sp, #72
    bl import_veneer_0003d8
    add sp, sp, #108
    pop {r4, r5, r6, r7, pc}

@ File offset 0x19f8.
.Lloc_0019f8:
    .fill 0x4, 1, 0x00

@ File offset 0x19fc.
.Lliteral_0019fc:
    .word 0x00040cf4

@ File offset 0x1a00.
.Lloc_001a00:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #185]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b sub_001b74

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
.Lloc_001a24:
    .fill 0x4, 1, 0x00

@ File offset 0x1a28.
.Lloc_001a28:
    .fill 0x4, 1, 0x00

@ File offset 0x1a2c.
.Lloc_001a2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a30.
.Lloc_001a30:
    .fill 0x4, 1, 0x00

@ File offset 0x1a34.
.type sub_001a34, %function
sub_001a34:
    ldr r1, .Lloc_001b80
    ldr r0, [r4, #188]
    mov r3, #1
    mov r2, r3
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #164]
    bl sub_001ffc
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001a84
    ldr r0, [r4, #164]
    ldr r0, [r0, #12]
    ldr r3, [r4, #172]
    mov r1, r0
    ldr r2, [r4, #188]
    mov r0, r3
    bl sub_001fb0
    ldr r0, [r4, #172]
    mov r1, #1
    bl sub_001f08

@ File offset 0x1a84.
.Lloc_001a84:
    ldr r0, [r4, #164]
    ldr r1, [r4, #196]
    mov r2, #1
    bl sub_001f30
    ldr r0, [r4, #164]
    ldr r1, [r4, #204]
    mov r2, #1
    bl sub_001f30
    nop {0}
    nop {0}
    b sub_001b74

@ File offset 0x1ab0.
.type sub_001ab0, %function
sub_001ab0:
    ldr r0, [r4, #164]
    ldr r1, [r4, #200]
    mov r2, #1
    bl sub_001f30
    ldr r0, [r4, #176]
    mov r2, #0
    mov r1, #7
    bl import_veneer_0003e0
    ldr r0, [r4, #176]
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    b sub_001b74

@ File offset 0x1ae8.
.type sub_001ae8, %function
sub_001ae8:
    ldr r0, [r4, #176]
    mov r2, #0
    mov r1, #8
    bl import_veneer_0003e0
    ldr r0, [r4, #176]
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    b sub_001b74

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
    ldr r0, [r4, #164]
    bl sub_001f70
    mov r5, r0
    mov r1, #1
    bl import_veneer_0003f0
    mov r6, r0
    ldr r2, [r4, #180]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0003f8
    mov r2, #9
    mov r1, r6
    mov r0, r5
    bl import_veneer_000400
    ldr r0, [r4, #176]
    mov r1, r6
    bl import_veneer_000408
    ldr r0, [r4, #176]
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    b sub_001b74

@ File offset 0x1b6c.
.type sub_001b6c, %function
sub_001b6c:
    ldr r0, [r4, #168]
    bl sub_0008f4

@ File offset 0x1b74.
.type sub_001b74, %function
sub_001b74:
    mov r0, #1
    strb r0, [r4, #184]
    pop {r4, r5, r6, pc}

@ File offset 0x1b80.
.Lloc_001b80:
    .fill 0x4, 1, 0x00

@ File offset 0x1b84.
.Lloc_001b84:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #185]
    ldr r6, .Lliteral_001c94
    mov r5, #2
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001c88

@ File offset 0x1ba4.
.Lloc_001ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ba8.
.Lloc_001ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x1bac.
.Lloc_001bac:
    .fill 0x4, 1, 0x00

@ File offset 0x1bb0.
.Lloc_001bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x1bb4.
.Lloc_001bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x1bb8.
.Lloc_001bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1bbc.
.Lloc_001bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1bc0.
.type sub_001bc0, %function
sub_001bc0:
    ldr r0, [r4, #176]
    bl import_veneer_000410
    ldrb r1, [r4, #192]
    cmp r1, #0
    beq .Lloc_001c88
    cmp r0, #0
    bne .Lloc_001c88
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000340
    nop {0}
    nop {0}
    b sub_001c84

@ File offset 0x1c0c.
.type sub_001c0c, %function
sub_001c0c:
    ldr r0, [r4, #176]
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    bne .Lloc_001c88
    b sub_001c84

@ File offset 0x1c24.
.type sub_001c24, %function
sub_001c24:
    ldrb r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_001c88
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000340
    strb r5, [r4, #184]
    nop {0}
    b .Lloc_001c88

@ File offset 0x1c50.
.type sub_001c50, %function
sub_001c50:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_001c88
    ldrb r0, [r0, #25]
    cmp r0, #0
    nop {0}
    beq .Lloc_001c88
    ldr r0, [r4, #168]
    bl sub_0009b4
    ldr r0, [r4, #176]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1

@ File offset 0x1c84.
.type sub_001c84, %function
sub_001c84:
    strb r5, [r4, #184]

@ File offset 0x1c88.
.Lloc_001c88:
    mov r0, #0
    strb r0, [r4, #192]
    pop {r4, r5, r6, pc}

@ File offset 0x1c94.
.Lliteral_001c94:
    .word 0x00050006

@ File offset 0x1c98.
.Lloc_001c98:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #2
    ldrb r0, [r0, #185]
    mov r5, #1
    mov r6, #0
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001d94

@ File offset 0x1cbc.
.Lloc_001cbc:
    .fill 0x4, 1, 0x00

@ File offset 0x1cc0.
.Lloc_001cc0:
    .fill 0x4, 1, 0x00

@ File offset 0x1cc4.
.Lloc_001cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x1cc8.
.Lloc_001cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x1ccc.
.Lloc_001ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x1cd0.
.Lloc_001cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x1cd4.
.Lloc_001cd4:
    .fill 0x4, 1, 0x00

@ File offset 0x1cd8.
.type sub_001cd8, %function
sub_001cd8:
    ldr r0, [r4, #172]
    mov r1, #0
    bl sub_001f08
    ldr r0, [r4, #164]
    ldr r1, [r4, #196]
    mov r2, #0
    bl sub_001f30
    ldr r0, [r4, #164]
    ldr r1, [r4, #204]
    mov r2, #0
    bl sub_001f30
    strb r5, [r4, #185]
    nop {0}
    b .Lloc_001d94

@ File offset 0x1d10.
.type sub_001d10, %function
sub_001d10:
    strb r7, [r4, #185]
    b .Lloc_001d94

@ File offset 0x1d18.
.type sub_001d18, %function
sub_001d18:
    mov r0, #3
    strb r0, [r4, #185]
    b .Lloc_001d94

@ File offset 0x1d24.
.type sub_001d24, %function
sub_001d24:
    ldr r0, [r4, #164]
    ldr r1, [r4, #200]
    mov r2, #0
    bl sub_001f30
    ldr r0, [r4, #168]
    nop {0}
    ldrb r0, [r0, #25]
    cmp r0, #1
    strbne r6, [r4, #185]
    bne .Lloc_001d94
    ldr r1, [r4, #188]
    mov r0, r4
    bl sub_001840
    mov r0, #4
    nop {0}
    b .Lloc_001d68

@ File offset 0x1d64.
.type sub_001d64, %function
sub_001d64:
    mov r0, #6

@ File offset 0x1d68.
.Lloc_001d68:
    strb r0, [r4, #185]
    b .Lloc_001d94

@ File offset 0x1d70.
.type sub_001d70, %function
sub_001d70:
    ldr r0, [r4, #168]
    ldrb r0, [r0, #25]
    cmp r0, #1
    nop {0}
    beq .Lloc_001d9c

@ File offset 0x1d84.
.type sub_001d84, %function
sub_001d84:
    ldr r0, [r4, #156]
    strb r5, [r0]
    mov r0, r4
    bl sub_001e94

@ File offset 0x1d94.
.Lloc_001d94:
    strb r6, [r4, #184]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1d9c.
.Lloc_001d9c:
    ldr r0, [r4, #156]
    strb r7, [r0]
    mov r0, r4
    bl sub_001e94
    nop {0}
    nop {0}
    b .Lloc_001d94

@ File offset 0x1db8.
.type sub_001db8, %function
sub_001db8:
#ifdef CRO_USE_CPP
    cpp_body hero_select_field_access_at_001db8_uint32, 0xc
#else
    str r1, [r0, #68]
    strd r2, [r0, #36]
    bx lr
#endif

@ File offset 0x1dc4.
.type sub_001dc4, %function
sub_001dc4:
    ldr r3, .Lloc_001e14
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
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #76]
    bx lr

@ File offset 0x1e14.
.Lloc_001e14:
    .fill 0x4, 1, 0x00

@ File offset 0x1e18.
.type sub_001e18, %function
sub_001e18:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    mov r5, #1
    cmp r0, #0
    beq .Lloc_001e4c
    cmp r0, #2
    moveq r0, #3
    strbeq r0, [r4, #24]
    beq .Lloc_001e48
    cmp r0, #4
    strbeq r5, [r4, #24]

@ File offset 0x1e48.
.Lloc_001e48:
    pop {r4, r5, r6, pc}

@ File offset 0x1e4c.
.Lloc_001e4c:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_001e6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000198

@ File offset 0x1e6c.
.Lloc_001e6c:
    ldr r0, [r4, #16]
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_001e48
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000428
    strb r5, [r4, #24]
    pop {r4, r5, r6, pc}

@ File offset 0x1e94.
.type sub_001e94, %function
sub_001e94:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r1, #0
    bl import_veneer_000210
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_001ec0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1ec0.
.Lloc_001ec0:
    vldr s0, .Lliteral_001f00
    vldr s1, .Lliteral_001f04
    vstr s0, [sp]
    vstr s0, [sp, #4]
    add r0, sp, #8
    vstmia r0, {s0-s1}
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_001ef0
    mov r2, sp
    mov r1, #4
    bl import_veneer_000430

@ File offset 0x1ef0.
.Lloc_001ef0:
    mov r0, #4
    strb r0, [r4, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x1f00.
.Lliteral_001f00:
    .fill 0x4, 1, 0x00

@ File offset 0x1f04.
.Lliteral_001f04:
    .word 0x437f0000

@ File offset 0x1f08.
.type sub_001f08, %function
sub_001f08:
#ifdef CRO_USE_CPP
    cpp_body hero_select_bound_reference_at_001f08_uint32, 0x28
    .set .Lloc_001f1c, sub_001f08 + 0x14
#else
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_001f1c
    mov r2, #3
    b import_veneer_000438

@ File offset 0x1f1c.
.Lloc_001f1c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198
#endif

@ File offset 0x1f30.
.type sub_001f30, %function
sub_001f30:
#ifdef CRO_USE_CPP
    cpp_body hero_select_call_and_return_at_001f30_uint32, 0x40
    .set .Lloc_001f58, sub_001f30 + 0x28
#else
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r2
    beq .Lloc_001f58
    ldr r0, [r0]
    bl import_veneer_0002e0
    mov r2, r5
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000440

@ File offset 0x1f58.
.Lloc_001f58:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198
#endif

@ File offset 0x1f70.
.type sub_001f70, %function
sub_001f70:
#ifdef CRO_USE_CPP
    cpp_body hero_select_forward_loaded_at_001f70, 0x8
#else
    ldr r0, [r0]
    b import_veneer_0002e0
#endif

@ File offset 0x1f78.
.type sub_001f78, %function
sub_001f78:
    push {r4, r5}
    ldr ip, [r0, #12]
    mov r4, r1
    movs r1, r2
    beq .Lloc_001fa0
    add r3, r0, #16
    mov r2, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000448

@ File offset 0x1fa0.
.Lloc_001fa0:
    mov r1, r4
    pop {r4, r5}
    mov r0, ip
    b import_veneer_000450

@ File offset 0x1fb0.
.type sub_001fb0, %function
sub_001fb0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r2
    cmp r0, #0
    ldrne r2, [r4, #28]
    cmpne r2, r5
    bhi .Lloc_001fe8
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000198

@ File offset 0x1fe8.
.Lloc_001fe8:
    ldr r2, [r4, #12]
    ldr r2, [r2, r5, lsl #2]
    bl import_veneer_000458
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x1ffc.
.type sub_001ffc, %function
sub_001ffc:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, r3
    bl import_veneer_0002e0
    str r5, [sp]
    ldr r1, [r4, #8]
    mov r3, r7
    mov r2, r6
    bl import_veneer_000460
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x2030.
.type sub_002030, %function
sub_002030:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    add r0, sp, #16
    vldmia r0, {s16-s17}
    mov r0, r1
    mov r1, r3
    stm r4, {r0, r2, r3}
    bl import_veneer_000468
    str r0, [r4, #12]
    ldr r0, [r4]
    bl import_veneer_0002e0
    mov r1, #0
    bl import_veneer_000470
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

@ File offset 0x2094.
.type sub_002094, %function
sub_002094:
#ifdef CRO_USE_CPP
    cpp_body hero_select_call_and_return_value_at_002094, 0x14
#else
    add r0, r0, #16
    push {r4, lr}
    bl import_veneer_000478
    sub r0, r0, #16
    pop {r4, pc}
#endif

@ File offset 0x20a8.
.type sub_0020a8, %function
sub_0020a8:
    ldr r0, [r0, #76]
    mov r0, r0

@ File offset 0x20b0.
.Lloc_0020b0:
    mov r1, #4
    strb r1, [r0, #152]
    bx lr

@ File offset 0x20bc.
.type sub_0020bc, %function
sub_0020bc:
    ldr r0, [r0, #76]
    mov r0, r0

@ File offset 0x20c4.
.Lloc_0020c4:
    mov r1, #2
    strb r1, [r0, #152]
    bx lr

@ File offset 0x20d0.
.type sub_0020d0, %function
sub_0020d0:
    ldr r0, [r0, #136]
    mov r0, #1
    bx lr

@ File offset 0x20dc.
.type sub_0020dc, %function
sub_0020dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00211c
    bl import_veneer_0002b0
    ldr r0, [r4, #176]
    bl import_veneer_000418
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_00211c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #176]

@ File offset 0x211c.
.Lloc_00211c:
    ldr r0, [r4, #172]
    cmp r0, #0
    blne sub_0006d8
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_002144
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #208]

@ File offset 0x2144.
.Lloc_002144:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_002160
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #168]

@ File offset 0x2160.
.Lloc_002160:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_002180
    bl sub_002094
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r5, [r4, #164]

@ File offset 0x2180.
.Lloc_002180:
    mov r0, r4
    bl import_veneer_0002d0
    mov r0, r4
    nop {0}
    bl import_veneer_0002d8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x219c.
.type sub_00219c, %function
sub_00219c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002e0
    ldrb r1, [r4, #160]
    cmp r1, #1
    bls .Lloc_0021d8
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_0002e8

@ File offset 0x21d8.
.Lloc_0021d8:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_0021fc
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    mov r3, #0
    mov r2, #128
    b .Lloc_000874

@ File offset 0x21fc.
.Lloc_0021fc:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2204.
.type sub_002204, %function
sub_002204:
    push {r4, r5, r6, lr}
    mov r6, r3
    add r3, sp, #16
    mov r4, r0
    mov r5, r2
    ldm r3, {r0, r2}
    add r3, r4, #148
    str r1, [r4, #156]
    stm r3, {r0, r2}
    ldr r0, [r1, #8]
    str r0, [r4, #180]
    bl import_veneer_0002f0
    str r0, [r4, #144]
    mov r1, #65536
    mov r0, r4
    bl import_veneer_0002f8
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_000300
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_001560
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000420
    mov r0, #1
    strb r0, [r4, #160]
    pop {r4, r5, r6, pc}

@ File offset 0x227c.
.type sub_00227c, %function
sub_00227c:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000310
    ldrb r0, [r4, #160]
    mov r5, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x2298.
.type sub_002298, %function
sub_002298:
    pop {r4, r5, r6, pc}

@ File offset 0x229c.
.Lloc_00229c:
    .fill 0x4, 1, 0x00

@ File offset 0x22a0.
.Lloc_0022a0:
    .fill 0x4, 1, 0x00

@ File offset 0x22a4.
.Lloc_0022a4:
    .fill 0x4, 1, 0x00

@ File offset 0x22a8.
.Lloc_0022a8:
    .fill 0x4, 1, 0x00

@ File offset 0x22ac.
.Lloc_0022ac:
    .fill 0x4, 1, 0x00

@ File offset 0x22b0.
.Lloc_0022b0:
    .fill 0x4, 1, 0x00

@ File offset 0x22b4.
.type sub_0022b4, %function
sub_0022b4:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_002318
    bl sub_001e18
    ldr r0, [r4, #168]
    nop {0}
    bl sub_0009f8
    cmp r0, #0
    nop {0}
    beq sub_002298
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0022f8
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000480

@ File offset 0x22f8.
.Lloc_0022f8:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_002310
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x2310.
.Lloc_002310:
    mov r0, #2
    b .Lloc_0023b0

@ File offset 0x2318.
.Lloc_002318:
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_002344
    ldr r1, [r4, #164]
    ldr r2, [r4, #172]
    ldr r3, [r4, #140]
    bl sub_000a2c

@ File offset 0x2344.
.Lloc_002344:
    str r0, [r4, #168]
    pop {r4, r5, r6, pc}

@ File offset 0x234c.
.type sub_00234c, %function
sub_00234c:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_002384
    mov r1, #1
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq sub_002298
    ldr r0, [r4, #144]
    mov r1, #0
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq sub_002298

@ File offset 0x2384.
.Lloc_002384:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000210
    strb r5, [r4, #184]
    ldr r0, [r4, #156]
    ldrb r0, [r0, #1]
    cmp r0, #0
    moveq r1, #0
    movne r1, #5
    mov r0, #3
    strb r1, [r4, #185]

@ File offset 0x23b0.
.Lloc_0023b0:
    strb r0, [r4, #160]
    pop {r4, r5, r6, pc}

@ File offset 0x23b8.
.type sub_0023b8, %function
sub_0023b8:
    ldr r0, [r4, #172]
    cmp r0, #0
    blne sub_0008ac
    ldr r0, [r4, #168]
    cmp r0, #0
    blne sub_001e18
    ldrb r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_0023f0
    cmp r0, #1
    mov r0, r4
    beq .Lloc_0023fc
    pop {r4, r5, r6, lr}
    b .Lloc_001c98

@ File offset 0x23f0.
.Lloc_0023f0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_001a00

@ File offset 0x23fc.
.Lloc_0023fc:
    pop {r4, r5, r6, lr}
    b .Lloc_001b84

@ File offset 0x2404.
.type sub_002404, %function
sub_002404:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_00243c
    mov r1, #1
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq sub_002298
    ldr r0, [r4, #144]
    mov r1, #0
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq sub_002298

@ File offset 0x243c.
.Lloc_00243c:
    mov r0, #5
    b .Lloc_0023b0

@ File offset 0x2444.
.type sub_002444, %function
sub_002444:
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_00245c
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x245c.
.Lloc_00245c:
    mov r0, #6
    b .Lloc_0023b0

@ File offset 0x2464.
.type sub_002464, %function
sub_002464:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, [r1, #20]
    mov r6, r3
    mov r4, r1
    mov r3, r2
    bl import_veneer_000320
    ldr r2, .Lloc_0024e4
    add ip, r0, #136
    mov r1, #0
    str r2, [r0]
    stm ip, {r1, r5}
    add r3, r2, #100
    str r1, [r0, #144]
    add r2, r0, #128
    str r1, [r0, #148]
    str r1, [r0, #152]
    stm r2, {r3, r4}
    add r2, r0, #168
    strb r1, [r0, #160]
    str r1, [r0, #164]
    stm r2, {r1, r6}
    str r1, [r0, #176]
    strb r1, [r0, #184]
    strb r1, [r0, #185]
    str r1, [r0, #188]
    strb r1, [r0, #192]
    str r1, [r0, #196]
    str r1, [r0, #200]
    str r1, [r0, #204]
    str r1, [r0, #208]
    pop {r4, r5, r6, pc}

@ File offset 0x24e4.
.Lloc_0024e4:
    .fill 0x4, 1, 0x00

@ File offset 0x24e8.
.type sub_0024e8, %function
sub_0024e8:
#ifdef CRO_USE_CPP
    cpp_body hero_select_release_result_at_0024e8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000328
    pop {r4, lr}
    b import_veneer_000258
#endif

@ File offset 0x24f8.
.type sub_0024f8, %function
sub_0024f8:
#ifdef CRO_USE_CPP
    cpp_body hero_select_forward_at_0024f8, 0x4
#else
    b import_veneer_000328
#endif

@ File offset 0x24fc.
.type sub_0024fc, %function
sub_0024fc:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x2504.
.type sub_002504, %function
sub_002504:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_000488
    cmp r0, #0
    movne r0, #0
    bne .Lloc_002650
    ldrb r0, [r4, #140]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_00253c
    cmp r0, #1
    beq .Lloc_0025f4
    b .Lloc_00264c

@ File offset 0x253c.
.Lloc_00253c:
    ldr r0, [r4, #76]
    mov r8, #1
    ldrb r1, [r0]
    cmp r1, #1
    beq .Lloc_00255c
    cmp r1, #2
    streq r8, [r4, #136]
    b .Lloc_00264c

@ File offset 0x255c.
.Lloc_00255c:
    add r5, r4, #84
    strb r8, [r0, #1]
    bl import_veneer_0003b0
    ldr r0, [r0, #20]
    str r0, [r5]
    ldr r0, [r4, #40]
    str r0, [r5, #44]
    ldr r0, [r4, #36]
    str r0, [r5, #40]
    str r7, [r5, #8]
    strb r7, [r5, #20]
    bl import_veneer_000490
    strb r0, [r5, #21]
    ldr r0, [r4, #132]
    str r0, [r5, #24]
    strb r8, [r5, #38]
    ldr r0, [r4, #148]
    str r0, [r5, #4]
    ldr r7, [r4, #44]
    mov r0, #56
    ldr r1, [r7, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_0025c8
    bl import_veneer_000498
    mov r6, r0

@ File offset 0x25c8.
.Lloc_0025c8:
    mov r1, r6
    mov r0, r7
    bl import_veneer_0004a0
    str r7, [r6, #20]
    mov r1, r5
    mov r0, r6
    str r6, [r4, #80]
    bl import_veneer_0004a8
    strb r8, [r4, #140]
    nop {0}
    b .Lloc_00264c

@ File offset 0x25f4.
.Lloc_0025f4:
    ldr r1, [r4, #76]
    ldr r0, [r4, #144]
    str r0, [r1, #8]
    ldr r6, [r4, #44]
    mov r0, #84
    ldr r1, [r6, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_002624
    bl sub_001dc4
    mov r5, r0

@ File offset 0x2624.
.Lloc_002624:
    mov r1, r5
    mov r0, r6
    bl import_veneer_0004a0
    str r6, [r5, #20]
    str r5, [r4, #56]
    ldr r1, [r4, #76]
    mov r0, r5
    ldrd r2, [r4, #36]
    bl sub_001db8
    strb r7, [r4, #140]

@ File offset 0x264c.
.Lloc_00264c:
    ldr r0, [r4, #136]

@ File offset 0x2650.
.Lloc_002650:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2654.
.type sub_002654, %function
sub_002654:
#ifdef CRO_USE_CPP
    cpp_body hero_select_set_word_4c, 8
#else
    str r1, [r0, #76]
    bx lr
#endif

@ File offset 0x265c.
.type sub_00265c, %function
sub_00265c:
    ldr r3, [r0, #56]
    mov r2, #0
    cmp r3, r1
    streq r2, [r0, #56]
    beq .Lloc_00268c
    ldr r3, [r0, #80]
    cmp r3, r1
    bne .Lloc_00268c
    str r2, [r0, #80]
    ldr r1, [r0, #108]
    ldr r0, [r0, #144]
    b import_veneer_0004b0

@ File offset 0x268c.
.Lloc_00268c:
    bx lr

@ File offset 0x2690.
.type sub_002690, %function
sub_002690:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2698.
.type sub_002698, %function
sub_002698:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x26a0.
.type sub_0026a0, %function
sub_0026a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl import_veneer_0004b8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_002758
    ldr r0, [r4, #40]
    bl import_veneer_0004c0
    cmp r0, #0
    beq .Lloc_002758
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00275c
    ldr r0, [r4, #132]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0026f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #132]

@ File offset 0x26f8.
.Lloc_0026f8:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_002714
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x2714.
.Lloc_002714:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_002730
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x2730.
.Lloc_002730:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_00274c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x274c.
.Lloc_00274c:
    ldr r0, [r4, #48]
    bl import_veneer_0004c8
    mov r0, #1

@ File offset 0x2758.
.Lloc_002758:
    pop {r4, r5, r6, pc}

@ File offset 0x275c.
.Lloc_00275c:
    mov r0, #1
    str r0, [r4, #52]
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x276c.
.type sub_00276c, %function
sub_00276c:
#ifdef CRO_USE_CPP
    cpp_body hero_select_call_sequence_at_00276c_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r2
    bl import_veneer_0004d0
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0004d8
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0004e0
#endif

@ File offset 0x279c.
.type sub_00279c, %function
sub_00279c:
    sub r0, r0, #4
    mov r0, r0

@ File offset 0x27a4.
.type sub_0027a4, %function
sub_0027a4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #124
    mov r8, #0
    ldr r0, [r0, #40]
    cmp r0, #0
    bne .Lloc_002938
    mov r0, #5
    bl import_veneer_0003b8
    mov r6, r0
    mov r0, #5
    bl import_veneer_0003b8
    mov r4, r0
    mov r3, #0
    mov r2, #4096
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_0004e8
    mov r1, r0
    str r0, [r5, #48]
    mov r0, #36
    bl import_veneer_0001d8
    cmp r0, #0
    blne import_veneer_0004f0
    mov r1, #4194304
    str r0, [r5, #36]
    str r1, [sp]
    mov r3, #1048576
    mov r2, r4
    mov r1, r6
    bl import_veneer_0004f8
    ldr r0, [r5, #36]
    str r4, [r0, #12]
    ldr r1, [r5, #48]
    mov r0, #24
    bl import_veneer_0001d8
    cmp r0, #0
    ldrne r1, [r5, #48]
    blne import_veneer_000500
    str r0, [r5, #44]
    str r5, [r0, #20]
    bl import_veneer_0003b0
    bl import_veneer_000508
    mov r7, r0
    ldr r0, [r5, #36]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0001d8
    cmp r0, #0
    blne import_veneer_000510
    str r0, [r5, #40]
    ldr r1, .Lloc_0029ac
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_000518
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x28a8.
.Lloc_0028a8:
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
    blt .Lloc_0028a8
    mov r0, #1
    strb r0, [sp, #8]
    strb r0, [sp, #36]
    str r7, [sp]
    ldr r0, [r5, #40]
    ldr r2, [r5, #36]
    mov r3, #0
    add r1, sp, #8
    bl import_veneer_000528
    ldr r0, [r5, #36]
    ldr r4, [r0, #8]
    mov r0, #16
    mov r1, r4
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_002934
    mov r2, r4
    mov r1, #32
    bl import_veneer_000530

@ File offset 0x2934.
.Lloc_002934:
    str r0, [r5, #132]

@ File offset 0x2938.
.Lloc_002938:
    ldr r0, [r5, #40]
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_0029a4
    ldr r1, [r5, #76]
    ldr r0, [r5, #144]
    str r0, [r1, #8]
    ldr r6, [r5, #44]
    mov r0, #84
    ldr r1, [r6, #4]
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    blne sub_001dc4
    mov r4, r0
    mov r1, r0
    mov r0, r6
    bl import_veneer_0004a0
    str r6, [r4, #20]
    str r4, [r5, #56]
    ldr r1, [r5, #76]
    mov r0, r4
    ldrd r2, [r5, #36]
    bl sub_001db8
    mov r0, #1
    strb r8, [r5, #140]

@ File offset 0x29a4.
.Lloc_0029a4:
    add sp, sp, #124
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x29ac.
.Lloc_0029ac:
    .fill 0x4, 1, 0x00

@ File offset 0x29b0.
.type sub_0029b0, %function
sub_0029b0:
    push {r4, r5, r6, lr}
    add r0, r0, #4
    bl import_veneer_000540
    ldr r1, .Lloc_002aa0
    sub r4, r0, #4
    mov r6, #0
    add r0, r1, #40
    str r0, [r4, #4]
    str r1, [r4]
    str r6, [r4, #36]
    str r6, [r4, #40]
    str r6, [r4, #44]
    str r6, [r4, #48]
    str r6, [r4, #52]
    str r6, [r4, #56]
    strb r6, [r4, #60]
    strb r6, [r4, #61]
    str r6, [r4, #64]
    add r1, r4, #76
    str r6, [r4, #68]
    add r0, r4, #60
    str r6, [r4, #72]
    stm r1, {r0, r6}
    add r5, r4, #84
    str r6, [r4, #84]
    str r6, [r4, #88]
    str r6, [r4, #92]
    str r6, [r4, #96]
    str r6, [r4, #100]
    strb r6, [r4, #104]
    bl import_veneer_000490
    strb r0, [r5, #21]
    str r6, [r5, #24]
    str r6, [r5, #28]
    str r6, [r5, #32]
    strb r6, [r5, #36]
    mov r0, #1
    strb r6, [r5, #37]
    strb r0, [r5, #38]
    str r6, [r5, #40]
    str r6, [r5, #44]
    str r6, [r4, #136]
    strb r6, [r4, #140]
    str r6, [r4, #144]
    str r6, [r4, #148]
    bl import_veneer_0003b0
    ldr r0, [r0, #36]
    ldr r1, [r0, #4]
    add r1, r1, #3744
    str r1, [r4, #144]
    ldr r1, [r0, #264]
    cmp r1, #0
    ldreq r0, [r0, #4]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r0, #4096
    addne r0, r0, #404
    str r0, [r4, #148]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2aa0.
.Lloc_002aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa4.
.type sub_002aa4, %function
sub_002aa4:
    push {r4, r5, r6, lr}
    mov r5, r0
    add r4, r0, #4
    ldr r1, .Lloc_002adc
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002ad0
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2ad0.
.Lloc_002ad0:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000258

@ File offset 0x2adc.
.Lloc_002adc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ae0.
.type sub_002ae0, %function
sub_002ae0:
    push {r4, lr}
    add r4, r0, #4
    ldr r1, .Lloc_002b10
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002b08
    bl import_veneer_0002c0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2b08.
.Lloc_002b08:
    sub r0, r4, #4
    pop {r4, pc}

@ File offset 0x2b10.
.Lloc_002b10:
    .fill 0x4, 1, 0x00

@ File offset 0x2b14.
.type sub_002b14, %function
sub_002b14:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_1_at_002b14, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2b1c.
.type sub_002b1c, %function
sub_002b1c:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_1_at_002b14, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2b24.
.type sub_002b24, %function
sub_002b24:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_1_at_002b14, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2b2c.
.type sub_002b2c, %function
sub_002b2c:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b30.
.type sub_002b30, %function
sub_002b30:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b34.
.type sub_002b34, %function
sub_002b34:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b38.
.type sub_002b38, %function
sub_002b38:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b3c.
.type sub_002b3c, %function
sub_002b3c:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b40.
.type sub_002b40, %function
sub_002b40:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b44.
.type sub_002b44, %function
sub_002b44:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b48.
.type sub_002b48, %function
sub_002b48:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b4c.
.type sub_002b4c, %function
sub_002b4c:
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

@ File offset 0x2b7c.
.type sub_002b7c, %function
sub_002b7c:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b80.
.type sub_002b80, %function
sub_002b80:
#ifdef CRO_USE_CPP
    cpp_body hero_select_empty_callback_at_001164, 4
#else
    bx lr
#endif

@ File offset 0x2b84.
.type sub_002b84, %function
sub_002b84:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_002bb8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002bac
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2bac.
.Lloc_002bac:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x2bb8.
.Lloc_002bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bbc.
.type sub_002bbc, %function
sub_002bbc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_002bec
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002be4
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2be4.
.Lloc_002be4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2bec.
.Lloc_002bec:
    .fill 0x4, 1, 0x00

@ File offset 0x2bf0.
.type sub_002bf0, %function
sub_002bf0:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_0_at_002bf0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2bf8.
.type sub_002bf8, %function
sub_002bf8:
#ifdef CRO_USE_CPP
    cpp_body hero_select_get_indirect_word_8_via_4, 12
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x2c04.
.type sub_002c04, %function
sub_002c04:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_1_at_002b14, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2c0c.
.type sub_002c0c, %function
sub_002c0c:
    ldr r0, [r0, #8]
    mov r0, #1
    bx lr

@ File offset 0x2c18.
.type sub_002c18, %function
sub_002c18:
#ifdef CRO_USE_CPP
    cpp_body hero_select_field_access_at_002c18_void, 0xc
#else
    mov r1, #1
    str r1, [r0, #-20]
    bx lr
#endif

@ File offset 0x2c24.
.type sub_002c24, %function
sub_002c24:
    ldr r0, [r0, #52]
    b .Lloc_0020c4

@ File offset 0x2c2c.
.type sub_002c2c, %function
sub_002c2c:
    ldr r0, [r0, #52]
    b .Lloc_0020b0

@ File offset 0x2c34.
.type sub_002c34, %function
sub_002c34:
#ifdef CRO_USE_CPP
    cpp_body hero_select_return_0_at_002bf0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2c3c.
.type sub_002c3c, %function
sub_002c3c:
    push {r4, r5, r6, lr}
    sub r4, r0, #4
    ldr r0, [r0, #36]
    mov r5, r2
    bl import_veneer_0004d0
    ldr r0, [r4, #44]
    mov r1, r5
    bl import_veneer_0004d8
    ldr r0, [r4, #40]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0004e0

@ File offset 0x2c6c.
.type sub_002c6c, %function
sub_002c6c:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_002ca4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002c98
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2c98.
.Lloc_002c98:
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000258

@ File offset 0x2ca4.
.Lloc_002ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ca8.
.type sub_002ca8, %function
sub_002ca8:
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, .Lloc_002cdc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002cd4
    bl import_veneer_0002c0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2cd4.
.Lloc_002cd4:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce0.
.type sub_002ce0, %function
sub_002ce0:
#ifdef CRO_USE_CPP
    cpp_body hero_select_initialize_scenegraph_at_002ce0, 0x2c0
    .set .Lloc_002d44, sub_002ce0 + 0x64
    .set .Lloc_002d74, sub_002ce0 + 0x94
    .set .Lloc_002d9c, sub_002ce0 + 0xbc
    .set .Lloc_002df0, sub_002ce0 + 0x110
    .set .Lloc_002e20, sub_002ce0 + 0x140
    .set .Lloc_002e48, sub_002ce0 + 0x168
    .set .Lloc_002e9c, sub_002ce0 + 0x1bc
    .set .Lloc_002ecc, sub_002ce0 + 0x1ec
    .set .Lloc_002efc, sub_002ce0 + 0x21c
    .set .Lliteral_002f04, sub_002ce0 + 0x224
    .set .Lliteral_002f08, sub_002ce0 + 0x228
    .set .Lloc_002f0c, sub_002ce0 + 0x22c
    .set .Lloc_002f10, sub_002ce0 + 0x230
    .set .Lloc_002f14, sub_002ce0 + 0x234
    .set .Lloc_002f18, sub_002ce0 + 0x238
    .set .Ldata_002f1c, sub_002ce0 + 0x23c
    .set .Lloc_002f2c, sub_002ce0 + 0x24c
    .set .Lloc_002f30, sub_002ce0 + 0x250
    .set .Lloc_002f34, sub_002ce0 + 0x254
    .set .Lloc_002f38, sub_002ce0 + 0x258
    .set .Ldata_002f3c, sub_002ce0 + 0x25c
    .set .Lloc_002f58, sub_002ce0 + 0x278
    .set .Lloc_002f5c, sub_002ce0 + 0x27c
    .set .Lloc_002f60, sub_002ce0 + 0x280
    .set .Lloc_002f64, sub_002ce0 + 0x284
    .set .Ldata_002f68, sub_002ce0 + 0x288
    .set .Lloc_002f9c, sub_002ce0 + 0x2bc
#else
    ldr r0, .Lloc_002f0c
    vldr s0, .Lliteral_002f04
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002f10
    ldr r4, .Lliteral_002f08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d9c
    ldr r0, .Lloc_002f10
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_002d9c
    ldr r0, .Lloc_002f14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d74
    ldr r0, .Lloc_002f14
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_002d74
    ldr r1, .Lloc_002f18
    add r0, pc, #472  @ .Ldata_002f1c
    str r4, [r1]

@ File offset 0x2d44.
.Lloc_002d44:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d44
    ldr r0, .Lloc_002f14
    bl import_veneer_000550

@ File offset 0x2d74.
.Lloc_002d74:
    ldr r0, .Lloc_002f18
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_002f2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f10
    bl import_veneer_000550

@ File offset 0x2d9c.
.Lloc_002d9c:
    ldr r0, .Lloc_002f30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e48
    ldr r0, .Lloc_002f30
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_002e48
    ldr r0, .Lloc_002f34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e20
    ldr r0, .Lloc_002f34
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_002e20
    ldr r1, .Lloc_002f38
    add r0, pc, #332  @ .Ldata_002f3c
    str r4, [r1]

@ File offset 0x2df0.
.Lloc_002df0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002df0
    ldr r0, .Lloc_002f34
    bl import_veneer_000550

@ File offset 0x2e20.
.Lloc_002e20:
    ldr r0, .Lloc_002f38
    ldr r1, .Lloc_002f2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_002f58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f30
    bl import_veneer_000550

@ File offset 0x2e48.
.Lloc_002e48:
    ldr r0, .Lloc_002f5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002efc
    ldr r0, .Lloc_002f5c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_002efc
    ldr r0, .Lloc_002f60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ecc
    ldr r0, .Lloc_002f60
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_002ecc
    ldr r1, .Lloc_002f64
    add r0, pc, #204  @ .Ldata_002f68
    str r4, [r1]

@ File offset 0x2e9c.
.Lloc_002e9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e9c
    ldr r0, .Lloc_002f60
    bl import_veneer_000550

@ File offset 0x2ecc.
.Lloc_002ecc:
    ldr r0, .Lloc_002f64
    ldr r1, .Lloc_002f58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_002f9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002f5c
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x2efc.
.Lloc_002efc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2f04.
.Lliteral_002f04:
    .word 0x3f32b8c3

@ File offset 0x2f08.
.Lliteral_002f08:
    .word 0x01000193

@ File offset 0x2f0c.
.Lloc_002f0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2f10.
.Lloc_002f10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2f14.
.Lloc_002f14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2f18.
.Lloc_002f18:
    .fill 0x4, 1, 0x00

@ File offset 0x2f1c.
.Ldata_002f1c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2f2c.
.Lloc_002f2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2f30.
.Lloc_002f30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2f34.
.Lloc_002f34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2f38.
.Lloc_002f38:
    .fill 0x4, 1, 0x00

@ File offset 0x2f3c.
.Ldata_002f3c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2f58.
.Lloc_002f58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2f5c.
.Lloc_002f5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2f60.
.Lloc_002f60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2f64.
.Lloc_002f64:
    .fill 0x4, 1, 0x00

@ File offset 0x2f68.
.Ldata_002f68:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2f9c.
.Lloc_002f9c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2fa0.
.type sub_002fa0, %function
sub_002fa0:
#ifdef CRO_USE_CPP
    cpp_body hero_select_initialize_scenegraph_at_002fa0, 0x2c0
    .set .Lloc_003004, sub_002fa0 + 0x64
    .set .Lloc_003034, sub_002fa0 + 0x94
    .set .Lloc_00305c, sub_002fa0 + 0xbc
    .set .Lloc_0030b0, sub_002fa0 + 0x110
    .set .Lloc_0030e0, sub_002fa0 + 0x140
    .set .Lloc_003108, sub_002fa0 + 0x168
    .set .Lloc_00315c, sub_002fa0 + 0x1bc
    .set .Lloc_00318c, sub_002fa0 + 0x1ec
    .set .Lloc_0031bc, sub_002fa0 + 0x21c
    .set .Lliteral_0031c4, sub_002fa0 + 0x224
    .set .Lliteral_0031c8, sub_002fa0 + 0x228
    .set .Lloc_0031cc, sub_002fa0 + 0x22c
    .set .Lloc_0031d0, sub_002fa0 + 0x230
    .set .Lloc_0031d4, sub_002fa0 + 0x234
    .set .Lloc_0031d8, sub_002fa0 + 0x238
    .set .Ldata_0031dc, sub_002fa0 + 0x23c
    .set .Lloc_0031ec, sub_002fa0 + 0x24c
    .set .Lloc_0031f0, sub_002fa0 + 0x250
    .set .Lloc_0031f4, sub_002fa0 + 0x254
    .set .Lloc_0031f8, sub_002fa0 + 0x258
    .set .Ldata_0031fc, sub_002fa0 + 0x25c
    .set .Lloc_003218, sub_002fa0 + 0x278
    .set .Lloc_00321c, sub_002fa0 + 0x27c
    .set .Lloc_003220, sub_002fa0 + 0x280
    .set .Lloc_003224, sub_002fa0 + 0x284
    .set .Ldata_003228, sub_002fa0 + 0x288
    .set .Lloc_00325c, sub_002fa0 + 0x2bc
#else
    ldr r0, .Lloc_0031cc
    vldr s0, .Lliteral_0031c4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0031d0
    ldr r4, .Lliteral_0031c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00305c
    ldr r0, .Lloc_0031d0
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_00305c
    ldr r0, .Lloc_0031d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003034
    ldr r0, .Lloc_0031d4
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_003034
    ldr r1, .Lloc_0031d8
    add r0, pc, #472  @ .Ldata_0031dc
    str r4, [r1]

@ File offset 0x3004.
.Lloc_003004:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003004
    ldr r0, .Lloc_0031d4
    bl import_veneer_000550

@ File offset 0x3034.
.Lloc_003034:
    ldr r0, .Lloc_0031d8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0031ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0031d0
    bl import_veneer_000550

@ File offset 0x305c.
.Lloc_00305c:
    ldr r0, .Lloc_0031f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003108
    ldr r0, .Lloc_0031f0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003108
    ldr r0, .Lloc_0031f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030e0
    ldr r0, .Lloc_0031f4
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0030e0
    ldr r1, .Lloc_0031f8
    add r0, pc, #332  @ .Ldata_0031fc
    str r4, [r1]

@ File offset 0x30b0.
.Lloc_0030b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030b0
    ldr r0, .Lloc_0031f4
    bl import_veneer_000550

@ File offset 0x30e0.
.Lloc_0030e0:
    ldr r0, .Lloc_0031f8
    ldr r1, .Lloc_0031ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003218
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0031f0
    bl import_veneer_000550

@ File offset 0x3108.
.Lloc_003108:
    ldr r0, .Lloc_00321c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031bc
    ldr r0, .Lloc_00321c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0031bc
    ldr r0, .Lloc_003220
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00318c
    ldr r0, .Lloc_003220
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00318c
    ldr r1, .Lloc_003224
    add r0, pc, #204  @ .Ldata_003228
    str r4, [r1]

@ File offset 0x315c.
.Lloc_00315c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0031c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00315c
    ldr r0, .Lloc_003220
    bl import_veneer_000550

@ File offset 0x318c.
.Lloc_00318c:
    ldr r0, .Lloc_003224
    ldr r1, .Lloc_003218
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_00325c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00321c
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x31bc.
.Lloc_0031bc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x31c4.
.Lliteral_0031c4:
    .word 0x3f32b8c3

@ File offset 0x31c8.
.Lliteral_0031c8:
    .word 0x01000193

@ File offset 0x31cc.
.Lloc_0031cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x31d0.
.Lloc_0031d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x31d4.
.Lloc_0031d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x31d8.
.Lloc_0031d8:
    .fill 0x4, 1, 0x00

@ File offset 0x31dc.
.Ldata_0031dc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x31ec.
.Lloc_0031ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x31f0.
.Lloc_0031f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x31f4.
.Lloc_0031f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x31f8.
.Lloc_0031f8:
    .fill 0x4, 1, 0x00

@ File offset 0x31fc.
.Ldata_0031fc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3218.
.Lloc_003218:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x321c.
.Lloc_00321c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3220.
.Lloc_003220:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3224.
.Lloc_003224:
    .fill 0x4, 1, 0x00

@ File offset 0x3228.
.Ldata_003228:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x325c.
.Lloc_00325c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3260.
.type sub_003260, %function
sub_003260:
#ifdef CRO_USE_CPP
    cpp_body hero_select_initialize_scenegraph_at_003260, 0x2c0
    .set .Lloc_0032c4, sub_003260 + 0x64
    .set .Lloc_0032f4, sub_003260 + 0x94
    .set .Lloc_00331c, sub_003260 + 0xbc
    .set .Lloc_003370, sub_003260 + 0x110
    .set .Lloc_0033a0, sub_003260 + 0x140
    .set .Lloc_0033c8, sub_003260 + 0x168
    .set .Lloc_00341c, sub_003260 + 0x1bc
    .set .Lloc_00344c, sub_003260 + 0x1ec
    .set .Lloc_00347c, sub_003260 + 0x21c
    .set .Lliteral_003484, sub_003260 + 0x224
    .set .Lliteral_003488, sub_003260 + 0x228
    .set .Lloc_00348c, sub_003260 + 0x22c
    .set .Lloc_003490, sub_003260 + 0x230
    .set .Lloc_003494, sub_003260 + 0x234
    .set .Lloc_003498, sub_003260 + 0x238
    .set .Ldata_00349c, sub_003260 + 0x23c
    .set .Lloc_0034ac, sub_003260 + 0x24c
    .set .Lloc_0034b0, sub_003260 + 0x250
    .set .Lloc_0034b4, sub_003260 + 0x254
    .set .Lloc_0034b8, sub_003260 + 0x258
    .set .Ldata_0034bc, sub_003260 + 0x25c
    .set .Lloc_0034d8, sub_003260 + 0x278
    .set .Lloc_0034dc, sub_003260 + 0x27c
    .set .Lloc_0034e0, sub_003260 + 0x280
    .set .Lloc_0034e4, sub_003260 + 0x284
    .set .Ldata_0034e8, sub_003260 + 0x288
    .set .Lloc_00351c, sub_003260 + 0x2bc
#else
    ldr r0, .Lloc_00348c
    vldr s0, .Lliteral_003484
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003490
    ldr r4, .Lliteral_003488
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00331c
    ldr r0, .Lloc_003490
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_00331c
    ldr r0, .Lloc_003494
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032f4
    ldr r0, .Lloc_003494
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0032f4
    ldr r1, .Lloc_003498
    add r0, pc, #472  @ .Ldata_00349c
    str r4, [r1]

@ File offset 0x32c4.
.Lloc_0032c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003488
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032c4
    ldr r0, .Lloc_003494
    bl import_veneer_000550

@ File offset 0x32f4.
.Lloc_0032f4:
    ldr r0, .Lloc_003498
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0034ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003490
    bl import_veneer_000550

@ File offset 0x331c.
.Lloc_00331c:
    ldr r0, .Lloc_0034b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033c8
    ldr r0, .Lloc_0034b0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0033c8
    ldr r0, .Lloc_0034b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033a0
    ldr r0, .Lloc_0034b4
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0033a0
    ldr r1, .Lloc_0034b8
    add r0, pc, #332  @ .Ldata_0034bc
    str r4, [r1]

@ File offset 0x3370.
.Lloc_003370:
    ldr r2, [r1]
    ldr r3, .Lliteral_003488
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003370
    ldr r0, .Lloc_0034b4
    bl import_veneer_000550

@ File offset 0x33a0.
.Lloc_0033a0:
    ldr r0, .Lloc_0034b8
    ldr r1, .Lloc_0034ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0034d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0034b0
    bl import_veneer_000550

@ File offset 0x33c8.
.Lloc_0033c8:
    ldr r0, .Lloc_0034dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00347c
    ldr r0, .Lloc_0034dc
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00347c
    ldr r0, .Lloc_0034e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00344c
    ldr r0, .Lloc_0034e0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00344c
    ldr r1, .Lloc_0034e4
    add r0, pc, #204  @ .Ldata_0034e8
    str r4, [r1]

@ File offset 0x341c.
.Lloc_00341c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003488
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00341c
    ldr r0, .Lloc_0034e0
    bl import_veneer_000550

@ File offset 0x344c.
.Lloc_00344c:
    ldr r0, .Lloc_0034e4
    ldr r1, .Lloc_0034d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_00351c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0034dc
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x347c.
.Lloc_00347c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3484.
.Lliteral_003484:
    .word 0x3f32b8c3

@ File offset 0x3488.
.Lliteral_003488:
    .word 0x01000193

@ File offset 0x348c.
.Lloc_00348c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3490.
.Lloc_003490:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3494.
.Lloc_003494:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3498.
.Lloc_003498:
    .fill 0x4, 1, 0x00

@ File offset 0x349c.
.Ldata_00349c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x34ac.
.Lloc_0034ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x34b0.
.Lloc_0034b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x34b4.
.Lloc_0034b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x34b8.
.Lloc_0034b8:
    .fill 0x4, 1, 0x00

@ File offset 0x34bc.
.Ldata_0034bc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x34d8.
.Lloc_0034d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x34dc.
.Lloc_0034dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x34e0.
.Lloc_0034e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x34e4.
.Lloc_0034e4:
    .fill 0x4, 1, 0x00

@ File offset 0x34e8.
.Ldata_0034e8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x351c.
.Lloc_00351c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3520.
.type sub_003520, %function
sub_003520:
#ifdef CRO_USE_CPP
    cpp_body hero_select_initialize_scenegraph_at_003520, 0x2c0
    .set .Lloc_003584, sub_003520 + 0x64
    .set .Lloc_0035b4, sub_003520 + 0x94
    .set .Lloc_0035dc, sub_003520 + 0xbc
    .set .Lloc_003630, sub_003520 + 0x110
    .set .Lloc_003660, sub_003520 + 0x140
    .set .Lloc_003688, sub_003520 + 0x168
    .set .Lloc_0036dc, sub_003520 + 0x1bc
    .set .Lloc_00370c, sub_003520 + 0x1ec
    .set .Lloc_00373c, sub_003520 + 0x21c
    .set .Lliteral_003744, sub_003520 + 0x224
    .set .Lliteral_003748, sub_003520 + 0x228
    .set .Lloc_00374c, sub_003520 + 0x22c
    .set .Lloc_003750, sub_003520 + 0x230
    .set .Lloc_003754, sub_003520 + 0x234
    .set .Lloc_003758, sub_003520 + 0x238
    .set .Ldata_00375c, sub_003520 + 0x23c
    .set .Lloc_00376c, sub_003520 + 0x24c
    .set .Lloc_003770, sub_003520 + 0x250
    .set .Lloc_003774, sub_003520 + 0x254
    .set .Lloc_003778, sub_003520 + 0x258
    .set .Ldata_00377c, sub_003520 + 0x25c
    .set .Lloc_003798, sub_003520 + 0x278
    .set .Lloc_00379c, sub_003520 + 0x27c
    .set .Lloc_0037a0, sub_003520 + 0x280
    .set .Lloc_0037a4, sub_003520 + 0x284
    .set .Ldata_0037a8, sub_003520 + 0x288
    .set .Lloc_0037dc, sub_003520 + 0x2bc
#else
    ldr r0, .Lloc_00374c
    vldr s0, .Lliteral_003744
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003750
    ldr r4, .Lliteral_003748
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035dc
    ldr r0, .Lloc_003750
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0035dc
    ldr r0, .Lloc_003754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035b4
    ldr r0, .Lloc_003754
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0035b4
    ldr r1, .Lloc_003758
    add r0, pc, #472  @ .Ldata_00375c
    str r4, [r1]

@ File offset 0x3584.
.Lloc_003584:
    ldr r2, [r1]
    ldr r3, .Lliteral_003748
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003584
    ldr r0, .Lloc_003754
    bl import_veneer_000550

@ File offset 0x35b4.
.Lloc_0035b4:
    ldr r0, .Lloc_003758
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_00376c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003750
    bl import_veneer_000550

@ File offset 0x35dc.
.Lloc_0035dc:
    ldr r0, .Lloc_003770
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003688
    ldr r0, .Lloc_003770
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003688
    ldr r0, .Lloc_003774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003660
    ldr r0, .Lloc_003774
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003660
    ldr r1, .Lloc_003778
    add r0, pc, #332  @ .Ldata_00377c
    str r4, [r1]

@ File offset 0x3630.
.Lloc_003630:
    ldr r2, [r1]
    ldr r3, .Lliteral_003748
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003630
    ldr r0, .Lloc_003774
    bl import_veneer_000550

@ File offset 0x3660.
.Lloc_003660:
    ldr r0, .Lloc_003778
    ldr r1, .Lloc_00376c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003798
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003770
    bl import_veneer_000550

@ File offset 0x3688.
.Lloc_003688:
    ldr r0, .Lloc_00379c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00373c
    ldr r0, .Lloc_00379c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00373c
    ldr r0, .Lloc_0037a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00370c
    ldr r0, .Lloc_0037a0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00370c
    ldr r1, .Lloc_0037a4
    add r0, pc, #204  @ .Ldata_0037a8
    str r4, [r1]

@ File offset 0x36dc.
.Lloc_0036dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003748
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036dc
    ldr r0, .Lloc_0037a0
    bl import_veneer_000550

@ File offset 0x370c.
.Lloc_00370c:
    ldr r0, .Lloc_0037a4
    ldr r1, .Lloc_003798
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0037dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00379c
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x373c.
.Lloc_00373c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3744.
.Lliteral_003744:
    .word 0x3f32b8c3

@ File offset 0x3748.
.Lliteral_003748:
    .word 0x01000193

@ File offset 0x374c.
.Lloc_00374c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3750.
.Lloc_003750:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3754.
.Lloc_003754:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3758.
.Lloc_003758:
    .fill 0x4, 1, 0x00

@ File offset 0x375c.
.Ldata_00375c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x376c.
.Lloc_00376c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3770.
.Lloc_003770:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3774.
.Lloc_003774:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3778.
.Lloc_003778:
    .fill 0x4, 1, 0x00

@ File offset 0x377c.
.Ldata_00377c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3798.
.Lloc_003798:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x379c.
.Lloc_00379c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x37a0.
.Lloc_0037a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x37a4.
.Lloc_0037a4:
    .fill 0x4, 1, 0x00

@ File offset 0x37a8.
.Ldata_0037a8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x37dc.
.Lloc_0037dc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x37e0.
.type sub_0037e0, %function
sub_0037e0:
#ifdef CRO_USE_CPP
    cpp_body hero_select_initialize_scenegraph_at_0037e0, 0x2c0
    .set .Lloc_003844, sub_0037e0 + 0x64
    .set .Lloc_003874, sub_0037e0 + 0x94
    .set .Lloc_00389c, sub_0037e0 + 0xbc
    .set .Lloc_0038f0, sub_0037e0 + 0x110
    .set .Lloc_003920, sub_0037e0 + 0x140
    .set .Lloc_003948, sub_0037e0 + 0x168
    .set .Lloc_00399c, sub_0037e0 + 0x1bc
    .set .Lloc_0039cc, sub_0037e0 + 0x1ec
    .set .Lloc_0039fc, sub_0037e0 + 0x21c
    .set .Lliteral_003a04, sub_0037e0 + 0x224
    .set .Lliteral_003a08, sub_0037e0 + 0x228
    .set .Lloc_003a0c, sub_0037e0 + 0x22c
    .set .Lloc_003a10, sub_0037e0 + 0x230
    .set .Lloc_003a14, sub_0037e0 + 0x234
    .set .Lloc_003a18, sub_0037e0 + 0x238
    .set .Ldata_003a1c, sub_0037e0 + 0x23c
    .set .Lloc_003a2c, sub_0037e0 + 0x24c
    .set .Lloc_003a30, sub_0037e0 + 0x250
    .set .Lloc_003a34, sub_0037e0 + 0x254
    .set .Lloc_003a38, sub_0037e0 + 0x258
    .set .Ldata_003a3c, sub_0037e0 + 0x25c
    .set .Lloc_003a58, sub_0037e0 + 0x278
    .set .Lloc_003a5c, sub_0037e0 + 0x27c
    .set .Lloc_003a60, sub_0037e0 + 0x280
    .set .Lloc_003a64, sub_0037e0 + 0x284
    .set .Ldata_003a68, sub_0037e0 + 0x288
    .set .Lloc_003a9c, sub_0037e0 + 0x2bc
#else
    ldr r0, .Lloc_003a0c
    vldr s0, .Lliteral_003a04
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003a10
    ldr r4, .Lliteral_003a08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00389c
    ldr r0, .Lloc_003a10
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_00389c
    ldr r0, .Lloc_003a14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003874
    ldr r0, .Lloc_003a14
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_003874
    ldr r1, .Lloc_003a18
    add r0, pc, #472  @ .Ldata_003a1c
    str r4, [r1]

@ File offset 0x3844.
.Lloc_003844:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003844
    ldr r0, .Lloc_003a14
    bl import_veneer_000550

@ File offset 0x3874.
.Lloc_003874:
    ldr r0, .Lloc_003a18
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003a2c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a10
    bl import_veneer_000550

@ File offset 0x389c.
.Lloc_00389c:
    ldr r0, .Lloc_003a30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003948
    ldr r0, .Lloc_003a30
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003948
    ldr r0, .Lloc_003a34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003920
    ldr r0, .Lloc_003a34
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003920
    ldr r1, .Lloc_003a38
    add r0, pc, #332  @ .Ldata_003a3c
    str r4, [r1]

@ File offset 0x38f0.
.Lloc_0038f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0038f0
    ldr r0, .Lloc_003a34
    bl import_veneer_000550

@ File offset 0x3920.
.Lloc_003920:
    ldr r0, .Lloc_003a38
    ldr r1, .Lloc_003a2c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003a58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a30
    bl import_veneer_000550

@ File offset 0x3948.
.Lloc_003948:
    ldr r0, .Lloc_003a5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039fc
    ldr r0, .Lloc_003a5c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0039fc
    ldr r0, .Lloc_003a60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039cc
    ldr r0, .Lloc_003a60
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0039cc
    ldr r1, .Lloc_003a64
    add r0, pc, #204  @ .Ldata_003a68
    str r4, [r1]

@ File offset 0x399c.
.Lloc_00399c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a08
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00399c
    ldr r0, .Lloc_003a60
    bl import_veneer_000550

@ File offset 0x39cc.
.Lloc_0039cc:
    ldr r0, .Lloc_003a64
    ldr r1, .Lloc_003a58
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003a9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003a5c
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x39fc.
.Lloc_0039fc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3a04.
.Lliteral_003a04:
    .word 0x3f32b8c3

@ File offset 0x3a08.
.Lliteral_003a08:
    .word 0x01000193

@ File offset 0x3a0c.
.Lloc_003a0c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3a10.
.Lloc_003a10:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3a14.
.Lloc_003a14:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3a18.
.Lloc_003a18:
    .fill 0x4, 1, 0x00

@ File offset 0x3a1c.
.Ldata_003a1c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3a2c.
.Lloc_003a2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3a30.
.Lloc_003a30:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3a34.
.Lloc_003a34:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3a38.
.Lloc_003a38:
    .fill 0x4, 1, 0x00

@ File offset 0x3a3c.
.Ldata_003a3c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3a58.
.Lloc_003a58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3a5c.
.Lloc_003a5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3a60.
.Lloc_003a60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3a64.
.Lloc_003a64:
    .fill 0x4, 1, 0x00

@ File offset 0x3a68.
.Ldata_003a68:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3a9c.
.Lloc_003a9c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3aa0.
.type sub_003aa0, %function
sub_003aa0:
#ifdef CRO_USE_CPP
    cpp_body hero_select_initialize_scenegraph_at_003aa0, 0x2c0
    .set .Lloc_003b04, sub_003aa0 + 0x64
    .set .Lloc_003b34, sub_003aa0 + 0x94
    .set .Lloc_003b5c, sub_003aa0 + 0xbc
    .set .Lloc_003bb0, sub_003aa0 + 0x110
    .set .Lloc_003be0, sub_003aa0 + 0x140
    .set .Lloc_003c08, sub_003aa0 + 0x168
    .set .Lloc_003c5c, sub_003aa0 + 0x1bc
    .set .Lloc_003c8c, sub_003aa0 + 0x1ec
    .set .Lloc_003cbc, sub_003aa0 + 0x21c
    .set .Lliteral_003cc4, sub_003aa0 + 0x224
    .set .Lliteral_003cc8, sub_003aa0 + 0x228
    .set .Lloc_003ccc, sub_003aa0 + 0x22c
    .set .Lloc_003cd0, sub_003aa0 + 0x230
    .set .Lloc_003cd4, sub_003aa0 + 0x234
    .set .Lloc_003cd8, sub_003aa0 + 0x238
    .set .Ldata_003cdc, sub_003aa0 + 0x23c
    .set .Lloc_003cec, sub_003aa0 + 0x24c
    .set .Lloc_003cf0, sub_003aa0 + 0x250
    .set .Lloc_003cf4, sub_003aa0 + 0x254
    .set .Lloc_003cf8, sub_003aa0 + 0x258
    .set .Ldata_003cfc, sub_003aa0 + 0x25c
    .set .Lloc_003d18, sub_003aa0 + 0x278
    .set .Lloc_003d1c, sub_003aa0 + 0x27c
    .set .Lloc_003d20, sub_003aa0 + 0x280
    .set .Lloc_003d24, sub_003aa0 + 0x284
    .set .Ldata_003d28, sub_003aa0 + 0x288
    .set .Lloc_003d5c, sub_003aa0 + 0x2bc
#else
    ldr r0, .Lloc_003ccc
    vldr s0, .Lliteral_003cc4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003cd0
    ldr r4, .Lliteral_003cc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b5c
    ldr r0, .Lloc_003cd0
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_003b5c
    ldr r0, .Lloc_003cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b34
    ldr r0, .Lloc_003cd4
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_003b34
    ldr r1, .Lloc_003cd8
    add r0, pc, #472  @ .Ldata_003cdc
    str r4, [r1]

@ File offset 0x3b04.
.Lloc_003b04:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b04
    ldr r0, .Lloc_003cd4
    bl import_veneer_000550

@ File offset 0x3b34.
.Lloc_003b34:
    ldr r0, .Lloc_003cd8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003cec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003cd0
    bl import_veneer_000550

@ File offset 0x3b5c.
.Lloc_003b5c:
    ldr r0, .Lloc_003cf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c08
    ldr r0, .Lloc_003cf0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003c08
    ldr r0, .Lloc_003cf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003be0
    ldr r0, .Lloc_003cf4
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003be0
    ldr r1, .Lloc_003cf8
    add r0, pc, #332  @ .Ldata_003cfc
    str r4, [r1]

@ File offset 0x3bb0.
.Lloc_003bb0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bb0
    ldr r0, .Lloc_003cf4
    bl import_veneer_000550

@ File offset 0x3be0.
.Lloc_003be0:
    ldr r0, .Lloc_003cf8
    ldr r1, .Lloc_003cec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003d18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003cf0
    bl import_veneer_000550

@ File offset 0x3c08.
.Lloc_003c08:
    ldr r0, .Lloc_003d1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cbc
    ldr r0, .Lloc_003d1c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003cbc
    ldr r0, .Lloc_003d20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c8c
    ldr r0, .Lloc_003d20
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_003c8c
    ldr r1, .Lloc_003d24
    add r0, pc, #204  @ .Ldata_003d28
    str r4, [r1]

@ File offset 0x3c5c.
.Lloc_003c5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003cc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c5c
    ldr r0, .Lloc_003d20
    bl import_veneer_000550

@ File offset 0x3c8c.
.Lloc_003c8c:
    ldr r0, .Lloc_003d24
    ldr r1, .Lloc_003d18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_003d5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003d1c
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x3cbc.
.Lloc_003cbc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3cc4.
.Lliteral_003cc4:
    .word 0x3f32b8c3

@ File offset 0x3cc8.
.Lliteral_003cc8:
    .word 0x01000193

@ File offset 0x3ccc.
.Lloc_003ccc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3cd0.
.Lloc_003cd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3cd4.
.Lloc_003cd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3cd8.
.Lloc_003cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cdc.
.Ldata_003cdc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3cec.
.Lloc_003cec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3cf0.
.Lloc_003cf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3cf4.
.Lloc_003cf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3cf8.
.Lloc_003cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x3cfc.
.Ldata_003cfc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3d18.
.Lloc_003d18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3d1c.
.Lloc_003d1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3d20.
.Lloc_003d20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3d24.
.Lloc_003d24:
    .fill 0x4, 1, 0x00

@ File offset 0x3d28.
.Ldata_003d28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3d5c.
.Lloc_003d5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3d60.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x3e10.
.Lloc_003e10:
    .fill 0x4, 1, 0x00

@ File offset 0x3e14.
.Lloc_003e14:
    .fill 0x4, 1, 0x00

@ File offset 0x3e18.
.Lloc_003e18:
    .fill 0x4, 1, 0x00

@ File offset 0x3e1c.
.Lloc_003e1c:
    .fill 0x4, 1, 0x00

@ File offset 0x3e20.
.Lloc_003e20:
    .fill 0x4, 1, 0x00

@ File offset 0x3e24.
text_end:
    .fill 0x1dc, 1, 0x00

@ File offset 0x4000.
rodata_start:
    .word 0x0000009e, 0x0000004a, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000011
    .word 0x00000001, 0x00000000, 0x00010101, 0x00000000
    .word 0x00040003, 0x00000000, 0x00040001, 0x00000000
    .word 0x00020000, 0x00020008, 0x00000000, 0x00080003
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00040003, 0x00010000, 0x00040001
    .fill 0x4, 1, 0x00
    .word 0x00020001, 0x00020008, 0x00010000, 0x00080003
    .fill 0x4, 1, 0x00
    .word 0x00000040, 0x00000041, 0x00000042, 0x00000043
    .word 0x00000044, 0x00000045, 0x00000046, 0x00000047
    .fill 0x4, 1, 0x00
    .word 0x00000009, 0x00000012, 0x0000001b, 0x00000024
    .word 0x0000002d, 0x00000036, 0x0000003f, 0x00000000
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000012
    .word 0x00000049, 0x00000000, 0x00010001, 0x00000010
    .word 0x0000000a, 0x00000011, 0x0000000a, 0x00000012
    .word 0x0000000a, 0x00000013, 0x0000000a, 0x00000014
    .word 0x0000000a, 0x00000015, 0x0000000a, 0x00000016
    .word 0x0000000a, 0x00000017, 0x0000000a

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
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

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
    .word 0x7041334e, 0x48303170, 0x536f7265, 0x63656c65
    .word 0x59313174, 0x6f4e7365, 0x646e6957, 0x0045776f
    .word 0x7041334e, 0x48303170, 0x536f7265, 0x63656c65
    .word 0x48353174, 0x536f7265, 0x63656c65, 0x61724674
    .word 0x0045656d, 0x7041334e, 0x48303170, 0x536f7265
    .word 0x63656c65, 0x48393174, 0x536f7265, 0x63656c65
    .word 0x776f4c74, 0x72447265, 0x00457761, 0x7041334e
    .word 0x48303170, 0x536f7265, 0x63656c65, 0x48393174
    .word 0x536f7265, 0x63656c65, 0x70705574, 0x72447265
    .word 0x00457761, 0x7041334e, 0x48303170, 0x536f7265
    .word 0x63656c65, 0x48323274, 0x536f7265, 0x63656c65
    .word 0x61724474, 0x73694c77, 0x656e6574, 0x4e004572
    .word 0x70704133, 0x65483031, 0x65536f72, 0x7463656c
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
    .fill 0x3c, 1, 0x00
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
    .fill 0xc, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x3c, 1, 0x00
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
    .fill 0xb1c, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "HeroSelect"

@ File offset 0x500b.
module_name_end:
    .byte 0x00

@ File offset 0x500c.
segments:
    .word 0x000180, 0x3ca4, 0  @ segment 0
    .word 0x004000, 0x4e8, 1  @ segment 1
    .word 0x008a00, 0x58, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5048.
segments_end:
named_exports:
    .word 0x005060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x5050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x5060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x5073.
export_strings_end:
    .byte 0x00

@ File offset 0x5074.
import_modules:
    .word 0x0060a4, 0x006094, 0, 0x006094, 2  @ StrInput

@ File offset 0x5088.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003490 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cf0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00321c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00379c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003494 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d20 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004081, 2, 1, 0, 0, 0x0
    cro_patch 0x00003901, 2, 0, 0, 0, 0x0
    cro_patch 0x00003ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003941, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00003a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003f81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004381, 2, 1, 0, 0, 0x0
    cro_patch 0x00003e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000043c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00095c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000958 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00376c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003218 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00325c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00351c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003b01, 2, 0, 0, 0, 0x0
    cro_patch 0x000040c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004301, 2, 1, 0, 0, 0x0
    cro_patch 0x00003d01, 2, 0, 0, 0, 0x0
    cro_patch 0x000042c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001541, 2, 0, 0, 0, 0x0
    cro_patch 0x00001681, 2, 1, 0, 0, 0x0
    cro_patch 0x00001981, 2, 1, 0, 0, 0x0
    cro_patch 0x00001781, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x8
    cro_patch 0x00001201, 2, 0, 0, 0, 0x8
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x8
    cro_patch 0x000012c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001581, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002f18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003498 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0034e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d24 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x5bbc.
import_patches_end:
named_imports:
    .word 0x0060ad, 0x005088  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0060bd, 0x005094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0060de, 0x0050a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0060f2, 0x0050ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x006106, 0x0050b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x006119, 0x0050dc  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x006120, 0x0050e8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x006127, 0x0050f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x006189, 0x00513c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0061fd, 0x005184  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x006280, 0x0051cc  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0062c6, 0x005214  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00631b, 0x00525c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x006379, 0x0052a4  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0063a4, 0x0052b0  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0063e6, 0x0052bc  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x006413, 0x0052d4  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00644b, 0x0052ec  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x006486, 0x005304  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0064c2, 0x00531c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x006505, 0x005334  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x006528, 0x005340  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x006548, 0x005358  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x006568, 0x005364  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0065db, 0x00537c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0065fe, 0x005394  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x006627, 0x0053a0  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x006660, 0x0053ac  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x00668a, 0x0053b8  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x0066cb, 0x0053c4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0066e6, 0x0053d0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x006779, 0x0053dc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x006796, 0x0053e8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0067cb, 0x0053f4  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x00680c, 0x005400  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x006822, 0x00540c  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x00684a, 0x005418  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x006871, 0x005424  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x00689a, 0x005430  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x0068c3, 0x00543c  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x00690d, 0x005448  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x006938, 0x005454  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x0069b6, 0x005460  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x0069e3, 0x00546c  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x006a52, 0x005478  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x006a74, 0x005484  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x006aa2, 0x005490  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x006ae3, 0x00549c  @ _ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE (VA 0x002ec000 ARM)
    .word 0x006b29, 0x0054a8  @ _ZN3app4tool10MenuWindow13RemoveSubViewEv (VA 0x002e76bc ARM)
    .word 0x006b53, 0x0054b4  @ _ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii (VA 0x002ea2e0 ARM)
    .word 0x006b8f, 0x0054c0  @ _ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE (VA 0x00598340)
    .word 0x006bbe, 0x0054cc  @ _ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE (VA 0x00598344)
    .word 0x006bed, 0x0054d8  @ _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
    .word 0x006c27, 0x0054e4  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x006c4a, 0x0054f0  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x006c6e, 0x0054fc  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x006cd7, 0x005508  @ _ZN3App4Tool10TalkWindow10CallMsgWinEv (VA 0x002ca620 ARM)
    .word 0x006cfe, 0x005514  @ _ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE (VA 0x002ca784 ARM)
    .word 0x006d38, 0x005520  @ _ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE (VA 0x002ca644 ARM)
    .word 0x006d72, 0x00552c  @ _ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE (VA 0x002ca994 ARM)
    .word 0x006dad, 0x005538  @ _ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE (VA 0x002caf1c ARM)
    .word 0x006deb, 0x005544  @ _ZN3App4Tool10TalkWindow3EndEv (VA 0x002e772c ARM)
    .word 0x006e0a, 0x005550  @ _ZN3App4Tool10TalkWindow5SetupEPvj (VA 0x002caf28 ARM)
    .word 0x006e2d, 0x00555c  @ _ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE (VA 0x002cb744 ARM)
    .word 0x006e75, 0x005568  @ _ZN3app4tool27AppToolTrainerIconRendering29OutputDefaultMyStatusIconDataEjPN8Savedata8MyStatus9ICON_DATAE (VA 0x002fd74c ARM)
    .word 0x006edf, 0x005574  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x006f0a, 0x005580  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x006f33, 0x00558c  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x006f5d, 0x005598  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x006fcd, 0x0055a4  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x007033, 0x0055b0  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x007074, 0x0055bc  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x0070fe, 0x0055c8  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x00713f, 0x0055d4  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x00716a, 0x0055e0  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x007190, 0x0055ec  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x0071e7, 0x0055f8  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x007214, 0x005604  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x00723b, 0x005610  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x00727e, 0x00561c  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x007294, 0x005628  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x0072ba, 0x005634  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x0072e0, 0x005640  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x007316, 0x00564c  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x00733e, 0x005658  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x007379, 0x005664  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x0073a3, 0x005670  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x0073e5, 0x00567c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x007411, 0x005688  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x007455, 0x005694  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0074bf, 0x0056b8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x007512, 0x0056c4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x007572, 0x00570c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0075e4, 0x005754  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007665, 0x00579c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x007685, 0x0057a8  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x0076b4, 0x0057b4  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x0076e6, 0x0057c0  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00772f, 0x0057cc  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x007777, 0x0057d8  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x0077a3, 0x0057e4  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x0077e5, 0x0057f0  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x007825, 0x0057fc  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00784e, 0x005808  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x007898, 0x005814  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x0078ce, 0x005820  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0078f7, 0x00582c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x007919, 0x005838  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007948, 0x005844  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x007977, 0x005850  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x00798d, 0x00585c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0079a3, 0x005868  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x0079c2, 0x005874  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x0079fa, 0x005880  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x007a1a, 0x00588c  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x007a4d, 0x005898  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x007a83, 0x0058a4  @ _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
    .word 0x007aa8, 0x0058b0  @ _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
    .word 0x007acd, 0x0058bc  @ _ZN6System7DressUp26GetDressUpParamDefaultHeroEPN7poke_3d5model12DressUpParamE (VA 0x003ed72c ARM)
    .word 0x007b1c, 0x0058c8  @ _ZN6System7DressUp29GetDressUpParamDefaultHeroineEPN7poke_3d5model12DressUpParamE (VA 0x003ed79c ARM)
    .word 0x007b6e, 0x0058d4  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x007b83, 0x0058e0  @ _ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE (VA 0x003f3b28 ARM)
    .word 0x007bbb, 0x0058ec  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007bf3, 0x0058f8  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007c0c, 0x005904  @ _ZN8Savedata17JoinFestaDataSave24InitializeDefaultPatternEh (VA 0x0043ebec ARM)
    .word 0x007c48, 0x005910  @ _ZN8Savedata7Fashion28InitializeDefaultFashionItemEb (VA 0x00442ffc ARM)
    .word 0x007c7d, 0x00591c  @ _ZN8Savedata8MyStatus10SetDressupEN7poke_3d5model12DressUpParamE (VA 0x00443920 ARM)
    .word 0x007cbe, 0x005928  @ _ZN8Savedata8MyStatus13SetNameStringEPN4gfl23str6StrBufE (VA 0x00443958 ARM)
    .word 0x007cf7, 0x005934  @ _ZN8Savedata8MyStatus6SetSexEh (VA 0x00443cb0 ARM)
    .word 0x007d16, 0x005940  @ _ZN8Savedata8MyStatus7SetIconERKNS0_9ICON_DATAE (VA 0x00443ccc ARM)
    .word 0x007d46, 0x00594c  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x007d66, 0x005958  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007d94, 0x005970  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x007db5, 0x00597c  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x007dd9, 0x005988  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x007df8, 0x0059a0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x007e17, 0x0059b8  @ _ZNK3App4Tool10TalkWindow15GetStrWinResultEv (VA 0x0048caac ARM)
    .word 0x007e44, 0x0059c4  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x007e75, 0x0059d0  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x007ea4, 0x0059dc  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x007ed7, 0x0059e8  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x007efb, 0x0059f4  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x007f45, 0x005a00  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x007f63, 0x005a0c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x007fa7, 0x005a18  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x007fd8, 0x005a24  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x007ff8, 0x005a30  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x008018, 0x005a3c  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00802d, 0x005a54  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x008045, 0x005a60  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00806b, 0x005aa8  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x008094, 0x005ac0  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0080be, 0x005ae4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x008102, 0x005b2c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x008155, 0x005b74  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x6094.
named_imports_end:
anonymous_imports:
    .word 0x062b80, 0x0056a0  @ StrInput anonymous export (segment 0+0x62b8)
    .word 0x063bc0, 0x0056ac  @ StrInput anonymous export (segment 0+0x63bc)

@ File offset 0x60a4.
anonymous_imports_end:
import_strings:
    .asciz "StrInput"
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
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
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
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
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
    .asciz "_ZN3app4tool10MenuWindow12SetInputModeENS0_13ButtonManager9InputModeE"
    .asciz "_ZN3app4tool10MenuWindow13RemoveSubViewEv"
    .asciz "_ZN3app4tool10MenuWindow16StartMenuDisplayEjNS1_7PutTypeEii"
    .asciz "_ZN3app4tool10MenuWindow19DEFAULT_PUT_X_UPPERE"
    .asciz "_ZN3app4tool10MenuWindow19DEFAULT_PUT_Y_UPPERE"
    .asciz "_ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool10TalkWindow10CallMsgWinEv"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3App4Tool10TalkWindow11InitMsgDataEPN4gfl23str7MsgDataE"
    .asciz "_ZN3App4Tool10TalkWindow13SetWindowTypeENS0_14TalkWindowTypeE"
    .asciz "_ZN3App4Tool10TalkWindow3EndEv"
    .asciz "_ZN3App4Tool10TalkWindow5SetupEPvj"
    .asciz "_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering29OutputDefaultMyStatusIconDataEjPN8Savedata8MyStatus9ICON_DATAE"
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
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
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
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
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
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System20DressUpParamSaveDataC1Ev"
    .asciz "_ZN6System20DressUpParamSaveDataD1Ev"
    .asciz "_ZN6System7DressUp26GetDressUpParamDefaultHeroEPN7poke_3d5model12DressUpParamE"
    .asciz "_ZN6System7DressUp29GetDressUpParamDefaultHeroineEPN7poke_3d5model12DressUpParamE"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN7GameSys8GameProc11PreDrawFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata17JoinFestaDataSave24InitializeDefaultPatternEh"
    .asciz "_ZN8Savedata7Fashion28InitializeDefaultFashionItemEb"
    .asciz "_ZN8Savedata8MyStatus10SetDressupEN7poke_3d5model12DressUpParamE"
    .asciz "_ZN8Savedata8MyStatus13SetNameStringEPN4gfl23str6StrBufE"
    .asciz "_ZN8Savedata8MyStatus6SetSexEh"
    .asciz "_ZN8Savedata8MyStatus7SetIconERKNS0_9ICON_DATAE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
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
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x81b1.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x81b4.
internal_patches:
    cro_patch ((.Lloc_000ec0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00130c - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_001558 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_001834 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_001838 - text_start) << 4), 2, 1, 0, 0, 0xe0
    cro_patch ((.Lloc_00183c - text_start) << 4), 2, 1, 0, 0, 0xa0
    cro_patch ((.Lloc_0019f8 - text_start) << 4), 2, 1, 0, 0, 0x30
    cro_patch ((.Lloc_001b80 - text_start) << 4), 2, 1, 0, 0, 0x80
    cro_patch ((.Lloc_002f0c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0031cc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_00348c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00374c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_003a0c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003ccc - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_003e18 - text_start) << 4), 2, 0, 0, 0, 0x2b60
    cro_patch ((.Lloc_003e10 - text_start) << 4), 2, 0, 0, 0, 0x2e20
    cro_patch ((.Lloc_003e14 - text_start) << 4), 2, 0, 0, 0, 0x30e0
    cro_patch ((.Lloc_003e1c - text_start) << 4), 2, 0, 0, 0, 0x33a0
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x3660
    cro_patch ((.Lloc_003e20 - text_start) << 4), 2, 0, 0, 0, 0x3920
    cro_patch ((.Lloc_0007e8 - text_start) << 4), 2, 0, 0, 0, 0x67c
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 0, 0, 0, 0x688
    cro_patch ((.Lloc_0007f0 - text_start) << 4), 2, 0, 0, 0, 0x69c
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 0, 0, 0, 0x6b8
    cro_patch ((.Lloc_0007f8 - text_start) << 4), 2, 0, 0, 0, 0x6ec
    cro_patch ((.Lloc_000c24 - text_start) << 4), 2, 0, 0, 0, 0xabc
    cro_patch ((.Lloc_000c28 - text_start) << 4), 2, 0, 0, 0, 0xad8
    cro_patch ((.Lloc_000c2c - text_start) << 4), 2, 0, 0, 0, 0xb20
    cro_patch ((.Lloc_000c30 - text_start) << 4), 2, 0, 0, 0, 0xb48
    cro_patch ((.Lloc_000c34 - text_start) << 4), 2, 0, 0, 0, 0xb5c
    cro_patch ((.Lloc_000c38 - text_start) << 4), 2, 0, 0, 0, 0xbe0
    cro_patch ((.Lloc_000dc4 - text_start) << 4), 2, 0, 0, 0, 0xc58
    cro_patch ((.Lloc_000dc8 - text_start) << 4), 2, 0, 0, 0, 0xc70
    cro_patch ((.Lloc_000dcc - text_start) << 4), 2, 0, 0, 0, 0xcc4
    cro_patch ((.Lloc_000dd0 - text_start) << 4), 2, 0, 0, 0, 0xcf4
    cro_patch ((.Lloc_000dd4 - text_start) << 4), 2, 0, 0, 0, 0xd34
    cro_patch ((.Lloc_001a18 - text_start) << 4), 2, 0, 0, 0, 0x18b4
    cro_patch ((.Lloc_001a1c - text_start) << 4), 2, 0, 0, 0, 0x19f4
    cro_patch ((.Lloc_001a20 - text_start) << 4), 2, 0, 0, 0, 0x1930
    cro_patch ((.Lloc_001a24 - text_start) << 4), 2, 0, 0, 0, 0x19ec
    cro_patch ((.Lloc_001a28 - text_start) << 4), 2, 0, 0, 0, 0x1968
    cro_patch ((.Lloc_001a2c - text_start) << 4), 2, 0, 0, 0, 0x1990
    cro_patch ((.Lloc_001a30 - text_start) << 4), 2, 0, 0, 0, 0x19ec
    cro_patch ((.Lloc_001ba4 - text_start) << 4), 2, 0, 0, 0, 0x1aa4
    cro_patch ((.Lloc_001ba8 - text_start) << 4), 2, 0, 0, 0, 0x1b04
    cro_patch ((.Lloc_001bac - text_start) << 4), 2, 0, 0, 0, 0x1a8c
    cro_patch ((.Lloc_001bb0 - text_start) << 4), 2, 0, 0, 0, 0x1ad0
    cro_patch ((.Lloc_001bb4 - text_start) << 4), 2, 0, 0, 0, 0x1a40
    cro_patch ((.Lloc_001bb8 - text_start) << 4), 2, 0, 0, 0, 0x1a8c
    cro_patch ((.Lloc_001bbc - text_start) << 4), 2, 0, 0, 0, 0x1ad0
    cro_patch ((.Lloc_001cbc - text_start) << 4), 2, 0, 0, 0, 0x1b58
    cro_patch ((.Lloc_001cc0 - text_start) << 4), 2, 0, 0, 0, 0x1b90
    cro_patch ((.Lloc_001cc4 - text_start) << 4), 2, 0, 0, 0, 0x1b98
    cro_patch ((.Lloc_001cc8 - text_start) << 4), 2, 0, 0, 0, 0x1ba4
    cro_patch ((.Lloc_001ccc - text_start) << 4), 2, 0, 0, 0, 0x1c04
    cro_patch ((.Lloc_001cd0 - text_start) << 4), 2, 0, 0, 0, 0x1be4
    cro_patch ((.Lloc_001cd4 - text_start) << 4), 2, 0, 0, 0, 0x1bf0
    cro_patch ((.Lloc_00229c - text_start) << 4), 2, 0, 0, 0, 0x2118
    cro_patch ((.Lloc_0022a0 - text_start) << 4), 2, 0, 0, 0, 0x2134
    cro_patch ((.Lloc_0022a4 - text_start) << 4), 2, 0, 0, 0, 0x21cc
    cro_patch ((.Lloc_0022a8 - text_start) << 4), 2, 0, 0, 0, 0x2238
    cro_patch ((.Lloc_0022ac - text_start) << 4), 2, 0, 0, 0, 0x2284
    cro_patch ((.Lloc_0022b0 - text_start) << 4), 2, 0, 0, 0, 0x22c4
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3c08
    cro_patch 0x0003bf80, 2, 0, 0, 0, 0x3c10
    cro_patch 0x0003bfc0, 2, 0, 0, 0, 0x3c18
    cro_patch 0x0003c000, 2, 0, 0, 0, 0x3c24
    cro_patch 0x0003c040, 2, 0, 0, 0, 0x3c34
    cro_patch 0x00003381, 2, 0, 0, 0, 0x7e0
    cro_patch 0x00003401, 2, 0, 0, 0, 0x9a8
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x9f8
    cro_patch 0x00003581, 2, 0, 0, 0, 0xa44
    cro_patch 0x00003681, 2, 0, 0, 0, 0xbf8
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x1f3c
    cro_patch 0x00003701, 2, 0, 0, 0, 0x1f28
    cro_patch 0x00003601, 2, 0, 0, 0, 0xd44
    cro_patch 0x000035c1, 2, 0, 0, 0, 0xe5c
    cro_patch 0x00003541, 2, 0, 0, 0, 0xe70
    cro_patch 0x00003501, 2, 0, 0, 0, 0xfe0
    cro_patch 0x000034c1, 2, 0, 0, 0, 0xfe4
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x1028
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x1190
    cro_patch 0x00003a81, 2, 0, 0, 0, 0x125c
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x126c
    cro_patch 0x00004441, 2, 0, 0, 0, 0x1278
    cro_patch 0x00004401, 2, 0, 0, 0, 0x1f50
    cro_patch 0x00004241, 2, 0, 0, 0, 0x201c
    cro_patch 0x00004201, 2, 0, 0, 0, 0x20fc
    cro_patch 0x00004041, 2, 0, 0, 0, 0x2368
    cro_patch 0x00004001, 2, 0, 0, 0, 0x2378
    cro_patch 0x00004841, 2, 0, 0, 0, 0x2384
    cro_patch 0x00004741, 2, 0, 0, 0, 0x24dc
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x2510
    cro_patch 0x00004901, 2, 0, 0, 0, 0x2520
    cro_patch 0x00004881, 2, 0, 0, 0, 0x25ec
    cro_patch 0x00004801, 2, 0, 0, 0, 0x2624
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x2924
    cro_patch 0x00004781, 2, 0, 0, 0, 0x2960
    cro_patch 0x00004501, 2, 0, 0, 0, 0x2994
    cro_patch 0x00004541, 2, 0, 0, 0, 0x299c
    cro_patch 0x000045c1, 2, 0, 0, 0, 0x29a4
    cro_patch 0x00004641, 2, 0, 0, 0, 0x29ac
    cro_patch 0x00004601, 2, 0, 0, 0, 0x29b0
    cro_patch 0x00003b41, 2, 0, 0, 0, 0x29b4
    cro_patch 0x00004101, 2, 0, 0, 0, 0x29b4
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x29b8
    cro_patch 0x00004181, 2, 0, 0, 0, 0x29b8
    cro_patch 0x00003b81, 2, 0, 0, 0, 0x29bc
    cro_patch 0x00004141, 2, 0, 0, 0, 0x29bc
    cro_patch 0x00003d81, 2, 0, 0, 0, 0x29c0
    cro_patch 0x00004341, 2, 0, 0, 0, 0x29c0
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x29c4
    cro_patch 0x000041c1, 2, 0, 0, 0, 0x29c4
    cro_patch 0x00003981, 2, 0, 0, 0, 0x29c8
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x29c8
    cro_patch ((.Lloc_0029ac - text_start) << 4), 2, 0, 0, 0, 0x29cc
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x29fc
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x2a00
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x2a04
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x2a3c
    cro_patch 0x00003641, 2, 0, 0, 0, 0x2a70
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x2a84
    cro_patch 0x00004681, 2, 0, 0, 0, 0x1270
    cro_patch 0x00004581, 2, 0, 0, 0, 0x2a8c
    cro_patch 0x00003841, 2, 0, 0, 0, 0x2a98
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x2aa4
    cro_patch 0x00003801, 2, 0, 0, 0, 0x2aac
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x237c
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x2ab4
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x2518
    cro_patch 0x00004b01, 2, 0, 0, 0, 0x2abc
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x261c
    cro_patch 0x00004a01, 2, 0, 0, 0, 0x2aec
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x2b28
    cro_patch 0x00003341, 2, 1, 0, 0, 0x120
    cro_patch 0x00003481, 2, 1, 0, 0, 0x12c
    cro_patch 0x00003781, 2, 1, 0, 0, 0x12c
    cro_patch 0x000038c1, 2, 1, 0, 0, 0x14c
    cro_patch 0x00003e81, 2, 1, 0, 0, 0x158
    cro_patch 0x000044c1, 2, 1, 0, 0, 0x158
    cro_patch 0x00001441, 2, 1, 0, 0, 0x178
    cro_patch 0x00004701, 2, 1, 0, 0, 0x180
    cro_patch 0x00004981, 2, 1, 0, 0, 0x180
    cro_patch 0x00001701, 2, 1, 0, 0, 0x1a0
    cro_patch 0x00001281, 2, 1, 0, 0, 0x1a8
    cro_patch 0x00004c81, 2, 1, 0, 0, 0x1b0
    cro_patch 0x00001901, 2, 1, 0, 0, 0x1b8
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x1c0
    cro_patch 0x00001241, 2, 1, 0, 0, 0x1c8
    cro_patch 0x00001301, 2, 1, 0, 0, 0x1e8
    cro_patch 0x00001501, 2, 1, 0, 0, 0x20c
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x234
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x25c
    cro_patch 0x00001841, 2, 1, 0, 0, 0x287
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x29f
    cro_patch 0x00001ac1, 2, 1, 0, 0, 0x2ba
    cro_patch 0x00001b41, 2, 1, 0, 0, 0x2da
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0x2f4
    cro_patch 0x00001c41, 2, 1, 0, 0, 0x316
    cro_patch ((.Lloc_000b24 - text_start) << 4), 2, 1, 0, 0, 0x338
    cro_patch ((.Lloc_000b74 - text_start) << 4), 2, 1, 0, 0, 0x338
    cro_patch ((.Lloc_000bc0 - text_start) << 4), 2, 1, 0, 0, 0x338
    cro_patch ((.Lloc_001e14 - text_start) << 4), 2, 1, 0, 0, 0x34c
    cro_patch ((.Lloc_0013d8 - text_start) << 4), 2, 1, 0, 0, 0x390
    cro_patch ((.Lloc_0024e4 - text_start) << 4), 2, 1, 0, 0, 0x3ec
    cro_patch ((.Lloc_002aa0 - text_start) << 4), 2, 1, 0, 0, 0x474
    cro_patch ((.Lloc_002adc - text_start) << 4), 2, 1, 0, 0, 0x4cc
    cro_patch ((.Lloc_002b10 - text_start) << 4), 2, 1, 0, 0, 0x4cc
    cro_patch ((.Lloc_002bb8 - text_start) << 4), 2, 1, 0, 0, 0x4cc
    cro_patch ((.Lloc_002bec - text_start) << 4), 2, 1, 0, 0, 0x4cc
    cro_patch ((.Lloc_002ca4 - text_start) << 4), 2, 1, 0, 0, 0x4cc
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 1, 0, 0, 0x4cc
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x3c8c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x3ca4
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x4e8
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x4e8

@ File offset 0x8a00.
data:
internal_patches_end:
data_start:
    .fill 0x58, 1, 0x00

@ File offset 0x8a58.
data_end:
    .fill 0x5a8, 1, 0xcc

cro_end:
